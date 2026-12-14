/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x0016524c JNI_OnLoad */

undefined4 JNI_OnLoad(undefined4 param_1)

{
  DAT_0023cb18 = param_1;
  return 0x10006;
}



/* 0x00165ec4 Java_com_bbb_btr_BTRLib_isJniInititalized */

bool Java_com_bbb_btr_BTRLib_isJniInititalized(int param_1)

{
  if (DAT_0023cb20 == 0) {
    return false;
  }
  return DAT_0023cb20 == param_1;
}



/* 0x00165edc Java_com_bbb_btr_BTRLib_initGL */

void Java_com_bbb_btr_BTRLib_initGL(_JNIEnv *param_1)

{
  int iVar1;
  
  iVar1 = validEnvironment(param_1);
  if (iVar1 == 0) {
    return;
  }
  sys::EngineAndroid::Resume
            ((EngineAndroid *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x60))
            (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4,DAT_0023cb34,DAT_0023cb38,
             DAT_0023cb2c,DAT_0023cb30);
  sys::EngineBase::ClearTickTime
            ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  return;
}



/* 0x00165f28 Java_com_bbb_btr_BTRLib_tick */

void Java_com_bbb_btr_BTRLib_tick(_JNIEnv *param_1)

{
  int iVar1;
  
  iVar1 = validEnvironment(param_1);
  if (iVar1 == 0) {
    return;
  }
  if (DAT_0023cb40 != '\0') {
    iVar1 = sys::EngineAndroid::ResumePartial
                      ((EngineAndroid *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4),
                       true);
    if (iVar1 != 0) {
      return;
    }
    (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x60))
              (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4,DAT_0023cb34,DAT_0023cb38,
               DAT_0023cb2c,DAT_0023cb30);
    sys::EngineBase::ClearTickTime
              ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    DAT_0023cb40 = '\0';
  }
  (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x1c))
            (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  sys::EngineBase::Tick((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  sys::EngineBase::RenderScreen
            ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  return;
}



/* 0x00165fa8 Java_com_bbb_btr_BTRLib_kill */

void Java_com_bbb_btr_BTRLib_kill(_JNIEnv *param_1)

{
  int iVar1;
  
  iVar1 = validEnvironment(param_1);
  if (iVar1 == 0) {
    return;
  }
  sys::KillEngine();
  resetEnvironment(param_1);
  return;
}



/* 0x00165fc4 Java_com_bbb_btr_BTRLib_getAdFreePurchased */

undefined1 Java_com_bbb_btr_BTRLib_getAdFreePurchased(void)

{
  int iVar1;
  
  if (DAT_0023cb20 == 0) {
    return 0;
  }
  if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f < 0) ||
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
     iVar1 == 0)) {
    return SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0xd4];
  }
  PersistentData::PersistentData
            ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
  __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
  FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
               PersistentData::~PersistentData + 1,&DAT_0023c000);
  return SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0xd4];
}



/* 0x00167014 Java_com_bbb_btr_BTRLib_init */

void Java_com_bbb_btr_BTRLib_init
               (_JNIEnv *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  char *__s;
  size_t sVar2;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s1;
  float extraout_s1_00;
  
  if ((DAT_0023cb20 != (_JNIEnv *)0x0) && (DAT_0023cb20 != param_1)) {
    sys::KillEngine();
    resetEnvironment(param_1);
  }
  iVar1 = validEnvironment(param_1);
  if (iVar1 != 0) {
    determineViewSize(param_4,param_5,extraout_s0,extraout_s1);
    determineOrientation();
    (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x60))
              (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4,DAT_0023cb34,DAT_0023cb38,
               DAT_0023cb2c,DAT_0023cb30);
    return;
  }
  DAT_0023cb20 = param_1;
  DAT_0023cb1c = (**(code **)(*(int *)param_1 + 0x54))(param_1,param_2);
  determineViewSize(param_4,param_5,extraout_s0_00,extraout_s1_00);
  determineOrientation();
  __s = (char *)(**(code **)(*(int *)param_1 + 0x2a4))(param_1,param_3,0);
  if (__s != (char *)0x0) {
    sVar2 = strlen(__s);
    FUN_001eb864(&DAT_0023cb44,__s,sVar2);
    sys::File::loadArchive(__s);
    (**(code **)(*(int *)param_1 + 0x2a8))(param_1,param_3,__s);
  }
  ConfigGame();
  sys::InitEngine(0,0,2,0x140,0x1e0,1.5 <= DAT_0023cb28);
  (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x60))
            (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4,DAT_0023cb34,DAT_0023cb38,
             DAT_0023cb2c,DAT_0023cb30);
  preloadSounds(DAT_0023cb44);
  sys::EngineBase::ClearTickTime
            ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  return;
}



