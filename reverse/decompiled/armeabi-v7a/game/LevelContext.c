/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x00154fb4 game::LevelContext::gotMsgTouchDrag */

/* game::LevelContext::gotMsgTouchDrag(sys::msg::MsgTouchDrag const&) */

void __thiscall game::LevelContext::gotMsgTouchDrag(LevelContext *this,MsgTouchDrag *param_1)

{
  cursorX_ = *(undefined4 *)(param_1 + 8);
  cursorY_ = *(undefined4 *)(param_1 + 0xc);
  this[0x1b8] = (LevelContext)0x1;
  return;
}



/* 0x00154fdc game::LevelContext::gotMsgHideTutorial */

/* game::LevelContext::gotMsgHideTutorial(sys::msg::MsgHideTutorial const&) */

void game::LevelContext::gotMsgHideTutorial(MsgHideTutorial *param_1)

{
  *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + 1;
  return;
}



/* 0x00154fe8 game::LevelContext::GotMsgPopupTextResult */

/* game::LevelContext::GotMsgPopupTextResult(sys::msg::MsgPopupTextResult const&) */

MsgPopupTextResult * game::LevelContext::GotMsgPopupTextResult(MsgPopupTextResult *param_1)

{
  return param_1;
}



/* 0x00154fec game::LevelContext::DragControls::gotMsgTouchUp */

/* game::LevelContext::DragControls::gotMsgTouchUp(sys::msg::MsgTouchUp const&) */

void game::LevelContext::DragControls::gotMsgTouchUp(MsgTouchUp *param_1)

{
  if (param_1[0xd] != (MsgTouchUp)0x0) {
    param_1[0xd] = (MsgTouchUp)0x0;
  }
  return;
}



/* 0x00155038 game::LevelContext::gotMsgButtonOnEnter */

/* game::LevelContext::gotMsgButtonOnEnter(sys::msg::MsgButtonOnEnterGlobal const&) */

void __thiscall
game::LevelContext::gotMsgButtonOnEnter(LevelContext *this,MsgButtonOnEnterGlobal *param_1)

{
  int iVar1;
  
  iVar1 = FUN_001eb22c(param_1 + 8,"pauseButton");
  if ((iVar1 == 0) || (iVar1 = FUN_001eb22c(param_1 + 8,"checkbox_speedup"), iVar1 == 0)) {
    cursorOnButton_ = 1;
    return;
  }
  return;
}



/* 0x00155074 game::LevelContext::gotMsgButtonOnExit */

/* game::LevelContext::gotMsgButtonOnExit(sys::msg::MsgButtonOnExitGlobal const&) */

void __thiscall
game::LevelContext::gotMsgButtonOnExit(LevelContext *this,MsgButtonOnExitGlobal *param_1)

{
  int iVar1;
  
  iVar1 = FUN_001eb22c(param_1 + 8,"pauseButton");
  if ((iVar1 == 0) || (iVar1 = FUN_001eb22c(param_1 + 8,"checkbox_speedup"), iVar1 == 0)) {
    cursorOnButton_ = 0;
    return;
  }
  return;
}



/* 0x001550b0 game::LevelContext::gotMsgAnalog */

/* game::LevelContext::gotMsgAnalog(sys::msg::MsgAnalog const&) */

void __thiscall game::LevelContext::gotMsgAnalog(LevelContext *this,MsgAnalog *param_1)

{
  float fVar1;
  
  if ((*(char *)(*(int *)(this + 0xc) + 0x11) == '\0') && (this[0x10a] == (LevelContext)0x0)) {
    *(undefined4 *)(this + 0xe8) = 0;
    fVar1 = 2.0;
    if (this[0x158] == (LevelContext)0x0) {
      fVar1 = 1.5;
    }
    *(float *)(this + 0xe8) = -(*(float *)(param_1 + 8) * fVar1);
  }
  return;
}



/* 0x001550e8 game::LevelContext::DragControls::gotMsgTouchDown */

/* game::LevelContext::DragControls::gotMsgTouchDown(sys::msg::MsgTouchDown const&) */

void __thiscall
game::LevelContext::DragControls::gotMsgTouchDown(DragControls *this,MsgTouchDown *param_1)

{
  uint in_fpscr;
  undefined4 uVar1;
  
  if ((this[0x28] != (DragControls)0x0) && (this[0xd] == (DragControls)0x0)) {
    this[0xd] = (DragControls)0x1;
    uVar1 = VectorSignedToFloat(*(undefined4 *)(param_1 + 8),(byte)(in_fpscr >> 0x16) & 3);
    *(undefined4 *)(this + 0x10) = uVar1;
    uVar1 = VectorSignedToFloat(*(undefined4 *)(param_1 + 0xc),(byte)(in_fpscr >> 0x16) & 3);
    *(undefined4 *)(this + 0x14) = uVar1;
  }
  return;
}



/* 0x00155128 game::LevelContext::DragControls::gotMsgTouchDrag */

/* game::LevelContext::DragControls::gotMsgTouchDrag(sys::msg::MsgTouchDrag const&) */

void __thiscall
game::LevelContext::DragControls::gotMsgTouchDrag(DragControls *this,MsgTouchDrag *param_1)

{
  byte bVar1;
  uint in_fpscr;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  if (this[0xd] != (DragControls)0x0) {
    fVar9 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 8),(byte)(in_fpscr >> 0x16) & 3);
    fVar3 = (float)VectorSignedToFloat(*(undefined4 *)
                                        (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x90),
                                       (byte)(in_fpscr >> 0x16) & 3);
    fVar3 = fVar9 - fVar3 * 0.5;
    fVar8 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0xc),(byte)(in_fpscr >> 0x16) & 3);
    fVar4 = (float)VectorSignedToFloat(*(undefined4 *)
                                        (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x94),
                                       (byte)(in_fpscr >> 0x16) & 3);
    fVar4 = fVar8 - fVar4 * 0.5;
    fVar10 = SQRT(fVar3 * fVar3 + fVar4 * fVar4);
    uVar2 = in_fpscr & 0xfffffff | (uint)(fVar10 < 50.0) << 0x1f | (uint)(fVar10 == 50.0) << 0x1e;
    bVar1 = (byte)(uVar2 >> 0x18);
    if (!(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == NAN(fVar10)) {
      fVar7 = fVar9 - *(float *)(this + 0x10);
      fVar8 = fVar8 - *(float *)(this + 0x14);
      fVar5 = SQRT(fVar7 * fVar7 + fVar8 * fVar8);
      fVar3 = -((fVar4 / fVar10) * (fVar7 / fVar5)) + (fVar8 / fVar5) * (fVar3 / fVar10);
      fVar4 = ABS(fVar3);
      uVar2 = in_fpscr & 0xfffffff | (uint)(fVar4 < 0.3) << 0x1f | (uint)(fVar4 == 0.3) << 0x1e;
      bVar1 = (byte)(uVar2 >> 0x18);
      if (!(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == NAN(fVar4)) {
        *(float *)(this + 0x24) = *(float *)(this + 0x24) - fVar5 * 0.0043982295 * fVar3;
        fVar9 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 8),(byte)(uVar2 >> 0x16) & 3);
      }
    }
    *(float *)(this + 0x10) = fVar9;
    uVar6 = VectorSignedToFloat(*(undefined4 *)(param_1 + 0xc),(byte)(uVar2 >> 0x16) & 3);
    *(undefined4 *)(this + 0x14) = uVar6;
  }
  return;
}



/* 0x00155380 game::LevelContext::gotMsgAdClicked */

/* game::LevelContext::gotMsgAdClicked(sys::msg::MsgAdClicked const&) */

void game::LevelContext::gotMsgAdClicked(MsgAdClicked *param_1)

{
  MsgAdClicked MVar1;
  MsgReceiver *this;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c;
  undefined **local_28;
  uint local_24;
  int local_20;
  int local_1c [2];
  
  if ((((param_1[0x108] == (MsgAdClicked)0x0) && (*(char *)(*(int *)(param_1 + 0xc) + 0x10) == '\0')
       ) && (*(int *)(param_1 + 0xec) == 0)) && (MVar1 = param_1[0x10a], (byte)MVar1 == 0)) {
    this = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
    FUN_001ec568(&local_2c,"pauseButton",auStack_34);
    local_28 = &PTR__MsgButtonPressedGlobal_1_00237618;
    local_24 = (uint)(byte)MVar1;
    FUN_001ebff0(&local_20,&local_2c);
    FUN_001ec568(local_1c,"MsgButtonPressed",auStack_30);
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric(this,(MsgBase *)&local_28,Msg<sys::msg::MsgButtonPressedGlobal>::myid);
    local_28 = &PTR__MsgButtonPressedGlobal_1_00237618;
    FUN_001eb408(local_1c[0] + -0xc,auStack_30);
    FUN_001eb408(local_20 + -0xc,auStack_30);
    FUN_001eb408(local_2c + -0xc,(MsgBase *)&local_28);
  }
  return;
}



/* 0x00155470 game::LevelContext::gotMsgAccel */

/* game::LevelContext::gotMsgAccel(sys::msg::MsgAccel const&) */

void __thiscall game::LevelContext::gotMsgAccel(LevelContext *this,MsgAccel *param_1)

{
  undefined8 uVar1;
  int iVar2;
  uint uVar3;
  float extraout_r0;
  uint in_fpscr;
  float __x;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f < 0) ||
     (iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
     iVar2 == 0)) {
    iVar2 = PersistentData::dragControls();
  }
  else {
    PersistentData::PersistentData
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                 PersistentData::~PersistentData + 1,&DAT_0023c000);
    iVar2 = PersistentData::dragControls();
  }
  if (iVar2 != 0) {
    return;
  }
  uVar1 = *(undefined8 *)(this + 0xe0);
  uVar3 = (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0xb8))
                    (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  fVar6 = *(float *)(param_1 + 8);
  iVar2 = *(int *)(this + 0xdc);
  *(float *)(this + iVar2 * 4 + 0x7c) = -fVar6;
  *(undefined4 *)(this + iVar2 * 4 + 0x9c) = *(undefined4 *)(param_1 + 0xc);
  *(uint *)(this + iVar2 * 4 + 0xbc) = uVar3;
  *(int *)(this + 0xdc) = (iVar2 + 1) % 8;
  if ((uVar3 < *(uint *)(this + 0xbc)) || (0x15e < uVar3 - *(uint *)(this + 0xbc))) {
    fVar5 = 0.0;
    iVar2 = 0;
    __x = fVar5;
  }
  else {
    fVar5 = *(float *)(this + 0x7c);
    iVar2 = 1;
    __x = *(float *)(this + 0x9c);
  }
  if (*(uint *)(this + 0xc0) <= uVar3) {
    if (uVar3 - *(uint *)(this + 0xc0) < 0x15f) {
      iVar2 = iVar2 + 1;
      fVar5 = fVar5 + *(float *)(this + 0x80);
      __x = __x + *(float *)(this + 0xa0);
    }
  }
  if (*(uint *)(this + 0xc4) <= uVar3) {
    if (uVar3 - *(uint *)(this + 0xc4) < 0x15f) {
      iVar2 = iVar2 + 1;
      fVar5 = fVar5 + *(float *)(this + 0x84);
      __x = __x + *(float *)(this + 0xa4);
    }
  }
  if (*(uint *)(this + 200) <= uVar3) {
    if (uVar3 - *(uint *)(this + 200) < 0x15f) {
      iVar2 = iVar2 + 1;
      fVar5 = fVar5 + *(float *)(this + 0x88);
      __x = __x + *(float *)(this + 0xa8);
    }
  }
  if (*(uint *)(this + 0xcc) <= uVar3) {
    if (uVar3 - *(uint *)(this + 0xcc) < 0x15f) {
      iVar2 = iVar2 + 1;
      fVar5 = fVar5 + *(float *)(this + 0x8c);
      __x = __x + *(float *)(this + 0xac);
    }
  }
  if (*(uint *)(this + 0xd0) <= uVar3) {
    if (uVar3 - *(uint *)(this + 0xd0) < 0x15f) {
      iVar2 = iVar2 + 1;
      fVar5 = fVar5 + *(float *)(this + 0x90);
      __x = __x + *(float *)(this + 0xb0);
    }
  }
  if (*(uint *)(this + 0xd4) <= uVar3) {
    if (uVar3 - *(uint *)(this + 0xd4) < 0x15f) {
      iVar2 = iVar2 + 1;
      fVar5 = fVar5 + *(float *)(this + 0x94);
      __x = __x + *(float *)(this + 0xb4);
    }
  }
  if ((uVar3 < *(uint *)(this + 0xd8)) || (0x15e < uVar3 - *(uint *)(this + 0xd8))) {
    fVar4 = 1.0;
    if (iVar2 == 0) goto LAB_0016564e;
  }
  else {
    fVar5 = fVar5 + *(float *)(this + 0x98);
    iVar2 = iVar2 + 1;
    __x = __x + *(float *)(this + 0xb8);
  }
  fVar4 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
LAB_0016564e:
  fVar5 = fVar5 / fVar4;
  fVar4 = __x / fVar4;
  *(float *)(this + 0xe0) = fVar5;
  *(float *)(this + 0xe4) = fVar4;
  if ((((float)uVar1 != fVar5) || ((float)((ulonglong)uVar1 >> 0x20) != fVar4)) &&
     ((1e-05 < ABS(fVar5) || (1e-05 < ABS(fVar4))))) {
    atan2f(-fVar6,__x);
    *(float *)(this + 0x78) = extraout_r0 + 1.5707964;
    return;
  }
  return;
}



/* 0x001557a0 game::LevelContext::DragControls::~DragControls */

/* game::LevelContext::DragControls::~DragControls() */

DragControls * __thiscall game::LevelContext::DragControls::~DragControls(DragControls *this)

{
  DragControls *pDVar1;
  DragControls *pDVar2;
  DragControls *pDVar3;
  
  *(undefined ***)this = &PTR__MsgListener_1_002352f0;
  MsgListener::StopAllListening((MsgListener *)this);
  pDVar1 = this + 4;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  pDVar2 = *(DragControls **)pDVar1;
  if (*(DragControls **)pDVar1 != pDVar1) {
    while( true ) {
      pDVar3 = *(DragControls **)pDVar2;
      operator_delete(pDVar2);
      if (pDVar3 == pDVar1) break;
      pDVar2 = pDVar3;
    }
  }
  return this;
}



/* 0x00155800 game::LevelContext::DragControls::~DragControls */

/* game::LevelContext::DragControls::~DragControls() */

DragControls * __thiscall game::LevelContext::DragControls::~DragControls(DragControls *this)

{
  DragControls *pDVar1;
  DragControls *pDVar2;
  DragControls *pDVar3;
  
  *(undefined ***)this = &PTR__MsgListener_1_002352f0;
  MsgListener::StopAllListening((MsgListener *)this);
  pDVar1 = this + 4;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  pDVar2 = *(DragControls **)pDVar1;
  if (*(DragControls **)pDVar1 != pDVar1) {
    while( true ) {
      pDVar3 = *(DragControls **)pDVar2;
      operator_delete(pDVar2);
      if (pDVar3 == pDVar1) break;
      pDVar2 = pDVar3;
    }
  }
  operator_delete(this);
  return this;
}



/* 0x001558f0 game::LevelContext::findSpriteData */

/* game::LevelContext::findSpriteData(rootMenu&, char const*, menuSprite*&) */

void __thiscall
game::LevelContext::findSpriteData
          (LevelContext *this,rootMenu *param_1,char *param_2,menuSprite **param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  menuSprite *pmVar4;
  
  iVar2 = 0;
  *param_3 = (menuSprite *)0x0;
  iVar1 = *(int *)(param_1 + 0x18);
  if ((*(int *)(param_1 + 0x1c) - iVar1 >> 2) * 0x3cf3cf3d != 0) {
    uVar3 = 0;
    do {
      pmVar4 = (menuSprite *)(iVar1 + iVar2);
      uVar3 = uVar3 + 1;
      iVar1 = FUN_001eb22c(pmVar4 + 0x44,param_2);
      iVar2 = iVar2 + 0x54;
      if (iVar1 == 0) {
        *param_3 = pmVar4;
        return;
      }
      iVar1 = *(int *)(param_1 + 0x18);
    } while (uVar3 < (uint)((*(int *)(param_1 + 0x1c) - iVar1 >> 2) * 0x3cf3cf3d));
  }
  return;
}



/* 0x00155948 game::LevelContext::convertInputCoord */

/* game::LevelContext::convertInputCoord(float&, float&) */

void __thiscall
game::LevelContext::convertInputCoord(LevelContext *this,float *param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  uint in_fpscr;
  float extraout_s0;
  float fVar4;
  float extraout_s0_00;
  
  iVar2 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if ((iVar2 == 4) && (this[0x108] != (LevelContext)0x0)) {
    iVar2 = *(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x90) / 2;
    iVar1 = *(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x94) / 2;
    fVar4 = (float)(iVar2 + -0xbe);
    VectorSignedToFloat(fVar4,(byte)(in_fpscr >> 0x16) & 3);
    VectorSignedToFloat(iVar1 + 0x14,(byte)(in_fpscr >> 0x16) & 3);
    VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  }
  else {
    VectorSignedToFloat(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x90) / 2,
                        (byte)(in_fpscr >> 0x16) & 3);
    VectorSignedToFloat(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x94) / 2,
                        (byte)(in_fpscr >> 0x16) & 3);
    fVar4 = extraout_s0;
  }
  fVar4 = cosf(fVar4);
  fVar4 = sinf(fVar4);
  fVar4 = (float)LevelScale::un_posx(fVar4);
  fVar3 = (float)LevelScale::un_posy(extraout_s0_00);
  *param_1 = fVar4;
  *param_2 = fVar3;
  return;
}



/* 0x00155a4c game::LevelContext::isLiteGameComplete */

/* game::LevelContext::isLiteGameComplete() */

bool __thiscall game::LevelContext::isLiteGameComplete(LevelContext *this)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 0;
  uVar3 = 0;
  while( true ) {
    if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
       iVar1 != 0)) {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_0023c000);
    }
    if ((uint)((int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._56_4_ -
                    SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._52_4_) >> 3) <=
        uVar2) break;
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
                       ,uVar2);
    if (iVar1 != 0) {
      uVar3 = uVar2;
    }
    uVar2 = uVar2 + 1;
  }
  if (uVar3 == *(uint *)(this + 0xf4)) {
    return **(float **)(this + 0x6c) <= *(float *)(*(int *)(this + 0xc) + 4);
  }
  return false;
}



/* 0x00155b44 game::LevelContext::isFullGameComplete */

/* game::LevelContext::isFullGameComplete() */

bool __thiscall game::LevelContext::isFullGameComplete(LevelContext *this)

{
  int iVar1;
  int iVar2;
  
  if (**(float **)(this + 0x6c) <= *(float *)(*(int *)(this + 0xc) + 4)) {
    iVar2 = *(int *)(this + 0xf4);
    if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
       iVar1 != 0)) {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_0023c000);
    }
    return iVar2 == ((int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._56_4_ -
                          SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._52_4_) >> 3)
                    + -2;
  }
  return false;
}



/* 0x00155bd8 game::LevelContext::isLevelComplete */

/* game::LevelContext::isLevelComplete() */

LevelContext __thiscall game::LevelContext::isLevelComplete(LevelContext *this)

{
  LevelContext LVar1;
  int iVar2;
  uint in_fpscr;
  float fVar3;
  
  LVar1 = this[0x10b];
  if (LVar1 == (LevelContext)0x0) {
    return *(LevelContext *)(*(int *)(this + 0xc) + 0x10);
  }
  iVar2 = *(int *)(this + 0xc);
  fVar3 = (float)VectorSignedToFloat((int)*(float *)(iVar2 + 8),(byte)(in_fpscr >> 0x16) & 3);
  if ((fVar3 == *(float *)(iVar2 + 0xc)) ||
     (LVar1 = *(LevelContext *)(iVar2 + 0x10), LVar1 != (LevelContext)0x0)) {
    return LVar1;
  }
  return (LevelContext)(*(float *)(this + 0x114) == 0.0);
}



/* 0x00155c24 game::LevelContext::speedup */

/* game::LevelContext::speedup(bool) */

void game::LevelContext::speedup(bool param_1)

{
  int in_r1;
  float in_s0;
  
  Global_IsSpeedUp = (undefined1)in_r1;
  if (in_r1 == 0) {
    *(undefined1 *)(param_1 + 0x158) = 0;
    return;
  }
  sys::audio::Sound::Play("audio/sfx/speed_up_flame.wav",in_s0);
  *(undefined1 *)(param_1 + 0x158) = 1;
  return;
}



/* 0x00155c54 game::LevelContext::gotMsgTouchUp */

/* game::LevelContext::gotMsgTouchUp(sys::msg::MsgTouchUp const&) */

void game::LevelContext::gotMsgTouchUp(MsgTouchUp *param_1)

{
  int iVar1;
  int *piVar2;
  EntityMenu *this;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  int local_1c [2];
  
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
  if (iVar1 == 0) {
    if ((param_1[0x158] != (MsgTouchUp)0x0) &&
       (this = *(EntityMenu **)(param_1 + 0xf8), this != (EntityMenu *)0x0)) {
      FUN_001ec568((string *)local_1c,"checkbox_speedup",auStack_24);
      piVar2 = (int *)sys::menu::EntityMenu::getElementByName(this,(string *)local_1c);
      FUN_001eb408(local_1c[0] + -0xc,auStack_20);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x3c))(piVar2);
      }
    }
    speedup(SUB41(param_1,0));
  }
  return;
}



/* 0x00155d18 game::LevelContext::gotMsgKeyDown */

/* game::LevelContext::gotMsgKeyDown(sys::msg::MsgKeyDown const&) */

void __thiscall game::LevelContext::gotMsgKeyDown(LevelContext *this,MsgKeyDown *param_1)

{
  int *piVar1;
  int iVar2;
  EntityMenu *this_00;
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  int local_14;
  
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 4) {
    *(undefined4 *)(this + 0xe8) = 0xbf800000;
  }
  else if (iVar2 == 5) {
    *(undefined4 *)(this + 0xe8) = 0x3f800000;
  }
  else if (iVar2 != 6) {
    if (iVar2 == 1) {
      if ((((this[0x10b] == (LevelContext)0x0) && (this[0x158] == (LevelContext)0x0)) &&
          (*(char *)(*(int *)(this + 0xc) + 0x10) == '\0')) &&
         ((this[0x108] == (LevelContext)0x0 && (*(int *)(this + 0xec) == 0)))) {
        iVar2 = sys::EngineBase::GetPlatform
                          ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
        if (iVar2 != 3) {
          this_00 = *(EntityMenu **)(this + 0xf8);
          FUN_001ec568((string *)&local_14,"checkbox_speedup",auStack_1c);
          piVar1 = (int *)sys::menu::EntityMenu::getElementByName(this_00,(string *)&local_14);
          FUN_001eb408(local_14 + -0xc,auStack_18);
          if ((piVar1 != (int *)0x0) && (this[0x158] == (LevelContext)0x0)) {
            (**(code **)(*piVar1 + 0x3c))(piVar1);
          }
        }
        speedup(SUB41(this,0));
      }
    }
    else if (iVar2 == 8) {
      *(undefined4 *)(*(int *)(this + 0xc) + 4) = 0x42c80000;
      **(undefined4 **)(this + 0xc) = 0;
      *(undefined4 *)(*(int *)(this + 0xc) + 0xc) = 0;
      *(undefined4 *)(*(int *)(this + 0xc) + 8) = 0;
      *(undefined1 *)(*(int *)(this + 0xc) + 0x10) = 1;
      *(undefined4 *)(this + 0xec) = 0;
      return;
    }
  }
  return;
}



/* 0x00155e0c game::LevelContext::gotMsgKeyUp */

/* game::LevelContext::gotMsgKeyUp(sys::msg::MsgKeyUp const&) */

void __thiscall game::LevelContext::gotMsgKeyUp(LevelContext *this,MsgKeyUp *param_1)

{
  int *piVar1;
  int iVar2;
  EntityMenu *this_00;
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  int local_14;
  
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 4) {
    this[0x1ba] = (LevelContext)0x0;
    if (this[0x1b9] != (LevelContext)0x0) {
      *(undefined4 *)(this + 0xe8) = 0xbf800000;
      return;
    }
  }
  else {
    if (iVar2 != 5) {
      if (iVar2 != 1) {
        return;
      }
      iVar2 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
      if (iVar2 != 3) {
        this_00 = *(EntityMenu **)(this + 0xf8);
        FUN_001ec568((string *)&local_14,"checkbox_speedup",auStack_1c);
        piVar1 = (int *)sys::menu::EntityMenu::getElementByName(this_00,(string *)&local_14);
        FUN_001eb408(local_14 + -0xc,auStack_18);
        if ((piVar1 != (int *)0x0) && (this[0x158] != (LevelContext)0x0)) {
          (**(code **)(*piVar1 + 0x3c))(piVar1);
        }
      }
      speedup(SUB41(this,0));
      return;
    }
    this[0x1b9] = (LevelContext)0x0;
    if (this[0x1ba] != (LevelContext)0x0) {
      *(undefined4 *)(this + 0xe8) = 0x3f800000;
      return;
    }
  }
  *(undefined4 *)(this + 0xe8) = 0;
  return;
}



/* 0x00155ed0 game::LevelContext::DragControls::Enable */

/* game::LevelContext::DragControls::Enable(bool) */

void __thiscall game::LevelContext::DragControls::Enable(DragControls *this,bool param_1)

{
  this[0x28] = (DragControls)param_1;
  return;
}



/* 0x00155ed8 game::LevelContext::PauseGameWithoutMenu */

/* game::LevelContext::PauseGameWithoutMenu(bool) */

void __thiscall game::LevelContext::PauseGameWithoutMenu(LevelContext *this,bool param_1)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if ((param_1) || (this[0x10c] == (LevelContext)0x0)) {
    this[0x10a] = (LevelContext)param_1;
    *(bool *)(Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance + 0x5c) = param_1;
    DragControls::Enable((DragControls *)(this + 0x1c4),(bool)((byte)this[0x10a] ^ 1));
    puVar3 = *(undefined4 **)(*(int *)(this + 0xc) + 0x54);
    if (puVar3 != *(undefined4 **)(*(int *)(this + 0xc) + 0x58)) {
      do {
        puVar5 = puVar3 + 1;
        if (this[0x10a] == (LevelContext)0x0) {
LAB_00165f14:
          iVar1 = sys::audio::Sound::IsPaused((Sound *)*puVar3);
          bVar2 = false;
          if (iVar1 != 0) {
LAB_00165f20:
            sys::audio::Sound::Pause((Sound *)*puVar3,bVar2);
          }
          puVar4 = *(undefined4 **)(*(int *)(this + 0xc) + 0x58);
        }
        else {
          iVar1 = sys::audio::Sound::IsPlaying((Sound *)*puVar3);
          bVar2 = true;
          if (iVar1 != 0) goto LAB_00165f20;
          if (this[0x10a] == (LevelContext)0x0) goto LAB_00165f14;
          puVar4 = *(undefined4 **)(*(int *)(this + 0xc) + 0x58);
        }
        puVar3 = puVar5;
        if (puVar5 == puVar4) {
          return;
        }
      } while( true );
    }
  }
  return;
}



/* 0x00155f68 game::LevelContext::hasBannerAds */

/* game::LevelContext::hasBannerAds() */

undefined4 game::LevelContext::hasBannerAds(void)

{
  return 0;
}



/* 0x00155f6c game::LevelContext::hideBannerAds */

/* game::LevelContext::hideBannerAds() */

void game::LevelContext::hideBannerAds(void)

{
  return;
}



/* 0x00155f70 game::LevelContext::showBannerAds */

/* game::LevelContext::showBannerAds() */

void game::LevelContext::showBannerAds(void)

{
  return;
}



/* 0x001560b0 game::LevelContext::postBugs */

/* game::LevelContext::postBugs() */

