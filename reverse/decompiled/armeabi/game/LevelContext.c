/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x001568b0 game::LevelContext::gotMsgTouchDrag */

/* game::LevelContext::gotMsgTouchDrag(sys::msg::MsgTouchDrag const&) */

void __thiscall game::LevelContext::gotMsgTouchDrag(LevelContext *this,MsgTouchDrag *param_1)

{
  cursorX_ = *(undefined4 *)(param_1 + 8);
  cursorY_ = *(undefined4 *)(param_1 + 0xc);
  this[0x1b8] = (LevelContext)0x1;
  return;
}



/* 0x001568d8 game::LevelContext::gotMsgHideTutorial */

/* game::LevelContext::gotMsgHideTutorial(sys::msg::MsgHideTutorial const&) */

void game::LevelContext::gotMsgHideTutorial(MsgHideTutorial *param_1)

{
  *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + 1;
  return;
}



/* 0x001568e4 game::LevelContext::GotMsgPopupTextResult */

/* game::LevelContext::GotMsgPopupTextResult(sys::msg::MsgPopupTextResult const&) */

MsgPopupTextResult * game::LevelContext::GotMsgPopupTextResult(MsgPopupTextResult *param_1)

{
  return param_1;
}



/* 0x001568e8 game::LevelContext::DragControls::gotMsgTouchUp */

/* game::LevelContext::DragControls::gotMsgTouchUp(sys::msg::MsgTouchUp const&) */

void game::LevelContext::DragControls::gotMsgTouchUp(MsgTouchUp *param_1)

{
  if (param_1[0xd] != (MsgTouchUp)0x0) {
    param_1[0xd] = (MsgTouchUp)0x0;
  }
  return;
}



/* 0x00156944 game::LevelContext::gotMsgButtonOnEnter */

/* game::LevelContext::gotMsgButtonOnEnter(sys::msg::MsgButtonOnEnterGlobal const&) */

void __thiscall
game::LevelContext::gotMsgButtonOnEnter(LevelContext *this,MsgButtonOnEnterGlobal *param_1)

{
  int iVar1;
  
  iVar1 = FUN_001ee2c8(param_1 + 8,"pauseButton");
  if ((iVar1 == 0) || (iVar1 = FUN_001ee2c8(param_1 + 8,"checkbox_speedup"), iVar1 == 0)) {
    cursorOnButton_ = 1;
  }
  return;
}



/* 0x00156988 game::LevelContext::gotMsgButtonOnExit */

/* game::LevelContext::gotMsgButtonOnExit(sys::msg::MsgButtonOnExitGlobal const&) */

void __thiscall
game::LevelContext::gotMsgButtonOnExit(LevelContext *this,MsgButtonOnExitGlobal *param_1)

{
  int iVar1;
  
  iVar1 = FUN_001ee2c8(param_1 + 8,"pauseButton");
  if ((iVar1 == 0) || (iVar1 = FUN_001ee2c8(param_1 + 8,"checkbox_speedup"), iVar1 == 0)) {
    cursorOnButton_ = 0;
  }
  return;
}



/* 0x001569cc game::LevelContext::gotMsgAnalog */

/* game::LevelContext::gotMsgAnalog(sys::msg::MsgAnalog const&) */

void __thiscall game::LevelContext::gotMsgAnalog(LevelContext *this,MsgAnalog *param_1)

{
  undefined4 uVar1;
  
  if ((*(char *)(*(int *)(this + 0xc) + 0x11) == '\0') && (this[0x10a] == (LevelContext)0x0)) {
    *(undefined4 *)(this + 0xe8) = 0;
    if (this[0x158] == (LevelContext)0x0) {
      uVar1 = 0x3fc00000;
    }
    else {
      uVar1 = 0x40000000;
    }
    uVar1 = __mulsf3(uVar1,*(int *)(param_1 + 8) + -0x80000000);
    *(undefined4 *)(this + 0xe8) = uVar1;
  }
  return;
}



/* 0x00156a10 game::LevelContext::DragControls::gotMsgTouchDown */

/* game::LevelContext::DragControls::gotMsgTouchDown(sys::msg::MsgTouchDown const&) */

void __thiscall
game::LevelContext::DragControls::gotMsgTouchDown(DragControls *this,MsgTouchDown *param_1)

{
  undefined4 uVar1;
  
  if ((this[0x28] != (DragControls)0x0) && (this[0xd] == (DragControls)0x0)) {
    this[0xd] = (DragControls)0x1;
    uVar1 = __floatsisf(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(this + 0x10) = uVar1;
    uVar1 = __floatsisf(*(undefined4 *)(param_1 + 0xc));
    *(undefined4 *)(this + 0x14) = uVar1;
  }
  return;
}



/* 0x00156a54 game::LevelContext::DragControls::gotMsgTouchDrag */

/* game::LevelContext::DragControls::gotMsgTouchDrag(sys::msg::MsgTouchDrag const&) */

void __thiscall
game::LevelContext::DragControls::gotMsgTouchDrag(DragControls *this,MsgTouchDrag *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  
  if (this[0xd] != (DragControls)0x0) {
    uVar1 = __floatsisf(*(undefined4 *)(param_1 + 8));
    uVar2 = *(undefined4 *)(this + 0x10);
    uVar3 = __floatsisf(*(undefined4 *)(param_1 + 0xc));
    iVar9 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
    uVar11 = *(undefined4 *)(this + 0x14);
    uVar4 = __floatsisf(*(undefined4 *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x90));
    uVar4 = __mulsf3(uVar4,0x3f000000);
    uVar4 = __subsf3(uVar1,uVar4);
    uVar5 = __floatsisf(*(undefined4 *)(iVar9 + 0x94));
    uVar5 = __mulsf3(uVar5,0x3f000000);
    uVar5 = __subsf3(uVar3,uVar5);
    uVar6 = __mulsf3(uVar5,uVar5);
    uVar7 = __mulsf3(uVar4,uVar4);
    fVar8 = (float)__addsf3(uVar6,uVar7);
    fVar8 = sqrtf(fVar8);
    iVar9 = __aeabi_fcmpgt(fVar8,0x42480000);
    if (iVar9 != 0) {
      uVar2 = __subsf3(uVar1,uVar2);
      uVar3 = __subsf3(uVar3,uVar11);
      uVar6 = __divsf3(0x3f800000,fVar8);
      uVar7 = __mulsf3(uVar3,uVar3);
      uVar11 = __mulsf3(uVar2,uVar2);
      fVar8 = (float)__addsf3(uVar7,uVar11);
      fVar8 = sqrtf(fVar8);
      uVar3 = __mulsf3(uVar3,uVar4);
      uVar3 = __mulsf3(uVar3,uVar6);
      iVar9 = __mulsf3(uVar6,uVar5);
      uVar2 = __mulsf3(iVar9 + -0x80000000,uVar2);
      uVar2 = __addsf3(uVar3,uVar2);
      uVar3 = __divsf3(0x3f800000,fVar8);
      uVar10 = __mulsf3(uVar2,uVar3);
      iVar9 = __aeabi_fcmpgt(uVar10 & 0x7fffffff,0x3e99999a);
      if (iVar9 != 0) {
        uVar1 = __truncdfsf2(0x54442d18,0x400921fb);
        uVar1 = __mulsf3(uVar1,0x3ab78034);
        uVar1 = __mulsf3(uVar1,fVar8);
        uVar1 = __mulsf3(uVar10,uVar1);
        uVar1 = __subsf3(*(undefined4 *)(this + 0x24),uVar1);
        *(undefined4 *)(this + 0x24) = uVar1;
        uVar1 = __floatsisf(*(undefined4 *)(param_1 + 8));
      }
    }
    *(undefined4 *)(this + 0x10) = uVar1;
    uVar1 = __floatsisf(*(undefined4 *)(param_1 + 0xc));
    *(undefined4 *)(this + 0x14) = uVar1;
  }
  return;
}



/* 0x00156d08 game::LevelContext::gotMsgAdClicked */

/* game::LevelContext::gotMsgAdClicked(sys::msg::MsgAdClicked const&) */

void game::LevelContext::gotMsgAdClicked(MsgAdClicked *param_1)

{
  undefined1 auStack_34 [8];
  undefined1 auStack_2c [20];
  
  if ((((param_1[0x108] == (MsgAdClicked)0x0) && (*(char *)(*(int *)(param_1 + 0xc) + 0x10) == '\0')
       ) && (*(int *)(param_1 + 0xec) == 0)) && (param_1[0x10a] == (MsgAdClicked)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_2c,"pauseButton",auStack_34);
  }
  return;
}



/* 0x00156e00 game::LevelContext::gotMsgAccel */

/* game::LevelContext::gotMsgAccel(sys::msg::MsgAccel const&) */

void __thiscall game::LevelContext::gotMsgAccel(LevelContext *this,MsgAccel *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  float fVar4;
  float __y;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f < 0) ||
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
     iVar1 == 0)) {
    iVar1 = PersistentData::dragControls();
  }
  else {
    PersistentData::PersistentData
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                 PersistentData::~PersistentData + 1,&DAT_00245000);
    iVar1 = PersistentData::dragControls();
  }
  if (iVar1 != 0) {
    return;
  }
  uVar5 = *(undefined4 *)(this + 0xe0);
  uVar7 = *(undefined4 *)(this + 0xe4);
  uVar2 = (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0xb8))
                    (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  iVar1 = *(int *)(this + 0xdc);
  *(int *)(this + iVar1 * 4 + 0x7c) = *(int *)(param_1 + 8) + -0x80000000;
  *(undefined4 *)(this + iVar1 * 4 + 0x9c) = *(undefined4 *)(param_1 + 0xc);
  *(uint *)(this + iVar1 * 4 + 0xbc) = uVar2;
  *(int *)(this + 0xdc) = (iVar1 + 1) % 8;
  if (uVar2 < *(uint *)(this + 0xbc)) {
    uVar8 = 0;
    iVar1 = 0;
    uVar6 = 0;
  }
  else if (uVar2 - *(uint *)(this + 0xbc) < 0x15f) {
    uVar6 = *(undefined4 *)(this + 0x7c);
    uVar8 = *(undefined4 *)(this + 0x9c);
    iVar1 = 1;
  }
  else {
    uVar8 = 0;
    iVar1 = 0;
    uVar6 = 0;
  }
  if ((*(uint *)(this + 0xc0) <= uVar2) && (uVar2 - *(uint *)(this + 0xc0) < 0x15f)) {
    uVar6 = __addsf3(uVar6,*(undefined4 *)(this + 0x80));
    uVar8 = __addsf3(uVar8,*(undefined4 *)(this + 0xa0));
    iVar1 = iVar1 + 1;
  }
  if ((*(uint *)(this + 0xc4) <= uVar2) && (uVar2 - *(uint *)(this + 0xc4) < 0x15f)) {
    uVar6 = __addsf3(uVar6,*(undefined4 *)(this + 0x84));
    uVar8 = __addsf3(uVar8,*(undefined4 *)(this + 0xa4));
    iVar1 = iVar1 + 1;
  }
  if ((*(uint *)(this + 200) <= uVar2) && (uVar2 - *(uint *)(this + 200) < 0x15f)) {
    uVar6 = __addsf3(uVar6,*(undefined4 *)(this + 0x88));
    uVar8 = __addsf3(uVar8,*(undefined4 *)(this + 0xa8));
    iVar1 = iVar1 + 1;
  }
  if ((*(uint *)(this + 0xcc) <= uVar2) && (uVar2 - *(uint *)(this + 0xcc) < 0x15f)) {
    uVar6 = __addsf3(uVar6,*(undefined4 *)(this + 0x8c));
    uVar8 = __addsf3(uVar8,*(undefined4 *)(this + 0xac));
    iVar1 = iVar1 + 1;
  }
  if ((*(uint *)(this + 0xd0) <= uVar2) && (uVar2 - *(uint *)(this + 0xd0) < 0x15f)) {
    uVar6 = __addsf3(uVar6,*(undefined4 *)(this + 0x90));
    uVar8 = __addsf3(uVar8,*(undefined4 *)(this + 0xb0));
    iVar1 = iVar1 + 1;
  }
  if ((*(uint *)(this + 0xd4) <= uVar2) && (uVar2 - *(uint *)(this + 0xd4) < 0x15f)) {
    uVar6 = __addsf3(uVar6,*(undefined4 *)(this + 0x94));
    uVar8 = __addsf3(uVar8,*(undefined4 *)(this + 0xb4));
    iVar1 = iVar1 + 1;
  }
  if ((uVar2 < *(uint *)(this + 0xd8)) || (0x15e < uVar2 - *(uint *)(this + 0xd8))) {
    if (iVar1 == 0) {
      uVar3 = 0x3f800000;
      goto LAB_0016701e;
    }
  }
  else {
    uVar6 = __addsf3(uVar6,*(undefined4 *)(this + 0x98));
    uVar8 = __addsf3(uVar8,*(undefined4 *)(this + 0xb8));
    iVar1 = iVar1 + 1;
  }
  uVar3 = __floatunsisf(iVar1);
LAB_0016701e:
  uVar3 = __divsf3(0x3f800000,uVar3);
  fVar4 = (float)__mulsf3(uVar3,uVar6);
  *(float *)(this + 0xe0) = fVar4;
  __y = (float)__mulsf3(uVar3,uVar8);
  *(float *)(this + 0xe4) = __y;
  iVar1 = __aeabi_fcmpeq(uVar5,fVar4);
  if (((iVar1 == 0) || (iVar1 = __aeabi_fcmpeq(uVar7,__y), iVar1 == 0)) &&
     ((iVar1 = __aeabi_fcmpgt(ABS(fVar4),0x3727c5ac), iVar1 != 0 ||
      (iVar1 = __aeabi_fcmpgt(ABS(__y),0x3727c5ac), iVar1 != 0)))) {
    fVar4 = atan2f(__y,fVar4);
    __muldf3(0x54442d18,0x400921fb,0,0x3fe00000);
    uVar5 = __truncdfsf2();
    uVar5 = __addsf3(fVar4,uVar5);
    *(undefined4 *)(this + 0x78) = uVar5;
  }
  return;
}



