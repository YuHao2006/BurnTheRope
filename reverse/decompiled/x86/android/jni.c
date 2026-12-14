/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x001e42d0 JNI_OnLoad */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */

undefined4 JNI_OnLoad(undefined4 param_1)

{
  DAT_00344db4 = param_1;
  return 0x10006;
}



/* 0x001e5710 Java_com_bbb_btr_BTRLib_isJniInititalized */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */

undefined4 Java_com_bbb_btr_BTRLib_isJniInititalized(int param_1)

{
  if (DAT_00344ddc == 0) {
    return 0;
  }
  return CONCAT31((int3)((uint)DAT_00344ddc >> 8),DAT_00344ddc == param_1);
}



/* 0x001e5740 Java_com_bbb_btr_BTRLib_initGL */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Java_com_bbb_btr_BTRLib_initGL(_JNIEnv *param_1)

{
  char cVar1;
  
  cVar1 = validEnvironment(param_1);
  if (cVar1 != '\0') {
    sys::EngineAndroid::Resume
              ((EngineAndroid *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x60))
              (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4,DAT_00344dc4,DAT_00344dc0,
               DAT_00344dcc,DAT_00344dc8);
    sys::EngineBase::ClearTickTime
              ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  }
  return;
}



/* 0x001e57c0 Java_com_bbb_btr_BTRLib_tick */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Java_com_bbb_btr_BTRLib_tick(_JNIEnv *param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = validEnvironment(param_1);
  if (cVar1 == '\0') {
    return;
  }
  if (DAT_00344db8 != '\0') {
    iVar2 = sys::EngineAndroid::ResumePartial
                      ((EngineAndroid *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4),
                       true);
    if (iVar2 != 0) {
      return;
    }
    (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x60))
              (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4,DAT_00344dc4,DAT_00344dc0,
               DAT_00344dcc,DAT_00344dc8);
    sys::EngineBase::ClearTickTime
              ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    DAT_00344db8 = '\0';
  }
  (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x1c))
            (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  sys::EngineBase::Tick((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  sys::EngineBase::RenderScreen
            ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  return;
}



/* 0x001e5890 Java_com_bbb_btr_BTRLib_kill */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Java_com_bbb_btr_BTRLib_kill(_JNIEnv *param_1)

{
  char cVar1;
  
  cVar1 = validEnvironment(param_1);
  if (cVar1 != '\0') {
    sys::KillEngine();
    resetEnvironment(param_1);
  }
  return;
}



/* 0x001e58d0 Java_com_bbb_btr_BTRLib_getAdFreePurchased */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined1 Java_com_bbb_btr_BTRLib_getAdFreePurchased(void)

{
  int iVar1;
  
  if (DAT_00344ddc == 0) {
    return 0;
  }
  if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 001f5925 to 001f5929 has its CatchHandler @ 001f5969 */
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_atexit(PersistentData::~PersistentData,
                   SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    }
  }
  return SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0xd4];
}



/* 0x001e7370 Java_com_bbb_btr_BTRLib_init */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Java_com_bbb_btr_BTRLib_init
               (_JNIEnv *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
               float param_6,float param_7)

{
  char cVar1;
  char *__s;
  size_t sVar2;
  
  if ((DAT_00344ddc != (_JNIEnv *)0x0) && (DAT_00344ddc != param_1)) {
    sys::KillEngine();
    resetEnvironment(param_1);
  }
  cVar1 = validEnvironment(param_1);
  if (cVar1 != '\0') {
    determineViewSize(param_4,param_5,param_6,param_7);
    determineOrientation();
    (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x60))
              (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4,DAT_00344dc4,DAT_00344dc0,
               DAT_00344dcc,DAT_00344dc8);
    return;
  }
  DAT_00344ddc = param_1;
  DAT_00344dd8 = (**(code **)(*(int *)param_1 + 0x54))(param_1,param_2);
  determineViewSize(param_4,param_5,param_6,param_7);
  determineOrientation();
  __s = (char *)(**(code **)(*(int *)param_1 + 0x2a4))(param_1,param_3,0);
  if (__s != (char *)0x0) {
    sVar2 = strlen(__s);
    FUN_002a4470(&DAT_00344dd4,__s,sVar2);
    sys::File::loadArchive(__s);
    (**(code **)(*(int *)param_1 + 0x2a8))(param_1,param_3,__s);
  }
  ConfigGame();
  sys::InitEngine(0,0,2,0x140,0x1e0,1.5 <= DAT_00344dd0);
  (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x60))
            (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4,DAT_00344dc4,DAT_00344dc0,
             DAT_00344dcc,DAT_00344dc8);
  preloadSounds(DAT_00344dd4);
  sys::EngineBase::ClearTickTime
            ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  return;
}