/* 0x0016719c Java_com_bbb_btr_BTRLib_pause */

void Java_com_bbb_btr_BTRLib_pause(_JNIEnv *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  MsgReceiver *pMVar2;
  undefined **local_24;
  uint local_20;
  undefined1 local_1c;
  undefined1 local_1b;
  
  iVar1 = validEnvironment(param_1);
  if ((iVar1 != 0) && (local_20 = (uint)DAT_0023cb40, local_20 == 0)) {
    if (param_3 != 0) {
      local_24 = &PTR__MsgBackground_1_00238b28;
      pMVar2 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
      checkAndroidCurrentThread();
      MsgReceiver::SendGeneric(pMVar2,(MsgBase *)&local_24,Msg<sys::msg::MsgBackground>::myid);
    }
    local_20 = *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 4);
    if (local_20 == 0) {
      local_1c = param_3 != 0;
      local_1b = param_4 != 0;
      pMVar2 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
      local_24 = &PTR__MsgPause_1_00238ae8;
      checkAndroidCurrentThread();
      MsgReceiver::SendGeneric(pMVar2,(MsgBase *)&local_24,Msg<sys::msg::MsgPause>::myid);
      return;
    }
  }
  return;
}



/* 0x00167268 Java_com_bbb_btr_BTRLib_touchDown */

void Java_com_bbb_btr_BTRLib_touchDown
               (_JNIEnv *param_1,undefined4 param_2,float param_3,float param_4)

{
  int iVar1;
  uint uVar2;
  MsgReceiver *this;
  float local_20;
  float local_1c;
  undefined **local_18;
  uint local_14;
  int local_10;
  int local_c;
  
  local_20 = param_4;
  local_1c = param_3;
  iVar1 = validEnvironment(param_1);
  if ((iVar1 == 0) || (uVar2 = (uint)DAT_0023cb40, uVar2 != 0)) {
    return;
  }
  transformTouchPoints(&local_1c,&local_20);
  local_10 = (int)local_1c;
  local_18 = &PTR__MsgTouchDown_1_002389e8;
  local_c = (int)local_20;
  this = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
  local_14 = uVar2;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(this,(MsgBase *)&local_18,Msg<sys::msg::MsgTouchDown>::myid);
  return;
}



/* 0x001672e8 Java_com_bbb_btr_BTRLib_touchUp */

void Java_com_bbb_btr_BTRLib_touchUp
               (_JNIEnv *param_1,undefined4 param_2,float param_3,float param_4)

{
  int iVar1;
  uint uVar2;
  MsgReceiver *this;
  float local_20;
  float local_1c;
  undefined **local_18;
  uint local_14;
  int local_10;
  int local_c;
  
  local_20 = param_4;
  local_1c = param_3;
  iVar1 = validEnvironment(param_1);
  if ((iVar1 == 0) || (uVar2 = (uint)DAT_0023cb40, uVar2 != 0)) {
    return;
  }
  transformTouchPoints(&local_1c,&local_20);
  local_10 = (int)local_1c;
  local_18 = &PTR__MsgTouchUp_1_00238a28;
  local_c = (int)local_20;
  this = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
  local_14 = uVar2;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(this,(MsgBase *)&local_18,Msg<sys::msg::MsgTouchUp>::myid);
  return;
}



/* 0x00167368 Java_com_bbb_btr_BTRLib_touchMove */

