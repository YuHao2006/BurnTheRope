/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x0016e600 sys::menu::MenuTextElement::writeText */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuTextElement::writeText(std::wstring const&) */

void __thiscall sys::menu::MenuTextElement::writeText(MenuTextElement *this,wstring *param_1)

{
  FUN_002a0c00((wstring *)(this + 0x94),param_1);
  gfx::Text::changeText(*(Text **)(this + 0xa0),(wstring *)(this + 0x94));
  adjustPosition(this);
  return;
}



/* 0x0016e660 sys::menu::MenuTextElement::MenuTextElement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* sys::menu::MenuTextElement::MenuTextElement(sys::menu::EntityMenu*, menuText const&) */

void __thiscall
sys::menu::MenuTextElement::MenuTextElement
          (MenuTextElement *this,EntityMenu *param_1,menuText *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  Text *pTVar8;
  char *local_1a4;
  int *local_1a0;
  int *local_19c;
  undefined **local_198 [5];
  undefined1 *local_184;
  int local_180;
  uint local_17c;
  float local_178;
  float local_174;
  float local_170;
  int local_16c;
  undefined4 local_168;
  char local_160 [320];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x17e66b;
  local_20 = ___stack_chk_guard;
  MenuElement::MenuElement((MenuElement *)this,param_1,(menuElement *)(param_2 + 0x1c));
  uVar2 = *(undefined4 *)(param_2 + 8);
  uVar1 = *(undefined4 *)(param_2 + 0x10);
  *(undefined ***)this = &PTR__MenuTextElement_0033fc28;
  uVar3 = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(this + 0x98) = uVar2;
  *(undefined **)(this + 0x94) = &DAT_0034a924;
  uVar2 = *(undefined4 *)(param_2 + 0x18);
  local_1a4 = &DAT_0034a944;
  *(undefined4 *)(this + 0xa4) = uVar3;
  *(undefined4 *)(this + 0x9c) = uVar1;
  *(undefined4 *)(this + 0xa8) = *(undefined4 *)(this + 0x74);
  *(undefined4 *)(this + 0xb0) = uVar2;
  *(undefined4 *)(this + 0xac) = *(undefined4 *)(this + 0x78);
                    /* try { // try from 0017e717 to 0017e824 has its CatchHandler @ 0017ed30 */
  FUN_002a5160(&local_1a4,param_2);
  if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar5 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
     iVar5 != 0)) {
                    /* try { // try from 0017ebc1 to 0017ebc5 has its CatchHandler @ 0017ec42 */
    PersistentData::PersistentData
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_atexit(PersistentData::~PersistentData,
                 SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
  }
  cVar4 = PersistentData::dragControls();
  if (cVar4 != '\0') {
    iVar5 = FUN_002a3790(&local_1a4,"TUTORIAL_FIRST_2");
    if (iVar5 == 0) {
      FUN_002a4470(&local_1a4,"TUTORIAL_FIRST_2_IPAD",0x15);
    }
    else {
      iVar5 = FUN_002a3790(&local_1a4,"TUTORIAL_SPEED");
      if (iVar5 == 0) {
                    /* try { // try from 0017ec33 to 0017ec37 has its CatchHandler @ 0017ed30 */
        FUN_002a4600(&local_1a4,"TUTORIAL_SPEED_IPAD");
      }
    }
  }
  pcVar6 = (char *)localization::LocalizationManager::getText
                             (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::
                              _instance,local_1a4);
  if (pcVar6 != (char *)0x0) {
    iVar5 = FUN_002a3790(&local_1a4,"ANDROID_ABOUT_COPYRIGHT");
    if (iVar5 == 0) {
      iVar7 = getAndroidYear();
      iVar5 = 0x7da;
      if (0x7d9 < iVar7) {
        iVar5 = iVar7;
      }
      sprintf(local_160,pcVar6,iVar5);
      GameUtils::utf8TOwstring(local_160,(wstring *)(this + 0x94));
    }
    else {
                    /* try { // try from 0017eb53 to 0017eb7f has its CatchHandler @ 0017ed30 */
      GameUtils::utf8TOwstring(pcVar6,(wstring *)(this + 0x94));
    }
  }
  iVar5 = localization::LocalizationManager::systemLanguage();
  if (iVar5 == 6) {
    pcVar6 = "burntherope_ko";
  }
  else {
    iVar5 = localization::LocalizationManager::systemLanguage();
    if (iVar5 == 5) {
      pcVar6 = "burntherope_zh";
    }
    else {
      pcVar6 = *(char **)(param_2 + 4);
    }
  }
  sprintf(local_160,"xml_bin/%s.bin",pcVar6);
  local_184 = &DAT_0034a944;
                    /* try { // try from 0017e86f to 0017e873 has its CatchHandler @ 0017ec98 */
  FS::ReaderFile::ReaderFile((ReaderFile *)local_198,local_160);
                    /* try { // try from 0017e887 to 0017e8d7 has its CatchHandler @ 0017ecf0 */
  readString((string *)&local_184,(Reader *)local_198);
  FS::ReaderBuffer::read((ReaderBuffer *)local_198,(uchar *)&local_180,0x20);
  *(int *)(this + 0xa4) = local_180;
  if (local_180 == 0) {
                    /* try { // try from 0017ea35 to 0017ea39 has its CatchHandler @ 0017ecf0 */
    gfx::ResourceFont::Create((ResourceFont *)&local_19c,(string *)&local_184,local_17c,0);
                    /* try { // try from 0017ea44 to 0017ea48 has its CatchHandler @ 0017ed37 */
    pTVar8 = operator_new(0x160);
                    /* try { // try from 0017ea92 to 0017ea96 has its CatchHandler @ 0017ed06 */
    gfx::Text::Text(pTVar8,&local_19c,this + 0x94,*(undefined4 *)(param_2 + 0xc),
                    (int)*(float *)(this + 0x7c),(int)*(float *)(this + 0x80),local_168);
    *(Text **)(this + 0xa0) = pTVar8;
    if ((local_19c != (int *)0x0) &&
       (iVar5 = local_19c[1], local_19c[1] = iVar5 + -1, iVar5 + -1 == 0)) {
                    /* try { // try from 0017eac7 to 0017eb3a has its CatchHandler @ 0017ecf0 */
      (**(code **)(*local_19c + 4))(local_19c);
      pTVar8 = *(Text **)(this + 0xa0);
    }
    pTVar8[0x130] = (Text)(local_16c == 1);
    pTVar8[0x4d] = (Text)0x1;
    (**(code **)(*(int *)pTVar8 + 0x14))
              (pTVar8,(int)(local_178 * 255.0) & 0xff,(int)(local_174 * 255.0) & 0xff,
               (int)(local_170 * 255.0) & 0xff,0xff);
  }
  else {
    gfx::ResourceSpriteFont::Create((ResourceSpriteFont *)&local_1a0,(string *)&local_184);
                    /* try { // try from 0017e8e2 to 0017e8e6 has its CatchHandler @ 0017ecb7 */
    pTVar8 = operator_new(0x160);
                    /* try { // try from 0017e92a to 0017e92e has its CatchHandler @ 0017ecf4 */
    gfx::Text::Text(pTVar8,&local_1a0,this + 0x94,*(undefined4 *)(param_2 + 0xc),
                    (int)*(float *)(this + 0x7c),(int)*(float *)(this + 0x80),0x3f800000);
    *(Text **)(this + 0xa0) = pTVar8;
    if ((local_1a0 == (int *)0x0) ||
       (iVar5 = local_1a0[1], local_1a0[1] = iVar5 + -1, iVar5 + -1 != 0)) goto LAB_0017e968;
                    /* try { // try from 0017e95f to 0017e9a4 has its CatchHandler @ 0017ecf0 */
    (**(code **)(*local_1a0 + 4))(local_1a0);
  }
  pTVar8 = *(Text **)(this + 0xa0);
LAB_0017e968:
  (**(code **)(*(int *)pTVar8 + 0x28))
            (pTVar8,*(undefined4 *)(this + 0x9c),*(undefined4 *)(this + 0x9c));
  (**(code **)(**(int **)(this + 0xa0) + 0xc))
            (*(int **)(this + 0xa0),(float)*(int *)(param_2 + 0x34));
  adjustPosition(this);
  local_198[0] = &PTR__ReaderFile_0033cf68;
                    /* try { // try from 0017e9bd to 0017e9c1 has its CatchHandler @ 0017ec98 */
  FS::ReaderBuffer::~ReaderBuffer((ReaderBuffer *)local_198);
  FUN_002a3b60(local_184 + -0xc,&local_19c);
  FUN_002a3b60(local_1a4 + -0xc,&local_19c);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return;
}



/* 0x0016ed50 sys::menu::MenuTextElement::~MenuTextElement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuTextElement::~MenuTextElement() */

void __thiscall sys::menu::MenuTextElement::~MenuTextElement(MenuTextElement *this)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uStack_10;
  
  uStack_10 = 0x17ed58;
  piVar3 = *(int **)(this + 0xa0);
  *(undefined ***)this = &PTR__MenuTextElement_0033fc28;
  if (piVar3 != (int *)0x0) {
                    /* try { // try from 0017ed80 to 0017ed82 has its CatchHandler @ 0017edf1 */
    (**(code **)(*piVar3 + 4))(piVar3);
  }
  puVar1 = (undefined4 *)(*(int *)(this + 0x94) + -0xc);
  if (puVar1 != &DAT_0034a918) {
    LOCK();
    piVar3 = (int *)(*(int *)(this + 0x94) + -4);
    iVar2 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_0029f610(puVar1,(int)&uStack_10 + 3);
    }
  }
  *(undefined ***)this = &PTR__MenuElement_0033f5c8;
  FUN_002a3b60(*(int *)(this + 0x60) + -0xc,(int)&uStack_10 + 3);
                    /* try { // try from 0017edbb to 0017edbf has its CatchHandler @ 0017ee1c */
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x20));
  MsgListener::~MsgListener((MsgListener *)(this + 0x10));
  return;
}