/* 0x00157188 game::LevelContext::DragControls::~DragControls */

/* game::LevelContext::DragControls::~DragControls() */

DragControls * __thiscall game::LevelContext::DragControls::~DragControls(DragControls *this)

{
  *(undefined ***)this = &PTR__MsgListener_1_0023e2e8;
  MsgListener::StopAllListening((MsgListener *)this);
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  if (*(DragControls **)(this + 4) != this + 4) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(DragControls **)(this + 4));
  }
  return this;
}



/* 0x001571ec game::LevelContext::DragControls::~DragControls */

/* game::LevelContext::DragControls::~DragControls() */

void __thiscall game::LevelContext::DragControls::~DragControls(DragControls *this)

{
  *(undefined ***)this = &PTR__MsgListener_1_0023e2e8;
  MsgListener::StopAllListening((MsgListener *)this);
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  if (*(DragControls **)(this + 4) == this + 4) {
                    /* WARNING: Subroutine does not return */
    operator_delete(this);
  }
                    /* WARNING: Subroutine does not return */
  operator_delete(*(DragControls **)(this + 4));
}



/* 0x001572d4 game::LevelContext::findSpriteData */

/* game::LevelContext::findSpriteData(rootMenu&, char const*, menuSprite*&) */

void __thiscall
game::LevelContext::findSpriteData
          (LevelContext *this,rootMenu *param_1,char *param_2,menuSprite **param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  *param_3 = (menuSprite *)0x0;
  iVar1 = *(int *)(param_1 + 0x18);
  uVar4 = 0;
  iVar3 = 0;
  if ((*(int *)(param_1 + 0x1c) - iVar1 >> 2) * 0x3cf3cf3d != 0) {
    do {
      iVar2 = FUN_001ee2c8((menuSprite *)(iVar1 + iVar3) + 0x44,param_2);
      if (iVar2 == 0) {
        *param_3 = (menuSprite *)(iVar1 + iVar3);
        return;
      }
      iVar1 = *(int *)(param_1 + 0x18);
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 0x54;
    } while (uVar4 < (uint)((*(int *)(param_1 + 0x1c) - iVar1 >> 2) * 0x3cf3cf3d));
  }
  return;
}



/* 0x00157338 game::LevelContext::convertInputCoord */

/* game::LevelContext::convertInputCoord(float&, float&) */

void __thiscall
game::LevelContext::convertInputCoord(LevelContext *this,float *param_1,float *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  undefined4 local_2c;
  
  fVar9 = *param_1;
  fVar8 = *param_2;
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  iVar7 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  if ((iVar1 == 4) && (this[0x108] != (LevelContext)0x0)) {
    iVar1 = *(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x90) / 2;
    uVar2 = __floatsisf(iVar1 + -0xbe);
    uVar2 = __subsf3(fVar9,uVar2);
    iVar7 = *(int *)(iVar7 + 0x94) / 2;
    uVar3 = __floatsisf(iVar7 + 0x14);
    uVar4 = __subsf3(fVar8,uVar3);
    local_2c = __floatsisf(iVar1);
    uVar3 = __floatsisf(iVar7);
  }
  else {
    local_2c = __floatsisf(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x90) / 2);
    uVar2 = __subsf3(fVar9,local_2c);
    uVar3 = __floatsisf(*(int *)(iVar7 + 0x94) / 2);
    uVar4 = __subsf3(fVar8,uVar3);
  }
  fVar9 = (float)(*(int *)(*(int *)(this + 8) + 0x88) + -0x80000000);
  fVar8 = cosf(fVar9);
  fVar9 = sinf(fVar9);
  uVar5 = __mulsf3(fVar8,uVar4);
  uVar6 = __mulsf3(fVar9,uVar2);
  uVar5 = __addsf3(uVar5,uVar6);
  uVar2 = __mulsf3(fVar8,uVar2);
  uVar2 = __addsf3(uVar2,local_2c);
  fVar8 = (float)__addsf3(uVar5,uVar3);
  uVar3 = __mulsf3(fVar9,uVar4);
  fVar9 = (float)__subsf3(uVar2,uVar3);
  fVar9 = (float)LevelScale::un_posx(fVar9);
  fVar8 = (float)LevelScale::un_posy(fVar8);
  *param_1 = fVar9;
  *param_2 = fVar8;
  return;
}



/* 0x00157488 game::LevelContext::isLiteGameComplete */

/* game::LevelContext::isLiteGameComplete() */

bool __thiscall game::LevelContext::isLiteGameComplete(LevelContext *this)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  uVar2 = 0;
  uVar3 = 0;
  if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1) == 0) goto LAB_001674e6;
  do {
    if ((uint)((int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._56_4_ -
                    SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._52_4_) >> 3) <=
        uVar2) {
LAB_00167518:
      bVar4 = false;
      if (uVar3 == *(uint *)(this + 0xf4)) {
        iVar1 = __aeabi_fcmpge(*(undefined4 *)(*(int *)(this + 0xc) + 4),
                               **(undefined4 **)(this + 0x6c));
        bVar4 = iVar1 != 0;
      }
      return bVar4;
    }
    while( true ) {
      if (((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1) == 0) &&
         (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
         iVar1 != 0)) {
        PersistentData::PersistentData
                  ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                     PersistentData::~PersistentData + 1,&DAT_00245000,&__DT_PLTGOT,
                     PersistentData::~PersistentData + 1);
      }
      iVar1 = PersistentData::IsLevelUnlocked
                        ((PersistentData *)
                         SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,uVar2);
      if (iVar1 != 0) {
        uVar3 = uVar2;
      }
      uVar2 = uVar2 + 1;
      if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1) != 0) break;
LAB_001674e6:
      iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      if (iVar1 == 0) break;
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_00245000);
      if ((uint)((int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._56_4_ -
                      SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._52_4_) >> 3) <=
          uVar2) goto LAB_00167518;
    }
  } while( true );
}



/* 0x00157594 game::LevelContext::isFullGameComplete */

/* game::LevelContext::isFullGameComplete() */

bool __thiscall game::LevelContext::isFullGameComplete(LevelContext *this)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = __aeabi_fcmpge(*(undefined4 *)(*(int *)(this + 0xc) + 4),**(undefined4 **)(this + 0x6c));
  if (iVar1 == 0) {
    bVar3 = false;
  }
  else {
    iVar1 = *(int *)(this + 0xf4);
    if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
       iVar2 != 0)) {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_00245000);
    }
    bVar3 = iVar1 == ((int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._56_4_ -
                           SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._52_4_) >> 3)
                     + -2;
  }
  return bVar3;
}



/* 0x00157624 game::LevelContext::isLevelComplete */

/* game::LevelContext::isLevelComplete() */

LevelContext __thiscall game::LevelContext::isLevelComplete(LevelContext *this)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  LevelContext LVar4;
  
  LVar4 = this[0x10b];
  if (LVar4 == (LevelContext)0x0) {
    LVar4 = *(LevelContext *)(*(int *)(this + 0xc) + 0x10);
  }
  else {
    iVar3 = *(int *)(this + 0xc);
    __fixsfsi(*(undefined4 *)(iVar3 + 8));
    uVar1 = __floatsisf();
    iVar2 = __aeabi_fcmpeq(uVar1,*(undefined4 *)(iVar3 + 0xc));
    if ((iVar2 == 0) && (LVar4 = *(LevelContext *)(iVar3 + 0x10), LVar4 == (LevelContext)0x0)) {
      iVar2 = __aeabi_fcmpeq(*(undefined4 *)(this + 0x114),0);
      LVar4 = (LevelContext)(iVar2 != 0);
    }
  }
  return LVar4;
}



/* 0x0015766c game::LevelContext::speedup */

/* game::LevelContext::speedup(bool) */

void __thiscall game::LevelContext::speedup(LevelContext *this,bool param_1)

{
  Global_IsSpeedUp = param_1;
  if (param_1) {
    sys::audio::Sound::Play("audio/sfx/speed_up_flame.wav",1.0);
    this[0x158] = (LevelContext)0x1;
  }
  else {
    this[0x158] = (LevelContext)0x0;
  }
  return;
}



/* 0x001576a8 game::LevelContext::gotMsgTouchUp */

/* game::LevelContext::gotMsgTouchUp(sys::msg::MsgTouchUp const&) */

void game::LevelContext::gotMsgTouchUp(MsgTouchUp *param_1)

{
  int iVar1;
  undefined1 auStack_24 [8];
  undefined1 auStack_1c [8];
  
  if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    PersistentData::PersistentData
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                 PersistentData::~PersistentData + 1,&DAT_00245000);
  }
  iVar1 = PersistentData::dragControls();
  if (iVar1 == 0) {
    if ((param_1[0x158] != (MsgTouchUp)0x0) && (*(int *)(param_1 + 0xf8) != 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_001ef628(auStack_1c,"checkbox_speedup",auStack_24);
    }
    speedup((LevelContext *)param_1,false);
  }
  return;
}



/* 0x00157774 game::LevelContext::gotMsgKeyDown */

/* game::LevelContext::gotMsgKeyDown(sys::msg::MsgKeyDown const&) */

void __thiscall game::LevelContext::gotMsgKeyDown(LevelContext *this,MsgKeyDown *param_1)

{
  int iVar1;
  undefined1 auStack_1c [8];
  undefined1 auStack_14 [4];
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 4) {
    *(undefined4 *)(this + 0xe8) = 0xbf800000;
  }
  else if (iVar1 == 5) {
    *(undefined4 *)(this + 0xe8) = 0x3f800000;
  }
  else if (iVar1 != 6) {
    if (iVar1 == 1) {
      if ((((this[0x10b] == (LevelContext)0x0) && (this[0x158] == (LevelContext)0x0)) &&
          (*(char *)(*(int *)(this + 0xc) + 0x10) == '\0')) &&
         ((this[0x108] == (LevelContext)0x0 && (*(int *)(this + 0xec) == 0)))) {
        iVar1 = sys::EngineBase::GetPlatform
                          ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
        if (iVar1 != 3) {
                    /* WARNING: Subroutine does not return */
          FUN_001ef628(auStack_14,"checkbox_speedup",auStack_1c);
        }
        speedup(this,true);
      }
    }
    else if (iVar1 == 8) {
      *(undefined4 *)(*(int *)(this + 0xc) + 4) = 0x42c80000;
      **(undefined4 **)(this + 0xc) = 0;
      *(undefined4 *)(*(int *)(this + 0xc) + 0xc) = 0;
      *(undefined4 *)(*(int *)(this + 0xc) + 8) = 0;
      *(undefined1 *)(*(int *)(this + 0xc) + 0x10) = 1;
      *(undefined4 *)(this + 0xec) = 0;
    }
  }
  return;
}



/* 0x0015786c game::LevelContext::gotMsgKeyUp */

/* game::LevelContext::gotMsgKeyUp(sys::msg::MsgKeyUp const&) */

void __thiscall game::LevelContext::gotMsgKeyUp(LevelContext *this,MsgKeyUp *param_1)