void __thiscall game::LevelContext::postBugs(LevelContext *this)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint in_fpscr;
  uint uVar5;
  float fVar6;
  float fVar7;
  
  iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  fVar7 = 100.0;
  iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar4 = Singleton<Game>::_GetHiddenPtr()::_instance;
  fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 4),
                                     (byte)(in_fpscr >> 0x16) & 3);
  fVar6 = *(float *)(*(int *)(iVar3 + 0x70) + 0xbc) + fVar6 * 1.6666666;
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar6 == 100.0) << 0x1e;
  uVar5 = uVar1 | (uint)(100.0 <= fVar6) << 0x1d;
  if ((bool)((byte)(uVar5 >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) {
    fVar6 = fVar7;
  }
  *(float *)(*(int *)(iVar2 + 0x70) + 0xbc) = fVar6;
  Game::setPostAchievement(iVar4);
  iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar4 = Singleton<Game>::_GetHiddenPtr()::_instance;
  fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 4),
                                     (byte)(uVar5 >> 0x16) & 3);
  fVar6 = *(float *)(*(int *)(iVar3 + 0x70) + 0xb4) + fVar6 * 2.5;
  uVar1 = uVar5 & 0xfffffff | (uint)(fVar6 == 100.0) << 0x1e;
  uVar5 = uVar1 | (uint)(100.0 <= fVar6) << 0x1d;
  if ((bool)((byte)(uVar5 >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) {
    fVar6 = fVar7;
  }
  *(float *)(*(int *)(iVar2 + 0x70) + 0xb4) = fVar6;
  Game::setPostAchievement(iVar4);
  iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar4 = Singleton<Game>::_GetHiddenPtr()::_instance;
  fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 4),
                                     (byte)(uVar5 >> 0x16) & 3);
  fVar6 = *(float *)(*(int *)(iVar3 + 0x70) + 0xac) + fVar6 * 5.0;
  uVar1 = uVar5 & 0xfffffff | (uint)(fVar6 == 100.0) << 0x1e;
  uVar5 = uVar1 | (uint)(100.0 <= fVar6) << 0x1d;
  if ((bool)((byte)(uVar5 >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) {
    fVar6 = fVar7;
  }
  *(float *)(*(int *)(iVar2 + 0x70) + 0xac) = fVar6;
  Game::setPostAchievement(iVar4);
  iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar4 = Singleton<Game>::_GetHiddenPtr()::_instance;
  fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 8),
                                     (byte)(uVar5 >> 0x16) & 3);
  fVar6 = *(float *)(*(int *)(iVar3 + 0x70) + 0xd4) + fVar6 * 3.3333333;
  uVar1 = uVar5 & 0xfffffff | (uint)(fVar6 == 100.0) << 0x1e;
  uVar5 = uVar1 | (uint)(100.0 <= fVar6) << 0x1d;
  if ((bool)((byte)(uVar5 >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) {
    fVar6 = fVar7;
  }
  *(float *)(*(int *)(iVar2 + 0x70) + 0xd4) = fVar6;
  Game::setPostAchievement(iVar4);
  iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar4 = Singleton<Game>::_GetHiddenPtr()::_instance;
  fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 8),
                                     (byte)(uVar5 >> 0x16) & 3);
  fVar6 = *(float *)(*(int *)(iVar3 + 0x70) + 0xcc) + fVar6 * 5.0;
  uVar1 = uVar5 & 0xfffffff | (uint)(fVar6 == 100.0) << 0x1e;
  uVar5 = uVar1 | (uint)(100.0 <= fVar6) << 0x1d;
  if ((bool)((byte)(uVar5 >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) {
    fVar6 = fVar7;
  }
  *(float *)(*(int *)(iVar2 + 0x70) + 0xcc) = fVar6;
  Game::setPostAchievement(iVar4);
  iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar4 = Singleton<Game>::_GetHiddenPtr()::_instance;
  fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 8),
                                     (byte)(uVar5 >> 0x16) & 3);
  fVar6 = *(float *)(*(int *)(iVar3 + 0x70) + 0xc4) + fVar6 * 10.0;
  uVar1 = uVar5 & 0xfffffff | (uint)(fVar6 == 100.0) << 0x1e;
  uVar5 = uVar1 | (uint)(100.0 <= fVar6) << 0x1d;
  if ((bool)((byte)(uVar5 >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) {
    fVar6 = fVar7;
  }
  *(float *)(*(int *)(iVar2 + 0x70) + 0xc4) = fVar6;
  Game::setPostAchievement(iVar4);
  iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar4 = Singleton<Game>::_GetHiddenPtr()::_instance;
  fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 0xc),
                                     (byte)(uVar5 >> 0x16) & 3);
  fVar6 = *(float *)(*(int *)(iVar3 + 0x70) + 0xec) + fVar6 * 3.3333333;
  uVar1 = uVar5 & 0xfffffff | (uint)(fVar6 == 100.0) << 0x1e;
  uVar5 = uVar1 | (uint)(100.0 <= fVar6) << 0x1d;
  if ((bool)((byte)(uVar5 >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) {
    fVar6 = fVar7;
  }
  *(float *)(*(int *)(iVar2 + 0x70) + 0xec) = fVar6;
  Game::setPostAchievement(iVar4);
  iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar4 = Singleton<Game>::_GetHiddenPtr()::_instance;
  fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 0xc),
                                     (byte)(uVar5 >> 0x16) & 3);
  fVar6 = *(float *)(*(int *)(iVar3 + 0x70) + 0xe4) + fVar6 * 5.0;
  uVar1 = uVar5 & 0xfffffff | (uint)(fVar6 == 100.0) << 0x1e;
  uVar5 = uVar1 | (uint)(100.0 <= fVar6) << 0x1d;
  if ((bool)((byte)(uVar5 >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) {
    fVar6 = fVar7;
  }
  *(float *)(*(int *)(iVar2 + 0x70) + 0xe4) = fVar6;
  Game::setPostAchievement(iVar4);
  iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar4 = Singleton<Game>::_GetHiddenPtr()::_instance;
  fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 0xc),
                                     (byte)(uVar5 >> 0x16) & 3);
  fVar6 = *(float *)(*(int *)(iVar3 + 0x70) + 0xdc) + fVar6 * 10.0;
  uVar1 = uVar5 & 0xfffffff | (uint)(fVar6 == 100.0) << 0x1e;
  uVar5 = uVar1 | (uint)(100.0 <= fVar6) << 0x1d;
  if ((bool)((byte)(uVar5 >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) {
    fVar6 = fVar7;
  }
  *(float *)(*(int *)(iVar2 + 0x70) + 0xdc) = fVar6;
  Game::setPostAchievement(iVar4);
  iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar4 = Singleton<Game>::_GetHiddenPtr()::_instance;
  fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 0x10),
                                     (byte)(uVar5 >> 0x16) & 3);
  fVar6 = *(float *)(*(int *)(iVar3 + 0x70) + 0x11c) + fVar6 * 3.3333333;
  uVar1 = uVar5 & 0xfffffff | (uint)(fVar6 == 100.0) << 0x1e;
  uVar5 = uVar1 | (uint)(100.0 <= fVar6) << 0x1d;
  if ((bool)((byte)(uVar5 >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) {
    fVar6 = fVar7;
  }
  *(float *)(*(int *)(iVar2 + 0x70) + 0x11c) = fVar6;
  Game::setPostAchievement(iVar4);
  iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar4 = Singleton<Game>::_GetHiddenPtr()::_instance;
  fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 0x10),
                                     (byte)(uVar5 >> 0x16) & 3);
  fVar6 = *(float *)(*(int *)(iVar3 + 0x70) + 0x114) + fVar6 * 5.0;
  uVar1 = uVar5 & 0xfffffff | (uint)(fVar6 == 100.0) << 0x1e;
  uVar5 = uVar1 | (uint)(100.0 <= fVar6) << 0x1d;
  if ((bool)((byte)(uVar5 >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) {
    fVar6 = fVar7;
  }
  *(float *)(*(int *)(iVar2 + 0x70) + 0x114) = fVar6;
  Game::setPostAchievement(iVar4);
  iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar4 = Singleton<Game>::_GetHiddenPtr()::_instance;
  fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 0x10),
                                     (byte)(uVar5 >> 0x16) & 3);
  fVar6 = *(float *)(*(int *)(iVar3 + 0x70) + 0x10c) + fVar6 * 10.0;
  uVar1 = uVar5 & 0xfffffff | (uint)(fVar6 == 100.0) << 0x1e;
  uVar5 = uVar1 | (uint)(100.0 <= fVar6) << 0x1d;
  if ((bool)((byte)(uVar5 >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) {
    fVar6 = fVar7;
  }
  *(float *)(*(int *)(iVar2 + 0x70) + 0x10c) = fVar6;
  Game::setPostAchievement(iVar4);
  iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar4 = Singleton<Game>::_GetHiddenPtr()::_instance;
  fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 0x14),
                                     (byte)(uVar5 >> 0x16) & 3);
  fVar6 = *(float *)(*(int *)(iVar3 + 0x70) + 0x134) + fVar6 * 3.3333333;
  uVar1 = uVar5 & 0xfffffff | (uint)(fVar6 == 100.0) << 0x1e;
  uVar5 = uVar1 | (uint)(100.0 <= fVar6) << 0x1d;
  if ((bool)((byte)(uVar5 >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) {
    fVar6 = fVar7;
  }
  *(float *)(*(int *)(iVar2 + 0x70) + 0x134) = fVar6;
  Game::setPostAchievement(iVar4);
  iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar4 = Singleton<Game>::_GetHiddenPtr()::_instance;
  fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 0x14),
                                     (byte)(uVar5 >> 0x16) & 3);
  fVar6 = *(float *)(*(int *)(iVar3 + 0x70) + 300) + fVar6 * 5.0;
  uVar1 = uVar5 & 0xfffffff | (uint)(fVar6 == 100.0) << 0x1e;
  uVar5 = uVar1 | (uint)(100.0 <= fVar6) << 0x1d;
  if ((bool)((byte)(uVar5 >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) {
    fVar6 = fVar7;
  }
  *(float *)(*(int *)(iVar2 + 0x70) + 300) = fVar6;
  Game::setPostAchievement(iVar4);
  iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar4 = Singleton<Game>::_GetHiddenPtr()::_instance;
  fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 0x14),
                                     (byte)(uVar5 >> 0x16) & 3);
  fVar6 = *(float *)(*(int *)(iVar3 + 0x70) + 0x124) + fVar6 * 10.0;
  uVar1 = uVar5 & 0xfffffff | (uint)(fVar6 == 100.0) << 0x1e;
  uVar5 = uVar1 | (uint)(100.0 <= fVar6) << 0x1d;
  if ((bool)((byte)(uVar5 >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) {
    fVar6 = fVar7;
  }
  *(float *)(*(int *)(iVar2 + 0x70) + 0x124) = fVar6;
  Game::setPostAchievement(iVar4);
  iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar4 = Singleton<Game>::_GetHiddenPtr()::_instance;
  fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 0x18),
                                     (byte)(uVar5 >> 0x16) & 3);
  fVar6 = *(float *)(*(int *)(iVar3 + 0x70) + 0x14c) + fVar6 * 3.3333333;
  uVar1 = uVar5 & 0xfffffff | (uint)(fVar6 == 100.0) << 0x1e;
  uVar5 = uVar1 | (uint)(100.0 <= fVar6) << 0x1d;
  if ((bool)((byte)(uVar5 >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) {
    fVar6 = fVar7;
  }
  *(float *)(*(int *)(iVar2 + 0x70) + 0x14c) = fVar6;
  Game::setPostAchievement(iVar4);
  iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar4 = Singleton<Game>::_GetHiddenPtr()::_instance;
  fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 0x18),
                                     (byte)(uVar5 >> 0x16) & 3);
  fVar6 = *(float *)(*(int *)(iVar3 + 0x70) + 0x144) + fVar6 * 5.0;
  uVar1 = uVar5 & 0xfffffff | (uint)(fVar6 == 100.0) << 0x1e;
  uVar5 = uVar1 | (uint)(100.0 <= fVar6) << 0x1d;
  if ((bool)((byte)(uVar5 >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) {
    fVar6 = fVar7;
  }
  *(float *)(*(int *)(iVar2 + 0x70) + 0x144) = fVar6;
  Game::setPostAchievement(iVar4);
  iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar4 = Singleton<Game>::_GetHiddenPtr()::_instance;
  fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 0x18),
                                     (byte)(uVar5 >> 0x16) & 3);
  fVar6 = *(float *)(*(int *)(iVar3 + 0x70) + 0x13c) + fVar6 * 10.0;
  uVar1 = uVar5 & 0xfffffff | (uint)(fVar6 == 100.0) << 0x1e;
  uVar5 = uVar1 | (uint)(100.0 <= fVar6) << 0x1d;
  if ((bool)((byte)(uVar5 >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) {
    fVar6 = fVar7;
  }
  *(float *)(*(int *)(iVar2 + 0x70) + 0x13c) = fVar6;
  Game::setPostAchievement(iVar4);
  iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar4 = Singleton<Game>::_GetHiddenPtr()::_instance;
  fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(this + 0xc) + 0x50),
                                     (byte)(uVar5 >> 0x16) & 3);
  fVar6 = fVar6 * 20.0;
  uVar1 = uVar5 & 0xfffffff | (uint)(fVar6 == 100.0) << 0x1e;
  uVar5 = uVar1 | (uint)(100.0 <= fVar6) << 0x1d;
  if ((bool)((byte)(uVar5 >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) {
    fVar6 = fVar7;
  }
  *(float *)(*(int *)(iVar2 + 0x70) + 0xa4) = fVar6;
  Game::setPostAchievement(iVar4);
  iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar4 = Singleton<Game>::_GetHiddenPtr()::_instance;
  fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(this + 0xc) + 0x50),
                                     (byte)(uVar5 >> 0x16) & 3);
  fVar6 = fVar6 * 25.0;
  uVar1 = uVar5 & 0xfffffff | (uint)(fVar6 == 100.0) << 0x1e;
  uVar5 = uVar1 | (uint)(100.0 <= fVar6) << 0x1d;
  if ((bool)((byte)(uVar5 >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) {
    fVar6 = fVar7;
  }
  *(float *)(*(int *)(iVar2 + 0x70) + 0x9c) = fVar6;
  Game::setPostAchievement(iVar4);
  iVar4 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  fVar7 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(this + 0xc) + 0x50),
                                     (byte)(uVar5 >> 0x16) & 3);
  fVar6 = 100.0;
  if (fVar7 * 33.333336 <= 100.0) {
    fVar6 = fVar7 * 33.333336;
  }
  *(float *)(*(int *)(iVar4 + 0x70) + 0x94) = fVar6;
  Game::setPostAchievement(Singleton<Game>::_GetHiddenPtr()::_instance);
  return;
}



/* 0x001565c4 game::LevelContext::gotMsgTouchDown */

/* game::LevelContext::gotMsgTouchDown(sys::msg::MsgTouchDown const&) */

void game::LevelContext::gotMsgTouchDown(MsgTouchDown *param_1)

{
  uint uVar1;
  byte bVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  int in_r1;
  EntityMenu *this;
  uint in_fpscr;
  uint uVar6;
  float in_s0;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float fVar7;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  if ((param_1[0x108] != (MsgTouchDown)0x0) &&
     (iVar4 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
     in_s0 = extraout_s0, iVar4 == 3)) {
    return;
  }
  fVar7 = (float)VectorSignedToFloat(*(undefined4 *)(in_r1 + 8),(byte)(in_fpscr >> 0x16) & 3);
  fVar3 = (float)UIScale::x(in_s0);
  uVar6 = in_fpscr & 0xfffffff;
  if (fVar7 < fVar3) {
    fVar7 = (float)VectorSignedToFloat(*(undefined4 *)(in_r1 + 0xc),(byte)(uVar6 >> 0x16) & 3);
    fVar3 = (float)UIScale::y(fVar3);
    uVar1 = uVar6 & 0xfffffff | (uint)(fVar7 < fVar3) << 0x1f | (uint)(fVar7 == fVar3) << 0x1e;
    uVar6 = uVar1 | (uint)(NAN(fVar7) || NAN(fVar3)) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar6 >> 0x1c) & 1)) {
      return;
    }
  }
  if (param_1[0x10a] != (MsgTouchDown)0x0) {
    return;
  }
  if (*(float *)(param_1 + 0x154) != 0.0) {
    return;
  }
  local_28 = (float)VectorSignedToFloat(*(undefined4 *)(in_r1 + 8),
                                        (byte)((uVar6 & 0xfffffff) >> 0x16) & 3);
  local_24 = (float)VectorSignedToFloat(*(undefined4 *)(in_r1 + 0xc),
                                        (byte)((uVar6 & 0xfffffff) >> 0x16) & 3);
  convertInputCoord((LevelContext *)param_1,&local_28,&local_24);
  if (*(int *)(param_1 + 0xec) == 0) {
LAB_00166636:
    if ((((param_1[0x10b] == (MsgTouchDown)0x0) && (param_1[0x158] == (MsgTouchDown)0x0)) &&
        (*(char *)(*(int *)(param_1 + 0xc) + 0x10) == '\0')) &&
       ((param_1[0x108] == (MsgTouchDown)0x0 && (*(int *)(param_1 + 0xec) == 0)))) {
      SingletonStatic<PersistentData>::_GetHiddenPtr();
      iVar4 = PersistentData::dragControls();
      if (iVar4 == 0) {
        if ((param_1[0x158] == (MsgTouchDown)0x0) &&
           (this = *(EntityMenu **)(param_1 + 0xf8), this != (EntityMenu *)0x0)) {
          FUN_001ec568((string *)&local_20,"checkbox_speedup",auStack_30);
          piVar5 = (int *)sys::menu::EntityMenu::getElementByName(this,(string *)&local_20);
          FUN_001eb408((int)local_20 + -0xc,auStack_2c);
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 0x3c))(piVar5);
          }
        }
        speedup(SUB41(param_1,0));
      }
    }
    return;
  }
  local_20 = local_28;
  local_1c = local_24;
  iVar4 = Level::lightRope(*(Level **)(param_1 + 0xc),(TVector *)&local_20);
  if (iVar4 == 0) goto LAB_00166636;
  *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + -1;
  fVar3 = extraout_s0_00;
  if ((*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') &&
     (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x32) == '\0')) {
    iVar4 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
      piVar5 = (int *)(iVar4 + 0x8c);
    }
    else {
      piVar5 = (int *)(iVar4 + 0x98);
    }
    fVar3 = extraout_s0_01;
    if ((*(int *)(*(int *)(param_1 + 0xf4) * 0x2c + *piVar5 + 0x1c) != 0) &&
       (iVar4 = Game::supportsDarkMode(), fVar3 = extraout_s0_02, iVar4 != 0)) {
      sys::audio::Sound::Play("audio/sfx/lights_out.wav",extraout_s0_02);
      sys::audio::SoundManager::PlayMp3
                (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,
                 "audio/music/dark_mode_ambiance");
      goto LAB_00166720;
    }
  }
  sys::audio::Sound::Play("audio/sfx/startfire.wav",fVar3);
LAB_00166720:
  *(undefined4 *)(param_1 + 0x110) = 0x3f800000;
  return;
}



/* 0x001567ac game::LevelContext::setupMedalsAndWickMan */

/* game::LevelContext::setupMedalsAndWickMan(int) */

void __thiscall game::LevelContext::setupMedalsAndWickMan(LevelContext *this,int param_1)

{
  MenuCurrencyElement *this_00;
  int *piVar1;
  int iVar2;
  float *pfVar3;
  EntityMenu *pEVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  int local_34 [2];
  
  (**(code **)(**(int **)(this + 0x24) + 0x10))(*(int **)(this + 0x24),0);
  pEVar4 = *(EntityMenu **)(this + 0xf8);
  FUN_001ec568((string *)local_34,"currencyEle",auStack_3c);
  this_00 = (MenuCurrencyElement *)
            sys::menu::EntityMenu::getElementByName(pEVar4,(string *)local_34);
  FUN_001eb408(local_34[0] + -0xc,auStack_38);
  if (this_00 != (MenuCurrencyElement *)0x0) {
    (**(code **)(*(int *)this_00 + 0xc))(this_00,1);
    sys::menu::MenuCurrencyElement::setText(this_00,*(int *)(this + 0x1c0));
  }
  if (param_1 == 0) {
    pfVar3 = *(float **)(this + 0x6c);
    fVar8 = *pfVar3;
    fVar7 = pfVar3[1];
    fVar6 = *(float *)(*(int *)(this + 0xc) + 4);
    fVar5 = pfVar3[2];
  }
  else {
    fVar6 = *(float *)(this + 0x118);
    iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
      piVar1 = (int *)(iVar2 + 0x8c);
    }
    else {
      piVar1 = (int *)(iVar2 + 0x98);
    }
    fVar8 = *(float *)(*(int *)(this + 0xf4) * 0x2c + *piVar1 + 0xc);
    iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
      piVar1 = (int *)(iVar2 + 0x8c);
    }
    else {
      piVar1 = (int *)(iVar2 + 0x98);
    }
    fVar7 = *(float *)(*(int *)(this + 0xf4) * 0x2c + *piVar1 + 0x10);
    iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
      piVar1 = (int *)(iVar2 + 0x8c);
    }
    else {
      piVar1 = (int *)(iVar2 + 0x98);
    }
    fVar5 = *(float *)(*(int *)(this + 0xf4) * 0x2c + *piVar1 + 0x14);
  }
  if (fVar5 <= fVar6) {
    pEVar4 = *(EntityMenu **)(this + 0xf8);
    FUN_001ec568((string *)local_34,"goldMedal",auStack_3c);
    piVar1 = (int *)sys::menu::EntityMenu::getElementByName(pEVar4,(string *)local_34);
    FUN_001eb408(local_34[0] + -0xc,auStack_38);
    (**(code **)(*piVar1 + 0xc))(piVar1,1);
    pEVar4 = *(EntityMenu **)(this + 0xf8);
    FUN_001ec568((string *)local_34,"wickmanGoldLeft",auStack_3c);
    piVar1 = (int *)sys::menu::EntityMenu::getElementByName(pEVar4,(string *)local_34);
    FUN_001eb408(local_34[0] + -0xc,auStack_38);
    (**(code **)(*piVar1 + 8))(piVar1,1);
    (**(code **)(*piVar1 + 0xc))(piVar1,1);
    pEVar4 = *(EntityMenu **)(this + 0xf8);
    FUN_001ec568((string *)local_34,"wickmanGoldRight",auStack_3c);
    piVar1 = (int *)sys::menu::EntityMenu::getElementByName(pEVar4,(string *)local_34);
  }
  else if (fVar7 <= fVar6) {
    pEVar4 = *(EntityMenu **)(this + 0xf8);
    FUN_001ec568((string *)local_34,"silverMedal",auStack_3c);
    piVar1 = (int *)sys::menu::EntityMenu::getElementByName(pEVar4,(string *)local_34);
    FUN_001eb408(local_34[0] + -0xc,auStack_38);
    (**(code **)(*piVar1 + 0xc))(piVar1,1);
    pEVar4 = *(EntityMenu **)(this + 0xf8);
    FUN_001ec568((string *)local_34,"wickmanSilverLeft",auStack_3c);
    piVar1 = (int *)sys::menu::EntityMenu::getElementByName(pEVar4,(string *)local_34);
    FUN_001eb408(local_34[0] + -0xc,auStack_38);
    (**(code **)(*piVar1 + 8))(piVar1,1);
    (**(code **)(*piVar1 + 0xc))(piVar1,1);
    pEVar4 = *(EntityMenu **)(this + 0xf8);
    FUN_001ec568((string *)local_34,"wickmanSilverRight",auStack_3c);
    piVar1 = (int *)sys::menu::EntityMenu::getElementByName(pEVar4,(string *)local_34);
  }
  else {
    pEVar4 = *(EntityMenu **)(this + 0xf8);
    if (fVar8 <= fVar6) {
      FUN_001ec568((string *)local_34,"bronzeMedal",auStack_3c);
      piVar1 = (int *)sys::menu::EntityMenu::getElementByName(pEVar4,(string *)local_34);
      FUN_001eb408(local_34[0] + -0xc,auStack_38);
      (**(code **)(*piVar1 + 0xc))(piVar1,1);
      pEVar4 = *(EntityMenu **)(this + 0xf8);
      FUN_001ec568((string *)local_34,"wickmanBronzeLeft",auStack_3c);
      piVar1 = (int *)sys::menu::EntityMenu::getElementByName(pEVar4,(string *)local_34);
      FUN_001eb408(local_34[0] + -0xc,auStack_38);
      (**(code **)(*piVar1 + 8))(piVar1,1);
      (**(code **)(*piVar1 + 0xc))(piVar1,1);
      pEVar4 = *(EntityMenu **)(this + 0xf8);
      FUN_001ec568((string *)local_34,"wickmanBronzeRight",auStack_3c);
      piVar1 = (int *)sys::menu::EntityMenu::getElementByName(pEVar4,(string *)local_34);
    }
    else {
      FUN_001ec568((string *)local_34,"failMedal",auStack_3c);
      piVar1 = (int *)sys::menu::EntityMenu::getElementByName(pEVar4,(string *)local_34);
      FUN_001eb408(local_34[0] + -0xc,auStack_38);
      (**(code **)(*piVar1 + 0xc))(piVar1,1);
      pEVar4 = *(EntityMenu **)(this + 0xf8);
      FUN_001ec568((string *)local_34,"wickmanLoseLeft",auStack_3c);
      piVar1 = (int *)sys::menu::EntityMenu::getElementByName(pEVar4,(string *)local_34);
      FUN_001eb408(local_34[0] + -0xc,auStack_38);
      (**(code **)(*piVar1 + 8))(piVar1,1);
      (**(code **)(*piVar1 + 0xc))(piVar1,1);
      pEVar4 = *(EntityMenu **)(this + 0xf8);
      FUN_001ec568((string *)local_34,"wickmanLoseRight",auStack_3c);
      piVar1 = (int *)sys::menu::EntityMenu::getElementByName(pEVar4,(string *)local_34);
    }
  }
  FUN_001eb408(local_34[0] + -0xc,auStack_38);
  (**(code **)(*piVar1 + 8))(piVar1,1);
  (**(code **)(*piVar1 + 0xc))(piVar1,1);
  return;
}



/* 0x00156b88 game::LevelContext::setupRatingsMenu */

/* game::LevelContext::setupRatingsMenu() */

void __thiscall game::LevelContext::setupRatingsMenu(LevelContext *this)

{
  int iVar1;
  EntityMenu *pEVar2;
  int *piVar3;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  int local_24 [2];
  
  if (*(int **)(this + 0xf8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xf8) + 4))();
    *(undefined4 *)(this + 0xf8) = 0;
  }
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  if ((*(char *)(iVar1 + 0xd4) == '\0') &&
     (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0')) {
    FUN_001ec568((string *)local_24,"xml_bin/rating_menu_lite.bin",auStack_2c);
    pEVar2 = operator_new(0xf8);
    sys::menu::EntityMenu::EntityMenu(pEVar2,(string *)local_24,true,(MenuContext *)0x0);
    *(EntityMenu **)(this + 0xf8) = pEVar2;
    FUN_001eb408(local_24[0] + -0xc,auStack_28);
  }
  else {
    FUN_001ec568((string *)local_24,"xml_bin/rating_menu.bin",auStack_2c);
    pEVar2 = operator_new(0xf8);
    sys::menu::EntityMenu::EntityMenu(pEVar2,(string *)local_24,true,(MenuContext *)0x0);
    *(EntityMenu **)(this + 0xf8) = pEVar2;
    FUN_001eb408(local_24[0] + -0xc,auStack_28);
  }
  DragControls::Enable((DragControls *)(this + 0x1c4),false);
  if ((*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') ||
     (*(float *)(*(int *)(this + 0xc) + 4) < **(float **)(this + 0x6c))) {
    pEVar2 = *(EntityMenu **)(this + 0xf8);
    FUN_001ec568((string *)local_24,"potd_ratetext",auStack_2c);
    piVar3 = (int *)sys::menu::EntityMenu::getElementByName(pEVar2,(string *)local_24);
    FUN_001eb408(local_24[0] + -0xc,auStack_28);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0xc))(piVar3,0);
      (**(code **)(*piVar3 + 8))(piVar3,0);
    }
    pEVar2 = *(EntityMenu **)(this + 0xf8);
    FUN_001ec568((string *)local_24,"starfull_1",auStack_2c);
    piVar3 = (int *)sys::menu::EntityMenu::getElementByName(pEVar2,(string *)local_24);
    FUN_001eb408(local_24[0] + -0xc,auStack_28);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0xc))(piVar3,0);
      (**(code **)(*piVar3 + 8))(piVar3,0);
    }
    pEVar2 = *(EntityMenu **)(this + 0xf8);
    FUN_001ec568((string *)local_24,"starfull_2",auStack_2c);
    piVar3 = (int *)sys::menu::EntityMenu::getElementByName(pEVar2,(string *)local_24);
    FUN_001eb408(local_24[0] + -0xc,auStack_28);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0xc))(piVar3,0);
      (**(code **)(*piVar3 + 8))(piVar3,0);
    }
    pEVar2 = *(EntityMenu **)(this + 0xf8);
    FUN_001ec568((string *)local_24,"starfull_3",auStack_2c);
    piVar3 = (int *)sys::menu::EntityMenu::getElementByName(pEVar2,(string *)local_24);
    FUN_001eb408(local_24[0] + -0xc,auStack_28);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0xc))(piVar3,0);
      (**(code **)(*piVar3 + 8))(piVar3,0);
    }
    pEVar2 = *(EntityMenu **)(this + 0xf8);
    FUN_001ec568((string *)local_24,"starfull_4",auStack_2c);
    piVar3 = (int *)sys::menu::EntityMenu::getElementByName(pEVar2,(string *)local_24);
    FUN_001eb408(local_24[0] + -0xc,auStack_28);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0xc))(piVar3,0);
      (**(code **)(*piVar3 + 8))(piVar3,0);
    }
    pEVar2 = *(EntityMenu **)(this + 0xf8);
    FUN_001ec568((string *)local_24,"starfull_5",auStack_2c);
    piVar3 = (int *)sys::menu::EntityMenu::getElementByName(pEVar2,(string *)local_24);
    FUN_001eb408(local_24[0] + -0xc,auStack_28);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0xc))(piVar3,0);
      (**(code **)(*piVar3 + 8))(piVar3,0);
    }
    pEVar2 = *(EntityMenu **)(this + 0xf8);
    FUN_001ec568((string *)local_24,"starempty1",auStack_2c);
    piVar3 = (int *)sys::menu::EntityMenu::getElementByName(pEVar2,(string *)local_24);
    FUN_001eb408(local_24[0] + -0xc,auStack_28);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0xc))(piVar3,0);
      (**(code **)(*piVar3 + 8))(piVar3,0);
    }
    pEVar2 = *(EntityMenu **)(this + 0xf8);
    FUN_001ec568((string *)local_24,"starempty2",auStack_2c);
    piVar3 = (int *)sys::menu::EntityMenu::getElementByName(pEVar2,(string *)local_24);
    FUN_001eb408(local_24[0] + -0xc,auStack_28);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0xc))(piVar3,0);
      (**(code **)(*piVar3 + 8))(piVar3,0);
    }
    pEVar2 = *(EntityMenu **)(this + 0xf8);
    FUN_001ec568((string *)local_24,"starempty3",auStack_2c);
    piVar3 = (int *)sys::menu::EntityMenu::getElementByName(pEVar2,(string *)local_24);
    FUN_001eb408(local_24[0] + -0xc,auStack_28);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0xc))(piVar3,0);
      (**(code **)(*piVar3 + 8))(piVar3,0);
    }
    pEVar2 = *(EntityMenu **)(this + 0xf8);
    FUN_001ec568((string *)local_24,"starempty4",auStack_2c);
    piVar3 = (int *)sys::menu::EntityMenu::getElementByName(pEVar2,(string *)local_24);
    FUN_001eb408(local_24[0] + -0xc,auStack_28);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0xc))(piVar3,0);
      (**(code **)(*piVar3 + 8))(piVar3,0);
    }
    pEVar2 = *(EntityMenu **)(this + 0xf8);
    FUN_001ec568((string *)local_24,"starempty5",auStack_2c);
    piVar3 = (int *)sys::menu::EntityMenu::getElementByName(pEVar2,(string *)local_24);
    FUN_001eb408(local_24[0] + -0xc,auStack_28);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0xc))(piVar3,0);
      (**(code **)(*piVar3 + 8))(piVar3,0);
    }
  }
  return;
}



/* 0x00156fb4 game::LevelContext::DragControls::init */

/* game::LevelContext::DragControls::init(bool) */

void __thiscall game::LevelContext::DragControls::init(DragControls *this,bool param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  DragControls *pDVar4;
  undefined4 local_64;
  undefined4 local_60;
  code *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  code *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  code *local_3c;
  undefined4 local_38;
  DragControls *local_34;
  code *local_30;
  undefined4 uStack_2c;
  
  this[0xd] = (DragControls)0x0;
  this[0x28] = (DragControls)0x1;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar2 = PersistentData::dragControls();
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  if ((iVar2 != 0) && (!param_1)) {
    pDVar4 = this + 4;
    pvVar3 = operator_new(0x14);
    if (pvVar3 != (void *)0xfffffff8) {
      *(undefined4 *)((int)pvVar3 + 8) = 0;
    }
    FUN_001c8e28(pvVar3,pDVar4);
    local_58 = 0;
    local_5c = gotMsgTouchDown + 1;
    local_30 = gotMsgTouchDown + 1;
    uStack_2c = 0;
    local_34 = this;
    MsgReceiver::AddGeneralListener
              (&local_64,iVar1 + 0x34,this,Msg<sys::msg::MsgTouchDown>::myid,&local_34,pvVar3,0);
    iVar2 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
    *(undefined4 *)((int)pvVar3 + 8) = local_64;
    *(int *)((int)pvVar3 + 0x10) = iVar1 + 0x34;
    *(undefined4 *)((int)pvVar3 + 0xc) = local_60;
    pvVar3 = operator_new(0x14);
    if (pvVar3 != (void *)0xfffffff8) {
      *(undefined4 *)((int)pvVar3 + 8) = 0;
    }
    FUN_001c8e28(pvVar3,pDVar4);
    local_48 = 0;
    local_4c = gotMsgTouchUp + 1;
    uStack_2c = 0;
    local_30 = gotMsgTouchUp + 1;
    local_34 = this;
    MsgReceiver::AddGeneralListener
              (&local_54,iVar2 + 0x34,this,Msg<sys::msg::MsgTouchUp>::myid,&local_34,pvVar3,0);
    iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
    *(undefined4 *)((int)pvVar3 + 0xc) = local_50;
    *(undefined4 *)((int)pvVar3 + 8) = local_54;
    *(int *)((int)pvVar3 + 0x10) = iVar2 + 0x34;
    pvVar3 = operator_new(0x14);
    if (pvVar3 != (void *)0xfffffff8) {
      *(undefined4 *)((int)pvVar3 + 8) = 0;
    }
    FUN_001c8e28(pvVar3,pDVar4);
    local_38 = 0;
    local_3c = gotMsgTouchDrag + 1;
    uStack_2c = 0;
    local_30 = gotMsgTouchDrag + 1;
    local_34 = this;
    MsgReceiver::AddGeneralListener
              (&local_44,iVar1 + 0x34,this,Msg<sys::msg::MsgTouchDrag>::myid,&local_34,pvVar3,0);
    *(int *)((int)pvVar3 + 0x10) = iVar1 + 0x34;
    *(undefined4 *)((int)pvVar3 + 0xc) = local_40;
    *(undefined4 *)((int)pvVar3 + 8) = local_44;
  }
  return;
}



/* 0x0015725c game::LevelContext::addBorderSprites */

/* game::LevelContext::addBorderSprites(float) */

float __thiscall game::LevelContext::addBorderSprites(LevelContext *this,float param_1)