/* 0x0016ee40 sys::menu::MenuTextElement::~MenuTextElement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuTextElement::~MenuTextElement() */

void __thiscall sys::menu::MenuTextElement::~MenuTextElement(MenuTextElement *this)

{
  ~MenuTextElement(this);
  operator_delete(this);
  return;
}



/* 0x0016ee70 sys::menu::MenuTimerElement::GotMsgStartMenuTimer */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuTimerElement::GotMsgStartMenuTimer(sys::msg::MsgStartMenuTimer const&) */

void __thiscall
sys::menu::MenuTimerElement::GotMsgStartMenuTimer(MenuTimerElement *this,MsgStartMenuTimer *param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  char cVar3;
  
  cVar3 = MenuElement::isMyMsg((MenuElement *)this,(string *)(param_1 + 8));
  if ((cVar3 != '\0') && (*(float *)(this + 0x98) <= 0.0 && *(float *)(this + 0x98) != 0.0)) {
    pcVar2 = *(char **)(param_1 + 0x10);
    uVar1 = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(this + 0x94) = 0;
    *(undefined4 *)(this + 0x98) = uVar1;
    if (*pcVar2 != '\0') {
      FUN_002a5160(this + 0x60,param_1 + 0x10);
      return;
    }
  }
  return;
}



/* 0x0016eef0 sys::menu::MenuTimerElement::tick */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuTimerElement::tick(float) */

void __thiscall sys::menu::MenuTimerElement::tick(MenuTimerElement *this,float param_1)

{
  float fVar1;
  undefined1 local_2d;
  undefined **local_2c;
  undefined4 local_28;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x17eef9;
  MenuElement::tick((float)this);
  fVar1 = *(float *)(this + 0x94);
  if ((*(float *)(this + 0x98) < fVar1) && (0.0 <= *(float *)(this + 0x98))) {
    *(undefined4 *)(this + 0x98) = 0xbf800000;
    local_2c = &PTR__MsgTimerFinished_0033f070;
    local_28 = 0;
    FUN_002a50f0(&local_24,this + 0x60);
                    /* try { // try from 0017ef8c to 0017ef90 has its CatchHandler @ 0017f01d */
    FUN_002a5b70(local_20,"MsgTimerFinished",&local_2d);
                    /* try { // try from 0017ef94 to 0017efb4 has its CatchHandler @ 0017f03e */
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric
              ((MsgReceiver *)(this + 0x20),(MsgBase *)&local_2c,
               Msg<sys::msg::MsgTimerFinished>::myid);
    local_2c = &PTR__MsgTimerFinished_0033f070;
    FUN_002a3b60(local_20[0] + -0xc,&local_2d);
    FUN_002a3b60(local_24 + -0xc,&local_2d);
    FUN_002a5160(this + 0x60,this + 0x9c);
    fVar1 = *(float *)(this + 0x94);
  }
  *(float *)(this + 0x94) = fVar1 + param_1;
  return;
}



/* 0x0016f070 sys::menu::MenuTimerElement::MenuTimerElement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuTimerElement::MenuTimerElement(sys::menu::EntityMenu*, menuTimer const&) */

void __thiscall
sys::menu::MenuTimerElement::MenuTimerElement
          (MenuTimerElement *this,EntityMenu *param_1,menuTimer *param_2)

{
  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  undefined4 local_64;
  undefined4 local_60;
  MenuTimerElement *local_4c;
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
  
  uStack_14 = 0x17f07b;
  MenuElement::MenuElement((MenuElement *)this,param_1,(menuElement *)param_2);
  uVar1 = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = uVar1;
  *(undefined ***)this = &PTR__MenuTimerElement_0033fc68;
                    /* try { // try from 0017f0d0 to 0017f0d4 has its CatchHandler @ 0017f24e */
  FUN_002a50f0(this + 0x9c,this + 0x60);
                    /* try { // try from 0017f0f3 to 0017f230 has its CatchHandler @ 0017f260 */
  pvVar3 = operator_new(0x14);
  if (pvVar3 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar3 + 8) = 0;
    *(undefined4 *)((int)pvVar3 + 0xc) = 0;
    *(undefined4 *)((int)pvVar3 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar3,this + 0x14);
  local_48 = GotMsgStartMenuTimer;
  local_38 = 0;
  local_44 = 0;
  local_4c = this;
  local_3c = local_48;
  MsgReceiver::AddGeneralListener
            (&local_64,param_1 + 0x88,this + 0x10,Msg<sys::msg::MsgStartMenuTimer>::myid,&local_4c,
             pvVar3,0);
  *(undefined4 *)((int)pvVar3 + 0xc) = local_60;
  iVar2 = *(int *)(this + 4);
  *(undefined4 *)((int)pvVar3 + 8) = local_64;
  *(EntityMenu **)((int)pvVar3 + 0x10) = param_1 + 0x88;
  pvVar3 = operator_new(0x14);
  if (pvVar3 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar3 + 8) = 0;
    *(undefined4 *)((int)pvVar3 + 0xc) = 0;
    *(undefined4 *)((int)pvVar3 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar3,iVar2 + 0x7c);
  local_34 = *(undefined4 *)(this + 4);
  local_30 = EntityMenu::GotMsgMenu<sys::msg::MsgTimerFinished>;
  local_20 = 0;
  local_2c = 0;
  local_24 = local_30;
  MsgReceiver::AddGeneralListener
            (&local_64,this + 0x20,iVar2 + 0x78,Msg<sys::msg::MsgTimerFinished>::myid,&local_34,
             pvVar3,0);
  *(undefined4 *)((int)pvVar3 + 0xc) = local_60;
  *(undefined4 *)((int)pvVar3 + 8) = local_64;
  *(MenuTimerElement **)((int)pvVar3 + 0x10) = this + 0x20;
  return;
}



/* 0x0016f280 sys::menu::MenuTimerElement::~MenuTimerElement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuTimerElement::~MenuTimerElement() */

void __thiscall sys::menu::MenuTimerElement::~MenuTimerElement(MenuTimerElement *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x17f288;
  *(undefined ***)this = &PTR__MenuTimerElement_0033fc68;
  FUN_002a3b60(*(int *)(this + 0x9c) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MenuElement_0033f5c8;
  FUN_002a3b60(*(int *)(this + 0x60) + -0xc,(int)&uStack_10 + 3);
                    /* try { // try from 0017f2dd to 0017f2e1 has its CatchHandler @ 0017f2f5 */
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x20));
  MsgListener::~MsgListener((MsgListener *)(this + 0x10));
  return;
}



/* 0x0016f310 sys::menu::MenuTimerElement::~MenuTimerElement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuTimerElement::~MenuTimerElement() */

void __thiscall sys::menu::MenuTimerElement::~MenuTimerElement(MenuTimerElement *this)

{
  ~MenuTimerElement(this);
  operator_delete(this);
  return;
}



/* 0x0016f340 sys::menu::MenuTotalScore::~MenuTotalScore */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuTotalScore::~MenuTotalScore() */

void __thiscall sys::menu::MenuTotalScore::~MenuTotalScore(MenuTotalScore *this)

{
  *(undefined ***)this = &PTR__MenuTotalScore_0033fca8;
  MenuTextElement::~MenuTextElement((MenuTextElement *)this);
  return;
}



/* 0x0016f370 sys::menu::MenuTotalScore::~MenuTotalScore */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuTotalScore::~MenuTotalScore() */

void __thiscall sys::menu::MenuTotalScore::~MenuTotalScore(MenuTotalScore *this)

{
  ~MenuTotalScore(this);
  operator_delete(this);
  return;
}



/* 0x0016f3a0 sys::menu::MenuTotalScore::MenuTotalScore */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* sys::menu::MenuTotalScore::MenuTotalScore(sys::menu::EntityMenu*, menuTotalScore const&) */