{
  int iVar1;
  undefined1 auStack_1c [8];
  undefined1 auStack_14 [4];
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 4) {
    this[0x1ba] = (LevelContext)0x0;
    if (this[0x1b9] != (LevelContext)0x0) {
      *(undefined4 *)(this + 0xe8) = 0xbf800000;
      return;
    }
  }
  else {
    if (iVar1 != 5) {
      if (iVar1 != 1) {
        return;
      }
      iVar1 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
      if (iVar1 != 3) {
                    /* WARNING: Subroutine does not return */
        FUN_001ef628(auStack_14,"checkbox_speedup",auStack_1c);
      }
      speedup(this,false);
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



/* 0x00157938 game::LevelContext::DragControls::Enable */

/* game::LevelContext::DragControls::Enable(bool) */

void __thiscall game::LevelContext::DragControls::Enable(DragControls *this,bool param_1)

{
  this[0x28] = (DragControls)param_1;
  return;
}



/* 0x00157940 game::LevelContext::PauseGameWithoutMenu */

/* game::LevelContext::PauseGameWithoutMenu(bool) */

void __thiscall game::LevelContext::PauseGameWithoutMenu(LevelContext *this,bool param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((param_1) || (this[0x10c] == (LevelContext)0x0)) {
    this[0x10a] = (LevelContext)param_1;
    *(bool *)(Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance + 0x5c) = param_1;
    DragControls::Enable((DragControls *)(this + 0x1c4),(bool)((byte)this[0x10a] ^ 1));
    puVar2 = *(undefined4 **)(*(int *)(this + 0xc) + 0x54);
    if (puVar2 != *(undefined4 **)(*(int *)(this + 0xc) + 0x58)) {
      do {
        while (this[0x10a] == (LevelContext)0x0) {
LAB_00167980:
          iVar1 = sys::audio::Sound::IsPaused((Sound *)*puVar2);
          if (iVar1 != 0) {
            sys::audio::Sound::Pause((Sound *)*puVar2,false);
          }
LAB_00167992:
          puVar2 = puVar2 + 1;
          if (puVar2 == *(undefined4 **)(*(int *)(this + 0xc) + 0x58)) {
            return;
          }
        }
        iVar1 = sys::audio::Sound::IsPlaying((Sound *)*puVar2);
        if (iVar1 == 0) {
          if (this[0x10a] == (LevelContext)0x0) goto LAB_00167980;
          goto LAB_00167992;
        }
        sys::audio::Sound::Pause((Sound *)*puVar2,true);
        puVar2 = puVar2 + 1;
        if (puVar2 == *(undefined4 **)(*(int *)(this + 0xc) + 0x58)) {
          return;
        }
      } while( true );
    }
  }
  return;
}



/* 0x001579cc game::LevelContext::hasBannerAds */

/* game::LevelContext::hasBannerAds() */

undefined4 game::LevelContext::hasBannerAds(void)

{
  return 0;
}



/* 0x001579d0 game::LevelContext::hideBannerAds */

/* game::LevelContext::hideBannerAds() */

void game::LevelContext::hideBannerAds(void)

{
  return;
}



/* 0x001579d4 game::LevelContext::showBannerAds */

/* game::LevelContext::showBannerAds() */

void game::LevelContext::showBannerAds(void)

{
  return;
}



/* 0x00157b28 game::LevelContext::postBugs */

/* game::LevelContext::postBugs() */

void __thiscall game::LevelContext::postBugs(LevelContext *this)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar4 = *(int *)(iVar1 + 0x70);
  uVar3 = __floatsisf(*(undefined4 *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 4));
  uVar3 = __mulsf3(uVar3,0x3fd55555);
  uVar3 = __addsf3(uVar3,*(undefined4 *)(*(int *)(iVar2 + 0x70) + 0xbc));
  iVar1 = __aeabi_fcmple(uVar3,0x42c80000);
  if (iVar1 == 0) {
    uVar3 = 0x42c80000;
  }
  *(undefined4 *)(iVar4 + 0xbc) = uVar3;
  Game::setPostAchievement(Singleton<Game>::_GetHiddenPtr()::_instance);
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar4 = *(int *)(iVar1 + 0x70);
  uVar3 = __floatsisf(*(undefined4 *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 4));
  uVar3 = __mulsf3(uVar3,0x40200000);
  uVar3 = __addsf3(uVar3,*(undefined4 *)(*(int *)(iVar2 + 0x70) + 0xb4));
  iVar1 = __aeabi_fcmple(uVar3,0x42c80000);
  if (iVar1 == 0) {
    uVar3 = 0x42c80000;
  }
  *(undefined4 *)(iVar4 + 0xb4) = uVar3;
  Game::setPostAchievement(Singleton<Game>::_GetHiddenPtr()::_instance);
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar4 = *(int *)(iVar1 + 0x70);
  uVar3 = __floatsisf(*(undefined4 *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 4));
  uVar3 = __mulsf3(uVar3,0x40a00000);
  uVar3 = __addsf3(uVar3,*(undefined4 *)(*(int *)(iVar2 + 0x70) + 0xac));
  iVar1 = __aeabi_fcmple(uVar3,0x42c80000);
  if (iVar1 == 0) {
    uVar3 = 0x42c80000;
  }
  *(undefined4 *)(iVar4 + 0xac) = uVar3;
  Game::setPostAchievement(Singleton<Game>::_GetHiddenPtr()::_instance);
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar4 = *(int *)(iVar1 + 0x70);
  uVar3 = __floatsisf(*(undefined4 *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 8));
  uVar3 = __mulsf3(uVar3,0x40555555);
  uVar3 = __addsf3(uVar3,*(undefined4 *)(*(int *)(iVar2 + 0x70) + 0xd4));
  iVar1 = __aeabi_fcmple(uVar3,0x42c80000);
  if (iVar1 == 0) {
    uVar3 = 0x42c80000;
  }
  *(undefined4 *)(iVar4 + 0xd4) = uVar3;
  Game::setPostAchievement(Singleton<Game>::_GetHiddenPtr()::_instance);
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar4 = *(int *)(iVar1 + 0x70);
  uVar3 = __floatsisf(*(undefined4 *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 8));
  uVar3 = __mulsf3(uVar3,0x40a00000);
  uVar3 = __addsf3(uVar3,*(undefined4 *)(*(int *)(iVar2 + 0x70) + 0xcc));
  iVar1 = __aeabi_fcmple(uVar3,0x42c80000);
  if (iVar1 == 0) {
    uVar3 = 0x42c80000;
  }
  *(undefined4 *)(iVar4 + 0xcc) = uVar3;
  Game::setPostAchievement(Singleton<Game>::_GetHiddenPtr()::_instance);
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar4 = *(int *)(iVar1 + 0x70);
  uVar3 = __floatsisf(*(undefined4 *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 8));
  uVar3 = __mulsf3(uVar3,0x41200000);
  uVar3 = __addsf3(uVar3,*(undefined4 *)(*(int *)(iVar2 + 0x70) + 0xc4));
  iVar1 = __aeabi_fcmple(uVar3,0x42c80000);
  if (iVar1 == 0) {
    uVar3 = 0x42c80000;
  }
  *(undefined4 *)(iVar4 + 0xc4) = uVar3;
  Game::setPostAchievement(Singleton<Game>::_GetHiddenPtr()::_instance);
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar4 = *(int *)(iVar1 + 0x70);
  uVar3 = __floatsisf(*(undefined4 *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 0xc));
  uVar3 = __mulsf3(uVar3,0x40555555);
  uVar3 = __addsf3(uVar3,*(undefined4 *)(*(int *)(iVar2 + 0x70) + 0xec));
  iVar1 = __aeabi_fcmple(uVar3,0x42c80000);
  if (iVar1 == 0) {
    uVar3 = 0x42c80000;
  }
  *(undefined4 *)(iVar4 + 0xec) = uVar3;
  Game::setPostAchievement(Singleton<Game>::_GetHiddenPtr()::_instance);
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar4 = *(int *)(iVar1 + 0x70);
  uVar3 = __floatsisf(*(undefined4 *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 0xc));
  uVar3 = __mulsf3(uVar3,0x40a00000);
  uVar3 = __addsf3(uVar3,*(undefined4 *)(*(int *)(iVar2 + 0x70) + 0xe4));
  iVar1 = __aeabi_fcmple(uVar3,0x42c80000);
  if (iVar1 == 0) {
    uVar3 = 0x42c80000;
  }
  *(undefined4 *)(iVar4 + 0xe4) = uVar3;
  Game::setPostAchievement(Singleton<Game>::_GetHiddenPtr()::_instance);
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar4 = *(int *)(iVar1 + 0x70);
  uVar3 = __floatsisf(*(undefined4 *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 0xc));
  uVar3 = __mulsf3(uVar3,0x41200000);
  uVar3 = __addsf3(uVar3,*(undefined4 *)(*(int *)(iVar2 + 0x70) + 0xdc));
  iVar1 = __aeabi_fcmple(uVar3,0x42c80000);
  if (iVar1 == 0) {
    uVar3 = 0x42c80000;
  }
  *(undefined4 *)(iVar4 + 0xdc) = uVar3;
  Game::setPostAchievement(Singleton<Game>::_GetHiddenPtr()::_instance);
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar4 = *(int *)(iVar1 + 0x70);
  uVar3 = __floatsisf(*(undefined4 *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 0x10));
  uVar3 = __mulsf3(uVar3,0x40555555);
  uVar3 = __addsf3(uVar3,*(undefined4 *)(*(int *)(iVar2 + 0x70) + 0x11c));
  iVar1 = __aeabi_fcmple(uVar3,0x42c80000);
  if (iVar1 == 0) {
    uVar3 = 0x42c80000;
  }
  *(undefined4 *)(iVar4 + 0x11c) = uVar3;
  Game::setPostAchievement(Singleton<Game>::_GetHiddenPtr()::_instance);
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar4 = *(int *)(iVar1 + 0x70);
  uVar3 = __floatsisf(*(undefined4 *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 0x10));
  uVar3 = __mulsf3(uVar3,0x40a00000);
  uVar3 = __addsf3(uVar3,*(undefined4 *)(*(int *)(iVar2 + 0x70) + 0x114));
  iVar1 = __aeabi_fcmple(uVar3,0x42c80000);
  if (iVar1 == 0) {
    uVar3 = 0x42c80000;
  }
  *(undefined4 *)(iVar4 + 0x114) = uVar3;
  Game::setPostAchievement(Singleton<Game>::_GetHiddenPtr()::_instance);
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar4 = *(int *)(iVar1 + 0x70);
  uVar3 = __floatsisf(*(undefined4 *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 0x10));
  uVar3 = __mulsf3(uVar3,0x41200000);
  uVar3 = __addsf3(uVar3,*(undefined4 *)(*(int *)(iVar2 + 0x70) + 0x10c));
  iVar1 = __aeabi_fcmple(uVar3,0x42c80000);
  if (iVar1 == 0) {
    uVar3 = 0x42c80000;
  }
  *(undefined4 *)(iVar4 + 0x10c) = uVar3;
  Game::setPostAchievement(Singleton<Game>::_GetHiddenPtr()::_instance);
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar4 = *(int *)(iVar1 + 0x70);
  uVar3 = __floatsisf(*(undefined4 *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 0x14));
  uVar3 = __mulsf3(uVar3,0x40555555);
  uVar3 = __addsf3(uVar3,*(undefined4 *)(*(int *)(iVar2 + 0x70) + 0x134));
  iVar1 = __aeabi_fcmple(uVar3,0x42c80000);
  if (iVar1 == 0) {
    uVar3 = 0x42c80000;
  }
  *(undefined4 *)(iVar4 + 0x134) = uVar3;
  Game::setPostAchievement(Singleton<Game>::_GetHiddenPtr()::_instance);
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar4 = *(int *)(iVar1 + 0x70);
  uVar3 = __floatsisf(*(undefined4 *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 0x14));
  uVar3 = __mulsf3(uVar3,0x40a00000);
  uVar3 = __addsf3(uVar3,*(undefined4 *)(*(int *)(iVar2 + 0x70) + 300));
  iVar1 = __aeabi_fcmple(uVar3,0x42c80000);
  if (iVar1 == 0) {
    uVar3 = 0x42c80000;
  }
  *(undefined4 *)(iVar4 + 300) = uVar3;
  Game::setPostAchievement(Singleton<Game>::_GetHiddenPtr()::_instance);
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar4 = *(int *)(iVar1 + 0x70);
  uVar3 = __floatsisf(*(undefined4 *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 0x14));
  uVar3 = __mulsf3(uVar3,0x41200000);
  uVar3 = __addsf3(uVar3,*(undefined4 *)(*(int *)(iVar2 + 0x70) + 0x124));
  iVar1 = __aeabi_fcmple(uVar3,0x42c80000);
  if (iVar1 == 0) {
    uVar3 = 0x42c80000;
  }
  *(undefined4 *)(iVar4 + 0x124) = uVar3;
  Game::setPostAchievement(Singleton<Game>::_GetHiddenPtr()::_instance);
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar4 = *(int *)(iVar1 + 0x70);
  uVar3 = __floatsisf(*(undefined4 *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 0x18));
  uVar3 = __mulsf3(uVar3,0x40555555);
  uVar3 = __addsf3(uVar3,*(undefined4 *)(*(int *)(iVar2 + 0x70) + 0x14c));
  iVar1 = __aeabi_fcmple(uVar3,0x42c80000);
  if (iVar1 == 0) {
    uVar3 = 0x42c80000;
  }
  *(undefined4 *)(iVar4 + 0x14c) = uVar3;
  Game::setPostAchievement(Singleton<Game>::_GetHiddenPtr()::_instance);
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar4 = *(int *)(iVar1 + 0x70);
  uVar3 = __floatsisf(*(undefined4 *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 0x18));
  uVar3 = __mulsf3(uVar3,0x40a00000);
  uVar3 = __addsf3(uVar3,*(undefined4 *)(*(int *)(iVar2 + 0x70) + 0x144));
  iVar1 = __aeabi_fcmple(uVar3,0x42c80000);
  if (iVar1 == 0) {
    uVar3 = 0x42c80000;
  }
  *(undefined4 *)(iVar4 + 0x144) = uVar3;
  Game::setPostAchievement(Singleton<Game>::_GetHiddenPtr()::_instance);
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar4 = *(int *)(iVar1 + 0x70);
  uVar3 = __floatsisf(*(undefined4 *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 0x18));
  uVar3 = __mulsf3(uVar3,0x41200000);
  uVar3 = __addsf3(uVar3,*(undefined4 *)(*(int *)(iVar2 + 0x70) + 0x13c));
  iVar1 = __aeabi_fcmple(uVar3,0x42c80000);
  if (iVar1 == 0) {
    uVar3 = 0x42c80000;
  }
  *(undefined4 *)(iVar4 + 0x13c) = uVar3;
  Game::setPostAchievement(Singleton<Game>::_GetHiddenPtr()::_instance);
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar2 = *(int *)(iVar1 + 0x70);
  uVar3 = __floatsisf(*(undefined4 *)(*(int *)(this + 0xc) + 0x50));
  uVar3 = __mulsf3(uVar3,0x41a00000);
  iVar1 = __aeabi_fcmple(uVar3,0x42c80000);
  if (iVar1 == 0) {
    uVar3 = 0x42c80000;
  }
  *(undefined4 *)(iVar2 + 0xa4) = uVar3;
  Game::setPostAchievement(Singleton<Game>::_GetHiddenPtr()::_instance);
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar2 = *(int *)(iVar1 + 0x70);
  uVar3 = __floatsisf(*(undefined4 *)(*(int *)(this + 0xc) + 0x50));
  uVar3 = __mulsf3(uVar3,0x41c80000);
  iVar1 = __aeabi_fcmple(uVar3,0x42c80000);
  if (iVar1 == 0) {
    uVar3 = 0x42c80000;
  }
  *(undefined4 *)(iVar2 + 0x9c) = uVar3;
  Game::setPostAchievement(Singleton<Game>::_GetHiddenPtr()::_instance);
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar2 = *(int *)(iVar1 + 0x70);
  uVar3 = __floatsisf(*(undefined4 *)(*(int *)(this + 0xc) + 0x50));
  uVar3 = __mulsf3(uVar3,0x42055556);
  iVar1 = __aeabi_fcmple(uVar3,0x42c80000);
  if (iVar1 == 0) {
    uVar3 = 0x42c80000;
  }
  *(undefined4 *)(iVar2 + 0x94) = uVar3;
  Game::setPostAchievement(Singleton<Game>::_GetHiddenPtr()::_instance);
  return;
}



/* 0x001580c4 game::LevelContext::gotMsgTouchDown */

/* game::LevelContext::gotMsgTouchDown(sys::msg::MsgTouchDown const&) */

void __thiscall game::LevelContext::gotMsgTouchDown(LevelContext *this,MsgTouchDown *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_28 [8];
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if ((this[0x108] != (LevelContext)0x0) &&
     (iVar3 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
     iVar3 == 3)) {
    return;
  }
  uVar1 = __floatsisf(*(undefined4 *)(param_1 + 8));
  uVar2 = UIScale::x(64.0);
  iVar3 = __aeabi_fcmplt(uVar1,uVar2);
  if (iVar3 != 0) {
    uVar1 = __floatsisf(*(undefined4 *)(param_1 + 0xc));
    uVar2 = UIScale::y(416.0);
    iVar3 = __aeabi_fcmpgt(uVar1,uVar2);
    if (iVar3 != 0) {
      return;
    }
  }
  if (this[0x10a] != (LevelContext)0x0) {
    return;
  }
  iVar3 = __aeabi_fcmpeq(*(undefined4 *)(this + 0x154),0);
  if (iVar3 == 0) {
    return;
  }
  local_20 = (float)__floatsisf(*(undefined4 *)(param_1 + 8));
  local_1c = (float)__floatsisf(*(undefined4 *)(param_1 + 0xc));
  convertInputCoord(this,&local_20,&local_1c);
  if (*(int *)(this + 0xec) == 0) {
LAB_00168132:
    if ((((this[0x10b] == (LevelContext)0x0) && (this[0x158] == (LevelContext)0x0)) &&
        (*(char *)(*(int *)(this + 0xc) + 0x10) == '\0')) &&
       ((this[0x108] == (LevelContext)0x0 && (*(int *)(this + 0xec) == 0)))) {
      SingletonStatic<PersistentData>::_GetHiddenPtr();
      iVar3 = PersistentData::dragControls();
      if (iVar3 == 0) {
        if ((this[0x158] == (LevelContext)0x0) && (*(int *)(this + 0xf8) != 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_001ef628(&local_18,"checkbox_speedup",auStack_28);
        }
        speedup(this,true);
      }
    }
    return;
  }
  local_18 = local_20;
  local_14 = local_1c;
  iVar3 = Level::lightRope(*(Level **)(this + 0xc),(TVector *)&local_18);
  if (iVar3 == 0) goto LAB_00168132;
  *(int *)(this + 0xec) = *(int *)(this + 0xec) + -1;
  if ((*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') &&
     (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x32) == '\0')) {
    iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    piVar4 = (int *)(iVar3 + 0x8c);
    if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) != '\0') {
      piVar4 = (int *)(iVar3 + 0x98);
    }
    if ((*(int *)(*piVar4 + *(int *)(this + 0xf4) * 0x2c + 0x1c) != 0) &&
       (iVar3 = Game::supportsDarkMode(), iVar3 != 0)) {
      sys::audio::Sound::Play("audio/sfx/lights_out.wav",1.0);
      sys::audio::SoundManager::PlayMp3
                (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,
                 "audio/music/dark_mode_ambiance");
      goto LAB_00168224;
    }
  }
  sys::audio::Sound::Play("audio/sfx/startfire.wav",1.0);
LAB_00168224:
  *(undefined4 *)(this + 0x110) = 0x3f800000;
  return;
}



