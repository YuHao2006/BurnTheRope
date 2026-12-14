/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x00166b84 JNI_OnLoad */

undefined4 JNI_OnLoad(undefined4 param_1)

{
  DAT_00245b18 = param_1;
  return 0x10006;
}



/* 0x0016787c Java_com_bbb_btr_BTRLib_isJniInititalized */

bool Java_com_bbb_btr_BTRLib_isJniInititalized(int param_1)

{
  return DAT_00245b20 != 0 && DAT_00245b20 == param_1;
}



/* 0x00167898 Java_com_bbb_btr_BTRLib_initGL */

void Java_com_bbb_btr_BTRLib_initGL(_JNIEnv *param_1)

{
  int iVar1;
  
  iVar1 = validEnvironment(param_1);
  if (iVar1 != 0) {
    sys::EngineAndroid::Resume
              ((EngineAndroid *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x60))
              (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4,DAT_00245b34,DAT_00245b38,
               DAT_00245b2c,DAT_00245b30);
    sys::EngineBase::ClearTickTime
              ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  }
  return;
}



/* 0x001678e0 Java_com_bbb_btr_BTRLib_tick */

void Java_com_bbb_btr_BTRLib_tick(_JNIEnv *param_1)

{
  int iVar1;
  
  iVar1 = validEnvironment(param_1);
  if (iVar1 != 0) {
    if (DAT_00245b40 != '\0') {
      iVar1 = sys::EngineAndroid::ResumePartial
                        ((EngineAndroid *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4),
                         true);
      if (iVar1 != 0) {
        return;
      }
      (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x60))
                (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4,DAT_00245b34,DAT_00245b38,
                 DAT_00245b2c,DAT_00245b30);
      sys::EngineBase::ClearTickTime
                ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
      DAT_00245b40 = '\0';
    }
    (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x1c))
              (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
    sys::EngineBase::Tick((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    sys::EngineBase::RenderScreen
              ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  }
  return;
}



/* 0x00167960 Java_com_bbb_btr_BTRLib_kill */

void Java_com_bbb_btr_BTRLib_kill(_JNIEnv *param_1)

{
  int iVar1;
  
  iVar1 = validEnvironment(param_1);
  if (iVar1 != 0) {
    sys::KillEngine();
    resetEnvironment(param_1);
  }
  return;
}



/* 0x00167978 Java_com_bbb_btr_BTRLib_getAdFreePurchased */

undefined1 Java_com_bbb_btr_BTRLib_getAdFreePurchased(void)

{
  undefined1 uVar1;
  int iVar2;
  
  if (DAT_00245b20 == 0) {
    uVar1 = 0;
  }
  else {
    if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
       iVar2 != 0)) {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_00245000);
    }
    uVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0xd4];
  }
  return uVar1;
}



/* 0x00168998 Java_com_bbb_btr_BTRLib_init */

void Java_com_bbb_btr_BTRLib_init
               (_JNIEnv *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
               float param_6,float param_7)

{
  int iVar1;
  char *__s;
  size_t sVar2;
  undefined4 uVar3;
  
  if ((DAT_00245b20 != (_JNIEnv *)0x0) && (DAT_00245b20 != param_1)) {
    sys::KillEngine();
    resetEnvironment(param_1);
  }
  iVar1 = validEnvironment(param_1);
  if (iVar1 == 0) {
    DAT_00245b20 = param_1;
    DAT_00245b1c = (**(code **)(*(int *)param_1 + 0x54))(param_1,param_2);
    determineViewSize(param_4,param_5,param_6,param_7);
    determineOrientation();
    __s = (char *)(**(code **)(*(int *)param_1 + 0x2a4))(param_1,param_3,0);
    if (__s != (char *)0x0) {
      sVar2 = strlen(__s);
      FUN_001ee974(&DAT_00245b44,__s,sVar2);
      sys::File::loadArchive(__s);
      (**(code **)(*(int *)param_1 + 0x2a8))(param_1,param_3,__s);
    }
    ConfigGame();
    uVar3 = 0x1e0;
    iVar1 = __aeabi_fcmpge(DAT_00245b28,0x3fc00000);
    sys::InitEngine(0,0,2,0x140,uVar3,iVar1 != 0);
    (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x60))
              (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4,DAT_00245b34,DAT_00245b38,
               DAT_00245b2c,DAT_00245b30);
    preloadSounds(DAT_00245b44);
    sys::EngineBase::ClearTickTime
              ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  }
  else {
    determineViewSize(param_4,param_5,param_6,param_7);
    determineOrientation();
    (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x60))
              (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4,DAT_00245b34,DAT_00245b38,
               DAT_00245b2c,DAT_00245b30);
  }
  return;
}



/* 0x00168af8 Java_com_bbb_btr_BTRLib_pause */