void __thiscall
sys::menu::MenuTotalScore::MenuTotalScore
          (MenuTotalScore *this,EntityMenu *param_1,menuTotalScore *param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 local_49;
  undefined *local_48;
  char local_42 [50];
  int local_10;
  
  local_10 = ___stack_chk_guard;
  MenuTextElement::MenuTextElement((MenuTextElement *)this,param_1,(menuText *)param_2);
  *(undefined ***)this = &PTR__MenuTotalScore_0033fca8;
  if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') {
    iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    if (iVar2 != 0) {
                    /* try { // try from 0017f491 to 0017f495 has its CatchHandler @ 0017f4f1 */
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_atexit(PersistentData::~PersistentData,
                   SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    }
  }
  sprintf(local_42,"%.0f",
          (double)(float)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._124_4_);
  local_48 = &DAT_0034a924;
                    /* try { // try from 0017f437 to 0017f44b has its CatchHandler @ 0017f511 */
  GameUtils::utf8TOwstring(local_42,(wstring *)&local_48);
  MenuTextElement::writeText((MenuTextElement *)this,(wstring *)&local_48);
  if ((undefined4 *)(local_48 + -0xc) != &DAT_0034a918) {
    LOCK();
    piVar1 = (int *)(local_48 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_0029f610(local_48 + -0xc,&local_49);
    }
  }
  if (local_10 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return;
}



/* 0x0016f540 sys::menu::MenuTutorial::~MenuTutorial */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuTutorial::~MenuTutorial() */

void __thiscall sys::menu::MenuTutorial::~MenuTutorial(MenuTutorial *this)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(this + 0xe8);
  *(undefined ***)this = &PTR__MenuTutorial_0033fce8;
  if ((uint)(*(int *)(this + 0xec) - iVar2) >> 2 != 0) {
    uVar3 = 0;
    do {
      piVar1 = *(int **)(iVar2 + uVar3 * 4);
      if (piVar1 != (int *)0x0) {
                    /* try { // try from 0017f58c to 0017f5ce has its CatchHandler @ 0017f61b */
        (**(code **)(*piVar1 + 4))(piVar1);
      }
      iVar2 = *(int *)(this + 0xe8);
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(this + 0xec) - iVar2 >> 2));
  }
  iVar2 = *(int *)(this + 0xdc);
  uVar3 = 0;
  if ((uint)(*(int *)(this + 0xe0) - iVar2) >> 2 != 0) {
    do {
      piVar1 = *(int **)(iVar2 + uVar3 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(piVar1);
      }
      iVar2 = *(int *)(this + 0xdc);
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(this + 0xe0) - iVar2 >> 2));
  }
  if (*(void **)(this + 0xe8) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xe8));
  }
  if (*(void **)(this + 0xdc) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xdc));
  }
  MenuButtonElement::~MenuButtonElement((MenuButtonElement *)this);
  return;
}



/* 0x0016f660 sys::menu::MenuTutorial::~MenuTutorial */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuTutorial::~MenuTutorial() */

void __thiscall sys::menu::MenuTutorial::~MenuTutorial(MenuTutorial *this)

{
  ~MenuTutorial(this);
  operator_delete(this);
  return;
}



/* 0x0016f690 sys::menu::MenuTutorial::tick */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuTutorial::tick(float) */

void __thiscall sys::menu::MenuTutorial::tick(MenuTutorial *this,float param_1)

{
  MenuButtonElement::tick((MenuButtonElement *)this,param_1);
  return;
}



/* 0x0016f6c0 sys::menu::MenuTutorial::gotMsgHideTutorial */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuTutorial::gotMsgHideTutorial(sys::msg::MsgHideTutorial const&) */

void __thiscall
sys::menu::MenuTutorial::gotMsgHideTutorial(MenuTutorial *this,MsgHideTutorial *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  
  cVar2 = MenuElement::isMyMsg((MenuElement *)this,(string *)(param_1 + 8));
  if (cVar2 != '\0') {
    if (*(int *)(this + 0xf4) == 5) {
      if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') {
        iVar3 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        if (iVar3 != 0) {
                    /* try { // try from 0017f7da to 0017f7de has its CatchHandler @ 0017f811 */
          PersistentData::PersistentData
                    ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          __cxa_atexit(PersistentData::~PersistentData,
                       SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                       &PTR_LOOP_00344000);
        }
      }
      SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0xb5] = 1;
    }
    (**(code **)(*(int *)this + 8))(this,0);
    iVar3 = *(int *)(this + 0xdc);
    if ((uint)(*(int *)(this + 0xe0) - iVar3) >> 2 != 0) {
      uVar4 = 0;
      do {
        piVar1 = *(int **)(iVar3 + uVar4 * 4);
        uVar4 = uVar4 + 1;
        (**(code **)(*piVar1 + 0xc))(piVar1,0);
        iVar3 = *(int *)(this + 0xdc);
      } while (uVar4 < (uint)(*(int *)(this + 0xe0) - iVar3 >> 2));
    }
    iVar3 = *(int *)(this + 0xe8);
    uVar4 = 0;
    if ((uint)(*(int *)(this + 0xec) - iVar3) >> 2 != 0) {
      do {
        piVar1 = *(int **)(iVar3 + uVar4 * 4);
        uVar4 = uVar4 + 1;
        (**(code **)(*piVar1 + 0xc))(piVar1,0);
        iVar3 = *(int *)(this + 0xe8);
      } while (uVar4 < (uint)(*(int *)(this + 0xec) - iVar3 >> 2));
    }
  }
  return;
}



/* 0x0016f830 sys::menu::MenuTutorial::gotMsgActivateTutorial */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuTutorial::gotMsgActivateTutorial(sys::msg::MsgActivateTutorial const&) */

void __thiscall
sys::menu::MenuTutorial::gotMsgActivateTutorial(MenuTutorial *this,MsgActivateTutorial *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)(this + 0xf4);
  if (iVar3 == *(int *)(param_1 + 0x10)) {
    if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') {
      iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      if (iVar2 != 0) {
                    /* try { // try from 0017f951 to 0017f955 has its CatchHandler @ 0017f98b */
        PersistentData::PersistentData
                  ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_atexit(PersistentData::~PersistentData,
                     SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000)
        ;
      }
    }
    if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[iVar3 + 0xb0] == '\0') {
      (**(code **)(*(int *)this + 8))(this,1);
      iVar3 = *(int *)(this + 0xdc);
      if ((uint)(*(int *)(this + 0xe0) - iVar3) >> 2 != 0) {
        uVar4 = 0;
        do {
          piVar1 = *(int **)(iVar3 + uVar4 * 4);
          uVar4 = uVar4 + 1;
          (**(code **)(*piVar1 + 0xc))(piVar1,1);
          iVar3 = *(int *)(this + 0xdc);
        } while (uVar4 < (uint)(*(int *)(this + 0xe0) - iVar3 >> 2));
      }
      iVar3 = *(int *)(this + 0xe8);
      if ((uint)(*(int *)(this + 0xec) - iVar3) >> 2 != 0) {
        uVar4 = 0;
        do {
          piVar1 = *(int **)(iVar3 + uVar4 * 4);
          uVar4 = uVar4 + 1;
          (**(code **)(*piVar1 + 0xc))(piVar1,1);
          iVar3 = *(int *)(this + 0xe8);
        } while (uVar4 < (uint)(*(int *)(this + 0xec) - iVar3 >> 2));
        return;
      }
    }
  }
  return;
}



/* 0x0016fe60 sys::menu::MenuTutorial::MenuTutorial */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuTutorial::MenuTutorial(sys::menu::EntityMenu*, menuTutorial const&) */

void __thiscall
sys::menu::MenuTutorial::MenuTutorial(MenuTutorial *this,EntityMenu *param_1,menuTutorial *param_2)