/* 0x001582ac game::LevelContext::setupMedalsAndWickMan */

/* game::LevelContext::setupMedalsAndWickMan(int) */

void game::LevelContext::setupMedalsAndWickMan(int param_1)

{
  undefined1 auStack_34 [8];
  undefined1 auStack_2c [8];
  
  (**(code **)(**(int **)(param_1 + 0x24) + 0x10))(*(int **)(param_1 + 0x24),0);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_2c,"currencyEle",auStack_34);
}



/* 0x00158680 game::LevelContext::setupRatingsMenu */

/* game::LevelContext::setupRatingsMenu() */

void __thiscall game::LevelContext::setupRatingsMenu(LevelContext *this)

{
  int iVar1;
  undefined1 auStack_24 [8];
  undefined1 auStack_1c [4];
  
  if (*(int **)(this + 0xf8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xf8) + 4))();
    *(undefined4 *)(this + 0xf8) = 0;
  }
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  if ((*(char *)(iVar1 + 0xd4) == '\0') &&
     (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0')) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_1c,"xml_bin/rating_menu_lite.bin",auStack_24);
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_1c,"xml_bin/rating_menu.bin",auStack_24);
}



/* 0x00158aa8 game::LevelContext::DragControls::init */

/* game::LevelContext::DragControls::init(bool) */

void __thiscall game::LevelContext::DragControls::init(DragControls *this,bool param_1)

{
  int iVar1;
  
  this[0xd] = (DragControls)0x0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  this[0x28] = (DragControls)0x1;
  SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar1 = PersistentData::dragControls();
  if ((iVar1 != 0) && (!param_1)) {
                    /* WARNING: Subroutine does not return */
    operator_new(0x14);
  }
  return;
}



/* 0x00158d54 game::LevelContext::addBorderSprites */

/* game::LevelContext::addBorderSprites(float) */

void game::LevelContext::addBorderSprites(float param_1)

{
  int iVar1;
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [12];
  
  if (*(char *)((int)param_1 + 0x108) != '\0') {
    return;
  }
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if ((iVar1 == 4) ||
     (iVar1 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
     iVar1 == 3)) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_30,"gfx/bordersheet",auStack_3c);
  }
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if (iVar1 == 1) {
    FUN_0016997c();
  }
  iVar1 = hasBannerAds();
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_30,"gfx/bordersheet",auStack_3c);
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_30,"gfx/bordersheetPOTD",auStack_3c);
}



/* 0x0015a900 game::LevelContext::setupUIItem */

/* game::LevelContext::setupUIItem(rootMenu&, menuSprite*&, char const*,
   std::vector<sys::Ref<sys::gfx::GfxSprite>, std::allocator<sys::Ref<sys::gfx::GfxSprite> > >&,
   int, bool, float, float, unsigned char, unsigned char, unsigned char, unsigned char) */

void game::LevelContext::setupUIItem
               (rootMenu *param_1,menuSprite **param_2,char *param_3,vector *param_4,int param_5,
               bool param_6,float param_7,float param_8,uchar param_9,uchar param_10,uchar param_11,
               uchar param_12)

{
  undefined1 auStack_34 [8];
  undefined1 auStack_2c [8];
  
  if (param_5 != 0) {
    findSpriteData((LevelContext *)param_2,(rootMenu *)param_3,(char *)param_5,
                   (menuSprite **)param_4);
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_2c,&DAT_0021c41c,auStack_34);
}



/* 0x0015aacc game::LevelContext::setupPrevNextButtons */

/* game::LevelContext::setupPrevNextButtons(int) */

void game::LevelContext::setupPrevNextButtons(int param_1)

{
  undefined1 auStack_34 [8];
  undefined1 auStack_2c [8];
  
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_2c,"buyNextLevel",auStack_34);
}



/* 0x0015ae08 game::LevelContext::tick */

/* game::LevelContext::tick(float) */

void __thiscall game::LevelContext::tick(LevelContext *this,float param_1)