/* 0x001e75d0 Java_com_bbb_btr_BTRLib_pause */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Java_com_bbb_btr_BTRLib_pause(_JNIEnv *param_1,undefined4 param_2,char param_3,char param_4)

{
  int iVar1;
  char cVar2;
  undefined **local_28;
  undefined4 local_24;
  undefined1 local_20;
  undefined1 local_1f;
  undefined4 uStack_14;
  
  uStack_14 = 0x1f75d9;
  cVar2 = validEnvironment(param_1);
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  if ((cVar2 != '\0') && (DAT_00344db8 == '\0')) {
    if (param_3 != '\0') {
      local_24 = 0;
      local_28 = &PTR__MsgBackground_00340708;
      checkAndroidCurrentThread();
      MsgReceiver::SendGeneric
                ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_28,
                 Msg<sys::msg::MsgBackground>::myid);
    }
    iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
    if (*(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 4) == 0) {
      local_24 = 0;
      local_28 = &PTR__MsgPause_003406c8;
      local_20 = param_3 != '\0';
      local_1f = param_4 != '\0';
      checkAndroidCurrentThread();
      MsgReceiver::SendGeneric
                ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_28,Msg<sys::msg::MsgPause>::myid);
      return;
    }
  }
  return;
}



/* 0x001e76d0 Java_com_bbb_btr_BTRLib_touchDown */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Java_com_bbb_btr_BTRLib_touchDown
               (_JNIEnv *param_1,undefined4 param_2,float param_3,float param_4)

{
  int iVar1;
  char cVar2;
  undefined **local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined4 uStack_c;
  
  uStack_c = 0x1f76d7;
  cVar2 = validEnvironment(param_1);
  if ((cVar2 == '\0') || (DAT_00344db8 != '\0')) {
    return;
  }
  transformTouchPoints(&param_3,&param_4);
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_10 = (int)param_4;
  local_14 = (int)param_3;
  local_18 = 0;
  local_1c = &PTR__MsgTouchDown_003405c8;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_1c,Msg<sys::msg::MsgTouchDown>::myid);
  return;
}



/* 0x001e7780 Java_com_bbb_btr_BTRLib_touchUp */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Java_com_bbb_btr_BTRLib_touchUp
               (_JNIEnv *param_1,undefined4 param_2,float param_3,float param_4)

{
  int iVar1;
  char cVar2;
  undefined **local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined4 uStack_c;
  
  uStack_c = 0x1f7787;
  cVar2 = validEnvironment(param_1);
  if ((cVar2 == '\0') || (DAT_00344db8 != '\0')) {
    return;
  }
  transformTouchPoints(&param_3,&param_4);
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_10 = (int)param_4;
  local_14 = (int)param_3;
  local_18 = 0;
  local_1c = &PTR__MsgTouchUp_00340608;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_1c,Msg<sys::msg::MsgTouchUp>::myid);
  return;
}



/* 0x001e7830 Java_com_bbb_btr_BTRLib_touchMove */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Java_com_bbb_btr_BTRLib_touchMove
               (_JNIEnv *param_1,undefined4 param_2,float param_3,float param_4)

{
  int iVar1;
  char cVar2;
  undefined **local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined4 uStack_c;
  
  uStack_c = 0x1f7837;
  cVar2 = validEnvironment(param_1);
  if ((cVar2 == '\0') || (DAT_00344db8 != '\0')) {
    return;
  }
  transformTouchPoints(&param_3,&param_4);
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_10 = (int)param_4;
  local_14 = (int)param_3;
  local_18 = 0;
  local_1c = &PTR__MsgTouchDrag_00340648;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_1c,Msg<sys::msg::MsgTouchDrag>::myid);
  return;
}