{
  int *piVar1;
  int iVar2;
  MenuSpriteElement *this_00;
  void *pvVar3;
  MenuTextElement *this_01;
  uint uVar4;
  int iVar5;
  uint uVar6;
  EntityMenu *pEVar7;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_54;
  undefined4 local_50;
  MenuTutorial *local_4c;
  code *local_48;
  undefined4 local_44;
  code *local_3c;
  undefined4 local_38;
  MenuTutorial *local_34;
  code *local_30;
  undefined4 local_2c;
  code *local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x17fe6b;
  MenuButtonElement::MenuButtonElement
            ((MenuButtonElement *)this,param_1,(menuButton *)(param_2 + 0x18));
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined ***)this = &PTR__MenuTutorial_0033fce8;
  iVar2 = *(int *)(param_2 + 4);
  *(undefined4 *)(this + 0xf4) = *(undefined4 *)(param_2 + 0xe8);
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe4) = 0;
  iVar5 = *(int *)param_2;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  iVar2 = (iVar2 - iVar5 >> 4) * -0x33333333;
  *(undefined4 *)(this + 0xf0) = 0;
  local_54 = 0;
  if ((iVar2 != 0) &&
     (std::vector<sys::menu::MenuTextElement*,std::allocator<sys::menu::MenuTextElement*>>::
      _M_fill_insert((vector<sys::menu::MenuTextElement*,std::allocator<sys::menu::MenuTextElement*>>
                      *)(this + 0xdc),0,iVar2,&local_54),
     (uint)(*(int *)(this + 0xe0) - *(int *)(this + 0xdc)) >> 2 != 0)) {
    uVar4 = 0;
    do {
      iVar2 = *(int *)param_2;
      this_01 = operator_new(0xb4);
                    /* try { // try from 001801d2 to 001801d6 has its CatchHandler @ 00180217 */
      MenuTextElement::MenuTextElement(this_01,param_1,(menuText *)(uVar4 * 0x50 + iVar2));
      *(MenuTextElement **)(*(int *)(this + 0xdc) + uVar4 * 4) = this_01;
      piVar1 = *(int **)(*(int *)(this + 0xdc) + uVar4 * 4);
                    /* try { // try from 001801f9 to 001801fb has its CatchHandler @ 00180267 */
      (**(code **)(*piVar1 + 0xc))(piVar1,0);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)(this + 0xe0) - *(int *)(this + 0xdc) >> 2));
  }
  iVar2 = *(int *)(this + 0xe8);
  local_50 = 0;
  uVar4 = *(int *)(this + 0xec) - iVar2 >> 2;
  iVar5 = *(int *)(param_2 + 0x10) - *(int *)(param_2 + 0xc) >> 2;
  uVar6 = iVar5 * 0x3cf3cf3d;
  if (uVar4 < uVar6) {
    std::vector<sys::menu::MenuSpriteElement*,std::allocator<sys::menu::MenuSpriteElement*>>::
    _M_fill_insert((vector<sys::menu::MenuSpriteElement*,std::allocator<sys::menu::MenuSpriteElement*>>
                    *)(this + 0xe8),*(int *)(this + 0xec),uVar6 - uVar4,&local_50);
    uVar4 = *(int *)(this + 0xec) - *(int *)(this + 0xe8) >> 2;
  }
  else if (uVar6 < uVar4) {
    iVar5 = iVar2 + iVar5 * -0xc30c30c;
    *(int *)(this + 0xec) = iVar5;
    uVar4 = iVar5 - iVar2 >> 2;
  }
  if (uVar4 != 0) {
    uVar4 = 0;
    do {
      iVar2 = *(int *)(param_2 + 0xc);
                    /* try { // try from 0017ff76 to 0017ff7a has its CatchHandler @ 00180267 */
      this_00 = operator_new(0x9c);
                    /* try { // try from 0017ff8f to 0017ff93 has its CatchHandler @ 00180258 */
      MenuSpriteElement::MenuSpriteElement(this_00,param_1,(menuSprite *)(uVar4 * 0x54 + iVar2));
      *(MenuSpriteElement **)(*(int *)(this + 0xe8) + uVar4 * 4) = this_00;
      piVar1 = *(int **)(*(int *)(this + 0xe8) + uVar4 * 4);
                    /* try { // try from 0017ffb6 to 001801bd has its CatchHandler @ 00180267 */
      (**(code **)(*piVar1 + 0xc))(piVar1,0);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)(this + 0xec) - *(int *)(this + 0xe8) >> 2));
  }
  pEVar7 = param_1 + 0x88;
  pvVar3 = operator_new(0x14);
  if (pvVar3 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar3 + 8) = 0;
    *(undefined4 *)((int)pvVar3 + 0xc) = 0;
    *(undefined4 *)((int)pvVar3 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar3,this + 0x14);
  local_48 = gotMsgActivateTutorial;
  local_38 = 0;
  local_44 = 0;
  local_4c = this;
  local_3c = local_48;
  MsgReceiver::AddGeneralListener
            (&local_64,pEVar7,this + 0x10,Msg<sys::msg::MsgActivateTutorial>::myid,&local_4c,pvVar3,
             0);
  *(undefined4 *)((int)pvVar3 + 0xc) = local_60;
  *(undefined4 *)((int)pvVar3 + 8) = local_64;
  *(EntityMenu **)((int)pvVar3 + 0x10) = pEVar7;
  pvVar3 = operator_new(0x14);
  if (pvVar3 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar3 + 8) = 0;
    *(undefined4 *)((int)pvVar3 + 0xc) = 0;
    *(undefined4 *)((int)pvVar3 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar3,this + 0x14);
  local_30 = gotMsgHideTutorial;
  local_20 = 0;
  local_2c = 0;
  local_34 = this;
  local_24 = local_30;
  MsgReceiver::AddGeneralListener
            (&local_64,pEVar7,this + 0x10,Msg<sys::msg::MsgHideTutorial>::myid,&local_34,pvVar3,0);
  *(undefined4 *)((int)pvVar3 + 0xc) = local_60;
  *(undefined4 *)((int)pvVar3 + 8) = local_64;
  *(EntityMenu **)((int)pvVar3 + 0x10) = pEVar7;
  return;
}



/* 0x00170280 sys::menu::MenuUnlockMap::doTouchUp */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuUnlockMap::doTouchUp() */

void __thiscall sys::menu::MenuUnlockMap::doTouchUp(MenuUnlockMap *this)

{
  int iVar1;
  int *piVar2;
  MsgReceiver *this_00;
  undefined1 local_1e;
  undefined1 local_1d;
  int local_1c;
  undefined **local_18;
  undefined4 local_14;
  int local_10;
  
  local_10 = 0x180288;
  if (this[0x102] == (MenuUnlockMap)0x0) {
    this[0x102] = (MenuUnlockMap)0x1;
    MenuButtonElement::doTouchUp((MenuButtonElement *)this);
    piVar2 = *(int **)(this + 0x10c);
    *(float *)(this + 0xe4) = *(float *)(this + 0xdc);
    *(float *)(this + 0xec) = *(float *)(this + 0xdc) + *(float *)(this + 0xf0);
    if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 + -1 == 0)) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
    *(undefined4 *)(this + 0x10c) = 0;
    iVar1 = EngineBase::GetPlatform
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    if (iVar1 != 3) {
      FUN_002a5b70(&local_1c,"level_selection",&local_1e);
      local_14 = 0;
      local_18 = &PTR__MsgLoadMenuContext_0033e1b0;
                    /* try { // try from 00180356 to 0018035a has its CatchHandler @ 00180566 */
      FUN_002a50f0(&local_10,&local_1c);
      this_00 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
                    /* try { // try from 00180366 to 00180386 has its CatchHandler @ 00180583 */
      checkAndroidCurrentThread();
      MsgReceiver::SendGeneric(this_00,(MsgBase *)&local_18,Msg<sys::msg::MsgLoadMenuContext>::myid)
      ;
      local_18 = &PTR__MsgLoadMenuContext_0033e1b0;
      FUN_002a3b60(local_10 + -0xc,&local_1d);
      FUN_002a3b60(local_1c + -0xc,&local_18);
      return;
    }
    FUN_002a5b70((string *)&local_18,"nextLevel",&local_1d);
                    /* try { // try from 00180408 to 0018040c has its CatchHandler @ 00180545 */
    piVar2 = (int *)EntityMenu::getElementByName(*(EntityMenu **)(this + 4),(string *)&local_18);
    FUN_002a3b60(local_18 + -3,&local_1c);
    (**(code **)(*piVar2 + 8))(piVar2,1);
    FUN_002a5b70((string *)&local_18,"prevLevel",&local_1d);
                    /* try { // try from 0018045e to 00180462 has its CatchHandler @ 001805b2 */
    piVar2 = (int *)EntityMenu::getElementByName(*(EntityMenu **)(this + 4),(string *)&local_18);
    FUN_002a3b60(local_18 + -3,&local_1c);
    (**(code **)(*piVar2 + 8))(piVar2,1);
    FUN_002a5b70((string *)&local_18,"replayLevel",&local_1d);
                    /* try { // try from 001804b4 to 001804b8 has its CatchHandler @ 001805ad */
    piVar2 = (int *)EntityMenu::getElementByName(*(EntityMenu **)(this + 4),(string *)&local_18);
    FUN_002a3b60(local_18 + -3,&local_1c);
    (**(code **)(*piVar2 + 8))(piVar2,1);
    FUN_002a5b70((string *)&local_18,"buyGameButton",&local_1d);
                    /* try { // try from 0018050a to 0018050e has its CatchHandler @ 001805ab */
    piVar2 = (int *)EntityMenu::getElementByName(*(EntityMenu **)(this + 4),(string *)&local_18);
    FUN_002a3b60(local_18 + -3,&local_1c);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2,1);
    }
  }
  return;
}



/* 0x00170600 sys::menu::MenuUnlockMap::tick */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuUnlockMap::tick(float) */