{
  LevelContext LVar1;
  Game *pGVar2;
  undefined1 uVar3;
  HGEParticleManager HVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  GfxSprite *pGVar8;
  void *pvVar9;
  size_t sVar10;
  PersistentData *pPVar11;
  undefined **ppuVar12;
  undefined **extraout_r1;
  undefined **extraout_r1_00;
  code *pcVar13;
  undefined4 uVar14;
  Level *this_00;
  int *piVar15;
  int iVar16;
  int *piVar17;
  undefined4 *puVar18;
  int iVar19;
  int iVar20;
  int *piVar21;
  int iVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  ulonglong uVar25;
  double dVar26;
  uint in_stack_fffffc88;
  undefined4 in_stack_fffffc8c;
  undefined4 local_360;
  int *local_350;
  int iStack_318;
  undefined1 *puStack_314;
  undefined1 auStack_310 [4];
  undefined1 auStack_30c [32];
  undefined1 auStack_2ec [384];
  undefined **local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined1 local_160;
  undefined1 local_15f;
  undefined1 local_15e;
  undefined4 local_15c;
  int local_2c;
  
  local_2c = __stack_chk_guard;
  if ((((this[0x10a] != (LevelContext)0x0) && (this[0x108] == (LevelContext)0x0)) &&
      (iVar19 = *(int *)(this + 0xc), *(char *)(iVar19 + 0x10) == '\0')) &&
     ((*(int *)(this + 0xec) == 0 &&
      (puVar18 = *(undefined4 **)(iVar19 + 0x54), puVar18 != *(undefined4 **)(iVar19 + 0x58))))) {
    do {
      iVar19 = sys::audio::Sound::IsPlaying((Sound *)*puVar18);
      if (iVar19 != 0) {
        sys::audio::Sound::Pause((Sound *)*puVar18,true);
      }
      puVar18 = puVar18 + 1;
    } while (puVar18 != *(undefined4 **)(*(int *)(this + 0xc) + 0x58));
  }
  if (this[0x1bb] == (LevelContext)0x0) {
    local_350 = &Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
    LVar1 = this[0x120];
  }
  else {
    ppuVar12 = &__DT_PLTGOT;
    iVar19 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x44);
    if (iVar19 == 3) {
      FUN_0016c16c();
      ppuVar12 = extraout_r1;
    }
    if (iVar19 == 4) {
      FUN_0016c398();
      ppuVar12 = extraout_r1_00;
    }
    local_350 = (int *)ppuVar12[-0x3ff];
    LVar1 = this[0x120];
  }
  if (LVar1 != (LevelContext)0x0) {
    this[0x120] = (LevelContext)0x0;
    iVar19 = *local_350;
    local_164 = *(undefined4 *)(this + 0xf4);
    local_15c = *(undefined4 *)(*(int *)(this + 0xc) + 4);
    local_168 = 0;
    local_16c = &PTR__MsgLoadLevel_1_0023f670;
    local_160 = 1;
    local_15f = 0;
    local_15e = 0;
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric
              ((MsgReceiver *)(iVar19 + 0x34),(MsgBase *)&local_16c,
               Msg<sys::msg::MsgLoadLevel>::myid);
    if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  if (this[0x121] != (LevelContext)0x0) {
    FUN_0016bf60();
  }
  SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar19 = PersistentData::dragControls();
  if (iVar19 != 0) {
    FUN_0016bf40();
  }
  uVar14 = *(undefined4 *)(this + 0xe8);
  iVar19 = __aeabi_fcmpeq(uVar14,0);
  if (iVar19 == 0) {
    uVar23 = __extendsfdf2(param_1);
    __muldf3((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0x54442d18,0x400921fb);
    uVar5 = __truncdfsf2();
    uVar14 = __mulsf3(uVar5,uVar14);
    uVar5 = __addsf3(*(undefined4 *)(this + 0x78),uVar14);
    *(undefined4 *)(this + 0x78) = uVar5;
    uVar14 = __addsf3(uVar14,*(undefined4 *)(this + 0x1e8));
    *(undefined4 *)(this + 0x1e8) = uVar14;
  }
  SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar19 = PersistentData::dragControls();
  if ((iVar19 != 0) && (*(char *)(*(int *)(this + 0xc) + 0x11) == '\0')) {
    uVar23 = __extendsfdf2(*(undefined4 *)(this + 0x78));
    uVar5 = (undefined4)((ulonglong)uVar23 >> 0x20);
    uVar14 = (undefined4)uVar23;
    uVar23 = __extendsfdf2(*(undefined4 *)(this + 0x1e8));
    uVar7 = (undefined4)((ulonglong)uVar23 >> 0x20);
    uVar24 = __subdf3(uVar14,uVar5,(int)uVar23,uVar7);
    uVar24 = __muldf3((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0xdf3b645d,0x3fc0624d);
    uVar23 = __subdf3((int)uVar23,uVar7,uVar14,uVar5);
    uVar23 = __muldf3((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0xfae147b0,0x3fdeb851);
    uVar23 = __adddf3((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar23,
                      (int)((ulonglong)uVar23 >> 0x20));
    __adddf3((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),uVar14,uVar5);
    uVar14 = __truncdfsf2();
    *(undefined4 *)(this + 0x78) = uVar14;
  }
  if (this[0x10b] == (LevelContext)0x0) {
    if (this[0x158] != (LevelContext)0x0) {
      FUN_0016bf90();
    }
    uVar14 = __mulsf3(param_1,0x42000000);
    pGVar2 = Singleton<Game>::_GetHiddenPtr()::_instance;
    uVar14 = __subsf3(*(undefined4 *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x3c),uVar14);
    iVar19 = __aeabi_fcmpge(uVar14,0x42000000);
    if (iVar19 == 0) {
      uVar14 = 0x42000000;
    }
    *(undefined4 *)(pGVar2 + 0x3c) = uVar14;
    *(undefined4 *)(pGVar2 + 0x20) = *(undefined4 *)(this + 0x78);
    if (*(int *)(this + 0xec) == 0) goto LAB_0016b302;
LAB_0016b004:
    (**(code **)(*(int *)(*local_350 + 4) + 0xa4))(*local_350 + 4,1);
  }
  else {
    *(undefined4 *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x20) =
         *(undefined4 *)(this + 0x78);
    if (*(int *)(this + 0xec) != 0) goto LAB_0016b004;
LAB_0016b302:
    iVar19 = isLevelComplete(this);
    if (((iVar19 != 0) || (this[0x10a] != (LevelContext)0x0)) ||
       (*(char *)(*(int *)(this + 0xc) + 0x11) != '\0')) goto LAB_0016b004;
    (**(code **)(*(int *)(*local_350 + 4) + 0xa4))(*local_350 + 4,0);
  }
  if (this[0x10b] == (LevelContext)0x0) {
    uVar14 = *(undefined4 *)(*(int *)(this + 0xc) + 4);
    uVar5 = **(undefined4 **)(this + 0x6c);
    iVar19 = __aeabi_fcmpge(uVar14,uVar5);
    if (iVar19 == 0) {
LAB_0016b67e:
      uVar5 = uVar14;
      piVar17 = (int *)**(undefined4 **)(this + 0x34);
      if ((char)piVar17[0x17] != '\0') goto LAB_0016b39a;
    }
    else {
      piVar17 = (int *)**(undefined4 **)(this + 0x34);
      if ((char)piVar17[0x17] == '\0') {
        (**(code **)(*piVar17 + 0x10))(piVar17,1);
        (**(code **)(*(int *)**(undefined4 **)(this + 0x40) + 0x10))
                  ((int *)**(undefined4 **)(this + 0x40),0);
        sys::audio::Sound::Play("audio/sfx/bronze_medal.wav",1.0);
        uVar14 = uVar5;
        goto LAB_0016b67e;
      }
LAB_0016b39a:
      iVar16 = piVar17[0x24];
      iVar19 = __aeabi_fcmpeq(iVar16,0x3f800000);
      if (iVar19 == 0) {
        uVar14 = __mulsf3(param_1,0x41000000);
        uVar14 = __subsf3(iVar16,uVar14);
        iVar19 = __aeabi_fcmpge(uVar14,0x3f800000);
        if (iVar19 == 0) {
          uVar14 = 0x3f800000;
        }
        iVar19 = *piVar17;
        uVar7 = __subsf3(0x40800000,uVar14);
        uVar7 = __mulsf3(uVar7,0x427eaaab);
        __addsf3(uVar7,0x42800000);
        uVar3 = __fixunssfsi();
        (**(code **)(iVar19 + 0x14))(piVar17,0xff,0xff,0xff,uVar3);
        (**(code **)(*(int *)**(undefined4 **)(this + 0x34) + 0x28))
                  ((int *)**(undefined4 **)(this + 0x34),uVar14,uVar14);
      }
    }
    pGVar8 = (GfxSprite *)**(undefined4 **)(this + 0x28);
    iVar22 = *(int *)(this + 0x16c);
    iVar16 = *(int *)(this + 0x170);
    uVar14 = __floatsisf(*(undefined4 *)(this + 0x184));
    uVar14 = __mulsf3(uVar14,0x3c23d70a);
    __mulsf3(uVar14,uVar5);
    iVar19 = __fixsfsi();
    sys::gfx::GfxSprite::SetMask(pGVar8,iVar22,iVar16,iVar19,*(int *)(this + 0x188));
    uVar14 = *(undefined4 *)(*(int *)(this + 0xc) + 4);
    uVar5 = *(undefined4 *)(*(int *)(this + 0x6c) + 4);
    iVar19 = __aeabi_fcmpge(uVar14,uVar5);
    if (iVar19 == 0) {
LAB_0016b6b0:
      uVar5 = uVar14;
      piVar17 = *(int **)(*(int *)(this + 0x34) + 4);
      if ((char)piVar17[0x17] != '\0') goto LAB_0016b47a;
    }
    else {
      piVar17 = *(int **)(*(int *)(this + 0x34) + 4);
      if ((char)piVar17[0x17] == '\0') {
        (**(code **)(*piVar17 + 0x10))(piVar17,1);
        (**(code **)(**(int **)(*(int *)(this + 0x40) + 4) + 0x10))
                  (*(int **)(*(int *)(this + 0x40) + 4),0);
        sys::audio::Sound::Play("audio/sfx/silver_medal.wav",1.0);
        uVar14 = uVar5;
        goto LAB_0016b6b0;
      }
LAB_0016b47a:
      iVar16 = piVar17[0x24];
      iVar19 = __aeabi_fcmpeq(iVar16,0x3f800000);
      if (iVar19 == 0) {
        uVar14 = __mulsf3(param_1,0x41000000);
        uVar14 = __subsf3(iVar16,uVar14);
        iVar19 = __aeabi_fcmpge(uVar14,0x3f800000);
        if (iVar19 == 0) {
          uVar14 = 0x3f800000;
        }
        iVar19 = *piVar17;
        uVar7 = __subsf3(0x40800000,uVar14);
        uVar7 = __mulsf3(uVar7,0x427eaaab);
        __addsf3(uVar7,0x42800000);
        uVar3 = __fixunssfsi();
        (**(code **)(iVar19 + 0x14))(piVar17,0xff,0xff,0xff,uVar3);
        (**(code **)(**(int **)(*(int *)(this + 0x34) + 4) + 0x28))
                  (*(int **)(*(int *)(this + 0x34) + 4),uVar14,uVar14);
      }
    }
    pGVar8 = *(GfxSprite **)(*(int *)(this + 0x28) + 4);
    iVar20 = *(int *)(this + 0x188);
    iVar19 = *(int *)(this + 0x16c);
    iVar22 = *(int *)(this + 0x170);
    uVar14 = __floatsisf(*(undefined4 *)(this + 0x184));
    uVar14 = __mulsf3(uVar14,0x3c23d70a);
    __mulsf3(uVar14,uVar5);
    iVar16 = __fixsfsi();
    sys::gfx::GfxSprite::SetMask(pGVar8,iVar19,iVar20 + iVar22,iVar16,iVar20);
    iVar19 = __aeabi_fcmpge(*(undefined4 *)(*(int *)(this + 0xc) + 4),
                            *(undefined4 *)(*(int *)(this + 0x6c) + 8));
    if (iVar19 != 0) {
      piVar17 = *(int **)(*(int *)(this + 0x34) + 8);
      if ((char)piVar17[0x17] != '\0') {
        FUN_0016c0c8();
      }
      (**(code **)(*piVar17 + 0x10))(piVar17,1);
      (**(code **)(**(int **)(*(int *)(this + 0x40) + 8) + 0x10))
                (*(int **)(*(int *)(this + 0x40) + 8),0);
      sys::audio::Sound::Play("audio/sfx/gold_medal.wav",1.0);
    }
    if (*(char *)(*(int *)(*(int *)(this + 0x34) + 8) + 0x5c) != '\0') {
      FUN_0016c0c8();
    }
    pGVar8 = *(GfxSprite **)(*(int *)(this + 0x28) + 8);
    in_stack_fffffc88 = *(uint *)(this + 0x188);
    iVar19 = *(int *)(this + 0x170);
    iVar16 = *(int *)(this + 0xc);
    uVar14 = __floatsisf(*(undefined4 *)(this + 0x184));
    uVar14 = __mulsf3(uVar14,*(undefined4 *)(iVar16 + 4));
    __mulsf3(uVar14,0x3c23d70a);
    iVar16 = __fixsfsi();
    sys::gfx::GfxSprite::SetMask
              (pGVar8,*(int *)(this + 0x16c),in_stack_fffffc88 * 2 + iVar19,iVar16,in_stack_fffffc88
              );
    if (this[0x109] == (LevelContext)0x0) {
      iVar19 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      if ((*(uint *)(this + 0xf4) < (uint)(*(int *)(iVar19 + 0x38) - *(int *)(iVar19 + 0x34) >> 3))
         && (iVar19 = __aeabi_fcmpeq(*(undefined4 *)
                                      (*(uint *)(this + 0xf4) * 8 + *(int *)(iVar19 + 0x34)),0),
            iVar19 == 0)) {
        uVar14 = *(undefined4 *)(*(int *)(this + 0xc) + 4);
        iVar19 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        if ((uint)(*(int *)(iVar19 + 0x38) - *(int *)(iVar19 + 0x34) >> 3) <= *(uint *)(this + 0xf4)
           ) {
                    /* WARNING: Subroutine does not return */
          FUN_0016d5de();
        }
        iVar19 = __aeabi_fcmpgt(uVar14,*(undefined4 *)
                                        (*(uint *)(this + 0xf4) * 8 + *(int *)(iVar19 + 0x34)));
        if (iVar19 != 0) {
          this[0x109] = (LevelContext)0x1;
          sys::audio::Sound::Play("audio/sfx/new_highscore.wav",1.0);
        }
      }
    }
  }
  else if (*(int *)(this + 0xec) == 0) {
    FUN_0016bfc6();
  }
  if (*(EntityMenu **)(this + 0xf8) != (EntityMenu *)0x0) {
    sys::menu::EntityMenu::tick(*(EntityMenu **)(this + 0xf8),param_1);
  }
  if (this[0x10a] != (LevelContext)0x0) {
    if ((0 < *(int *)(this + 0x150)) && (*(int *)(this + 0x150) == *(int *)(this + 0x14c))) {
                    /* WARNING: Subroutine does not return */
      FUN_0016c380();
    }
    goto FUN_0016b6d8;
  }
  this_00 = *(Level **)(this + 0xc);
  uVar6 = (uint)(byte)this_00[0x10];
  uVar25 = (ulonglong)CONCAT14(this[0x10b],uVar6);
  if (uVar6 == 0) {
    uVar25 = FUN_0016c07a();
  }
  if (((int)(uVar25 >> 0x20) == 0) && (this[0x108] == (LevelContext)0x0)) {
    if (*(int *)(this + 0x50) - *(int *)(this + 0x4c) >> 2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0016ca10();
    }
    if ((int)uVar25 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0016c1f0();
    }
  }
  uVar14 = *(undefined4 *)(this + 0x154);
  iVar19 = __aeabi_fcmpeq(uVar14,0);
  if (iVar19 == 0) {
    uVar14 = __subsf3(uVar14,param_1);
    iVar19 = __aeabi_fcmplt(uVar14,0);
    if (iVar19 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0016c8f4();
    }
    *(undefined4 *)(this + 0x154) = uVar14;
  }
  Level::tick(this_00,param_1);
  uVar14 = *(undefined4 *)(this + 0x110);
  iVar19 = __aeabi_fcmpeq(uVar14,0);
  if (iVar19 != 0) goto FUN_0016b6d8;
  uVar14 = __subsf3(uVar14,param_1);
  *(undefined4 *)(this + 0x110) = uVar14;
  piVar17 = *(int **)(this + 0x58);
  piVar21 = *(int **)(this + 0x5c);
  if ((int)piVar21 - (int)piVar17 >> 2 != 0) {
    uVar6 = 0;
    do {
      iVar19 = uVar6 * 4;
      piVar17 = (int *)piVar17[uVar6];
      uVar6 = uVar6 + 1;
      pcVar13 = *(code **)(*piVar17 + 0x14);
      uVar14 = (**(code **)(*piVar17 + 0x18))(piVar17);
      uVar5 = (**(code **)(**(int **)(*(int *)(this + 0x58) + iVar19) + 0x1c))();
      uVar7 = (**(code **)(**(int **)(*(int *)(this + 0x58) + iVar19) + 0x20))();
      __mulsf3(*(undefined4 *)(this + 0x110),0x437f0000);
      in_stack_fffffc88 = __fixunssfsi();
      in_stack_fffffc88 = in_stack_fffffc88 & 0xff;
      (*pcVar13)(piVar17,uVar14,uVar5,uVar7);
      piVar17 = *(int **)(this + 0x58);
      piVar21 = *(int **)(this + 0x5c);
    } while (uVar6 < (uint)((int)piVar21 - (int)piVar17 >> 2));
    uVar14 = *(undefined4 *)(this + 0x110);
  }
  iVar19 = __aeabi_fcmplt(uVar14,0);
  if (iVar19 == 0) goto FUN_0016b6d8;
  *(undefined4 *)(this + 0x110) = 0;
  if (piVar17 != piVar21) {
    iVar19 = *piVar17;
    uVar6 = ((int)piVar21 + (-4 - (int)piVar17) & 0xfU) >> 2;
    if (iVar19 != 0) {
      *(int *)(iVar19 + 4) = *(int *)(iVar19 + 4) + -1;
      if (((int *)*piVar17)[1] == 0) {
        (**(code **)(*(int *)*piVar17 + 4))();
      }
      *piVar17 = 0;
    }
    piVar15 = piVar17 + 1;
    if (piVar15 != piVar21) {
      if (uVar6 != 0) {
        if (uVar6 != 1) {
          if (uVar6 != 2) {
            iVar19 = *piVar15;
            if (iVar19 != 0) {
              *(int *)(iVar19 + 4) = *(int *)(iVar19 + 4) + -1;
              if (((int *)*piVar15)[1] == 0) {
                (**(code **)(*(int *)*piVar15 + 4))();
              }
              *piVar15 = 0;
            }
            piVar15 = piVar17 + 2;
          }
          iVar19 = *piVar15;
          if (iVar19 != 0) {
            *(int *)(iVar19 + 4) = *(int *)(iVar19 + 4) + -1;
            if (((int *)*piVar15)[1] == 0) {
              (**(code **)(*(int *)*piVar15 + 4))();
            }
            *piVar15 = 0;
          }
          piVar15 = piVar15 + 1;
        }
        iVar19 = *piVar15;
        if (iVar19 != 0) {
          *(int *)(iVar19 + 4) = *(int *)(iVar19 + 4) + -1;
          if (((int *)*piVar15)[1] == 0) {
            (**(code **)(*(int *)*piVar15 + 4))();
          }
          *piVar15 = 0;
        }
        piVar15 = piVar15 + 1;
        if (piVar15 == piVar21) goto LAB_0016b2b0;
      }
      do {
        iVar19 = *piVar15;
        if (iVar19 != 0) {
          *(int *)(iVar19 + 4) = *(int *)(iVar19 + 4) + -1;
          if (((int *)*piVar15)[1] == 0) {
            (**(code **)(*(int *)*piVar15 + 4))();
          }
          *piVar15 = 0;
        }
        iVar19 = piVar15[1];
        if (iVar19 != 0) {
          *(int *)(iVar19 + 4) = *(int *)(iVar19 + 4) + -1;
          if (((int *)piVar15[1])[1] == 0) {
            (**(code **)(*(int *)piVar15[1] + 4))();
          }
          piVar15[1] = 0;
        }
        iVar19 = piVar15[2];
        if (iVar19 != 0) {
          *(int *)(iVar19 + 4) = *(int *)(iVar19 + 4) + -1;
          if (((int *)piVar15[2])[1] == 0) {
            (**(code **)(*(int *)piVar15[2] + 4))();
          }
          piVar15[2] = 0;
        }
        iVar19 = piVar15[3];
        if (iVar19 != 0) {
          *(int *)(iVar19 + 4) = *(int *)(iVar19 + 4) + -1;
          if (((int *)piVar15[3])[1] == 0) {
            (**(code **)(*(int *)piVar15[3] + 4))();
          }
          piVar15[3] = 0;
        }
        piVar15 = piVar15 + 4;
      } while (piVar15 != piVar21);
    }
  }
LAB_0016b2b0:
  *(int **)(this + 0x5c) = piVar17;
FUN_0016b6d8:
  if (this[0x122] != (LevelContext)0x0) {
    this[0x122] = (LevelContext)0x0;
    if (*(int **)(this + 0xf8) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0xf8) + 4))();
    }
    *(undefined4 *)(this + 0xf8) = 0;
    if (*(int *)(this + 0x13c) == *(int *)(this + 0x140)) {
                    /* WARNING: Subroutine does not return */
      FUN_0016c38a(*(undefined4 *)(this + 0x148));
    }
    FUN_001ef088(&iStack_318,*(int *)(this + 0x13c) + -4);
    iVar19 = FUN_001ee2c8(&iStack_318,"__LAST__MENU__");
    if (iVar19 != 0) {
      iVar19 = FUN_001ee2c8(&iStack_318,&DAT_0021c41c);
      if (iVar19 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_001ee4d4(iStack_318 + -0xc,&local_16c);
      }
      puStack_314 = &DAT_0024ba2c;
      FUN_001eec6c(&puStack_314,*(int *)(iStack_318 + -0xc) + 8);
      FUN_001eee04(&puStack_314,"xml_bin/",8);
      FUN_001eece0(&puStack_314,&iStack_318);
      FUN_001ef088(auStack_310,&puStack_314);
      FUN_001eee04(auStack_310,&DAT_0021d838,4);
                    /* WARNING: Subroutine does not return */
      operator_new(0xf8);
    }
    pvVar9 = *(void **)(this + 0x13c);
    if (pvVar9 == *(void **)(this + 300)) {
      pvVar9 = (void *)FUN_0016c8fa();
    }
    if (pvVar9 == *(void **)(this + 0x140)) {
                    /* WARNING: Subroutine does not return */
      operator_delete(pvVar9);
    }
    *(int **)(this + 0x13c) = (int *)((int)pvVar9 + -4);
                    /* WARNING: Subroutine does not return */
    FUN_001ee4d4(*(int *)((int)pvVar9 + -4) + -0xc,&local_16c);
  }
  if (this[0x10b] == (LevelContext)0x0) {
    __extendsfdf2(*(undefined4 *)(*(int *)(this + 0xc) + 4));
    dVar26 = floor((double)CONCAT44(in_stack_fffffc8c,in_stack_fffffc88));
    iVar19 = __fixdfsi(SUB84(dVar26,0),(int)((ulonglong)dVar26 >> 0x20));
    if (iVar19 != *(int *)(this + 0x100)) {
      *(int *)(this + 0x100) = iVar19;
      FUN_001da160(&local_16c,0x18);
      uVar14 = FUN_001ead9c(&local_164,*(undefined4 *)(this + 0x100));
      sVar10 = wcslen(L"%");
                    /* WARNING: Subroutine does not return */
      FUN_001ea804(uVar14,&DAT_00221c2c,sVar10);
    }
  }
  else {
    uVar14 = *(undefined4 *)(this + 0x114);
    __mulsf3(uVar14,0x41200000);
    __extendsfdf2();
    dVar26 = floor((double)CONCAT44(in_stack_fffffc8c,in_stack_fffffc88));
    iVar19 = __fixdfsi(SUB84(dVar26,0),(int)((ulonglong)dVar26 >> 0x20));
    if ((iVar19 != *(int *)(this + 0x100)) &&
       (iVar19 = __aeabi_fcmpeq(uVar14,0xbf800000), iVar19 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_0016c2b2();
    }
  }
  iVar19 = __aeabi_fcmpeq(*(undefined4 *)(*(int *)(this + 0x20) + 0x68),*(undefined4 *)(this + 0x78)
                         );
  if (iVar19 == 0) {
    SingletonStatic<PersistentData>::_GetHiddenPtr();
    iVar19 = PersistentData::dragControls();
    if ((iVar19 == 0) &&
       (iVar19 = sys::EngineBase::GetPlatform((EngineBase *)(*local_350 + 4)), iVar19 != 3)) {
      iVar19 = *(int *)(this + 0x20);
      *(undefined4 *)(iVar19 + 0x68) = *(undefined4 *)(this + 0x78);
      *(undefined1 *)(iVar19 + 0x4d) = 1;
    }
  }
  if (this[0x10b] != (LevelContext)0x0) {
    if (this[0xfc] != (LevelContext)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0016aeb6();
    }
    iVar19 = __aeabi_fcmpeq(*(undefined4 *)(this + 0x114),0);
    if (iVar19 == 0) {
      iVar19 = *(int *)(this + 0xc);
      if (*(char *)(iVar19 + 0x10) != '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_0016d3a8();
      }
      iVar19 = __aeabi_fcmpeq(*(undefined4 *)(iVar19 + 8),*(undefined4 *)(iVar19 + 0xc));
      if (iVar19 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0016aeb6();
      }
    }
    sys::audio::SoundManager::StopPlayingMp3();
    HVar4 = (HGEParticleManager)0x1;
    this[0xfc] = (LevelContext)0x1;
    if (*(char *)(*(int *)(this + 0xc) + 0x10) != '\0') {
      HVar4 = (HGEParticleManager)FUN_0016c234();
    }
    *(HGEParticleManager *)(this + 0x10a) = HVar4;
    Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance[0x5c] = HVar4;
    puVar18 = *(undefined4 **)(*(int *)(this + 0xc) + 0x54);
    if (puVar18 != *(undefined4 **)(*(int *)(this + 0xc) + 0x58)) {
      do {
        iVar19 = sys::audio::Sound::IsPlaying((Sound *)*puVar18);
        if (iVar19 != 0) {
          sys::audio::Sound::Pause((Sound *)*puVar18,true);
        }
        puVar18 = puVar18 + 1;
      } while (puVar18 != *(undefined4 **)(*(int *)(this + 0xc) + 0x58));
    }
    postBugs(this);
    *(undefined4 *)(this + 0x1c0) = 0;
    uVar14 = *(undefined4 *)(this + 0x118);
    iVar16 = *(int *)(this + 0x6c);
    iVar19 = __aeabi_fcmplt(uVar14,*(undefined4 *)(iVar16 + 4));
    if (iVar19 != 0) {
      FUN_0016cf48();
    }
    iVar19 = __aeabi_fcmplt(uVar14,*(undefined4 *)(iVar16 + 8));
    if (iVar19 == 0) {
      sys::audio::Sound::Play("audio/sfx/win_with_gold.wav",1.0);
      if (Singleton<Game>::_GetHiddenPtr()::_instance[0x2f] == (Game)0x0) {
        iVar19 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        iVar19 = __aeabi_fcmplt(*(undefined4 *)(iVar19 + 0xcc),
                                *(undefined4 *)(*(int *)(this + 0x6c) + 8));
        if (iVar19 == 0) {
          *(undefined4 *)(this + 0x1c0) = 0xf;
          SingletonStatic<store::Store>::_GetHiddenPtr();
                    /* WARNING: Subroutine does not return */
          FUN_001ef628(&local_16c,"flame",auStack_30c);
        }
                    /* WARNING: Subroutine does not return */
        FUN_0016d750();
      }
    }
    else {
      sys::audio::Sound::Play("audio/sfx/win_with_silver.wav",1.0);
      if (Singleton<Game>::_GetHiddenPtr()::_instance[0x2f] == (Game)0x0) {
        iVar19 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        iVar19 = __aeabi_fcmplt(*(undefined4 *)(iVar19 + 0xcc),
                                *(undefined4 *)(*(int *)(this + 0x6c) + 4));
        *(undefined4 *)(this + 0x1c0) = 10;
        if (iVar19 == 0) {
          SingletonStatic<store::Store>::_GetHiddenPtr();
                    /* WARNING: Subroutine does not return */
          FUN_001ef628(&local_16c,"flame",auStack_30c);
        }
                    /* WARNING: Subroutine does not return */
        FUN_0016d790();
      }
    }
    iVar19 = *(int *)(this + 0xc);
    __fixsfsi(*(undefined4 *)(iVar19 + 8));
    local_360 = __floatsisf();
    iVar19 = __aeabi_fcmpeq(local_360,*(undefined4 *)(iVar19 + 0xc));
    if (iVar19 != 0) {
      __fixsfsi(*(undefined4 *)(this + 0x114));
      uVar14 = __floatsisf();
      local_360 = __addsf3(local_360,uVar14);
    }
    iVar19 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    iVar19 = __aeabi_fcmpgt(local_360,
                            *(undefined4 *)(*(int *)(iVar19 + 0x34) + *(int *)(this + 0xf4) * 8 + 4)
                           );
    if (iVar19 == 0) {
      pPVar11 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
      PersistentData::updateTotalScore(pPVar11);
    }
    else {
      pPVar11 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
      *(undefined4 *)(*(int *)(pPVar11 + 0x34) + *(int *)(this + 0xf4) * 8 + 4) = local_360;
      PersistentData::updateTotalScore(pPVar11);
      Game::setPostGlobalScore(Singleton<Game>::_GetHiddenPtr()::_instance,1);
    }
    SingletonStatic<PersistentData>::_GetHiddenPtr();
    PersistentData::save();
    if (*(int **)(this + 0xf8) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0xf8) + 4))();
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(&local_16c,"xml_bin/bonus_menu.bin",auStack_2ec);
  }
  if (*(char *)(*(int *)(this + 0xc) + 0x10) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_0016aeb6();
  }
  if (this[0xfc] != (LevelContext)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0016aeb6();
  }
  iVar19 = HGE::HGEParticleManager::numSystems
                     (Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance);
  if (iVar19 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0016aeb6();
  }
  this[0xfc] = (LevelContext)0x1;
  if (Singleton<Game>::_GetHiddenPtr()::_instance[0x32] == (Game)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0016cd6a();
  }
  puVar18 = *(undefined4 **)(this + 0x6c);
  uVar14 = *(undefined4 *)(*(int *)(this + 0xc) + 4);
  iVar19 = __aeabi_fcmplt(uVar14,*puVar18);
  if (iVar19 != 0) {
    FUN_0016d0ea();
  }
  iVar19 = __aeabi_fcmplt(uVar14,puVar18[1]);
  if (iVar19 != 0) {
    FUN_0016d4f4();
  }
  iVar19 = __aeabi_fcmplt(uVar14,puVar18[2]);
  if (iVar19 == 0) {
    FUN_0016d11e();
  }
  sys::audio::Sound::Play("audio/sfx/win_with_silver.wav",1.0);
  if (Singleton<Game>::_GetHiddenPtr()::_instance[0x32] == (Game)0x0) {
    FUN_0016ca76();
  }
  iVar19 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  if ((uint)(*(int *)(iVar19 + 0x68) - *(int *)(iVar19 + 100) >> 3) <= *(uint *)(this + 0xf4)) {
                    /* WARNING: Subroutine does not return */
    FUN_0016ca8e();
  }
  uVar14 = *(undefined4 *)(*(uint *)(this + 0xf4) * 8 + *(int *)(iVar19 + 100));
  if (Singleton<Game>::_GetHiddenPtr()::_instance[0x2f] != (Game)0x0) {
    FUN_0016cb84();
  }
  puVar18 = *(undefined4 **)(this + 0x6c);
  iVar19 = __aeabi_fcmplt(uVar14,puVar18[1]);
  if (iVar19 == 0) {
    FUN_0016d6f0();
  }
  *(undefined4 *)(this + 0x1c0) = 10;
  iVar19 = __aeabi_fcmplt(uVar14,*puVar18);
  if (iVar19 != 0) {
    *(undefined4 *)(this + 0x1c0) = 0x14;
  }
  SingletonStatic<store::Store>::_GetHiddenPtr();
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(&local_16c,"flame",auStack_30c);
}