{
  int iVar1;
  int iVar2;
  GfxSprite *pGVar3;
  uint uVar4;
  vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>> *pvVar5;
  float fVar6;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  int local_30;
  GfxSprite *local_2c [2];
  
  if (this[0x108] == (LevelContext)0x0) {
    iVar2 = sys::EngineBase::GetPlatform
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    if ((iVar2 == 4) ||
       (iVar2 = sys::EngineBase::GetPlatform
                          ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
       iVar2 == 3)) {
      FUN_001ec568((string *)&local_30,"gfx/bordersheet",auStack_3c);
      FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
      pGVar3 = operator_new(0xe0);
      sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
      FUN_001eb408((int)local_2c[0] + -0xc,auStack_34);
      FUN_001eb408(local_30 + -0xc,(string *)local_2c);
      (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0,0);
      sys::gfx::GfxSprite::SetMask(pGVar3,0,0,0x400,0x300);
      *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
      local_2c[0] = pGVar3;
      std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
      push_back((vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>
                 *)(this + 0x4c),(string *)local_2c);
      param_1 = (float)sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
    }
    else {
      iVar2 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
      if (iVar2 == 1) {
        iVar2 = hasBannerAds();
        if (iVar2 == 0) {
          FUN_001ec568((string *)&local_30,"gfx/bordersheet",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          pvVar5 = (vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>
                    *)(this + 0x4c);
          FUN_001eb408((int)local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0,0);
          sys::gfx::GfxSprite::SetMask(pGVar3,0,0,0x200,0x4b);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
          FUN_001ec568((string *)&local_30,"gfx/bordersheet",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          FUN_001eb408(local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0,0x42980000);
          sys::gfx::GfxSprite::SetMask(pGVar3,0,0x4f,0x24,0x117);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
          FUN_001ec568((string *)&local_30,"gfx/bordersheet",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          FUN_001eb408(local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0,0x43b18000);
          sys::gfx::GfxSprite::SetMask(pGVar3,0x2d,0x4f,0x19,0x117);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
          FUN_001ec568((string *)&local_30,"gfx/bordersheet",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          FUN_001eb408(local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0,0x441e8000);
          sys::gfx::GfxSprite::SetMask(pGVar3,0x51,0x4f,0x1c,0xf0);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
          FUN_001ec568((string *)&local_30,"gfx/bordersheet",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          FUN_001eb408(local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0,0x445a8000);
          sys::gfx::GfxSprite::SetMask(pGVar3,0,0x16a,0xab,0x96);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
          FUN_001ec568((string *)&local_30,"gfx/bordersheet",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          FUN_001eb408(local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0x432b0000,0x44784000);
          sys::gfx::GfxSprite::SetMask(pGVar3,0xfd,0x196,0x103,0x1f);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
          FUN_001ec568((string *)&local_30,"gfx/bordersheet",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          FUN_001eb408(local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0x43d70000,0x446e0000);
          sys::gfx::GfxSprite::SetMask(pGVar3,0xae,0x1b8,0x152,0x48);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
          FUN_001ec568((string *)&local_30,"gfx/bordersheet",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          FUN_001eb408(local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0x44390000,0x442e0000);
          sys::gfx::GfxSprite::SetMask(pGVar3,0xf4,0x93,0x1c,0x100);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
          FUN_001ec568((string *)&local_30,"gfx/bordersheet",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          FUN_001eb408(local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0x4434c000,0x43d08000);
          sys::gfx::GfxSprite::SetMask(pGVar3,0xae,0x4f,0x2d,0x117);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
          FUN_001ec568((string *)&local_30,"gfx/bordersheet",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          FUN_001eb408(local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0x4438c000,0x430a0000);
          sys::gfx::GfxSprite::SetMask(pGVar3,0x7f,0x4f,0x1d,0x117);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
          FUN_001ec568((string *)&local_30,"gfx/bordersheet",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          FUN_001eb408(local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0x44000000,0);
          sys::gfx::GfxSprite::SetMask(pGVar3,0x100,0x4b,100,0x42);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
          FUN_001ec568((string *)&local_30,"gfx/bordersheet",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          FUN_001eb408(local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0x44190000,0);
          sys::gfx::GfxSprite::SetMask(pGVar3,0x164,0x4b,0x9c,0x8a);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
        }
        else {
          FUN_001ec568((string *)&local_30,"gfx/bordersheetPOTD",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          pvVar5 = (vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>
                    *)(this + 0x4c);
          FUN_001eb408((int)local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0,0x3f800000);
          sys::gfx::GfxSprite::SetMask(pGVar3,0,0,0x200,0x4d);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
          FUN_001ec568((string *)&local_30,"gfx/bordersheetPOTD",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          FUN_001eb408(local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0,0x429c0000);
          sys::gfx::GfxSprite::SetMask(pGVar3,0,0x53,0x24,0xf5);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
          FUN_001ec568((string *)&local_30,"gfx/bordersheetPOTD",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          FUN_001eb408(local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0,0x43a18000);
          sys::gfx::GfxSprite::SetMask(pGVar3,0x2c,0x53,0x19,0xf5);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
          FUN_001ec568((string *)&local_30,"gfx/bordersheetPOTD",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          FUN_001eb408(local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0,0x440e0000);
          sys::gfx::GfxSprite::SetMask(pGVar3,0x53,0x53,0x1c,0xe8);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
          FUN_001ec568((string *)&local_30,"gfx/bordersheetPOTD",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          FUN_001eb408(local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0,0x44464000);
          sys::gfx::GfxSprite::SetMask(pGVar3,0,0x14b,0x9c,0xb0);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
          FUN_001ec568((string *)&local_30,"gfx/bordersheetPOTD",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          FUN_001eb408(local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0x431c0000,0x4460c000);
          sys::gfx::GfxSprite::SetMask(pGVar3,0xcd,0x177,0x133,0x32);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
          FUN_001ec568((string *)&local_30,"gfx/bordersheetPOTD",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          FUN_001eb408(local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0x43d68000,0x44574000);
          sys::gfx::GfxSprite::SetMask(pGVar3,0xae,0x1a9,0x152,0x4b);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
          FUN_001ec568((string *)&local_30,"gfx/bordersheetPOTD",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          FUN_001eb408(local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0x44358000,0x441dc000);
          sys::gfx::GfxSprite::SetMask(pGVar3,0xd2,0x53,0x28,0xf0);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
          FUN_001ec568((string *)&local_30,"gfx/bordersheetPOTD",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          FUN_001eb408(local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0x443a4000,0x43c10000);
          sys::gfx::GfxSprite::SetMask(pGVar3,0xae,0x53,0x23,0xf6);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
          FUN_001ec568((string *)&local_30,"gfx/bordersheetPOTD",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          FUN_001eb408(local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0x44384000,0x430d0000);
          sys::gfx::GfxSprite::SetMask(pGVar3,0x7f,0x53,0x1d,0xf5);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
          FUN_001ec568((string *)&local_30,"gfx/bordersheetPOTD",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          FUN_001eb408(local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0x44000000,0x3f800000);
          sys::gfx::GfxSprite::SetMask(pGVar3,0x100,0x51,100,0x42);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
          FUN_001ec568((string *)&local_30,"gfx/bordersheetPOTD",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          FUN_001eb408(local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0x4418c000,0x3f800000);
          sys::gfx::GfxSprite::SetMask(pGVar3,0x164,0x51,0x9c,0x91);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
        }
      }
      else {
        iVar2 = hasBannerAds();
        if (iVar2 == 0) {
          FUN_001ec568((string *)&local_30,"gfx/bordersheet",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          pvVar5 = (vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>
                    *)(this + 0x4c);
          FUN_001eb408((int)local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0,0);
          sys::gfx::GfxSprite::SetMask(pGVar3,0,0,0xf8,0x20);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
          FUN_001ec568((string *)&local_30,"gfx/bordersheet",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          FUN_001eb408(local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0,0x42000000);
          sys::gfx::GfxSprite::SetMask(pGVar3,0,0x28,0x10,0x80);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
          FUN_001ec568((string *)&local_30,"gfx/bordersheet",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          FUN_001eb408(local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0,0x43200000);
          sys::gfx::GfxSprite::SetMask(pGVar3,0x20,0x28,0x10,0x80);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
          FUN_001ec568((string *)&local_30,"gfx/bordersheet",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          FUN_001eb408(local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0,0x43900000);
          sys::gfx::GfxSprite::SetMask(pGVar3,0x40,0x28,0x10,0x80);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
          FUN_001ec568((string *)&local_30,"gfx/bordersheet",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          FUN_001eb408(local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0,0x43d00000);
          sys::gfx::GfxSprite::SetMask(pGVar3,0,0xb0,0x50,0x40);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
          FUN_001ec568((string *)&local_30,"gfx/bordersheet",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          FUN_001eb408(local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0x42a00000,0x43e80000);
          sys::gfx::GfxSprite::SetMask(pGVar3,0x9f,0xd0,0x60,0x10);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
          FUN_001ec568((string *)&local_30,"gfx/bordersheet",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          FUN_001eb408(local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0x43300000,0x43e80000);
          sys::gfx::GfxSprite::SetMask(pGVar3,0x70,0xf0,0x90,0x10);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
          FUN_001ec568((string *)&local_30,"gfx/bordersheet",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          FUN_001eb408(local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0x43780000,0);
          sys::gfx::GfxSprite::SetMask(pGVar3,0xb8,0x28,0x48,0x40);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
          FUN_001ec568((string *)&local_30,"gfx/bordersheet",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          FUN_001eb408(local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0x43980000,0x42800000);
          sys::gfx::GfxSprite::SetMask(pGVar3,0xa0,0x28,0x10,0x80);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
          FUN_001ec568((string *)&local_30,"gfx/bordersheet",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          FUN_001eb408(local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0x43960000,0x43400000);
          sys::gfx::GfxSprite::SetMask(pGVar3,0x7c,0x28,0x14,0x80);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
          FUN_001ec568((string *)&local_30,"gfx/bordersheet",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          FUN_001eb408(local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0x43960000,0x43a00000);
          sys::gfx::GfxSprite::SetMask(pGVar3,0x5c,0x28,0x14,0x90);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
        }
        else {
          FUN_001ec568((string *)&local_30,"gfx/bordersheetPOTD",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          pvVar5 = (vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>
                    *)(this + 0x4c);
          FUN_001eb408((int)local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0,0);
          sys::gfx::GfxSprite::SetMask(pGVar3,0,0,0xfb,0x22);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
          FUN_001ec568((string *)&local_30,"gfx/bordersheetPOTD",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          FUN_001eb408(local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0,0x42080000);
          sys::gfx::GfxSprite::SetMask(pGVar3,0,0x26,0x11,0x7c);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
          FUN_001ec568((string *)&local_30,"gfx/bordersheetPOTD",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          FUN_001eb408(local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0,0x431e0000);
          sys::gfx::GfxSprite::SetMask(pGVar3,0x17,0x2d,0x10,0x6e);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
          FUN_001ec568((string *)&local_30,"gfx/bordersheetPOTD",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          FUN_001eb408(local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0,0x43860000);
          sys::gfx::GfxSprite::SetMask(pGVar3,0x2b,0x37,0x10,0x5b);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
          FUN_001ec568((string *)&local_30,"gfx/bordersheetPOTD",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          FUN_001eb408(local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0,0x43b38000);
          sys::gfx::GfxSprite::SetMask(pGVar3,0,0xa6,0x59,0x5a);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
          FUN_001ec568((string *)&local_30,"gfx/bordersheetPOTD",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          FUN_001eb408(local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0x42b20000,0x43d18000);
          sys::gfx::GfxSprite::SetMask(pGVar3,0x9e,199,0x62,0xd);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
          FUN_001ec568((string *)&local_30,"gfx/bordersheetPOTD",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          FUN_001eb408(local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0x433b0000,0x43c58000);
          sys::gfx::GfxSprite::SetMask(pGVar3,0x7b,0xd8,0x85,0x25);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
          FUN_001ec568((string *)&local_30,"gfx/bordersheetPOTD",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          FUN_001eb408(local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0x437b0000,0);
          sys::gfx::GfxSprite::SetMask(pGVar3,0xbb,0x24,0x45,0x43);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
          FUN_001ec568((string *)&local_30,"gfx/bordersheetPOTD",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          FUN_001eb408(local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0x43990000,0x42860000);
          sys::gfx::GfxSprite::SetMask(pGVar3,0x45,0x26,0xe,0x74);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
          FUN_001ec568((string *)&local_30,"gfx/bordersheetPOTD",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          FUN_001eb408(local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0x439b0000,0x43370000);
          sys::gfx::GfxSprite::SetMask(pGVar3,0x67,0x26,10,100);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
          FUN_001ec568((string *)&local_30,"gfx/bordersheetPOTD",auStack_3c);
          FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
          pGVar3 = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_30,(string *)local_2c);
          FUN_001eb408(local_2c[0] + -0xc,auStack_34);
          FUN_001eb408(local_30 + -0xc,(string *)local_2c);
          (**(code **)(*(int *)pGVar3 + 8))(pGVar3,0x43960000,0x438d8000);
          sys::gfx::GfxSprite::SetMask(pGVar3,0x7f,0x26,0x14,0x70);
          *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
          local_2c[0] = pGVar3;
          std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
          push_back(pvVar5,(string *)local_2c);
        }
      }
      param_1 = (float)sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_2c);
    }
    iVar2 = *(int *)(this + 0x4c);
    if ((uint)(*(int *)(this + 0x50) - iVar2) >> 2 != 0) {
      uVar4 = 0;
      do {
        iVar1 = uVar4 * 4;
        uVar4 = uVar4 + 1;
        fVar6 = (float)(**(code **)(**(int **)(iVar2 + iVar1) + 0xc))();
        iVar2 = *(int *)(this + 0x4c);
      } while (uVar4 < (uint)(*(int *)(this + 0x50) - iVar2 >> 2));
      return fVar6;
    }
  }
  return param_1;
}



/* 0x00158f98 game::LevelContext::setupUIItem */

/* game::LevelContext::setupUIItem(rootMenu&, menuSprite*&, char const*,
   std::vector<sys::Ref<sys::gfx::GfxSprite>, std::allocator<sys::Ref<sys::gfx::GfxSprite> > >&,
   int, bool, float, float, unsigned char, unsigned char, unsigned char, unsigned char) */

rootMenu *
game::LevelContext::setupUIItem
          (rootMenu *param_1,menuSprite **param_2,char *param_3,vector *param_4,int param_5,
          bool param_6,float param_7,float param_8,uchar param_9,uchar param_10,uchar param_11,
          uchar param_12)

{
  GfxSprite *this;
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint in_fpscr;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  float fVar8;
  undefined3 in_stack_00000005;
  undefined3 in_stack_00000009;
  undefined3 in_stack_00000011;
  undefined3 in_stack_00000015;
  undefined1 in_stack_00000018;
  undefined1 in_stack_0000001c;
  undefined1 in_stack_00000020;
  undefined1 in_stack_00000024;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c [2];
  
  uVar6 = CONCAT44(param_8,param_7);
  if (param_5 != 0) {
    uVar6 = findSpriteData((LevelContext *)param_2,(rootMenu *)param_3,(char *)param_5,
                           (menuSprite **)param_4);
  }
  FUN_001ec568((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(string *)local_2c,&DAT_002141ec,
               auStack_34);
  this = operator_new(0xe0);
  sys::gfx::GfxSprite::GfxSprite(this,*(string **)param_4,(string *)local_2c);
  *(GfxSprite **)param_1 = this;
  if (this != (GfxSprite *)0x0) {
    *(int *)(this + 4) = *(int *)(this + 4) + 1;
  }
  FUN_001eb408(local_2c[0] + -0xc,auStack_30);
  iVar4 = *(int *)param_4;
  sys::gfx::GfxSprite::SetMask
            (*(GfxSprite **)param_1,*(int *)(iVar4 + 0x10),*(int *)(iVar4 + 0x14),
             *(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10),
             *(int *)(iVar4 + 0x1c) - *(int *)(iVar4 + 0x14));
  iVar4 = *(int *)param_4;
  if (*(int *)(iVar4 + 0x28) == 0) {
    iVar3 = *(int *)(iVar4 + 0x18);
    iVar4 = *(int *)(iVar4 + 0x10);
    iVar1 = *(int *)param_1;
    *(undefined1 *)(iVar1 + 0x4d) = 1;
    uVar5 = VectorSignedToFloat(iVar3 - iVar4,(byte)(in_fpscr >> 0x16) & 3);
    *(undefined4 *)(iVar1 + 0xa8) = uVar5;
  }
  else {
    iVar1 = *(int *)param_1;
    uVar5 = VectorSignedToFloat(*(int *)(iVar4 + 0x28),(byte)(in_fpscr >> 0x16) & 3);
    *(undefined1 *)(iVar1 + 0x4d) = 1;
    *(undefined4 *)(iVar1 + 0xa8) = uVar5;
  }
  iVar4 = *(int *)param_4;
  if (*(int *)(iVar4 + 0x28) == 0) {
    iVar1 = *(int *)(iVar4 + 0x1c);
    iVar4 = *(int *)(iVar4 + 0x14);
    iVar3 = *(int *)param_1;
    *(undefined1 *)(iVar3 + 0x4d) = 1;
    uVar5 = VectorSignedToFloat(iVar1 - iVar4,(byte)(in_fpscr >> 0x16) & 3);
    *(undefined4 *)(iVar3 + 0xac) = uVar5;
  }
  else {
    uVar5 = VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x2c),(byte)(in_fpscr >> 0x16) & 3);
    iVar4 = *(int *)param_1;
    *(undefined1 *)(iVar4 + 0x4d) = 1;
    *(undefined4 *)(iVar4 + 0xac) = uVar5;
  }
  uVar5 = VectorSignedToFloat(*(undefined4 *)(*(int *)param_4 + 0x20),(byte)(in_fpscr >> 0x16) & 3);
  uVar7 = VectorSignedToFloat(*(undefined4 *)(*(int *)param_4 + 0x24),(byte)(in_fpscr >> 0x16) & 3);
  (**(code **)(**(int **)param_1 + 8))(*(int **)param_1,uVar5,uVar7);
  iVar4 = *(int *)param_1;
  uVar7 = VectorSignedToFloat(_param_9,(byte)(in_fpscr >> 0x16) & 3);
  uVar5 = *(undefined4 *)(*(int *)param_4 + 8);
  *(undefined1 *)(iVar4 + 0x4d) = 1;
  fVar8 = (float)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
  *(float *)(iVar4 + 0x68) = fVar8 * 3.1415927 * 0.0055555557;
  (**(code **)(**(int **)param_1 + 0xc))(*(int **)param_1,uVar7);
  (**(code **)(**(int **)param_1 + 0x10))(*(int **)param_1,param_10);
  (**(code **)(**(int **)param_1 + 0x28))(*(int **)param_1,_param_11,_param_12);
  (**(code **)(**(int **)param_1 + 0x14))
            (*(int **)param_1,in_stack_00000018,in_stack_0000001c,in_stack_00000020,
             in_stack_00000024);
  piVar2 = *(int **)(_param_6 + 4);
  if (piVar2 == *(int **)(_param_6 + 8)) {
    std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
    _M_insert_aux(_param_6,piVar2,param_1);
  }
  else {
    iVar4 = 0;
    if (piVar2 != (int *)0x0) {
      iVar4 = *(int *)param_1;
      *piVar2 = iVar4;
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      iVar4 = *(int *)(_param_6 + 4);
    }
    *(int *)(_param_6 + 4) = iVar4 + 4;
  }
  return param_1;
}



/* 0x00159188 game::LevelContext::setupPrevNextButtons */

/* game::LevelContext::setupPrevNextButtons(int) */

void __thiscall game::LevelContext::setupPrevNextButtons(LevelContext *this,int param_1)

{
  int *piVar1;
  float *pfVar2;
  PersistentData *this_00;
  StoreBase *this_01;
  int iVar3;
  EntityMenu *pEVar4;
  int iVar5;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  int local_24;
  
  pEVar4 = *(EntityMenu **)(this + 0xf8);
  FUN_001ec568((string *)&local_24,"buyNextLevel",auStack_2c);
  piVar1 = (int *)sys::menu::EntityMenu::getElementByName(pEVar4,(string *)&local_24);
  FUN_001eb408(local_24 + -0xc,auStack_28);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1,0);
    (**(code **)(*piVar1 + 8))(piVar1,0);
  }
  if ((param_1 != 0) || (**(float **)(this + 0x6c) <= *(float *)(*(int *)(this + 0xc) + 4))) {
    iVar5 = *(int *)(this + 0xf4);
    iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
      piVar1 = (int *)(iVar3 + 0x8c);
    }
    else {
      piVar1 = (int *)(iVar3 + 0x98);
    }
    if (iVar5 == (piVar1[1] - *piVar1 >> 2) * -0x45d1745d + -2) goto LAB_001691f0;
    this_00 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
    iVar3 = PersistentData::IsLevelUnlocked(this_00,*(int *)(this + 0xf4) + 1);
    if (iVar3 == 0) goto LAB_001691f0;
    pEVar4 = *(EntityMenu **)(this + 0xf8);
    FUN_001ec568((string *)&local_24,"buyNextLevel",auStack_2c);
    piVar1 = (int *)sys::menu::EntityMenu::getElementByName(pEVar4,(string *)&local_24);
    FUN_001eb408(local_24 + -0xc,auStack_28);
    if (piVar1 == (int *)0x0) goto LAB_0016927a;
    (**(code **)(*piVar1 + 0xc))(piVar1,0);
    (**(code **)(*piVar1 + 8))(piVar1,0);
    if (param_1 == 0) goto LAB_00169280;
  }
  else {
LAB_001691f0:
    pEVar4 = *(EntityMenu **)(this + 0xf8);
    FUN_001ec568((string *)&local_24,"nextLevel",auStack_2c);
    piVar1 = (int *)sys::menu::EntityMenu::getElementByName(pEVar4,(string *)&local_24);
    FUN_001eb408(local_24 + -0xc,auStack_28);
    (**(code **)(*piVar1 + 0xc))(piVar1,0);
    (**(code **)(*piVar1 + 8))(piVar1,0);
    pEVar4 = *(EntityMenu **)(this + 0xf8);
    FUN_001ec568((string *)&local_24,"buyGameButton",auStack_2c);
    piVar1 = (int *)sys::menu::EntityMenu::getElementByName(pEVar4,(string *)&local_24);
    FUN_001eb408(local_24 + -0xc,auStack_28);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))(piVar1,0);
      (**(code **)(*piVar1 + 8))(piVar1,0);
    }
    if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x32) == '\0') {
      if (param_1 != 0) {
LAB_001693a0:
        iVar5 = *(int *)(this + 0xf4);
        iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
          piVar1 = (int *)(iVar3 + 0x8c);
        }
        else {
          piVar1 = (int *)(iVar3 + 0x98);
        }
        if (iVar5 != (piVar1[1] - *piVar1 >> 2) * -0x45d1745d + -2) {
          this_01 = (StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr();
          FUN_001ec568((string *)&local_24,"levels",auStack_2c);
          iVar3 = store::StoreBase::HaveItem(this_01,(string *)&local_24,*(int *)(this + 0xf4) + 1);
          FUN_001eb408(local_24 + -0xc,auStack_28);
          if (iVar3 == 0) {
            pEVar4 = *(EntityMenu **)(this + 0xf8);
            FUN_001ec568((string *)&local_24,"buyNextLevel",auStack_2c);
            piVar1 = (int *)sys::menu::EntityMenu::getElementByName(pEVar4,(string *)&local_24);
          }
          else {
            pEVar4 = *(EntityMenu **)(this + 0xf8);
            FUN_001ec568((string *)&local_24,"nextLevel",auStack_2c);
            piVar1 = (int *)sys::menu::EntityMenu::getElementByName(pEVar4,(string *)&local_24);
          }
          FUN_001eb408(local_24 + -0xc,auStack_28);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 0xc))(piVar1,1);
            (**(code **)(*piVar1 + 8))(piVar1,1);
          }
        }
        goto LAB_0016927a;
      }
      iVar3 = *(int *)(this + 0xc);
      pfVar2 = *(float **)(this + 0x6c);
      if (*pfVar2 <= *(float *)(iVar3 + 4)) goto LAB_001693a0;
    }
    else {
LAB_0016927a:
      if (param_1 != 0) goto LAB_0016936e;
LAB_00169280:
      iVar3 = *(int *)(this + 0xc);
      pfVar2 = *(float **)(this + 0x6c);
    }
    if (*(float *)(iVar3 + 4) < *pfVar2) goto LAB_00169296;
  }
LAB_0016936e:
  if (*(int *)(this + 0xf4) != 0) {
    return;
  }
LAB_00169296:
  pEVar4 = *(EntityMenu **)(this + 0xf8);
  FUN_001ec568((string *)&local_24,"prevLevel",auStack_2c);
  piVar1 = (int *)sys::menu::EntityMenu::getElementByName(pEVar4,(string *)&local_24);
  FUN_001eb408(local_24 + -0xc,auStack_28);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1,0);
    (**(code **)(*piVar1 + 8))(piVar1,0);
  }
  return;
}



/* 0x001594c0 game::LevelContext::tick */

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* game::LevelContext::tick(float) */

void __thiscall game::LevelContext::tick(LevelContext *this,float param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  void *pvVar6;
  EntityMenu *pEVar7;
  undefined4 extraout_r0;
  PersistentData *pPVar8;
  wstring *pwVar9;
  size_t sVar10;
  LevelContext *pLVar11;
  undefined4 extraout_r0_00;
  StoreBase *pSVar12;
  StoreBase *pSVar13;
  int iVar14;
  float in_r1;
  int iVar15;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  char *pcVar16;
  char cVar17;
  Game GVar18;
  uint uVar19;
  int *piVar20;
  undefined4 *puVar21;
  int *piVar22;
  int *piVar23;
  code *pcVar24;
  undefined4 *puVar25;
  float *pfVar26;
  Game *pGVar27;
  Text *pTVar28;
  wchar_t *pwVar29;
  MsgReceiver *this_00;
  uint uVar30;
  bool bVar31;
  uint in_fpscr;
  undefined4 uVar32;
  float extraout_s0;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  undefined4 extraout_s0_03;
  uint extraout_s0_04;
  float extraout_s0_05;
  uint extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  float fVar33;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  uint uVar34;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  double __x;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  float fVar35;
  float fVar36;
  float extraout_s9;
  float fVar37;
  int local_364;
  LevelContext **local_358;
  undefined **local_354;
  int local_328;
  undefined1 *local_324;
  int local_320;
  int local_31c;
  int local_318;
  undefined4 local_314;
  undefined4 local_310;
  code *local_30c;
  undefined4 local_308;
  LevelContext *local_304;
  undefined4 local_300;
  undefined *local_2fc;
  undefined **local_2f8 [7];
  undefined1 auStack_2dc [8];
  int local_2d4;
  undefined **local_2d0 [35];
  LevelContext *local_244;
  code *local_240;
  undefined *local_23c;
  undefined **local_238 [7];
  undefined1 auStack_21c [8];
  int local_214;
  undefined **local_210 [35];
  LevelContext *local_184;
  code *local_180;
  undefined *local_17c;
  undefined **local_178 [2];
  uint auStack_170 [5];
  undefined1 auStack_15c [8];
  int local_154;
  undefined **local_150 [35];
  char acStack_c4 [128];
  int local_44;
  
  local_44 = __stack_chk_guard;
  if ((((this[0x10a] != (LevelContext)0x0) && (this[0x108] == (LevelContext)0x0)) &&
      (iVar2 = *(int *)(this + 0xc), *(char *)(iVar2 + 0x10) == '\0')) &&
     ((*(int *)(this + 0xec) == 0 &&
      (puVar25 = *(undefined4 **)(iVar2 + 0x54),
      *(undefined4 **)(iVar2 + 0x54) != *(undefined4 **)(iVar2 + 0x58))))) {
    do {
      puVar21 = puVar25 + 1;
      iVar2 = sys::audio::Sound::IsPlaying((Sound *)*puVar25);
      param_1 = extraout_s0;
      if (iVar2 != 0) {
        param_1 = (float)sys::audio::Sound::Pause((Sound *)*puVar25,true);
      }
      puVar25 = puVar21;
    } while (*(undefined4 **)(*(int *)(this + 0xc) + 0x58) != puVar21);
  }
  if (this[0x1bb] != (LevelContext)0x0) {
    if (*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x44) == 3) {
      *(undefined4 *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x44) = 0;
      iVar2 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4;
      pcVar24 = *(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x54);
      uVar32 = sys::localization::LocalizationManager::getText
                         (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::
                          _instance,"POTD_RATEGAME_FAIL");
      FUN_001ec568(&local_304,uVar32,&local_31c);
      FUN_001ec568(&local_244,&DAT_002141ec,&local_318);
      FUN_001ec568(&local_184,&DAT_002141ec,&local_314);
      (*pcVar24)(iVar2,&local_304,0,&local_244,&local_184);
    }
    else {
      if (*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x44) != 4) goto LAB_0016951a;
      *(undefined4 *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x44) = 0;
      iVar2 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4;
      pcVar24 = *(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x54);
      uVar32 = sys::localization::LocalizationManager::getText
                         (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::
                          _instance,"POTD_RATEGAME_SUCCESS");
      FUN_001ec568(&local_304,uVar32,&local_31c);
      FUN_001ec568(&local_244,&DAT_002141ec,&local_318);
      FUN_001ec568(&local_184,&DAT_002141ec,&local_314);
      (*pcVar24)(iVar2,&local_304,0,&local_244,&local_184);
    }
    FUN_001eb408(local_184 + -0xc,&local_30c);
    FUN_001eb408(local_244 + -0xc,&local_184);
    param_1 = (float)FUN_001eb408(local_304 + -0xc,&local_184);
    this[0x1bb] = (LevelContext)0x0;
  }
LAB_0016951a:
  if (this[0x120] != (LevelContext)0x0) {
    local_17c = *(undefined **)(this + 0xf4);
    this[0x120] = (LevelContext)0x0;
    local_178[1] = *(undefined ***)(*(int *)(this + 0xc) + 4);
    local_180 = (code *)0x0;
    this_00 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
    local_184 = (LevelContext *)&PTR__MsgLoadLevel_1_00236678;
    uVar19 = (uint)local_178[0] >> 8;
    local_178[0] = (undefined **)CONCAT31((uint3)uVar19 & 0xff0000,1);
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric(this_00,(MsgBase *)&local_184,Msg<sys::msg::MsgLoadLevel>::myid);
    goto LAB_0016a4ba;
  }
  if (this[0x121] != (LevelContext)0x0) {
    this[0x121] = (LevelContext)0x0;
    (**(code **)(**(int **)(this + 0x20) + 0x10))(param_1,*(int **)(this + 0x20),1);
    (**(code **)(**(int **)(this + 0x24) + 0x10))(*(int **)(this + 0x24),1);
    setupRatingsMenu(this);
    setupMedalsAndWickMan(this,1);
    setupPrevNextButtons(this,1);
  }
  SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar2 = PersistentData::dragControls();
  if (iVar2 == 0) {
LAB_0016953c:
    in_fpscr = in_fpscr & 0xfffffff;
    if (*(float *)(this + 0xe8) != 0.0) {
      fVar33 = in_r1 * 3.1415927 * *(float *)(this + 0xe8);
      *(float *)(this + 0x78) = *(float *)(this + 0x78) + fVar33;
      *(float *)(this + 0x1e8) = *(float *)(this + 0x1e8) + fVar33;
    }
  }
  else {
    SingletonStatic<PersistentData>::_GetHiddenPtr();
    iVar2 = PersistentData::dragControls();
    if ((iVar2 != 0) && (*(char *)(*(int *)(this + 0xc) + 0x11) == '\0')) goto LAB_0016953c;
  }
  SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar2 = PersistentData::dragControls();
  if ((iVar2 != 0) && (*(char *)(*(int *)(this + 0xc) + 0x11) == '\0')) {
    fVar33 = *(float *)(this + 0x78);
    *(float *)(this + 0x78) =
         (*(float *)(this + 0x1e8) - fVar33) * 0.48000002 +
         (fVar33 - *(float *)(this + 0x1e8)) * 0.128 + fVar33;
  }
  pGVar27 = Singleton<Game>::_GetHiddenPtr()::_instance;
  if (this[0x10b] == (LevelContext)0x0) {
    if (this[0x158] == (LevelContext)0x0) {
      fVar33 = *(float *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x3c) - in_r1 * 32.0;
      uVar19 = in_fpscr & 0xfffffff | (uint)(fVar33 < 32.0) << 0x1f;
      in_fpscr = uVar19 | (uint)NAN(fVar33) << 0x1c;
      if ((byte)(uVar19 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
        fVar33 = 32.0;
      }
      *(float *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x3c) = fVar33;
      goto LAB_001695d4;
    }
    fVar33 = *(float *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x3c) + in_r1 * 32.0;
    uVar19 = in_fpscr & 0xfffffff | (uint)(fVar33 == 64.0) << 0x1e;
    in_fpscr = uVar19 | (uint)(64.0 <= fVar33) << 0x1d;
    if ((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar19 >> 0x1e,0)) {
      fVar33 = 64.0;
    }
    *(float *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x3c) = fVar33;
    *(undefined4 *)(pGVar27 + 0x20) = *(undefined4 *)(this + 0x78);
    if (*(int *)(this + 0xec) == 0) goto LAB_001698aa;
LAB_001695e2:
    uVar32 = (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0xa4))
                       (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4,1);
    __x = (double)CONCAT44(extraout_s1,uVar32);
  }
  else {
LAB_001695d4:
    *(undefined4 *)(pGVar27 + 0x20) = *(undefined4 *)(this + 0x78);
    if (*(int *)(this + 0xec) != 0) goto LAB_001695e2;
LAB_001698aa:
    iVar2 = isLevelComplete(this);
    if (((iVar2 != 0) || (this[0x10a] != (LevelContext)0x0)) ||
       (*(char *)(*(int *)(this + 0xc) + 0x11) != '\0')) goto LAB_001695e2;
    uVar32 = (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0xa4))
                       (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
    __x = (double)CONCAT44(extraout_s1_10,uVar32);
  }
  if (this[0x10b] == (LevelContext)0x0) {
    fVar33 = *(float *)(*(int *)(this + 0xc) + 4);
    fVar36 = **(float **)(this + 0x6c);
    uVar34 = in_fpscr & 0xfffffff | (uint)(fVar33 < fVar36) << 0x1f;
    uVar19 = uVar34 | (uint)(NAN(fVar33) || NAN(fVar36)) << 0x1c;
    if ((byte)(uVar34 >> 0x1f) == ((byte)(uVar19 >> 0x1c) & 1)) {
      piVar22 = (int *)**(int **)(this + 0x34);
      fVar33 = fVar36;
      if ((char)piVar22[0x17] == '\0') {
        (**(code **)(*piVar22 + 0x10))(piVar22,1);
        fVar36 = (float)(**(code **)(*(int *)**(undefined4 **)(this + 0x40) + 0x10))
                                  ((int *)**(undefined4 **)(this + 0x40),0);
        sys::audio::Sound::Play("audio/sfx/bronze_medal.wav",fVar36);
        goto LAB_00169bf0;
      }
LAB_0016995a:
      uVar19 = uVar19 & 0xfffffff;
      if ((float)piVar22[0x24] != 1.0) {
        fVar36 = (float)piVar22[0x24] - in_r1 * 8.0;
        uVar34 = uVar19 | (uint)(fVar36 < 1.0) << 0x1f;
        uVar19 = uVar34 | (uint)NAN(fVar36) << 0x1c;
        if ((byte)(uVar34 >> 0x1f) != ((byte)(uVar19 >> 0x1c) & 1)) {
          fVar36 = 1.0;
        }
        uVar34 = VectorFloatToUnsigned((4.0 - fVar36) * 63.666668 + 64.0,3);
        (**(code **)(*piVar22 + 0x14))(piVar22,0xff,0xff,0xff,uVar34 & 0xff);
        (**(code **)(*(int *)**(undefined4 **)(this + 0x34) + 0x28))
                  ((int *)**(undefined4 **)(this + 0x34),fVar36,fVar36);
      }
    }
    else {
LAB_00169bf0:
      piVar22 = (int *)**(int **)(this + 0x34);
      if ((char)piVar22[0x17] != '\0') goto LAB_0016995a;
    }
    fVar36 = (float)VectorSignedToFloat(*(undefined4 *)(this + 0x184),(byte)(uVar19 >> 0x16) & 3);
    sys::gfx::GfxSprite::SetMask
              ((GfxSprite *)**(undefined4 **)(this + 0x28),*(int *)(this + 0x16c),
               *(int *)(this + 0x170),(int)(fVar36 * 0.01 * fVar33),*(int *)(this + 0x188));
    fVar33 = *(float *)(*(int *)(this + 0xc) + 4);
    fVar36 = *(float *)(*(int *)(this + 0x6c) + 4);
    uVar34 = uVar19 & 0xfffffff | (uint)(fVar33 < fVar36) << 0x1f;
    uVar19 = uVar34 | (uint)(NAN(fVar33) || NAN(fVar36)) << 0x1c;
    if ((byte)(uVar34 >> 0x1f) == ((byte)(uVar19 >> 0x1c) & 1)) {
      piVar22 = *(int **)(*(int *)(this + 0x34) + 4);
      if ((char)piVar22[0x17] == '\0') {
        (**(code **)(*piVar22 + 0x10))(piVar22,1);
        fVar33 = (float)(**(code **)(**(int **)(*(int *)(this + 0x40) + 4) + 0x10))
                                  (*(int **)(*(int *)(this + 0x40) + 4),0);
        sys::audio::Sound::Play("audio/sfx/silver_medal.wav",fVar33);
        fVar33 = fVar36;
        goto LAB_00169c24;
      }
LAB_00169a22:
      uVar19 = uVar19 & 0xfffffff;
      if ((float)piVar22[0x24] != 1.0) {
        fVar33 = (float)piVar22[0x24] - in_r1 * 8.0;
        uVar34 = uVar19 | (uint)(fVar33 < 1.0) << 0x1f;
        uVar19 = uVar34 | (uint)NAN(fVar33) << 0x1c;
        if ((byte)(uVar34 >> 0x1f) != ((byte)(uVar19 >> 0x1c) & 1)) {
          fVar33 = 1.0;
        }
        uVar34 = VectorFloatToUnsigned((4.0 - fVar33) * 63.666668 + 64.0,3);
        (**(code **)(*piVar22 + 0x14))(piVar22,0xff,0xff,0xff,uVar34 & 0xff);
        (**(code **)(**(int **)(*(int *)(this + 0x34) + 4) + 0x28))
                  (*(int **)(*(int *)(this + 0x34) + 4),fVar33,fVar33);
      }
    }
    else {
LAB_00169c24:
      fVar36 = fVar33;
      piVar22 = *(int **)(*(int *)(this + 0x34) + 4);
      if ((char)piVar22[0x17] != '\0') goto LAB_00169a22;
    }
    fVar33 = (float)VectorSignedToFloat(*(undefined4 *)(this + 0x184),(byte)(uVar19 >> 0x16) & 3);
    sys::gfx::GfxSprite::SetMask
              (*(GfxSprite **)(*(int *)(this + 0x28) + 4),*(int *)(this + 0x16c),
               *(int *)(this + 0x170) + *(int *)(this + 0x188),(int)(fVar33 * 0.01 * fVar36),
               *(int *)(this + 0x188));
    uVar19 = uVar19 & 0xfffffff |
             (uint)(*(float *)(*(int *)(this + 0xc) + 4) < *(float *)(*(int *)(this + 0x6c) + 8)) <<
             0x1f;
    in_fpscr = uVar19 | (uint)(NAN(*(float *)(*(int *)(this + 0xc) + 4)) ||
                              NAN(*(float *)(*(int *)(this + 0x6c) + 8))) << 0x1c;
    if ((byte)(uVar19 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
      piVar22 = *(int **)(*(int *)(this + 0x34) + 8);
      if ((char)piVar22[0x17] == '\0') {
        (**(code **)(*piVar22 + 0x10))(piVar22,1);
        fVar33 = (float)(**(code **)(**(int **)(*(int *)(this + 0x40) + 8) + 0x10))
                                  (*(int **)(*(int *)(this + 0x40) + 8),0);
        sys::audio::Sound::Play("audio/sfx/gold_medal.wav",fVar33);
        goto LAB_00169b06;
      }
LAB_0016abea:
      in_fpscr = in_fpscr & 0xfffffff;
      if ((float)piVar22[0x24] != 1.0) {
        fVar33 = (float)piVar22[0x24] - in_r1 * 8.0;
        uVar19 = in_fpscr | (uint)(fVar33 < 1.0) << 0x1f;
        in_fpscr = uVar19 | (uint)NAN(fVar33) << 0x1c;
        if ((byte)(uVar19 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar33 = 1.0;
        }
        uVar19 = VectorFloatToUnsigned((4.0 - fVar33) * 63.666668 + 64.0,3);
        (**(code **)(*piVar22 + 0x14))(piVar22,0xff,0xff,0xff,uVar19 & 0xff);
        (**(code **)(**(int **)(*(int *)(this + 0x34) + 8) + 0x28))
                  (*(int **)(*(int *)(this + 0x34) + 8),fVar33,fVar33);
      }
    }
    else {
LAB_00169b06:
      piVar22 = *(int **)(*(int *)(this + 0x34) + 8);
      if ((char)piVar22[0x17] != '\0') goto LAB_0016abea;
    }
    fVar33 = (float)VectorSignedToFloat(*(undefined4 *)(this + 0x184),(byte)(in_fpscr >> 0x16) & 3);
    uVar32 = sys::gfx::GfxSprite::SetMask
                       (*(GfxSprite **)(*(int *)(this + 0x28) + 8),*(int *)(this + 0x16c),
                        *(int *)(this + 0x170) + *(int *)(this + 0x188) * 2,
                        (int)(fVar33 * *(float *)(*(int *)(this + 0xc) + 4) * 0.01),
                        *(int *)(this + 0x188));
    __x = (double)CONCAT44(extraout_s1_11,uVar32);
    if (this[0x109] == (LevelContext)0x0) {
      iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      __x = (double)CONCAT44(extraout_s1_12,extraout_s0_00);
      if ((*(uint *)(this + 0xf4) < (uint)(*(int *)(iVar2 + 0x38) - *(int *)(iVar2 + 0x34) >> 3)) &&
         (in_fpscr = in_fpscr & 0xfffffff,
         *(float *)(*(int *)(iVar2 + 0x34) + *(uint *)(this + 0xf4) * 8) != 0.0)) {
        fVar33 = *(float *)(*(int *)(this + 0xc) + 4);
        iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        __x = (double)CONCAT44(extraout_s1_13,extraout_s0_01);
        if (*(uint *)(this + 0xf4) < (uint)(*(int *)(iVar2 + 0x38) - *(int *)(iVar2 + 0x34) >> 3)) {
          fVar36 = *(float *)(*(int *)(iVar2 + 0x34) + *(uint *)(this + 0xf4) * 8);
        }
        else {
          fVar36 = 0.0;
        }
        uVar19 = in_fpscr & 0xfffffff | (uint)(fVar33 < fVar36) << 0x1f |
                 (uint)(fVar33 == fVar36) << 0x1e;
        in_fpscr = uVar19 | (uint)(NAN(fVar33) || NAN(fVar36)) << 0x1c;
        bVar1 = (byte)(uVar19 >> 0x18);
        if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          this[0x109] = (LevelContext)0x1;
          uVar32 = sys::audio::Sound::Play("audio/sfx/new_highscore.wav",extraout_s0_01);
          __x = (double)CONCAT44(extraout_s1_14,uVar32);
        }
      }
    }
  }
  else if (*(int *)(this + 0xec) == 0) {
    in_fpscr = in_fpscr & 0xfffffff;
    if (*(float *)(this + 0x114) == -1.0) {
      iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      __x = (double)CONCAT44(extraout_s1_17,extraout_s0_03);
      if (Singleton<Game>::_GetHiddenPtr()::_instance[0x2f] == (Game)0x0) {
        piVar22 = (int *)(iVar2 + 0x8c);
      }
      else {
        piVar22 = (int *)(iVar2 + 0x98);
      }
      *(undefined4 *)(this + 0x114) =
           *(undefined4 *)(*(int *)(this + 0xf4) * 0x2c + *piVar22 + 0x18);
    }
    else if ((this[0x10a] == (LevelContext)0x0) && (*(char *)(*(int *)(this + 0xc) + 0x10) == '\0'))
    {
      fVar36 = *(float *)(this + 0x114) - in_r1;
      fVar33 = 0.0;
      if (0.0 <= fVar36) {
        *(float *)(this + 0x114) = fVar36;
        fVar33 = fVar36;
      }
      else {
        *(undefined4 *)(this + 0x114) = 0;
      }
      iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      if (Singleton<Game>::_GetHiddenPtr()::_instance[0x2f] == (Game)0x0) {
        piVar22 = (int *)(iVar2 + 0x8c);
      }
      else {
        piVar22 = (int *)(iVar2 + 0x98);
      }
      fVar36 = (float)VectorSignedToFloat(*(undefined4 *)(this + 0x184),(byte)(in_fpscr >> 0x16) & 3
                                         );
      uVar32 = sys::gfx::GfxSprite::SetMask
                         ((GfxSprite *)**(undefined4 **)(this + 0x28),*(int *)(this + 0x16c),
                          *(int *)(this + 0x170),
                          (int)((fVar33 / *(float *)(*(int *)(this + 0xf4) * 0x2c + *piVar22 + 0x18)
                                ) * fVar36),*(int *)(this + 0x188));
      __x = (double)CONCAT44(extraout_s1_16,uVar32);
    }
  }
  if (*(EntityMenu **)(this + 0xf8) != (EntityMenu *)0x0) {
    uVar32 = sys::menu::EntityMenu::tick(*(EntityMenu **)(this + 0xf8),SUB84(__x,0));
    __x = (double)CONCAT44(extraout_s1_00,uVar32);
  }
  if (this[0x10a] == (LevelContext)0x0) {
    iVar2 = *(int *)(this + 0xc);
    cVar17 = *(char *)(iVar2 + 0x10);
    if (cVar17 == '\0') {
      if ((this[0x10b] == (LevelContext)0x0) && (this[0x108] == (LevelContext)0x0)) {
        if (this[0x158] == (LevelContext)0x0) goto LAB_00169634;
        iVar15 = *(int *)(this + 0x104);
        if (iVar15 != 0) {
          if (iVar15 == 1) {
            fVar33 = *(float *)(this + 0x11c);
            in_fpscr = in_fpscr & 0xfffffff;
            *(float *)(this + 0x11c) = fVar33 - in_r1;
            if (fVar33 - in_r1 < 0.0) {
              *(undefined4 *)(this + 0x11c) = 0x3f000000;
              *(undefined4 *)(this + 0x104) = 2;
            }
            else {
              iVar15 = *(int *)(this + 0x4c);
              if ((uint)(*(int *)(this + 0x50) - iVar15) >> 2 != 0) {
                uVar19 = 0;
                do {
                  piVar22 = *(int **)(iVar15 + uVar19 * 4);
                  pcVar24 = *(code **)(*piVar22 + 0x14);
                  uVar32 = (**(code **)(*piVar22 + 0x18))(piVar22);
                  fVar33 = *(float *)(this + 0x11c);
                  iVar2 = uVar19 * 4;
                  uVar19 = uVar19 + 1;
                  uVar3 = (**(code **)(**(int **)(*(int *)(this + 0x4c) + iVar2) + 0x24))();
                  uVar34 = VectorFloatToUnsigned(fVar33 * 254.0 + 128.0,3);
                  uVar30 = VectorFloatToUnsigned(fVar33 * 510.0,3);
                  uVar34 = (*pcVar24)(piVar22,uVar32,uVar34 & 0xff,uVar30 & 0xff,uVar3);
                  __x = (double)(ulonglong)uVar34;
                  iVar15 = *(int *)(this + 0x4c);
                } while (uVar19 < (uint)(*(int *)(this + 0x50) - iVar15 >> 2));
                goto LAB_0016b0fc;
              }
            }
          }
          else {
            if (iVar15 != 2) goto LAB_0016ab9c;
            fVar33 = *(float *)(this + 0x11c);
            in_fpscr = in_fpscr & 0xfffffff;
            *(float *)(this + 0x11c) = fVar33 - in_r1;
            if (fVar33 - in_r1 < 0.0) {
              *(undefined4 *)(this + 0x104) = 1;
              *(undefined4 *)(this + 0x11c) = 0x3f000000;
              cVar17 = *(char *)(iVar2 + 0x10);
              goto LAB_00169640;
            }
            iVar15 = *(int *)(this + 0x4c);
            if ((uint)(*(int *)(this + 0x50) - iVar15) >> 2 != 0) {
              uVar19 = 0;
              do {
                piVar22 = *(int **)(iVar15 + uVar19 * 4);
                pcVar24 = *(code **)(*piVar22 + 0x14);
                uVar32 = (**(code **)(*piVar22 + 0x18))(piVar22);
                fVar33 = *(float *)(this + 0x11c);
                iVar2 = uVar19 * 4;
                uVar19 = uVar19 + 1;
                uVar3 = (**(code **)(**(int **)(*(int *)(this + 0x4c) + iVar2) + 0x24))();
                uVar34 = VectorFloatToUnsigned(255.0 - fVar33 * 254.0,3);
                uVar30 = VectorFloatToUnsigned(255.0 - fVar33 * 510.0,3);
                uVar34 = (*pcVar24)(piVar22,uVar32,uVar34 & 0xff,uVar30 & 0xff,uVar3);
                __x = (double)(ulonglong)uVar34;
                iVar15 = *(int *)(this + 0x4c);
              } while (uVar19 < (uint)(*(int *)(this + 0x50) - iVar15 >> 2));
              goto LAB_0016b0fc;
            }
          }
          goto LAB_0016b058;
        }
        *(undefined4 *)(this + 0x104) = 1;
        if ((uint)(*(int *)(this + 0x50) - (int)*(undefined4 **)(this + 0x4c)) >> 2 == 0) {
          *(undefined4 *)(this + 0x11c) = 0;
          if (*(char *)(iVar2 + 0x10) != '\0') goto LAB_00169646;
          goto LAB_0016ab9c;
        }
        uVar32 = (**(code **)(*(int *)**(undefined4 **)(this + 0x4c) + 0x20))();
        __x = (double)(ulonglong)extraout_s0_06;
        fVar33 = (float)VectorSignedToFloat(uVar32,(byte)(in_fpscr >> 0x16) & 3);
        *(float *)(this + 0x11c) = fVar33 * 0.0019607844;
        cVar17 = *(char *)(*(int *)(this + 0xc) + 0x10);
        goto LAB_00169640;
      }
LAB_0016ab9c:
      if (*(GfxSprite **)(this + 0x68) != (GfxSprite *)0x0) {
        uVar19 = sys::gfx::GfxSprite::animTick(*(GfxSprite **)(this + 0x68),SUB84(__x,0));
        iVar2 = *(int *)(this + 0x68);
        if (*(char *)(iVar2 + 0xdc) == '\0') {
          bVar31 = *(int *)(iVar2 + 0xd4) == 0;
          if (bVar31) {
            *(undefined1 *)(iVar2 + 0x4d) = 1;
            *(undefined4 *)(iVar2 + 0xa8) = 0x42c80000;
            iVar2 = *(int *)(this + 0x68);
            uVar32 = 0x43070000;
          }
          else {
            *(undefined4 *)(iVar2 + 0xa8) = 0x43000000;
            *(undefined1 *)(iVar2 + 0x4d) = 1;
            uVar32 = 0x42c60000;
            iVar2 = *(int *)(this + 0x68);
          }
          *(undefined4 *)(iVar2 + 0xac) = uVar32;
          *(undefined1 *)(iVar2 + 0x4d) = 1;
          uVar19 = sys::gfx::GfxSprite::playAnim(*(GfxSprite **)(this + 0x68),(uint)bVar31);
        }
        __x = (double)(ulonglong)uVar19;
      }
    }
    else if ((this[0x10b] == (LevelContext)0x0) && (this[0x108] == (LevelContext)0x0)) {
LAB_00169634:
      if ((uint)(*(int *)(this + 0x50) - (int)*(undefined4 **)(this + 0x4c)) >> 2 != 0) {
        iVar2 = (**(code **)(*(int *)**(undefined4 **)(this + 0x4c) + 0x20))();
        __x = (double)(ulonglong)extraout_s0_04;
        if (iVar2 == 0xff) {
LAB_0016b0fc:
          cVar17 = *(char *)(*(int *)(this + 0xc) + 0x10);
        }
        else {
          iVar2 = *(int *)(this + 0x4c);
          if ((uint)(*(int *)(this + 0x50) - iVar2) >> 2 != 0) {
            uVar19 = 0;
            do {
              piVar22 = *(int **)(iVar2 + uVar19 * 4);
              pcVar24 = *(code **)(*piVar22 + 0x14);
              uVar32 = (**(code **)(*piVar22 + 0x18))(piVar22);
              iVar2 = uVar19 * 4;
              uVar19 = uVar19 + 1;
              uVar3 = (**(code **)(**(int **)(*(int *)(this + 0x4c) + iVar2) + 0x24))();
              uVar34 = (*pcVar24)(piVar22,uVar32,0xff,0xff,uVar3);
              __x = (double)(ulonglong)uVar34;
              iVar2 = *(int *)(this + 0x4c);
            } while (uVar19 < (uint)(*(int *)(this + 0x50) - iVar2 >> 2));
          }
          iVar2 = *(int *)(this + 0xc);
          *(undefined4 *)(this + 0x104) = 0;
LAB_0016b058:
          cVar17 = *(char *)(iVar2 + 0x10);
        }
      }
LAB_00169640:
      if (cVar17 == '\0') goto LAB_0016ab9c;
    }
LAB_00169646:
    in_fpscr = in_fpscr & 0xfffffff;
    if (*(float *)(this + 0x154) != 0.0) {
      fVar33 = *(float *)(this + 0x154) - in_r1;
      if (fVar33 < 0.0) {
        fVar33 = 0.0;
      }
      *(float *)(this + 0x154) = fVar33;
    }
    uVar32 = Level::tick(SUB84(__x,0));
    __x = (double)CONCAT44(extraout_s1_01,uVar32);
    in_fpscr = in_fpscr & 0xfffffff;
    if (*(float *)(this + 0x110) != 0.0) {
      fVar33 = *(float *)(this + 0x110) - in_r1;
      piVar22 = *(int **)(this + 0x58);
      piVar23 = *(int **)(this + 0x5c);
      *(float *)(this + 0x110) = fVar33;
      if ((uint)((int)piVar23 - (int)piVar22) >> 2 != 0) {
        uVar19 = 0;
        do {
          piVar22 = (int *)piVar22[uVar19];
          pcVar24 = *(code **)(*piVar22 + 0x14);
          uVar32 = (**(code **)(*piVar22 + 0x18))(piVar22);
          uVar3 = (**(code **)(**(int **)(*(int *)(this + 0x58) + uVar19 * 4) + 0x1c))();
          iVar2 = uVar19 * 4;
          uVar19 = uVar19 + 1;
          uVar4 = (**(code **)(**(int **)(*(int *)(this + 0x58) + iVar2) + 0x20))();
          uVar34 = VectorFloatToUnsigned(*(float *)(this + 0x110) * 255.0,3);
          uVar32 = (*pcVar24)(piVar22,uVar32,uVar3,uVar4,uVar34 & 0xff);
          __x = (double)CONCAT44(extraout_s1_02,uVar32);
          piVar22 = *(int **)(this + 0x58);
          piVar23 = *(int **)(this + 0x5c);
        } while (uVar19 < (uint)((int)piVar23 - (int)piVar22 >> 2));
        fVar33 = *(float *)(this + 0x110);
      }
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar33 < 0.0) {
        *(undefined4 *)(this + 0x110) = 0;
        if (piVar22 != piVar23) {
          piVar5 = piVar22 + 1;
          iVar2 = *piVar22;
          uVar19 = ((int)piVar23 + (-4 - (int)piVar22) & 0xfU) >> 2;
          if (iVar2 != 0) {
            *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
            if (((int *)*piVar22)[1] == 0) {
              uVar32 = (**(code **)(*(int *)*piVar22 + 4))();
              __x = (double)CONCAT44(extraout_s1_03,uVar32);
            }
            *piVar22 = 0;
          }
          if (piVar23 != piVar5) {
            if (uVar19 == 0) goto LAB_001697b0;
            if (uVar19 != 1) {
              piVar20 = piVar5;
              if (uVar19 != 2) {
                piVar20 = piVar22 + 2;
                iVar2 = *piVar5;
                if (iVar2 != 0) {
                  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
                  if (((int *)piVar22[1])[1] == 0) {
                    uVar32 = (**(code **)(*(int *)piVar22[1] + 4))();
                    __x = (double)CONCAT44(extraout_s1_04,uVar32);
                  }
                  piVar22[1] = 0;
                }
              }
              piVar5 = piVar20 + 1;
              iVar2 = *piVar20;
              if (iVar2 != 0) {
                *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
                if (((int *)*piVar20)[1] == 0) {
                  uVar32 = (**(code **)(*(int *)*piVar20 + 4))();
                  __x = (double)CONCAT44(extraout_s1_05,uVar32);
                }
                *piVar20 = 0;
              }
            }
            piVar20 = piVar5 + 1;
            iVar2 = *piVar5;
            if (iVar2 == 0) goto LAB_0016982c;
            *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
            piVar5 = (int *)*piVar5;
            iVar2 = piVar5[1];
            do {
              if (iVar2 == 0) {
                uVar32 = (**(code **)(*piVar5 + 4))();
                __x = (double)CONCAT44(extraout_s1_09,uVar32);
              }
              piVar20[-1] = 0;
LAB_0016982c:
              do {
                piVar5 = piVar20;
                if (piVar23 == piVar20) goto LAB_00169830;
LAB_001697b0:
                iVar2 = *piVar5;
                if (iVar2 != 0) {
                  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
                  if (((int *)*piVar5)[1] == 0) {
                    uVar32 = (**(code **)(*(int *)*piVar5 + 4))();
                    __x = (double)CONCAT44(extraout_s1_06,uVar32);
                  }
                  *piVar5 = 0;
                }
                iVar2 = piVar5[1];
                if (iVar2 != 0) {
                  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
                  if (((int *)piVar5[1])[1] == 0) {
                    uVar32 = (**(code **)(*(int *)piVar5[1] + 4))();
                    __x = (double)CONCAT44(extraout_s1_07,uVar32);
                  }
                  piVar5[1] = 0;
                }
                iVar2 = piVar5[2];
                if (iVar2 != 0) {
                  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
                  if (((int *)piVar5[2])[1] == 0) {
                    uVar32 = (**(code **)(*(int *)piVar5[2] + 4))();
                    __x = (double)CONCAT44(extraout_s1_08,uVar32);
                  }
                  piVar5[2] = 0;
                }
                iVar2 = piVar5[3];
                piVar20 = piVar5 + 4;
              } while (iVar2 == 0);
              *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
              piVar5 = (int *)piVar5[3];
              iVar2 = piVar5[1];
            } while( true );
          }
        }
LAB_00169830:
        *(int **)(this + 0x5c) = piVar22;
      }
    }
  }
  else if ((0 < *(int *)(this + 0x150)) && (*(int *)(this + 0x150) == *(int *)(this + 0x14c))) {
    *(undefined4 *)(this + 0x150) = 0;
    this[0x10a] = (LevelContext)0x0;
  }
  if (this[0x122] != (LevelContext)0x0) {
    this[0x122] = (LevelContext)0x0;
    if (*(int **)(this + 0xf8) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0xf8) + 4))();
    }
    iVar2 = *(int *)(this + 0x13c);
    *(undefined4 *)(this + 0xf8) = 0;
    if (iVar2 == *(int *)(this + 0x140)) {
      iVar2 = *(int *)(*(int *)(this + 0x148) + -4) + 0x200;
    }
    FUN_001ebff0(&local_328,iVar2 + -4);
    iVar2 = FUN_001eb22c(&local_328,"__LAST__MENU__");
    if (iVar2 == 0) {
      pvVar6 = *(void **)(this + 0x13c);
      if (pvVar6 != *(void **)(this + 300)) {
        if (pvVar6 == *(void **)(this + 0x140)) {
          operator_delete(pvVar6);
          iVar2 = *(int *)(this + 0x148);
          *(int *)(this + 0x148) = iVar2 + -4;
          iVar2 = *(int *)(iVar2 + -4);
          *(int *)(this + 0x140) = iVar2;
          *(int *)(this + 0x144) = iVar2 + 0x200;
          *(int *)(this + 0x13c) = iVar2 + 0x1fc;
          FUN_001eb408(*(int *)(iVar2 + 0x1fc) + -0xc,&local_184);
        }
        else {
          *(int *)(this + 0x13c) = (int)pvVar6 + -4;
          FUN_001eb408(*(int *)((int)pvVar6 + -4) + -0xc,&local_184);
        }
        pvVar6 = *(void **)(this + 0x13c);
        if (pvVar6 != *(void **)(this + 300)) {
          if (pvVar6 == *(void **)(this + 0x140)) {
            operator_delete(pvVar6);
            iVar2 = *(int *)(this + 0x148);
            *(int *)(this + 0x148) = iVar2 + -4;
            iVar2 = *(int *)(iVar2 + -4);
            *(int *)(this + 0x144) = iVar2 + 0x200;
            *(int *)(this + 0x140) = iVar2;
            *(int *)(this + 0x13c) = iVar2 + 0x1fc;
            FUN_001eb408(*(int *)(iVar2 + 0x1fc) + -0xc,&local_184);
          }
          else {
            *(int *)(this + 0x13c) = (int)pvVar6 + -4;
            FUN_001eb408(*(int *)((int)pvVar6 + -4) + -0xc,&local_184);
          }
          iVar2 = *(int *)(this + 0x13c);
          if (iVar2 != *(int *)(this + 300)) {
            if (iVar2 == *(int *)(this + 0x140)) {
              iVar2 = *(int *)(*(int *)(this + 0x148) + -4) + 0x200;
            }
            FUN_001ec044(&local_328,iVar2 + -4);
            goto LAB_00169d40;
          }
        }
      }
      FUN_00165220(&local_328);
      setupRatingsMenu(this);
      if (this[0x10b] == (LevelContext)0x0) {
        setupMedalsAndWickMan(this,0);
        setupPrevNextButtons(this,0);
      }
      else {
        setupMedalsAndWickMan(this,1);
        setupPrevNextButtons(this,1);
      }
      (**(code **)(**(int **)(this + 0x20) + 0x10))(*(int **)(this + 0x20),1);
      (**(code **)(**(int **)(this + 0x24) + 0x10))(*(int **)(this + 0x24),1);
    }
LAB_00169d40:
    iVar2 = FUN_001eb22c(&local_328,&DAT_002141ec);
    if (iVar2 != 0) {
      local_324 = &DAT_00242a14;
      FUN_001ebba8(&local_324,*(int *)(local_328 + -0xc) + 8);
      FUN_001ebd3c(&local_324,"xml_bin/",8);
      FUN_001ebc28(&local_324,&local_328);
      FUN_001ebff0((string *)&local_320,&local_324);
      FUN_001ebd3c((string *)&local_320,&DAT_00215608,4);
      pEVar7 = operator_new(0xf8);
      sys::menu::EntityMenu::EntityMenu(pEVar7,(string *)&local_320,true,(MenuContext *)0x0);
      *(EntityMenu **)(this + 0xf8) = pEVar7;
      FUN_001eb408(local_320 + -0xc,(MsgBase *)&local_184);
      FUN_001eb408(local_324 + -0xc,(MsgBase *)&local_184);
      iVar15 = *(int *)(this + 0xf8);
      local_304 = (LevelContext *)0x0;
      iVar2 = FUN_00165260(&local_304);
      FUN_001c8e28(iVar2,this + 0x14);
      local_308 = 0;
      local_30c = gotMsgLoadMenu + 1;
      local_240 = gotMsgLoadMenu + 1;
      local_180 = gotMsgLoadMenu + 1;
      local_17c = (undefined *)0x0;
      local_23c = (undefined *)0x0;
      local_244 = this;
      MsgReceiver::AddGeneralListener
                (&local_314,iVar15 + 0x88,this + 0x10,Msg<sys::msg::MsgLoadMenu>::myid,&local_244,
                 iVar2,0);
      *(undefined4 *)(iVar2 + 0xc) = local_310;
      *(int *)(iVar2 + 0x10) = iVar15 + 0x88;
      *(undefined4 *)(iVar2 + 8) = local_314;
      iVar2 = *(int *)(this + 0xf8);
      FUN_001ec568(&local_31c,&DAT_002141ec,&local_304);
      local_180 = (code *)0x0;
      local_184 = (LevelContext *)&PTR__MsgInGame_1_002387e8;
      FUN_001ebff0(&local_17c,&local_31c);
      FUN_001ec568(local_178,"MsgInGame",&local_244);
      checkAndroidCurrentThread();
      MsgReceiver::SendGeneric
                ((MsgReceiver *)(iVar2 + 0x88),(MsgBase *)&local_184,Msg<sys::msg::MsgInGame>::myid)
      ;
      local_184 = (LevelContext *)&PTR__MsgInGame_1_002387e8;
      FUN_001eb408(local_178[0] + -3,&local_244);
      FUN_001eb408(local_17c + -0xc,&local_244);
      FUN_001eb408(local_31c + -0xc,(MsgBase *)&local_184);
      SingletonStatic<PersistentData>::_GetHiddenPtr();
      iVar2 = PersistentData::dragControls();
      if (((iVar2 == 0) || (this[0x10b] != (LevelContext)0x0)) &&
         (pEVar7 = *(EntityMenu **)(this + 0xf8), pEVar7 != (EntityMenu *)0x0)) {
        FUN_001ec568((string *)&local_318,"checkbox_speedup",&local_244);
        piVar22 = (int *)sys::menu::EntityMenu::getElementByName(pEVar7,(string *)&local_318);
        FUN_001eb408(local_318 + -0xc,(MsgBase *)&local_184);
        if (piVar22 != (int *)0x0) {
          (**(code **)(*piVar22 + 0xc))(piVar22,0);
          (**(code **)(*piVar22 + 8))(piVar22,0);
        }
      }
    }
    uVar32 = FUN_001eb408(local_328 + -0xc,&local_184);
    __x = (double)CONCAT44(extraout_s1_15,uVar32);
  }
  if (this[0x10b] == (LevelContext)0x0) {
    floor(__x);
    iVar2 = VectorFloatToSigned(CONCAT44(extraout_r1_01,extraout_r0_00),3);
    if (iVar2 != *(int *)(this + 0x100)) {
      *(int *)(this + 0x100) = iVar2;
      FUN_001d718c(&local_184,0x18);
      uVar32 = thunk_FUN_001e7c34(&local_17c,*(undefined4 *)(this + 0x100));
      sVar10 = wcslen(L"%");
      FUN_001e7850(uVar32,&DAT_0021ef94,sVar10);
      pTVar28 = *(Text **)(this + 0x20);
      FUN_001d601c((wstring *)&local_244,local_178);
      sys::gfx::Text::changeText(pTVar28,(wstring *)&local_244);
      FUN_001e9014(local_244 + -0xc,&local_304);
      piVar22 = *(int **)(this + 0x20);
      fVar35 = (float)VectorSignedToFloat(*(undefined4 *)(this + 0x1b0),(byte)(in_fpscr >> 0x16) & 3
                                         );
      pcVar24 = *(code **)(*piVar22 + 8);
      uVar32 = (**(code **)(*piVar22 + 0x34))(piVar22);
      fVar37 = (float)VectorSignedToFloat(*(undefined4 *)(this + 0x1b4),(byte)(in_fpscr >> 0x16) & 3
                                         );
      fVar36 = (float)VectorSignedFixedToFloat(uVar32,0x20,1);
      uVar32 = (**(code **)(**(int **)(this + 0x20) + 0x38))(*(int **)(this + 0x20));
      fVar33 = (float)VectorSignedFixedToFloat(uVar32,0x20,1);
      (*pcVar24)(piVar22,fVar35 - fVar36,fVar37 - fVar33);
      local_184 = (LevelContext *)&DAT_00239c84;
      local_150[0] = (undefined **)&DAT_00239cac;
      local_17c = &DAT_00239c98;
      local_178[0] = &PTR_FUN_000d3774_1_00239ac8;
      if ((undefined4 *)(local_154 + -0xc) != &DAT_002429f0) {
        piVar22 = (int *)(local_154 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar22);
          iVar2 = *piVar22;
          bVar31 = (bool)hasExclusiveAccess(piVar22);
        } while (!bVar31);
        *piVar22 = iVar2 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar2 < 1) {
          operator_delete((undefined4 *)(local_154 + -0xc));
        }
      }
      local_178[0] = &PTR_LAB_001c9004_1_00239250;
      FUN_001da854(auStack_15c);
      local_17c = &DAT_00239bcc;
      local_184 = (LevelContext *)&DAT_00239bf4;
      local_180 = (code *)0x0;
      local_150[0] = &PTR_LAB_001c8078_1_002391e8;
      FUN_001c989c(local_150);
    }
  }
  else {
    fVar33 = *(float *)(this + 0x114);
    floor(__x);
    iVar2 = VectorFloatToSigned(CONCAT44(extraout_r1,extraout_r0),3);
    if ((iVar2 != *(int *)(this + 0x100)) && (in_fpscr = in_fpscr & 0xfffffff, fVar33 != -1.0)) {
      *(int *)(this + 0x100) = iVar2;
      FUN_001d718c(&local_184,0x18);
      fVar33 = (float)VectorSignedToFloat(*(undefined4 *)(this + 0x100),(byte)(in_fpscr >> 0x16) & 3
                                         );
      uVar19 = *(uint *)((int)local_178 + *(int *)(local_17c + -0xc) + 8) | 4;
      *(uint *)((int)local_178 + *(int *)(local_17c + -0xc) + 8) = uVar19;
      *(undefined4 *)((int)local_178 + *(int *)(local_17c + -0xc)) = 1;
      FUN_001e82f8(&local_17c,uVar19,SUB84((double)(fVar33 * 0.1),0),
                   (int)((ulonglong)(double)(fVar33 * 0.1) >> 0x20));
      pTVar28 = *(Text **)(this + 0x20);
      FUN_001d601c((wstring *)&local_244,local_178);
      sys::gfx::Text::changeText(pTVar28,(wstring *)&local_244);
      FUN_001e9014(local_244 + -0xc,&local_304);
      piVar22 = *(int **)(this + 0x20);
      fVar35 = (float)VectorSignedToFloat(*(undefined4 *)(this + 0x1b0),(byte)(in_fpscr >> 0x16) & 3
                                         );
      pcVar24 = *(code **)(*piVar22 + 8);
      uVar32 = (**(code **)(*piVar22 + 0x34))(piVar22);
      fVar37 = (float)VectorSignedToFloat(*(undefined4 *)(this + 0x1b4),(byte)(in_fpscr >> 0x16) & 3
                                         );
      fVar33 = (float)VectorSignedFixedToFloat(uVar32,0x20,1);
      uVar32 = (**(code **)(**(int **)(this + 0x20) + 0x38))(*(int **)(this + 0x20));
      fVar36 = (float)VectorSignedFixedToFloat(uVar32,0x20,1);
      (*pcVar24)(piVar22,fVar35 - fVar33,fVar37 - fVar36);
      FUN_001d4688(&local_184);
    }
  }
  in_fpscr = in_fpscr & 0xfffffff;
  if (*(float *)(*(int *)(this + 0x20) + 0x68) != *(float *)(this + 0x78)) {
    SingletonStatic<PersistentData>::_GetHiddenPtr();
    iVar2 = PersistentData::dragControls();
    if ((iVar2 == 0) &&
       (iVar2 = sys::EngineBase::GetPlatform
                          ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
       iVar2 != 3)) {
      iVar2 = *(int *)(this + 0x20);
      uVar32 = *(undefined4 *)(this + 0x78);
      *(undefined1 *)(iVar2 + 0x4d) = 1;
      *(undefined4 *)(iVar2 + 0x68) = uVar32;
    }
  }
  if (this[0x10b] != (LevelContext)0x0) {
    if (this[0xfc] != (LevelContext)0x0) goto LAB_0016a4ba;
    in_fpscr = in_fpscr & 0xfffffff;
    if (*(float *)(this + 0x114) != 0.0) {
      iVar2 = *(int *)(this + 0xc);
      if (*(char *)(iVar2 + 0x10) != '\0') {
        iVar2 = HGE::HGEParticleManager::numSystems
                          (Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance);
        if (iVar2 == 0) goto LAB_00169fce;
        iVar2 = *(int *)(this + 0xc);
      }
      in_fpscr = in_fpscr & 0xfffffff;
      if ((float)*(undefined8 *)(iVar2 + 8) !=
          (float)((ulonglong)*(undefined8 *)(iVar2 + 8) >> 0x20)) goto LAB_0016a4ba;
    }
LAB_00169fce:
    sys::audio::SoundManager::StopPlayingMp3();
    this[0xfc] = (LevelContext)0x1;
    if (*(char *)(*(int *)(this + 0xc) + 0x10) == '\0') {
      this[0x10a] = (LevelContext)0x1;
      Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance[0x5c] = (HGEParticleManager)0x1
      ;
      puVar25 = *(undefined4 **)(*(int *)(this + 0xc) + 0x54);
      if (puVar25 != *(undefined4 **)(*(int *)(this + 0xc) + 0x58)) {
        do {
          puVar21 = puVar25 + 1;
          iVar2 = sys::audio::Sound::IsPlaying((Sound *)*puVar25);
          if (iVar2 != 0) {
            sys::audio::Sound::Pause((Sound *)*puVar25,true);
          }
          puVar25 = puVar21;
        } while (*(undefined4 **)(*(int *)(this + 0xc) + 0x58) != puVar21);
      }
    }
    fVar33 = (float)postBugs(this);
    *(undefined4 *)(this + 0x1c0) = 0;
    in_fpscr = in_fpscr & 0xfffffff;
    if (*(float *)(this + 0x118) < *(float *)(*(int *)(this + 0x6c) + 4)) {
      sys::audio::Sound::Play("audio/sfx/win_with_bronze.wav",fVar33);
      if (Singleton<Game>::_GetHiddenPtr()::_instance[0x2f] == (Game)0x0) {
        iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        in_fpscr = in_fpscr & 0xfffffff;
        if (*(float *)(iVar2 + 0xcc) < **(float **)(this + 0x6c)) {
          uVar32 = 10;
        }
        else {
          uVar32 = 5;
        }
        *(undefined4 *)(this + 0x1c0) = uVar32;
        pSVar12 = (StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr();
        FUN_001ec568((string *)&local_184,"flame",&local_318);
        pSVar13 = (StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr();
        FUN_001ec568((string *)&local_244,"flame",&local_31c);
        iVar2 = store::StoreBase::GetCurrencyAmount(pSVar13,(string *)&local_244);
        store::StoreBase::SetCurrencyAmount
                  (pSVar12,(string *)&local_184,iVar2 + *(int *)(this + 0x1c0));
        goto LAB_0016af20;
      }
    }
    else if (*(float *)(*(int *)(this + 0x6c) + 8) <= *(float *)(this + 0x118)) {
      sys::audio::Sound::Play("audio/sfx/win_with_gold.wav",fVar33);
      if (Singleton<Game>::_GetHiddenPtr()::_instance[0x2f] == (Game)0x0) {
        iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        in_fpscr = in_fpscr & 0xfffffff;
        if (*(float *)(*(int *)(this + 0x6c) + 8) <= *(float *)(iVar2 + 0xcc)) {
          *(undefined4 *)(this + 0x1c0) = 0xf;
        }
        else {
          *(undefined4 *)(this + 0x1c0) = 10;
          iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          in_fpscr = in_fpscr & 0xfffffff;
          if (*(float *)(iVar2 + 0xcc) < *(float *)(*(int *)(this + 0x6c) + 4)) {
            *(int *)(this + 0x1c0) = *(int *)(this + 0x1c0) + 10;
            iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
            in_fpscr = in_fpscr & 0xfffffff;
            if (*(float *)(iVar2 + 0xcc) < **(float **)(this + 0x6c)) {
              *(int *)(this + 0x1c0) = *(int *)(this + 0x1c0) + 10;
            }
          }
        }
        pSVar12 = (StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr();
        FUN_001ec568((string *)&local_184,"flame",&local_318);
        pSVar13 = (StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr();
        FUN_001ec568((string *)&local_244,"flame",&local_31c);
        iVar2 = store::StoreBase::GetCurrencyAmount(pSVar13,(string *)&local_244);
        store::StoreBase::SetCurrencyAmount
                  (pSVar12,(string *)&local_184,iVar2 + *(int *)(this + 0x1c0));
        goto LAB_0016af20;
      }
    }
    else {
      sys::audio::Sound::Play("audio/sfx/win_with_silver.wav",fVar33);
      if (Singleton<Game>::_GetHiddenPtr()::_instance[0x2f] == (Game)0x0) {
        iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        fVar36 = *(float *)(*(int *)(this + 0x6c) + 4);
        fVar33 = *(float *)(iVar2 + 0xcc);
        in_fpscr = in_fpscr & 0xfffffff;
        *(undefined4 *)(this + 0x1c0) = 10;
        if (fVar33 < fVar36) {
          iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          in_fpscr = in_fpscr & 0xfffffff;
          if (*(float *)(iVar2 + 0xcc) < **(float **)(this + 0x6c)) {
            *(int *)(this + 0x1c0) = *(int *)(this + 0x1c0) + 10;
          }
        }
        pSVar12 = (StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr();
        FUN_001ec568((string *)&local_184,"flame",&local_318);
        pSVar13 = (StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr();
        FUN_001ec568((string *)&local_244,"flame",&local_31c);
        iVar2 = store::StoreBase::GetCurrencyAmount(pSVar13,(string *)&local_244);
        store::StoreBase::SetCurrencyAmount
                  (pSVar12,(string *)&local_184,iVar2 + *(int *)(this + 0x1c0));
LAB_0016af20:
        FUN_001eb408(local_244 + -0xc,&local_304);
        FUN_001eb408(local_184 + -0xc,&local_244);
      }
    }
    fVar33 = (float)VectorSignedToFloat((int)*(float *)(*(int *)(this + 0xc) + 8),
                                        (byte)(in_fpscr >> 0x16) & 3);
    if (fVar33 == *(float *)(*(int *)(this + 0xc) + 0xc)) {
      fVar36 = (float)VectorSignedToFloat((int)*(float *)(this + 0x114),
                                          (byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
      fVar33 = fVar33 + fVar36;
    }
    iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    if (fVar33 <= *(float *)(*(int *)(iVar2 + 0x34) + *(int *)(this + 0xf4) * 8 + 4)) {
      pPVar8 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
      PersistentData::updateTotalScore(pPVar8);
    }
    else {
      pPVar8 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
      *(float *)(*(int *)(pPVar8 + 0x34) + *(int *)(this + 0xf4) * 8 + 4) = fVar33;
      PersistentData::updateTotalScore(pPVar8);
      Game::setPostGlobalScore(Singleton<Game>::_GetHiddenPtr()::_instance,1);
    }
    pPVar8 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
    PersistentData::save(pPVar8);
    if (*(int **)(this + 0xf8) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0xf8) + 4))();
    }
    FUN_001ec568((string *)&local_184,"xml_bin/bonus_menu.bin",&local_304);
    pEVar7 = operator_new(0xf8);
    sys::menu::EntityMenu::EntityMenu(pEVar7,(string *)&local_184,true,(MenuContext *)0x0);
    *(EntityMenu **)(this + 0xf8) = pEVar7;
    FUN_001eb408(local_184 + -0xc,&local_244);
    pEVar7 = *(EntityMenu **)(this + 0xf8);
    FUN_001ec568((string *)&local_184,"bonusBugs",&local_304);
    pwVar9 = (wstring *)sys::menu::EntityMenu::getElementByName(pEVar7,(string *)&local_184);
    FUN_001eb408(local_184 + -0xc,&local_244);
    FUN_001d718c(&local_304,0x18);
    pwVar29 = *(wchar_t **)(pwVar9 + 0x94);
    if (pwVar29 == (wchar_t *)0x0) {
      FUN_00165110(&local_2fc);
    }
    else {
      sVar10 = wcslen(pwVar29);
      FUN_001e7850(&local_2fc,pwVar29,sVar10);
    }
    local_354 = &local_2fc;
    sVar10 = wcslen(L":  ");
    FUN_001e7850(local_354,&DAT_0021ef9c,sVar10);
    thunk_FUN_001e7c34(local_354,(int)*(float *)(*(int *)(this + 0xc) + 8));
    FUN_001d601c(&local_328,local_2f8);
    sys::menu::MenuTextElement::writeText(pwVar9);
    FUN_001e9014(local_328 + -0xc,(string *)&local_184);
    pEVar7 = *(EntityMenu **)(this + 0xf8);
    FUN_001ec568((string *)&local_324,"bonusTime",&local_244);
    pwVar9 = (wstring *)sys::menu::EntityMenu::getElementByName(pEVar7,(string *)&local_324);
    FUN_001eb408(local_324 + -0xc,(string *)&local_184);
    FUN_001d718c(&local_244,0x18);
    pwVar29 = *(wchar_t **)(pwVar9 + 0x94);
    if (pwVar29 == (wchar_t *)0x0) {
      FUN_00165110(&local_23c);
    }
    else {
      sVar10 = wcslen(pwVar29);
      FUN_001e7850(&local_23c,pwVar29,sVar10);
    }
    local_358 = (LevelContext **)&local_23c;
    sVar10 = wcslen(L":  ");
    FUN_001e7850(local_358,&DAT_0021ef9c,sVar10);
    if (*(float *)(*(int *)(this + 0xc) + 8) == *(float *)(*(int *)(this + 0xc) + 0xc)) {
      iVar2 = (int)*(float *)(this + 0x114);
    }
    else {
      iVar2 = 0;
    }
    thunk_FUN_001e7c34(local_358,iVar2);
    FUN_001d601c(&local_320,local_238);
    sys::menu::MenuTextElement::writeText(pwVar9);
    FUN_001e9014(local_320 + -0xc,(string *)&local_184);
    pEVar7 = *(EntityMenu **)(this + 0xf8);
    FUN_001ec568((string *)&local_31c,"bonusTotal",&local_318);
    pwVar9 = (wstring *)sys::menu::EntityMenu::getElementByName(pEVar7,(string *)&local_31c);
    FUN_001eb408(local_31c + -0xc,(string *)&local_184);
    FUN_001d718c((string *)&local_184,0x18);
    pwVar29 = *(wchar_t **)(pwVar9 + 0x94);
    if (pwVar29 == (wchar_t *)0x0) {
      FUN_00165110(&local_17c);
    }
    else {
      sVar10 = wcslen(pwVar29);
      FUN_001e7850(&local_17c,pwVar29,sVar10);
    }
    sVar10 = wcslen(L":  ");
    FUN_001e7850(&local_17c,&DAT_0021ef9c,sVar10);
    FUN_001e82f8(&local_17c,extraout_r1_00,SUB84((double)fVar33,0),
                 (int)((ulonglong)(double)fVar33 >> 0x20));
    FUN_001d601c(&local_318,local_178);
    sys::menu::MenuTextElement::writeText(pwVar9);
    FUN_001e9014(local_318 + -0xc,(string *)&local_31c);
    sys::audio::SoundManager::PlayMp3
              (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,"audio/music/Music3")
    ;
    local_184 = (LevelContext *)&DAT_00239c84;
    local_150[0] = (undefined **)&DAT_00239cac;
    local_17c = &DAT_00239c98;
    local_178[0] = &PTR_FUN_000d3774_1_00239ac8;
    if ((undefined4 *)(local_154 + -0xc) != &DAT_002429f0) {
      piVar22 = (int *)(local_154 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar22);
        iVar2 = *piVar22;
        bVar31 = (bool)hasExclusiveAccess(piVar22);
      } while (!bVar31);
      *piVar22 = iVar2 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar2 < 1) {
        operator_delete((undefined4 *)(local_154 + -0xc));
      }
    }
    local_178[0] = &PTR_LAB_001c9004_1_00239250;
    FUN_001da854(auStack_15c);
    local_180 = (code *)0x0;
    local_150[0] = &PTR_LAB_001c8078_1_002391e8;
    local_184 = (LevelContext *)&DAT_00239bf4;
    local_17c = &DAT_00239bcc;
    FUN_001c989c(local_150);
    local_23c = &DAT_00239c98;
    local_244 = (LevelContext *)&DAT_00239c84;
    local_210[0] = (undefined **)&DAT_00239cac;
    local_238[0] = &PTR_FUN_000d3774_1_00239ac8;
    if ((undefined4 *)(local_214 + -0xc) != &DAT_002429f0) {
      piVar22 = (int *)(local_214 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar22);
        iVar2 = *piVar22;
        bVar31 = (bool)hasExclusiveAccess(piVar22);
      } while (!bVar31);
      *piVar22 = iVar2 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar2 < 1) {
        operator_delete((undefined4 *)(local_214 + -0xc));
      }
    }
    local_238[0] = &PTR_LAB_001c9004_1_00239250;
    FUN_001da854(auStack_21c);
    local_240 = (code *)0x0;
    local_210[0] = &PTR_LAB_001c8078_1_002391e8;
    local_244 = (LevelContext *)&DAT_00239bf4;
    local_23c = &DAT_00239bcc;
    FUN_001c989c(local_210);
    local_2f8[0] = &PTR_FUN_000d3774_1_00239ac8;
    local_304 = (LevelContext *)&DAT_00239c84;
    local_2d0[0] = (undefined **)&DAT_00239cac;
    local_2fc = &DAT_00239c98;
    if ((undefined4 *)(local_2d4 + -0xc) != &DAT_002429f0) {
      piVar22 = (int *)(local_2d4 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar22);
        iVar2 = *piVar22;
        bVar31 = (bool)hasExclusiveAccess(piVar22);
      } while (!bVar31);
      *piVar22 = iVar2 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar2 < 1) {
        operator_delete((undefined4 *)(local_2d4 + -0xc));
      }
    }
    local_2f8[0] = &PTR_LAB_001c9004_1_00239250;
    FUN_001da854(auStack_2dc);
    local_2d0[0] = &PTR_LAB_001c8078_1_002391e8;
    local_300 = 0;
    local_304 = (LevelContext *)&DAT_00239bf4;
    local_2fc = &DAT_00239bcc;
    FUN_001c989c(local_2d0);
    goto LAB_0016a4ba;
  }
  if ((*(char *)(*(int *)(this + 0xc) + 0x10) == '\0') || (this[0xfc] != (LevelContext)0x0))
  goto LAB_0016a4ba;
  iVar2 = HGE::HGEParticleManager::numSystems
                    (Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance);
  pGVar27 = Singleton<Game>::_GetHiddenPtr()::_instance;
  if (iVar2 != 0) goto LAB_0016a4ba;
  this[0xfc] = (LevelContext)0x1;
  fVar33 = extraout_s0_02;
  if (pGVar27[0x32] == (Game)0x0) {
    iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    GVar18 = Singleton<Game>::_GetHiddenPtr()::_instance[0x2f];
    if (GVar18 == (Game)0x0) {
      piVar22 = (int *)(iVar2 + 0x8c);
    }
    else {
      piVar22 = (int *)(iVar2 + 0x98);
    }
    fVar33 = extraout_s0_05;
    if (*(int *)(*(int *)(*(int *)(this + 0xf4) * 0x2c + *piVar22 + 8) + -0xc) == 0)
    goto LAB_0016a508;
    fVar33 = *(float *)(*(int *)(this + 0xc) + 4);
    fVar36 = **(float **)(this + 0x6c);
    if (fVar36 <= fVar33) {
      pGVar27 = Singleton<Game>::_GetHiddenPtr()::_instance;
      goto LAB_0016a624;
    }
    sys::audio::Sound::Play("audio/sfx/lose.wav",extraout_s0_05);
LAB_0016a610:
    fVar33 = *(float *)(*(int *)(this + 0xc) + 4);
    fVar36 = **(float **)(this + 0x6c);
    GVar18 = Singleton<Game>::_GetHiddenPtr()::_instance[0x2f];
    pGVar27 = Singleton<Game>::_GetHiddenPtr()::_instance;
LAB_0016a624:
    local_358 = &local_304;
    bVar31 = fVar36 <= fVar33;
    if (GVar18 != (Game)0x0) goto LAB_0016b128;
    if (pGVar27[0x32] == (Game)0x0) {
      sprintf(acStack_c4,"%i",*(undefined4 *)(this + 0xf4));
      iVar2 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4;
      pcVar16 = "LevelComplete";
      pcVar24 = *(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x9c);
      if (!bVar31) {
        pcVar16 = "LevelLost";
      }
      FUN_001ec568(local_358,pcVar16,&local_324);
      FUN_001ec568(&local_244,&DAT_002142c4,&local_320);
      FUN_001ec568(&local_184,acStack_c4,&local_31c);
      (*pcVar24)(iVar2,local_358,&local_244,&local_184);
      goto LAB_0016b18c;
    }
  }
  else {
LAB_0016a508:
    fVar36 = *(float *)(*(int *)(this + 0xc) + 4);
    pfVar26 = *(float **)(this + 0x6c);
    if (fVar36 < *pfVar26) {
      sys::audio::Sound::Play("audio/sfx/lose.wav",fVar33);
      pGVar27 = Singleton<Game>::_GetHiddenPtr()::_instance;
      *(undefined4 *)(this + 0x1c0) = 0;
      fVar36 = **(float **)(this + 0x6c);
      fVar33 = *(float *)(*(int *)(this + 0xc) + 4);
      GVar18 = pGVar27[0x2f];
      goto LAB_0016a624;
    }
    if (pfVar26[1] <= fVar36) {
      if (pfVar26[2] <= fVar36) {
        sys::audio::Sound::Play("audio/sfx/win_with_gold.wav",fVar33);
        if (Singleton<Game>::_GetHiddenPtr()::_instance[0x32] == (Game)0x0) {
          iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          uVar19 = *(uint *)(this + 0xf4);
          iVar15 = *(int *)(iVar2 + 0x34);
          if (uVar19 < (uint)(*(int *)(iVar2 + 0x38) - iVar15 >> 3)) goto LAB_0016bc40;
LAB_0016b748:
          fVar33 = 0.0;
        }
        else {
          iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          uVar19 = *(uint *)(this + 0xf4);
          iVar15 = *(int *)(iVar2 + 100);
          if ((uint)(*(int *)(iVar2 + 0x68) - iVar15 >> 3) <= uVar19) goto LAB_0016b748;
LAB_0016bc40:
          fVar33 = *(float *)(iVar15 + uVar19 * 8);
        }
        if (Singleton<Game>::_GetHiddenPtr()::_instance[0x2f] == (Game)0x0) {
          pfVar26 = *(float **)(this + 0x6c);
          if (pfVar26[2] <= fVar33) {
            *(undefined4 *)(this + 0x1c0) = 0xf;
          }
          else {
            *(undefined4 *)(this + 0x1c0) = 10;
            if ((fVar33 < pfVar26[1]) && (*(undefined4 *)(this + 0x1c0) = 0x14, fVar33 < *pfVar26))
            {
              *(undefined4 *)(this + 0x1c0) = 0x1e;
            }
          }
          pSVar12 = (StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr();
          FUN_001ec568((string *)&local_184,"flame",&local_318);
          pSVar13 = (StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr();
          FUN_001ec568((string *)&local_244,"flame",&local_31c);
          iVar2 = store::StoreBase::GetCurrencyAmount(pSVar13,(string *)&local_244);
          store::StoreBase::SetCurrencyAmount
                    (pSVar12,(string *)&local_184,iVar2 + *(int *)(this + 0x1c0));
          pLVar11 = local_244 + -0xc;
          goto LAB_0016a600;
        }
      }
      else {
        sys::audio::Sound::Play("audio/sfx/win_with_silver.wav",fVar33);
        if (Singleton<Game>::_GetHiddenPtr()::_instance[0x32] == (Game)0x0) {
          iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          uVar19 = *(uint *)(this + 0xf4);
          iVar15 = *(int *)(iVar2 + 0x34);
          if (uVar19 < (uint)(*(int *)(iVar2 + 0x38) - iVar15 >> 3)) goto LAB_0016bc1e;
LAB_0016a570:
          fVar33 = 0.0;
        }
        else {
          iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          uVar19 = *(uint *)(this + 0xf4);
          iVar15 = *(int *)(iVar2 + 100);
          if ((uint)(*(int *)(iVar2 + 0x68) - iVar15 >> 3) <= uVar19) goto LAB_0016a570;
LAB_0016bc1e:
          fVar33 = *(float *)(iVar15 + uVar19 * 8);
        }
        if (Singleton<Game>::_GetHiddenPtr()::_instance[0x2f] == (Game)0x0) {
          if ((*(float **)(this + 0x6c))[1] <= fVar33) {
            *(undefined4 *)(this + 0x1c0) = 10;
          }
          else {
            *(undefined4 *)(this + 0x1c0) = 10;
            if (fVar33 < **(float **)(this + 0x6c)) {
              *(undefined4 *)(this + 0x1c0) = 0x14;
            }
          }
          pSVar12 = (StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr();
          FUN_001ec568((string *)&local_184,"flame",&local_318);
          pSVar13 = (StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr();
          FUN_001ec568((string *)&local_244,"flame",&local_31c);
          iVar2 = store::StoreBase::GetCurrencyAmount(pSVar13,(string *)&local_244);
          store::StoreBase::SetCurrencyAmount
                    (pSVar12,(string *)&local_184,iVar2 + *(int *)(this + 0x1c0));
          pLVar11 = local_244 + -0xc;
          goto LAB_0016a600;
        }
      }
    }
    else {
      sys::audio::Sound::Play("audio/sfx/win_with_bronze.wav",fVar33);
      if (Singleton<Game>::_GetHiddenPtr()::_instance[0x32] == (Game)0x0) {
        iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        uVar19 = *(uint *)(this + 0xf4);
        iVar15 = *(int *)(iVar2 + 0x34);
        if (uVar19 < (uint)(*(int *)(iVar2 + 0x38) - iVar15 >> 3)) goto LAB_0016bc96;
LAB_0016bb4a:
        fVar33 = 0.0;
      }
      else {
        iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        uVar19 = *(uint *)(this + 0xf4);
        iVar15 = *(int *)(iVar2 + 100);
        if ((uint)(*(int *)(iVar2 + 0x68) - iVar15 >> 3) <= uVar19) goto LAB_0016bb4a;
LAB_0016bc96:
        fVar33 = *(float *)(iVar15 + uVar19 * 8);
      }
      if (Singleton<Game>::_GetHiddenPtr()::_instance[0x2f] == (Game)0x0) {
        if (fVar33 < **(float **)(this + 0x6c)) {
          uVar32 = 10;
        }
        else {
          uVar32 = 5;
        }
        *(undefined4 *)(this + 0x1c0) = uVar32;
        pSVar12 = (StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr();
        FUN_001ec568((string *)&local_184,"flame",&local_318);
        pSVar13 = (StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr();
        FUN_001ec568((string *)&local_244,"flame",&local_31c);
        iVar2 = store::StoreBase::GetCurrencyAmount(pSVar13,(string *)&local_244);
        store::StoreBase::SetCurrencyAmount
                  (pSVar12,(string *)&local_184,iVar2 + *(int *)(this + 0x1c0));
        pLVar11 = local_244 + -0xc;
LAB_0016a600:
        FUN_001eb408(pLVar11,&local_304);
        FUN_001eb408(local_184 + -0xc,&local_244);
        goto LAB_0016a610;
      }
    }
    if (*(float *)(*(int *)(this + 0xc) + 4) < **(float **)(this + 0x6c)) {
      bVar31 = false;
    }
    else {
      bVar31 = true;
    }
LAB_0016b128:
    local_358 = &local_304;
    iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    sprintf(acStack_c4,"%i",*(undefined4 *)(*(int *)(iVar2 + 0x40) + *(int *)(this + 0xf4) * 0x10));
    iVar2 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4;
    pcVar16 = "LevelCompletePOTD";
    pcVar24 = *(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x9c);
    if (!bVar31) {
      pcVar16 = "LevelLostPOTD";
    }
    FUN_001ec568(local_358,pcVar16,&local_324);
    FUN_001ec568(&local_244,&DAT_002142c4,&local_320);
    FUN_001ec568(&local_184,acStack_c4,&local_31c);
    (*pcVar24)(iVar2,local_358,&local_244,&local_184);
LAB_0016b18c:
    local_358 = &local_304;
    FUN_001eb408(local_184 + -0xc,&local_318);
    FUN_001eb408(local_244 + -0xc,(string *)&local_184);
    FUN_001eb408(local_304 + -0xc,(string *)&local_184);
    if ((Singleton<Game>::_GetHiddenPtr()::_instance[0x2f] == (Game)0x0) &&
       (Singleton<Game>::_GetHiddenPtr()::_instance[0x32] == (Game)0x0)) {
      postBugs(this);
      if (bVar31) {
        iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        if (*(uint *)(this + 0xf4) < (uint)(*(int *)(iVar2 + 0x38) - *(int *)(iVar2 + 0x34) >> 3)) {
          fVar33 = *(float *)(*(int *)(iVar2 + 0x34) + *(uint *)(this + 0xf4) * 8);
        }
        else {
          fVar33 = 0.0;
        }
        if (*(float *)(*(int *)(this + 0xc) + 4) <= fVar33) {
          iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          iVar15 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          if (*(uint *)(this + 0xf4) <
              (uint)(*(int *)(iVar15 + 0x38) - *(int *)(iVar15 + 0x34) >> 3)) {
            uVar32 = *(undefined4 *)(*(int *)(iVar15 + 0x34) + *(uint *)(this + 0xf4) * 8);
          }
          else {
            uVar32 = 0;
          }
          *(undefined4 *)(iVar2 + 0xcc) = uVar32;
          pPVar8 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
          PersistentData::updateTotalScore(pPVar8);
        }
        else {
          iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          iVar15 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          if (*(uint *)(this + 0xf4) <
              (uint)(*(int *)(iVar15 + 0x38) - *(int *)(iVar15 + 0x34) >> 3)) {
            uVar32 = *(undefined4 *)(*(int *)(iVar15 + 0x34) + *(uint *)(this + 0xf4) * 8);
          }
          else {
            uVar32 = 0;
          }
          *(undefined4 *)(iVar2 + 0xcc) = uVar32;
          uVar19 = 0;
          pPVar8 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
          iVar2 = *(int *)(this + 0xf4);
          puVar25 = (undefined4 *)(*(int *)(pPVar8 + 0x34) + iVar2 * 8);
          uVar32 = *puVar25;
          *puVar25 = *(undefined4 *)(*(int *)(this + 0xc) + 4);
          *(int *)(pPVar8 + 0xc0) = iVar2;
          PersistentData::updateTotalScore(pPVar8);
          pGVar27 = Singleton<Game>::_GetHiddenPtr()::_instance;
          *(undefined4 *)(pPVar8 + 0xbc) = uVar32;
          Game::setPostGlobalScore(pGVar27,1);
          while( true ) {
            iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
            if (Singleton<Game>::_GetHiddenPtr()::_instance[0x2f] == (Game)0x0) {
              piVar22 = (int *)(iVar2 + 0x8c);
            }
            else {
              piVar22 = (int *)(iVar2 + 0x98);
            }
            uVar34 = *(uint *)(this + 0xf4);
            iVar2 = uVar34 * 0x2c + *piVar22;
            if ((uint)(*(int *)(iVar2 + 0x24) - *(int *)(iVar2 + 0x20) >> 2) <= uVar19) break;
            iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
            iVar15 = SingletonStatic<PersistentData>::_GetHiddenPtr();
            if (Singleton<Game>::_GetHiddenPtr()::_instance[0x2f] == (Game)0x0) {
              piVar22 = (int *)(iVar15 + 0x8c);
            }
            else {
              piVar22 = (int *)(iVar15 + 0x98);
            }
            if (*(char *)(iVar2 + *(int *)(*(int *)(*(int *)(this + 0xf4) * 0x2c + *piVar22 + 0x20)
                                          + uVar19 * 4) + 0xb0) == '\0') {
              iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
              iVar15 = SingletonStatic<PersistentData>::_GetHiddenPtr();
              if (Singleton<Game>::_GetHiddenPtr()::_instance[0x2f] == (Game)0x0) {
                piVar22 = (int *)(iVar15 + 0x8c);
              }
              else {
                piVar22 = (int *)(iVar15 + 0x98);
              }
              *(undefined1 *)
               (iVar2 + *(int *)(*(int *)(*(int *)(this + 0xf4) * 0x2c + *piVar22 + 0x20) +
                                uVar19 * 4) + 0xb0) = 1;
            }
            uVar19 = uVar19 + 1;
          }
          uVar30 = uVar34 >> 4;
          uVar19 = uVar30 * 0x10;
          if (uVar19 < uVar19 + 0x10) {
            iVar15 = uVar30 << 7;
            fVar35 = 0.0;
            iVar2 = uVar30 * 0x2c0;
            fVar36 = fVar35;
            fVar33 = fVar35;
            do {
              iVar14 = SingletonStatic<PersistentData>::_GetHiddenPtr();
              if (uVar19 < (uint)(*(int *)(iVar14 + 0x38) - *(int *)(iVar14 + 0x34) >> 3)) {
                iVar14 = SingletonStatic<PersistentData>::_GetHiddenPtr();
                if (uVar19 < (uint)(*(int *)(iVar14 + 0x38) - *(int *)(iVar14 + 0x34) >> 3)) {
                  fVar37 = *(float *)(*(int *)(iVar14 + 0x34) + iVar15);
                }
                else {
                  fVar37 = 0.0;
                }
                iVar14 = SingletonStatic<PersistentData>::_GetHiddenPtr();
                if (Singleton<Game>::_GetHiddenPtr()::_instance[0x2f] == (Game)0x0) {
                  piVar22 = (int *)(iVar14 + 0x8c);
                }
                else {
                  piVar22 = (int *)(iVar14 + 0x98);
                }
                if (*(float *)(*piVar22 + iVar2 + 0xc) <= fVar37) {
                  fVar33 = fVar33 + 1.0;
                }
                iVar14 = SingletonStatic<PersistentData>::_GetHiddenPtr();
                if (uVar19 < (uint)(*(int *)(iVar14 + 0x38) - *(int *)(iVar14 + 0x34) >> 3)) {
                  fVar37 = *(float *)(*(int *)(iVar14 + 0x34) + iVar15);
                }
                else {
                  fVar37 = 0.0;
                }
                iVar14 = SingletonStatic<PersistentData>::_GetHiddenPtr();
                if (Singleton<Game>::_GetHiddenPtr()::_instance[0x2f] == (Game)0x0) {
                  piVar22 = (int *)(iVar14 + 0x8c);
                }
                else {
                  piVar22 = (int *)(iVar14 + 0x98);
                }
                if (*(float *)(*piVar22 + iVar2 + 0x10) <= fVar37) {
                  fVar36 = fVar36 + 1.0;
                }
                iVar14 = SingletonStatic<PersistentData>::_GetHiddenPtr();
                if (uVar19 < (uint)(*(int *)(iVar14 + 0x38) - *(int *)(iVar14 + 0x34) >> 3)) {
                  fVar37 = *(float *)(*(int *)(iVar14 + 0x34) + iVar15);
                }
                else {
                  fVar37 = 0.0;
                }
                iVar14 = SingletonStatic<PersistentData>::_GetHiddenPtr();
                if (Singleton<Game>::_GetHiddenPtr()::_instance[0x2f] == (Game)0x0) {
                  piVar22 = (int *)(iVar14 + 0x8c);
                }
                else {
                  piVar22 = (int *)(iVar14 + 0x98);
                }
                if (*(float *)(*piVar22 + iVar2 + 0x14) <= fVar37) {
                  fVar35 = fVar35 + 1.0;
                }
              }
              uVar34 = *(uint *)(this + 0xf4);
              uVar19 = uVar19 + 1;
              iVar2 = iVar2 + 0x2c;
              iVar15 = iVar15 + 8;
              uVar30 = uVar34 >> 4;
            } while (uVar19 < (uVar30 + 1) * 0x10);
            fVar33 = fVar33 * 6.25;
            fVar36 = fVar36 * 6.25;
            fVar35 = fVar35 * 6.25;
          }
          else {
            fVar33 = 0.0;
            fVar36 = fVar33;
            fVar35 = fVar33;
          }
          if (uVar34 < 0x60) {
            iVar15 = uVar30 * 0x18;
            iVar2 = (uVar30 * 3 + 1) * 8;
            local_364 = iVar2 + 8;
          }
          else {
            iVar2 = 0xf8;
            local_364 = 0x100;
            iVar15 = 0xf0;
          }
          iVar14 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          pGVar27 = Singleton<Game>::_GetHiddenPtr()::_instance;
          *(float *)(iVar15 + *(int *)(iVar14 + 0x70) + 4) = fVar33;
          Game::setPostAchievement((int)pGVar27);
          iVar15 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          pGVar27 = Singleton<Game>::_GetHiddenPtr()::_instance;
          *(float *)(*(int *)(iVar15 + 0x70) + iVar2 + 4) = fVar36;
          Game::setPostAchievement((int)pGVar27);
          iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          pGVar27 = Singleton<Game>::_GetHiddenPtr()::_instance;
          *(float *)(*(int *)(iVar2 + 0x70) + local_364 + 4) = fVar35;
          Game::setPostAchievement((int)pGVar27);
        }
        pPVar8 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
        PersistentData::save(pPVar8);
      }
      else {
        pPVar8 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
        iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        uVar19 = *(uint *)(this + 0xf4);
        puVar25 = (undefined4 *)(*(int *)(pPVar8 + 0x34) + uVar19 * 8);
        if (uVar19 < (uint)(*(int *)(iVar2 + 0x38) - *(int *)(iVar2 + 0x34) >> 3)) {
          uVar32 = *(undefined4 *)(*(int *)(iVar2 + 0x34) + uVar19 * 8);
        }
        else {
          uVar32 = 0;
        }
        uVar3 = *puVar25;
        *puVar25 = uVar32;
        *(uint *)(pPVar8 + 0xc0) = uVar19;
        PersistentData::updateTotalScore(pPVar8);
        *(undefined4 *)(pPVar8 + 0xbc) = uVar3;
      }
      iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      if ((*(char *)(iVar2 + 0xd4) == '\0') && (iVar2 = isFullGameComplete(this), iVar2 != 0)) {
        sys::audio::SoundManager::StopPlayingMp3();
        *(undefined4 *)(this + 0x118) = *(undefined4 *)(*(int *)(this + 0xc) + 4);
        if (*(int **)(this + 0xf8) != (int *)0x0) {
          (**(code **)(**(int **)(this + 0xf8) + 4))();
        }
        FUN_001ec568((string *)&local_184,"xml_bin/endgame_menu.bin",local_358);
        pEVar7 = operator_new(0xf8);
        sys::menu::EntityMenu::EntityMenu(pEVar7,(string *)&local_184,true,(MenuContext *)0x0);
        *(EntityMenu **)(this + 0xf8) = pEVar7;
        FUN_001eb408(local_184 + -0xc,&local_244);
        sys::audio::SoundManager::PlayMp3
                  (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,
                   "audio/music/Music3");
        (**(code **)(**(int **)(this + 0x20) + 0x10))(*(int **)(this + 0x20),0);
        (**(code **)(**(int **)(this + 0x24) + 0x10))(*(int **)(this + 0x24),0);
      }
      else {
        iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        if (Singleton<Game>::_GetHiddenPtr()::_instance[0x2f] == (Game)0x0) {
          piVar22 = (int *)(iVar2 + 0x8c);
        }
        else {
          piVar22 = (int *)(iVar2 + 0x98);
        }
        iVar2 = FUN_001eb22c(*(int *)(this + 0xf4) * 0x2c + *piVar22 + 8,&DAT_002141ec);
        if ((iVar2 == 0) || (*(float *)(*(int *)(this + 0xc) + 4) < **(float **)(this + 0x6c))) {
          sys::audio::SoundManager::StopPlayingMp3();
          setupRatingsMenu(this);
          setupMedalsAndWickMan(this,0);
          setupPrevNextButtons(this,0);
          sys::audio::SoundManager::PlayMp3
                    (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,
                     "audio/music/Music3");
        }
        else {
          sys::audio::SoundManager::StopPlayingMp3();
          if (*(int **)(this + 0xf8) != (int *)0x0) {
            (**(code **)(**(int **)(this + 0xf8) + 4))();
          }
          FUN_001ec568((string *)&local_184,"xml_bin/bonus_warning_menu.bin",local_358);
          pEVar7 = operator_new(0xf8);
          sys::menu::EntityMenu::EntityMenu(pEVar7,(string *)&local_184,true,(MenuContext *)0x0);
          *(EntityMenu **)(this + 0xf8) = pEVar7;
          FUN_001eb408(local_184 + -0xc,&local_244);
          sys::audio::SoundManager::PlayMp3
                    (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,
                     "audio/music/bonus_round");
        }
      }
      goto LAB_0016a4ba;
    }
  }
  local_358 = &local_304;
  sys::audio::SoundManager::StopPlayingMp3();
  setupRatingsMenu(this);
  setupMedalsAndWickMan(this,0);
  pEVar7 = *(EntityMenu **)(this + 0xf8);
  FUN_001ec568((string *)&local_184,"nextLevel",local_358);
  piVar22 = (int *)sys::menu::EntityMenu::getElementByName(pEVar7,(string *)&local_184);
  FUN_001eb408(local_184 + -0xc,&local_244);
  (**(code **)(*piVar22 + 0xc))(piVar22,0);
  (**(code **)(*piVar22 + 8))(piVar22,0);
  pEVar7 = *(EntityMenu **)(this + 0xf8);
  FUN_001ec568((string *)&local_184,"prevLevel",local_358);
  piVar22 = (int *)sys::menu::EntityMenu::getElementByName(pEVar7,(string *)&local_184);
  FUN_001eb408(local_184 + -0xc,&local_244);
  (**(code **)(*piVar22 + 0xc))(piVar22,0);
  (**(code **)(*piVar22 + 8))(piVar22,0);
  pEVar7 = *(EntityMenu **)(this + 0xf8);
  FUN_001ec568((string *)&local_184,"buyNextLevel",local_358);
  piVar22 = (int *)sys::menu::EntityMenu::getElementByName(pEVar7,(string *)&local_184);
  FUN_001eb408(local_184 + -0xc,&local_244);
  if (piVar22 != (int *)0x0) {
    (**(code **)(*piVar22 + 0xc))(piVar22,0);
    (**(code **)(*piVar22 + 8))(piVar22,0);
  }
  pEVar7 = *(EntityMenu **)(this + 0xf8);
  FUN_001ec568((string *)&local_184,"buyGameButton",local_358);
  piVar22 = (int *)sys::menu::EntityMenu::getElementByName(pEVar7,(string *)&local_184);
  FUN_001eb408(local_184 + -0xc,&local_244);
  if (piVar22 != (int *)0x0) {
    (**(code **)(*piVar22 + 8))(piVar22,0);
    (**(code **)(*piVar22 + 0xc))(piVar22,0);
  }
  if ((Singleton<Game>::_GetHiddenPtr()::_instance[0x2f] == (Game)0x0) ||
     (*(float *)(*(int *)(this + 0xc) + 4) < **(float **)(this + 0x6c))) {
LAB_0016a780:
    if ((Singleton<Game>::_GetHiddenPtr()::_instance[0x32] != (Game)0x0) &&
       (**(float **)(this + 0x6c) <= *(float *)(*(int *)(this + 0xc) + 4))) {
      iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      if (*(uint *)(this + 0xf4) < (uint)(*(int *)(iVar2 + 0x68) - *(int *)(iVar2 + 100) >> 3)) {
        fVar33 = *(float *)(*(int *)(iVar2 + 100) + *(uint *)(this + 0xf4) * 8);
      }
      else {
        fVar33 = 0.0;
      }
      if (fVar33 < *(float *)(*(int *)(this + 0xc) + 4)) {
        pPVar8 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
        PersistentData::setPackPercentage(pPVar8,*(uint *)(this + 0xf4),extraout_s0_07);
        pPVar8 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
        PersistentData::save(pPVar8);
      }
    }
  }
  else {
    iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    uVar19 = *(uint *)(this + 0xf4);
    iVar15 = *(int *)(iVar2 + 0x40);
    bVar31 = (uint)(*(int *)(iVar2 + 0x44) - iVar15 >> 4) <= uVar19;
    if (bVar31) {
      fVar33 = 0.0;
    }
    else {
      iVar15 = iVar15 + uVar19 * 0x10;
      fVar33 = extraout_s9;
    }
    if (!bVar31) {
      fVar33 = *(float *)(iVar15 + 0xc);
    }
    if (*(float *)(*(int *)(this + 0xc) + 4) <= fVar33) goto LAB_0016a780;
    iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    iVar15 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    fVar33 = *(float *)(*(int *)(this + 0xc) + 4);
    fVar36 = *(float *)(iVar15 + 0x80);
    iVar15 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    if (*(uint *)(this + 0xf4) < (uint)(*(int *)(iVar15 + 0x44) - *(int *)(iVar15 + 0x40) >> 4)) {
      fVar35 = *(float *)(*(int *)(iVar15 + 0x40) + *(uint *)(this + 0xf4) * 0x10 + 0xc);
    }
    else {
      fVar35 = 0.0;
    }
    *(float *)(iVar2 + 0x80) = (fVar36 + fVar33) - fVar35;
    pPVar8 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
    PersistentData::setPOTDPercentage(pPVar8,*(uint *)(this + 0xf4),extraout_s0_08);
    Game::setPostPOTDScore((int)Singleton<Game>::_GetHiddenPtr()::_instance);
    pPVar8 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
    PersistentData::save(pPVar8);
  }
  sys::audio::SoundManager::PlayMp3
            (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,"audio/music/Music3");
  setupPrevNextButtons(this,0);
LAB_0016a4ba:
  if (local_44 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x0015c144 game::LevelContext::showFullscreenAds */

/* game::LevelContext::showFullscreenAds() */

void __thiscall game::LevelContext::showFullscreenAds(LevelContext *this)

{
  byte bVar1;
  LevelContext LVar2;
  char cVar3;
  int iVar4;
  BBBAdManager *pBVar5;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  int local_30;
  int local_2c [2];
  
  bVar1 = *(byte *)(*(int *)(this + 0xc) + 0x11);
  LVar2 = this[0x10b];
  cVar3 = *(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f);
  if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar4 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
     iVar4 != 0)) {
    PersistentData::PersistentData
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                 PersistentData::~PersistentData + 1,&DAT_0023c000);
  }
  if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0xd4] != '\0') {
    return;
  }
  if (cVar3 == '\0') {
    if (((byte)(((byte)LVar2 ^ 1) & (bVar1 ^ 1)) != 0) && (2 < numLevelsPlayedThisSession_)) {
      if ((-1 < SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance << 0x1f) &&
         (iVar4 = __cxa_guard_acquire(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::
                                       _instance), iVar4 != 0)) {
        ads::BBBAdManager::BBBAdManager
                  ((BBBAdManager *)&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
        FUN_001c7fd8(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance,
                     ads::BBBAdManager::~BBBAdManager + 1,&DAT_0023c000);
      }
      FUN_001ec568((string *)local_2c,"interstitial",auStack_34);
      iVar4 = ads::BBBAdManager::IsPlacementLoaded
                        ((BBBAdManager *)
                         &SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance,
                         (string *)local_2c);
      FUN_001eb408(local_2c[0] + -0xc,(string *)&local_30);
      if (iVar4 != 0) {
        pBVar5 = (BBBAdManager *)SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr();
        FUN_001ec568((string *)&local_30,"interstitial",auStack_3c);
        FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
        ads::BBBAdManager::ShowPlacement(pBVar5,(string *)&local_30,(string *)local_2c,true);
        FUN_001eb408(local_2c[0] + -0xc,auStack_34);
        FUN_001eb408(local_30 + -0xc,(string *)local_2c);
        numLevelsPlayedThisSession_ = 1;
        return;
      }
      pBVar5 = (BBBAdManager *)SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr();
      FUN_001ec568((string *)&local_30,"interstitial",auStack_3c);
      FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
      ads::BBBAdManager::LoadPlacement(pBVar5,(string *)&local_30,(string *)local_2c);
      FUN_001eb408(local_2c[0] + -0xc,auStack_34);
      FUN_001eb408(local_30 + -0xc,(string *)local_2c);
    }
  }
  else if (0 < numLevelsPlayedThisSession_) {
    if ((-1 < SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar4 = __cxa_guard_acquire(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance)
       , iVar4 != 0)) {
      ads::BBBAdManager::BBBAdManager
                ((BBBAdManager *)&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance,
                   ads::BBBAdManager::~BBBAdManager + 1,&DAT_0023c000);
    }
    FUN_001ec568((string *)local_2c,"interstitial",auStack_34);
    iVar4 = ads::BBBAdManager::IsPlacementLoaded
                      ((BBBAdManager *)
                       &SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance,
                       (string *)local_2c);
    FUN_001eb408(local_2c[0] + -0xc,(string *)&local_30);
    if (iVar4 == 0) {
      if ((-1 < SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance << 0x1f) &&
         (iVar4 = __cxa_guard_acquire(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::
                                       _instance), iVar4 != 0)) {
        ads::BBBAdManager::BBBAdManager
                  ((BBBAdManager *)&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
        FUN_001c7fd8(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance,
                     ads::BBBAdManager::~BBBAdManager + 1,&DAT_0023c000);
      }
      FUN_001ec568((string *)&local_30,"interstitial",auStack_3c);
      FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
      ads::BBBAdManager::LoadPlacement
                ((BBBAdManager *)&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance,
                 (string *)&local_30,(string *)local_2c);
      FUN_001eb408(local_2c[0] + -0xc,auStack_34);
      FUN_001eb408(local_30 + -0xc,(string *)local_2c);
      numLevelsPlayedThisSession_ = numLevelsPlayedThisSession_ + 1;
      return;
    }
    if ((-1 < SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar4 = __cxa_guard_acquire(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance)
       , iVar4 != 0)) {
      ads::BBBAdManager::BBBAdManager
                ((BBBAdManager *)&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance,
                   ads::BBBAdManager::~BBBAdManager + 1,&DAT_0023c000);
    }
    FUN_001ec568((string *)&local_30,"interstitial",auStack_3c);
    FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
    ads::BBBAdManager::ShowPlacement
              ((BBBAdManager *)&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance,
               (string *)&local_30,(string *)local_2c,true);
    FUN_001eb408(local_2c[0] + -0xc,auStack_34);
    FUN_001eb408(local_30 + -0xc,(string *)local_2c);
    numLevelsPlayedThisSession_ = 1;
    return;
  }
  numLevelsPlayedThisSession_ = numLevelsPlayedThisSession_ + 1;
  return;
}



/* 0x0015d138 game::LevelContext::~LevelContext */

/* game::LevelContext::~LevelContext() */

LevelContext * __thiscall game::LevelContext::~LevelContext(LevelContext *this)

{
  int *piVar1;
  int iVar2;
  Level *this_00;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  
  *(undefined ***)this = &PTR__LevelContext_1_00238828;
  hideBannerAds();
  if (*(int **)(this + 0xf8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xf8) + 4))();
  }
  Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance[0x5c] = (HGEParticleManager)0x0;
  sys::gfx::GfxLight::_ambient._0_4_ = whiteAmbient._0_4_;
  sys::gfx::GfxLight::_ambient._4_4_ = whiteAmbient._4_4_;
  sys::gfx::GfxLight::_ambient._8_4_ = whiteAmbient._8_4_;
  if (*(int **)(this + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x24) + 4))();
  }
  if (*(int **)(this + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x20) + 4))();
  }
  this_00 = *(Level **)(this + 0xc);
  if (this_00 != (Level *)0x0) {
    Level::~Level(this_00);
    operator_delete(this_00);
  }
  HGE::HGEParticleManager::killAll(Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance);
  *(undefined ***)(this + 0x1c4) = &PTR__DragControls_1_00238808;
  MsgListener::~MsgListener((MsgListener *)(this + 0x1c4));
  menuSprite::~menuSprite((menuSprite *)(this + 0x15c));
  std::deque<std::string,std::allocator<std::string>>::~deque
            ((deque<std::string,std::allocator<std::string>> *)(this + 0x124));
  if (*(void **)(this + 0x6c) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x6c));
  }
  sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)(this + 0x68));
  sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)(this + 100));
  piVar1 = *(int **)(this + 0x58);
  piVar6 = *(int **)(this + 0x5c);
  if (piVar1 != piVar6) {
    piVar4 = piVar1 + 1;
    iVar2 = *piVar1;
    uVar5 = ((int)piVar6 + (-4 - (int)piVar1) & 0xfU) >> 2;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
      if (((int *)*piVar1)[1] == 0) {
        (**(code **)(*(int *)*piVar1 + 4))();
      }
      *piVar1 = 0;
    }
    if (piVar6 != piVar4) {
      if (uVar5 == 0) goto LAB_0016d27a;
      if (uVar5 != 1) {
        piVar3 = piVar4;
        if (uVar5 != 2) {
          piVar3 = piVar1 + 2;
          iVar2 = *piVar4;
          if (iVar2 != 0) {
            *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
            if (((int *)piVar1[1])[1] == 0) {
              (**(code **)(*(int *)piVar1[1] + 4))();
            }
            piVar1[1] = 0;
          }
        }
        piVar4 = piVar3 + 1;
        iVar2 = *piVar3;
        if (iVar2 != 0) {
          *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
          if (((int *)*piVar3)[1] == 0) {
            (**(code **)(*(int *)*piVar3 + 4))();
          }
          *piVar3 = 0;
        }
      }
      iVar2 = *piVar4;
      piVar4 = piVar4 + 1;
      while( true ) {
        if (iVar2 != 0) {
          *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
          if (((int *)piVar4[-1])[1] == 0) {
            (**(code **)(*(int *)piVar4[-1] + 4))();
          }
          piVar4[-1] = 0;
        }
        if (piVar6 == piVar4) break;
LAB_0016d27a:
        iVar2 = *piVar4;
        if (iVar2 != 0) {
          *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
          if (((int *)*piVar4)[1] == 0) {
            (**(code **)(*(int *)*piVar4 + 4))();
          }
          *piVar4 = 0;
        }
        iVar2 = piVar4[1];
        if (iVar2 != 0) {
          *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
          if (((int *)piVar4[1])[1] == 0) {
            (**(code **)(*(int *)piVar4[1] + 4))();
          }
          piVar4[1] = 0;
        }
        iVar2 = piVar4[2];
        if (iVar2 != 0) {
          *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
          if (((int *)piVar4[2])[1] == 0) {
            (**(code **)(*(int *)piVar4[2] + 4))();
          }
          piVar4[2] = 0;
        }
        iVar2 = piVar4[3];
        piVar4 = piVar4 + 4;
      }
    }
    piVar1 = *(int **)(this + 0x58);
  }
  if (piVar1 != (int *)0x0) {
    operator_delete(piVar1);
  }
  std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::~vector
            ((vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>> *)
             (this + 0x4c));
  std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::~vector
            ((vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>> *)
             (this + 0x40));
  std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::~vector
            ((vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>> *)
             (this + 0x34));
  std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::~vector
            ((vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>> *)
             (this + 0x28));
  MsgListener::~MsgListener((MsgListener *)(this + 0x10));
  iVar2 = *(int *)(this + 8);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
    if ((*(int **)(this + 8))[1] == 0) {
      (**(code **)(**(int **)(this + 8) + 4))();
    }
    *(undefined4 *)(this + 8) = 0;
  }
  *(undefined ***)this = &PTR__State_1_002378d0;
  return this;
}



/* 0x0015d430 game::LevelContext::~LevelContext */

/* game::LevelContext::~LevelContext() */

LevelContext * __thiscall game::LevelContext::~LevelContext(LevelContext *this)

{
  ~LevelContext(this);
  operator_delete(this);
  return this;
}



/* 0x0015d568 game::LevelContext::queueMenu */

/* game::LevelContext::queueMenu(std::string const&) */

void __thiscall game::LevelContext::queueMenu(LevelContext *this,string *param_1)

{
  int iVar1;
  
  if (*(int *)(this + 0x13c) == *(int *)(this + 0x144) + -4) {
    std::deque<std::string,std::allocator<std::string>>::_M_push_back_aux
              ((deque<std::string,std::allocator<std::string>> *)(this + 0x124),param_1);
  }
  else {
    iVar1 = 0;
    if (*(int *)(this + 0x13c) != 0) {
      FUN_001ebff0();
      iVar1 = *(int *)(this + 0x13c);
    }
    *(int *)(this + 0x13c) = iVar1 + 4;
  }
  this[0x122] = (LevelContext)0x1;
  return;
}



/* 0x0015d59c game::LevelContext::gotMsgLoadMenu */

/* game::LevelContext::gotMsgLoadMenu(sys::msg::MsgLoadMenu const&) */

void __thiscall game::LevelContext::gotMsgLoadMenu(LevelContext *this,MsgLoadMenu *param_1)

{
  queueMenu(this,(string *)(param_1 + 0x10));
  return;
}



/* 0x0015d5a4 game::LevelContext::PauseGame */

/* game::LevelContext::PauseGame(bool) */

void __thiscall game::LevelContext::PauseGame(LevelContext *this,bool param_1)

{
  LevelContext LVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  int local_14 [2];
  
  this[0x10a] = (LevelContext)param_1;
  *(bool *)(Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance + 0x5c) = param_1;
  DragControls::Enable((DragControls *)(this + 0x1c4),(bool)((byte)this[0x10a] ^ 1));
  if (this[0x10a] == (LevelContext)0x0) {
    iVar2 = hasBannerAds();
    if (iVar2 == 0) {
      FUN_001ec568((string *)local_14,"level_menu",auStack_1c);
      queueMenu(this,(string *)local_14);
    }
    else {
      FUN_001ec568((string *)local_14,"level_menu_potd",auStack_1c);
      queueMenu(this,(string *)local_14);
    }
    FUN_001eb408(local_14[0] + -0xc,auStack_18);
    LVar1 = this[0x108];
    this[0x10c] = (LevelContext)0x0;
  }
  else {
    iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    if (*(char *)(iVar2 + 0xd4) == '\0') {
      FUN_001ec568((string *)local_14,"pause_menu",auStack_1c);
      queueMenu(this,(string *)local_14);
    }
    else {
      FUN_001ec568((string *)local_14,"pause_menu_unlocked",auStack_1c);
      queueMenu(this,(string *)local_14);
    }
    FUN_001eb408(local_14[0] + -0xc,auStack_18);
    LVar1 = this[0x108];
    this[0x10c] = (LevelContext)0x1;
  }
  if ((((LVar1 == (LevelContext)0x0) &&
       (iVar2 = *(int *)(this + 0xc), *(char *)(iVar2 + 0x10) == '\0')) &&
      (*(int *)(this + 0xec) == 0)) &&
     (puVar3 = *(undefined4 **)(iVar2 + 0x54), puVar3 != *(undefined4 **)(iVar2 + 0x58))) {
    do {
      puVar4 = puVar3 + 1;
      if (this[0x10a] == (LevelContext)0x0) {
LAB_0016d664:
        iVar2 = sys::audio::Sound::IsPaused((Sound *)*puVar3);
        if (iVar2 != 0) {
          sys::audio::Sound::Pause((Sound *)*puVar3,false);
        }
      }
      else {
        iVar2 = sys::audio::Sound::IsPlaying((Sound *)*puVar3);
        if (iVar2 == 0) {
          if (this[0x10a] == (LevelContext)0x0) goto LAB_0016d664;
        }
        else {
          sys::audio::Sound::Pause((Sound *)*puVar3,true);
        }
      }
      puVar3 = puVar4;
    } while (puVar4 != *(undefined4 **)(*(int *)(this + 0xc) + 0x58));
  }
  return;
}



/* 0x0015d708 game::LevelContext::gotMsgPause */

/* game::LevelContext::gotMsgPause(sys::msg::MsgPause const&) */

void __thiscall game::LevelContext::gotMsgPause(LevelContext *this,MsgPause *param_1)

{
  int iVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;
  uint in_fpscr;
  float fVar4;
  
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if ((iVar1 != 4) &&
     (iVar1 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
     iVar1 != 3)) {
    iVar1 = sys::EngineBase::GetPlatform
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    if (iVar1 != 2) {
      return;
    }
    if (param_1[9] == (MsgPause)0x0) {
      PauseGameWithoutMenu(this,(bool)param_1[8]);
      return;
    }
    if (this[0x108] != (LevelContext)0x0) {
      return;
    }
    if (*(char *)(*(int *)(this + 0xc) + 0x10) != '\0') {
      return;
    }
    if (*(int *)(this + 0xec) != 0) {
      return;
    }
    if (this[0x10a] == (LevelContext)0x0) {
      PauseGame(this,(bool)param_1[8]);
      return;
    }
    return;
  }
  if (param_1[8] != (MsgPause)0x0) {
    return;
  }
  if (this[0x10b] == (LevelContext)0x0) {
    if (this[0x108] == (LevelContext)0x0) {
      iVar1 = *(int *)(this + 0xc);
      if (*(char *)(iVar1 + 0x10) != '\0') goto LAB_0016d772;
      goto LAB_0016d79e;
    }
  }
  else {
    iVar1 = *(int *)(this + 0xc);
    fVar4 = (float)VectorSignedToFloat((int)*(float *)(iVar1 + 8),(byte)(in_fpscr >> 0x16) & 3);
    if (((fVar4 == *(float *)(iVar1 + 0xc)) || (*(char *)(iVar1 + 0x10) != '\0')) ||
       (*(float *)(this + 0x114) <= 0.0)) goto LAB_0016d772;
LAB_0016d79e:
    PauseGame(this,true);
  }
  iVar1 = *(int *)(this + 0xc);
LAB_0016d772:
  puVar2 = *(undefined4 **)(iVar1 + 0x54);
  if (*(undefined4 **)(iVar1 + 0x54) == *(undefined4 **)(iVar1 + 0x58)) {
    return;
  }
  do {
    puVar3 = puVar2 + 1;
    sys::audio::Sound::Pause((Sound *)*puVar2,true);
    puVar2 = puVar3;
  } while (*(undefined4 **)(*(int *)(this + 0xc) + 0x58) != puVar3);
  return;
}



/* 0x0015d7ec game::LevelContext::gotMsgButtonPressed */

/* WARNING: Heritage AFTER dead removal. Example location: r0x0023c314 : 0x0016da1a */
/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* game::LevelContext::gotMsgButtonPressed(sys::msg::MsgButtonPressedGlobal const&) */

void __thiscall
game::LevelContext::gotMsgButtonPressed(LevelContext *this,MsgButtonPressedGlobal *param_1)

{
  char *param2;
  char *param4;
  bool bVar1;
  int iVar2;
  int *piVar3;
  PersistentData *pPVar4;
  int iVar5;
  MenuConfirmPopup *this_00;
  StoreBase *this_01;
  MsgButtonPressedGlobal *pMVar6;
  MsgReceiver *pMVar7;
  EntityMenu *pEVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  float fVar14;
  undefined4 local_470;
  undefined1 auStack_458 [8];
  undefined1 auStack_450 [4];
  int local_44c;
  char *local_448;
  char *local_444;
  undefined **local_440;
  undefined4 local_43c;
  int local_438;
  undefined1 local_434;
  undefined1 local_433;
  undefined1 local_432;
  undefined4 local_430;
  char local_42c [1024];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  if (this[0x1bb] != (LevelContext)0x0) goto LAB_0016d814;
  pMVar6 = param_1 + 8;
  iVar2 = FUN_001eb22c(pMVar6,"prevLevel");
  if (iVar2 == 0) {
    if (((this[0x10b] == (LevelContext)0x0) && (*(char *)(*(int *)(this + 0xc) + 0x10) == '\0')) &&
       ((*(int *)(this + 0xec) == 0 &&
        (**(float **)(this + 0x6c) <= *(float *)(*(int *)(this + 0xc) + 4))))) {
      iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      if (*(uint *)(this + 0xf4) < (uint)(*(int *)(iVar2 + 0x38) - *(int *)(iVar2 + 0x34) >> 3)) {
        fVar14 = *(float *)(*(int *)(iVar2 + 0x34) + *(uint *)(this + 0xf4) * 8);
      }
      else {
        fVar14 = 0.0;
      }
      if (*(float *)(*(int *)(this + 0xc) + 4) <= fVar14) {
        pPVar4 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
        PersistentData::updateTotalScore(pPVar4);
      }
      else {
        pPVar4 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
        iVar2 = *(int *)(this + 0xf4);
        puVar12 = (undefined4 *)(*(int *)(pPVar4 + 0x34) + iVar2 * 8);
        uVar13 = *puVar12;
        *puVar12 = *(undefined4 *)(*(int *)(this + 0xc) + 4);
        *(int *)(pPVar4 + 0xc0) = iVar2;
        PersistentData::updateTotalScore(pPVar4);
        *(undefined4 *)(pPVar4 + 0xbc) = uVar13;
      }
      pPVar4 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
      PersistentData::save(pPVar4);
    }
    local_438 = *(int *)(this + 0xf4) + -1;
    pMVar7 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
    local_433 = 0;
    local_432 = 0;
LAB_0016d884:
    local_440 = &PTR__MsgLoadLevel_1_00236678;
    local_430 = 0;
    local_434 = 0;
    local_43c = 0;
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric(pMVar7,(MsgBase *)&local_440,Msg<sys::msg::MsgLoadLevel>::myid);
  }
  else {
    iVar2 = FUN_001eb22c(pMVar6,"nextLevel");
    if (iVar2 == 0) {
      if ((((this[0x10b] == (LevelContext)0x0) && (*(char *)(*(int *)(this + 0xc) + 0x10) == '\0'))
          && (*(int *)(this + 0xec) == 0)) &&
         (**(float **)(this + 0x6c) <= *(float *)(*(int *)(this + 0xc) + 4))) {
        iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        if (*(uint *)(this + 0xf4) < (uint)(*(int *)(iVar2 + 0x38) - *(int *)(iVar2 + 0x34) >> 3)) {
          fVar14 = *(float *)(*(int *)(iVar2 + 0x34) + *(uint *)(this + 0xf4) * 8);
        }
        else {
          fVar14 = 0.0;
        }
        if (*(float *)(*(int *)(this + 0xc) + 4) <= fVar14) {
          pPVar4 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
          PersistentData::updateTotalScore(pPVar4);
        }
        else {
          pPVar4 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
          iVar2 = *(int *)(this + 0xf4);
          puVar12 = (undefined4 *)(*(int *)(pPVar4 + 0x34) + iVar2 * 8);
          uVar13 = *puVar12;
          *puVar12 = *(undefined4 *)(*(int *)(this + 0xc) + 4);
          *(int *)(pPVar4 + 0xc0) = iVar2;
          PersistentData::updateTotalScore(pPVar4);
          *(undefined4 *)(pPVar4 + 0xbc) = uVar13;
        }
        pPVar4 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
        PersistentData::save(pPVar4);
      }
      iVar2 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
      if (iVar2 == 3) {
        iVar2 = 1;
        do {
          sprintf(local_42c,"unlock%i",iVar2);
          pEVar8 = *(EntityMenu **)(this + 0xf8);
          FUN_001ec568((string *)&local_440,local_42c,&local_448);
          iVar5 = sys::menu::EntityMenu::getElementByName(pEVar8,(string *)&local_440);
          FUN_001eb408(local_440 + -3,&local_444);
          iVar11 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
          if (*(char *)(iVar5 + 0x104) != '\0') {
            FUN_001ec568(&local_444,"level_selection",&local_44c);
            local_43c = 0;
            local_440 = &PTR__MsgLoadMenuContext_1_002366b8;
            FUN_001ebff0(&local_438,&local_444);
            checkAndroidCurrentThread();
            MsgReceiver::SendGeneric
                      ((MsgReceiver *)(iVar11 + 0x34),(MsgBase *)&local_440,
                       Msg<sys::msg::MsgLoadMenuContext>::myid);
            local_440 = &PTR__MsgLoadMenuContext_1_002366b8;
            FUN_001eb408(local_438 + -0xc,&local_448);
            FUN_001eb408(local_444 + -0xc,(string *)&local_440);
            goto LAB_0016d814;
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 != 7);
      }
      if ((this[0x1bc] != (LevelContext)0x0) &&
         (iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr(), *(char *)(iVar2 + 0xd4) == '\0')
         ) {
        this[0x1bc] = (LevelContext)0x0;
        (**(code **)(**(int **)(this + 0x20) + 0x10))(*(int **)(this + 0x20),0);
        (**(code **)(**(int **)(this + 0x24) + 0x10))(*(int **)(this + 0x24),0);
        FUN_001ec568((string *)&local_440,"buygame_menu_lite2",&local_448);
        queueMenu(this,(string *)&local_440);
        FUN_001eb408(local_440 + -3,&local_444);
        goto LAB_0016d89a;
      }
      pMVar7 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
      local_438 = *(int *)(this + 0xf4) + 1;
      local_433 = 0;
      local_432 = 0;
      goto LAB_0016d884;
    }
    iVar2 = FUN_001eb22c(pMVar6,"replayLevel");
    if (iVar2 == 0) {
      local_438 = *(int *)(this + 0xf4);
      if (0 < numLevelsPlayedThisSession_) {
        numLevelsPlayedThisSession_ = numLevelsPlayedThisSession_ + -1;
      }
      local_433 = *(undefined1 *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f);
      pMVar7 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
      local_432 = *(undefined1 *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x32);
      goto LAB_0016d884;
    }
    iVar2 = FUN_001eb22c(pMVar6,"menuButton");
    if (iVar2 == 0) {
      if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
        if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x32) == '\0') {
          sprintf(local_42c,"stage_%d_selection",(*(uint *)(this + 0xf4) >> 4) + 1);
        }
        else {
          sprintf(local_42c,"pack_%d_selection",*(uint *)(this + 0xf4) / 0x1e + 1);
        }
      }
      else {
        builtin_strncpy(local_42c,"potd_menu",10);
      }
      pMVar7 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
      FUN_001ec568(&local_444,local_42c,&local_44c);
      local_43c = 0;
      local_440 = &PTR__MsgLoadMenuContext_1_002366b8;
      FUN_001ebff0(&local_438,&local_444);
      checkAndroidCurrentThread();
      MsgReceiver::SendGeneric(pMVar7,(MsgBase *)&local_440,Msg<sys::msg::MsgLoadMenuContext>::myid)
      ;
      local_440 = &PTR__MsgLoadMenuContext_1_002366b8;
      FUN_001eb408(local_438 + -0xc,&local_448);
      FUN_001eb408(local_444 + -0xc,(MsgBase *)&local_440);
    }
    else {
      iVar2 = FUN_001eb22c(pMVar6,"pauseButton");
      if (iVar2 == 0) {
        PauseGame(this,(bool)((byte)this[0x10a] ^ 1));
      }
      else {
        iVar2 = FUN_001eb22c(pMVar6,"bonusComplete");
        if (iVar2 == 0) {
LAB_0016e024:
          this[0x121] = (LevelContext)0x1;
        }
        else {
          iVar2 = FUN_001eb22c(pMVar6,"bonusWarningComplete");
          if (iVar2 == 0) {
            this[0x120] = (LevelContext)0x1;
          }
          else {
            iVar2 = FUN_001eb22c(pMVar6,"endGameComplete");
            if (iVar2 == 0) goto LAB_0016e024;
            iVar2 = FUN_001eb22c(pMVar6,"checkbox_speedup");
            if (iVar2 == 0) {
              SingletonStatic<PersistentData>::_GetHiddenPtr();
              iVar2 = PersistentData::dragControls();
              if (iVar2 != 0) {
                speedup(SUB41(this,0));
              }
            }
            else {
              iVar2 = FUN_001eb22c(pMVar6,"buyNextLevel");
              if (iVar2 == 0) {
                pEVar8 = *(EntityMenu **)(this + 0xf8);
                FUN_001ec568((string *)&local_440,"popUpElement",&local_448);
                this_00 = (MenuConfirmPopup *)
                          sys::menu::EntityMenu::getElementByName(pEVar8,(string *)&local_440);
                FUN_001eb408(local_440 + -3,&local_444);
                if (this_00 != (MenuConfirmPopup *)0x0) {
                  this_01 = (StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr();
                  FUN_001ec568((string *)&local_440,"levels",&local_448);
                  bVar1 = (bool)store::StoreBase::CanAfford
                                          (this_01,(string *)&local_440,*(int *)(this + 0xf4) + 1);
                  sys::menu::MenuConfirmPopup::setCanAfford
                            (this_00,bVar1,*(int *)(this + 0xf4) + 1,
                             *(bool *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x32));
                  FUN_001eb408(local_440 + -3,&local_444);
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0016d89a:
  iVar2 = FUN_001eb22c(pMVar6,"starfull_1");
  uVar13 = 0;
  if ((iVar2 == 0) || (iVar2 = FUN_001eb22c(pMVar6,"starempty1"), iVar2 == 0)) {
    uVar9 = 0;
    iVar2 = 1;
    uVar10 = 0;
    local_470 = 0;
  }
  else {
    iVar2 = FUN_001eb22c(pMVar6,"starfull_2");
    if ((iVar2 == 0) || (iVar2 = FUN_001eb22c(pMVar6,"starempty2"), iVar2 == 0)) {
      uVar9 = 0;
      uVar10 = 0;
      local_470 = 1;
      iVar2 = 2;
    }
    else {
      iVar2 = FUN_001eb22c(pMVar6,"starfull_3");
      if ((iVar2 == 0) || (iVar2 = FUN_001eb22c(pMVar6,"starempty3"), iVar2 == 0)) {
        uVar10 = 1;
        uVar9 = 0;
        local_470 = 1;
        iVar2 = 3;
      }
      else {
        iVar2 = FUN_001eb22c(pMVar6,"starfull_4");
        if ((iVar2 == 0) || (iVar2 = FUN_001eb22c(pMVar6,"starempty4"), iVar2 == 0)) {
          uVar9 = 1;
          iVar2 = 4;
          uVar10 = 1;
          local_470 = 1;
        }
        else {
          iVar2 = FUN_001eb22c(pMVar6,"starfull_5");
          if ((iVar2 != 0) && (iVar2 = FUN_001eb22c(pMVar6,"starempty5"), iVar2 != 0))
          goto LAB_0016d814;
          uVar13 = 1;
          iVar2 = 5;
          uVar9 = 1;
          uVar10 = 1;
          local_470 = 1;
        }
      }
    }
  }
  if (*(int *)(this + 0xf0) != iVar2) {
    pEVar8 = *(EntityMenu **)(this + 0xf8);
    *(int *)(this + 0xf0) = iVar2;
    FUN_001ec568((string *)&local_440,"starfull_1",&local_448);
    piVar3 = (int *)sys::menu::EntityMenu::getElementByName(pEVar8,(string *)&local_440);
    FUN_001eb408(local_440 + -3,&local_444);
    (**(code **)(*piVar3 + 0xc))(piVar3,1);
    pEVar8 = *(EntityMenu **)(this + 0xf8);
    FUN_001ec568((string *)&local_440,"starfull_2",&local_448);
    piVar3 = (int *)sys::menu::EntityMenu::getElementByName(pEVar8,(string *)&local_440);
    FUN_001eb408(local_440 + -3,&local_444);
    (**(code **)(*piVar3 + 0xc))(piVar3,local_470);
    pEVar8 = *(EntityMenu **)(this + 0xf8);
    FUN_001ec568((string *)&local_440,"starfull_3",&local_448);
    piVar3 = (int *)sys::menu::EntityMenu::getElementByName(pEVar8,(string *)&local_440);
    FUN_001eb408(local_440 + -3,&local_444);
    (**(code **)(*piVar3 + 0xc))(piVar3,uVar10);
    pEVar8 = *(EntityMenu **)(this + 0xf8);
    FUN_001ec568((string *)&local_440,"starfull_4",&local_448);
    piVar3 = (int *)sys::menu::EntityMenu::getElementByName(pEVar8,(string *)&local_440);
    FUN_001eb408(local_440 + -3,&local_444);
    (**(code **)(*piVar3 + 0xc))(piVar3,uVar9);
    pEVar8 = *(EntityMenu **)(this + 0xf8);
    FUN_001ec568((string *)&local_440,"starfull_5",&local_448);
    piVar3 = (int *)sys::menu::EntityMenu::getElementByName(pEVar8,(string *)&local_440);
    FUN_001eb408(local_440 + -3,&local_444);
    (**(code **)(*piVar3 + 0xc))(piVar3,uVar13);
    iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    iVar11 = *(int *)(*(int *)(iVar2 + 0x40) + *(int *)(this + 0xf4) * 0x10);
    FUN_001ec568(&local_44c,"http://www.bbbarcade.com/burntherope/potd/",auStack_458);
    FUN_001ebff0(&local_448,&local_44c);
    FUN_001ebd3c(&local_448,"ratelevel.php?",0xe);
    param2 = local_448;
    (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 100))
              (&local_444,Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
    param4 = local_444;
    iVar2 = *(int *)(this + 0xf0);
    POTD_PlatformNameString();
    sprintf(local_42c,"%slevelid=%i&userid=%s&rating=%i&platform=%s",param2,iVar11,param4,iVar2,
            (char *)local_440);
    FUN_001eb408(local_440 + -3,auStack_450);
    FUN_001eb408(local_444 + -0xc,(string *)&local_440);
    FUN_001eb408(local_448 + -0xc,(string *)&local_440);
    FUN_001eb408(local_44c + -0xc,(string *)&local_440);
    iVar2 = Singleton<Game>::_GetHiddenPtr()::_instance;
    FUN_001ec568((string *)&local_440,local_42c,&local_448);
    FUN_001eb440(iVar2 + 0x4c,0,*(undefined4 *)(*(int *)(iVar2 + 0x4c) + -0xc),0);
    *(undefined4 *)(iVar2 + 0x44) = 1;
    FUN_001ec044(iVar2 + 0x48,(string *)&local_440);
    FUN_001eb408(local_440 + -3,&local_444);
    this[0x1bb] = (LevelContext)0x1;
  }
LAB_0016d814:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x0015e2a4 game::LevelContext::LevelContext */

/* game::LevelContext::LevelContext(FirebugLevel const&, unsigned int, bool, bool, float) */

LevelContext * __thiscall
game::LevelContext::LevelContext
          (LevelContext *this,FirebugLevel *param_1,uint param_2,bool param_3,bool param_4,
          float param_5)

{
  bool bVar1;
  LevelContext *pLVar2;
  Gfx *this_00;
  int iVar3;
  Level *pLVar4;
  EntityMenu *pEVar5;
  Text *pTVar6;
  undefined4 uVar7;
  size_t sVar8;
  GfxSprite *pGVar9;
  undefined4 *puVar10;
  string *psVar11;
  uint uVar12;
  int *piVar13;
  vector<float,std::allocator<float>> *pvVar14;
  LevelContext *pLVar15;
  code *pcVar16;
  int iVar17;
  undefined4 *puVar18;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar20;
  undefined8 uVar19;
  float extraout_s1;
  float extraout_s1_00;
  float fVar21;
  uint uVar22;
  uint uVar23;
  double dVar24;
  float fVar25;
  float fVar26;
  undefined4 in_stack_00000004;
  bool bVar27;
  bool bVar28;
  undefined ***local_57c;
  int local_52c;
  int local_528;
  int local_524;
  string local_520 [4];
  string asStack_51c [4];
  int local_518;
  string asStack_514 [4];
  int local_510;
  int local_50c;
  ResourceFont aRStack_508 [4];
  int local_504;
  int local_500;
  string asStack_4fc [4];
  int local_4f8;
  int local_4f4;
  ResourceFont aRStack_4f0 [4];
  int local_4ec;
  int local_4e8;
  string asStack_4e4 [4];
  int local_4e0;
  int local_4dc;
  ResourceFont aRStack_4d8 [4];
  int local_4d4;
  int local_4d0;
  LevelContext *local_4cc;
  GfxSprite *local_4c8;
  GfxSprite *local_4c4;
  GfxSprite *local_4c0;
  LevelContext *local_4bc;
  LevelContext *local_4b8;
  LevelContext *local_4b4;
  LevelContext *local_4b0;
  LevelContext *local_4ac;
  LevelContext *local_4a8;
  LevelContext *local_4a4;
  int local_4a0;
  int local_49c;
  int local_498;
  int local_494;
  int local_490;
  undefined4 local_48c;
  undefined4 uStack_488;
  code *local_484;
  undefined4 local_480;
  undefined4 local_47c;
  undefined4 uStack_478;
  code *local_474;
  undefined4 local_470;
  undefined4 local_46c;
  undefined4 uStack_468;
  code *local_464;
  undefined4 local_460;
  undefined4 local_45c;
  undefined4 uStack_458;
  code *local_454;
  undefined4 local_450;
  undefined4 local_44c;
  undefined4 uStack_448;
  code *local_444;
  undefined4 local_440;
  undefined4 local_43c;
  undefined4 uStack_438;
  code *local_434;
  undefined4 local_430;
  undefined4 local_42c;
  undefined4 uStack_428;
  code *local_424;
  undefined4 local_420;
  undefined4 local_41c;
  undefined4 uStack_418;
  code *local_414;
  undefined4 local_410;
  undefined4 local_40c;
  undefined4 local_408;
  code *local_404;
  undefined4 local_400;
  undefined4 local_3fc;
  undefined4 local_3f8;
  code *local_3f4;
  undefined4 local_3f0;
  undefined4 local_3ec;
  undefined4 local_3e8;
  code *local_3e4;
  undefined4 local_3e0;
  undefined4 local_3dc;
  undefined4 local_3d8;
  code *local_3d4;
  undefined4 local_3d0;
  undefined4 local_3cc;
  undefined4 local_3c8;
  code *local_3c4;
  undefined4 local_3c0;
  undefined4 local_3bc;
  undefined4 local_3b8;
  code *local_3b4;
  undefined4 local_3b0;
  undefined4 local_3ac [3];
  LevelContext *local_3a0;
  code *local_39c;
  undefined4 local_398;
  undefined4 local_394 [3];
  LevelContext *local_388;
  code *local_384;
  undefined4 local_380;
  undefined4 local_37c [3];
  LevelContext *local_370;
  code *local_36c;
  undefined4 local_368;
  undefined4 local_364 [3];
  LevelContext *local_358;
  code *local_354;
  undefined4 local_350;
  undefined4 local_34c [3];
  LevelContext *local_340;
  code *local_33c;
  undefined4 local_338;
  undefined4 local_334 [3];
  LevelContext *local_328;
  code *local_324;
  undefined4 local_320;
  undefined4 local_31c [3];
  LevelContext *local_310;
  code *local_30c;
  undefined4 local_308;
  undefined4 local_304 [3];
  LevelContext *local_2f8;
  code *local_2f4;
  undefined4 local_2f0;
  undefined4 local_2ec [3];
  LevelContext *local_2e0;
  code *local_2dc;
  undefined4 local_2d8;
  undefined4 local_2d4 [3];
  menuSprite *local_2c8;
  code *local_2c4;
  undefined4 local_2c0;
  menuSprite *local_2bc [3];
  LevelContext *local_2b0;
  code *local_2ac;
  undefined4 local_2a8;
  menuSprite *local_2a4 [3];
  LevelContext *local_298;
  code *local_294;
  undefined4 local_290;
  LevelContext *local_28c [3];
  LevelContext *local_280;
  code *local_27c;
  undefined4 local_278;
  undefined **local_26c [5];
  LevelContext *local_258;
  code *local_254;
  undefined4 local_250;
  float local_24c;
  float local_248;
  float local_244;
  int local_240;
  undefined **local_234;
  undefined4 local_230;
  undefined *local_22c;
  undefined **local_228;
  undefined4 local_224;
  undefined1 auStack_20c [8];
  int local_204;
  undefined **local_200 [35];
  undefined4 local_174;
  code *local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  
  pLVar2 = this + 0x14;
  *(undefined ***)this = &PTR__LevelContext_1_00238828;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)(this + 0x10) = &PTR__MsgListener_1_002352f0;
  *(LevelContext **)(this + 0x14) = pLVar2;
  *(LevelContext **)(this + 0x18) = pLVar2;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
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
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0xe4) = 0xbf800000;
  *(undefined4 *)(this + 0x114) = 0xbf800000;
  *(undefined4 *)(this + 100) = 0;
  this[0x1c] = (LevelContext)0x1;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x118) = in_stack_00000004;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xec) = 1;
  *(uint *)(this + 0xf4) = param_2;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  this[0xfc] = (LevelContext)param_3;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x11c) = 0;
  this[0x108] = (LevelContext)param_3;
  this[0x109] = (LevelContext)0x0;
  this[0x10a] = (LevelContext)0x0;
  this[0x10c] = (LevelContext)0x0;
  this[0x120] = (LevelContext)0x0;
  this[0x121] = (LevelContext)0x0;
  this[0x122] = (LevelContext)0x0;
  local_174 = 0;
  local_170 = (code *)0x0;
  local_16c = 0;
  local_168 = 0;
  local_164 = 0;
  local_160 = 0;
  local_15c = 0;
  local_158 = 0;
  local_154 = 0;
  local_150 = 0;
  std::_Deque_base<std::string,std::allocator<std::string>>::_M_initialize_map
            ((_Deque_base<std::string,std::allocator<std::string>> *)&local_174,0);
  std::deque<std::string,std::allocator<std::string>>::deque
            ((deque<std::string,std::allocator<std::string>> *)(this + 0x124),(deque *)&local_174);
  std::deque<std::string,std::allocator<std::string>>::~deque
            ((deque<std::string,std::allocator<std::string>> *)&local_174);
  *(undefined4 *)(this + 0x14c) = 0;
  *(undefined4 *)(this + 0x150) = 0;
  this[0x158] = (LevelContext)0x0;
  *(undefined4 *)(this + 0x154) = 0x3f800000;
  this[0x1b9] = (LevelContext)0x0;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  this[0x1ba] = (LevelContext)0x0;
  this[0x1bc] = (LevelContext)0x0;
  this[0x1d0] = (LevelContext)0x1;
  *(undefined4 *)(this + 0x1c0) = 0;
  *(undefined1 **)(this + 0x15c) = &DAT_00242a14;
  *(undefined1 **)(this + 0x160) = &DAT_00242a14;
  *(undefined1 **)(this + 0x1a0) = &DAT_00242a14;
  *(LevelContext **)(this + 0x1c8) = this + 0x1c8;
  *(LevelContext **)(this + 0x1cc) = this + 0x1c8;
  *(undefined4 *)(this + 4) = 0;
  this[0x10b] = (LevelContext)param_4;
  *(undefined ***)(this + 0x1c4) = &PTR__DragControls_1_00238808;
  this[0x1bb] = (LevelContext)0x0;
  *(undefined4 *)(this + 0xf0) = 0xffffffff;
  Global_IsSpeedUp = 0;
  this_00 = operator_new(0x98);
  sys::gfx::Gfx::Gfx(this_00);
  sys::Ref<sys::gfx::Gfx>::DefRef((Ref<sys::gfx::Gfx> *)(this + 8));
  *(Gfx **)(this + 8) = this_00;
  if (this_00 != (Gfx *)0x0) {
    *(int *)(this_00 + 4) = *(int *)(this_00 + 4) + 1;
  }
  pLVar15 = this + 0x10;
  local_3ac[0] = 0;
  iVar17 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar3 = FUN_00165260(local_3ac);
  FUN_001c8e28(iVar3,pLVar2);
  local_480 = 0;
  local_484 = gotMsgKeyDown + 1;
  local_39c = gotMsgKeyDown + 1;
  local_170 = gotMsgKeyDown + 1;
  local_16c = 0;
  local_398 = 0;
  local_3a0 = this;
  MsgReceiver::AddGeneralListener
            (&local_48c,iVar17,pLVar15,Msg<sys::msg::MsgKeyDown>::myid,&local_3a0,iVar3,0);
  *(int *)(iVar3 + 0x10) = iVar17;
  *(undefined4 *)(iVar3 + 8) = local_48c;
  *(undefined4 *)(iVar3 + 0xc) = uStack_488;
  local_394[0] = 0;
  iVar17 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar3 = FUN_00165260(local_394);
  FUN_001c8e28(iVar3,pLVar2);
  local_470 = 0;
  local_474 = gotMsgKeyUp + 1;
  local_384 = gotMsgKeyUp + 1;
  local_170 = gotMsgKeyUp + 1;
  local_16c = 0;
  local_380 = 0;
  local_388 = this;
  MsgReceiver::AddGeneralListener
            (&local_47c,iVar17,pLVar15,Msg<sys::msg::MsgKeyUp>::myid,&local_388,iVar3,0);
  *(int *)(iVar3 + 0x10) = iVar17;
  *(undefined4 *)(iVar3 + 8) = local_47c;
  *(undefined4 *)(iVar3 + 0xc) = uStack_478;
  local_37c[0] = 0;
  iVar17 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar3 = FUN_00165260(local_37c);
  FUN_001c8e28(iVar3,pLVar2);
  local_460 = 0;
  local_464 = gotMsgTouchDown + 1;
  local_36c = gotMsgTouchDown + 1;
  local_170 = gotMsgTouchDown + 1;
  local_16c = 0;
  local_368 = 0;
  local_370 = this;
  MsgReceiver::AddGeneralListener
            (&local_46c,iVar17,pLVar15,Msg<sys::msg::MsgTouchDown>::myid,&local_370,iVar3,0);
  *(int *)(iVar3 + 0x10) = iVar17;
  *(undefined4 *)(iVar3 + 8) = local_46c;
  *(undefined4 *)(iVar3 + 0xc) = uStack_468;
  local_364[0] = 0;
  iVar17 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar3 = FUN_00165260(local_364);
  FUN_001c8e28(iVar3,pLVar2);
  local_450 = 0;
  local_454 = gotMsgTouchUp + 1;
  local_354 = gotMsgTouchUp + 1;
  local_170 = gotMsgTouchUp + 1;
  local_16c = 0;
  local_350 = 0;
  local_358 = this;
  MsgReceiver::AddGeneralListener
            (&local_45c,iVar17,pLVar15,Msg<sys::msg::MsgTouchUp>::myid,&local_358,iVar3,0);
  *(int *)(iVar3 + 0x10) = iVar17;
  *(undefined4 *)(iVar3 + 8) = local_45c;
  *(undefined4 *)(iVar3 + 0xc) = uStack_458;
  local_34c[0] = 0;
  iVar17 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar3 = FUN_00165260(local_34c);
  FUN_001c8e28(iVar3,pLVar2);
  local_440 = 0;
  local_444 = gotMsgAccel + 1;
  local_33c = gotMsgAccel + 1;
  local_170 = gotMsgAccel + 1;
  local_16c = 0;
  local_338 = 0;
  local_340 = this;
  MsgReceiver::AddGeneralListener
            (&local_44c,iVar17,pLVar15,Msg<sys::msg::MsgAccel>::myid,&local_340,iVar3,0);
  *(int *)(iVar3 + 0x10) = iVar17;
  *(undefined4 *)(iVar3 + 8) = local_44c;
  *(undefined4 *)(iVar3 + 0xc) = uStack_448;
  local_334[0] = 0;
  iVar17 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar3 = FUN_00165260(local_334);
  FUN_001c8e28(iVar3,pLVar2);
  local_430 = 0;
  local_434 = gotMsgAnalog + 1;
  local_324 = gotMsgAnalog + 1;
  local_170 = gotMsgAnalog + 1;
  local_16c = 0;
  local_320 = 0;
  local_328 = this;
  MsgReceiver::AddGeneralListener
            (&local_43c,iVar17,pLVar15,Msg<sys::msg::MsgAnalog>::myid,&local_328,iVar3,0);
  *(int *)(iVar3 + 0x10) = iVar17;
  *(undefined4 *)(iVar3 + 8) = local_43c;
  *(undefined4 *)(iVar3 + 0xc) = uStack_438;
  local_31c[0] = 0;
  iVar17 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar3 = FUN_00165260(local_31c);
  FUN_001c8e28(iVar3,pLVar2);
  local_420 = 0;
  local_424 = gotMsgButtonPressed + 1;
  local_30c = gotMsgButtonPressed + 1;
  local_170 = gotMsgButtonPressed + 1;
  local_16c = 0;
  local_308 = 0;
  local_310 = this;
  MsgReceiver::AddGeneralListener
            (&local_42c,iVar17,pLVar15,Msg<sys::msg::MsgButtonPressedGlobal>::myid,&local_310,iVar3,
             0);
  *(int *)(iVar3 + 0x10) = iVar17;
  *(undefined4 *)(iVar3 + 8) = local_42c;
  *(undefined4 *)(iVar3 + 0xc) = uStack_428;
  local_304[0] = 0;
  iVar17 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar3 = FUN_00165260(local_304);
  FUN_001c8e28(iVar3,pLVar2);
  local_410 = 0;
  local_414 = gotMsgAdClicked + 1;
  local_2f4 = gotMsgAdClicked + 1;
  local_170 = gotMsgAdClicked + 1;
  local_16c = 0;
  local_2f0 = 0;
  local_2f8 = this;
  MsgReceiver::AddGeneralListener
            (&local_41c,iVar17,pLVar15,Msg<sys::msg::MsgAdClicked>::myid,&local_2f8,iVar3,0);
  *(int *)(iVar3 + 0x10) = iVar17;
  *(undefined4 *)(iVar3 + 8) = local_41c;
  *(undefined4 *)(iVar3 + 0xc) = uStack_418;
  local_2ec[0] = 0;
  iVar3 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar17 = FUN_00165260(local_2ec);
  FUN_001c8e28(iVar17,pLVar2);
  local_400 = 0;
  local_404 = gotMsgPause + 1;
  local_2dc = gotMsgPause + 1;
  local_170 = gotMsgPause + 1;
  local_16c = 0;
  local_2d8 = 0;
  local_2e0 = this;
  MsgReceiver::AddGeneralListener
            (&local_40c,iVar3,pLVar15,Msg<sys::msg::MsgPause>::myid,&local_2e0,iVar17,0);
  *(int *)(iVar17 + 0x10) = iVar3;
  iVar3 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(undefined4 *)(iVar17 + 0xc) = local_408;
  *(undefined4 *)(iVar17 + 8) = local_40c;
  local_2d4[0] = 0;
  iVar17 = FUN_00165260(local_2d4);
  FUN_001c8e28(iVar17,pLVar2);
  local_3f0 = 0;
  local_3f4 = gotMsgTouchDrag + 1;
  local_2c4 = gotMsgTouchDrag + 1;
  local_170 = gotMsgTouchDrag + 1;
  local_16c = 0;
  local_2c0 = 0;
  local_2c8 = (menuSprite *)this;
  MsgReceiver::AddGeneralListener
            (&local_3fc,iVar3 + 0x34,pLVar15,Msg<sys::msg::MsgTouchDrag>::myid,&local_2c8,iVar17,0);
  *(int *)(iVar17 + 0x10) = iVar3 + 0x34;
  iVar3 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(undefined4 *)(iVar17 + 0xc) = local_3f8;
  *(undefined4 *)(iVar17 + 8) = local_3fc;
  local_2bc[0] = (menuSprite *)0x0;
  iVar17 = FUN_00165260(local_2bc);
  FUN_001c8e28(iVar17,pLVar2);
  local_3e0 = 0;
  local_3e4 = gotMsgButtonOnEnter + 1;
  local_2ac = gotMsgButtonOnEnter + 1;
  local_170 = gotMsgButtonOnEnter + 1;
  local_16c = 0;
  local_2a8 = 0;
  local_2b0 = this;
  MsgReceiver::AddGeneralListener
            (&local_3ec,iVar3 + 0x34,pLVar15,Msg<sys::msg::MsgButtonOnEnterGlobal>::myid,&local_2b0,
             iVar17,0);
  *(int *)(iVar17 + 0x10) = iVar3 + 0x34;
  iVar3 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(undefined4 *)(iVar17 + 0xc) = local_3e8;
  *(undefined4 *)(iVar17 + 8) = local_3ec;
  local_2a4[0] = (menuSprite *)0x0;
  iVar17 = FUN_00165260(local_2a4);
  FUN_001c8e28(iVar17,pLVar2);
  local_3d0 = 0;
  local_3d4 = gotMsgButtonOnExit + 1;
  local_294 = gotMsgButtonOnExit + 1;
  local_170 = gotMsgButtonOnExit + 1;
  local_16c = 0;
  local_290 = 0;
  local_298 = this;
  MsgReceiver::AddGeneralListener
            (&local_3dc,iVar3 + 0x34,pLVar15,Msg<sys::msg::MsgButtonOnExitGlobal>::myid,&local_298,
             iVar17,0);
  *(int *)(iVar17 + 0x10) = iVar3 + 0x34;
  iVar3 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(undefined4 *)(iVar17 + 0xc) = local_3d8;
  *(undefined4 *)(iVar17 + 8) = local_3dc;
  local_28c[0] = (LevelContext *)0x0;
  iVar17 = FUN_00165260();
  FUN_001c8e28(iVar17,pLVar2);
  local_3c0 = 0;
  local_3c4 = GotMsgPopupTextResult + 1;
  local_27c = GotMsgPopupTextResult + 1;
  local_170 = GotMsgPopupTextResult + 1;
  local_16c = 0;
  local_278 = 0;
  local_280 = this;
  MsgReceiver::AddGeneralListener
            (&local_3cc,iVar3 + 0x34,pLVar15,Msg<sys::msg::MsgPopupTextResult>::myid,&local_280,
             iVar17,0);
  *(int *)(iVar17 + 0x10) = iVar3 + 0x34;
  *(undefined4 *)(iVar17 + 0xc) = local_3c8;
  *(undefined4 *)(iVar17 + 8) = local_3cc;
  memset(this + 0x7c,0,0x20);
  *(undefined4 *)(this + 0x9c) = 0xbf800000;
  *(undefined4 *)(this + 0xa0) = 0xbf800000;
  *(undefined4 *)(this + 0xa4) = 0xbf800000;
  *(undefined4 *)(this + 0xa8) = 0xbf800000;
  *(undefined4 *)(this + 0xac) = 0xbf800000;
  *(undefined4 *)(this + 0xb0) = 0xbf800000;
  *(undefined4 *)(this + 0xb4) = 0xbf800000;
  *(undefined4 *)(this + 0xb8) = 0xbf800000;
  memset(this + 0xbc,0,0x20);
  if (this[0x10b] == (LevelContext)0x0) {
    local_524 = *(int *)(this + 8);
    if (local_524 != 0) {
      *(int *)(local_524 + 4) = *(int *)(local_524 + 4) + 1;
    }
    pLVar4 = operator_new(0x6c);
    Level::Level(pLVar4,param_1,param_1 + 4,this,(Ref<sys::gfx::Gfx> *)&local_524);
    *(Level **)(this + 0xc) = pLVar4;
    sys::Ref<sys::gfx::Gfx>::DefRef((Ref<sys::gfx::Gfx> *)&local_524);
  }
  else {
    FUN_001ec568(&local_52c,"gfx/bonus_BG01",&local_234);
    local_528 = *(int *)(this + 8);
    if (local_528 != 0) {
      *(int *)(local_528 + 4) = *(int *)(local_528 + 4) + 1;
    }
    pLVar4 = operator_new(0x6c);
    Level::Level(pLVar4,param_1 + 8,&local_52c,this,(Ref<sys::gfx::Gfx> *)&local_528);
    *(Level **)(this + 0xc) = pLVar4;
    sys::Ref<sys::gfx::Gfx>::DefRef((Ref<sys::gfx::Gfx> *)&local_528);
    FUN_001eb408(local_52c + -0xc,(_Deque_base<std::string,std::allocator<std::string>> *)&local_174
                );
  }
  iVar3 = hasBannerAds();
  if (iVar3 == 0) {
    psVar11 = asStack_51c;
    FUN_001ec568(psVar11,"xml_bin/level_menu.bin",&local_234);
    pEVar5 = operator_new(0xf8);
    sys::menu::EntityMenu::EntityMenu(pEVar5,psVar11,true,(MenuContext *)0x0);
  }
  else {
    psVar11 = local_520;
    FUN_001ec568(psVar11,"xml_bin/level_menu_potd.bin",&local_234);
    pEVar5 = operator_new(0xf8);
    sys::menu::EntityMenu::EntityMenu(pEVar5,psVar11,true,(MenuContext *)0x0);
  }
  iVar3 = *(int *)psVar11;
  *(EntityMenu **)(this + 0xf8) = pEVar5;
  FUN_001eb408(iVar3 + -0xc,(_Deque_base<std::string,std::allocator<std::string>> *)&local_174);
  iVar17 = *(int *)(param_1 + 0x20);
  iVar3 = *(int *)(param_1 + 0x24);
  if ((uint)(iVar3 - iVar17) >> 2 != 0) {
    uVar12 = 0;
    do {
      while ((*(int *)(iVar17 + uVar12 * 4) == 2 &&
             (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x30) != '\0'))) {
        uVar12 = uVar12 + 1;
        if ((uint)(iVar3 - iVar17 >> 2) <= uVar12) goto LAB_0016ecb2;
      }
      iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      iVar17 = *(int *)(param_1 + 0x20);
      if (*(char *)(iVar3 + *(int *)(iVar17 + uVar12 * 4) + 0xb0) == '\0') {
        iVar3 = *(int *)(this + 0xf8);
        *(int *)(this + 0x150) = *(int *)(this + 0x150) + 1;
        this[0x10a] = (LevelContext)0x1;
        FUN_001ec568(&local_518,&DAT_002141ec,&local_258);
        uVar7 = *(undefined4 *)(*(int *)(param_1 + 0x20) + uVar12 * 4);
        local_230 = 0;
        local_234 = &PTR__MsgActivateTutorial_1_00236eb8;
        FUN_001ebff0(&local_22c,&local_518);
        FUN_001ec568(&local_228,"MsgActivateTutorial",
                     (_Deque_base<std::string,std::allocator<std::string>> *)&local_174);
        local_224 = uVar7;
        checkAndroidCurrentThread();
        MsgReceiver::SendGeneric
                  ((MsgReceiver *)(iVar3 + 0x88),(MsgBase *)&local_234,
                   Msg<sys::msg::MsgActivateTutorial>::myid);
        local_234 = &PTR__MsgActivateTutorial_1_00236eb8;
        FUN_001eb408(local_228 + -3,
                     (_Deque_base<std::string,std::allocator<std::string>> *)&local_174);
        FUN_001eb408(local_22c + -0xc,
                     (_Deque_base<std::string,std::allocator<std::string>> *)&local_174);
        FUN_001eb408(local_518 + -0xc,
                     (_Deque_base<std::string,std::allocator<std::string>> *)&local_174);
        iVar17 = *(int *)(param_1 + 0x20);
      }
      iVar3 = *(int *)(param_1 + 0x24);
      uVar12 = uVar12 + 1;
    } while (uVar12 < (uint)(iVar3 - iVar17 >> 2));
  }
LAB_0016ecb2:
  iVar17 = *(int *)(this + 0xf8);
  local_26c[0] = (undefined **)0x0;
  iVar3 = FUN_00165260(local_26c);
  FUN_001c8e28(iVar3,pLVar2);
  local_3b0 = 0;
  local_3b4 = gotMsgHideTutorial + 1;
  local_254 = gotMsgHideTutorial + 1;
  local_170 = gotMsgHideTutorial + 1;
  local_16c = 0;
  local_250 = 0;
  local_258 = this;
  MsgReceiver::AddGeneralListener
            (&local_3bc,iVar17 + 0x88,pLVar15,Msg<sys::msg::MsgHideTutorial>::myid,&local_258,iVar3,
             0);
  *(int *)(iVar3 + 0x10) = iVar17 + 0x88;
  *(undefined4 *)(iVar3 + 0xc) = local_3b8;
  *(undefined4 *)(iVar3 + 8) = local_3bc;
  rootMenu::rootMenu((rootMenu *)&local_174);
  FS::ReaderFile::ReaderFile((ReaderFile *)&local_280,"xml_bin/level_UI.bin");
  rootMenu::read<FS::ReaderFile>((rootMenu *)&local_174,(ReaderFile *)&local_280);
  FS::ReaderBuffer::close();
  local_258 = (LevelContext *)&DAT_00242a14;
  FS::ReaderFile::ReaderFile((ReaderFile *)local_26c,"xml_bin/burntherope.bin");
  readString((string *)&local_258,(Reader *)local_26c);
  FS::ReaderBuffer::read((ReaderBuffer *)local_26c,(uchar *)&local_254,0x20);
  pLVar2 = local_258;
  if (this[0x10b] == (LevelContext)0x0) {
    if (local_254 == (code *)0x0) {
      FUN_001ec568((string *)&local_4ec,local_258,&local_298);
      sys::gfx::ResourceFont::Create(aRStack_4f0,(string *)&local_4ec,0x1a,0);
      FUN_001ea298(&local_4e8,&DAT_0021efb8,local_28c);
      pTVar6 = operator_new(0x160);
      sys::gfx::Text::Text(pTVar6,aRStack_4f0,&local_4e8,0x10,0,0,0x3f800000);
      *(Text **)(this + 0x20) = pTVar6;
      FUN_001e9014(local_4e8 + -0xc,(MsgBase *)&local_234);
      sys::Ref<sys::gfx::ResourceFont>::DefRef((Ref<sys::gfx::ResourceFont> *)aRStack_4f0);
      FUN_001eb408(local_4ec + -0xc,(MsgBase *)&local_234);
      iVar3 = *(int *)(this + 0x20);
      *(undefined1 *)(iVar3 + 0x4d) = 1;
      *(bool *)(iVar3 + 0x130) = local_240 == 1;
      uVar12 = VectorFloatToUnsigned(local_24c * 255.0,3);
      uVar22 = VectorFloatToUnsigned(local_248 * 255.0,3);
      uVar23 = VectorFloatToUnsigned(local_244 * 255.0,3);
      (**(code **)(**(int **)(this + 0x20) + 0x14))
                (*(int **)(this + 0x20),uVar12 & 0xff,uVar22 & 0xff,uVar23 & 0xff,0xff);
    }
    else {
      FUN_001ec568(&local_4f8,local_258,&local_298);
      sys::gfx::ResourceSpriteFont::Create(asStack_4fc);
      FUN_001ea298(&local_4f4,&DAT_0021efb8,local_28c);
      pTVar6 = operator_new(0x160);
      sys::gfx::Text::Text(pTVar6,asStack_4fc,&local_4f4,0x10,0,0,0x3f800000);
      *(Text **)(this + 0x20) = pTVar6;
      FUN_001e9014(local_4f4 + -0xc,(MsgBase *)&local_234);
      sys::Ref<sys::gfx::ResourceSpriteFont>::DefRef
                ((Ref<sys::gfx::ResourceSpriteFont> *)asStack_4fc);
      FUN_001eb408(local_4f8 + -0xc,(MsgBase *)&local_234);
    }
  }
  else {
    FUN_001d718c((MsgBase *)&local_234,0x18);
    iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
      piVar13 = (int *)(iVar3 + 0x8c);
    }
    else {
      piVar13 = (int *)(iVar3 + 0x98);
    }
    dVar24 = (double)*(float *)(*(int *)(this + 0xf4) * 0x2c + *piVar13 + 0x18);
    uVar7 = FUN_001e82f8(&local_22c,*(int *)(this + 0xf4),SUB84(dVar24,0),
                         (int)((ulonglong)dVar24 >> 0x20));
    sVar8 = wcslen(L".0");
    FUN_001e7850(uVar7,&DAT_0021efac,sVar8);
    if (local_254 == (code *)0x0) {
      FUN_001ec568((string *)&local_504,pLVar2,&local_298);
      sys::gfx::ResourceFont::Create(aRStack_508,(string *)&local_504,0x1a,0);
      FUN_001d601c(&local_500,&local_228);
      pTVar6 = operator_new(0x160);
      sys::gfx::Text::Text(pTVar6,aRStack_508,&local_500,0x10,0,0,0x3f800000);
      *(Text **)(this + 0x20) = pTVar6;
      FUN_001e9014(local_500 + -0xc,local_28c);
      sys::Ref<sys::gfx::ResourceFont>::DefRef((Ref<sys::gfx::ResourceFont> *)aRStack_508);
      FUN_001eb408(local_504 + -0xc,local_28c);
      iVar3 = *(int *)(this + 0x20);
      *(undefined1 *)(iVar3 + 0x4d) = 1;
      *(bool *)(iVar3 + 0x130) = local_240 == 1;
      uVar22 = VectorFloatToUnsigned(local_24c * 255.0,3);
      uVar23 = VectorFloatToUnsigned(local_248 * 255.0,3);
      uVar12 = VectorFloatToUnsigned(local_244 * 255.0,3);
      (**(code **)(**(int **)(this + 0x20) + 0x14))
                (*(int **)(this + 0x20),uVar22 & 0xff,uVar23 & 0xff,uVar12 & 0xff,0xff);
    }
    else {
      FUN_001ec568(&local_510,pLVar2,&local_298);
      sys::gfx::ResourceSpriteFont::Create(asStack_514);
      FUN_001d601c(&local_50c,&local_228);
      pTVar6 = operator_new(0x160);
      sys::gfx::Text::Text(pTVar6,asStack_514,&local_50c,0x10,0,0,0x3f800000);
      *(Text **)(this + 0x20) = pTVar6;
      FUN_001e9014(local_50c + -0xc,local_28c);
      sys::Ref<sys::gfx::ResourceSpriteFont>::DefRef
                ((Ref<sys::gfx::ResourceSpriteFont> *)asStack_514);
      FUN_001eb408(local_510 + -0xc,local_28c);
    }
    local_57c = &local_228;
    local_200[0] = (undefined **)&DAT_00239cac;
    local_234 = (undefined **)&DAT_00239c84;
    local_22c = &DAT_00239c98;
    FUN_000d3774(local_57c);
    FUN_001db164((MsgBase *)&local_234,&DAT_00239c54);
    local_200[0] = &PTR_LAB_001c8078_1_002391e8;
    FUN_001c989c(local_200);
  }
  local_2c8 = (menuSprite *)0x0;
  findSpriteData(this,(rootMenu *)&local_174,"score",&local_2c8);
  *(undefined4 *)(this + 0x1b0) = *(undefined4 *)(local_2c8 + 0x20);
  *(undefined4 *)(this + 0x1b4) = *(undefined4 *)(local_2c8 + 0x24);
  (**(code **)(**(int **)(this + 0x20) + 0x28))
            (*(int **)(this + 0x20),*(undefined4 *)(local_2c8 + 0x4c),
             *(undefined4 *)(local_2c8 + 0x50));
  piVar13 = *(int **)(this + 0x20);
  fVar25 = (float)VectorSignedToFloat(*(undefined4 *)(this + 0x1b0),(byte)(in_fpscr >> 0x16) & 3);
  pcVar16 = *(code **)(*piVar13 + 8);
  uVar7 = (**(code **)(*piVar13 + 0x34))(piVar13);
  fVar20 = (float)VectorSignedFixedToFloat(uVar7,0x20,1);
  fVar26 = (float)VectorSignedToFloat(*(undefined4 *)(this + 0x1b4),(byte)(in_fpscr >> 0x16) & 3);
  uVar7 = (**(code **)(**(int **)(this + 0x20) + 0x38))(*(int **)(this + 0x20));
  fVar21 = (float)VectorSignedFixedToFloat(uVar7,0x20,1);
  (*pcVar16)(piVar13,fVar25 - fVar20,fVar26 - fVar21);
  (**(code **)(**(int **)(this + 0x20) + 0xc))(*(int **)(this + 0x20),0x43960000);
  sys::localization::LocalizationManager::getText
            (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::_instance,0x57);
  FUN_001d718c((MsgBase *)&local_234,0x18);
  if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
    if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x32) == '\0') {
      FUN_001e7db0(&local_22c,param_2 + 1);
    }
    else {
      thunk_FUN_001e7c34(&local_22c,param_2 % 0x3c + 1);
    }
  }
  else {
    iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    iVar3 = *(int *)(*(int *)(iVar3 + 0x58) + param_2 * 4);
    FUN_001e7850(&local_22c,iVar3,*(undefined4 *)(iVar3 + -0xc));
  }
  local_2bc[0] = (menuSprite *)0x0;
  findSpriteData(this,(rootMenu *)&local_174,"level",local_2bc);
  if (local_254 == (code *)0x0) {
    FUN_001ec568((string *)&local_4d4,pLVar2,&local_298);
    sys::gfx::ResourceFont::Create(aRStack_4d8,(string *)&local_4d4,0x1a,0);
    FUN_001d601c(&local_4d0,&local_228);
    pTVar6 = operator_new(0x160);
    sys::gfx::Text::Text(pTVar6,aRStack_4d8,&local_4d0,0x10,0,0,0x3f800000);
    *(Text **)(this + 0x24) = pTVar6;
    FUN_001e9014(local_4d0 + -0xc,local_28c);
    sys::Ref<sys::gfx::ResourceFont>::DefRef((Ref<sys::gfx::ResourceFont> *)aRStack_4d8);
    FUN_001eb408(local_4d4 + -0xc,local_28c);
    iVar3 = *(int *)(this + 0x24);
    *(undefined1 *)(iVar3 + 0x4d) = 1;
    *(bool *)(iVar3 + 0x130) = local_240 == 1;
    uVar23 = VectorFloatToUnsigned(local_24c * 255.0,3);
    uVar12 = VectorFloatToUnsigned(local_248 * 255.0,3);
    uVar22 = VectorFloatToUnsigned(local_244 * 255.0,3);
    (**(code **)(**(int **)(this + 0x24) + 0x14))
              (*(int **)(this + 0x24),uVar23 & 0xff,uVar12 & 0xff,uVar22 & 0xff,0xff);
  }
  else {
    FUN_001ec568(&local_4e0,pLVar2,&local_298);
    sys::gfx::ResourceSpriteFont::Create(asStack_4e4);
    FUN_001d601c(&local_4dc,&local_228);
    pTVar6 = operator_new(0x160);
    sys::gfx::Text::Text(pTVar6,asStack_4e4,&local_4dc,0x10,0,0,0x3f800000);
    *(Text **)(this + 0x24) = pTVar6;
    FUN_001e9014(local_4dc + -0xc,local_28c);
    sys::Ref<sys::gfx::ResourceSpriteFont>::DefRef((Ref<sys::gfx::ResourceSpriteFont> *)asStack_4e4)
    ;
    FUN_001eb408(local_4e0 + -0xc,local_28c);
  }
  (**(code **)(**(int **)(this + 0x24) + 0x28))
            (*(int **)(this + 0x24),*(undefined4 *)(local_2bc[0] + 0x4c),
             *(undefined4 *)(local_2bc[0] + 0x50));
  (**(code **)(**(int **)(this + 0x24) + 0xc))(*(int **)(this + 0x24),0x41a80000);
  iVar17 = *(int *)(local_2bc[0] + 0x20);
  iVar3 = (**(code **)(**(int **)(this + 0x24) + 0x34))();
  fVar20 = (float)VectorSignedToFloat(*(undefined4 *)(local_2bc[0] + 0x24),
                                      (byte)(in_fpscr >> 0x16) & 3);
  uVar7 = VectorSignedToFloat(iVar17 - iVar3,(byte)(in_fpscr >> 0x16) & 3);
  iVar3 = hasBannerAds();
  if (iVar3 != 0) {
    fVar20 = fVar20 - 40.0;
  }
  uVar19 = (**(code **)(**(int **)(this + 0x24) + 8))(*(int **)(this + 0x24),uVar7,fVar20);
  fVar20 = (float)((ulonglong)uVar19 >> 0x20);
  pLVar2 = (LevelContext *)(uint)(byte)this[0x10b];
  local_2b0 = (LevelContext *)0x0;
  local_2a4[0] = (menuSprite *)0x0;
  bVar1 = SUB41(this,0);
  if (pLVar2 == (LevelContext *)0x0) {
    local_298 = pLVar2;
    local_28c[0] = pLVar2;
    setupUIItem((rootMenu *)&local_4c8,(menuSprite **)this,(char *)&local_174,(vector *)local_2a4,
                0x216cb8,(bool)(bVar1 + '('),(float)uVar19,fVar20,0x87,'\x01','\0','\0');
    sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)&local_2b0);
    local_2b0 = (LevelContext *)local_4c8;
    if (local_4c8 != (GfxSprite *)0x0) {
      *(int *)(local_4c8 + 4) = *(int *)(local_4c8 + 4) + 1;
    }
    sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)&local_4c8);
    menuSprite::operator=((menuSprite *)(this + 0x15c),local_2a4[0]);
    uVar19 = sys::gfx::GfxSprite::SetMask
                       ((GfxSprite *)local_2b0,*(int *)(this + 0x16c),*(int *)(this + 0x170),0,
                        *(int *)(this + 0x188));
    puVar10 = *(undefined4 **)(this + 0x70);
    pvVar14 = (vector<float,std::allocator<float>> *)(this + 0x6c);
    if (puVar10 == *(undefined4 **)(this + 0x74)) {
      uVar19 = std::vector<float,std::allocator<float>>::_M_insert_aux
                         (pvVar14,puVar10,param_1 + 0xc);
    }
    else {
      if (puVar10 == (undefined4 *)0x0) {
        iVar3 = 0;
      }
      else {
        *puVar10 = *(undefined4 *)(param_1 + 0xc);
        iVar3 = *(int *)(this + 0x70);
      }
      *(int *)(this + 0x70) = iVar3 + 4;
    }
    setupUIItem((rootMenu *)&local_4c4,(menuSprite **)this,(char *)&local_174,(vector *)local_2a4,
                0x216cc4,(bool)(bVar1 + '('),(float)uVar19,(float)((ulonglong)uVar19 >> 0x20),0x88,
                '\x01','\0','\0');
    sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)&local_2b0);
    local_2b0 = (LevelContext *)local_4c4;
    if (local_4c4 != (GfxSprite *)0x0) {
      *(int *)(local_4c4 + 4) = *(int *)(local_4c4 + 4) + 1;
    }
    sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)&local_4c4);
    uVar19 = sys::gfx::GfxSprite::SetMask
                       ((GfxSprite *)local_2b0,*(int *)(this + 0x16c),*(int *)(this + 0x170),0,
                        *(int *)(this + 0x188));
    puVar10 = *(undefined4 **)(this + 0x70);
    if (puVar10 == *(undefined4 **)(this + 0x74)) {
      uVar19 = std::vector<float,std::allocator<float>>::_M_insert_aux
                         (pvVar14,puVar10,param_1 + 0x10);
    }
    else {
      if (puVar10 == (undefined4 *)0x0) {
        iVar3 = 0;
      }
      else {
        *puVar10 = *(undefined4 *)(param_1 + 0x10);
        iVar3 = *(int *)(this + 0x70);
      }
      *(int *)(this + 0x70) = iVar3 + 4;
    }
    setupUIItem((rootMenu *)&local_4c0,(menuSprite **)this,(char *)&local_174,(vector *)local_2a4,
                0x216cd0,(bool)(bVar1 + '('),(float)uVar19,(float)((ulonglong)uVar19 >> 0x20),0x89,
                '\x01','\0','\0');
    sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)&local_2b0);
    local_2b0 = (LevelContext *)local_4c0;
    if (local_4c0 != (GfxSprite *)0x0) {
      *(int *)(local_4c0 + 4) = *(int *)(local_4c0 + 4) + 1;
    }
    sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)&local_4c0);
    uVar19 = sys::gfx::GfxSprite::SetMask
                       ((GfxSprite *)local_2b0,*(int *)(this + 0x16c),*(int *)(this + 0x170),0,
                        *(int *)(this + 0x188));
    puVar10 = *(undefined4 **)(this + 0x70);
    if (puVar10 == *(undefined4 **)(this + 0x74)) {
      uVar19 = std::vector<float,std::allocator<float>>::_M_insert_aux
                         (pvVar14,puVar10,param_1 + 0x14);
    }
    else {
      if (puVar10 == (undefined4 *)0x0) {
        iVar3 = 0;
      }
      else {
        *puVar10 = *(undefined4 *)(param_1 + 0x14);
        iVar3 = *(int *)(this + 0x70);
      }
      *(int *)(this + 0x70) = iVar3 + 4;
    }
    bVar27 = (bool)(bVar1 + '4');
    setupUIItem((rootMenu *)&local_4bc,(menuSprite **)this,(char *)&local_174,(vector *)&local_298,
                0x216cd8,bVar27,(float)uVar19,(float)((ulonglong)uVar19 >> 0x20),0x86,'\0','\0','\0'
               );
    sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)&local_2b0);
    local_2b0 = local_4bc;
    if (local_4bc != (LevelContext *)0x0) {
      *(int *)(local_4bc + 4) = *(int *)(local_4bc + 4) + 1;
    }
    sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)&local_4bc);
    fVar20 = (float)VectorSignedToFloat(*(undefined4 *)(local_2a4[0] + 0x28),
                                        (byte)(in_fpscr >> 0x16) & 3);
    uVar19 = (**(code **)(*(int *)local_2b0 + 8))
                       (local_2b0,
                        (*(float *)(local_2b0 + 0x60) - *(float *)(local_2b0 + 0xa8) * 0.5) +
                        fVar20 * 0.01 * **(float **)(this + 0x6c),*(int *)(local_2b0 + 100));
    bVar28 = (bool)(bVar1 + '@');
    setupUIItem((rootMenu *)&local_4b8,(menuSprite **)this,(char *)&local_174,(vector *)local_28c,
                0x216ce4,bVar28,(float)uVar19,(float)((ulonglong)uVar19 >> 0x20),0x86,'\x01','\0',
                '\0');
    sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)&local_2b0);
    local_2b0 = local_4b8;
    if (local_4b8 != (LevelContext *)0x0) {
      *(int *)(local_4b8 + 4) = *(int *)(local_4b8 + 4) + 1;
    }
    sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)&local_4b8);
    fVar20 = (float)VectorSignedToFloat(*(undefined4 *)(local_2a4[0] + 0x28),
                                        (byte)(in_fpscr >> 0x16) & 3);
    uVar19 = (**(code **)(*(int *)local_2b0 + 8))
                       (local_2b0,
                        (*(float *)(local_2b0 + 0x60) - *(float *)(local_2b0 + 0xa8) * 0.5) +
                        fVar20 * 0.01 * **(float **)(this + 0x6c),*(int *)(local_2b0 + 100));
    setupUIItem((rootMenu *)&local_4b4,(menuSprite **)this,(char *)&local_174,(vector *)&local_298,
                0x216cf4,bVar27,(float)uVar19,(float)((ulonglong)uVar19 >> 0x20),0x86,'\0','\0','\0'
               );
    sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)&local_2b0);
    local_2b0 = local_4b4;
    if (local_4b4 != (LevelContext *)0x0) {
      *(int *)(local_4b4 + 4) = *(int *)(local_4b4 + 4) + 1;
    }
    sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)&local_4b4);
    fVar20 = (float)VectorSignedToFloat(*(undefined4 *)(local_2a4[0] + 0x28),
                                        (byte)(in_fpscr >> 0x16) & 3);
    uVar19 = (**(code **)(*(int *)local_2b0 + 8))
                       (local_2b0,
                        (*(float *)(local_2b0 + 0x60) - *(float *)(local_2b0 + 0xa8) * 0.5) +
                        fVar20 * 0.01 * *(float *)(*(int *)(this + 0x6c) + 4),
                        *(int *)(local_2b0 + 100));
    setupUIItem((rootMenu *)&local_4b0,(menuSprite **)this,(char *)&local_174,(vector *)local_28c,
                0x216d00,bVar28,(float)uVar19,(float)((ulonglong)uVar19 >> 0x20),0x86,'\x01','\0',
                '\0');
    sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)&local_2b0);
    local_2b0 = local_4b0;
    if (local_4b0 != (LevelContext *)0x0) {
      *(int *)(local_4b0 + 4) = *(int *)(local_4b0 + 4) + 1;
    }
    sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)&local_4b0);
    fVar20 = (float)VectorSignedToFloat(*(undefined4 *)(local_2a4[0] + 0x28),
                                        (byte)(in_fpscr >> 0x16) & 3);
    uVar19 = (**(code **)(*(int *)local_2b0 + 8))
                       (local_2b0,
                        (*(float *)(local_2b0 + 0x60) - *(float *)(local_2b0 + 0xa8) * 0.5) +
                        fVar20 * 0.01 * *(float *)(*(int *)(this + 0x6c) + 4),
                        *(int *)(local_2b0 + 100));
    setupUIItem((rootMenu *)&local_4ac,(menuSprite **)this,(char *)&local_174,(vector *)&local_298,
                0x216d10,bVar27,(float)uVar19,(float)((ulonglong)uVar19 >> 0x20),0x86,'\0','\0','\0'
               );
    sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)&local_2b0);
    local_2b0 = local_4ac;
    if (local_4ac != (LevelContext *)0x0) {
      *(int *)(local_4ac + 4) = *(int *)(local_4ac + 4) + 1;
    }
    sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)&local_4ac);
    fVar20 = (float)VectorSignedToFloat(*(undefined4 *)(local_2a4[0] + 0x28),
                                        (byte)(in_fpscr >> 0x16) & 3);
    uVar19 = (**(code **)(*(int *)local_2b0 + 8))
                       (local_2b0,
                        (*(float *)(local_2b0 + 0x60) - *(float *)(local_2b0 + 0xa8) * 0.5) +
                        fVar20 * 0.01 * *(float *)(*(int *)(this + 0x6c) + 8),
                        *(int *)(local_2b0 + 100));
    setupUIItem((rootMenu *)&local_4a8,(menuSprite **)this,(char *)&local_174,(vector *)local_28c,
                0x216d1c,bVar28,(float)uVar19,(float)((ulonglong)uVar19 >> 0x20),0x86,'\x01','\0',
                '\0');
    sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)&local_2b0);
    local_2b0 = local_4a8;
    if (local_4a8 != (LevelContext *)0x0) {
      *(int *)(local_4a8 + 4) = *(int *)(local_4a8 + 4) + 1;
    }
    sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)&local_4a8);
    fVar20 = (float)VectorSignedToFloat(*(undefined4 *)(local_2a4[0] + 0x28),
                                        (byte)(in_fpscr >> 0x16) & 3);
    (**(code **)(*(int *)local_2b0 + 8))
              (local_2b0,
               (*(float *)(local_2b0 + 0x60) - *(float *)(local_2b0 + 0xa8) * 0.5) +
               fVar20 * 0.01 * *(float *)(*(int *)(this + 0x6c) + 8),*(int *)(local_2b0 + 100));
    if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
      if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x32) == '\0') {
        iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        iVar17 = *(int *)(iVar3 + 0x34);
        uVar12 = *(uint *)(this + 0xf4);
        fVar20 = extraout_s0;
        fVar25 = extraout_s1;
        if (uVar12 < (uint)(*(int *)(iVar3 + 0x38) - iVar17 >> 3)) {
LAB_0016fa3a:
          fVar21 = *(float *)(iVar17 + uVar12 * 8);
          goto LAB_0016fa4a;
        }
      }
      else {
        iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        iVar17 = *(int *)(iVar3 + 100);
        uVar12 = *(uint *)(this + 0xf4);
        fVar20 = extraout_s0_00;
        fVar25 = extraout_s1_00;
        if (uVar12 < (uint)(*(int *)(iVar3 + 0x68) - iVar17 >> 3)) goto LAB_0016fa3a;
      }
    }
    else {
      iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      fVar20 = extraout_s0_01;
      if ((uint)(*(int *)(iVar3 + 0x44) - *(int *)(iVar3 + 0x40) >> 4) <= *(uint *)(this + 0xf4))
      goto LAB_0016fa56;
      fVar25 = 0.01;
      fVar21 = *(float *)(*(int *)(iVar3 + 0x40) + *(uint *)(this + 0xf4) * 0x10 + 0xc);
LAB_0016fa4a:
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar21 * 0.01 != 0.0) {
        setupUIItem((rootMenu *)&local_4a4,(menuSprite **)this,(char *)&local_174,
                    (vector *)local_28c,0x216d28,bVar28,fVar20,fVar25,0x85,'\x01','\0','\0');
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)&local_2b0);
        local_2b0 = local_4a4;
        if (local_4a4 != (LevelContext *)0x0) {
          *(int *)(local_4a4 + 4) = *(int *)(local_4a4 + 4) + 1;
        }
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)&local_4a4);
        fVar20 = (float)VectorSignedToFloat(*(undefined4 *)(local_2a4[0] + 0x28),
                                            (byte)(in_fpscr >> 0x16) & 3);
        fVar20 = (float)(**(code **)(*(int *)local_2b0 + 8))
                                  (local_2b0,
                                   (*(float *)(local_2b0 + 0x60) -
                                   *(float *)(local_2b0 + 0xa8) * 0.5) + fVar21 * 0.01 * fVar20,
                                   *(int *)(local_2b0 + 100));
      }
    }