void __thiscall sys::menu::MenuUnlockMap::tick(MenuUnlockMap *this,float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int *piVar5;
  char cVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  code *pcVar13;
  uint uVar14;
  
  MenuButtonElement::tick((MenuButtonElement *)this,param_1);
  *(float *)(this + 0xdc) = *(float *)(this + 0xdc) + param_1;
  if ((this[0x101] != (MenuUnlockMap)0x0) && (*(AEAnim **)(this + 0x10c) != (AEAnim *)0x0)) {
    gfx::AEAnim::tick(*(AEAnim **)(this + 0x10c),param_1);
    cVar6 = gfx::AEAnim::playing(*(AEAnim **)(this + 0x10c));
    if (cVar6 == '\0') {
      Ref<sys::gfx::AEAnim>::DefRef((Ref<sys::gfx::AEAnim> *)(this + 0x10c));
      *(undefined4 *)(this + 0x10c) = 0;
    }
  }
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  if ((this[0x103] != (MenuUnlockMap)0x0) && (this[0x101] == (MenuUnlockMap)0x0)) {
    this[0x101] = (MenuUnlockMap)0x1;
    (**(code **)(**(int **)(this + 0x10c) + 8))
              (*(int **)(this + 0x10c),(float)*(int *)(iVar10 + 0x90) * 0.5,
               (float)*(int *)(iVar10 + 0x94) * 0.5);
    gfx::AEAnim::setTime(*(AEAnim **)(this + 0x10c),0.0);
    piVar4 = *(int **)(this + 0x10c);
    piVar4[0x28] = 0x3f800000;
    (**(code **)(*piVar4 + 0x10))(piVar4,1);
  }
  fVar1 = *(float *)(this + 0xdc);
  fVar2 = *(float *)(this + 0xe4);
  if ((fVar1 <= fVar2) || (*(float *)(this + 0xec) < fVar1)) {
    fVar3 = *(float *)(this + 0xe0);
    if ((fVar1 <= fVar3) || (*(float *)(this + 0xe8) < fVar1)) {
      if ((0.0 <= fVar2) || (fVar1 < *(float *)(this + 0xe8) || fVar1 == *(float *)(this + 0xe8))) {
        if (*(float *)(this + 0xec) <= fVar1 && fVar1 != *(float *)(this + 0xec)) {
          iVar10 = **(int **)(this + 0x94);
          pcVar13 = *(code **)(iVar10 + 0x14);
          uVar7 = (**(code **)(iVar10 + 0x20))(*(int **)(this + 0x94));
          uVar8 = (**(code **)(**(int **)(this + 0x94) + 0x1c))(*(int **)(this + 0x94));
          uVar9 = (**(code **)(**(int **)(this + 0x94) + 0x18))(*(int **)(this + 0x94));
          (*pcVar13)(*(undefined4 *)(this + 0x94),uVar9,uVar8,uVar7,0);
          iVar10 = *(int *)(this + 0xf4);
          uVar12 = 0;
          if ((uint)(*(int *)(this + 0xf8) - iVar10) >> 2 != 0) {
            do {
              piVar4 = *(int **)(*(int *)(iVar10 + uVar12 * 4) + 0xa0);
              pcVar13 = *(code **)(*piVar4 + 0x14);
              uVar7 = (**(code **)(*piVar4 + 0x20))(piVar4);
              piVar5 = *(int **)(*(int *)(*(int *)(this + 0xf4) + uVar12 * 4) + 0xa0);
              uVar8 = (**(code **)(*piVar5 + 0x1c))(piVar5);
              iVar10 = uVar12 * 4;
              uVar12 = uVar12 + 1;
              piVar5 = *(int **)(*(int *)(*(int *)(this + 0xf4) + iVar10) + 0xa0);
              uVar9 = (**(code **)(*piVar5 + 0x18))(piVar5);
              (*pcVar13)(piVar4,uVar9,uVar8,uVar7,0);
              iVar10 = *(int *)(this + 0xf4);
            } while (uVar12 < (uint)(*(int *)(this + 0xf8) - iVar10 >> 2));
          }
          piVar4 = *(int **)(this + 0x108);
          if (piVar4 != (int *)0x0) {
            pcVar13 = *(code **)(*piVar4 + 0x14);
            uVar7 = (**(code **)(*piVar4 + 0x20))(piVar4);
            uVar8 = (**(code **)(**(int **)(this + 0x108) + 0x1c))(*(int **)(this + 0x108));
            uVar9 = (**(code **)(**(int **)(this + 0x108) + 0x18))(*(int **)(this + 0x108));
            uVar11 = *(undefined4 *)(this + 0x108);
            uVar12 = 0;
            goto LAB_00180a3d;
          }
        }
      }
      else {
        iVar10 = **(int **)(this + 0x94);
        pcVar13 = *(code **)(iVar10 + 0x14);
        uVar7 = (**(code **)(iVar10 + 0x20))(*(int **)(this + 0x94));
        uVar8 = (**(code **)(**(int **)(this + 0x94) + 0x1c))(*(int **)(this + 0x94));
        uVar9 = (**(code **)(**(int **)(this + 0x94) + 0x18))(*(int **)(this + 0x94));
        (*pcVar13)(*(undefined4 *)(this + 0x94),uVar9,uVar8,uVar7,0xff);
        iVar10 = *(int *)(this + 0xf4);
        uVar12 = 0;
        if ((uint)(*(int *)(this + 0xf8) - iVar10) >> 2 != 0) {
          do {
            piVar4 = *(int **)(*(int *)(iVar10 + uVar12 * 4) + 0xa0);
            pcVar13 = *(code **)(*piVar4 + 0x14);
            uVar7 = (**(code **)(*piVar4 + 0x20))(piVar4);
            piVar5 = *(int **)(*(int *)(*(int *)(this + 0xf4) + uVar12 * 4) + 0xa0);
            uVar8 = (**(code **)(*piVar5 + 0x1c))(piVar5);
            iVar10 = uVar12 * 4;
            uVar12 = uVar12 + 1;
            piVar5 = *(int **)(*(int *)(*(int *)(this + 0xf4) + iVar10) + 0xa0);
            uVar9 = (**(code **)(*piVar5 + 0x18))(piVar5);
            (*pcVar13)(piVar4,uVar9,uVar8,uVar7,0xff);
            iVar10 = *(int *)(this + 0xf4);
          } while (uVar12 < (uint)(*(int *)(this + 0xf8) - iVar10 >> 2));
        }
        piVar4 = *(int **)(this + 0x108);
        if (piVar4 != (int *)0x0) {
          pcVar13 = *(code **)(*piVar4 + 0x14);
          uVar7 = (**(code **)(*piVar4 + 0x20))(piVar4);
          uVar8 = (**(code **)(**(int **)(this + 0x108) + 0x1c))(*(int **)(this + 0x108));
          uVar9 = (**(code **)(**(int **)(this + 0x108) + 0x18))(*(int **)(this + 0x108));
          (*pcVar13)(*(undefined4 *)(this + 0x108),uVar9,uVar8,uVar7,0xff);
          if ((*(int *)(this + 0x108) != 0) && (this[0x103] == (MenuUnlockMap)0x0)) {
            this[0x103] = (MenuUnlockMap)0x1;
          }
        }
      }
    }
    else {
      iVar10 = **(int **)(this + 0x94);
      pcVar13 = *(code **)(iVar10 + 0x14);
      uVar14 = (int)(((fVar1 - fVar3) / (*(float *)(this + 0xe8) - fVar3)) * 255.0) & 0xff;
      uVar7 = (**(code **)(iVar10 + 0x20))(*(int **)(this + 0x94));
      uVar8 = (**(code **)(**(int **)(this + 0x94) + 0x1c))(*(int **)(this + 0x94));
      uVar9 = (**(code **)(**(int **)(this + 0x94) + 0x18))(*(int **)(this + 0x94));
      uVar12 = 0;
      (*pcVar13)(*(undefined4 *)(this + 0x94),uVar9,uVar8,uVar7,uVar14);
      iVar10 = *(int *)(this + 0xf4);
      if ((uint)(*(int *)(this + 0xf8) - iVar10) >> 2 != 0) {
        do {
          piVar4 = *(int **)(*(int *)(iVar10 + uVar12 * 4) + 0xa0);
          pcVar13 = *(code **)(*piVar4 + 0x14);
          uVar7 = (**(code **)(*piVar4 + 0x20))(piVar4);
          piVar5 = *(int **)(*(int *)(*(int *)(this + 0xf4) + uVar12 * 4) + 0xa0);
          uVar8 = (**(code **)(*piVar5 + 0x1c))(piVar5);
          iVar10 = uVar12 * 4;
          uVar12 = uVar12 + 1;
          piVar5 = *(int **)(*(int *)(*(int *)(this + 0xf4) + iVar10) + 0xa0);
          uVar9 = (**(code **)(*piVar5 + 0x18))(piVar5);
          (*pcVar13)(piVar4,uVar9,uVar8,uVar7,uVar14);
          iVar10 = *(int *)(this + 0xf4);
        } while (uVar12 < (uint)(*(int *)(this + 0xf8) - iVar10 >> 2));
      }
      piVar4 = *(int **)(this + 0x108);
      if (piVar4 != (int *)0x0) {
        pcVar13 = *(code **)(*piVar4 + 0x14);
        uVar7 = (**(code **)(*piVar4 + 0x20))(piVar4);
        uVar8 = (**(code **)(**(int **)(this + 0x108) + 0x1c))(*(int **)(this + 0x108));
        uVar9 = (**(code **)(**(int **)(this + 0x108) + 0x18))(*(int **)(this + 0x108));
        (*pcVar13)(*(undefined4 *)(this + 0x108),uVar9,uVar8,uVar7,uVar14);
      }
      if ((this[0x100] == (MenuUnlockMap)0x0) && (this[0xc] != (MenuUnlockMap)0x0)) {
        this[0x100] = (MenuUnlockMap)0x1;
        audio::Sound::Play("audio/sfx/unlock_world.wav",1.0);
      }
    }
  }
  else {
    iVar10 = **(int **)(this + 0x94);
    pcVar13 = *(code **)(iVar10 + 0x14);
    uVar12 = (int)((1.0 - (fVar1 - fVar2) / (*(float *)(this + 0xec) - fVar2)) * 255.0) & 0xff;
    uVar7 = (**(code **)(iVar10 + 0x20))(*(int **)(this + 0x94));
    uVar8 = (**(code **)(**(int **)(this + 0x94) + 0x1c))(*(int **)(this + 0x94));
    uVar9 = (**(code **)(**(int **)(this + 0x94) + 0x18))(*(int **)(this + 0x94));
    uVar14 = 0;
    (*pcVar13)(*(undefined4 *)(this + 0x94),uVar9,uVar8,uVar7,uVar12);
    iVar10 = *(int *)(this + 0xf4);
    if ((uint)(*(int *)(this + 0xf8) - iVar10) >> 2 != 0) {
      do {
        piVar4 = *(int **)(*(int *)(iVar10 + uVar14 * 4) + 0xa0);
        pcVar13 = *(code **)(*piVar4 + 0x14);
        uVar7 = (**(code **)(*piVar4 + 0x20))(piVar4);
        piVar5 = *(int **)(*(int *)(*(int *)(this + 0xf4) + uVar14 * 4) + 0xa0);
        uVar8 = (**(code **)(*piVar5 + 0x1c))(piVar5);
        iVar10 = uVar14 * 4;
        uVar14 = uVar14 + 1;
        piVar5 = *(int **)(*(int *)(*(int *)(this + 0xf4) + iVar10) + 0xa0);
        uVar9 = (**(code **)(*piVar5 + 0x18))(piVar5);
        (*pcVar13)(piVar4,uVar9,uVar8,uVar7,uVar12);
        iVar10 = *(int *)(this + 0xf4);
      } while (uVar14 < (uint)(*(int *)(this + 0xf8) - iVar10 >> 2));
    }
    piVar4 = *(int **)(this + 0x108);
    if (piVar4 != (int *)0x0) {
      pcVar13 = *(code **)(*piVar4 + 0x14);
      uVar7 = (**(code **)(*piVar4 + 0x20))(piVar4);
      uVar8 = (**(code **)(**(int **)(this + 0x108) + 0x1c))(*(int **)(this + 0x108));
      uVar9 = (**(code **)(**(int **)(this + 0x108) + 0x18))(*(int **)(this + 0x108));
      uVar11 = *(undefined4 *)(this + 0x108);
LAB_00180a3d:
      (*pcVar13)(uVar11,uVar9,uVar8,uVar7,uVar12);
      return;
    }
  }
  return;
}