/* 0x0015da60 game::LevelContext::showFullscreenAds */

/* game::LevelContext::showFullscreenAds() */

void __thiscall game::LevelContext::showFullscreenAds(LevelContext *this)

{
  char cVar1;
  char cVar2;
  LevelContext LVar3;
  int iVar4;
  undefined1 auStack_34 [8];
  undefined1 auStack_2c [8];
  
  cVar2 = *(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f);
  cVar1 = *(char *)(*(int *)(this + 0xc) + 0x11);
  LVar3 = this[0x10b];
  if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar4 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
     iVar4 != 0)) {
    PersistentData::PersistentData
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                 PersistentData::~PersistentData + 1,&DAT_00245000);
  }
  if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0xd4] == '\0') {
    if (cVar2 == '\0') {
      if (((LVar3 != (LevelContext)0x1) && (cVar1 != '\x01')) && (2 < numLevelsPlayedThisSession_))
      {
        if (((SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance & 1) == 0) &&
           (iVar4 = __cxa_guard_acquire(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::
                                         _instance), iVar4 != 0)) {
          ads::BBBAdManager::BBBAdManager
                    ((BBBAdManager *)&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance
                    );
          __cxa_guard_release(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
          FUN_001cafac(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance,
                       ads::BBBAdManager::~BBBAdManager + 1,&DAT_00245000);
        }
                    /* WARNING: Subroutine does not return */
        FUN_001ef628(auStack_2c,"interstitial",auStack_34);
      }
    }
    else if (0 < numLevelsPlayedThisSession_) {
      if ((-1 < (int)(SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance << 0x1f)) &&
         (iVar4 = __cxa_guard_acquire(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::
                                       _instance), iVar4 != 0)) {
        ads::BBBAdManager::BBBAdManager
                  ((BBBAdManager *)&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
        FUN_001cafac(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance,
                     ads::BBBAdManager::~BBBAdManager + 1,&DAT_00245000);
      }
                    /* WARNING: Subroutine does not return */
      FUN_001ef628(auStack_2c,"interstitial",auStack_34);
    }
    numLevelsPlayedThisSession_ = numLevelsPlayedThisSession_ + 1;
  }
  return;
}



/* 0x0015e888 game::LevelContext::~LevelContext */

/* game::LevelContext::~LevelContext() */

LevelContext * __thiscall game::LevelContext::~LevelContext(LevelContext *this)

{
  int *piVar1;
  Level *this_00;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  
  *(undefined ***)this = &PTR__LevelContext_1_00241820;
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
                    /* WARNING: Subroutine does not return */
    operator_delete(this_00);
  }
  HGE::HGEParticleManager::killAll(Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance);
  *(undefined ***)(this + 0x1c4) = &PTR__DragControls_1_00241800;
  MsgListener::~MsgListener((MsgListener *)(this + 0x1c4));
  menuSprite::~menuSprite((menuSprite *)(this + 0x15c));
  std::deque<std::string,std::allocator<std::string>>::~deque
            ((deque<std::string,std::allocator<std::string>> *)(this + 0x124));
  if (*(void **)(this + 0x6c) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)(this + 0x6c));
  }
  sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)(this + 0x68));
  sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)(this + 100));
  piVar1 = *(int **)(this + 0x5c);
  piVar2 = *(int **)(this + 0x58);
  if (piVar2 == piVar1) goto LAB_0016ea66;
  iVar5 = *piVar2;
  uVar4 = ((int)piVar1 + (-4 - (int)piVar2) & 0xfU) >> 2;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + -1;
    if (((int *)*piVar2)[1] == 0) {
      (**(code **)(*(int *)*piVar2 + 4))();
    }
    *piVar2 = 0;
  }
  piVar3 = piVar2 + 1;
  if (piVar1 != piVar3) {
    if (uVar4 != 0) {
      if (uVar4 != 1) {
        if (uVar4 != 2) {
          iVar5 = *piVar3;
          if (iVar5 != 0) {
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + -1;
            if (((int *)*piVar3)[1] == 0) {
              (**(code **)(*(int *)*piVar3 + 4))();
            }
            *piVar3 = 0;
          }
          piVar3 = piVar2 + 2;
        }
        iVar5 = *piVar3;
        if (iVar5 != 0) {
          *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + -1;
          if (((int *)*piVar3)[1] == 0) {
            (**(code **)(*(int *)*piVar3 + 4))();
          }
          *piVar3 = 0;
        }
        piVar3 = piVar3 + 1;
      }
      iVar5 = *piVar3;
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + -1;
        if (((int *)*piVar3)[1] == 0) {
          (**(code **)(*(int *)*piVar3 + 4))();
        }
        *piVar3 = 0;
      }
      piVar3 = piVar3 + 1;
      if (piVar1 == piVar3) goto LAB_0016ea64;
    }
    do {
      iVar5 = *piVar3;
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + -1;
        if (((int *)*piVar3)[1] == 0) {
          (**(code **)(*(int *)*piVar3 + 4))();
        }
        *piVar3 = 0;
      }
      iVar5 = piVar3[1];
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + -1;
        if (((int *)piVar3[1])[1] == 0) {
          (**(code **)(*(int *)piVar3[1] + 4))();
        }
        piVar3[1] = 0;
      }
      iVar5 = piVar3[2];
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + -1;
        if (((int *)piVar3[2])[1] == 0) {
          (**(code **)(*(int *)piVar3[2] + 4))();
        }
        piVar3[2] = 0;
      }
      iVar5 = piVar3[3];
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + -1;
        if (((int *)piVar3[3])[1] == 0) {
          (**(code **)(*(int *)piVar3[3] + 4))();
        }
        piVar3[3] = 0;
      }
      piVar3 = piVar3 + 4;
    } while (piVar1 != piVar3);
  }