LAB_0016fa56:
    *(undefined4 *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x3c) = 0x42000000;
  }
  else {
    setupUIItem((rootMenu *)&local_4cc,(menuSprite **)this,(char *)&local_174,(vector *)local_2a4,
                0x216cb0,(bool)(bVar1 + '('),(float)uVar19,fVar20,0x87,'\x01','\0','\0');
    sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)&local_2b0);
    local_2b0 = local_4cc;
    if (local_4cc != (LevelContext *)0x0) {
      *(int *)(local_4cc + 4) = *(int *)(local_4cc + 4) + 1;
    }
    sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)&local_4cc);
    fVar20 = (float)menuSprite::operator=((menuSprite *)(this + 0x15c),local_2a4[0]);
    *(undefined4 *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x3c) = 0x42800000;
    pvVar14 = (vector<float,std::allocator<float>> *)(this + 0x6c);
    puVar10 = *(undefined4 **)(this + 0x70);
    puVar18 = *(undefined4 **)(this + 0x74);
    if (puVar10 == puVar18) {
      fVar20 = (float)std::vector<float,std::allocator<float>>::_M_insert_aux
                                (pvVar14,puVar10,param_1 + 0xc);
      puVar10 = *(undefined4 **)(this + 0x70);
      puVar18 = *(undefined4 **)(this + 0x74);
    }
    else {
      iVar3 = 0;
      if (puVar10 != (undefined4 *)0x0) {
        *puVar10 = *(undefined4 *)(param_1 + 0xc);
        iVar3 = *(int *)(this + 0x70);
        puVar18 = *(undefined4 **)(this + 0x74);
      }
      puVar10 = (undefined4 *)(iVar3 + 4);
      *(undefined4 **)(this + 0x70) = puVar10;
    }
    if (puVar10 == puVar18) {
      fVar20 = (float)std::vector<float,std::allocator<float>>::_M_insert_aux
                                (pvVar14,puVar10,param_1 + 0x10);
      puVar10 = *(undefined4 **)(this + 0x70);
      puVar18 = *(undefined4 **)(this + 0x74);
    }
    else {
      iVar3 = 0;
      if (puVar10 != (undefined4 *)0x0) {
        *puVar10 = *(undefined4 *)(param_1 + 0x10);
        iVar3 = *(int *)(this + 0x70);
        puVar18 = *(undefined4 **)(this + 0x74);
      }
      puVar10 = (undefined4 *)(iVar3 + 4);
      *(undefined4 **)(this + 0x70) = puVar10;
    }
    if (puVar10 == puVar18) {
      fVar20 = (float)std::vector<float,std::allocator<float>>::_M_insert_aux
                                (pvVar14,puVar10,param_1 + 0x14);
    }
    else {
      iVar3 = 0;
      if (puVar10 != (undefined4 *)0x0) {
        *puVar10 = *(undefined4 *)(param_1 + 0x14);
        iVar3 = *(int *)(this + 0x70);
      }
      *(int *)(this + 0x70) = iVar3 + 4;
    }
  }
  if (this[0x108] != (LevelContext)0x0) {
    (**(code **)(**(int **)(this + 0x24) + 0x10))(*(int **)(this + 0x24),0);
    fVar20 = (float)(**(code **)(**(int **)(this + 0x20) + 0x10))(*(int **)(this + 0x20),0);
    iVar3 = *(int *)(this + 0x28);
    if ((uint)(*(int *)(this + 0x2c) - iVar3) >> 2 != 0) {
      uVar12 = 0;
      do {
        piVar13 = *(int **)(iVar3 + uVar12 * 4);
        (**(code **)(*piVar13 + 0x10))(piVar13,0);
        piVar13 = *(int **)(*(int *)(this + 0x40) + uVar12 * 4);
        fVar20 = (float)(**(code **)(*piVar13 + 0x10))(piVar13,0);
        iVar3 = *(int *)(this + 0x28);
        uVar12 = uVar12 + 1;
      } while (uVar12 < (uint)(*(int *)(this + 0x2c) - iVar3 >> 2));
    }
    if (*(int **)(this + 0xf8) != (int *)0x0) {
      fVar20 = (float)(**(code **)(**(int **)(this + 0xf8) + 4))();
    }
    *(undefined4 *)(this + 0xf8) = 0;
  }
  addBorderSprites(this,fVar20);
  if (*(int *)(param_1 + 0x1c) != 0) {
    iVar3 = Game::supportsDarkMode();
    iVar17 = -0x388;
    if (iVar3 != 0) goto LAB_0016f180;
  }
  iVar17 = -0x38c;