/* 0x00170e70 sys::menu::MenuUnlockMap::~MenuUnlockMap */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuUnlockMap::~MenuUnlockMap() */

void __thiscall sys::menu::MenuUnlockMap::~MenuUnlockMap(MenuUnlockMap *this)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  piVar1 = *(int **)(this + 0x108);
  *(undefined ***)this = &PTR__MenuUnlockMap_0033fd48;
  if (piVar1 != (int *)0x0) {
                    /* try { // try from 00180ea0 to 00180ece has its CatchHandler @ 00180f5e */
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  iVar2 = *(int *)(this + 0xf4);
  if ((uint)(*(int *)(this + 0xf8) - iVar2) >> 2 != 0) {
    uVar3 = 0;
    do {
      piVar1 = *(int **)(iVar2 + uVar3 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(piVar1);
      }
      iVar2 = *(int *)(this + 0xf4);
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(this + 0xf8) - iVar2 >> 2));
  }
  piVar1 = *(int **)(this + 0x10c);
  if (piVar1 != (int *)0x0) {
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
                    /* try { // try from 00180f35 to 00180f37 has its CatchHandler @ 00180f3a */
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined4 *)(this + 0x10c) = 0;
  }
  if (*(void **)(this + 0xf4) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xf4));
  }
  MenuButtonElement::~MenuButtonElement((MenuButtonElement *)this);
  return;
}



/* 0x00170f70 sys::menu::MenuUnlockMap::~MenuUnlockMap */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuUnlockMap::~MenuUnlockMap() */

void __thiscall sys::menu::MenuUnlockMap::~MenuUnlockMap(MenuUnlockMap *this)

{
  ~MenuUnlockMap(this);
  operator_delete(this);
  return;
}



/* 0x00170fa0 sys::menu::MenuUnlockMap::MenuUnlockMap */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuUnlockMap::MenuUnlockMap(sys::menu::EntityMenu*, menuUnlockMap const&) */

void __thiscall
sys::menu::MenuUnlockMap::MenuUnlockMap
          (MenuUnlockMap *this,EntityMenu *param_1,menuUnlockMap *param_2)

{
  undefined4 uVar1;
  float fVar2;
  string *psVar3;
  uint uVar4;
  MenuTextElement *this_00;
  int *piVar5;
  GfxSprite *this_01;
  AEAnim *this_02;
  int iVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  float local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24 [4];
  undefined4 uStack_14;
  
  uStack_14 = 0x180fa9;
  MenuButtonElement::MenuButtonElement((MenuButtonElement *)this,param_1,(menuButton *)param_2);
  iVar7 = **(int **)(this + 0x94);
  *(undefined4 *)(this + 0xdc) = 0;
  uVar1 = *(undefined4 *)(param_2 + 0xf0);
  *(undefined ***)this = &PTR__MenuUnlockMap_0033fd48;
  *(undefined4 *)(this + 0xf0) = uVar1;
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
                    /* try { // try from 00181079 to 0018107b has its CatchHandler @ 00181895 */
  (**(code **)(iVar7 + 0x14))(*(int **)(this + 0x94),0xff,0xff,0xff,0);
  iVar7 = *(int *)(param_2 + 0xe0);
  fVar2 = *(float *)(param_2 + 0xec);
  *(float *)(this + 0xe0) = fVar2;
  fVar9 = *(float *)(param_2 + 0xf0);
  local_24[1] = 0;
  iVar6 = *(int *)(param_2 + 0xdc);
  *(undefined4 *)(this + 0xe4) = 0xbf800000;
  *(float *)(this + 0xe8) = fVar2 + fVar9;
  iVar6 = iVar7 - iVar6 >> 4;
  uVar8 = iVar6 * -0x33333333;
  iVar7 = *(int *)(this + 0xf4);
  *(undefined4 *)(this + 0xec) = 0xbf800000;
  uVar4 = *(int *)(this + 0xf8) - iVar7 >> 2;
  if (uVar4 < uVar8) {
                    /* try { // try from 001816ae to 001816b2 has its CatchHandler @ 00181868 */
    std::vector<sys::menu::MenuTextElement*,std::allocator<sys::menu::MenuTextElement*>>::
    _M_fill_insert((vector<sys::menu::MenuTextElement*,std::allocator<sys::menu::MenuTextElement*>>
                    *)(this + 0xf4),*(int *)(this + 0xf8),uVar8 - uVar4,local_24 + 1);
    uVar4 = *(int *)(this + 0xf8) - *(int *)(this + 0xf4) >> 2;
  }
  else if (uVar8 < uVar4) {
    iVar6 = iVar7 + iVar6 * 0x33333334;
    *(int *)(this + 0xf8) = iVar6;
    uVar4 = iVar6 - iVar7 >> 2;
  }
  uVar8 = 0;
  if (uVar4 != 0) {
    do {
      iVar7 = *(int *)(param_2 + 0xdc);
                    /* try { // try from 00181127 to 0018112b has its CatchHandler @ 0018190a */
      this_00 = operator_new(0xb4);
                    /* try { // try from 0018113f to 00181143 has its CatchHandler @ 001818f5 */
      MenuTextElement::MenuTextElement(this_00,param_1,(menuText *)(uVar8 * 0x50 + iVar7));
      *(MenuTextElement **)(*(int *)(this + 0xf4) + uVar8 * 4) = this_00;
      piVar5 = *(int **)(*(int *)(*(int *)(this + 0xf4) + uVar8 * 4) + 0xa0);
                    /* try { // try from 00181185 to 00181187 has its CatchHandler @ 001818e5 */
      (**(code **)(*piVar5 + 0x14))(piVar5,0xff,0xff,0xff,0);
      uVar8 = uVar8 + 1;
    } while (uVar8 < (uint)(*(int *)(this + 0xf8) - *(int *)(this + 0xf4) >> 2));
  }
  iVar7 = *(int *)(param_2 + 0xe8);
                    /* try { // try from 001811ac to 001811b0 has its CatchHandler @ 001818d5 */
  iVar6 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  uVar4 = *(uint *)(iVar6 + 0xc0);
                    /* try { // try from 001811b7 to 001811bb has its CatchHandler @ 00181885 */
  iVar6 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  fVar2 = *(float *)(iVar6 + 0xbc);
                    /* try { // try from 001811ca to 001811ce has its CatchHandler @ 00181875 */
  iVar6 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  if (uVar4 < (uint)(*(int *)(iVar6 + 0x38) - *(int *)(iVar6 + 0x34) >> 3)) {
    local_40 = *(float *)(*(int *)(iVar6 + 0x34) + uVar4 * 8);
  }
  else {
    local_40 = 0.0;
  }
  if ((*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') &&
     (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x32) == '\0')) {
                    /* try { // try from 001812a0 to 001812a4 has its CatchHandler @ 0018190f */
    iVar6 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    fVar9 = 0.0;
    if (iVar7 < *(int *)(iVar6 + 0x38) - *(int *)(iVar6 + 0x34) >> 3) {
                    /* try { // try from 001816c7 to 001816cb has its CatchHandler @ 00181915 */
      iVar6 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      piVar5 = (int *)(iVar6 + 0x98);
      if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
        piVar5 = (int *)(iVar6 + 0x8c);
      }
      fVar9 = *(float *)(iVar7 * 0x2c + *piVar5 + 0xc);
    }
    if (((uVar4 == iVar7 - 1U) && (fVar2 < fVar9)) && (fVar9 < local_40)) {
      this[0x104] = (MenuUnlockMap)0x1;
      goto LAB_001812e5;
    }
  }
  if (this[0x104] == (MenuUnlockMap)0x0) {
    iVar7 = *(int *)(this + 0xf4);
    if ((uint)(*(int *)(this + 0xf8) - iVar7) >> 2 != 0) {
      uVar4 = 0;
      do {
        piVar5 = *(int **)(*(int *)(iVar7 + uVar4 * 4) + 0xa0);
                    /* try { // try from 00181246 to 00181248 has its CatchHandler @ 001818c5 */
        (**(code **)(*piVar5 + 0x10))(piVar5,0);
        iVar7 = *(int *)(this + 0xf4);
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)(*(int *)(this + 0xf8) - iVar7 >> 2));
    }
                    /* try { // try from 00181274 to 00181276 has its CatchHandler @ 001818b5 */
    (**(code **)(**(int **)(this + 0x94) + 0x10))(*(int **)(this + 0x94),0);
                    /* try { // try from 00181282 to 00181286 has its CatchHandler @ 001818a5 */
    MenuElement::enable((MenuElement *)this,false);
    return;
  }