LAB_0016ea64:
  piVar2 = *(int **)(this + 0x58);
LAB_0016ea66:
  if (piVar2 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(piVar2);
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
  iVar5 = *(int *)(this + 8);
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + -1;
    if ((*(int **)(this + 8))[1] == 0) {
      (**(code **)(**(int **)(this + 8) + 4))();
    }
    *(undefined4 *)(this + 8) = 0;
  }
  *(undefined ***)this = &PTR__State_1_002408c8;
  return this;
}



/* 0x0015eba8 game::LevelContext::~LevelContext */

/* game::LevelContext::~LevelContext() */

void __thiscall game::LevelContext::~LevelContext(LevelContext *this)

{
  ~LevelContext(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x0015ece8 game::LevelContext::queueMenu */

/* game::LevelContext::queueMenu(std::string const&) */

void game::LevelContext::queueMenu(string *param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x13c) == *(int *)(param_1 + 0x144) + -4) {
    std::deque<std::string,std::allocator<std::string>>::_M_push_back_aux(param_1 + 0x124);
  }
  else {
    iVar1 = 0;
    if (*(int *)(param_1 + 0x13c) != 0) {
      FUN_001ef088();
      iVar1 = *(int *)(param_1 + 0x13c);
    }
    *(int *)(param_1 + 0x13c) = iVar1 + 4;
  }
  param_1[0x122] = (string)0x1;
  return;
}



/* 0x0015ed1c game::LevelContext::gotMsgLoadMenu */

/* game::LevelContext::gotMsgLoadMenu(sys::msg::MsgLoadMenu const&) */

void game::LevelContext::gotMsgLoadMenu(MsgLoadMenu *param_1)

{
  queueMenu((string *)param_1);
  return;
}



/* 0x0015ed28 game::LevelContext::PauseGame */

/* game::LevelContext::PauseGame(bool) */

void __thiscall game::LevelContext::PauseGame(LevelContext *this,bool param_1)

{
  int iVar1;
  undefined1 auStack_1c [8];
  undefined1 auStack_14 [4];
  
  this[0x10a] = (LevelContext)param_1;
  *(bool *)(Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance + 0x5c) = param_1;
  DragControls::Enable((DragControls *)(this + 0x1c4),(bool)((byte)this[0x10a] ^ 1));
  if (this[0x10a] == (LevelContext)0x0) {
    iVar1 = hasBannerAds();
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_001ef628(auStack_14,"level_menu",auStack_1c);
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_14,"level_menu_potd",auStack_1c);
  }
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  if (*(char *)(iVar1 + 0xd4) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_14,"pause_menu",auStack_1c);
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_14,"pause_menu_unlocked",auStack_1c);
}



/* 0x0015ee84 game::LevelContext::gotMsgPause */

/* game::LevelContext::gotMsgPause(sys::msg::MsgPause const&) */

void __thiscall game::LevelContext::gotMsgPause(LevelContext *this,MsgPause *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  Sound *this_00;
  undefined4 *puVar4;
  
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
    iVar1 = *(int *)(this + 0xc);
    if ((this[0x108] != (LevelContext)0x0) || (*(char *)(iVar1 + 0x10) != '\0')) goto LAB_0016eef2;
  }
  else {
    iVar1 = *(int *)(this + 0xc);
    __fixsfsi(*(undefined4 *)(iVar1 + 8));
    uVar2 = __floatsisf();
    iVar3 = __aeabi_fcmpeq(uVar2,*(undefined4 *)(iVar1 + 0xc));
    if ((iVar3 != 0) ||
       ((*(char *)(iVar1 + 0x10) != '\0' ||
        (iVar3 = __aeabi_fcmpgt(*(undefined4 *)(this + 0x114),0), iVar3 == 0)))) goto LAB_0016eef2;
  }
  PauseGame(this,true);
  iVar1 = *(int *)(this + 0xc);
LAB_0016eef2:
  puVar4 = *(undefined4 **)(iVar1 + 0x54);
  if (puVar4 != *(undefined4 **)(iVar1 + 0x58)) {
    do {
      this_00 = (Sound *)*puVar4;
      puVar4 = puVar4 + 1;
      sys::audio::Sound::Pause(this_00,true);
    } while (puVar4 != *(undefined4 **)(*(int *)(this + 0xc) + 0x58));
  }
  return;
}



/* 0x0015ef6c game::LevelContext::gotMsgButtonPressed */

/* game::LevelContext::gotMsgButtonPressed(sys::msg::MsgButtonPressedGlobal const&) */

void __thiscall
game::LevelContext::gotMsgButtonPressed(LevelContext *this,MsgButtonPressedGlobal *param_1)