LAB_0016f180:
  puVar10 = *(undefined4 **)((int)&__DT_PLTGOT + iVar17);
  sys::gfx::GfxLight::_ambient._0_4_ = *puVar10;
  sys::gfx::GfxLight::_ambient._4_4_ = puVar10[1];
  sys::gfx::GfxLight::_ambient._8_4_ = puVar10[2];
  if (((*(int *)(this + 0xf4) == 0) &&
      (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0')) &&
     (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x32) == '\0')) {
    SingletonStatic<PersistentData>::_GetHiddenPtr();
    iVar3 = PersistentData::dragControls();
    if ((iVar3 == 0) &&
       (iVar3 = sys::EngineBase::GetPlatform
                          ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
       iVar3 != 3)) {
      FUN_001ec568((string *)&local_4a0,"gfx/tutorial_sheet01",local_2d4);
      FUN_001ec568((string *)&local_49c,&DAT_002141ec,&local_298);
      pGVar9 = operator_new(0xe0);
      sys::gfx::GfxSprite::GfxSprite(pGVar9,(string *)&local_4a0,(string *)&local_49c);
      sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)(this + 0x68));
      *(GfxSprite **)(this + 0x68) = pGVar9;
      if (pGVar9 != (GfxSprite *)0x0) {
        *(int *)(pGVar9 + 4) = *(int *)(pGVar9 + 4) + 1;
      }
      FUN_001eb408(local_49c + -0xc,local_28c);
      FUN_001eb408(local_4a0 + -0xc,local_28c);
      (**(code **)(**(int **)(this + 0x68) + 8))(*(int **)(this + 0x68),0x41a00000,0x42480000);
      iVar3 = *(int *)(this + 0x68);
      *(undefined4 *)(iVar3 + 0xa8) = 0x43000000;
      *(undefined1 *)(iVar3 + 0x4d) = 1;
      iVar3 = *(int *)(this + 0x68);
      *(undefined4 *)(iVar3 + 0xac) = 0x42c60000;
      *(undefined1 *)(iVar3 + 0x4d) = 1;
      pGVar9 = *(GfxSprite **)(this + 0x68);
      FUN_001ec568((string *)&local_498,"xml_bin/anitut_anim.bin",&local_298);
      sys::gfx::GfxSprite::loadAnim(pGVar9,(string *)&local_498);
      FUN_001eb408(local_498 + -0xc,local_28c);
      sys::gfx::GfxSprite::playAnim(*(GfxSprite **)(this + 0x68),0);
      (**(code **)(**(int **)(this + 0x68) + 0xc))(*(int **)(this + 0x68),0x44610000);
    }
  }
  SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar3 = PersistentData::dragControls();
  if (((iVar3 == 0) && (pEVar5 = *(EntityMenu **)(this + 0xf8), pEVar5 != (EntityMenu *)0x0)) ||
     ((this[0x10b] != (LevelContext)0x0 &&
      (pEVar5 = *(EntityMenu **)(this + 0xf8), pEVar5 != (EntityMenu *)0x0)))) {
    FUN_001ec568((string *)&local_494,"checkbox_speedup",&local_298);
    piVar13 = (int *)sys::menu::EntityMenu::getElementByName(pEVar5,(string *)&local_494);
    FUN_001eb408(local_494 + -0xc,local_28c);
    if (piVar13 != (int *)0x0) {
      (**(code **)(*piVar13 + 0xc))(piVar13,0);
      (**(code **)(*piVar13 + 8))(piVar13,0);
    }
  }
  SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar3 = PersistentData::dragControls();
  if ((iVar3 == 0) && (pEVar5 = *(EntityMenu **)(this + 0xf8), pEVar5 != (EntityMenu *)0x0)) {
    FUN_001ec568((string *)&local_490,"checkbox_speedup",&local_298);
    piVar13 = (int *)sys::menu::EntityMenu::getElementByName(pEVar5,(string *)&local_490);
    FUN_001eb408(local_490 + -0xc,local_28c);
    if (piVar13 != (int *)0x0) {
      (**(code **)(*piVar13 + 8))(piVar13,0);
    }
  }
  DragControls::init((DragControls *)(this + 0x1c4),*(bool *)(*(int *)(this + 0xc) + 0x11));
  speedup(bVar1);
  this[0x1bc] = (LevelContext)((*(uint *)(this + 0xf4) & 7) == 7);
  showBannerAds();
  showFullscreenAds(this);
  sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)&local_2b0);
  local_234 = (undefined **)&DAT_00239c84;
  local_200[0] = (undefined **)&DAT_00239cac;
  local_22c = &DAT_00239c98;
  local_228 = &PTR_FUN_000d3774_1_00239ac8;
  if ((undefined4 *)(local_204 + -0xc) != &DAT_002429f0) {
    piVar13 = (int *)(local_204 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar13);
      iVar3 = *piVar13;
      bVar1 = (bool)hasExclusiveAccess(piVar13);
    } while (!bVar1);
    *piVar13 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)(local_204 + -0xc));
    }
  }
  local_228 = &PTR_LAB_001c9004_1_00239250;
  FUN_001da854(auStack_20c);
  local_22c = &DAT_00239bcc;
  local_234 = (undefined **)&DAT_00239bf4;
  local_230 = 0;
  local_200[0] = &PTR_LAB_001c8078_1_002391e8;
  FUN_001c989c(local_200);
  local_26c[0] = &PTR__ReaderFile_1_00235518;
  FS::ReaderBuffer::~ReaderBuffer((ReaderBuffer *)local_26c);
  FUN_001eb408(local_258 + -0xc,local_28c);
  local_280 = (LevelContext *)&PTR__ReaderFile_1_00235518;
  FS::ReaderBuffer::~ReaderBuffer((ReaderBuffer *)&local_280);
  rootMenu::~rootMenu((rootMenu *)&local_174);
  return this;
}