LAB_001812e5:
                    /* try { // try from 001812fe to 00181302 has its CatchHandler @ 001816f5 */
  FUN_002a5b70(&local_3c,"nextLevel",&local_28);
                    /* try { // try from 00181311 to 00181315 has its CatchHandler @ 0018172f */
  piVar5 = (int *)EntityMenu::getElementByName(*(EntityMenu **)(this + 4),(string *)&local_3c);
  FUN_002a3b60(local_3c + -0xc,local_24);
                    /* try { // try from 0018133c to 0018133e has its CatchHandler @ 0018174c */
  (**(code **)(*piVar5 + 8))(piVar5,0);
                    /* try { // try from 00181358 to 0018135c has its CatchHandler @ 0018174e */
  FUN_002a5b70(&local_38,"prevLevel",&local_28);
                    /* try { // try from 0018136b to 0018136f has its CatchHandler @ 00181752 */
  piVar5 = (int *)EntityMenu::getElementByName(*(EntityMenu **)(this + 4),(string *)&local_38);
  FUN_002a3b60(local_38 + -0xc,local_24);
                    /* try { // try from 00181396 to 00181398 has its CatchHandler @ 00181775 */
  (**(code **)(*piVar5 + 8))(piVar5,0);
                    /* try { // try from 001813b2 to 001813b6 has its CatchHandler @ 0018177a */
  FUN_002a5b70(&local_34,"replayLevel",&local_28);
                    /* try { // try from 001813c5 to 001813c9 has its CatchHandler @ 00181785 */
  piVar5 = (int *)EntityMenu::getElementByName(*(EntityMenu **)(this + 4),(string *)&local_34);
  FUN_002a3b60(local_34 + -0xc,local_24);
                    /* try { // try from 001813f0 to 001813f2 has its CatchHandler @ 00181795 */
  (**(code **)(*piVar5 + 8))(piVar5,0);
                    /* try { // try from 0018140c to 00181410 has its CatchHandler @ 0018179a */
  FUN_002a5b70(&local_30,"buyNextLevel",&local_28);
                    /* try { // try from 0018141f to 00181423 has its CatchHandler @ 0018179f */
  piVar5 = (int *)EntityMenu::getElementByName(*(EntityMenu **)(this + 4),(string *)&local_30);
  FUN_002a3b60(local_30 + -0xc,local_24);
  if (piVar5 != (int *)0x0) {
                    /* try { // try from 0018144e to 00181450 has its CatchHandler @ 001817af */
    (**(code **)(*piVar5 + 8))(piVar5,0);
  }
                    /* try { // try from 0018146a to 0018146e has its CatchHandler @ 001817b4 */
  FUN_002a5b70(&local_2c,"buyGameButton",&local_28);
                    /* try { // try from 0018147d to 00181481 has its CatchHandler @ 001817b9 */
  piVar5 = (int *)EntityMenu::getElementByName(*(EntityMenu **)(this + 4),(string *)&local_2c);
  FUN_002a3b60(local_2c + -0xc,local_24);
  if (piVar5 != (int *)0x0) {
                    /* try { // try from 001814ac to 001814ae has its CatchHandler @ 001817c9 */
    (**(code **)(*piVar5 + 8))(piVar5,0);
  }
  psVar3 = *(string **)(param_2 + 0xd0);
                    /* try { // try from 001814d2 to 001814d6 has its CatchHandler @ 001817ce */
  FUN_002a5b70(&local_28,&DAT_002ba850,&local_2c);
                    /* try { // try from 001814de to 001814e2 has its CatchHandler @ 001817d3 */
  this_01 = operator_new(0xe0);
                    /* try { // try from 001814f4 to 001814f8 has its CatchHandler @ 001817e6 */
  gfx::GfxSprite::GfxSprite(this_01,psVar3,(string *)&local_28);
  *(GfxSprite **)(this + 0x108) = this_01;
  FUN_002a3b60(local_28 + -0xc,local_24);
                    /* try { // try from 00181536 to 00181538 has its CatchHandler @ 001817f4 */
  (**(code **)(**(int **)(this + 0x108) + 0xc))
            (*(int **)(this + 0x108),(float)*(int *)(*(int *)(param_2 + 0xd0) + 0x38));
                    /* try { // try from 00181564 to 00181566 has its CatchHandler @ 001817f9 */
  (**(code **)(**(int **)(this + 0x108) + 8))
            (*(int **)(this + 0x108),(float)*(int *)(*(int *)(param_2 + 0xd0) + 0x20),
             (float)*(int *)(*(int *)(param_2 + 0xd0) + 0x24));
  piVar5 = *(int **)(this + 0x108);
  iVar7 = *(int *)(param_2 + 0xd0);
  iVar6 = *(int *)(iVar7 + 0x28);
  *(undefined1 *)((int)piVar5 + 0x4d) = 1;
  piVar5[0x28] = iVar6;
  piVar5[0x29] = *(int *)(iVar7 + 0x2c);
                    /* try { // try from 001815b2 to 001815b4 has its CatchHandler @ 00181805 */
  (**(code **)(*piVar5 + 0x14))(piVar5,0xff,0xff,0xff,0);
                    /* try { // try from 001815ce to 001815d2 has its CatchHandler @ 00181815 */
  FUN_002a5b70(local_24,"xml_bin/level_complete_dance.bin",&local_2c);
                    /* try { // try from 001815da to 001815de has its CatchHandler @ 00181825 */
  this_02 = operator_new(0xc4);
                    /* try { // try from 001815f4 to 001815f8 has its CatchHandler @ 0018184b */
  gfx::AEAnim::AEAnim(this_02,(string *)local_24,false);
                    /* try { // try from 00181602 to 00181606 has its CatchHandler @ 0018185f */
  Ref<sys::gfx::AEAnim>::DefRef((Ref<sys::gfx::AEAnim> *)(this + 0x10c));
  *(AEAnim **)(this + 0x10c) = this_02;
  if (this_02 != (AEAnim *)0x0) {
    *(int *)(this_02 + 4) = *(int *)(this_02 + 4) + 1;
  }
  FUN_002a3b60(local_24[0] + -0xc,&local_28);
                    /* try { // try from 0018164b to 00181679 has its CatchHandler @ 00181863 */
  (**(code **)(**(int **)(this + 0x10c) + 8))(*(int **)(this + 0x10c),0xc2c80000,0xc2c80000);
  (**(code **)(**(int **)(this + 0x10c) + 0x3c))(*(int **)(this + 0x10c),1);
  gfx::AEAnim::setTime(*(AEAnim **)(this + 0x10c),0.0);
  *(undefined4 *)(*(int *)(this + 0x10c) + 0xa0) = 0;
  return;
}



/* 0x00171940 sys::menu::MenuZoomPic::~MenuZoomPic */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuZoomPic::~MenuZoomPic() */

void __thiscall sys::menu::MenuZoomPic::~MenuZoomPic(MenuZoomPic *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0xd4);
  *(undefined ***)this = &PTR__MenuZoomPic_0033fda8;
  if (piVar1 != (int *)0x0) {
                    /* try { // try from 00181970 to 00181972 has its CatchHandler @ 00181983 */
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  MenuSpriteElement::~MenuSpriteElement((MenuSpriteElement *)this);
  return;
}



/* 0x001719a0 sys::menu::MenuZoomPic::~MenuZoomPic */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuZoomPic::~MenuZoomPic() */

void __thiscall sys::menu::MenuZoomPic::~MenuZoomPic(MenuZoomPic *this)

{
  ~MenuZoomPic(this);
  operator_delete(this);
  return;
}



/* 0x001719d0 sys::menu::MenuZoomPic::GotMsgZoomOut */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuZoomPic::GotMsgZoomOut(sys::msg::MsgZoomOut const&) */

void __thiscall sys::menu::MenuZoomPic::GotMsgZoomOut(MenuZoomPic *this,MsgZoomOut *param_1)

{
  undefined4 uVar1;
  char cVar2;
  
  cVar2 = MenuElement::isMyMsg((MenuElement *)this,(string *)(param_1 + 8));
  if (((cVar2 == '\0') || (*(int *)(this + 0xcc) != 1)) || (*(int *)(this + 200) == 2)) {
    return;
  }
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 0xb4) = *(undefined4 *)(*(int *)(this + 0x94) + 0x60);
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0xb8) = *(undefined4 *)(*(int *)(this + 0x94) + 100);
  *(int *)(this + 0x9c) = -*(int *)(this + 0xa4);
  *(int *)(this + 0xa0) = -*(int *)(this + 0xa8);
  *(undefined4 *)(this + 0xbc) = uVar1;
  *(undefined4 *)(this + 200) = 2;
  return;
}



/* 0x00171a80 sys::menu::MenuZoomPic::GotMsgZoomPic */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuZoomPic::GotMsgZoomPic(sys::msg::MsgZoomPic const&) */

void __thiscall sys::menu::MenuZoomPic::GotMsgZoomPic(MenuZoomPic *this,MsgZoomPic *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  
  cVar4 = MenuElement::isMyMsg((MenuElement *)this,(string *)(param_1 + 8));
  iVar5 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  if (((cVar4 != '\0') && (*(int *)(this + 0xcc) == 2)) && (*(int *)(this + 200) != 1)) {
    iVar6 = *(int *)(param_1 + 0x10);
    iVar2 = *(int *)(param_1 + 0x14);
    *(undefined4 *)(this + 0xc4) = 0;
    iVar3 = *(int *)(iVar5 + 0x90);
    *(undefined4 *)(this + 0xb4) = *(undefined4 *)(*(int *)(this + 0x94) + 0x60);
    iVar5 = *(int *)(iVar5 + 0x94);
    uVar1 = *(undefined4 *)(param_1 + 0x18);
    iVar6 = (int)((float)iVar6 * *(float *)(this + 0xc0)) - iVar3 / 2;
    *(undefined4 *)(this + 0xb8) = *(undefined4 *)(*(int *)(this + 0x94) + 100);
    *(undefined4 *)(this + 0xbc) = uVar1;
    *(int *)(this + 0x9c) = iVar6;
    iVar5 = (int)((float)iVar2 * *(float *)(this + 0xc0)) - iVar5 / 2;
    *(int *)(this + 0xa0) = iVar5;
    *(undefined4 *)(this + 200) = 1;
    if (iVar6 < 0) {
      *(undefined4 *)(this + 0x9c) = 0;
    }
    if (iVar5 < 0) {
      *(undefined4 *)(this + 0xa0) = 0;
      return;
    }
  }
  return;
}