{
  int iVar1;
  PersistentData *pPVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  MsgButtonPressedGlobal *pMVar5;
  MsgReceiver *this_00;
  int unaff_r8;
  int local_470;
  undefined1 auStack_44c [4];
  undefined1 auStack_448 [4];
  undefined1 auStack_444 [4];
  undefined **local_440;
  undefined4 local_43c;
  int local_438;
  undefined1 local_434;
  undefined1 local_433;
  undefined1 local_432;
  undefined4 local_430;
  char acStack_42c [1024];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  if (this[0x1bb] != (LevelContext)0x0) goto code_r0x0016ef9e;
  pMVar5 = param_1 + 8;
  iVar1 = FUN_001ee2c8(pMVar5,"prevLevel");
  if (iVar1 == 0) {
    if ((((this[0x10b] == (LevelContext)0x0) && (*(char *)(*(int *)(this + 0xc) + 0x10) == '\0')) &&
        (*(int *)(this + 0xec) == 0)) &&
       (iVar1 = __aeabi_fcmpge(*(undefined4 *)(*(int *)(this + 0xc) + 4),
                               **(undefined4 **)(this + 0x6c)), iVar1 != 0)) {
      iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      if (*(uint *)(this + 0xf4) < (uint)(*(int *)(iVar1 + 0x38) - *(int *)(iVar1 + 0x34) >> 3)) {
        uVar3 = *(undefined4 *)(*(uint *)(this + 0xf4) * 8 + *(int *)(iVar1 + 0x34));
      }
      else {
        uVar3 = 0;
      }
      iVar1 = __aeabi_fcmpgt(*(undefined4 *)(*(int *)(this + 0xc) + 4),uVar3);
      if (iVar1 == 0) {
        pPVar2 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
        PersistentData::updateTotalScore(pPVar2);
      }
      else {
        pPVar2 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
        iVar1 = *(int *)(this + 0xf4);
        puVar4 = (undefined4 *)(*(int *)(pPVar2 + 0x34) + iVar1 * 8);
        uVar3 = *puVar4;
        *puVar4 = *(undefined4 *)(*(int *)(this + 0xc) + 4);
        *(int *)(pPVar2 + 0xc0) = iVar1;
        PersistentData::updateTotalScore(pPVar2);
        *(undefined4 *)(pPVar2 + 0xbc) = uVar3;
      }
      SingletonStatic<PersistentData>::_GetHiddenPtr();
      PersistentData::save();
    }
    iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
    local_43c = 0;
    local_438 = *(int *)(this + 0xf4) + -1;
    local_440 = &PTR__MsgLoadLevel_1_0023f670;
    local_434 = 0;
    local_433 = 0;
    local_432 = 0;
    local_430 = 0;
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric
              ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_440,Msg<sys::msg::MsgLoadLevel>::myid
              );
  }
  else {
    iVar1 = FUN_001ee2c8(pMVar5,"nextLevel");
    if (iVar1 == 0) {
      if (((this[0x10b] == (LevelContext)0x0) && (*(char *)(*(int *)(this + 0xc) + 0x10) == '\0'))
         && ((*(int *)(this + 0xec) == 0 &&
             (iVar1 = __aeabi_fcmpge(*(undefined4 *)(*(int *)(this + 0xc) + 4),
                                     **(undefined4 **)(this + 0x6c)), iVar1 != 0)))) {
        iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        if (*(uint *)(this + 0xf4) < (uint)(*(int *)(iVar1 + 0x38) - *(int *)(iVar1 + 0x34) >> 3)) {
          uVar3 = *(undefined4 *)(*(uint *)(this + 0xf4) * 8 + *(int *)(iVar1 + 0x34));
        }
        else {
          uVar3 = 0;
        }
        iVar1 = __aeabi_fcmpgt(*(undefined4 *)(*(int *)(this + 0xc) + 4),uVar3);
        if (iVar1 == 0) {
          pPVar2 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
          PersistentData::updateTotalScore(pPVar2);
        }
        else {
          pPVar2 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
          iVar1 = *(int *)(this + 0xf4);
          puVar4 = (undefined4 *)(*(int *)(pPVar2 + 0x34) + iVar1 * 8);
          uVar3 = *puVar4;
          *puVar4 = *(undefined4 *)(*(int *)(this + 0xc) + 4);
          *(int *)(pPVar2 + 0xc0) = iVar1;
          PersistentData::updateTotalScore(pPVar2);
          *(undefined4 *)(pPVar2 + 0xbc) = uVar3;
        }
        SingletonStatic<PersistentData>::_GetHiddenPtr();
        PersistentData::save();
      }
      iVar1 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
      if (iVar1 == 3) {
        sprintf(acStack_42c,"unlock%i",1);
                    /* WARNING: Subroutine does not return */
        FUN_001ef628(&local_440,acStack_42c,auStack_448);
      }
      if ((this[0x1bc] != (LevelContext)0x0) &&
         (iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr(), *(char *)(iVar1 + 0xd4) == '\0')
         ) {
        this[0x1bc] = (LevelContext)0x0;
        (**(code **)(**(int **)(this + 0x20) + 0x10))(*(int **)(this + 0x20),0);
        (**(code **)(**(int **)(this + 0x24) + 0x10))(*(int **)(this + 0x24),0);
                    /* WARNING: Subroutine does not return */
        FUN_001ef628(&local_440,"buygame_menu_lite2",auStack_448);
      }
      iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
      local_43c = 0;
      local_438 = *(int *)(this + 0xf4) + 1;
      local_434 = 0;
      local_433 = 0;
      local_432 = 0;
      local_430 = 0;
      local_440 = &PTR__MsgLoadLevel_1_0023f670;
      checkAndroidCurrentThread();
      MsgReceiver::SendGeneric
                ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_440,
                 Msg<sys::msg::MsgLoadLevel>::myid);
    }
    else {
      iVar1 = FUN_001ee2c8(pMVar5,"replayLevel");
      if (iVar1 == 0) {
        if (0 < numLevelsPlayedThisSession_) {
          numLevelsPlayedThisSession_ = numLevelsPlayedThisSession_ + -1;
        }
        local_438 = *(int *)(this + 0xf4);
        this_00 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
        local_433 = *(undefined1 *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f);
        local_432 = *(undefined1 *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x32);
        local_43c = 0;
        local_440 = &PTR__MsgLoadLevel_1_0023f670;
        local_434 = 0;
        local_430 = 0;
        checkAndroidCurrentThread();
        MsgReceiver::SendGeneric(this_00,(MsgBase *)&local_440,Msg<sys::msg::MsgLoadLevel>::myid);
      }
      else {
        iVar1 = FUN_001ee2c8(pMVar5,"menuButton");
        if (iVar1 == 0) {
          if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
            if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x32) == '\0') {
              sprintf(acStack_42c,"stage_%d_selection",(*(uint *)(this + 0xf4) >> 4) + 1);
            }
            else {
              iVar1 = __udivsi3(*(undefined4 *)(this + 0xf4),0x1e);
              sprintf(acStack_42c,"pack_%d_selection",iVar1 + 1);
            }
          }
          else {
            builtin_strncpy(acStack_42c,"potd_menu",10);
          }
                    /* WARNING: Subroutine does not return */
          FUN_001ef628(auStack_444,acStack_42c,auStack_44c);
        }
        iVar1 = FUN_001ee2c8(pMVar5,"pauseButton");
        if (iVar1 == 0) {
          PauseGame(this,(bool)((byte)this[0x10a] ^ 1));
        }
        else {
          iVar1 = FUN_001ee2c8(pMVar5,"bonusComplete");
          if (iVar1 != 0) {
            iVar1 = FUN_001ee2c8(pMVar5,"bonusWarningComplete");
            if (iVar1 == 0) {
              this[0x120] = (LevelContext)0x1;
              goto code_r0x0016f022;
            }
            iVar1 = FUN_001ee2c8(pMVar5,"endGameComplete");
            if (iVar1 != 0) {
              iVar1 = FUN_001ee2c8(pMVar5,"checkbox_speedup");
              if (iVar1 == 0) {
                SingletonStatic<PersistentData>::_GetHiddenPtr();
                iVar1 = PersistentData::dragControls();
                if (iVar1 == 0) {
                  FUN_0016f022();
                }
                speedup(this,(bool)((byte)this[0x158] ^ 1));
                FUN_0016f022();
                local_440 = (undefined **)(local_470 + 8);
                    /* WARNING: Subroutine does not return */
                FUN_001ee4d4(unaff_r8 + -0xc,auStack_448);
              }
              iVar1 = FUN_001ee2c8(pMVar5,"buyNextLevel");
              if (iVar1 != 0) {
                FUN_0016f022();
              }
                    /* WARNING: Subroutine does not return */
              FUN_001ef628(&local_440,"popUpElement",auStack_448);
            }
          }
          this[0x121] = (LevelContext)0x1;
        }
      }
    }
  }
code_r0x0016f022:
  iVar1 = FUN_001ee2c8(pMVar5,"starfull_1");
  if ((iVar1 == 0) || (iVar1 = FUN_001ee2c8(pMVar5,"starempty1"), iVar1 == 0)) {
    iVar1 = 1;
  }
  else {
    iVar1 = FUN_001ee2c8(pMVar5,"starfull_2");
    if ((iVar1 == 0) || (iVar1 = FUN_001ee2c8(pMVar5,"starempty2"), iVar1 == 0)) {
      iVar1 = 2;
    }
    else {
      iVar1 = FUN_001ee2c8(pMVar5,"starfull_3");
      if ((iVar1 == 0) || (iVar1 = FUN_001ee2c8(pMVar5,"starempty3"), iVar1 == 0)) {
        iVar1 = 3;
      }
      else {
        iVar1 = FUN_001ee2c8(pMVar5,"starfull_4");
        if ((iVar1 == 0) || (iVar1 = FUN_001ee2c8(pMVar5,"starempty4"), iVar1 == 0)) {
          iVar1 = 4;
        }
        else {
          iVar1 = FUN_001ee2c8(pMVar5,"starfull_5");
          if ((iVar1 != 0) && (iVar1 = FUN_001ee2c8(pMVar5,"starempty5"), iVar1 != 0)) {
            FUN_0016ef9e();
          }
          iVar1 = 5;
        }
      }
    }
  }
  if (*(int *)(this + 0xf0) != iVar1) {
    *(int *)(this + 0xf0) = iVar1;
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(&local_440,"starfull_1",auStack_448);
  }
code_r0x0016ef9e:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x0015f9b0 game::LevelContext::LevelContext */

/* game::LevelContext::LevelContext(FirebugLevel const&, unsigned int, bool, bool, float) */

void __thiscall
game::LevelContext::LevelContext
          (LevelContext *this,FirebugLevel *param_1,uint param_2,bool param_3,bool param_4,
          float param_5)

{
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__LevelContext_1_00241820;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)(this + 0x10) = &PTR__MsgListener_1_0023e2e8;
  *(LevelContext **)(this + 0x14) = this + 0x14;
  *(LevelContext **)(this + 0x18) = this + 0x14;
  this[0x1c] = (LevelContext)0x1;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe4) = 0xbf800000;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 1;
  *(uint *)(this + 0xf4) = param_2;
  *(undefined4 *)(this + 0xf8) = 0;
  this[0xfc] = (LevelContext)param_3;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x104) = 0;
  this[0x108] = (LevelContext)param_3;
  this[0x109] = (LevelContext)0x0;
  this[0x10a] = (LevelContext)0x0;
  this[0x10c] = (LevelContext)0x0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0xbf800000;
  *(float *)(this + 0x118) = param_5;
  *(undefined4 *)(this + 0x11c) = 0;
  this[0x120] = (LevelContext)0x0;
  this[0x121] = (LevelContext)0x0;
  this[0x122] = (LevelContext)0x0;
  local_16c = 0;
  local_168 = 0;
  local_164 = 0;
  local_160 = 0;
  local_15c = 0;
  local_158 = 0;
  local_154 = 0;
  local_150 = 0;
  local_14c = 0;
  local_148 = 0;
  std::_Deque_base<std::string,std::allocator<std::string>>::_M_initialize_map
            ((_Deque_base<std::string,std::allocator<std::string>> *)&local_16c,0);
  std::deque<std::string,std::allocator<std::string>>::deque
            ((deque<std::string,std::allocator<std::string>> *)(this + 0x124),(deque *)&local_16c);
  std::deque<std::string,std::allocator<std::string>>::~deque
            ((deque<std::string,std::allocator<std::string>> *)&local_16c);
  *(undefined4 *)(this + 0x14c) = 0;
  *(undefined4 *)(this + 0x150) = 0;
  *(undefined4 *)(this + 0x154) = 0x3f800000;
  this[0x158] = (LevelContext)0x0;
  *(undefined1 **)(this + 0x15c) = &DAT_0024ba2c;
  *(undefined1 **)(this + 0x160) = &DAT_0024ba2c;
  *(undefined1 **)(this + 0x1a0) = &DAT_0024ba2c;
  this[0x1b9] = (LevelContext)0x0;
  this[0x1ba] = (LevelContext)0x0;
  this[0x1bc] = (LevelContext)0x0;
  *(undefined4 *)(this + 0x1c0) = 0;
  *(LevelContext **)(this + 0x1c8) = this + 0x1c8;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  *(LevelContext **)(this + 0x1cc) = this + 0x1c8;
  this[0x1d0] = (LevelContext)0x1;
  *(undefined ***)(this + 0x1c4) = &PTR__DragControls_1_00241800;
  this[0x10b] = (LevelContext)param_4;
  *(undefined4 *)(this + 4) = 0;
  Global_IsSpeedUp = 0;
  *(undefined4 *)(this + 0xf0) = 0xffffffff;
  this[0x1bb] = (LevelContext)0x0;
                    /* WARNING: Subroutine does not return */
  operator_new(0x98);
}