void Java_com_bbb_btr_BTRLib_touchMove
               (_JNIEnv *param_1,undefined4 param_2,float param_3,float param_4)

{
  int iVar1;
  uint uVar2;
  MsgReceiver *this;
  float local_20;
  float local_1c;
  undefined **local_18;
  uint local_14;
  int local_10;
  int local_c;
  
  local_20 = param_4;
  local_1c = param_3;
  iVar1 = validEnvironment(param_1);
  if ((iVar1 == 0) || (uVar2 = (uint)DAT_0023cb40, uVar2 != 0)) {
    return;
  }
  transformTouchPoints(&local_1c,&local_20);
  local_10 = (int)local_1c;
  local_18 = &PTR__MsgTouchDrag_1_00238a68;
  local_c = (int)local_20;
  this = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
  local_14 = uVar2;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(this,(MsgBase *)&local_18,Msg<sys::msg::MsgTouchDrag>::myid);
  return;
}



/* 0x001673e8 Java_com_bbb_btr_BTRLib_accel */

void Java_com_bbb_btr_BTRLib_accel
               (_JNIEnv *param_1,undefined4 param_2,float param_3,float param_4,float param_5)

{
  int iVar1;
  uint uVar2;
  MsgReceiver *this;
  float local_30;
  float local_2c [2];
  undefined **local_24;
  uint local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_30 = param_4;
  local_2c[0] = param_3;
  iVar1 = validEnvironment(param_1);
  if ((iVar1 == 0) || (uVar2 = (uint)DAT_0023cb40, uVar2 != 0)) {
    return;
  }
  transformAccel(local_2c,&local_30,&param_5);
  local_1c = local_2c[0];
  this = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
  local_24 = &PTR__MsgAccel_1_00238aa8;
  local_14 = param_5;
  local_18 = local_30;
  local_20 = uVar2;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(this,(MsgBase *)&local_24,Msg<sys::msg::MsgAccel>::myid);
  return;
}



/* 0x0016745c Java_com_bbb_btr_BTRLib_setAdFreePurchased */

void Java_com_bbb_btr_BTRLib_setAdFreePurchased(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  int local_28;
  undefined **local_24;
  undefined4 local_20;
  int local_1c [2];
  
  if (DAT_0023cb20 != 0) {
    if ((int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) < 0) {
      SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0xd4] = param_3 != 0;
    }
    else {
      iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      if (iVar1 != 0) {
        PersistentData::PersistentData
                  ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                     PersistentData::~PersistentData + 1,&DAT_0023c000);
      }
      SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0xd4] = param_3 != 0;
      if (((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1) == 0) &&
         (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
         iVar1 != 0)) {
        PersistentData::PersistentData
                  ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                     PersistentData::~PersistentData + 1,&DAT_0023c000);
      }
    }
    PersistentData::save
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
    FUN_001ec568(&local_28,"title_menu",auStack_30);
    local_20 = 0;
    local_24 = &PTR__MsgLoadMenuContext_1_002366b8;
    FUN_001ebff0(local_1c,&local_28);
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric
              ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_24,
               Msg<sys::msg::MsgLoadMenuContext>::myid);
    local_24 = &PTR__MsgLoadMenuContext_1_002366b8;
    FUN_001eb408(local_1c[0] + -0xc,auStack_2c);
    FUN_001eb408(local_28 + -0xc,(MsgBase *)&local_24);
  }
  return;
}



/* 0x00167af0 Java_com_bbb_btr_BTRLib_buyCurrency */

void Java_com_bbb_btr_BTRLib_buyCurrency
               (int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  int local_24;
  
  uVar1 = (**(code **)(*param_1 + 0x2a4))(param_1,param_3,0);
  if (DAT_0023cb20 != 0) {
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
    FUN_001ec568((string *)&local_24,uVar1,auStack_2c);
    store::StoreBase::BuyItem
              ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
               (string *)&local_24,param_4);
    FUN_001eb408(local_24 + -0xc,auStack_28);
    (**(code **)(*param_1 + 0x2a8))(param_1,param_3,uVar1);
  }
  return;
}