/* 0x00171b90 sys::menu::MenuZoomPic::setBlurPos */

/* sys::menu::MenuZoomPic::setBlurPos() */

void __thiscall sys::menu::MenuZoomPic::setBlurPos(MenuZoomPic *this)

{
  int iVar1;
  int *piVar2;
  float fVar3;
  
  iVar1 = *(int *)(this + 0x94);
  piVar2 = *(int **)(*(int *)(this + 0xd4) + 0x94);
  fVar3 = (float)piVar2[0x2a] / *(float *)(iVar1 + 0xa8);
  (**(code **)(*piVar2 + 0x28))
            (piVar2,*(float *)(iVar1 + 0x70) / (fVar3 * *(float *)(this + 0xac)),
             *(float *)(iVar1 + 0x74) / (*(float *)(this + 0xb0) * fVar3));
  (**(code **)(**(int **)(*(int *)(this + 0xd4) + 0x94) + 8))
            (*(int **)(*(int *)(this + 0xd4) + 0x94),*(undefined4 *)(*(int *)(this + 0x94) + 0x60),
             *(undefined4 *)(*(int *)(this + 0x94) + 100));
  return;
}



/* 0x00171c30 sys::menu::MenuZoomPic::MenuZoomPic */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuZoomPic::MenuZoomPic(sys::menu::EntityMenu*, menuZoomPic const&) */

void __thiscall
sys::menu::MenuZoomPic::MenuZoomPic(MenuZoomPic *this,EntityMenu *param_1,menuZoomPic *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  EntityMenu *pEVar10;
  void *pvVar11;
  MenuSpriteElement *this_00;
  undefined4 local_54;
  undefined4 local_50;
  MenuZoomPic *local_4c;
  code *local_48;
  undefined4 local_44;
  code *local_3c;
  undefined4 local_38;
  MenuZoomPic *local_34;
  code *local_30;
  undefined4 local_2c;
  code *local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x181c3b;
  MenuSpriteElement::MenuSpriteElement((MenuSpriteElement *)this,param_1,(menuSprite *)param_2);
  uVar1 = *(undefined4 *)(param_2 + 0xb0);
  uVar2 = *(undefined4 *)(param_2 + 0x4c);
  pEVar10 = param_1 + 0x88;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined ***)this = &PTR__MenuZoomPic_0033fda8;
  *(undefined4 *)(this + 0xc0) = uVar1;
  *(undefined4 *)(this + 0xd0) = uVar2;
                    /* try { // try from 00181cf2 to 00181d97 has its CatchHandler @ 00181f95 */
  pvVar11 = operator_new(0x14);
  if (pvVar11 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar11 + 8) = 0;
    *(undefined4 *)((int)pvVar11 + 0xc) = 0;
    *(undefined4 *)((int)pvVar11 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar11,this + 0x14);
  local_48 = GotMsgZoomPic;
  local_38 = 0;
  local_44 = 0;
  local_4c = this;
  local_3c = local_48;
  MsgReceiver::AddGeneralListener
            (&local_54,pEVar10,this + 0x10,Msg<sys::msg::MsgZoomPic>::myid,&local_4c,pvVar11,0);
  *(undefined4 *)((int)pvVar11 + 0xc) = local_50;
  *(undefined4 *)((int)pvVar11 + 8) = local_54;
  *(EntityMenu **)((int)pvVar11 + 0x10) = pEVar10;
  this_00 = operator_new(0x9c);
                    /* try { // try from 00181dae to 00181db2 has its CatchHandler @ 00181fa7 */
  MenuSpriteElement::MenuSpriteElement(this_00,param_1,(menuSprite *)(param_2 + 0x54));
  piVar6 = *(int **)(this + 0x94);
  *(MenuSpriteElement **)(this + 0xd4) = this_00;
  iVar7 = *(int *)(param_2 + 0xb4);
  *(undefined4 *)(this + 0xcc) = 2;
  piVar8 = *(int **)(this_00 + 0x94);
  *(int *)(this + 0xa4) = (int)(float)piVar6[0x18];
  *(int *)(this + 0xa8) = (int)(float)piVar6[0x19];
  *(int *)(this + 0xac) = piVar8[0x1c];
  *(int *)(this + 0xb0) = piVar8[0x1d];
  if (iVar7 == 0) {
    (**(code **)(*piVar8 + 0x14))(piVar8,0xff,0xff,0xff,0);
  }
  else {
    fVar3 = *(float *)(this + 0xc0);
    iVar7 = *(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x90);
    iVar9 = *(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x94);
    fVar4 = *(float *)(param_2 + 0xa8);
    fVar5 = *(float *)(param_2 + 0xac);
                    /* try { // try from 00181e86 to 00181f8f has its CatchHandler @ 00181f95 */
    (**(code **)(*piVar6 + 0x28))(piVar6,fVar3,fVar3);
    (**(code **)(**(int **)(this + 0x94) + 8))
              (*(int **)(this + 0x94),(float)(iVar7 / 2) - fVar4 * fVar3,
               (float)(iVar9 / 2) - fVar5 * fVar3);
    *(undefined4 *)(this + 0xcc) = 1;
  }
  pvVar11 = operator_new(0x14);
  if (pvVar11 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar11 + 8) = 0;
    *(undefined4 *)((int)pvVar11 + 0xc) = 0;
    *(undefined4 *)((int)pvVar11 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar11,this + 0x14);
  local_30 = GotMsgZoomOut;
  local_20 = 0;
  local_2c = 0;
  local_34 = this;
  local_24 = local_30;
  MsgReceiver::AddGeneralListener
            (&local_54,pEVar10,this + 0x10,Msg<sys::msg::MsgZoomOut>::myid,&local_34,pvVar11,0);
  *(undefined4 *)((int)pvVar11 + 0xc) = local_50;
  *(undefined4 *)((int)pvVar11 + 8) = local_54;
  *(EntityMenu **)((int)pvVar11 + 0x10) = pEVar10;
  setBlurPos(this);
  return;
}



/* 0x00171fd0 sys::menu::MenuZoomPic::tick */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuZoomPic::tick(float) */

void __thiscall sys::menu::MenuZoomPic::tick(MenuZoomPic *this,float param_1)

{
  float fVar1;
  undefined4 uVar2;
  bool bVar3;
  uint uVar4;
  longdouble lVar5;
  longdouble lVar6;
  float local_28;
  
  MenuSpriteElement::tick((MenuSpriteElement *)this,param_1);
  if (*(int *)(this + 200) != 0) {
    fVar1 = *(float *)(this + 0xc4);
    *(float *)(this + 0xc4) = param_1 + fVar1;
    local_28 = (param_1 + fVar1) / *(float *)(this + 0xbc);
    bVar3 = local_28 < 1.0;
    if (bVar3) {
      uVar4 = (uint)(local_28 * 255.0);
    }
    else {
      uVar4 = 0xff;
      local_28 = 1.0;
    }
    fVar1 = *(float *)(this + 0xd0);
    lVar5 = (longdouble)
            GameUtils::CubicInterpolate(fVar1,fVar1,*(float *)(this + 0xc0),fVar1,local_28);
    if (*(int *)(this + 200) == 2) {
      fVar1 = *(float *)(this + 0xc0);
      lVar5 = (longdouble)
              GameUtils::CubicInterpolate(fVar1,fVar1,*(float *)(this + 0xd0),fVar1,local_28);
    }
    (**(code **)(**(int **)(this + 0x94) + 0x28))(*(int **)(this + 0x94),(float)lVar5,(float)lVar5);
    fVar1 = *(float *)(this + 0xb4);
    lVar5 = (longdouble)
            GameUtils::CubicInterpolate(fVar1,fVar1,(float)-*(int *)(this + 0x9c),fVar1,local_28);
    fVar1 = *(float *)(this + 0xb8);
    lVar6 = (longdouble)
            GameUtils::CubicInterpolate(fVar1,fVar1,(float)-*(int *)(this + 0xa0),fVar1,local_28);
    (**(code **)(**(int **)(this + 0x94) + 8))(*(int **)(this + 0x94),(float)lVar5,(float)lVar6);
    if (*(int *)(this + 200) == 2) {
      uVar4 = (uint)((1.0 - local_28) * 255.0);
    }
    (**(code **)(**(int **)(*(int *)(this + 0xd4) + 0x94) + 0x14))
              (*(int **)(*(int *)(this + 0xd4) + 0x94),0xff,0xff,0xff,uVar4 & 0xff);
    setBlurPos(this);
    if (!bVar3) {
      uVar2 = *(undefined4 *)(this + 200);
      *(undefined4 *)(this + 200) = 0;
      *(undefined4 *)(this + 0xcc) = uVar2;
    }
  }
  return;
}