void Java_com_bbb_btr_BTRLib_pause(_JNIEnv *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  MsgReceiver *pMVar2;
  undefined **local_24;
  uint local_20;
  char local_1c;
  char local_1b;
  
  iVar1 = validEnvironment(param_1);
  if ((iVar1 != 0) && (local_20 = (uint)DAT_00245b40, local_20 == 0)) {
    if (param_3 != 0) {
      pMVar2 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
      local_24 = &PTR__MsgBackground_1_00241b20;
      checkAndroidCurrentThread();
      MsgReceiver::SendGeneric(pMVar2,(MsgBase *)&local_24,Msg<sys::msg::MsgBackground>::myid);
    }
    local_20 = *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 4);
    if (local_20 == 0) {
      local_1c = '\x01' - (param_3 == 0);
      pMVar2 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
      local_1b = '\x01' - (param_4 == 0);
      local_24 = &PTR__MsgPause_1_00241ae0;
      checkAndroidCurrentThread();
      MsgReceiver::SendGeneric(pMVar2,(MsgBase *)&local_24,Msg<sys::msg::MsgPause>::myid);
    }
  }
  return;
}



/* 0x00168bbc Java_com_bbb_btr_BTRLib_touchDown */

void Java_com_bbb_btr_BTRLib_touchDown
               (_JNIEnv *param_1,undefined4 param_2,float param_3,float param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  float local_30;
  float local_2c;
  undefined **local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_30 = param_4;
  local_2c = param_3;
  iVar1 = validEnvironment(param_1);
  if ((iVar1 != 0) && (uVar3 = (uint)DAT_00245b40, uVar3 == 0)) {
    transformTouchPoints(&local_2c,&local_30);
    iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
    uVar2 = __fixsfsi(local_2c);
    local_1c = __fixsfsi(local_30);
    local_28 = &PTR__MsgTouchDown_1_002419e0;
    local_24 = uVar3;
    local_20 = uVar2;
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric
              ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_28,Msg<sys::msg::MsgTouchDown>::myid)
    ;
  }
  return;
}



/* 0x00168c38 Java_com_bbb_btr_BTRLib_touchUp */

void Java_com_bbb_btr_BTRLib_touchUp
               (_JNIEnv *param_1,undefined4 param_2,float param_3,float param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  float local_30;
  float local_2c;
  undefined **local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_30 = param_4;
  local_2c = param_3;
  iVar1 = validEnvironment(param_1);
  if ((iVar1 != 0) && (uVar3 = (uint)DAT_00245b40, uVar3 == 0)) {
    transformTouchPoints(&local_2c,&local_30);
    iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
    uVar2 = __fixsfsi(local_2c);
    local_1c = __fixsfsi(local_30);
    local_28 = &PTR__MsgTouchUp_1_00241a20;
    local_24 = uVar3;
    local_20 = uVar2;
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric
              ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_28,Msg<sys::msg::MsgTouchUp>::myid);
  }
  return;
}



/* 0x00168cb4 Java_com_bbb_btr_BTRLib_touchMove */

void Java_com_bbb_btr_BTRLib_touchMove
               (_JNIEnv *param_1,undefined4 param_2,float param_3,float param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  float local_30;
  float local_2c;
  undefined **local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_30 = param_4;
  local_2c = param_3;
  iVar1 = validEnvironment(param_1);
  if ((iVar1 != 0) && (uVar3 = (uint)DAT_00245b40, uVar3 == 0)) {
    transformTouchPoints(&local_2c,&local_30);
    iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
    uVar2 = __fixsfsi(local_2c);
    local_1c = __fixsfsi(local_30);
    local_28 = &PTR__MsgTouchDrag_1_00241a60;
    local_24 = uVar3;
    local_20 = uVar2;
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric
              ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_28,Msg<sys::msg::MsgTouchDrag>::myid)
    ;
  }
  return;
}



/* 0x00168d30 Java_com_bbb_btr_BTRLib_accel */

void Java_com_bbb_btr_BTRLib_accel
               (_JNIEnv *param_1,undefined4 param_2,float param_3,float param_4,float param_5)

{
  int iVar1;
  uint uVar2;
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
  if ((iVar1 != 0) && (uVar2 = (uint)DAT_00245b40, uVar2 == 0)) {
    transformAccel(local_2c,&local_30,&param_5);
    iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
    local_24 = &PTR__MsgAccel_1_00241aa0;
    local_14 = param_5;
    local_1c = local_2c[0];
    local_18 = local_30;
    local_20 = uVar2;
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric
              ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_24,Msg<sys::msg::MsgAccel>::myid);
  }
  return;
}



/* 0x00168da8 Java_com_bbb_btr_BTRLib_setAdFreePurchased */

void Java_com_bbb_btr_BTRLib_setAdFreePurchased(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [20];
  
  if (DAT_00245b20 == 0) {
    return;
  }
  if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1) == 0) {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_00245000);
    }
    SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0xd4] = '\x01' - (param_3 == 0);
    if (((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1) == 0) &&
       (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
       iVar1 != 0)) {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_00245000);
    }
  }
  else {
    SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0xd4] = '\x01' - (param_3 == 0);
  }
  PersistentData::save();
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_28,"title_menu",auStack_30);
}



/* 0x001693ec Java_com_bbb_btr_BTRLib_buyCurrency */

void Java_com_bbb_btr_BTRLib_buyCurrency(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_2c [8];
  undefined1 auStack_24 [4];
  
  uVar1 = (**(code **)(*param_1 + 0x2a4))(param_1,param_3,0);
  if (DAT_00245b20 == 0) {
    return;
  }
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar2 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar2 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_00245000);
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_24,uVar1,auStack_2c);
}