/* 0x001e78e0 Java_com_bbb_btr_BTRLib_accel */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Java_com_bbb_btr_BTRLib_accel
               (_JNIEnv *param_1,undefined4 param_2,float param_3,float param_4,float param_5)

{
  char cVar1;
  MsgReceiver *this;
  undefined **local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined4 uStack_c;
  
  uStack_c = 0x1f78e7;
  cVar1 = validEnvironment(param_1);
  if ((cVar1 == '\0') || (DAT_00344db8 != '\0')) {
    return;
  }
  transformAccel(&param_3,&param_4,&param_5);
  local_20 = &PTR__MsgAccel_00340688;
  local_18 = param_3;
  local_14 = param_4;
  local_1c = 0;
  local_10 = param_5;
  this = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(this,(MsgBase *)&local_20,Msg<sys::msg::MsgAccel>::myid);
  return;
}



/* 0x001e79a0 Java_com_bbb_btr_BTRLib_setAdFreePurchased */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Java_com_bbb_btr_BTRLib_setAdFreePurchased(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  MsgReceiver *this;
  bool bVar2;
  undefined1 local_1e;
  undefined1 local_1d;
  int local_1c;
  undefined **local_18;
  undefined4 local_14;
  int local_10;
  
  local_10 = 0x1f79a8;
  if (DAT_00344ddc != 0) {
    bVar2 = param_3 != '\0';
    if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') {
      iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      if (iVar1 != 0) {
                    /* try { // try from 001f7b29 to 001f7b2d has its CatchHandler @ 001f7bd1 */
        PersistentData::PersistentData
                  ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_atexit(PersistentData::~PersistentData,
                     SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000)
        ;
      }
      SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0xd4] = bVar2;
      if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') {
        iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        if (iVar1 != 0) {
                    /* try { // try from 001f7ae6 to 001f7aea has its CatchHandler @ 001f7b63 */
          PersistentData::PersistentData
                    ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          __cxa_atexit(PersistentData::~PersistentData,
                       SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                       &PTR_LOOP_00344000);
        }
      }
    }
    else {
      SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0xd4] = bVar2;
    }
    PersistentData::save
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    FUN_002a5b70(&local_1c,"title_menu",&local_1e);
    local_14 = 0;
    local_18 = &PTR__MsgLoadMenuContext_0033e1b0;
                    /* try { // try from 001f7a32 to 001f7a36 has its CatchHandler @ 001f7b7b */
    FUN_002a50f0(&local_10,&local_1c);
    this = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
                    /* try { // try from 001f7a42 to 001f7a62 has its CatchHandler @ 001f7ba9 */
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric(this,(MsgBase *)&local_18,Msg<sys::msg::MsgLoadMenuContext>::myid);
    local_18 = &PTR__MsgLoadMenuContext_0033e1b0;
    FUN_002a3b60(local_10 + -0xc,&local_1d);
    FUN_002a3b60(local_1c + -0xc,&local_18);
  }
  return;
}



/* 0x001e84f0 Java_com_bbb_btr_BTRLib_buyCurrency */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Java_com_bbb_btr_BTRLib_buyCurrency
               (int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_22;
  undefined1 local_21;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1f84f9;
  uVar1 = (**(code **)(*param_1 + 0x2a4))(param_1,param_3,0);
  if (DAT_00344ddc != 0) {
    FUN_002a5b70(local_20,uVar1,&local_22);
    if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
      iVar2 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      if (iVar2 != 0) {
                    /* try { // try from 001f85bd to 001f85c1 has its CatchHandler @ 001f8608 */
        store::StoreAndroid::StoreAndroid
                  ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
        __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance
                     ,&PTR_LOOP_00344000);
      }
    }
                    /* try { // try from 001f856a to 001f856e has its CatchHandler @ 001f8637 */
    store::StoreBase::BuyItem
              ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
               (string *)local_20,param_4);
    FUN_002a3b60(local_20[0] + -0xc,&local_21);
    (**(code **)(*param_1 + 0x2a8))(param_1,param_3,uVar1);
  }
  return;
}


