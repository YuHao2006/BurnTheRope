/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x001ca1e0 game::LevelContext::gotMsgTouchDrag */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::LevelContext::gotMsgTouchDrag(sys::msg::MsgTouchDrag const&) */

void __thiscall game::LevelContext::gotMsgTouchDrag(LevelContext *this,MsgTouchDrag *param_1)

{
  cursorX_ = *(undefined4 *)(param_1 + 8);
  cursorY_ = *(undefined4 *)(param_1 + 0xc);
  this[0x1b8] = (LevelContext)0x1;
  return;
}



/* 0x001ca220 game::LevelContext::gotMsgHideTutorial */

/* game::LevelContext::gotMsgHideTutorial(sys::msg::MsgHideTutorial const&) */

void game::LevelContext::gotMsgHideTutorial(MsgHideTutorial *param_1)

{
  *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + 1;
  return;
}



/* 0x001ca230 game::LevelContext::GotMsgPopupTextResult */

/* game::LevelContext::GotMsgPopupTextResult(sys::msg::MsgPopupTextResult const&) */

void game::LevelContext::GotMsgPopupTextResult(MsgPopupTextResult *param_1)

{
  return;
}



/* 0x001ca240 game::LevelContext::DragControls::gotMsgTouchUp */

/* game::LevelContext::DragControls::gotMsgTouchUp(sys::msg::MsgTouchUp const&) */

void game::LevelContext::DragControls::gotMsgTouchUp(MsgTouchUp *param_1)

{
  if (param_1[0xd] != (MsgTouchUp)0x0) {
    param_1[0xd] = (MsgTouchUp)0x0;
  }
  return;
}



/* 0x001ca320 game::LevelContext::gotMsgButtonOnEnter */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::LevelContext::gotMsgButtonOnEnter(sys::msg::MsgButtonOnEnterGlobal const&) */

void __thiscall
game::LevelContext::gotMsgButtonOnEnter(LevelContext *this,MsgButtonOnEnterGlobal *param_1)

{
  int iVar1;
  
  iVar1 = FUN_002a3790(param_1 + 8,"pauseButton");
  if (iVar1 != 0) {
    iVar1 = FUN_002a3790(param_1 + 8,"checkbox_speedup");
    if (iVar1 != 0) {
      return;
    }
  }
  cursorOnButton_ = 1;
  return;
}



/* 0x001ca380 game::LevelContext::gotMsgButtonOnExit */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::LevelContext::gotMsgButtonOnExit(sys::msg::MsgButtonOnExitGlobal const&) */

void __thiscall
game::LevelContext::gotMsgButtonOnExit(LevelContext *this,MsgButtonOnExitGlobal *param_1)

{
  int iVar1;
  
  iVar1 = FUN_002a3790(param_1 + 8,"pauseButton");
  if (iVar1 != 0) {
    iVar1 = FUN_002a3790(param_1 + 8,"checkbox_speedup");
    if (iVar1 != 0) {
      return;
    }
  }
  cursorOnButton_ = 0;
  return;
}



/* 0x001ca3e0 game::LevelContext::gotMsgAnalog */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* game::LevelContext::gotMsgAnalog(sys::msg::MsgAnalog const&) */

void __thiscall game::LevelContext::gotMsgAnalog(LevelContext *this,MsgAnalog *param_1)

{
  float fVar1;
  
  if ((*(char *)(*(int *)(this + 0xc) + 0x11) == '\0') && (this[0x10a] == (LevelContext)0x0)) {
    if (this[0x158] == (LevelContext)0x0) {
      fVar1 = 1.5;
    }
    else {
      fVar1 = 2.0;
    }
    *(float *)(this + 0xe8) = -*(float *)(param_1 + 8) * fVar1;
  }
  return;
}



/* 0x001ca450 game::LevelContext::DragControls::gotMsgTouchDown */

/* game::LevelContext::DragControls::gotMsgTouchDown(sys::msg::MsgTouchDown const&) */

void __thiscall
game::LevelContext::DragControls::gotMsgTouchDown(DragControls *this,MsgTouchDown *param_1)

{
  int iVar1;
  
  if ((this[0x28] != (DragControls)0x0) && (this[0xd] == (DragControls)0x0)) {
    this[0xd] = (DragControls)0x1;
    iVar1 = *(int *)(param_1 + 0xc);
    *(float *)(this + 0x10) = (float)*(int *)(param_1 + 8);
    *(float *)(this + 0x14) = (float)iVar1;
  }
  return;
}



/* 0x001ca4b0 game::LevelContext::DragControls::gotMsgTouchDrag */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* game::LevelContext::DragControls::gotMsgTouchDrag(sys::msg::MsgTouchDrag const&) */

void __thiscall
game::LevelContext::DragControls::gotMsgTouchDrag(DragControls *this,MsgTouchDrag *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (this[0xd] != (DragControls)0x0) {
    fVar8 = (float)*(int *)(param_1 + 8);
    fVar4 = (float)*(int *)(param_1 + 0xc);
    fVar3 = fVar8 - (float)*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x90) * 0.5
    ;
    fVar2 = fVar4 - (float)*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x94) * 0.5
    ;
    fVar1 = SQRT(fVar2 * fVar2 + fVar3 * fVar3);
    if (50.0 < fVar1) {
      fVar7 = fVar8 - *(float *)(this + 0x10);
      fVar5 = fVar4 - *(float *)(this + 0x14);
      fVar6 = SQRT(fVar7 * fVar7 + fVar5 * fVar5);
      fVar1 = (fVar5 / fVar6) * (fVar3 / fVar1) - (fVar2 / fVar1) * (fVar7 / fVar6);
      if (0.3 < ABS(fVar1)) {
        *(float *)(this + 0x24) = *(float *)(this + 0x24) - fVar6 * fVar1 * 0.0043982295;
      }
    }
    *(float *)(this + 0x10) = fVar8;
    *(float *)(this + 0x14) = fVar4;
  }
  return;
}



/* 0x001ca620 game::LevelContext::DragControls::~DragControls */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::LevelContext::DragControls::~DragControls() */

void __thiscall game::LevelContext::DragControls::~DragControls(DragControls *this)

{
  *(undefined ***)this = &PTR__DragControls_00340400;
  MsgListener::~MsgListener((MsgListener *)this);
  return;
}



/* 0x001ca650 game::LevelContext::DragControls::~DragControls */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::LevelContext::DragControls::~DragControls() */

void __thiscall game::LevelContext::DragControls::~DragControls(DragControls *this)

{
  *(undefined ***)this = &PTR__DragControls_00340400;
  MsgListener::~MsgListener((MsgListener *)this);
  operator_delete(this);
  return;
}



/* 0x001ca7a0 game::LevelContext::gotMsgAdClicked */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::LevelContext::gotMsgAdClicked(sys::msg::MsgAdClicked const&) */

void game::LevelContext::gotMsgAdClicked(MsgAdClicked *param_1)

{
  MsgReceiver *this;
  undefined1 local_22;
  undefined1 local_21;
  int local_20;
  undefined **local_1c;
  undefined4 local_18;
  int local_14;
  int local_10 [2];
  
  local_10[1] = 0x1da7a7;
  if ((((param_1[0x108] == (MsgAdClicked)0x0) && (*(char *)(*(int *)(param_1 + 0xc) + 0x10) == '\0')
       ) && (*(int *)(param_1 + 0xec) == 0)) && (param_1[0x10a] == (MsgAdClicked)0x0)) {
    FUN_002a5b70(&local_20,"pauseButton",&local_22);
    local_18 = 0;
    local_1c = &PTR__MsgButtonPressedGlobal_0033f168;
                    /* try { // try from 001da828 to 001da82c has its CatchHandler @ 001da8cc */
    FUN_002a50f0(&local_14,&local_20);
                    /* try { // try from 001da846 to 001da84a has its CatchHandler @ 001da90a */
    FUN_002a5b70(local_10,"MsgButtonPressed",&local_21);
    this = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
                    /* try { // try from 001da856 to 001da876 has its CatchHandler @ 001da8fa */
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric(this,(MsgBase *)&local_1c,Msg<sys::msg::MsgButtonPressedGlobal>::myid);
    local_1c = &PTR__MsgButtonPressedGlobal_0033f168;
    FUN_002a3b60(local_10[0] + -0xc,&local_21);
    FUN_002a3b60(local_14 + -0xc,&local_21);
    FUN_002a3b60(local_20 + -0xc,&local_1c);
  }
  return;
}



/* 0x001caa10 game::LevelContext::findSpriteData */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::LevelContext::findSpriteData(rootMenu&, char const*, menuSprite*&) */

void __thiscall
game::LevelContext::findSpriteData
          (LevelContext *this,rootMenu *param_1,char *param_2,menuSprite **param_3)

{
  int iVar1;
  uint uVar2;
  menuSprite *pmVar3;
  
  uVar2 = 0;
  *param_3 = (menuSprite *)0x0;
  iVar1 = *(int *)(param_1 + 0x18);
  if ((*(int *)(param_1 + 0x1c) - iVar1 >> 2) * 0x3cf3cf3d != 0) {
    do {
      pmVar3 = (menuSprite *)(iVar1 + uVar2 * 0x54);
      iVar1 = FUN_002a3790(pmVar3 + 0x44,param_2);
      if (iVar1 == 0) {
        *param_3 = pmVar3;
        return;
      }
      iVar1 = *(int *)(param_1 + 0x18);
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)((*(int *)(param_1 + 0x1c) - iVar1 >> 2) * 0x3cf3cf3d));
  }
  return;
}



/* 0x001caaa0 game::LevelContext::convertInputCoord */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::LevelContext::convertInputCoord(float&, float&) */

void __thiscall
game::LevelContext::convertInputCoord(LevelContext *this,float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  longdouble lVar5;
  longdouble lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar1 = *param_1;
  fVar2 = *param_2;
  iVar3 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if ((iVar3 == 4) && (this[0x108] != (LevelContext)0x0)) {
    iVar4 = *(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x90) / 2;
    iVar3 = *(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x94) / 2;
    fVar7 = (float)(iVar4 + -0xbe);
    fVar8 = (float)(iVar3 + 0x14);
    fVar9 = (float)iVar4;
    fVar10 = (float)iVar3;
  }
  else {
    fVar9 = (float)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x90) / 2);
    fVar10 = (float)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x94) / 2);
    fVar8 = fVar10;
    fVar7 = fVar9;
  }
  fVar12 = *(float *)(*(int *)(this + 8) + 0x88);
  fVar11 = cosf(-fVar12);
  fVar12 = sinf(-fVar12);
  lVar5 = (longdouble)
          LevelScale::un_posx(((fVar1 - fVar7) * fVar11 + fVar9) - (fVar2 - fVar8) * fVar12);
  lVar6 = (longdouble)
          LevelScale::un_posy(fVar11 * (fVar2 - fVar8) + fVar12 * (fVar1 - fVar7) + fVar10);
  *param_1 = (float)lVar5;
  *param_2 = (float)lVar6;
  return;
}



/* 0x001cac80 game::LevelContext::queueMenu */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::LevelContext::queueMenu(std::string const&) */

void __thiscall game::LevelContext::queueMenu(LevelContext *this,string *param_1)

{
  int *__src;
  void *pvVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *__dest;
  
  iVar4 = *(int *)(this + 0x13c);
  if (iVar4 == *(int *)(this + 0x144) + -4) {
    piVar3 = *(int **)(this + 0x148);
    uVar2 = *(uint *)(this + 0x128);
    if (uVar2 - ((int)piVar3 - *(int *)(this + 0x124) >> 2) < 2) {
      __src = *(int **)(this + 0x138);
      iVar4 = (int)piVar3 - (int)__src >> 2;
      iVar5 = iVar4 + 2;
      if ((uint)(iVar5 * 2) < uVar2) {
        __dest = (int *)(*(int *)(this + 0x124) + (uVar2 - iVar5 >> 1) * 4);
        iVar5 = (int)piVar3 + (4 - (int)__src) >> 2;
        if (__dest < __src) {
          if (iVar5 != 0) {
            memmove(__dest,__src,iVar5 << 2);
          }
        }
        else if (iVar5 != 0) {
          memmove(__dest + ((iVar4 + 1) - iVar5),__src,iVar5 * 4);
        }
      }
      else {
        if (uVar2 == 0) {
          uVar2 = 3;
        }
        else {
          uVar2 = uVar2 * 2 + 2;
          if (0x3fffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
            FUN_002a18f0();
          }
        }
        pvVar1 = operator_new(uVar2 * 4);
        __dest = (int *)((int)pvVar1 + (uVar2 - iVar5 >> 1) * 4);
        iVar5 = (*(int *)(this + 0x148) + 4) - (int)*(void **)(this + 0x138) >> 2;
        if (iVar5 != 0) {
          memmove(__dest,*(void **)(this + 0x138),iVar5 << 2);
        }
        operator_delete(*(void **)(this + 0x124));
        *(uint *)(this + 0x128) = uVar2;
        *(void **)(this + 0x124) = pvVar1;
      }
      *(int **)(this + 0x138) = __dest;
      iVar5 = *__dest;
      piVar3 = __dest + iVar4;
      *(int *)(this + 0x130) = iVar5;
      *(int **)(this + 0x148) = piVar3;
      *(int *)(this + 0x134) = iVar5 + 0x200;
      iVar4 = *piVar3;
      *(int *)(this + 0x140) = iVar4;
      *(int *)(this + 0x144) = iVar4 + 0x200;
    }
    pvVar1 = operator_new(0x200);
    piVar3[1] = (int)pvVar1;
    if (*(int *)(this + 0x13c) != 0) {
                    /* try { // try from 001dad28 to 001dad2c has its CatchHandler @ 001daec8 */
      FUN_002a50f0(*(int *)(this + 0x13c),param_1);
    }
    iVar4 = *(int *)(this + 0x148);
    *(int *)(this + 0x148) = iVar4 + 4;
    iVar4 = *(int *)(iVar4 + 4);
    *(int *)(this + 0x140) = iVar4;
    *(int *)(this + 0x13c) = iVar4;
    *(int *)(this + 0x144) = iVar4 + 0x200;
  }
  else {
    iVar5 = 0;
    if (iVar4 != 0) {
      FUN_002a50f0(iVar4,param_1);
      iVar5 = *(int *)(this + 0x13c);
    }
    *(int *)(this + 0x13c) = iVar5 + 4;
  }
  this[0x122] = (LevelContext)0x1;
  return;
}



/* 0x001caf00 game::LevelContext::gotMsgLoadMenu */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::LevelContext::gotMsgLoadMenu(sys::msg::MsgLoadMenu const&) */

void __thiscall game::LevelContext::gotMsgLoadMenu(LevelContext *this,MsgLoadMenu *param_1)

{
  queueMenu(this,(string *)(param_1 + 0x10));
  return;
}



/* 0x001caf30 game::LevelContext::isLiteGameComplete */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::LevelContext::isLiteGameComplete() */

bool __thiscall game::LevelContext::isLiteGameComplete(LevelContext *this)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  uVar3 = 0;
  while( true ) {
    if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') {
      iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      if (iVar2 != 0) {
                    /* try { // try from 001dafae to 001dafb2 has its CatchHandler @ 001db08a */
        PersistentData::PersistentData
                  ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_atexit(PersistentData::~PersistentData,
                     SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000)
        ;
      }
    }
    if ((uint)((int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._56_4_ -
                    SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._52_4_) >> 3) <=
        uVar3) break;
    if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') {
      iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      if (iVar2 != 0) {
                    /* try { // try from 001db003 to 001db007 has its CatchHandler @ 001db072 */
        PersistentData::PersistentData
                  ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_atexit(PersistentData::~PersistentData,
                     SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000)
        ;
      }
    }
    cVar1 = PersistentData::IsLevelUnlocked
                      ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance
                       ,uVar3);
    if (cVar1 != '\0') {
      uVar4 = uVar3;
    }
    uVar3 = uVar3 + 1;
  }
  if (uVar4 == *(uint *)(this + 0xf4)) {
    return **(float **)(this + 0x6c) <= *(float *)(*(int *)(this + 0xc) + 4);
  }
  return false;
}



/* 0x001cb090 game::LevelContext::isFullGameComplete */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::LevelContext::isFullGameComplete() */

undefined4 __thiscall game::LevelContext::isFullGameComplete(LevelContext *this)

{
  int iVar1;
  int iVar2;
  
  if (*(float *)(*(int *)(this + 0xc) + 4) < **(float **)(this + 0x6c)) {
    return 0;
  }
  iVar1 = *(int *)(this + 0xf4);
  if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') {
    iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    if (iVar2 != 0) {
                    /* try { // try from 001db105 to 001db109 has its CatchHandler @ 001db13c */
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_atexit(PersistentData::~PersistentData,
                   SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    }
  }
  iVar2 = ((int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._56_4_ -
                SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._52_4_) >> 3) + -2;
  return CONCAT31((int3)((uint)iVar2 >> 8),iVar1 == iVar2);
}



/* 0x001cb160 game::LevelContext::isLevelComplete */

/* game::LevelContext::isLevelComplete() */

LevelContext __thiscall game::LevelContext::isLevelComplete(LevelContext *this)

{
  LevelContext LVar1;
  int iVar2;
  
  LVar1 = this[0x10b];
  if (LVar1 == (LevelContext)0x0) {
    return *(LevelContext *)(*(int *)(this + 0xc) + 0x10);
  }
  iVar2 = *(int *)(this + 0xc);
  if (((float)(int)*(float *)(iVar2 + 8) == *(float *)(iVar2 + 0xc)) ||
     (LVar1 = *(LevelContext *)(iVar2 + 0x10), LVar1 != (LevelContext)0x0)) {
    return LVar1;
  }
  return (LevelContext)(*(float *)(this + 0x114) == 0.0);
}



/* 0x001cb1b0 game::LevelContext::speedup */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::LevelContext::speedup(bool) */

void __thiscall game::LevelContext::speedup(LevelContext *this,bool param_1)

{
  Global_IsSpeedUp = param_1;
  if (param_1) {
    sys::audio::Sound::Play("audio/sfx/speed_up_flame.wav",1.0);
    this[0x158] = (LevelContext)0x1;
    return;
  }
  this[0x158] = (LevelContext)0x0;
  return;
}



/* 0x001cb210 game::LevelContext::gotMsgTouchUp */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::LevelContext::gotMsgTouchUp(sys::msg::MsgTouchUp const&) */

void game::LevelContext::gotMsgTouchUp(MsgTouchUp *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_12;
  undefined1 local_11;
  int local_10;
  
  local_10 = 0x1db218;
  if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') {
    iVar3 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    if (iVar3 != 0) {
                    /* try { // try from 001db2e1 to 001db2e5 has its CatchHandler @ 001db31b */
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_atexit(PersistentData::~PersistentData,
                   SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    }
  }
  cVar1 = PersistentData::dragControls();
  if (cVar1 == '\0') {
    if ((param_1[0x158] != (MsgTouchUp)0x0) && (*(int *)(param_1 + 0xf8) != 0)) {
      FUN_002a5b70((string *)&local_10,"checkbox_speedup",&local_12);
                    /* try { // try from 001db285 to 001db289 has its CatchHandler @ 001db333 */
      piVar2 = (int *)sys::menu::EntityMenu::getElementByName
                                (*(EntityMenu **)(param_1 + 0xf8),(string *)&local_10);
      FUN_002a3b60(local_10 + -0xc,&local_11);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x3c))(piVar2);
      }
    }
    speedup((LevelContext *)param_1,false);
  }
  return;
}



/* 0x001cb360 game::LevelContext::gotMsgKeyDown */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::LevelContext::gotMsgKeyDown(sys::msg::MsgKeyDown const&) */

void __thiscall game::LevelContext::gotMsgKeyDown(LevelContext *this,MsgKeyDown *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined1 local_12;
  undefined1 local_11;
  int local_10;
  
  local_10 = 0x1db368;
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 4) {
    *(undefined4 *)(this + 0xe8) = 0xbf800000;
    return;
  }
  if (iVar2 == 5) {
    *(undefined4 *)(this + 0xe8) = 0x3f800000;
    return;
  }
  if (iVar2 != 6) {
    if (iVar2 == 1) {
      if ((((this[0x10b] == (LevelContext)0x0) && (this[0x158] == (LevelContext)0x0)) &&
          (*(char *)(*(int *)(this + 0xc) + 0x10) == '\0')) &&
         ((this[0x108] == (LevelContext)0x0 && (*(int *)(this + 0xec) == 0)))) {
        iVar2 = sys::EngineBase::GetPlatform
                          ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
        if (iVar2 != 3) {
          FUN_002a5b70((string *)&local_10,"checkbox_speedup",&local_12);
                    /* try { // try from 001db421 to 001db425 has its CatchHandler @ 001db4d2 */
          piVar3 = (int *)sys::menu::EntityMenu::getElementByName
                                    (*(EntityMenu **)(this + 0xf8),(string *)&local_10);
          FUN_002a3b60(local_10 + -0xc,&local_11);
          if ((piVar3 != (int *)0x0) && (this[0x158] == (LevelContext)0x0)) {
            (**(code **)(*piVar3 + 0x3c))(piVar3);
          }
        }
        speedup(this,true);
      }
    }
    else if (iVar2 == 8) {
      puVar1 = *(undefined4 **)(this + 0xc);
      puVar1[1] = 0x42c80000;
      *puVar1 = 0;
      puVar1[3] = 0;
      *(undefined1 *)(puVar1 + 4) = 1;
      puVar1[2] = 0;
      *(undefined4 *)(this + 0xec) = 0;
      return;
    }
  }
  return;
}



/* 0x001cb500 game::LevelContext::gotMsgKeyUp */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::LevelContext::gotMsgKeyUp(sys::msg::MsgKeyUp const&) */

void __thiscall game::LevelContext::gotMsgKeyUp(LevelContext *this,MsgKeyUp *param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 local_12;
  undefined1 local_11;
  int local_10;
  
  local_10 = 0x1db508;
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
        FUN_002a5b70((string *)&local_10,"checkbox_speedup",&local_12);
                    /* try { // try from 001db5cb to 001db5cf has its CatchHandler @ 001db632 */
        piVar2 = (int *)sys::menu::EntityMenu::getElementByName
                                  (*(EntityMenu **)(this + 0xf8),(string *)&local_10);
        FUN_002a3b60(local_10 + -0xc,&local_11);
        if ((piVar2 != (int *)0x0) && (this[0x158] != (LevelContext)0x0)) {
          (**(code **)(*piVar2 + 0x3c))(piVar2);
        }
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



/* 0x001cb660 game::LevelContext::DragControls::Enable */

/* game::LevelContext::DragControls::Enable(bool) */

void __thiscall game::LevelContext::DragControls::Enable(DragControls *this,bool param_1)

{
  this[0x28] = (DragControls)param_1;
  return;
}



/* 0x001cb670 game::LevelContext::PauseGameWithoutMenu */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::LevelContext::PauseGameWithoutMenu(bool) */

void __thiscall game::LevelContext::PauseGameWithoutMenu(LevelContext *this,bool param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if ((param_1) || (this[0x10c] == (LevelContext)0x0)) {
    this[0x10a] = (LevelContext)param_1;
    *(bool *)(Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance + 0x5c) = param_1;
    DragControls::Enable((DragControls *)(this + 0x1c4),(bool)((byte)this[0x10a] ^ 1));
    puVar2 = *(undefined4 **)(*(int *)(this + 0xc) + 0x54);
    if (puVar2 != *(undefined4 **)(*(int *)(this + 0xc) + 0x58)) {
      do {
        while (this[0x10a] == (LevelContext)0x0) {
LAB_001db6d8:
          cVar1 = sys::audio::Sound::IsPaused((Sound *)*puVar2);
          if (cVar1 != '\0') {
            sys::audio::Sound::Pause((Sound *)*puVar2,false);
          }
LAB_001db700:
          puVar2 = puVar2 + 1;
          if (puVar2 == *(undefined4 **)(*(int *)(this + 0xc) + 0x58)) {
            return;
          }
        }
        cVar1 = sys::audio::Sound::IsPlaying((Sound *)*puVar2);
        if (cVar1 == '\0') {
          if (this[0x10a] == (LevelContext)0x0) goto LAB_001db6d8;
          goto LAB_001db700;
        }
        puVar3 = puVar2 + 1;
        sys::audio::Sound::Pause((Sound *)*puVar2,true);
        puVar2 = puVar3;
        if (puVar3 == *(undefined4 **)(*(int *)(this + 0xc) + 0x58)) {
          return;
        }
      } while( true );
    }
  }
  return;
}



/* 0x001cb760 game::LevelContext::hasBannerAds */

/* game::LevelContext::hasBannerAds() */

undefined4 game::LevelContext::hasBannerAds(void)

{
  return 0;
}



/* 0x001cb770 game::LevelContext::hideBannerAds */

/* game::LevelContext::hideBannerAds() */

void game::LevelContext::hideBannerAds(void)

{
  return;
}



/* 0x001cb780 game::LevelContext::showBannerAds */

/* game::LevelContext::showBannerAds() */

void game::LevelContext::showBannerAds(void)

{
  return;
}



/* 0x001cc3d0 game::LevelContext::~LevelContext */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::LevelContext::~LevelContext() */

void __thiscall game::LevelContext::~LevelContext(LevelContext *this)

{
  int *piVar1;
  Level *this_00;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  
  *(undefined ***)this = &PTR__LevelContext_00340410;
                    /* try { // try from 001dc3f6 to 001dc485 has its CatchHandler @ 001dc7ee */
  hideBannerAds();
  piVar1 = *(int **)(this + 0xf8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  DAT_00344910 = DAT_00344d4c;
  DAT_0034490c = DAT_00344d48;
  sys::gfx::GfxLight::_ambient = whiteAmbient;
  piVar1 = *(int **)(this + 0x24);
  Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance[0x5c] = (HGEParticleManager)0x0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(this + 0x20);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  this_00 = *(Level **)(this + 0xc);
  if (this_00 != (Level *)0x0) {
    Level::~Level(this_00);
    operator_delete(this_00);
  }
  HGE::HGEParticleManager::killAll(Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance);
  *(undefined ***)(this + 0x1c4) = &PTR__DragControls_00340400;
                    /* try { // try from 001dc49e to 001dc4a2 has its CatchHandler @ 001dc7b4 */
  MsgListener::~MsgListener((MsgListener *)(this + 0x1c4));
  menuSprite::~menuSprite((menuSprite *)(this + 0x15c));
  std::deque<std::string,std::allocator<std::string>>::~deque
            ((deque<std::string,std::allocator<std::string>> *)(this + 0x124));
  if (*(void **)(this + 0x6c) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x6c));
  }
                    /* try { // try from 001dc4d4 to 001dc4d8 has its CatchHandler @ 001dc7a5 */
  sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)(this + 0x68));
                    /* try { // try from 001dc4df to 001dc4e3 has its CatchHandler @ 001dc796 */
  sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)(this + 100));
  piVar4 = *(int **)(this + 0x5c);
  piVar1 = *(int **)(this + 0x58);
  if (piVar4 == piVar1) goto LAB_001dc64c;
  piVar5 = (int *)*piVar1;
  uVar6 = (uint)((int)piVar4 + (-4 - (int)piVar1)) >> 2 & 3;
  if (piVar5 != (int *)0x0) {
    iVar2 = piVar5[1];
    piVar5[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
                    /* try { // try from 001dc6d5 to 001dc707 has its CatchHandler @ 001dc716 */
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
      if (piVar4 == piVar5) goto LAB_001dc649;
    }
    do {
      piVar1 = (int *)*piVar5;
      if (piVar1 != (int *)0x0) {
        iVar2 = piVar1[1];
        piVar1[1] = iVar2 + -1;
        if (iVar2 + -1 == 0) {
                    /* try { // try from 001dc5c8 to 001dc634 has its CatchHandler @ 001dc716 */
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
LAB_001dc649:
  piVar4 = *(int **)(this + 0x58);
LAB_001dc64c:
  if (piVar4 != (int *)0x0) {
    operator_delete(piVar4);
  }
                    /* try { // try from 001dc65e to 001dc662 has its CatchHandler @ 001dc792 */
  std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::~vector
            ((vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>> *)
             (this + 0x4c));
                    /* try { // try from 001dc669 to 001dc66d has its CatchHandler @ 001dc78b */
  std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::~vector
            ((vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>> *)
             (this + 0x40));
                    /* try { // try from 001dc674 to 001dc678 has its CatchHandler @ 001dc787 */
  std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::~vector
            ((vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>> *)
             (this + 0x34));
                    /* try { // try from 001dc67f to 001dc683 has its CatchHandler @ 001dc783 */
  std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::~vector
            ((vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>> *)
             (this + 0x28));
                    /* try { // try from 001dc68a to 001dc68e has its CatchHandler @ 001dc77f */
  MsgListener::~MsgListener((MsgListener *)(this + 0x10));
  piVar1 = *(int **)(this + 8);
  if (piVar1 != (int *)0x0) {
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
                    /* try { // try from 001dc6c5 to 001dc6c7 has its CatchHandler @ 001dc80f */
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined4 *)(this + 8) = 0;
  }
  *(undefined ***)this = &PTR__State_0033f450;
  return;
}



/* 0x001cc820 game::LevelContext::~LevelContext */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::LevelContext::~LevelContext() */

void __thiscall game::LevelContext::~LevelContext(LevelContext *this)

{
  ~LevelContext(this);
  operator_delete(this);
  return;
}



/* 0x001cc850 game::LevelContext::gotMsgAccel */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::LevelContext::gotMsgAccel(sys::msg::MsgAccel const&) */

void __thiscall game::LevelContext::gotMsgAccel(LevelContext *this,MsgAccel *param_1)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  SingletonStatic<PersistentData>::_GetHiddenPtr();
  cVar2 = PersistentData::dragControls();
  if (cVar2 != '\0') {
    return;
  }
  fVar8 = *(float *)(this + 0xe0);
  fVar1 = *(float *)(this + 0xe4);
  uVar3 = (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0xb8))
                    (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  iVar4 = *(int *)(this + 0xdc);
  *(uint *)(this + iVar4 * 4 + 0x7c) = *(uint *)(param_1 + 8) ^ 0x80000000;
  *(undefined4 *)(this + iVar4 * 4 + 0x9c) = *(undefined4 *)(param_1 + 0xc);
  *(uint *)(this + iVar4 * 4 + 0xbc) = uVar3;
  *(int *)(this + 0xdc) = (iVar4 + 1) % 8;
  if ((uVar3 < *(uint *)(this + 0xbc)) || (0x15e < uVar3 - *(uint *)(this + 0xbc))) {
    fVar7 = 0.0;
    iVar4 = 0;
    fVar5 = 0.0;
  }
  else {
    fVar5 = *(float *)(this + 0x7c);
    iVar4 = 1;
    fVar7 = *(float *)(this + 0x9c);
  }
  if ((*(uint *)(this + 0xc0) <= uVar3) && (uVar3 - *(uint *)(this + 0xc0) < 0x15f)) {
    fVar5 = fVar5 + *(float *)(this + 0x80);
    iVar4 = iVar4 + 1;
    fVar7 = fVar7 + *(float *)(this + 0xa0);
  }
  if ((*(uint *)(this + 0xc4) <= uVar3) && (uVar3 - *(uint *)(this + 0xc4) < 0x15f)) {
    fVar5 = fVar5 + *(float *)(this + 0x84);
    iVar4 = iVar4 + 1;
    fVar7 = fVar7 + *(float *)(this + 0xa4);
  }
  if ((*(uint *)(this + 200) <= uVar3) && (uVar3 - *(uint *)(this + 200) < 0x15f)) {
    fVar5 = fVar5 + *(float *)(this + 0x88);
    iVar4 = iVar4 + 1;
    fVar7 = fVar7 + *(float *)(this + 0xa8);
  }
  if ((*(uint *)(this + 0xcc) <= uVar3) && (uVar3 - *(uint *)(this + 0xcc) < 0x15f)) {
    fVar5 = fVar5 + *(float *)(this + 0x8c);
    iVar4 = iVar4 + 1;
    fVar7 = fVar7 + *(float *)(this + 0xac);
  }
  if ((*(uint *)(this + 0xd0) <= uVar3) && (uVar3 - *(uint *)(this + 0xd0) < 0x15f)) {
    fVar5 = fVar5 + *(float *)(this + 0x90);
    iVar4 = iVar4 + 1;
    fVar7 = fVar7 + *(float *)(this + 0xb0);
  }
  if ((*(uint *)(this + 0xd4) <= uVar3) && (uVar3 - *(uint *)(this + 0xd4) < 0x15f)) {
    fVar5 = fVar5 + *(float *)(this + 0x94);
    iVar4 = iVar4 + 1;
    fVar7 = fVar7 + *(float *)(this + 0xb4);
  }
  if ((uVar3 < *(uint *)(this + 0xd8)) || (0x15e < uVar3 - *(uint *)(this + 0xd8))) {
    fVar6 = 1.0;
    if (iVar4 == 0) goto LAB_001dca68;
  }
  else {
    fVar5 = fVar5 + *(float *)(this + 0x98);
    iVar4 = iVar4 + 1;
    fVar7 = fVar7 + *(float *)(this + 0xb8);
  }
  fVar6 = (float)iVar4;
LAB_001dca68:
  fVar5 = fVar5 / fVar6;
  fVar7 = fVar7 / fVar6;
  *(float *)(this + 0xe0) = fVar5;
  *(float *)(this + 0xe4) = fVar7;
  if (((fVar8 != fVar5) || (fVar1 != fVar7)) && ((1e-05 < ABS(fVar5) || (1e-05 < ABS(fVar7))))) {
    fVar8 = atan2f(fVar7,fVar5);
    *(float *)(this + 0x78) = fVar8 + 1.5707964;
    return;
  }
  return;
}



/* 0x001ccb30 game::LevelContext::postBugs */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::LevelContext::postBugs() */

void __thiscall game::LevelContext::postBugs(LevelContext *this)

{
  int iVar1;
  float fVar2;
  
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  fVar2 = (float)*(int *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 4) * 1.6666666 +
          *(float *)(*(int *)(iVar1 + 0x70) + 0xbc);
  if (100.0 <= fVar2) {
    fVar2 = 100.0;
  }
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  *(float *)(*(int *)(iVar1 + 0x70) + 0xbc) = fVar2;
  Game::setPostAchievement(Singleton<Game>::_GetHiddenPtr()::_instance);
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  fVar2 = (float)*(int *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 4) * 2.5 +
          *(float *)(*(int *)(iVar1 + 0x70) + 0xb4);
  if (100.0 <= fVar2) {
    fVar2 = 100.0;
  }
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  *(float *)(*(int *)(iVar1 + 0x70) + 0xb4) = fVar2;
  Game::setPostAchievement(Singleton<Game>::_GetHiddenPtr()::_instance);
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  fVar2 = (float)*(int *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 4) * 5.0 +
          *(float *)(*(int *)(iVar1 + 0x70) + 0xac);
  if (100.0 <= fVar2) {
    fVar2 = 100.0;
  }
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  *(float *)(*(int *)(iVar1 + 0x70) + 0xac) = fVar2;
  Game::setPostAchievement(Singleton<Game>::_GetHiddenPtr()::_instance);
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  fVar2 = (float)*(int *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 8) * 3.3333333 +
          *(float *)(*(int *)(iVar1 + 0x70) + 0xd4);
  if (100.0 <= fVar2) {
    fVar2 = 100.0;
  }
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  *(float *)(*(int *)(iVar1 + 0x70) + 0xd4) = fVar2;
  Game::setPostAchievement(Singleton<Game>::_GetHiddenPtr()::_instance);
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  fVar2 = (float)*(int *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 8) * 5.0 +
          *(float *)(*(int *)(iVar1 + 0x70) + 0xcc);
  if (100.0 <= fVar2) {
    fVar2 = 100.0;
  }
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  *(float *)(*(int *)(iVar1 + 0x70) + 0xcc) = fVar2;
  Game::setPostAchievement(Singleton<Game>::_GetHiddenPtr()::_instance);
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  fVar2 = (float)*(int *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 8) * 10.0 +
          *(float *)(*(int *)(iVar1 + 0x70) + 0xc4);
  if (100.0 <= fVar2) {
    fVar2 = 100.0;
  }
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  *(float *)(*(int *)(iVar1 + 0x70) + 0xc4) = fVar2;
  Game::setPostAchievement(Singleton<Game>::_GetHiddenPtr()::_instance);
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  fVar2 = (float)*(int *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 0xc) * 3.3333333 +
          *(float *)(*(int *)(iVar1 + 0x70) + 0xec);
  if (100.0 <= fVar2) {
    fVar2 = 100.0;
  }
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  *(float *)(*(int *)(iVar1 + 0x70) + 0xec) = fVar2;
  Game::setPostAchievement(Singleton<Game>::_GetHiddenPtr()::_instance);
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  fVar2 = (float)*(int *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 0xc) * 5.0 +
          *(float *)(*(int *)(iVar1 + 0x70) + 0xe4);
  if (100.0 <= fVar2) {
    fVar2 = 100.0;
  }
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  *(float *)(*(int *)(iVar1 + 0x70) + 0xe4) = fVar2;
  Game::setPostAchievement(Singleton<Game>::_GetHiddenPtr()::_instance);
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  fVar2 = (float)*(int *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 0xc) * 10.0 +
          *(float *)(*(int *)(iVar1 + 0x70) + 0xdc);
  if (100.0 <= fVar2) {
    fVar2 = 100.0;
  }
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  *(float *)(*(int *)(iVar1 + 0x70) + 0xdc) = fVar2;
  Game::setPostAchievement(Singleton<Game>::_GetHiddenPtr()::_instance);
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  fVar2 = (float)*(int *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 0x10) * 3.3333333 +
          *(float *)(*(int *)(iVar1 + 0x70) + 0x11c);
  if (100.0 <= fVar2) {
    fVar2 = 100.0;
  }
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  *(float *)(*(int *)(iVar1 + 0x70) + 0x11c) = fVar2;
  Game::setPostAchievement(Singleton<Game>::_GetHiddenPtr()::_instance);
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  fVar2 = (float)*(int *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 0x10) * 5.0 +
          *(float *)(*(int *)(iVar1 + 0x70) + 0x114);
  if (100.0 <= fVar2) {
    fVar2 = 100.0;
  }
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  *(float *)(*(int *)(iVar1 + 0x70) + 0x114) = fVar2;
  Game::setPostAchievement(Singleton<Game>::_GetHiddenPtr()::_instance);
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  fVar2 = (float)*(int *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 0x10) * 10.0 +
          *(float *)(*(int *)(iVar1 + 0x70) + 0x10c);
  if (100.0 <= fVar2) {
    fVar2 = 100.0;
  }
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  *(float *)(*(int *)(iVar1 + 0x70) + 0x10c) = fVar2;
  Game::setPostAchievement(Singleton<Game>::_GetHiddenPtr()::_instance);
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  fVar2 = (float)*(int *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 0x14) * 3.3333333 +
          *(float *)(*(int *)(iVar1 + 0x70) + 0x134);
  if (100.0 <= fVar2) {
    fVar2 = 100.0;
  }
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  *(float *)(*(int *)(iVar1 + 0x70) + 0x134) = fVar2;
  Game::setPostAchievement(Singleton<Game>::_GetHiddenPtr()::_instance);
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  fVar2 = (float)*(int *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 0x14) * 5.0 +
          *(float *)(*(int *)(iVar1 + 0x70) + 300);
  if (100.0 <= fVar2) {
    fVar2 = 100.0;
  }
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  *(float *)(*(int *)(iVar1 + 0x70) + 300) = fVar2;
  Game::setPostAchievement(Singleton<Game>::_GetHiddenPtr()::_instance);
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  fVar2 = (float)*(int *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 0x14) * 10.0 +
          *(float *)(*(int *)(iVar1 + 0x70) + 0x124);
  if (100.0 <= fVar2) {
    fVar2 = 100.0;
  }
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  *(float *)(*(int *)(iVar1 + 0x70) + 0x124) = fVar2;
  Game::setPostAchievement(Singleton<Game>::_GetHiddenPtr()::_instance);
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  fVar2 = (float)*(int *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 0x18) * 3.3333333 +
          *(float *)(*(int *)(iVar1 + 0x70) + 0x14c);
  if (100.0 <= fVar2) {
    fVar2 = 100.0;
  }
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  *(float *)(*(int *)(iVar1 + 0x70) + 0x14c) = fVar2;
  Game::setPostAchievement(Singleton<Game>::_GetHiddenPtr()::_instance);
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  fVar2 = (float)*(int *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 0x18) * 5.0 +
          *(float *)(*(int *)(iVar1 + 0x70) + 0x144);
  if (100.0 <= fVar2) {
    fVar2 = 100.0;
  }
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  *(float *)(*(int *)(iVar1 + 0x70) + 0x144) = fVar2;
  Game::setPostAchievement(Singleton<Game>::_GetHiddenPtr()::_instance);
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  fVar2 = (float)*(int *)(*(int *)(*(int *)(this + 0xc) + 0x30) + 0x18) * 10.0 +
          *(float *)(*(int *)(iVar1 + 0x70) + 0x13c);
  if (100.0 <= fVar2) {
    fVar2 = 100.0;
  }
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  *(float *)(*(int *)(iVar1 + 0x70) + 0x13c) = fVar2;
  Game::setPostAchievement(Singleton<Game>::_GetHiddenPtr()::_instance);
  fVar2 = (float)*(int *)(*(int *)(this + 0xc) + 0x50) * 20.0;
  if (100.0 <= fVar2) {
    fVar2 = 100.0;
  }
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  *(float *)(*(int *)(iVar1 + 0x70) + 0xa4) = fVar2;
  Game::setPostAchievement(Singleton<Game>::_GetHiddenPtr()::_instance);
  fVar2 = (float)*(int *)(*(int *)(this + 0xc) + 0x50) * 25.0;
  if (100.0 <= fVar2) {
    fVar2 = 100.0;
  }
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  *(float *)(*(int *)(iVar1 + 0x70) + 0x9c) = fVar2;
  Game::setPostAchievement(Singleton<Game>::_GetHiddenPtr()::_instance);
  fVar2 = (float)*(int *)(*(int *)(this + 0xc) + 0x50) * 33.333336;
  if (100.0 <= fVar2) {
    fVar2 = 100.0;
  }
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  *(float *)(*(int *)(iVar1 + 0x70) + 0x94) = fVar2;
  Game::setPostAchievement(Singleton<Game>::_GetHiddenPtr()::_instance);
  return;
}



/* 0x001cd270 game::LevelContext::gotMsgTouchDown */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::LevelContext::gotMsgTouchDown(sys::msg::MsgTouchDown const&) */

void __thiscall game::LevelContext::gotMsgTouchDown(LevelContext *this,MsgTouchDown *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  longdouble lVar5;
  undefined1 local_2e;
  undefined1 local_2d;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x1dd279;
  if ((this[0x108] != (LevelContext)0x0) &&
     (iVar3 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
     iVar3 == 3)) {
    return;
  }
  iVar3 = *(int *)(param_1 + 8);
  lVar5 = (longdouble)UIScale::x(64.0);
  if (((float)iVar3 < (float)lVar5) &&
     (iVar3 = *(int *)(param_1 + 0xc), lVar5 = (longdouble)UIScale::y(416.0),
     (float)lVar5 < (float)iVar3)) {
    return;
  }
  if (this[0x10a] != (LevelContext)0x0) {
    return;
  }
  if (*(float *)(this + 0x154) != 0.0) {
    return;
  }
  local_2c = (float)*(int *)(param_1 + 8);
  local_28 = (float)*(int *)(param_1 + 0xc);
  convertInputCoord(this,&local_2c,&local_28);
  if (*(int *)(this + 0xec) == 0) {
LAB_001dd31d:
    if ((((this[0x10b] == (LevelContext)0x0) && (this[0x158] == (LevelContext)0x0)) &&
        (*(char *)(*(int *)(this + 0xc) + 0x10) == '\0')) &&
       ((this[0x108] == (LevelContext)0x0 && (*(int *)(this + 0xec) == 0)))) {
      SingletonStatic<PersistentData>::_GetHiddenPtr();
      cVar1 = PersistentData::dragControls();
      if (cVar1 == '\0') {
        if ((this[0x158] == (LevelContext)0x0) && (*(int *)(this + 0xf8) != 0)) {
          FUN_002a5b70((string *)&local_24,"checkbox_speedup",&local_2e);
                    /* try { // try from 001dd3b2 to 001dd3b6 has its CatchHandler @ 001dd534 */
          piVar2 = (int *)sys::menu::EntityMenu::getElementByName
                                    (*(EntityMenu **)(this + 0xf8),(string *)&local_24);
          FUN_002a3b60((int)local_24 + -0xc,&local_2d);
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0x3c))(piVar2);
          }
        }
        speedup(this,true);
      }
    }
    return;
  }
  local_24 = local_2c;
  local_20 = local_28;
  cVar1 = Level::lightRope(*(Level **)(this + 0xc),(TVector *)&local_24);
  if (cVar1 == '\0') goto LAB_001dd31d;
  *(int *)(this + 0xec) = *(int *)(this + 0xec) + -1;
  if ((*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') &&
     (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x32) == '\0')) {
    iVar3 = *(int *)(this + 0xf4);
    iVar4 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    piVar2 = (int *)(iVar4 + 0x98);
    if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
      piVar2 = (int *)(iVar4 + 0x8c);
    }
    if ((*(int *)(iVar3 * 0x2c + *piVar2 + 0x1c) != 0) &&
       (cVar1 = Game::supportsDarkMode(), cVar1 != '\0')) {
      sys::audio::Sound::Play("audio/sfx/lights_out.wav",1.0);
      sys::audio::SoundManager::PlayMp3
                (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,
                 "audio/music/dark_mode_ambiance");
      goto LAB_001dd4bc;
    }
  }
  sys::audio::Sound::Play("audio/sfx/startfire.wav",1.0);
LAB_001dd4bc:
  *(undefined4 *)(this + 0x110) = 0x3f800000;
  return;
}



/* 0x001cd560 game::LevelContext::setupMedalsAndWickMan */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::LevelContext::setupMedalsAndWickMan(int) */

void __thiscall game::LevelContext::setupMedalsAndWickMan(LevelContext *this,int param_1)

{
  float *pfVar1;
  MenuCurrencyElement *this_00;
  int *piVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 local_22;
  undefined1 local_21;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1dd569;
  (**(code **)(**(int **)(this + 0x24) + 0x10))(*(int **)(this + 0x24),0);
  FUN_002a5b70((string *)local_20,"currencyEle",&local_22);
                    /* try { // try from 001dd5b5 to 001dd5b9 has its CatchHandler @ 001ddb56 */
  this_00 = (MenuCurrencyElement *)
            sys::menu::EntityMenu::getElementByName
                      (*(EntityMenu **)(this + 0xf8),(string *)local_20);
  FUN_002a3b60(local_20[0] + -0xc,&local_21);
  if (this_00 != (MenuCurrencyElement *)0x0) {
    (**(code **)(*(int *)this_00 + 0xc))(this_00,1);
    sys::menu::MenuCurrencyElement::setText(this_00,*(int *)(this + 0x1c0));
  }
  if (param_1 == 0) {
    pfVar1 = *(float **)(this + 0x6c);
    fVar7 = *pfVar1;
    fVar8 = pfVar1[1];
    fVar5 = pfVar1[2];
    fVar6 = *(float *)(*(int *)(this + 0xc) + 4);
  }
  else {
    fVar6 = *(float *)(this + 0x118);
    iVar4 = *(int *)(this + 0xf4);
    iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    piVar2 = (int *)(iVar3 + 0x98);
    if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
      piVar2 = (int *)(iVar3 + 0x8c);
    }
    iVar3 = *(int *)(this + 0xf4);
    fVar7 = *(float *)(iVar4 * 0x2c + *piVar2 + 0xc);
    iVar4 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    piVar2 = (int *)(iVar4 + 0x98);
    if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
      piVar2 = (int *)(iVar4 + 0x8c);
    }
    iVar4 = *(int *)(this + 0xf4);
    fVar8 = *(float *)(iVar3 * 0x2c + *piVar2 + 0x10);
    iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    piVar2 = (int *)(iVar3 + 0x98);
    if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
      piVar2 = (int *)(iVar3 + 0x8c);
    }
    fVar5 = *(float *)(iVar4 * 0x2c + *piVar2 + 0x14);
  }
  if (fVar5 <= fVar6) {
    FUN_002a5b70((string *)local_20,"goldMedal",&local_22);
                    /* try { // try from 001dd88b to 001dd88f has its CatchHandler @ 001ddb36 */
    piVar2 = (int *)sys::menu::EntityMenu::getElementByName
                              (*(EntityMenu **)(this + 0xf8),(string *)local_20);
    FUN_002a3b60(local_20[0] + -0xc,&local_21);
    (**(code **)(*piVar2 + 0xc))(piVar2,1);
    FUN_002a5b70((string *)local_20,"wickmanGoldLeft",&local_22);
                    /* try { // try from 001dd8e5 to 001dd8e9 has its CatchHandler @ 001ddb42 */
    piVar2 = (int *)sys::menu::EntityMenu::getElementByName
                              (*(EntityMenu **)(this + 0xf8),(string *)local_20);
    FUN_002a3b60(local_20[0] + -0xc,&local_21);
    (**(code **)(*piVar2 + 8))(piVar2,1);
    (**(code **)(*piVar2 + 0xc))(piVar2,1);
    FUN_002a5b70((string *)local_20,"wickmanGoldRight",&local_22);
                    /* try { // try from 001dd950 to 001dd954 has its CatchHandler @ 001ddb44 */
    piVar2 = (int *)sys::menu::EntityMenu::getElementByName
                              (*(EntityMenu **)(this + 0xf8),(string *)local_20);
  }
  else if (fVar8 <= fVar6) {
    FUN_002a5b70((string *)local_20,"silverMedal",&local_22);
                    /* try { // try from 001dda3b to 001dda3f has its CatchHandler @ 001ddb46 */
    piVar2 = (int *)sys::menu::EntityMenu::getElementByName
                              (*(EntityMenu **)(this + 0xf8),(string *)local_20);
    FUN_002a3b60(local_20[0] + -0xc,&local_21);
    (**(code **)(*piVar2 + 0xc))(piVar2,1);
    FUN_002a5b70((string *)local_20,"wickmanSilverLeft",&local_22);
                    /* try { // try from 001dda94 to 001dda98 has its CatchHandler @ 001ddb52 */
    piVar2 = (int *)sys::menu::EntityMenu::getElementByName
                              (*(EntityMenu **)(this + 0xf8),(string *)local_20);
    FUN_002a3b60(local_20[0] + -0xc,&local_21);
    (**(code **)(*piVar2 + 8))(piVar2,1);
    (**(code **)(*piVar2 + 0xc))(piVar2,1);
    FUN_002a5b70((string *)local_20,"wickmanSilverRight",&local_22);
                    /* try { // try from 001ddafd to 001ddb01 has its CatchHandler @ 001ddb54 */
    piVar2 = (int *)sys::menu::EntityMenu::getElementByName
                              (*(EntityMenu **)(this + 0xf8),(string *)local_20);
  }
  else if (fVar7 <= fVar6) {
    FUN_002a5b70((string *)local_20,"bronzeMedal",&local_22);
                    /* try { // try from 001dd793 to 001dd797 has its CatchHandler @ 001ddb2c */
    piVar2 = (int *)sys::menu::EntityMenu::getElementByName
                              (*(EntityMenu **)(this + 0xf8),(string *)local_20);
    FUN_002a3b60(local_20[0] + -0xc,&local_21);
    (**(code **)(*piVar2 + 0xc))(piVar2,1);
    FUN_002a5b70((string *)local_20,"wickmanBronzeLeft",&local_22);
                    /* try { // try from 001dd7ed to 001dd7f1 has its CatchHandler @ 001ddb32 */
    piVar2 = (int *)sys::menu::EntityMenu::getElementByName
                              (*(EntityMenu **)(this + 0xf8),(string *)local_20);
    FUN_002a3b60(local_20[0] + -0xc,&local_21);
    (**(code **)(*piVar2 + 8))(piVar2,1);
    (**(code **)(*piVar2 + 0xc))(piVar2,1);
    FUN_002a5b70((string *)local_20,"wickmanBronzeRight",&local_22);
                    /* try { // try from 001dd858 to 001dd85c has its CatchHandler @ 001ddb34 */
    piVar2 = (int *)sys::menu::EntityMenu::getElementByName
                              (*(EntityMenu **)(this + 0xf8),(string *)local_20);
  }
  else {
    FUN_002a5b70((string *)local_20,"failMedal",&local_22);
                    /* try { // try from 001dd665 to 001dd669 has its CatchHandler @ 001ddb07 */
    piVar2 = (int *)sys::menu::EntityMenu::getElementByName
                              (*(EntityMenu **)(this + 0xf8),(string *)local_20);
    FUN_002a3b60(local_20[0] + -0xc,&local_21);
    (**(code **)(*piVar2 + 0xc))(piVar2,1);
    FUN_002a5b70((string *)local_20,"wickmanLoseLeft",&local_22);
                    /* try { // try from 001dd6be to 001dd6c2 has its CatchHandler @ 001ddb28 */
    piVar2 = (int *)sys::menu::EntityMenu::getElementByName
                              (*(EntityMenu **)(this + 0xf8),(string *)local_20);
    FUN_002a3b60(local_20[0] + -0xc,&local_21);
    (**(code **)(*piVar2 + 8))(piVar2,1);
    (**(code **)(*piVar2 + 0xc))(piVar2,1);
    FUN_002a5b70((string *)local_20,"wickmanLoseRight",&local_22);
                    /* try { // try from 001dd727 to 001dd72b has its CatchHandler @ 001ddb2a */
    piVar2 = (int *)sys::menu::EntityMenu::getElementByName
                              (*(EntityMenu **)(this + 0xf8),(string *)local_20);
  }
  FUN_002a3b60(local_20[0] + -0xc,&local_21);
  (**(code **)(*piVar2 + 8))(piVar2,1);
  (**(code **)(*piVar2 + 0xc))(piVar2,1);
  return;
}



/* 0x001cdb70 game::LevelContext::setupRatingsMenu */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::LevelContext::setupRatingsMenu() */

void __thiscall game::LevelContext::setupRatingsMenu(LevelContext *this)

{
  int iVar1;
  EntityMenu *this_00;
  int *piVar2;
  undefined1 local_12;
  undefined1 local_11;
  int local_10;
  
  local_10 = 0x1ddb78;
  piVar2 = *(int **)(this + 0xf8);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(piVar2);
    *(undefined4 *)(this + 0xf8) = 0;
  }
  iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  if ((*(char *)(iVar1 + 0xd4) == '\0') &&
     (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0')) {
    FUN_002a5b70(&local_10,"xml_bin/rating_menu_lite.bin",&local_12);
                    /* try { // try from 001de145 to 001de149 has its CatchHandler @ 001de1b6 */
    this_00 = operator_new(0xf8);
                    /* try { // try from 001de167 to 001de16b has its CatchHandler @ 001de1c2 */
    sys::menu::EntityMenu::EntityMenu(this_00,(string *)&local_10,true,(MenuContext *)0x0);
  }
  else {
    FUN_002a5b70(&local_10,"xml_bin/rating_menu.bin",&local_12);
                    /* try { // try from 001ddbe7 to 001ddbeb has its CatchHandler @ 001de1d2 */
    this_00 = operator_new(0xf8);
                    /* try { // try from 001ddc09 to 001ddc0d has its CatchHandler @ 001de1d6 */
    sys::menu::EntityMenu::EntityMenu(this_00,(string *)&local_10,true,(MenuContext *)0x0);
  }
  *(EntityMenu **)(this + 0xf8) = this_00;
  FUN_002a3b60(local_10 + -0xc,&local_11);
  DragControls::Enable((DragControls *)(this + 0x1c4),false);
  if ((*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') ||
     (*(float *)(*(int *)(this + 0xc) + 4) < **(float **)(this + 0x6c))) {
    FUN_002a5b70((string *)&local_10,"potd_ratetext",&local_12);
                    /* try { // try from 001ddc8e to 001ddc92 has its CatchHandler @ 001de1d4 */
    piVar2 = (int *)sys::menu::EntityMenu::getElementByName
                              (*(EntityMenu **)(this + 0xf8),(string *)&local_10);
    FUN_002a3b60(local_10 + -0xc,&local_11);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))(piVar2,0);
      (**(code **)(*piVar2 + 8))(piVar2,0);
    }
    FUN_002a5b70((string *)&local_10,"starfull_1",&local_12);
                    /* try { // try from 001ddcfb to 001ddcff has its CatchHandler @ 001de1ce */
    piVar2 = (int *)sys::menu::EntityMenu::getElementByName
                              (*(EntityMenu **)(this + 0xf8),(string *)&local_10);
    FUN_002a3b60(local_10 + -0xc,&local_11);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))(piVar2,0);
      (**(code **)(*piVar2 + 8))(piVar2,0);
    }
    FUN_002a5b70((string *)&local_10,"starfull_2",&local_12);
                    /* try { // try from 001ddd68 to 001ddd6c has its CatchHandler @ 001de171 */
    piVar2 = (int *)sys::menu::EntityMenu::getElementByName
                              (*(EntityMenu **)(this + 0xf8),(string *)&local_10);
    FUN_002a3b60(local_10 + -0xc,&local_11);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))(piVar2,0);
      (**(code **)(*piVar2 + 8))(piVar2,0);
    }
    FUN_002a5b70((string *)&local_10,"starfull_3",&local_12);
                    /* try { // try from 001dddd5 to 001dddd9 has its CatchHandler @ 001de192 */
    piVar2 = (int *)sys::menu::EntityMenu::getElementByName
                              (*(EntityMenu **)(this + 0xf8),(string *)&local_10);
    FUN_002a3b60(local_10 + -0xc,&local_11);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))(piVar2,0);
      (**(code **)(*piVar2 + 8))(piVar2,0);
    }
    FUN_002a5b70((string *)&local_10,"starfull_4",&local_12);
                    /* try { // try from 001dde42 to 001dde46 has its CatchHandler @ 001de194 */
    piVar2 = (int *)sys::menu::EntityMenu::getElementByName
                              (*(EntityMenu **)(this + 0xf8),(string *)&local_10);
    FUN_002a3b60(local_10 + -0xc,&local_11);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))(piVar2,0);
      (**(code **)(*piVar2 + 8))(piVar2,0);
    }
    FUN_002a5b70((string *)&local_10,"starfull_5",&local_12);
                    /* try { // try from 001ddeaf to 001ddeb3 has its CatchHandler @ 001de196 */
    piVar2 = (int *)sys::menu::EntityMenu::getElementByName
                              (*(EntityMenu **)(this + 0xf8),(string *)&local_10);
    FUN_002a3b60(local_10 + -0xc,&local_11);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))(piVar2,0);
      (**(code **)(*piVar2 + 8))(piVar2,0);
    }
    FUN_002a5b70((string *)&local_10,"starempty1",&local_12);
                    /* try { // try from 001ddf1c to 001ddf20 has its CatchHandler @ 001de1a2 */
    piVar2 = (int *)sys::menu::EntityMenu::getElementByName
                              (*(EntityMenu **)(this + 0xf8),(string *)&local_10);
    FUN_002a3b60(local_10 + -0xc,&local_11);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))(piVar2,0);
      (**(code **)(*piVar2 + 8))(piVar2,0);
    }
    FUN_002a5b70((string *)&local_10,"starempty2",&local_12);
                    /* try { // try from 001ddf89 to 001ddf8d has its CatchHandler @ 001de1a4 */
    piVar2 = (int *)sys::menu::EntityMenu::getElementByName
                              (*(EntityMenu **)(this + 0xf8),(string *)&local_10);
    FUN_002a3b60(local_10 + -0xc,&local_11);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))(piVar2,0);
      (**(code **)(*piVar2 + 8))(piVar2,0);
    }
    FUN_002a5b70((string *)&local_10,"starempty3",&local_12);
                    /* try { // try from 001ddff6 to 001ddffa has its CatchHandler @ 001de1a6 */
    piVar2 = (int *)sys::menu::EntityMenu::getElementByName
                              (*(EntityMenu **)(this + 0xf8),(string *)&local_10);
    FUN_002a3b60(local_10 + -0xc,&local_11);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))(piVar2,0);
      (**(code **)(*piVar2 + 8))(piVar2,0);
    }
    FUN_002a5b70((string *)&local_10,"starempty4",&local_12);
                    /* try { // try from 001de063 to 001de067 has its CatchHandler @ 001de1b2 */
    piVar2 = (int *)sys::menu::EntityMenu::getElementByName
                              (*(EntityMenu **)(this + 0xf8),(string *)&local_10);
    FUN_002a3b60(local_10 + -0xc,&local_11);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))(piVar2,0);
      (**(code **)(*piVar2 + 8))(piVar2,0);
    }
    FUN_002a5b70((string *)&local_10,"starempty5",&local_12);
                    /* try { // try from 001de0d0 to 001de0d4 has its CatchHandler @ 001de1b4 */
    piVar2 = (int *)sys::menu::EntityMenu::getElementByName
                              (*(EntityMenu **)(this + 0xf8),(string *)&local_10);
    FUN_002a3b60(local_10 + -0xc,&local_11);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))(piVar2,0);
      (**(code **)(*piVar2 + 8))(piVar2,0);
    }
  }
  return;
}



/* 0x001ce1f0 game::LevelContext::DragControls::init */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::LevelContext::DragControls::init(bool) */

void __thiscall game::LevelContext::DragControls::init(DragControls *this,bool param_1)

{
  DragControls *pDVar1;
  int iVar2;
  char cVar3;
  void *pvVar4;
  undefined4 local_54;
  undefined4 local_50;
  code *local_48;
  undefined4 local_44;
  code *local_3c;
  undefined4 local_38;
  DragControls *local_34;
  code *local_30;
  undefined4 local_2c;
  DragControls *local_28;
  code *local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x1de1fe;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  this[0xd] = (DragControls)0x0;
  this[0x28] = (DragControls)0x1;
  SingletonStatic<PersistentData>::_GetHiddenPtr();
  cVar3 = PersistentData::dragControls();
  if ((cVar3 != '\0') && (!param_1)) {
    pDVar1 = this + 4;
    iVar2 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
    pvVar4 = operator_new(0x14);
    if (pvVar4 != (void *)0xfffffff8) {
      *(undefined4 *)((int)pvVar4 + 8) = 0;
      *(undefined4 *)((int)pvVar4 + 0xc) = 0;
      *(undefined4 *)((int)pvVar4 + 0x10) = 0;
    }
    FUN_0026a6c0(pvVar4,pDVar1);
    local_48 = gotMsgTouchDown;
    local_44 = 0;
    local_20 = 0;
    local_28 = this;
    local_24 = local_48;
    MsgReceiver::AddGeneralListener
              (&local_54,iVar2,this,Msg<sys::msg::MsgTouchDown>::myid,&local_28,pvVar4,0);
    *(undefined4 *)((int)pvVar4 + 0xc) = local_50;
    *(undefined4 *)((int)pvVar4 + 8) = local_54;
    *(int *)((int)pvVar4 + 0x10) = iVar2;
    iVar2 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
    pvVar4 = operator_new(0x14);
    if (pvVar4 != (void *)0xfffffff8) {
      *(undefined4 *)((int)pvVar4 + 8) = 0;
      *(undefined4 *)((int)pvVar4 + 0xc) = 0;
      *(undefined4 *)((int)pvVar4 + 0x10) = 0;
    }
    FUN_0026a6c0(pvVar4,pDVar1);
    local_3c = gotMsgTouchUp;
    local_38 = 0;
    local_20 = 0;
    local_28 = this;
    local_24 = local_3c;
    MsgReceiver::AddGeneralListener
              (&local_54,iVar2,this,Msg<sys::msg::MsgTouchUp>::myid,&local_28,pvVar4,0);
    *(undefined4 *)((int)pvVar4 + 0xc) = local_50;
    *(undefined4 *)((int)pvVar4 + 8) = local_54;
    *(int *)((int)pvVar4 + 0x10) = iVar2;
    iVar2 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
    pvVar4 = operator_new(0x14);
    if (pvVar4 != (void *)0xfffffff8) {
      *(undefined4 *)((int)pvVar4 + 8) = 0;
      *(undefined4 *)((int)pvVar4 + 0xc) = 0;
      *(undefined4 *)((int)pvVar4 + 0x10) = 0;
    }
    FUN_0026a6c0(pvVar4,pDVar1);
    local_30 = gotMsgTouchDrag;
    local_34 = this;
    local_20 = 0;
    local_2c = 0;
    local_24 = local_30;
    MsgReceiver::AddGeneralListener
              (&local_54,iVar2,this,Msg<sys::msg::MsgTouchDrag>::myid,&local_34,pvVar4,0);
    *(int *)((int)pvVar4 + 0x10) = iVar2;
    *(undefined4 *)((int)pvVar4 + 0xc) = local_50;
    *(undefined4 *)((int)pvVar4 + 8) = local_54;
  }
  return;
}



/* 0x001ce460 game::LevelContext::PauseGame */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::LevelContext::PauseGame(bool) */

void __thiscall game::LevelContext::PauseGame(LevelContext *this,bool param_1)

{
  LevelContext LVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 local_12;
  undefined1 local_11;
  int local_10;
  
  iVar3 = Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance;
  local_10 = 0x1de468;
  this[0x10a] = (LevelContext)param_1;
  *(bool *)(iVar3 + 0x5c) = param_1;
  DragControls::Enable((DragControls *)(this + 0x1c4),(bool)((byte)this[0x10a] ^ 1));
  if (this[0x10a] == (LevelContext)0x0) {
    cVar2 = hasBannerAds();
    if (cVar2 == '\0') {
      FUN_002a5b70((string *)&local_10,"level_menu",&local_12);
                    /* try { // try from 001de55d to 001de561 has its CatchHandler @ 001de675 */
      queueMenu(this,(string *)&local_10);
    }
    else {
      FUN_002a5b70((string *)&local_10,"level_menu_potd",&local_12);
                    /* try { // try from 001de62d to 001de631 has its CatchHandler @ 001de696 */
      queueMenu(this,(string *)&local_10);
    }
    FUN_002a3b60(local_10 + -0xc,&local_11);
    this[0x10c] = (LevelContext)0x0;
    LVar1 = this[0x108];
  }
  else {
    iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    if (*(char *)(iVar3 + 0xd4) == '\0') {
      FUN_002a5b70((string *)&local_10,"pause_menu",&local_12);
                    /* try { // try from 001de4ea to 001de4ee has its CatchHandler @ 001de698 */
      queueMenu(this,(string *)&local_10);
    }
    else {
      FUN_002a5b70((string *)&local_10,"pause_menu_unlocked",&local_12);
                    /* try { // try from 001de655 to 001de659 has its CatchHandler @ 001de69a */
      queueMenu(this,(string *)&local_10);
    }
    FUN_002a3b60(local_10 + -0xc,&local_11);
    this[0x10c] = (LevelContext)0x1;
    LVar1 = this[0x108];
  }
  if ((((LVar1 == (LevelContext)0x0) &&
       (iVar3 = *(int *)(this + 0xc), *(char *)(iVar3 + 0x10) == '\0')) &&
      (*(int *)(this + 0xec) == 0)) &&
     (puVar4 = *(undefined4 **)(iVar3 + 0x54), puVar4 != *(undefined4 **)(iVar3 + 0x58))) {
    do {
      if (this[0x10a] == (LevelContext)0x0) {
LAB_001de5b0:
        cVar2 = sys::audio::Sound::IsPaused((Sound *)*puVar4);
        if (cVar2 != '\0') {
          sys::audio::Sound::Pause((Sound *)*puVar4,false);
        }
      }
      else {
        cVar2 = sys::audio::Sound::IsPlaying((Sound *)*puVar4);
        if (cVar2 == '\0') {
          if (this[0x10a] == (LevelContext)0x0) goto LAB_001de5b0;
        }
        else {
          sys::audio::Sound::Pause((Sound *)*puVar4,true);
        }
      }
      puVar4 = puVar4 + 1;
    } while (puVar4 != *(undefined4 **)(*(int *)(this + 0xc) + 0x58));
  }
  return;
}



/* 0x001ce6b0 game::LevelContext::gotMsgPause */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::LevelContext::gotMsgPause(sys::msg::MsgPause const&) */

void __thiscall game::LevelContext::gotMsgPause(LevelContext *this,MsgPause *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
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
    if ((this[0x108] != (LevelContext)0x0) || (*(char *)(iVar1 + 0x10) != '\0')) goto LAB_001de750;
  }
  else {
    iVar1 = *(int *)(this + 0xc);
    if (((float)(int)*(float *)(iVar1 + 8) == *(float *)(iVar1 + 0xc)) ||
       ((*(char *)(iVar1 + 0x10) != '\0' || (*(float *)(this + 0x114) <= 0.0)))) goto LAB_001de750;
  }
  PauseGame(this,true);
  iVar1 = *(int *)(this + 0xc);
LAB_001de750:
  if (*(undefined4 **)(iVar1 + 0x54) == *(undefined4 **)(iVar1 + 0x58)) {
    return;
  }
  puVar2 = *(undefined4 **)(iVar1 + 0x54);
  do {
    puVar3 = puVar2 + 1;
    sys::audio::Sound::Pause((Sound *)*puVar2,true);
    puVar2 = puVar3;
  } while (puVar3 != *(undefined4 **)(*(int *)(this + 0xc) + 0x58));
  return;
}



/* 0x001ce890 game::LevelContext::addBorderSprites */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::LevelContext::addBorderSprites(float) */

void __thiscall game::LevelContext::addBorderSprites(LevelContext *this,float param_1)

{
  vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>> *pvVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  GfxSprite *pGVar5;
  uint uVar6;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  int local_24;
  GfxSprite *local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1de899;
  if (this[0x108] != (LevelContext)0x0) {
    return;
  }
  iVar4 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if ((iVar4 == 4) ||
     (iVar4 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
     iVar4 == 3)) {
    FUN_002a5b70(&local_24,"gfx/bordersheet",&local_27);
                    /* try { // try from 001df3cf to 001df3d3 has its CatchHandler @ 001e1ee5 */
    FUN_002a5b70(local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001df3db to 001df3df has its CatchHandler @ 001e1ef5 */
    pGVar5 = operator_new(0xe0);
                    /* try { // try from 001df3f5 to 001df3f9 has its CatchHandler @ 001e1f05 */
    sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
    FUN_002a3b60(local_20[0] + -0xc,&local_25);
    FUN_002a3b60(local_24 + -0xc,local_20);
    (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0,0);
    sys::gfx::GfxSprite::SetMask(pGVar5,0,0,0x400,0x300);
    *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
    local_20[0] = pGVar5;
                    /* try { // try from 001df479 to 001df47d has its CatchHandler @ 001e1f15 */
    std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
    push_back((vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>> *
              )(this + 0x4c),(Ref *)local_20);
  }
  else {
    iVar4 = sys::EngineBase::GetPlatform
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    if (iVar4 == 1) {
      cVar3 = hasBannerAds();
      if (cVar3 == '\0') {
        FUN_002a5b70(&local_24,"gfx/bordersheet",&local_27);
                    /* try { // try from 001e0b02 to 001e0b06 has its CatchHandler @ 001e1ab5 */
        FUN_002a5b70(local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001e0b0e to 001e0b12 has its CatchHandler @ 001e1ab0 */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001e0b28 to 001e0b2c has its CatchHandler @ 001e1aab */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0,0);
        sys::gfx::GfxSprite::SetMask(pGVar5,0,0,0x200,0x4b);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        pvVar1 = (vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>
                  *)(this + 0x4c);
        local_20[0] = pGVar5;
                    /* try { // try from 001e0bac to 001e0bb0 has its CatchHandler @ 001e1a95 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_20);
        FUN_002a5b70(&local_24,"gfx/bordersheet",&local_27);
                    /* try { // try from 001e0bf0 to 001e0bf4 has its CatchHandler @ 001e1a85 */
        FUN_002a5b70((Ref<sys::gfx::GfxSprite> *)local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001e0bfc to 001e0c00 has its CatchHandler @ 001e1a80 */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001e0c16 to 001e0c1a has its CatchHandler @ 001e1a7b */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0,0x42980000);
        sys::gfx::GfxSprite::SetMask(pGVar5,0,0x4f,0x24,0x117);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        local_20[0] = pGVar5;
                    /* try { // try from 001e0ca1 to 001e0ca5 has its CatchHandler @ 001e1a65 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_20);
        FUN_002a5b70(&local_24,"gfx/bordersheet",&local_27);
                    /* try { // try from 001e0ce5 to 001e0ce9 has its CatchHandler @ 001e1a55 */
        FUN_002a5b70((Ref<sys::gfx::GfxSprite> *)local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001e0cf1 to 001e0cf5 has its CatchHandler @ 001e1a50 */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001e0d0b to 001e0d0f has its CatchHandler @ 001e1a4b */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0,0x43b18000);
        sys::gfx::GfxSprite::SetMask(pGVar5,0x2d,0x4f,0x19,0x117);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        local_20[0] = pGVar5;
                    /* try { // try from 001e0d96 to 001e0d9a has its CatchHandler @ 001e1a35 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_20);
        FUN_002a5b70(&local_24,"gfx/bordersheet",&local_27);
                    /* try { // try from 001e0dda to 001e0dde has its CatchHandler @ 001e1a25 */
        FUN_002a5b70((Ref<sys::gfx::GfxSprite> *)local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001e0de6 to 001e0dea has its CatchHandler @ 001e1a20 */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001e0e00 to 001e0e04 has its CatchHandler @ 001e1a1b */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0,0x441e8000);
        sys::gfx::GfxSprite::SetMask(pGVar5,0x51,0x4f,0x1c,0xf0);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        local_20[0] = pGVar5;
                    /* try { // try from 001e0e8b to 001e0e8f has its CatchHandler @ 001e1a05 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_20);
        FUN_002a5b70(&local_24,"gfx/bordersheet",&local_27);
                    /* try { // try from 001e0ecf to 001e0ed3 has its CatchHandler @ 001e19f5 */
        FUN_002a5b70((Ref<sys::gfx::GfxSprite> *)local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001e0edb to 001e0edf has its CatchHandler @ 001e19f0 */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001e0ef5 to 001e0ef9 has its CatchHandler @ 001e19eb */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0,0x445a8000);
        sys::gfx::GfxSprite::SetMask(pGVar5,0,0x16a,0xab,0x96);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        local_20[0] = pGVar5;
                    /* try { // try from 001e0f80 to 001e0f84 has its CatchHandler @ 001e19d5 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_20);
        FUN_002a5b70(&local_24,"gfx/bordersheet",&local_27);
                    /* try { // try from 001e0fc4 to 001e0fc8 has its CatchHandler @ 001e19c5 */
        FUN_002a5b70((Ref<sys::gfx::GfxSprite> *)local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001e0fd0 to 001e0fd4 has its CatchHandler @ 001e19c0 */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001e0fea to 001e0fee has its CatchHandler @ 001e19bb */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0x432b0000,0x44784000);
        sys::gfx::GfxSprite::SetMask(pGVar5,0xfd,0x196,0x103,0x1f);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        local_20[0] = pGVar5;
                    /* try { // try from 001e1075 to 001e1079 has its CatchHandler @ 001e19a5 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_20);
        FUN_002a5b70(&local_24,"gfx/bordersheet",&local_27);
                    /* try { // try from 001e10b9 to 001e10bd has its CatchHandler @ 001e1995 */
        FUN_002a5b70((Ref<sys::gfx::GfxSprite> *)local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001e10c5 to 001e10c9 has its CatchHandler @ 001e1990 */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001e10df to 001e10e3 has its CatchHandler @ 001e198b */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0x43d70000,0x446e0000);
        sys::gfx::GfxSprite::SetMask(pGVar5,0xae,0x1b8,0x152,0x48);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        local_20[0] = pGVar5;
                    /* try { // try from 001e116a to 001e116e has its CatchHandler @ 001e1975 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_20);
        FUN_002a5b70(&local_24,"gfx/bordersheet",&local_27);
                    /* try { // try from 001e11ae to 001e11b2 has its CatchHandler @ 001e1965 */
        FUN_002a5b70((Ref<sys::gfx::GfxSprite> *)local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001e11ba to 001e11be has its CatchHandler @ 001e1960 */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001e11d4 to 001e11d8 has its CatchHandler @ 001e195b */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0x44390000,0x442e0000);
        sys::gfx::GfxSprite::SetMask(pGVar5,0xf4,0x93,0x1c,0x100);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        local_20[0] = pGVar5;
                    /* try { // try from 001e125f to 001e1263 has its CatchHandler @ 001e1945 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_20);
        FUN_002a5b70(&local_24,"gfx/bordersheet",&local_27);
                    /* try { // try from 001e12a3 to 001e12a7 has its CatchHandler @ 001e1935 */
        FUN_002a5b70((Ref<sys::gfx::GfxSprite> *)local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001e12af to 001e12b3 has its CatchHandler @ 001e1930 */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001e12c9 to 001e12cd has its CatchHandler @ 001e192b */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0x4434c000,0x43d08000);
        sys::gfx::GfxSprite::SetMask(pGVar5,0xae,0x4f,0x2d,0x117);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        local_20[0] = pGVar5;
                    /* try { // try from 001e1354 to 001e1358 has its CatchHandler @ 001e1915 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_20);
        FUN_002a5b70(&local_24,"gfx/bordersheet",&local_27);
                    /* try { // try from 001e1398 to 001e139c has its CatchHandler @ 001e1905 */
        FUN_002a5b70((Ref<sys::gfx::GfxSprite> *)local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001e13a4 to 001e13a8 has its CatchHandler @ 001e1900 */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001e13be to 001e13c2 has its CatchHandler @ 001e18fb */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0x4438c000,0x430a0000);
        sys::gfx::GfxSprite::SetMask(pGVar5,0x7f,0x4f,0x1d,0x117);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        local_20[0] = pGVar5;
                    /* try { // try from 001e1449 to 001e144d has its CatchHandler @ 001e18e5 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_20);
        FUN_002a5b70(&local_24,"gfx/bordersheet",&local_27);
                    /* try { // try from 001e148d to 001e1491 has its CatchHandler @ 001e18d6 */
        FUN_002a5b70((Ref<sys::gfx::GfxSprite> *)local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001e1499 to 001e149d has its CatchHandler @ 001e18d1 */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001e14b3 to 001e14b7 has its CatchHandler @ 001e18cc */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0x44000000,0);
        sys::gfx::GfxSprite::SetMask(pGVar5,0x100,0x4b,100,0x42);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        local_20[0] = pGVar5;
                    /* try { // try from 001e153e to 001e1542 has its CatchHandler @ 001e18b6 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_20);
        FUN_002a5b70(&local_24,"gfx/bordersheet",&local_27);
                    /* try { // try from 001e1582 to 001e1586 has its CatchHandler @ 001e1697 */
        FUN_002a5b70((Ref<sys::gfx::GfxSprite> *)local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001e158e to 001e1592 has its CatchHandler @ 001e1693 */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001e15a8 to 001e15ac has its CatchHandler @ 001e1653 */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0x44190000,0);
        sys::gfx::GfxSprite::SetMask(pGVar5,0x164,0x4b,0x9c,0x8a);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        local_20[0] = pGVar5;
                    /* try { // try from 001e1633 to 001e1637 has its CatchHandler @ 001e163d */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
      }
      else {
        FUN_002a5b70(&local_24,"gfx/bordersheetPOTD",&local_27);
                    /* try { // try from 001dff97 to 001dff9b has its CatchHandler @ 001e18b1 */
        FUN_002a5b70(local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001dffa3 to 001dffa7 has its CatchHandler @ 001e18ac */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001dffbd to 001dffc1 has its CatchHandler @ 001e189b */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0,0x3f800000);
        sys::gfx::GfxSprite::SetMask(pGVar5,0,0,0x200,0x4d);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        pvVar1 = (vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>
                  *)(this + 0x4c);
        local_20[0] = pGVar5;
                    /* try { // try from 001e0042 to 001e0046 has its CatchHandler @ 001e1885 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_20);
        FUN_002a5b70(&local_24,"gfx/bordersheetPOTD",&local_27);
                    /* try { // try from 001e0086 to 001e008a has its CatchHandler @ 001e1875 */
        FUN_002a5b70((Ref<sys::gfx::GfxSprite> *)local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001e0092 to 001e0096 has its CatchHandler @ 001e1870 */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001e00ac to 001e00b0 has its CatchHandler @ 001e186b */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0,0x429c0000);
        sys::gfx::GfxSprite::SetMask(pGVar5,0,0x53,0x24,0xf5);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        local_20[0] = pGVar5;
                    /* try { // try from 001e0137 to 001e013b has its CatchHandler @ 001e1855 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_20);
        FUN_002a5b70(&local_24,"gfx/bordersheetPOTD",&local_27);
                    /* try { // try from 001e017b to 001e017f has its CatchHandler @ 001e1845 */
        FUN_002a5b70((Ref<sys::gfx::GfxSprite> *)local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001e0187 to 001e018b has its CatchHandler @ 001e1840 */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001e01a1 to 001e01a5 has its CatchHandler @ 001e183b */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0,0x43a18000);
        sys::gfx::GfxSprite::SetMask(pGVar5,0x2c,0x53,0x19,0xf5);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        local_20[0] = pGVar5;
                    /* try { // try from 001e022c to 001e0230 has its CatchHandler @ 001e1825 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_20);
        FUN_002a5b70(&local_24,"gfx/bordersheetPOTD",&local_27);
                    /* try { // try from 001e0270 to 001e0274 has its CatchHandler @ 001e1815 */
        FUN_002a5b70((Ref<sys::gfx::GfxSprite> *)local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001e027c to 001e0280 has its CatchHandler @ 001e1810 */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001e0296 to 001e029a has its CatchHandler @ 001e180b */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0,0x440e0000);
        sys::gfx::GfxSprite::SetMask(pGVar5,0x53,0x53,0x1c,0xe8);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        local_20[0] = pGVar5;
                    /* try { // try from 001e0321 to 001e0325 has its CatchHandler @ 001e17f5 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_20);
        FUN_002a5b70(&local_24,"gfx/bordersheetPOTD",&local_27);
                    /* try { // try from 001e0365 to 001e0369 has its CatchHandler @ 001e17e5 */
        FUN_002a5b70((Ref<sys::gfx::GfxSprite> *)local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001e0371 to 001e0375 has its CatchHandler @ 001e17e0 */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001e038b to 001e038f has its CatchHandler @ 001e17db */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0,0x44464000);
        sys::gfx::GfxSprite::SetMask(pGVar5,0,0x14b,0x9c,0xb0);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        local_20[0] = pGVar5;
                    /* try { // try from 001e0416 to 001e041a has its CatchHandler @ 001e17c5 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_20);
        FUN_002a5b70(&local_24,"gfx/bordersheetPOTD",&local_27);
                    /* try { // try from 001e045a to 001e045e has its CatchHandler @ 001e17b5 */
        FUN_002a5b70((Ref<sys::gfx::GfxSprite> *)local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001e0466 to 001e046a has its CatchHandler @ 001e17b0 */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001e0480 to 001e0484 has its CatchHandler @ 001e17ab */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0x431c0000,0x4460c000);
        sys::gfx::GfxSprite::SetMask(pGVar5,0xcd,0x177,0x133,0x32);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        local_20[0] = pGVar5;
                    /* try { // try from 001e050b to 001e050f has its CatchHandler @ 001e1795 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_20);
        FUN_002a5b70(&local_24,"gfx/bordersheetPOTD",&local_27);
                    /* try { // try from 001e054f to 001e0553 has its CatchHandler @ 001e1785 */
        FUN_002a5b70((Ref<sys::gfx::GfxSprite> *)local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001e055b to 001e055f has its CatchHandler @ 001e1780 */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001e0575 to 001e0579 has its CatchHandler @ 001e177b */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0x43d68000,0x44574000);
        sys::gfx::GfxSprite::SetMask(pGVar5,0xae,0x1a9,0x152,0x4b);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        local_20[0] = pGVar5;
                    /* try { // try from 001e0600 to 001e0604 has its CatchHandler @ 001e1765 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_20);
        FUN_002a5b70(&local_24,"gfx/bordersheetPOTD",&local_27);
                    /* try { // try from 001e0644 to 001e0648 has its CatchHandler @ 001e1755 */
        FUN_002a5b70((Ref<sys::gfx::GfxSprite> *)local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001e0650 to 001e0654 has its CatchHandler @ 001e1750 */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001e066a to 001e066e has its CatchHandler @ 001e174b */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0x44358000,0x441dc000);
        sys::gfx::GfxSprite::SetMask(pGVar5,0xd2,0x53,0x28,0xf0);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        local_20[0] = pGVar5;
                    /* try { // try from 001e06f5 to 001e06f9 has its CatchHandler @ 001e1735 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_20);
        FUN_002a5b70(&local_24,"gfx/bordersheetPOTD",&local_27);
                    /* try { // try from 001e0739 to 001e073d has its CatchHandler @ 001e1725 */
        FUN_002a5b70((Ref<sys::gfx::GfxSprite> *)local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001e0745 to 001e0749 has its CatchHandler @ 001e171f */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001e075f to 001e0763 has its CatchHandler @ 001e171a */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0x443a4000,0x43c10000);
        sys::gfx::GfxSprite::SetMask(pGVar5,0xae,0x53,0x23,0xf6);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        local_20[0] = pGVar5;
                    /* try { // try from 001e07ea to 001e07ee has its CatchHandler @ 001e1704 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_20);
        FUN_002a5b70(&local_24,"gfx/bordersheetPOTD",&local_27);
                    /* try { // try from 001e082e to 001e0832 has its CatchHandler @ 001e1702 */
        FUN_002a5b70((Ref<sys::gfx::GfxSprite> *)local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001e083a to 001e083e has its CatchHandler @ 001e16ff */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001e0854 to 001e0858 has its CatchHandler @ 001e16fa */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0x44384000,0x430d0000);
        sys::gfx::GfxSprite::SetMask(pGVar5,0x7f,0x53,0x1d,0xf5);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        local_20[0] = pGVar5;
                    /* try { // try from 001e08df to 001e08e3 has its CatchHandler @ 001e16e4 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_20);
        FUN_002a5b70(&local_24,"gfx/bordersheetPOTD",&local_27);
                    /* try { // try from 001e0923 to 001e0927 has its CatchHandler @ 001e16e2 */
        FUN_002a5b70((Ref<sys::gfx::GfxSprite> *)local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001e092f to 001e0933 has its CatchHandler @ 001e16dd */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001e0949 to 001e094d has its CatchHandler @ 001e16d8 */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0x44000000,0x3f800000);
        sys::gfx::GfxSprite::SetMask(pGVar5,0x100,0x51,100,0x42);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        local_20[0] = pGVar5;
                    /* try { // try from 001e09d4 to 001e09d8 has its CatchHandler @ 001e16c2 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_20);
        FUN_002a5b70(&local_24,"gfx/bordersheetPOTD",&local_27);
                    /* try { // try from 001e0a18 to 001e0a1c has its CatchHandler @ 001e16b5 */
        FUN_002a5b70((Ref<sys::gfx::GfxSprite> *)local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001e0a24 to 001e0a28 has its CatchHandler @ 001e16b3 */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001e0a3e to 001e0a42 has its CatchHandler @ 001e16b1 */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0x4418c000,0x3f800000);
        sys::gfx::GfxSprite::SetMask(pGVar5,0x164,0x51,0x9c,0x91);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        local_20[0] = pGVar5;
                    /* try { // try from 001e0ac9 to 001e0acd has its CatchHandler @ 001e169b */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
      }
    }
    else {
      cVar3 = hasBannerAds();
      if (cVar3 == '\0') {
        FUN_002a5b70(&local_24,"gfx/bordersheet",&local_27);
                    /* try { // try from 001df507 to 001df50b has its CatchHandler @ 001e1cc5 */
        FUN_002a5b70(local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001df513 to 001df517 has its CatchHandler @ 001e1cc0 */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001df52d to 001df531 has its CatchHandler @ 001e1cbb */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0,0);
        sys::gfx::GfxSprite::SetMask(pGVar5,0,0,0xf8,0x20);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        pvVar1 = (vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>
                  *)(this + 0x4c);
        local_20[0] = pGVar5;
                    /* try { // try from 001df5b1 to 001df5b5 has its CatchHandler @ 001e1ca5 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_20);
        FUN_002a5b70(&local_24,"gfx/bordersheet",&local_27);
                    /* try { // try from 001df5f5 to 001df5f9 has its CatchHandler @ 001e1c95 */
        FUN_002a5b70((Ref<sys::gfx::GfxSprite> *)local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001df601 to 001df605 has its CatchHandler @ 001e1c90 */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001df61b to 001df61f has its CatchHandler @ 001e1c8b */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0,0x42000000);
        sys::gfx::GfxSprite::SetMask(pGVar5,0,0x28,0x10,0x80);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        local_20[0] = pGVar5;
                    /* try { // try from 001df6a6 to 001df6aa has its CatchHandler @ 001e1c75 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_20);
        FUN_002a5b70(&local_24,"gfx/bordersheet",&local_27);
                    /* try { // try from 001df6ea to 001df6ee has its CatchHandler @ 001e1c65 */
        FUN_002a5b70((Ref<sys::gfx::GfxSprite> *)local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001df6f6 to 001df6fa has its CatchHandler @ 001e1c60 */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001df710 to 001df714 has its CatchHandler @ 001e1c5b */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0,0x43200000);
        sys::gfx::GfxSprite::SetMask(pGVar5,0x20,0x28,0x10,0x80);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        local_20[0] = pGVar5;
                    /* try { // try from 001df79b to 001df79f has its CatchHandler @ 001e1c45 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_20);
        FUN_002a5b70(&local_24,"gfx/bordersheet",&local_27);
                    /* try { // try from 001df7df to 001df7e3 has its CatchHandler @ 001e1c35 */
        FUN_002a5b70((Ref<sys::gfx::GfxSprite> *)local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001df7eb to 001df7ef has its CatchHandler @ 001e1c30 */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001df805 to 001df809 has its CatchHandler @ 001e1c2b */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0,0x43900000);
        sys::gfx::GfxSprite::SetMask(pGVar5,0x40,0x28,0x10,0x80);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        local_20[0] = pGVar5;
                    /* try { // try from 001df890 to 001df894 has its CatchHandler @ 001e1c15 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_20);
        FUN_002a5b70(&local_24,"gfx/bordersheet",&local_27);
                    /* try { // try from 001df8d4 to 001df8d8 has its CatchHandler @ 001e1c05 */
        FUN_002a5b70((Ref<sys::gfx::GfxSprite> *)local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001df8e0 to 001df8e4 has its CatchHandler @ 001e1c00 */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001df8fa to 001df8fe has its CatchHandler @ 001e1bfb */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0,0x43d00000);
        sys::gfx::GfxSprite::SetMask(pGVar5,0,0xb0,0x50,0x40);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        local_20[0] = pGVar5;
                    /* try { // try from 001df985 to 001df989 has its CatchHandler @ 001e1be5 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_20);
        FUN_002a5b70(&local_24,"gfx/bordersheet",&local_27);
                    /* try { // try from 001df9c9 to 001df9cd has its CatchHandler @ 001e1bd5 */
        FUN_002a5b70((Ref<sys::gfx::GfxSprite> *)local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001df9d5 to 001df9d9 has its CatchHandler @ 001e1bd0 */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001df9ef to 001df9f3 has its CatchHandler @ 001e1bcb */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0x42a00000,0x43e80000);
        sys::gfx::GfxSprite::SetMask(pGVar5,0x9f,0xd0,0x60,0x10);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        local_20[0] = pGVar5;
                    /* try { // try from 001dfa7a to 001dfa7e has its CatchHandler @ 001e1bb5 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_20);
        FUN_002a5b70(&local_24,"gfx/bordersheet",&local_27);
                    /* try { // try from 001dfabe to 001dfac2 has its CatchHandler @ 001e1ba5 */
        FUN_002a5b70((Ref<sys::gfx::GfxSprite> *)local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001dfaca to 001dface has its CatchHandler @ 001e1ba0 */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001dfae4 to 001dfae8 has its CatchHandler @ 001e1b9b */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0x43300000,0x43e80000);
        sys::gfx::GfxSprite::SetMask(pGVar5,0x70,0xf0,0x90,0x10);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        local_20[0] = pGVar5;
                    /* try { // try from 001dfb6f to 001dfb73 has its CatchHandler @ 001e1b85 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_20);
        FUN_002a5b70(&local_24,"gfx/bordersheet",&local_27);
                    /* try { // try from 001dfbb3 to 001dfbb7 has its CatchHandler @ 001e1b75 */
        FUN_002a5b70((Ref<sys::gfx::GfxSprite> *)local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001dfbbf to 001dfbc3 has its CatchHandler @ 001e1b70 */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001dfbd9 to 001dfbdd has its CatchHandler @ 001e1b6b */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0x43780000,0);
        sys::gfx::GfxSprite::SetMask(pGVar5,0xb8,0x28,0x48,0x40);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        local_20[0] = pGVar5;
                    /* try { // try from 001dfc64 to 001dfc68 has its CatchHandler @ 001e1b55 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_20);
        FUN_002a5b70(&local_24,"gfx/bordersheet",&local_27);
                    /* try { // try from 001dfca8 to 001dfcac has its CatchHandler @ 001e1b45 */
        FUN_002a5b70((Ref<sys::gfx::GfxSprite> *)local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001dfcb4 to 001dfcb8 has its CatchHandler @ 001e1b40 */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001dfcce to 001dfcd2 has its CatchHandler @ 001e1b3b */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0x43980000,0x42800000);
        sys::gfx::GfxSprite::SetMask(pGVar5,0xa0,0x28,0x10,0x80);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        local_20[0] = pGVar5;
                    /* try { // try from 001dfd59 to 001dfd5d has its CatchHandler @ 001e1b25 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_20);
        FUN_002a5b70(&local_24,"gfx/bordersheet",&local_27);
                    /* try { // try from 001dfd9d to 001dfda1 has its CatchHandler @ 001e1b15 */
        FUN_002a5b70((Ref<sys::gfx::GfxSprite> *)local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001dfda9 to 001dfdad has its CatchHandler @ 001e1b10 */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001dfdc3 to 001dfdc7 has its CatchHandler @ 001e1b0b */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0x43960000,0x43400000);
        sys::gfx::GfxSprite::SetMask(pGVar5,0x7c,0x28,0x14,0x80);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        local_20[0] = pGVar5;
                    /* try { // try from 001dfe4e to 001dfe52 has its CatchHandler @ 001e1af5 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_20);
        FUN_002a5b70(&local_24,"gfx/bordersheet",&local_27);
                    /* try { // try from 001dfe92 to 001dfe96 has its CatchHandler @ 001e1ae5 */
        FUN_002a5b70((Ref<sys::gfx::GfxSprite> *)local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001dfe9e to 001dfea2 has its CatchHandler @ 001e1ae0 */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001dfeb8 to 001dfebc has its CatchHandler @ 001e1adb */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0x43960000,0x43a00000);
        sys::gfx::GfxSprite::SetMask(pGVar5,0x5c,0x28,0x14,0x90);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        local_20[0] = pGVar5;
                    /* try { // try from 001dff43 to 001dff47 has its CatchHandler @ 001e1ac5 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
      }
      else {
        FUN_002a5b70(&local_24,"gfx/bordersheetPOTD",&local_27);
                    /* try { // try from 001de94f to 001de953 has its CatchHandler @ 001e1ed5 */
        FUN_002a5b70(local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001de95b to 001de95f has its CatchHandler @ 001e1ed0 */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001de975 to 001de979 has its CatchHandler @ 001e1ecb */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0,0);
        sys::gfx::GfxSprite::SetMask(pGVar5,0,0,0xfb,0x22);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        pvVar1 = (vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>
                  *)(this + 0x4c);
        local_20[0] = pGVar5;
                    /* try { // try from 001de9f9 to 001de9fd has its CatchHandler @ 001e1eb5 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_20);
        FUN_002a5b70(&local_24,"gfx/bordersheetPOTD",&local_27);
                    /* try { // try from 001dea3d to 001dea41 has its CatchHandler @ 001e1ea5 */
        FUN_002a5b70((Ref<sys::gfx::GfxSprite> *)local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001dea49 to 001dea4d has its CatchHandler @ 001e1ea0 */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001dea63 to 001dea67 has its CatchHandler @ 001e1e9b */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0,0x42080000);
        sys::gfx::GfxSprite::SetMask(pGVar5,0,0x26,0x11,0x7c);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        local_20[0] = pGVar5;
                    /* try { // try from 001deaee to 001deaf2 has its CatchHandler @ 001e1e85 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_20);
        FUN_002a5b70(&local_24,"gfx/bordersheetPOTD",&local_27);
                    /* try { // try from 001deb32 to 001deb36 has its CatchHandler @ 001e1e75 */
        FUN_002a5b70((Ref<sys::gfx::GfxSprite> *)local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001deb3e to 001deb42 has its CatchHandler @ 001e1e70 */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001deb58 to 001deb5c has its CatchHandler @ 001e1e6b */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0,0x431e0000);
        sys::gfx::GfxSprite::SetMask(pGVar5,0x17,0x2d,0x10,0x6e);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        local_20[0] = pGVar5;
                    /* try { // try from 001debe3 to 001debe7 has its CatchHandler @ 001e1e55 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_20);
        FUN_002a5b70(&local_24,"gfx/bordersheetPOTD",&local_27);
                    /* try { // try from 001dec27 to 001dec2b has its CatchHandler @ 001e1e45 */
        FUN_002a5b70((Ref<sys::gfx::GfxSprite> *)local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001dec33 to 001dec37 has its CatchHandler @ 001e1e40 */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001dec4d to 001dec51 has its CatchHandler @ 001e1e3b */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0,0x43860000);
        sys::gfx::GfxSprite::SetMask(pGVar5,0x2b,0x37,0x10,0x5b);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        local_20[0] = pGVar5;
                    /* try { // try from 001decd8 to 001decdc has its CatchHandler @ 001e1e25 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_20);
        FUN_002a5b70(&local_24,"gfx/bordersheetPOTD",&local_27);
                    /* try { // try from 001ded1c to 001ded20 has its CatchHandler @ 001e1e15 */
        FUN_002a5b70((Ref<sys::gfx::GfxSprite> *)local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001ded28 to 001ded2c has its CatchHandler @ 001e1e10 */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001ded42 to 001ded46 has its CatchHandler @ 001e1e0b */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0,0x43b38000);
        sys::gfx::GfxSprite::SetMask(pGVar5,0,0xa6,0x59,0x5a);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        local_20[0] = pGVar5;
                    /* try { // try from 001dedcd to 001dedd1 has its CatchHandler @ 001e1df5 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_20);
        FUN_002a5b70(&local_24,"gfx/bordersheetPOTD",&local_27);
                    /* try { // try from 001dee11 to 001dee15 has its CatchHandler @ 001e1de5 */
        FUN_002a5b70((Ref<sys::gfx::GfxSprite> *)local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001dee1d to 001dee21 has its CatchHandler @ 001e1de0 */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001dee37 to 001dee3b has its CatchHandler @ 001e1ddb */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0x42b20000,0x43d18000);
        sys::gfx::GfxSprite::SetMask(pGVar5,0x9e,199,0x62,0xd);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        local_20[0] = pGVar5;
                    /* try { // try from 001deec2 to 001deec6 has its CatchHandler @ 001e1dc5 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_20);
        FUN_002a5b70(&local_24,"gfx/bordersheetPOTD",&local_27);
                    /* try { // try from 001def06 to 001def0a has its CatchHandler @ 001e1db5 */
        FUN_002a5b70((Ref<sys::gfx::GfxSprite> *)local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001def12 to 001def16 has its CatchHandler @ 001e1db0 */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001def2c to 001def30 has its CatchHandler @ 001e1dab */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0x433b0000,0x43c58000);
        sys::gfx::GfxSprite::SetMask(pGVar5,0x7b,0xd8,0x85,0x25);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        local_20[0] = pGVar5;
                    /* try { // try from 001defb7 to 001defbb has its CatchHandler @ 001e1d95 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_20);
        FUN_002a5b70(&local_24,"gfx/bordersheetPOTD",&local_27);
                    /* try { // try from 001deffb to 001defff has its CatchHandler @ 001e1d85 */
        FUN_002a5b70((Ref<sys::gfx::GfxSprite> *)local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001df007 to 001df00b has its CatchHandler @ 001e1d80 */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001df021 to 001df025 has its CatchHandler @ 001e1d7b */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0x437b0000,0);
        sys::gfx::GfxSprite::SetMask(pGVar5,0xbb,0x24,0x45,0x43);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        local_20[0] = pGVar5;
                    /* try { // try from 001df0ac to 001df0b0 has its CatchHandler @ 001e1d65 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_20);
        FUN_002a5b70(&local_24,"gfx/bordersheetPOTD",&local_27);
                    /* try { // try from 001df0f0 to 001df0f4 has its CatchHandler @ 001e1d55 */
        FUN_002a5b70((Ref<sys::gfx::GfxSprite> *)local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001df0fc to 001df100 has its CatchHandler @ 001e1d50 */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001df116 to 001df11a has its CatchHandler @ 001e1d4b */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0x43990000,0x42860000);
        sys::gfx::GfxSprite::SetMask(pGVar5,0x45,0x26,0xe,0x74);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        local_20[0] = pGVar5;
                    /* try { // try from 001df1a1 to 001df1a5 has its CatchHandler @ 001e1d35 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_20);
        FUN_002a5b70(&local_24,"gfx/bordersheetPOTD",&local_27);
                    /* try { // try from 001df1e5 to 001df1e9 has its CatchHandler @ 001e1d25 */
        FUN_002a5b70((Ref<sys::gfx::GfxSprite> *)local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001df1f1 to 001df1f5 has its CatchHandler @ 001e1d20 */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001df20b to 001df20f has its CatchHandler @ 001e1d1b */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0x439b0000,0x43370000);
        sys::gfx::GfxSprite::SetMask(pGVar5,0x67,0x26,10,100);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        local_20[0] = pGVar5;
                    /* try { // try from 001df296 to 001df29a has its CatchHandler @ 001e1d05 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_20);
        FUN_002a5b70(&local_24,"gfx/bordersheetPOTD",&local_27);
                    /* try { // try from 001df2da to 001df2de has its CatchHandler @ 001e1cf5 */
        FUN_002a5b70((Ref<sys::gfx::GfxSprite> *)local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001df2e6 to 001df2ea has its CatchHandler @ 001e1cf0 */
        pGVar5 = operator_new(0xe0);
                    /* try { // try from 001df300 to 001df304 has its CatchHandler @ 001e1ceb */
        sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_24,(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_25);
        FUN_002a3b60(local_24 + -0xc,local_20);
        (**(code **)(*(int *)pGVar5 + 8))(pGVar5,0x43960000,0x438d8000);
        sys::gfx::GfxSprite::SetMask(pGVar5,0x7f,0x26,0x14,0x70);
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
        local_20[0] = pGVar5;
                    /* try { // try from 001df38b to 001df38f has its CatchHandler @ 001e1cd5 */
        std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
        push_back(pvVar1,(Ref *)local_20);
      }
    }
  }
  sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)local_20);
  iVar4 = *(int *)(this + 0x4c);
  if ((uint)(*(int *)(this + 0x50) - iVar4) >> 2 == 0) {
    return;
  }
  uVar6 = 0;
  do {
    piVar2 = *(int **)(iVar4 + uVar6 * 4);
    uVar6 = uVar6 + 1;
    (**(code **)(*piVar2 + 0xc))(piVar2,param_1);
    iVar4 = *(int *)(this + 0x4c);
  } while (uVar6 < (uint)(*(int *)(this + 0x50) - iVar4 >> 2));
  return;
}



/* 0x001d1f30 game::LevelContext::setupUIItem */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::LevelContext::setupUIItem(rootMenu&, menuSprite*&, char const*,
   std::vector<sys::Ref<sys::gfx::GfxSprite>, std::allocator<sys::Ref<sys::gfx::GfxSprite> > >&,
   int, bool, float, float, unsigned char, unsigned char, unsigned char, unsigned char) */

rootMenu *
game::LevelContext::setupUIItem
          (rootMenu *param_1,menuSprite **param_2,char *param_3,vector *param_4,int param_5,
          bool param_6,float param_7,float param_8,uchar param_9,uchar param_10,uchar param_11,
          uchar param_12)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  GfxSprite *this;
  undefined3 in_stack_00000019;
  undefined3 in_stack_00000025;
  undefined3 in_stack_00000029;
  undefined1 in_stack_00000034;
  undefined1 in_stack_00000038;
  undefined1 local_22;
  undefined1 local_21;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1e1f39;
  if (param_5 != 0) {
    findSpriteData((LevelContext *)param_2,(rootMenu *)param_3,(char *)param_5,
                   (menuSprite **)param_4);
  }
  FUN_002a5b70(local_20,&DAT_002ba850,&local_22);
                    /* try { // try from 001e1fc8 to 001e1fcc has its CatchHandler @ 001e21a6 */
  this = operator_new(0xe0);
                    /* try { // try from 001e1fe1 to 001e1fe5 has its CatchHandler @ 001e21d9 */
  sys::gfx::GfxSprite::GfxSprite(this,*(string **)param_4,(string *)local_20);
  *(GfxSprite **)param_1 = this;
  if (this != (GfxSprite *)0x0) {
    *(int *)(this + 4) = *(int *)(this + 4) + 1;
  }
  FUN_002a3b60(local_20[0] + -0xc,&local_21);
  iVar1 = *(int *)param_4;
                    /* try { // try from 001e202f to 001e21a3 has its CatchHandler @ 001e21c7 */
  sys::gfx::GfxSprite::SetMask
            (*(GfxSprite **)param_1,*(int *)(iVar1 + 0x10),*(int *)(iVar1 + 0x14),
             *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10),
             *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14));
  iVar1 = *(int *)param_4;
  piVar2 = *(int **)param_1;
  iVar3 = *(int *)(iVar1 + 0x28);
  if (iVar3 == 0) {
    iVar3 = *(int *)(iVar1 + 0x18);
    iVar4 = *(int *)(iVar1 + 0x1c);
    iVar5 = *(int *)(iVar1 + 0x10);
    iVar6 = *(int *)(iVar1 + 0x14);
    *(undefined1 *)((int)piVar2 + 0x4d) = 1;
    piVar2[0x2a] = (int)(float)(iVar3 - iVar5);
    piVar2[0x2b] = (int)(float)(iVar4 - iVar6);
  }
  else {
    iVar4 = *(int *)(iVar1 + 0x2c);
    *(undefined1 *)((int)piVar2 + 0x4d) = 1;
    piVar2[0x2b] = (int)(float)iVar4;
    piVar2[0x2a] = (int)(float)iVar3;
  }
  (**(code **)(*piVar2 + 8))(piVar2,(float)*(int *)(iVar1 + 0x20),(float)*(int *)(iVar1 + 0x24));
  piVar2 = *(int **)param_1;
  iVar1 = *(int *)(*(int *)param_4 + 8);
  *(undefined1 *)((int)piVar2 + 0x4d) = 1;
  piVar2[0x1a] = (int)((float)iVar1 * 3.1415927 * 0.0055555557);
  (**(code **)(*piVar2 + 0xc))(piVar2,(float)(int)param_7);
  (**(code **)(**(int **)param_1 + 0x10))(*(int **)param_1,(uint)param_8 & 0xff);
  (**(code **)(**(int **)param_1 + 0x28))(*(int **)param_1,_param_9,_param_10);
  (**(code **)(**(int **)param_1 + 0x14))
            (*(int **)param_1,param_11,param_12,in_stack_00000034,in_stack_00000038);
  piVar2 = *(int **)(_param_6 + 4);
  if (piVar2 == *(int **)(_param_6 + 8)) {
    std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
    _M_insert_aux(_param_6,piVar2,param_1);
  }
  else {
    if (piVar2 != (int *)0x0) {
      iVar1 = *(int *)param_1;
      *piVar2 = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
    }
    *(int **)(_param_6 + 4) = piVar2 + 1;
  }
  return param_1;
}



/* 0x001d21f0 game::LevelContext::setupPrevNextButtons */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::LevelContext::setupPrevNextButtons(int) */

void __thiscall game::LevelContext::setupPrevNextButtons(LevelContext *this,int param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  PersistentData *this_00;
  int iVar4;
  StoreBase *this_01;
  undefined1 local_22;
  undefined1 local_21;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1e21f9;
  FUN_002a5b70((string *)local_20,"buyNextLevel",&local_22);
                    /* try { // try from 001e2236 to 001e223a has its CatchHandler @ 001e2692 */
  piVar3 = (int *)sys::menu::EntityMenu::getElementByName
                            (*(EntityMenu **)(this + 0xf8),(string *)local_20);
  FUN_002a3b60(local_20[0] + -0xc,&local_21);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0xc))(piVar3,0);
    (**(code **)(*piVar3 + 8))(piVar3,0);
  }
  if ((param_1 != 0) ||
     (**(float **)(this + 0x6c) < *(float *)(*(int *)(this + 0xc) + 4) ||
      **(float **)(this + 0x6c) == *(float *)(*(int *)(this + 0xc) + 4))) {
    iVar1 = *(int *)(this + 0xf4);
    iVar4 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    piVar3 = (int *)(iVar4 + 0x98);
    if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
      piVar3 = (int *)(iVar4 + 0x8c);
    }
    if (iVar1 != (piVar3[1] - *piVar3 >> 2) * -0x45d1745d + -2) {
      iVar1 = *(int *)(this + 0xf4);
      this_00 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
      cVar2 = PersistentData::IsLevelUnlocked(this_00,iVar1 + 1);
      if (cVar2 != '\0') {
        FUN_002a5b70((string *)local_20,"buyNextLevel",&local_22);
                    /* try { // try from 001e249b to 001e249f has its CatchHandler @ 001e2694 */
        piVar3 = (int *)sys::menu::EntityMenu::getElementByName
                                  (*(EntityMenu **)(this + 0xf8),(string *)local_20);
        FUN_002a3b60(local_20[0] + -0xc,&local_21);
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0xc))(piVar3,0);
          (**(code **)(*piVar3 + 8))(piVar3,0);
        }
        goto joined_r0x001e24e3;
      }
    }
  }
  FUN_002a5b70((string *)local_20,"nextLevel",&local_22);
                    /* try { // try from 001e22bf to 001e22c3 has its CatchHandler @ 001e2686 */
  piVar3 = (int *)sys::menu::EntityMenu::getElementByName
                            (*(EntityMenu **)(this + 0xf8),(string *)local_20);
  FUN_002a3b60(local_20[0] + -0xc,&local_21);
  (**(code **)(*piVar3 + 0xc))(piVar3,0);
  (**(code **)(*piVar3 + 8))(piVar3,0);
  FUN_002a5b70((string *)local_20,"buyGameButton",&local_22);
                    /* try { // try from 001e2328 to 001e232c has its CatchHandler @ 001e2684 */
  piVar3 = (int *)sys::menu::EntityMenu::getElementByName
                            (*(EntityMenu **)(this + 0xf8),(string *)local_20);
  FUN_002a3b60(local_20[0] + -0xc,&local_21);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0xc))(piVar3,0);
    (**(code **)(*piVar3 + 8))(piVar3,0);
  }
  if ((*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x32) == '\0') &&
     ((param_1 != 0 || (**(float **)(this + 0x6c) <= *(float *)(*(int *)(this + 0xc) + 4))))) {
    iVar1 = *(int *)(this + 0xf4);
    iVar4 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    piVar3 = (int *)(iVar4 + 0x98);
    if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
      piVar3 = (int *)(iVar4 + 0x8c);
    }
    if (iVar1 != (piVar3[1] - *piVar3 >> 2) * -0x45d1745d + -2) {
      iVar1 = *(int *)(this + 0xf4);
      FUN_002a5b70(local_20,"levels",&local_22);
                    /* try { // try from 001e257a to 001e2595 has its CatchHandler @ 001e267d */
      this_01 = (StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr();
      cVar2 = store::StoreBase::HaveItem(this_01,(string *)local_20,iVar1 + 1);
      FUN_002a3b60(local_20[0] + -0xc,&local_21);
      if (cVar2 == '\0') {
        FUN_002a5b70((string *)local_20,"buyNextLevel",&local_22);
                    /* try { // try from 001e2653 to 001e2657 has its CatchHandler @ 001e267b */
        piVar3 = (int *)sys::menu::EntityMenu::getElementByName
                                  (*(EntityMenu **)(this + 0xf8),(string *)local_20);
      }
      else {
        FUN_002a5b70((string *)local_20,"nextLevel",&local_22);
                    /* try { // try from 001e25e0 to 001e25e4 has its CatchHandler @ 001e265a */
        piVar3 = (int *)sys::menu::EntityMenu::getElementByName
                                  (*(EntityMenu **)(this + 0xf8),(string *)local_20);
      }
      FUN_002a3b60(local_20[0] + -0xc,&local_21);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0xc))(piVar3,1);
        (**(code **)(*piVar3 + 8))(piVar3,1);
      }
    }
  }
joined_r0x001e24e3:
  if (((param_1 != 0) ||
      (**(float **)(this + 0x6c) < *(float *)(*(int *)(this + 0xc) + 4) ||
       **(float **)(this + 0x6c) == *(float *)(*(int *)(this + 0xc) + 4))) &&
     (*(int *)(this + 0xf4) != 0)) {
    return;
  }
  FUN_002a5b70((string *)local_20,"prevLevel",&local_22);
                    /* try { // try from 001e23c3 to 001e23c7 has its CatchHandler @ 001e2682 */
  piVar3 = (int *)sys::menu::EntityMenu::getElementByName
                            (*(EntityMenu **)(this + 0xf8),(string *)local_20);
  FUN_002a3b60(local_20[0] + -0xc,&local_21);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0xc))(piVar3,0);
    (**(code **)(*piVar3 + 8))(piVar3,0);
  }
  return;
}



/* 0x001d26a0 game::LevelContext::tick */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* game::LevelContext::tick(float) */

void __thiscall game::LevelContext::tick(LevelContext *this,float param_1)

{
  int *piVar1;
  float *pfVar2;
  undefined4 uVar3;
  code *pcVar4;
  GfxSprite *this_00;
  int *piVar5;
  undefined *puVar6;
  bool bVar7;
  uint *puVar8;
  char cVar9;
  byte bVar10;
  int iVar11;
  EntityMenu *this_01;
  int iVar12;
  int *piVar13;
  undefined4 uVar14;
  void *pvVar15;
  size_t sVar16;
  Level *this_02;
  int iVar17;
  char *pcVar18;
  int *piVar19;
  Level LVar20;
  uint uVar21;
  uint *puVar22;
  uint uVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  MsgReceiver *this_03;
  uint uVar26;
  float fVar27;
  double dVar28;
  float fVar29;
  double dVar30;
  float fVar31;
  undefined1 auStack_3e0 [128];
  int local_334;
  int local_330;
  float local_32c;
  float local_328;
  float local_324;
  int local_320;
  int *local_318;
  undefined4 local_314;
  undefined4 local_310;
  int local_300;
  undefined1 *local_2fc;
  int local_2f8;
  int local_2f4;
  int local_2f0 [2];
  code *local_2e8;
  undefined4 local_2e4;
  int local_2e0 [2];
  undefined1 local_2d8 [4];
  undefined1 local_2d4 [180];
  LevelContext *local_220;
  code *local_21c;
  undefined4 local_218;
  undefined1 local_214 [180];
  undefined **local_160;
  undefined4 local_15c;
  undefined **local_158;
  undefined **local_154 [2];
  uint auStack_14c [7];
  undefined *local_130;
  undefined **local_12c;
  undefined1 local_a0 [128];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x1e26ab;
  puVar22 = (uint *)(auStack_3e0 + 0x84);
  local_20 = ___stack_chk_guard;
  if ((((this[0x10a] != (LevelContext)0x0) && (this[0x108] == (LevelContext)0x0)) &&
      (iVar11 = *(int *)(this + 0xc), *(char *)(iVar11 + 0x10) == '\0')) &&
     ((*(int *)(this + 0xec) == 0 &&
      (puVar24 = *(undefined4 **)(iVar11 + 0x54), puVar24 != *(undefined4 **)(iVar11 + 0x58))))) {
    do {
      cVar9 = sys::audio::Sound::IsPlaying((Sound *)*puVar24);
      if (cVar9 != '\0') {
        sys::audio::Sound::Pause((Sound *)*puVar24,true);
      }
      puVar24 = puVar24 + 1;
    } while (puVar24 != *(undefined4 **)(*(int *)(this + 0xc) + 0x58));
  }
  if (this[0x1bb] != (LevelContext)0x0) {
    if (*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x44) == 3) {
      *(undefined4 *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x44) = 0;
      pcVar4 = *(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x54);
      FUN_002a5b70();
                    /* try { // try from 001e494b to 001e494f has its CatchHandler @ 001e6755 */
      FUN_002a5b70();
                    /* try { // try from 001e4965 to 001e4985 has its CatchHandler @ 001e6750 */
      sys::localization::LocalizationManager::getText
                (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::_instance,
                 "POTD_RATEGAME_FAIL");
      FUN_002a5b70();
                    /* try { // try from 001e49b5 to 001e49b6 has its CatchHandler @ 001e64f3 */
      (*pcVar4)();
    }
    else {
      if (*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x44) != 4) goto LAB_001e2706;
      *(undefined4 *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x44) = 0;
      pcVar4 = *(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x54);
      FUN_002a5b70();
                    /* try { // try from 001e4a7b to 001e4a7f has its CatchHandler @ 001e6428 */
      FUN_002a5b70();
                    /* try { // try from 001e4a95 to 001e4ab5 has its CatchHandler @ 001e63f6 */
      sys::localization::LocalizationManager::getText
                (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::_instance,
                 "POTD_RATEGAME_SUCCESS");
      FUN_002a5b70();
                    /* try { // try from 001e4ae5 to 001e4ae6 has its CatchHandler @ 001e66b5 */
      (*pcVar4)();
    }
    FUN_002a3b60();
    FUN_002a3b60();
    FUN_002a3b60();
    this[0x1bb] = (LevelContext)0x0;
  }
LAB_001e2706:
  if (this[0x120] != (LevelContext)0x0) {
    local_158 = *(undefined ***)(this + 0xf4);
    this[0x120] = (LevelContext)0x0;
    local_160 = &PTR__MsgLoadLevel_0033e170;
    local_154[1] = *(undefined ***)(*(int *)(this + 0xc) + 4);
    local_15c = 0;
    this_03 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
    local_154[0] = (undefined **)CONCAT13(local_154[0]._3_1_,1);
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric(this_03,(MsgBase *)&local_160,Msg<sys::msg::MsgLoadLevel>::myid);
    goto LAB_001e3b40;
  }
  if (this[0x121] != (LevelContext)0x0) {
    this[0x121] = (LevelContext)0x0;
    (**(code **)(**(int **)(this + 0x20) + 0x10))();
    (**(code **)(**(int **)(this + 0x24) + 0x10))();
    setupRatingsMenu(this);
    setupMedalsAndWickMan(this,1);
    setupPrevNextButtons(this,1);
  }
  SingletonStatic<PersistentData>::_GetHiddenPtr();
  cVar9 = PersistentData::dragControls();
  if (cVar9 == '\0') {
LAB_001e2735:
    if (*(float *)(this + 0xe8) != 0.0) {
      fVar29 = param_1 * 3.1415927 * *(float *)(this + 0xe8);
      *(float *)(this + 0x78) = *(float *)(this + 0x78) + fVar29;
      *(float *)(this + 0x1e8) = fVar29 + *(float *)(this + 0x1e8);
    }
  }
  else {
    SingletonStatic<PersistentData>::_GetHiddenPtr();
    cVar9 = PersistentData::dragControls();
    if ((cVar9 != '\0') && (*(char *)(*(int *)(this + 0xc) + 0x11) == '\0')) goto LAB_001e2735;
  }
  SingletonStatic<PersistentData>::_GetHiddenPtr();
  cVar9 = PersistentData::dragControls();
  if ((cVar9 != '\0') && (*(char *)(*(int *)(this + 0xc) + 0x11) == '\0')) {
    fVar29 = *(float *)(this + 0x78);
    *(float *)(this + 0x78) =
         (fVar29 - *(float *)(this + 0x1e8)) * 0.128 +
         (*(float *)(this + 0x1e8) - fVar29) * 0.48000002 + fVar29;
  }
  iVar11 = Singleton<Game>::_GetHiddenPtr()::_instance;
  if (this[0x10b] == (LevelContext)0x0) {
    if (this[0x158] == (LevelContext)0x0) {
      fVar29 = *(float *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x3c) - param_1 * 32.0;
      if (fVar29 <= 32.0) {
        fVar29 = 32.0;
      }
      *(float *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x3c) = fVar29;
    }
    else {
      fVar29 = param_1 * 32.0 + *(float *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x3c);
      if (64.0 <= fVar29) {
        fVar29 = 64.0;
      }
      *(float *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x3c) = fVar29;
    }
  }
  iVar12 = *(int *)(this + 0xec);
  *(undefined4 *)(iVar11 + 0x20) = *(undefined4 *)(this + 0x78);
  if ((((iVar12 == 0) && (cVar9 = isLevelComplete(this), cVar9 == '\0')) &&
      (this[0x10a] == (LevelContext)0x0)) && (*(char *)(*(int *)(this + 0xc) + 0x11) == '\0')) {
    (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0xa4))();
  }
  else {
    (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0xa4))();
  }
  if (this[0x10b] == (LevelContext)0x0) {
    fVar29 = **(float **)(this + 0x6c);
    fVar27 = *(float *)(*(int *)(this + 0xc) + 4);
    if (*(float *)(*(int *)(this + 0xc) + 4) < fVar29) {
LAB_001e2e63:
      fVar29 = fVar27;
      piVar13 = (int *)**(undefined4 **)(this + 0x34);
      if ((char)piVar13[0x17] != '\0') goto LAB_001e2aa2;
    }
    else {
      piVar13 = (int *)**(int **)(this + 0x34);
      if ((char)piVar13[0x17] == '\0') {
        (**(code **)(*piVar13 + 0x10))();
        (**(code **)(*(int *)**(undefined4 **)(this + 0x40) + 0x10))();
        sys::audio::Sound::Play("audio/sfx/bronze_medal.wav",1.0);
        fVar27 = fVar29;
        goto LAB_001e2e63;
      }
LAB_001e2aa2:
      if ((float)piVar13[0x24] != 1.0) {
        (**(code **)(*piVar13 + 0x14))();
        (**(code **)(*(int *)**(undefined4 **)(this + 0x34) + 0x28))();
      }
    }
    sys::gfx::GfxSprite::SetMask
              ((GfxSprite *)**(undefined4 **)(this + 0x28),*(int *)(this + 0x16c),
               *(int *)(this + 0x170),(int)((float)*(int *)(this + 0x184) * 0.01 * fVar29),
               *(int *)(this + 0x188));
    fVar29 = *(float *)(*(int *)(this + 0x6c) + 4);
    fVar27 = *(float *)(*(int *)(this + 0xc) + 4);
    if (*(float *)(*(int *)(this + 0xc) + 4) < fVar29) {
LAB_001e2ec4:
      fVar29 = fVar27;
      piVar13 = *(int **)(*(int *)(this + 0x34) + 4);
      if ((char)piVar13[0x17] != '\0') goto LAB_001e2bc3;
    }
    else {
      piVar13 = *(int **)(*(int *)(this + 0x34) + 4);
      if ((char)piVar13[0x17] == '\0') {
        (**(code **)(*piVar13 + 0x10))();
        (**(code **)(**(int **)(*(int *)(this + 0x40) + 4) + 0x10))();
        sys::audio::Sound::Play("audio/sfx/silver_medal.wav",1.0);
        fVar27 = fVar29;
        goto LAB_001e2ec4;
      }
LAB_001e2bc3:
      if ((float)piVar13[0x24] != 1.0) {
        (**(code **)(*piVar13 + 0x14))();
        (**(code **)(**(int **)(*(int *)(this + 0x34) + 4) + 0x28))();
      }
    }
    sys::gfx::GfxSprite::SetMask
              (*(GfxSprite **)(*(int *)(this + 0x28) + 4),*(int *)(this + 0x16c),
               *(int *)(this + 0x188) + *(int *)(this + 0x170),
               (int)((float)*(int *)(this + 0x184) * 0.01 * fVar29),*(int *)(this + 0x188));
    if (*(float *)(*(int *)(this + 0xc) + 4) < *(float *)(*(int *)(this + 0x6c) + 8)) {
LAB_001e2d17:
      piVar13 = *(int **)(*(int *)(this + 0x34) + 8);
      if ((char)piVar13[0x17] != '\0') goto LAB_001e4840;
    }
    else {
      piVar13 = *(int **)(*(int *)(this + 0x34) + 8);
      if ((char)piVar13[0x17] == '\0') {
        (**(code **)(*piVar13 + 0x10))();
        (**(code **)(**(int **)(*(int *)(this + 0x40) + 8) + 0x10))();
        sys::audio::Sound::Play("audio/sfx/gold_medal.wav",1.0);
        goto LAB_001e2d17;
      }
LAB_001e4840:
      if ((float)piVar13[0x24] != 1.0) {
        (**(code **)(*piVar13 + 0x14))();
        (**(code **)(**(int **)(*(int *)(this + 0x34) + 8) + 0x28))();
      }
    }
    sys::gfx::GfxSprite::SetMask
              (*(GfxSprite **)(*(int *)(this + 0x28) + 8),*(int *)(this + 0x16c),
               *(int *)(this + 0x170) + *(int *)(this + 0x188) * 2,
               (int)((float)*(int *)(this + 0x184) * *(float *)(*(int *)(this + 0xc) + 4) * 0.01),
               *(int *)(this + 0x188));
    if (this[0x109] == (LevelContext)0x0) {
      uVar23 = *(uint *)(this + 0xf4);
      iVar11 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      if ((uVar23 < (uint)(*(int *)(iVar11 + 0x38) - *(int *)(iVar11 + 0x34) >> 3)) &&
         (*(float *)(*(int *)(iVar11 + 0x34) + uVar23 * 8) != 0.0)) {
        uVar23 = *(uint *)(this + 0xf4);
        fVar29 = *(float *)(*(int *)(this + 0xc) + 4);
        iVar11 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        fVar27 = 0.0;
        if (uVar23 < (uint)(*(int *)(iVar11 + 0x38) - *(int *)(iVar11 + 0x34) >> 3)) {
          fVar27 = *(float *)(*(int *)(iVar11 + 0x34) + uVar23 * 8);
        }
        if (fVar27 < fVar29) {
          this[0x109] = (LevelContext)0x1;
          sys::audio::Sound::Play("audio/sfx/new_highscore.wav",1.0);
        }
      }
    }
  }
  else if (*(int *)(this + 0xec) == 0) {
    if (*(float *)(this + 0x114) == -1.0) {
      iVar11 = *(int *)(this + 0xf4);
      iVar12 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      piVar13 = (int *)(iVar12 + 0x98);
      if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
        piVar13 = (int *)(iVar12 + 0x8c);
      }
      *(undefined4 *)(this + 0x114) = *(undefined4 *)(iVar11 * 0x2c + *piVar13 + 0x18);
    }
    else if ((this[0x10a] == (LevelContext)0x0) && (*(char *)(*(int *)(this + 0xc) + 0x10) == '\0'))
    {
      fVar29 = *(float *)(this + 0x114) - param_1;
      if (fVar29 < 0.0) {
        *(undefined4 *)(this + 0x114) = 0;
        fVar29 = 0.0;
      }
      else {
        *(float *)(this + 0x114) = fVar29;
      }
      iVar11 = *(int *)(this + 0xf4);
      iVar12 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      piVar13 = (int *)(iVar12 + 0x98);
      if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
        piVar13 = (int *)(iVar12 + 0x8c);
      }
      sys::gfx::GfxSprite::SetMask
                ((GfxSprite *)**(undefined4 **)(this + 0x28),*(int *)(this + 0x16c),
                 *(int *)(this + 0x170),
                 (int)((fVar29 / *(float *)(iVar11 * 0x2c + *piVar13 + 0x18)) *
                      (float)*(int *)(this + 0x184)),*(int *)(this + 0x188));
    }
  }
  if (*(EntityMenu **)(this + 0xf8) != (EntityMenu *)0x0) {
    sys::menu::EntityMenu::tick(*(EntityMenu **)(this + 0xf8),param_1);
  }
  if (this[0x10a] == (LevelContext)0x0) {
    this_02 = *(Level **)(this + 0xc);
    if (this_02[0x10] == (Level)0x0) {
      if ((this[0x10b] != (LevelContext)0x0) || (this[0x108] != (LevelContext)0x0)) {
        LVar20 = (Level)0x0;
        goto joined_r0x001e450a;
      }
      if (this[0x158] == (LevelContext)0x0) goto LAB_001e289a;
      iVar11 = *(int *)(this + 0x104);
      if (iVar11 == 0) {
        *(undefined4 *)(this + 0x104) = 1;
        if ((uint)(*(int *)(this + 0x50) - (int)*(undefined4 **)(this + 0x4c)) >> 2 == 0) {
          *(undefined4 *)(this + 0x11c) = 0;
          LVar20 = this_02[0x10];
        }
        else {
          bVar10 = (**(code **)(*(int *)**(undefined4 **)(this + 0x4c) + 0x20))();
          this_02 = *(Level **)(this + 0xc);
          *(float *)(this + 0x11c) = (float)bVar10 * 0.0019607844;
          LVar20 = this_02[0x10];
        }
        goto joined_r0x001e450a;
      }
      if (iVar11 == 1) {
        fVar29 = *(float *)(this + 0x11c);
        *(float *)(this + 0x11c) = fVar29 - param_1;
        if (fVar29 - param_1 < 0.0) {
          *(undefined4 *)(this + 0x11c) = 0x3f000000;
          *(undefined4 *)(this + 0x104) = 2;
        }
        else {
          iVar11 = *(int *)(this + 0x4c);
          if ((uint)(*(int *)(this + 0x50) - iVar11) >> 2 != 0) {
            uVar23 = 0;
            do {
              iVar11 = **(int **)(iVar11 + uVar23 * 4);
              pcVar4 = *(code **)(iVar11 + 0x14);
              (**(code **)(iVar11 + 0x24))();
              iVar11 = uVar23 * 4;
              uVar23 = uVar23 + 1;
              (**(code **)(**(int **)(*(int *)(this + 0x4c) + iVar11) + 0x18))();
              (*pcVar4)();
              iVar11 = *(int *)(this + 0x4c);
            } while (uVar23 < (uint)(*(int *)(this + 0x50) - iVar11 >> 2));
            goto LAB_001e2965;
          }
        }
LAB_001e5ffc:
        LVar20 = this_02[0x10];
        goto joined_r0x001e450a;
      }
      if (iVar11 == 2) {
        fVar29 = *(float *)(this + 0x11c);
        *(float *)(this + 0x11c) = fVar29 - param_1;
        if (fVar29 - param_1 < 0.0) {
          *(undefined4 *)(this + 0x11c) = 0x3f000000;
          *(undefined4 *)(this + 0x104) = 1;
        }
        else {
          iVar11 = *(int *)(this + 0x4c);
          if ((uint)(*(int *)(this + 0x50) - iVar11) >> 2 != 0) {
            uVar23 = 0;
            do {
              iVar11 = **(int **)(iVar11 + uVar23 * 4);
              pcVar4 = *(code **)(iVar11 + 0x14);
              (**(code **)(iVar11 + 0x24))();
              iVar11 = uVar23 * 4;
              uVar23 = uVar23 + 1;
              (**(code **)(**(int **)(*(int *)(this + 0x4c) + iVar11) + 0x18))();
              (*pcVar4)();
              iVar11 = *(int *)(this + 0x4c);
            } while (uVar23 < (uint)(*(int *)(this + 0x50) - iVar11 >> 2));
            goto LAB_001e2965;
          }
        }
        goto LAB_001e5ffc;
      }
LAB_001e2974:
      if (*(GfxSprite **)(this + 0x68) != (GfxSprite *)0x0) {
        sys::gfx::GfxSprite::animTick(*(GfxSprite **)(this + 0x68),param_1);
        this_00 = *(GfxSprite **)(this + 0x68);
        if (this_00[0xdc] == (GfxSprite)0x0) {
          if (*(int *)(this_00 + 0xd4) == 0) {
            *(undefined4 *)(this_00 + 0xa8) = 0x42c80000;
            this_00[0x4d] = (GfxSprite)0x1;
            *(undefined4 *)(this_00 + 0xac) = 0x43070000;
            sys::gfx::GfxSprite::playAnim(this_00,1);
            this_02 = *(Level **)(this + 0xc);
            goto LAB_001e4510;
          }
          *(undefined4 *)(this_00 + 0xa8) = 0x43000000;
          this_00[0x4d] = (GfxSprite)0x1;
          *(undefined4 *)(this_00 + 0xac) = 0x42c60000;
          sys::gfx::GfxSprite::playAnim(this_00,0);
        }
      }
      this_02 = *(Level **)(this + 0xc);
    }
    else {
      LVar20 = (Level)0x1;
      if ((this[0x10b] == (LevelContext)0x0) && (this[0x108] == (LevelContext)0x0)) {
LAB_001e289a:
        LVar20 = this_02[0x10];
        if ((uint)(*(int *)(this + 0x50) - (int)*(undefined4 **)(this + 0x4c)) >> 2 != 0) {
          cVar9 = (**(code **)(*(int *)**(undefined4 **)(this + 0x4c) + 0x20))();
          if (cVar9 != -1) {
            iVar11 = *(int *)(this + 0x4c);
            uVar23 = 0;
            if ((uint)(*(int *)(this + 0x50) - iVar11) >> 2 != 0) {
              do {
                iVar11 = **(int **)(iVar11 + uVar23 * 4);
                pcVar4 = *(code **)(iVar11 + 0x14);
                (**(code **)(iVar11 + 0x24))();
                iVar11 = uVar23 * 4;
                uVar23 = uVar23 + 1;
                (**(code **)(**(int **)(*(int *)(this + 0x4c) + iVar11) + 0x18))();
                (*pcVar4)();
                iVar11 = *(int *)(this + 0x4c);
              } while (uVar23 < (uint)(*(int *)(this + 0x50) - iVar11 >> 2));
            }
            *(undefined4 *)(this + 0x104) = 0;
          }
LAB_001e2965:
          this_02 = *(Level **)(this + 0xc);
          LVar20 = this_02[0x10];
        }
      }
joined_r0x001e450a:
      if (LVar20 == (Level)0x0) goto LAB_001e2974;
    }
LAB_001e4510:
    if (*(float *)(this + 0x154) != 0.0) {
      fVar29 = *(float *)(this + 0x154) - param_1;
      if (fVar29 <= 0.0) {
        fVar29 = 0.0;
      }
      *(float *)(this + 0x154) = fVar29;
    }
    Level::tick(this_02,param_1);
    if (*(float *)(this + 0x110) != 0.0) {
      piVar13 = *(int **)(this + 0x5c);
      fVar29 = *(float *)(this + 0x110) - param_1;
      piVar19 = *(int **)(this + 0x58);
      *(float *)(this + 0x110) = fVar29;
      if ((uint)((int)piVar13 - (int)piVar19) >> 2 != 0) {
        uVar23 = 0;
        do {
          pcVar4 = *(code **)(*(int *)piVar19[uVar23] + 0x14);
          (**(code **)(*(int *)piVar19[uVar23] + 0x20))();
          (**(code **)(**(int **)(*(int *)(this + 0x58) + uVar23 * 4) + 0x1c))();
          iVar11 = uVar23 * 4;
          uVar23 = uVar23 + 1;
          (**(code **)(**(int **)(*(int *)(this + 0x58) + iVar11) + 0x18))();
          (*pcVar4)();
          piVar13 = *(int **)(this + 0x5c);
          piVar19 = *(int **)(this + 0x58);
        } while (uVar23 < (uint)((int)piVar13 - (int)piVar19 >> 2));
        fVar29 = *(float *)(this + 0x110);
      }
      if (fVar29 < 0.0) {
        *(undefined4 *)(this + 0x110) = 0;
        if (piVar13 != piVar19) {
          piVar5 = (int *)*piVar19;
          uVar23 = (uint)((int)piVar13 + (-4 - (int)piVar19)) >> 2 & 3;
          if (piVar5 != (int *)0x0) {
            piVar1 = piVar5 + 1;
            *piVar1 = *piVar1 + -1;
            if (*piVar1 == 0) {
              (**(code **)(*piVar5 + 4))();
            }
            *piVar19 = 0;
          }
          local_318 = piVar19 + 1;
          if (local_318 != piVar13) {
            if (uVar23 != 0) {
              if (uVar23 != 1) {
                if (uVar23 != 2) {
                  piVar5 = (int *)*local_318;
                  if (piVar5 != (int *)0x0) {
                    piVar1 = piVar5 + 1;
                    *piVar1 = *piVar1 + -1;
                    if (*piVar1 == 0) {
                      (**(code **)(*piVar5 + 4))();
                    }
                    *local_318 = 0;
                  }
                  local_318 = piVar19 + 2;
                }
                piVar5 = (int *)*local_318;
                if (piVar5 != (int *)0x0) {
                  piVar1 = piVar5 + 1;
                  *piVar1 = *piVar1 + -1;
                  if (*piVar1 == 0) {
                    (**(code **)(*piVar5 + 4))();
                  }
                  *local_318 = 0;
                }
                local_318 = local_318 + 1;
              }
              piVar5 = (int *)*local_318;
              if (piVar5 != (int *)0x0) {
                piVar1 = piVar5 + 1;
                *piVar1 = *piVar1 + -1;
                if (*piVar1 == 0) {
                  (**(code **)(*piVar5 + 4))();
                }
                *local_318 = 0;
              }
              local_318 = local_318 + 1;
              if (local_318 == piVar13) goto LAB_001e4838;
            }
            do {
              piVar5 = (int *)*local_318;
              if (piVar5 != (int *)0x0) {
                iVar11 = piVar5[1];
                piVar5[1] = iVar11 + -1;
                if (iVar11 + -1 == 0) {
                  (**(code **)(*piVar5 + 4))();
                }
                *local_318 = 0;
              }
              piVar5 = (int *)local_318[1];
              if (piVar5 != (int *)0x0) {
                piVar1 = piVar5 + 1;
                *piVar1 = *piVar1 + -1;
                if (*piVar1 == 0) {
                  (**(code **)(*piVar5 + 4))();
                }
                local_318[1] = 0;
              }
              piVar5 = (int *)local_318[2];
              if (piVar5 != (int *)0x0) {
                piVar1 = piVar5 + 1;
                *piVar1 = *piVar1 + -1;
                if (*piVar1 == 0) {
                  (**(code **)(*piVar5 + 4))();
                }
                local_318[2] = 0;
              }
              piVar5 = (int *)local_318[3];
              if (piVar5 != (int *)0x0) {
                piVar1 = piVar5 + 1;
                *piVar1 = *piVar1 + -1;
                if (*piVar1 == 0) {
                  (**(code **)(*piVar5 + 4))();
                }
                local_318[3] = 0;
              }
              local_318 = local_318 + 4;
            } while (local_318 != piVar13);
          }
        }
LAB_001e4838:
        *(int **)(this + 0x5c) = piVar19;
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
    *(undefined4 *)(this + 0xf8) = 0;
    FUN_002a50f0();
                    /* try { // try from 001e2f60 to 001e303b has its CatchHandler @ 001e6585 */
    iVar11 = FUN_002a3790();
    if (iVar11 == 0) {
      pvVar15 = *(void **)(this + 0x13c);
      if (pvVar15 != *(void **)(this + 300)) {
        if (pvVar15 == *(void **)(this + 0x140)) {
          operator_delete(pvVar15);
          iVar11 = *(int *)(this + 0x148);
          *(int *)(this + 0x148) = iVar11 + -4;
          iVar11 = *(int *)(iVar11 + -4);
          *(int *)(this + 0x140) = iVar11;
          *(int *)(this + 0x144) = iVar11 + 0x200;
          *(int *)(this + 0x13c) = iVar11 + 0x1fc;
          FUN_002a3b60();
        }
        else {
          *(int *)(this + 0x13c) = (int)pvVar15 + -4;
          FUN_002a3b60();
        }
        pvVar15 = *(void **)(this + 0x13c);
        if (pvVar15 != *(void **)(this + 300)) {
          if (pvVar15 == *(void **)(this + 0x140)) {
            operator_delete(pvVar15);
            iVar11 = *(int *)(this + 0x148);
            *(int *)(this + 0x148) = iVar11 + -4;
            iVar11 = *(int *)(iVar11 + -4);
            *(int *)(this + 0x140) = iVar11;
            *(int *)(this + 0x144) = iVar11 + 0x200;
            *(int *)(this + 0x13c) = iVar11 + 0x1fc;
            FUN_002a3b60();
          }
          else {
            *(int *)(this + 0x13c) = (int)pvVar15 + -4;
            FUN_002a3b60();
          }
          if (*(int *)(this + 0x13c) != *(int *)(this + 300)) {
            FUN_002a5160();
            goto LAB_001e3024;
          }
        }
      }
                    /* try { // try from 001e4dd3 to 001e4e32 has its CatchHandler @ 001e6585 */
      FUN_002a4600();
      setupRatingsMenu(this);
      if (this[0x10b] == (LevelContext)0x0) {
                    /* try { // try from 001e6160 to 001e6174 has its CatchHandler @ 001e6585 */
        setupMedalsAndWickMan(this,0);
        setupPrevNextButtons(this,0);
      }
      else {
        setupMedalsAndWickMan(this,1);
        setupPrevNextButtons(this,1);
      }
      (**(code **)(**(int **)(this + 0x20) + 0x10))();
      (**(code **)(**(int **)(this + 0x24) + 0x10))();
    }
LAB_001e3024:
    iVar11 = FUN_002a3790();
    if (iVar11 != 0) {
      local_2fc = &DAT_0034a944;
                    /* try { // try from 001e306c to 001e30a8 has its CatchHandler @ 001e6515 */
      FUN_002a4a50();
      FUN_002a4ca0();
      FUN_002a4b20();
                    /* try { // try from 001e30c6 to 001e30ca has its CatchHandler @ 001e6523 */
      std::operator+((string *)&local_2f8,(char *)&local_2fc);
                    /* try { // try from 001e30d5 to 001e30d9 has its CatchHandler @ 001e651f */
      this_01 = operator_new(0xf8);
                    /* try { // try from 001e30f9 to 001e30fd has its CatchHandler @ 001e64ac */
      sys::menu::EntityMenu::EntityMenu(this_01,(string *)&local_2f8,true,(MenuContext *)0x0);
      *(EntityMenu **)(this + 0xf8) = this_01;
      FUN_002a3b60();
      FUN_002a3b60();
      iVar11 = *(int *)(this + 0xf8);
      local_2e0[0] = 0;
                    /* try { // try from 001e3168 to 001e3230 has its CatchHandler @ 001e6585 */
      iVar12 = FUN_001da5e0();
      FUN_0026a6c0();
      local_2e8 = gotMsgLoadMenu;
      local_2e4 = 0;
      local_218 = 0;
      local_220 = this;
      local_21c = local_2e8;
      MsgReceiver::AddGeneralListener();
      *(undefined4 *)(iVar12 + 0xc) = local_310;
      *(undefined4 *)(iVar12 + 8) = local_314;
      *(int *)(iVar12 + 0x10) = iVar11 + 0x88;
      FUN_002a5b70();
      local_15c = 0;
      local_160 = &PTR__MsgInGame_003403e0;
                    /* try { // try from 001e325d to 001e3261 has its CatchHandler @ 001e64aa */
      FUN_002a50f0();
                    /* try { // try from 001e327f to 001e3283 has its CatchHandler @ 001e6478 */
      FUN_002a5b70();
      iVar11 = *(int *)(this + 0xf8);
                    /* try { // try from 001e3290 to 001e32b2 has its CatchHandler @ 001e6438 */
      checkAndroidCurrentThread();
      MsgReceiver::SendGeneric
                ((MsgReceiver *)(iVar11 + 0x88),(MsgBase *)&local_160,Msg<sys::msg::MsgInGame>::myid
                );
      local_160 = &PTR__MsgInGame_003403e0;
      FUN_002a3b60();
      FUN_002a3b60();
      FUN_002a3b60();
                    /* try { // try from 001e330d to 001e3356 has its CatchHandler @ 001e6585 */
      SingletonStatic<PersistentData>::_GetHiddenPtr();
      cVar9 = PersistentData::dragControls();
      if (((cVar9 == '\0') || (this[0x10b] != (LevelContext)0x0)) && (*(int *)(this + 0xf8) != 0)) {
        FUN_002a5b70();
                    /* try { // try from 001e336a to 001e336e has its CatchHandler @ 001e660c */
        piVar13 = (int *)sys::menu::EntityMenu::getElementByName
                                   (*(EntityMenu **)(this + 0xf8),(string *)local_2f0);
        FUN_002a3b60();
        if (piVar13 != (int *)0x0) {
                    /* try { // try from 001e339d to 001e33af has its CatchHandler @ 001e6585 */
          (**(code **)(*piVar13 + 0xc))();
          (**(code **)(*piVar13 + 8))();
        }
      }
    }
    FUN_002a3b60();
  }
  if (this[0x10b] == (LevelContext)0x0) {
    dVar30 = (double)*(float *)(*(int *)(this + 0xc) + 4);
    if (ABS(dVar30) < 4503599627370496.0) {
      dVar28 = (double)((ulonglong)((ABS(dVar30) + 4503599627370496.0) - 4503599627370496.0) |
                       (ulonglong)dVar30 & 0x8000000000000000);
      dVar30 = dVar28 - (double)(-(ulonglong)(dVar30 < dVar28) & 0x3ff0000000000000);
    }
    if ((int)dVar30 == *(int *)(this + 0x100)) goto LAB_001e342b;
    *(int *)(this + 0x100) = (int)dVar30;
    FUN_00281d80();
                    /* try { // try from 001e3ffd to 001e4043 has its CatchHandler @ 001e6527 */
    thunk_FUN_0029d2b0();
    wcslen(L"%");
    FUN_0029cc50();
    FUN_002801b0();
                    /* try { // try from 001e4057 to 001e405b has its CatchHandler @ 001e653f */
    sys::gfx::Text::changeText(*(Text **)(this + 0x20),(wstring *)&local_220);
    FUN_0029f640();
    pcVar4 = *(code **)(**(int **)(this + 0x20) + 8);
                    /* try { // try from 001e4092 to 001e4103 has its CatchHandler @ 001e6527 */
    (**(code **)(**(int **)(this + 0x20) + 0x38))();
    (**(code **)(**(int **)(this + 0x20) + 0x34))();
    (*pcVar4)();
    local_160 = &PTR_FUN_00341b2c;
    local_12c = &PTR_LAB_00341b54;
    local_158 = &PTR_LAB_00341b40;
    local_154[0] = &PTR_FUN_003418e8;
    if (local_130 != &DAT_0034a924) {
      LOCK();
      piVar13 = (int *)(local_130 + -4);
      iVar11 = *piVar13;
      *piVar13 = *piVar13 + -1;
      UNLOCK();
      if (iVar11 < 1) {
        FUN_0029f610();
      }
    }
    puVar22 = (uint *)(auStack_3e0 + 0x80);
    local_154[0] = &PTR_LAB_00340ec8;
    FUN_002873f0();
    local_158 = &PTR_LAB_00341a2c;
    local_160 = &PTR_LAB_00341a6c;
    local_12c = &PTR_LAB_00340e68;
    local_15c = 0;
    FUN_0026bb40();
    puVar8 = (uint *)(auStack_3e0 + 0x80);
    if (*(float *)(*(int *)(this + 0x20) + 0x68) != *(float *)(this + 0x78)) goto LAB_001e41e1;
  }
  else {
    dVar30 = (double)(*(float *)(this + 0x114) * 10.0);
    if (ABS(dVar30) < 4503599627370496.0) {
      dVar28 = (double)((ulonglong)((ABS(dVar30) + 4503599627370496.0) - 4503599627370496.0) |
                       (ulonglong)dVar30 & 0x8000000000000000);
      dVar30 = dVar28 - (double)(-(ulonglong)(dVar30 < dVar28) & 0x3ff0000000000000);
    }
    if (((int)dVar30 != *(int *)(this + 0x100)) && (*(float *)(this + 0x114) != -1.0)) {
      *(int *)(this + 0x100) = (int)dVar30;
      FUN_00281d80();
      puVar6 = local_158[-3];
      *(undefined4 *)((int)local_154 + (int)puVar6) = 1;
      puVar22 = (uint *)((int)local_154 + (int)(puVar6 + 8));
      *puVar22 = *puVar22 | 4;
                    /* try { // try from 001e4b75 to 001e4b91 has its CatchHandler @ 001e674c */
      FUN_0029dcf0();
      FUN_002801b0();
                    /* try { // try from 001e4ba5 to 001e4ba9 has its CatchHandler @ 001e6719 */
      sys::gfx::Text::changeText(*(Text **)(this + 0x20),(wstring *)&local_220);
      FUN_0029f640();
      pcVar4 = *(code **)(**(int **)(this + 0x20) + 8);
                    /* try { // try from 001e4be0 to 001e4c51 has its CatchHandler @ 001e674c */
      (**(code **)(**(int **)(this + 0x20) + 0x38))();
      (**(code **)(**(int **)(this + 0x20) + 0x34))();
      (*pcVar4)();
      FUN_0027da90();
      puVar22 = (uint *)(auStack_3e0 + 0x80);
    }
LAB_001e342b:
    puVar8 = puVar22;
    if (*(float *)(*(int *)(this + 0x20) + 0x68) != *(float *)(this + 0x78)) {
LAB_001e41e1:
      puVar22[-1] = 0x1e41e6;
      uVar14 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      *puVar22 = uVar14;
      puVar22[-1] = 0x1e41ee;
      cVar9 = PersistentData::dragControls();
      puVar8 = puVar22;
      if (cVar9 == '\0') {
        *puVar22 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4;
        puVar22[-1] = 0x1e4209;
        iVar11 = sys::EngineBase::GetPlatform((EngineBase *)*puVar22);
        if (iVar11 != 3) {
          iVar11 = *(int *)(this + 0x20);
          *(undefined4 *)(iVar11 + 0x68) = *(undefined4 *)(this + 0x78);
          *(undefined1 *)(iVar11 + 0x4d) = 1;
        }
      }
    }
  }
  puVar22 = puVar8;
  if (this[0x10b] != (LevelContext)0x0) {
    if (this[0xfc] != (LevelContext)0x0) goto LAB_001e3b40;
    if (*(float *)(this + 0x114) != 0.0) {
      iVar11 = *(int *)(this + 0xc);
      if (*(char *)(iVar11 + 0x10) != '\0') {
        *puVar22 = Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance;
        puVar22[-1] = 0x1e5c82;
        iVar11 = HGE::HGEParticleManager::numSystems((HGEParticleManager *)*puVar22);
        if (iVar11 == 0) goto LAB_001e347f;
        iVar11 = *(int *)(this + 0xc);
      }
      if (*(float *)(iVar11 + 8) != *(float *)(iVar11 + 0xc)) goto LAB_001e3b40;
    }
LAB_001e347f:
    *puVar22 = Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance;
    puVar22[-1] = 0x1e348f;
    sys::audio::SoundManager::StopPlayingMp3();
    iVar11 = *(int *)(this + 0xc);
    this[0xfc] = (LevelContext)0x1;
    if (*(char *)(iVar11 + 0x10) == '\0') {
      puVar25 = *(undefined4 **)(iVar11 + 0x54);
      this[0x10a] = (LevelContext)0x1;
      puVar24 = *(undefined4 **)(iVar11 + 0x58);
      *(undefined1 *)(Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance + 0x5c) = 1;
      if (puVar25 != puVar24) {
        do {
          *puVar22 = *puVar25;
          puVar22[-1] = 0x1e34d5;
          cVar9 = sys::audio::Sound::IsPlaying((Sound *)*puVar22);
          if (cVar9 != '\0') {
            puVar22[1] = 1;
            *puVar22 = *puVar25;
            puVar22[-1] = 0x1e34eb;
            sys::audio::Sound::Pause((Sound *)*puVar22,SUB41(puVar22[1],0));
          }
          puVar25 = puVar25 + 1;
        } while (puVar25 != *(undefined4 **)(*(int *)(this + 0xc) + 0x58));
      }
    }
    *puVar22 = (uint)this;
    puVar22[-1] = 0x1e34f8;
    postBugs((LevelContext *)*puVar22);
    fVar29 = *(float *)(this + 0x118);
    *(undefined4 *)(this + 0x1c0) = 0;
    if (fVar29 < *(float *)(*(int *)(this + 0x6c) + 4)) {
      puVar22[1] = 0x3f800000;
      *puVar22 = (uint)"audio/sfx/win_with_bronze.wav";
      puVar22[-1] = 0x1e564f;
      sys::audio::Sound::Play((char *)*puVar22,(float)puVar22[1]);
      if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
        puVar22[-1] = 0x1e5666;
        iVar11 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        *(uint *)(this + 0x1c0) =
             (uint)(*(float *)(iVar11 + 0xcc) <= **(float **)(this + 0x6c) &&
                   **(float **)(this + 0x6c) != *(float *)(iVar11 + 0xcc)) * 5 + 5;
        puVar22[2] = (uint)&local_2f4;
        puVar22[1] = (uint)"flame";
        *puVar22 = (uint)&local_220;
        puVar22[-1] = 0x1e56a6;
        FUN_002a5b70();
                    /* try { // try from 001e56a6 to 001e56e6 has its CatchHandler @ 001e6695 */
        puVar22[-1] = 0x1e56ab;
        uVar14 = SingletonStatic<store::Store>::_GetHiddenPtr();
        *puVar22 = uVar14;
        puVar22[1] = (uint)&local_220;
        puVar22[-1] = 0x1e56bd;
        iVar12 = store::StoreBase::GetCurrencyAmount((StoreBase *)*puVar22,(string *)puVar22[1]);
        iVar11 = *(int *)(this + 0x1c0);
        puVar22[1] = (uint)"flame";
        *puVar22 = (uint)&local_160;
        puVar22[2] = (uint)local_2f0;
        puVar22[-1] = 0x1e56e7;
        FUN_002a5b70();
                    /* try { // try from 001e56e7 to 001e5701 has its CatchHandler @ 001e6685 */
        puVar22[-1] = 0x1e56ec;
        uVar14 = SingletonStatic<store::Store>::_GetHiddenPtr();
        puVar22[2] = iVar11 + iVar12;
        *puVar22 = uVar14;
        puVar22[1] = (uint)&local_160;
        puVar22[-1] = 0x1e5702;
        store::StoreBase::SetCurrencyAmount((StoreBase *)*puVar22,(string *)puVar22[1],puVar22[2]);
        goto LAB_001e35eb;
      }
    }
    else {
      fVar27 = *(float *)(*(int *)(this + 0x6c) + 8);
      puVar22[1] = 0x3f800000;
      if (fVar27 <= fVar29) {
        *puVar22 = (uint)"audio/sfx/win_with_gold.wav";
        puVar22[-1] = 0x1e4d06;
        sys::audio::Sound::Play((char *)*puVar22,(float)puVar22[1]);
        if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
          puVar22[-1] = 0x1e4d1d;
          iVar11 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          if (*(float *)(iVar11 + 0xcc) <= *(float *)(*(int *)(this + 0x6c) + 8) &&
              *(float *)(*(int *)(this + 0x6c) + 8) != *(float *)(iVar11 + 0xcc)) {
            *(undefined4 *)(this + 0x1c0) = 10;
            puVar22[-1] = 0x1e62b7;
            iVar11 = SingletonStatic<PersistentData>::_GetHiddenPtr();
            if (*(float *)(iVar11 + 0xcc) <= *(float *)(*(int *)(this + 0x6c) + 4) &&
                *(float *)(*(int *)(this + 0x6c) + 4) != *(float *)(iVar11 + 0xcc)) {
              *(int *)(this + 0x1c0) = *(int *)(this + 0x1c0) + 10;
              puVar22[-1] = 0x1e62d8;
              iVar11 = SingletonStatic<PersistentData>::_GetHiddenPtr();
              if (*(float *)(iVar11 + 0xcc) <= **(float **)(this + 0x6c) &&
                  **(float **)(this + 0x6c) != *(float *)(iVar11 + 0xcc)) {
                *(int *)(this + 0x1c0) = *(int *)(this + 0x1c0) + 10;
              }
            }
          }
          else {
            *(undefined4 *)(this + 0x1c0) = 0xf;
          }
          puVar22[2] = (uint)&local_2f4;
          puVar22[1] = (uint)"flame";
          *puVar22 = (uint)&local_220;
          puVar22[-1] = 0x1e4d5e;
          FUN_002a5b70();
                    /* try { // try from 001e4d5e to 001e4d9e has its CatchHandler @ 001e659a */
          puVar22[-1] = 0x1e4d63;
          uVar14 = SingletonStatic<store::Store>::_GetHiddenPtr();
          *puVar22 = uVar14;
          puVar22[1] = (uint)&local_220;
          puVar22[-1] = 0x1e4d75;
          iVar12 = store::StoreBase::GetCurrencyAmount((StoreBase *)*puVar22,(string *)puVar22[1]);
          iVar11 = *(int *)(this + 0x1c0);
          puVar22[1] = (uint)"flame";
          *puVar22 = (uint)&local_160;
          puVar22[2] = (uint)local_2f0;
          puVar22[-1] = 0x1e4d9f;
          FUN_002a5b70();
                    /* try { // try from 001e4d9f to 001e4db9 has its CatchHandler @ 001e66a5 */
          puVar22[-1] = 0x1e4da4;
          uVar14 = SingletonStatic<store::Store>::_GetHiddenPtr();
          puVar22[2] = iVar11 + iVar12;
          *puVar22 = uVar14;
          puVar22[1] = (uint)&local_160;
          puVar22[-1] = 0x1e4dba;
          store::StoreBase::SetCurrencyAmount((StoreBase *)*puVar22,(string *)puVar22[1],puVar22[2])
          ;
          goto LAB_001e35eb;
        }
      }
      else {
        *puVar22 = (uint)"audio/sfx/win_with_silver.wav";
        puVar22[-1] = 0x1e3537;
        sys::audio::Sound::Play((char *)*puVar22,(float)puVar22[1]);
        if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
          puVar22[-1] = 0x1e354e;
          iVar11 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          fVar29 = *(float *)(*(int *)(this + 0x6c) + 4);
          fVar27 = *(float *)(iVar11 + 0xcc);
          fVar31 = *(float *)(iVar11 + 0xcc);
          *(undefined4 *)(this + 0x1c0) = 10;
          if (fVar31 <= fVar29 && fVar29 != fVar27) {
            puVar22[-1] = 0x1e6288;
            iVar11 = SingletonStatic<PersistentData>::_GetHiddenPtr();
            if (*(float *)(iVar11 + 0xcc) <= **(float **)(this + 0x6c) &&
                **(float **)(this + 0x6c) != *(float *)(iVar11 + 0xcc)) {
              *(int *)(this + 0x1c0) = *(int *)(this + 0x1c0) + 10;
            }
          }
          puVar22[2] = (uint)&local_2f4;
          puVar22[1] = (uint)"flame";
          *puVar22 = (uint)&local_220;
          puVar22[-1] = 0x1e358f;
          FUN_002a5b70();
                    /* try { // try from 001e358f to 001e35cf has its CatchHandler @ 001e65a5 */
          puVar22[-1] = 0x1e3594;
          uVar14 = SingletonStatic<store::Store>::_GetHiddenPtr();
          *puVar22 = uVar14;
          puVar22[1] = (uint)&local_220;
          puVar22[-1] = 0x1e35a6;
          iVar12 = store::StoreBase::GetCurrencyAmount((StoreBase *)*puVar22,(string *)puVar22[1]);
          iVar11 = *(int *)(this + 0x1c0);
          puVar22[1] = (uint)"flame";
          *puVar22 = (uint)&local_160;
          puVar22[2] = (uint)local_2f0;
          puVar22[-1] = 0x1e35d0;
          FUN_002a5b70();
                    /* try { // try from 001e35d0 to 001e35ea has its CatchHandler @ 001e630b */
          puVar22[-1] = 0x1e35d5;
          uVar14 = SingletonStatic<store::Store>::_GetHiddenPtr();
          puVar22[2] = iVar11 + iVar12;
          *puVar22 = uVar14;
          puVar22[1] = (uint)&local_160;
          puVar22[-1] = 0x1e35eb;
          store::StoreBase::SetCurrencyAmount((StoreBase *)*puVar22,(string *)puVar22[1],puVar22[2])
          ;
LAB_001e35eb:
          puVar22[1] = (uint)local_2e0;
          *puVar22 = (uint)(local_160 + -3);
          puVar22[-1] = 0x1e3606;
          FUN_002a3b60();
          puVar22[1] = (uint)&local_160;
          *puVar22 = (uint)(local_220 + -0xc);
          puVar22[-1] = 0x1e3621;
          FUN_002a3b60();
        }
      }
    }
    local_318 = (int *)(float)(int)*(float *)(*(int *)(this + 0xc) + 8);
    if ((float)local_318 == *(float *)(*(int *)(this + 0xc) + 0xc)) {
      local_318 = (int *)((float)(int)*(float *)(this + 0x114) + (float)local_318);
    }
    iVar11 = *(int *)(this + 0xf4);
    puVar22[-1] = 0x1e365e;
    iVar12 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    pfVar2 = (float *)(*(int *)(iVar12 + 0x34) + 4 + iVar11 * 8);
    if ((float)local_318 < *pfVar2 || (float)local_318 == *pfVar2) {
      puVar22[-1] = 0x1e4c95;
      uVar14 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      *puVar22 = uVar14;
      puVar22[-1] = 0x1e4c9d;
      PersistentData::updateTotalScore((PersistentData *)*puVar22);
    }
    else {
      iVar11 = *(int *)(this + 0xf4);
      puVar22[-1] = 0x1e367f;
      iVar12 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      *(int **)(*(int *)(iVar12 + 0x34) + 4 + iVar11 * 8) = local_318;
      *puVar22 = iVar12;
      puVar22[-1] = 0x1e3698;
      PersistentData::updateTotalScore((PersistentData *)*puVar22);
      puVar22[1] = 1;
      *puVar22 = Singleton<Game>::_GetHiddenPtr()::_instance;
      puVar22[-1] = 0x1e36b0;
      Game::setPostGlobalScore((Game *)*puVar22,puVar22[1]);
    }
    puVar22[-1] = 0x1e36b5;
    uVar14 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    *puVar22 = uVar14;
    puVar22[-1] = 0x1e36bd;
    PersistentData::save((PersistentData *)*puVar22);
    piVar13 = *(int **)(this + 0xf8);
    if (piVar13 != (int *)0x0) {
      iVar11 = *piVar13;
      *puVar22 = (uint)piVar13;
      pcVar4 = *(code **)(iVar11 + 4);
      puVar22[-1] = 0x1e36cf;
      (*pcVar4)();
    }
    puVar22[2] = (uint)local_2e0;
    puVar22[1] = (uint)"xml_bin/bonus_menu.bin";
    *puVar22 = (uint)&local_160;
    puVar22[-1] = 0x1e36f1;
    FUN_002a5b70();
    *puVar22 = 0xf8;
                    /* try { // try from 001e36f8 to 001e36fc has its CatchHandler @ 001e66d5 */
    puVar22[-1] = 0x1e36fd;
    pvVar15 = operator_new(*puVar22);
    puVar22[3] = 0;
    puVar22[2] = 1;
    *puVar22 = (uint)pvVar15;
    puVar22[1] = (uint)&local_160;
                    /* try { // try from 001e371c to 001e3720 has its CatchHandler @ 001e66c5 */
    puVar22[-1] = 0x1e3721;
    sys::menu::EntityMenu::EntityMenu
              ((EntityMenu *)*puVar22,(string *)puVar22[1],SUB41(puVar22[2],0),
               (MenuContext *)puVar22[3]);
    *(void **)(this + 0xf8) = pvVar15;
    puVar22[1] = (uint)&local_220;
    *puVar22 = (uint)(local_160 + -3);
    puVar22[-1] = 0x1e3748;
    FUN_002a3b60();
    puVar22[2] = (uint)local_2e0;
    puVar22[1] = (uint)"bonusBugs";
    *puVar22 = (uint)&local_160;
    puVar22[-1] = 0x1e3764;
    FUN_002a5b70();
    puVar22[1] = (uint)&local_160;
    *puVar22 = *(undefined4 *)(this + 0xf8);
                    /* try { // try from 001e3771 to 001e3775 has its CatchHandler @ 001e637e */
    puVar22[-1] = 0x1e3776;
    iVar11 = sys::menu::EntityMenu::getElementByName((EntityMenu *)*puVar22,(string *)puVar22[1]);
    puVar22[1] = (uint)&local_220;
    *puVar22 = (uint)(local_160 + -3);
    puVar22[-1] = 0x1e3793;
    FUN_002a3b60();
    puVar22[1] = 0x18;
    *puVar22 = (uint)local_2e0;
    puVar22[-1] = 0x1e37a9;
    FUN_00281d80();
    uVar23 = *(uint *)(iVar11 + 0x94);
    fVar29 = *(float *)(*(int *)(this + 0xc) + 8);
    if (uVar23 == 0) {
                    /* try { // try from 001e603d to 001e6041 has its CatchHandler @ 001e63b1 */
      puVar22[-1] = 0x1e6042;
      FUN_001da480();
    }
    else {
      *puVar22 = uVar23;
      puVar22[-1] = 0x1e37d3;
      sVar16 = wcslen((wchar_t *)*puVar22);
      puVar22[2] = sVar16;
      *puVar22 = (uint)local_2d8;
      puVar22[1] = uVar23;
                    /* try { // try from 001e37ea to 001e384e has its CatchHandler @ 001e63b1 */
      puVar22[-1] = 0x1e37ef;
      FUN_0029cc50();
    }
    *puVar22 = (uint)&DAT_002c5328;
    puVar22[-1] = 0x1e3803;
    sVar16 = wcslen((wchar_t *)*puVar22);
    puVar22[2] = sVar16;
    *puVar22 = (uint)local_2d8;
    puVar22[1] = (uint)&DAT_002c5328;
    puVar22[-1] = 0x1e381f;
    FUN_0029cc50();
    *puVar22 = (uint)local_2d8;
    puVar22[1] = (int)fVar29;
    puVar22[-1] = 0x1e3837;
    thunk_FUN_0029d2b0();
    puVar22[1] = (uint)local_2d4;
    *puVar22 = (uint)&local_300;
    puVar22[-1] = 0x1e384f;
    FUN_002801b0();
    *puVar22 = (uint)&local_300;
    puVar22[-1] = iVar11;
                    /* try { // try from 001e385f to 001e3863 has its CatchHandler @ 001e6392 */
    puVar22[-2] = 0x1e3864;
    sys::menu::MenuTextElement::writeText((MenuTextElement *)puVar22[-1],(wstring *)*puVar22);
    *puVar22 = (uint)&local_160;
    puVar22[-1] = local_300 + -0xc;
    puVar22[-2] = 0x1e3885;
    FUN_0029f640();
    puVar22[1] = (uint)&local_220;
    puVar22[-1] = (uint)&local_2fc;
    *puVar22 = (uint)"bonusTime";
                    /* try { // try from 001e389c to 001e38a0 has its CatchHandler @ 001e63b1 */
    puVar22[-2] = 0x1e38a1;
    FUN_002a5b70();
    *puVar22 = (uint)&local_2fc;
    puVar22[-1] = *(undefined4 *)(this + 0xf8);
                    /* try { // try from 001e38b4 to 001e38b8 has its CatchHandler @ 001e634b */
    puVar22[-2] = 0x1e38b9;
    iVar11 = sys::menu::EntityMenu::getElementByName((EntityMenu *)puVar22[-1],(string *)*puVar22);
    *puVar22 = (uint)&local_160;
    puVar22[-1] = (uint)(local_2fc + -0xc);
    puVar22[-2] = 0x1e38d6;
    FUN_002a3b60();
    *puVar22 = 0x18;
    puVar22[-1] = (uint)&local_220;
                    /* try { // try from 001e38e7 to 001e38eb has its CatchHandler @ 001e63b1 */
    puVar22[-2] = 0x1e38ec;
    FUN_00281d80();
    if (*(float *)(*(int *)(this + 0xc) + 8) == *(float *)(*(int *)(this + 0xc) + 0xc)) {
      local_320 = (int)*(float *)(this + 0x114);
    }
    else {
      local_320 = 0;
    }
    iVar12 = *(int *)(iVar11 + 0x94);
    if (iVar12 == 0) {
                    /* try { // try from 001e602d to 001e6031 has its CatchHandler @ 001e63f2 */
      puVar22[-2] = 0x1e6032;
      FUN_001da480();
    }
    else {
      puVar22[-1] = iVar12;
      puVar22[-2] = 0x1e3928;
      sVar16 = wcslen((wchar_t *)puVar22[-1]);
      puVar22[1] = sVar16;
      puVar22[-1] = (uint)&local_218;
      *puVar22 = iVar12;
                    /* try { // try from 001e393f to 001e39a3 has its CatchHandler @ 001e63f2 */
      puVar22[-2] = 0x1e3944;
      FUN_0029cc50();
    }
    puVar22[-1] = (uint)&DAT_002c5328;
    puVar22[-2] = 0x1e3958;
    sVar16 = wcslen((wchar_t *)puVar22[-1]);
    puVar22[1] = sVar16;
    puVar22[-1] = (uint)&local_218;
    *puVar22 = (uint)&DAT_002c5328;
    puVar22[-2] = 0x1e3974;
    FUN_0029cc50();
    puVar22[-1] = (uint)&local_218;
    *puVar22 = local_320;
    puVar22[-2] = 0x1e398c;
    thunk_FUN_0029d2b0();
    *puVar22 = (uint)local_214;
    puVar22[-1] = (uint)&local_2f8;
    puVar22[-2] = 0x1e39a4;
    FUN_002801b0();
    puVar22[-1] = (uint)&local_2f8;
    puVar22[-2] = iVar11;
                    /* try { // try from 001e39b4 to 001e39b8 has its CatchHandler @ 001e63c2 */
    puVar22[-3] = 0x1e39b9;
    sys::menu::MenuTextElement::writeText((MenuTextElement *)puVar22[-2],(wstring *)puVar22[-1]);
    puVar22[-1] = (uint)&local_160;
    puVar22[-2] = local_2f8 + -0xc;
    puVar22[-3] = 0x1e39da;
    FUN_0029f640();
    *puVar22 = (uint)local_2f0;
    puVar22[-2] = (uint)&local_2f4;
    puVar22[-1] = (uint)"bonusTotal";
                    /* try { // try from 001e39f1 to 001e39f5 has its CatchHandler @ 001e63f2 */
    puVar22[-3] = 0x1e39f6;
    FUN_002a5b70();
    puVar22[-1] = (uint)&local_2f4;
    puVar22[-2] = *(undefined4 *)(this + 0xf8);
                    /* try { // try from 001e3a09 to 001e3a0d has its CatchHandler @ 001e662e */
    puVar22[-3] = 0x1e3a0e;
    iVar12 = sys::menu::EntityMenu::getElementByName
                       ((EntityMenu *)puVar22[-2],(string *)puVar22[-1]);
    puVar22[-1] = (uint)&local_160;
    puVar22[-2] = local_2f4 + -0xc;
    puVar22[-3] = 0x1e3a2b;
    FUN_002a3b60();
    puVar22[-1] = 0x18;
    puVar22[-2] = (uint)&local_160;
                    /* try { // try from 001e3a36 to 001e3a3a has its CatchHandler @ 001e63f2 */
    puVar22[-3] = 0x1e3a3b;
    FUN_00281d80();
    iVar11 = *(int *)(iVar12 + 0x94);
    if (iVar11 == 0) {
                    /* try { // try from 001e604d to 001e6051 has its CatchHandler @ 001e6715 */
      puVar22[-3] = 0x1e6052;
      FUN_001da480();
    }
    else {
      puVar22[-2] = iVar11;
      puVar22[-3] = 0x1e3a51;
      sVar16 = wcslen((wchar_t *)puVar22[-2]);
      *puVar22 = sVar16;
      puVar22[-1] = iVar11;
      puVar22[-2] = (uint)&local_158;
                    /* try { // try from 001e3a62 to 001e3ac2 has its CatchHandler @ 001e6715 */
      puVar22[-3] = 0x1e3a67;
      FUN_0029cc50();
    }
    puVar22[-2] = (uint)&DAT_002c5328;
    puVar22[-3] = 0x1e3a75;
    sVar16 = wcslen((wchar_t *)puVar22[-2]);
    *puVar22 = sVar16;
    puVar22[-1] = (uint)&DAT_002c5328;
    puVar22[-2] = (uint)&local_158;
    puVar22[-3] = 0x1e3a8b;
    FUN_0029cc50();
    puVar22[-2] = (uint)&local_158;
    *(double *)(puVar22 + -1) = (double)(float)local_318;
    puVar22[-3] = 0x1e3aab;
    FUN_0029dcf0();
    puVar22[-1] = (uint)local_154;
    puVar22[-2] = (uint)local_2f0;
    puVar22[-3] = 0x1e3ac3;
    FUN_002801b0();
    puVar22[-2] = (uint)local_2f0;
    puVar22[-3] = iVar12;
                    /* try { // try from 001e3ad3 to 001e3ad7 has its CatchHandler @ 001e66e5 */
    puVar22[-4] = 0x1e3ad8;
    sys::menu::MenuTextElement::writeText((MenuTextElement *)puVar22[-3],(wstring *)puVar22[-2]);
    puVar22[-2] = (uint)&local_2f4;
    puVar22[-3] = local_2f0[0] + -0xc;
    puVar22[-4] = 0x1e3af3;
    FUN_0029f640();
    puVar22[-2] = (uint)"audio/music/Music3";
    puVar22[-3] = Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance;
                    /* try { // try from 001e3b08 to 001e3b0c has its CatchHandler @ 001e6715 */
    puVar22[-4] = 0x1e3b0d;
    sys::audio::SoundManager::PlayMp3((SoundManager *)puVar22[-3],(char *)puVar22[-2]);
    puVar22[-3] = (uint)&local_160;
                    /* try { // try from 001e3b16 to 001e3b1a has its CatchHandler @ 001e63f2 */
    puVar22[-4] = 0x1e3b1b;
    FUN_0027da90();
    puVar22[-3] = (uint)&local_220;
                    /* try { // try from 001e3b24 to 001e3b28 has its CatchHandler @ 001e63b1 */
    puVar22[-4] = 0x1e3b29;
    FUN_0027da90();
    puVar22[-3] = (uint)local_2e0;
    puVar22[-4] = 0x1e3b37;
    FUN_0027da90();
    puVar22 = puVar22 + -3;
    goto LAB_001e3b40;
  }
  if ((*(char *)(*(int *)(this + 0xc) + 0x10) == '\0') || (this[0xfc] != (LevelContext)0x0))
  goto LAB_001e3b40;
  *puVar22 = Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance;
  puVar22[-1] = 0x1e3b82;
  iVar11 = HGE::HGEParticleManager::numSystems((HGEParticleManager *)*puVar22);
  if (iVar11 != 0) goto LAB_001e3b40;
  this[0xfc] = (LevelContext)0x1;
  if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x32) == '\0') {
    iVar11 = *(int *)(this + 0xf4);
    puVar22[-1] = 0x1e52f6;
    iVar12 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    cVar9 = *(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f);
    piVar13 = (int *)(iVar12 + 0x98);
    if (cVar9 == '\0') {
      piVar13 = (int *)(iVar12 + 0x8c);
    }
    if (*(int *)(*(int *)(iVar11 * 0x2c + *piVar13 + 8) + -0xc) == 0) goto LAB_001e3b9f;
    fVar27 = *(float *)(*(int *)(this + 0xc) + 4);
    fVar29 = **(float **)(this + 0x6c);
    if (fVar27 < fVar29) {
      puVar22[1] = 0x3f800000;
      *puVar22 = (uint)"audio/sfx/lose.wav";
      puVar22[-1] = 0x1e58d4;
      sys::audio::Sound::Play((char *)*puVar22,(float)puVar22[1]);
      goto LAB_001e3d00;
    }
LAB_001e3d13:
    bVar7 = fVar29 <= fVar27;
    if (cVar9 != '\0') goto LAB_001e4fa4;
    if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x32) == '\0') {
      uVar23 = *(uint *)(this + 0xf4);
      *puVar22 = (uint)local_a0;
      puVar22[1] = (uint)&DAT_002bc791;
      puVar22[2] = uVar23;
      puVar22[-1] = 0x1e551a;
      sprintf((char *)*puVar22,(char *)puVar22[1]);
      iVar11 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4;
      pcVar4 = *(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x9c);
      puVar22[2] = (uint)&local_2f4;
      puVar22[1] = (uint)local_a0;
      *puVar22 = (uint)&local_160;
      puVar22[-1] = 0x1e555c;
      FUN_002a5b70();
      puVar22[2] = (uint)&local_2f8;
      puVar22[1] = (uint)&DAT_002ba902;
      *puVar22 = (uint)&local_220;
                    /* try { // try from 001e5579 to 001e557d has its CatchHandler @ 001e65e7 */
      puVar22[-1] = 0x1e557e;
      FUN_002a5b70();
      puVar22[2] = (uint)&local_2fc;
      pcVar18 = "LevelComplete";
      if (!bVar7) {
        pcVar18 = "LevelLost";
      }
      puVar22[1] = (uint)pcVar18;
      *puVar22 = (uint)local_2e0;
                    /* try { // try from 001e55a8 to 001e55ac has its CatchHandler @ 001e65b5 */
      puVar22[-1] = 0x1e55ad;
      FUN_002a5b70();
      puVar22[3] = (uint)&local_160;
      puVar22[2] = (uint)&local_220;
      puVar22[1] = (uint)local_2e0;
      *puVar22 = iVar11;
                    /* try { // try from 001e55da to 001e55db has its CatchHandler @ 001e65eb */
      puVar22[-1] = 0x1e55dc;
      (*pcVar4)();
      goto LAB_001e50a7;
    }
  }
  else {
LAB_001e3b9f:
    pfVar2 = *(float **)(this + 0x6c);
    fVar29 = *(float *)(*(int *)(this + 0xc) + 4);
    if (fVar29 < *pfVar2) {
      puVar22[1] = 0x3f800000;
      *puVar22 = (uint)"audio/sfx/lose.wav";
      puVar22[-1] = 0x1e58f1;
      sys::audio::Sound::Play((char *)*puVar22,(float)puVar22[1]);
      *(undefined4 *)(this + 0x1c0) = 0;
LAB_001e3d00:
      cVar9 = *(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f);
      fVar27 = *(float *)(*(int *)(this + 0xc) + 4);
      fVar29 = **(float **)(this + 0x6c);
      goto LAB_001e3d13;
    }
    if (pfVar2[1] <= fVar29) {
      fVar27 = pfVar2[2];
      puVar22[1] = 0x3f800000;
      if (fVar27 <= fVar29) {
        *puVar22 = (uint)"audio/sfx/win_with_gold.wav";
        puVar22[-1] = 0x1e590e;
        sys::audio::Sound::Play((char *)*puVar22,(float)puVar22[1]);
        uVar23 = *(uint *)(this + 0xf4);
        if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x32) == '\0') {
          puVar22[-1] = 0x1e605c;
          iVar12 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          iVar11 = *(int *)(iVar12 + 0x34);
          if (uVar23 < (uint)(*(int *)(iVar12 + 0x38) - iVar11 >> 3)) goto LAB_001e606f;
LAB_001e593e:
          fVar29 = 0.0;
        }
        else {
          puVar22[-1] = 0x1e592b;
          iVar12 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          iVar11 = *(int *)(iVar12 + 100);
          if ((uint)(*(int *)(iVar12 + 0x68) - iVar11 >> 3) <= uVar23) goto LAB_001e593e;
LAB_001e606f:
          fVar29 = *(float *)(iVar11 + uVar23 * 8);
        }
        if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
          pfVar2 = *(float **)(this + 0x6c);
          if (pfVar2[2] <= fVar29) {
            *(undefined4 *)(this + 0x1c0) = 0xf;
          }
          else {
            fVar27 = pfVar2[1];
            *(undefined4 *)(this + 0x1c0) = 10;
            if ((fVar29 < fVar27) &&
               (fVar27 = *pfVar2, *(undefined4 *)(this + 0x1c0) = 0x14, fVar29 < fVar27)) {
              *(undefined4 *)(this + 0x1c0) = 0x1e;
            }
          }
          puVar22[2] = (uint)&local_2f4;
          puVar22[1] = (uint)"flame";
          *puVar22 = (uint)&local_220;
          puVar22[-1] = 0x1e59ab;
          FUN_002a5b70();
                    /* try { // try from 001e59ab to 001e59eb has its CatchHandler @ 001e6431 */
          puVar22[-1] = 0x1e59b0;
          uVar14 = SingletonStatic<store::Store>::_GetHiddenPtr();
          *puVar22 = uVar14;
          puVar22[1] = (uint)&local_220;
          puVar22[-1] = 0x1e59c2;
          iVar12 = store::StoreBase::GetCurrencyAmount((StoreBase *)*puVar22,(string *)puVar22[1]);
          iVar11 = *(int *)(this + 0x1c0);
          puVar22[1] = (uint)"flame";
          *puVar22 = (uint)&local_160;
          puVar22[2] = (uint)local_2f0;
          puVar22[-1] = 0x1e59ec;
          FUN_002a5b70();
                    /* try { // try from 001e59ec to 001e5a06 has its CatchHandler @ 001e642c */
          puVar22[-1] = 0x1e59f1;
          uVar14 = SingletonStatic<store::Store>::_GetHiddenPtr();
          puVar22[2] = iVar11 + iVar12;
          *puVar22 = uVar14;
          puVar22[1] = (uint)&local_160;
          puVar22[-1] = 0x1e5a07;
          store::StoreBase::SetCurrencyAmount((StoreBase *)*puVar22,(string *)puVar22[1],puVar22[2])
          ;
          goto LAB_001e3cc2;
        }
      }
      else {
        *puVar22 = (uint)"audio/sfx/win_with_silver.wav";
        puVar22[-1] = 0x1e3bdd;
        sys::audio::Sound::Play((char *)*puVar22,(float)puVar22[1]);
        uVar23 = *(uint *)(this + 0xf4);
        if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x32) == '\0') {
          puVar22[-1] = 0x1e600a;
          iVar12 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          iVar11 = *(int *)(iVar12 + 0x34);
          if (uVar23 < (uint)(*(int *)(iVar12 + 0x38) - iVar11 >> 3)) goto LAB_001e601d;
LAB_001e3c0d:
          fVar29 = 0.0;
        }
        else {
          puVar22[-1] = 0x1e3bfa;
          iVar12 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          iVar11 = *(int *)(iVar12 + 100);
          if ((uint)(*(int *)(iVar12 + 0x68) - iVar11 >> 3) <= uVar23) goto LAB_001e3c0d;
LAB_001e601d:
          fVar29 = *(float *)(iVar11 + uVar23 * 8);
        }
        if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
          fVar27 = (*(float **)(this + 0x6c))[1];
          *(undefined4 *)(this + 0x1c0) = 10;
          if ((fVar29 < fVar27) && (fVar29 < **(float **)(this + 0x6c))) {
            *(undefined4 *)(this + 0x1c0) = 0x14;
          }
          puVar22[2] = (uint)&local_2f4;
          puVar22[1] = (uint)"flame";
          *puVar22 = (uint)&local_220;
          puVar22[-1] = 0x1e3c66;
          FUN_002a5b70();
                    /* try { // try from 001e3c66 to 001e3ca6 has its CatchHandler @ 001e6675 */
          puVar22[-1] = 0x1e3c6b;
          uVar14 = SingletonStatic<store::Store>::_GetHiddenPtr();
          *puVar22 = uVar14;
          puVar22[1] = (uint)&local_220;
          puVar22[-1] = 0x1e3c7d;
          iVar12 = store::StoreBase::GetCurrencyAmount((StoreBase *)*puVar22,(string *)puVar22[1]);
          iVar11 = *(int *)(this + 0x1c0);
          puVar22[1] = (uint)"flame";
          *puVar22 = (uint)&local_160;
          puVar22[2] = (uint)local_2f0;
          puVar22[-1] = 0x1e3ca7;
          FUN_002a5b70();
                    /* try { // try from 001e3ca7 to 001e3cc1 has its CatchHandler @ 001e6666 */
          puVar22[-1] = 0x1e3cac;
          uVar14 = SingletonStatic<store::Store>::_GetHiddenPtr();
          puVar22[2] = iVar11 + iVar12;
          *puVar22 = uVar14;
          puVar22[1] = (uint)&local_160;
          puVar22[-1] = 0x1e3cc2;
          store::StoreBase::SetCurrencyAmount((StoreBase *)*puVar22,(string *)puVar22[1],puVar22[2])
          ;
          goto LAB_001e3cc2;
        }
      }
    }
    else {
      puVar22[1] = 0x3f800000;
      *puVar22 = (uint)"audio/sfx/win_with_bronze.wav";
      puVar22[-1] = 0x1e5ebc;
      sys::audio::Sound::Play((char *)*puVar22,(float)puVar22[1]);
      uVar23 = *(uint *)(this + 0xf4);
      if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x32) == '\0') {
        puVar22[-1] = 0x1e60c6;
        iVar12 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        iVar11 = *(int *)(iVar12 + 0x34);
        if (uVar23 < (uint)(*(int *)(iVar12 + 0x38) - iVar11 >> 3)) goto LAB_001e60d9;
LAB_001e5eec:
        fVar29 = 0.0;
      }
      else {
        puVar22[-1] = 0x1e5ed9;
        iVar12 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        iVar11 = *(int *)(iVar12 + 100);
        if ((uint)(*(int *)(iVar12 + 0x68) - iVar11 >> 3) <= uVar23) goto LAB_001e5eec;
LAB_001e60d9:
        fVar29 = *(float *)(iVar11 + uVar23 * 8);
      }
      if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
        *(uint *)(this + 0x1c0) = (-(uint)(fVar29 < **(float **)(this + 0x6c)) & 5) + 5;
        puVar22[2] = (uint)&local_2f4;
        puVar22[1] = (uint)"flame";
        *puVar22 = (uint)&local_220;
        puVar22[-1] = 0x1e5f37;
        FUN_002a5b70();
                    /* try { // try from 001e5f37 to 001e5f77 has its CatchHandler @ 001e6595 */
        puVar22[-1] = 0x1e5f3c;
        uVar14 = SingletonStatic<store::Store>::_GetHiddenPtr();
        *puVar22 = uVar14;
        puVar22[1] = (uint)&local_220;
        puVar22[-1] = 0x1e5f4e;
        iVar12 = store::StoreBase::GetCurrencyAmount((StoreBase *)*puVar22,(string *)puVar22[1]);
        iVar11 = *(int *)(this + 0x1c0);
        puVar22[1] = (uint)"flame";
        *puVar22 = (uint)&local_160;
        puVar22[2] = (uint)local_2f0;
        puVar22[-1] = 0x1e5f78;
        FUN_002a5b70();
                    /* try { // try from 001e5f78 to 001e5f92 has its CatchHandler @ 001e658c */
        puVar22[-1] = 0x1e5f7d;
        uVar14 = SingletonStatic<store::Store>::_GetHiddenPtr();
        puVar22[2] = iVar11 + iVar12;
        *puVar22 = uVar14;
        puVar22[1] = (uint)&local_160;
        puVar22[-1] = 0x1e5f93;
        store::StoreBase::SetCurrencyAmount((StoreBase *)*puVar22,(string *)puVar22[1],puVar22[2]);
LAB_001e3cc2:
        puVar22[1] = (uint)local_2e0;
        *puVar22 = (uint)(local_160 + -3);
        puVar22[-1] = 0x1e3cdd;
        FUN_002a3b60();
        puVar22[1] = (uint)&local_160;
        *puVar22 = (uint)(local_220 + -0xc);
        puVar22[-1] = 0x1e3cf8;
        FUN_002a3b60();
        goto LAB_001e3d00;
      }
    }
    bVar7 = **(float **)(this + 0x6c) <= *(float *)(*(int *)(this + 0xc) + 4);
LAB_001e4fa4:
    iVar11 = *(int *)(this + 0xf4);
    puVar22[-1] = 0x1e4fb5;
    iVar12 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    uVar23 = *(uint *)(iVar11 * 0x10 + *(int *)(iVar12 + 0x40));
    *puVar22 = (uint)local_a0;
    puVar22[1] = (uint)&DAT_002bc791;
    puVar22[2] = uVar23;
    puVar22[-1] = 0x1e4fe5;
    sprintf((char *)*puVar22,(char *)puVar22[1]);
    iVar11 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4;
    pcVar4 = *(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x9c);
    puVar22[2] = (uint)&local_2f4;
    puVar22[1] = (uint)local_a0;
    *puVar22 = (uint)&local_160;
    puVar22[-1] = 0x1e5027;
    FUN_002a5b70();
    puVar22[2] = (uint)&local_2f8;
    puVar22[1] = (uint)&DAT_002ba902;
    *puVar22 = (uint)&local_220;
                    /* try { // try from 001e5044 to 001e5048 has its CatchHandler @ 001e6785 */
    puVar22[-1] = 0x1e5049;
    FUN_002a5b70();
    puVar22[2] = (uint)&local_2fc;
    pcVar18 = "LevelCompletePOTD";
    if (!bVar7) {
      pcVar18 = "LevelLostPOTD";
    }
    puVar22[1] = (uint)pcVar18;
    *puVar22 = (uint)local_2e0;
                    /* try { // try from 001e5073 to 001e5077 has its CatchHandler @ 001e6775 */
    puVar22[-1] = 0x1e5078;
    FUN_002a5b70();
    puVar22[3] = (uint)&local_160;
    puVar22[2] = (uint)&local_220;
    puVar22[1] = (uint)local_2e0;
    *puVar22 = iVar11;
                    /* try { // try from 001e50a5 to 001e50a6 has its CatchHandler @ 001e660a */
    puVar22[-1] = 0x1e50a7;
    (*pcVar4)();
LAB_001e50a7:
    puVar22[1] = (uint)local_2f0;
    *puVar22 = local_2e0[0] + -0xc;
    puVar22[-1] = 0x1e50c2;
    FUN_002a3b60();
    puVar22[1] = (uint)local_2e0;
    *puVar22 = (uint)(local_220 + -0xc);
    puVar22[-1] = 0x1e50dd;
    FUN_002a3b60();
    puVar22[1] = (uint)&local_220;
    *puVar22 = (uint)(local_160 + -3);
    puVar22[-1] = 0x1e50f8;
    FUN_002a3b60();
    if ((*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') &&
       (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x32) == '\0')) {
      *puVar22 = (uint)this;
      puVar22[-1] = 0x1e511c;
      postBugs((LevelContext *)*puVar22);
      if (bVar7) {
        uVar23 = *(uint *)(this + 0xf4);
        puVar22[-1] = 0x1e5131;
        iVar11 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        fVar29 = 0.0;
        if (uVar23 < (uint)(*(int *)(iVar11 + 0x38) - *(int *)(iVar11 + 0x34) >> 3)) {
          fVar29 = *(float *)(*(int *)(iVar11 + 0x34) + uVar23 * 8);
        }
        uVar23 = *(uint *)(this + 0xf4);
        if (*(float *)(*(int *)(this + 0xc) + 4) <= fVar29) {
          puVar22[-1] = 0x1e5a11;
          iVar11 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          if (uVar23 < (uint)(*(int *)(iVar11 + 0x38) - *(int *)(iVar11 + 0x34) >> 3)) {
            uVar14 = *(undefined4 *)(*(int *)(iVar11 + 0x34) + uVar23 * 8);
          }
          else {
            uVar14 = 0;
          }
          puVar22[-1] = 0x1e5a2c;
          iVar11 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          *(undefined4 *)(iVar11 + 0xcc) = uVar14;
          puVar22[-1] = 0x1e5a37;
          uVar14 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          *puVar22 = uVar14;
          puVar22[-1] = 0x1e5a3f;
          PersistentData::updateTotalScore((PersistentData *)*puVar22);
        }
        else {
          puVar22[-1] = 0x1e5160;
          iVar11 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          if (uVar23 < (uint)(*(int *)(iVar11 + 0x38) - *(int *)(iVar11 + 0x34) >> 3)) {
            uVar14 = *(undefined4 *)(*(int *)(iVar11 + 0x34) + uVar23 * 8);
          }
          else {
            uVar14 = 0;
          }
          puVar22[-1] = 0x1e517b;
          iVar17 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          iVar11 = *(int *)(this + 0xc);
          iVar12 = *(int *)(this + 0xf4);
          *(undefined4 *)(iVar17 + 0xcc) = uVar14;
          uVar14 = *(undefined4 *)(iVar11 + 4);
          puVar22[-1] = 0x1e51a2;
          iVar11 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          puVar24 = (undefined4 *)(*(int *)(iVar11 + 0x34) + iVar12 * 8);
          uVar3 = *puVar24;
          *puVar24 = uVar14;
          *(int *)(iVar11 + 0xc0) = iVar12;
          *puVar22 = iVar11;
          puVar22[-1] = 0x1e51d6;
          PersistentData::updateTotalScore((PersistentData *)*puVar22);
          *(undefined4 *)(iVar11 + 0xbc) = uVar3;
          puVar22[1] = 1;
          *puVar22 = Singleton<Game>::_GetHiddenPtr()::_instance;
          puVar22[-1] = 0x1e51fe;
          Game::setPostGlobalScore((Game *)*puVar22,puVar22[1]);
          uVar23 = 0;
          while( true ) {
            iVar11 = *(int *)(this + 0xf4);
            puVar22[-1] = 0x1e5224;
            iVar12 = SingletonStatic<PersistentData>::_GetHiddenPtr();
            piVar13 = (int *)(iVar12 + 0x98);
            if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
              piVar13 = (int *)(iVar12 + 0x8c);
            }
            iVar11 = iVar11 * 0x2c + *piVar13;
            if ((uint)(*(int *)(iVar11 + 0x24) - *(int *)(iVar11 + 0x20) >> 2) <= uVar23) break;
            iVar11 = *(int *)(this + 0xf4);
            puVar22[-1] = 0x1e5265;
            iVar12 = SingletonStatic<PersistentData>::_GetHiddenPtr();
            piVar13 = (int *)(iVar12 + 0x98);
            if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
              piVar13 = (int *)(iVar12 + 0x8c);
            }
            iVar11 = *(int *)(*(int *)(iVar11 * 0x2c + *piVar13 + 0x20) + uVar23 * 4);
            puVar22[-1] = 0x1e528f;
            iVar12 = SingletonStatic<PersistentData>::_GetHiddenPtr();
            if (*(char *)(iVar12 + 0xb0 + iVar11) == '\0') {
              iVar11 = *(int *)(this + 0xf4);
              puVar22[-1] = 0x1e52ae;
              iVar12 = SingletonStatic<PersistentData>::_GetHiddenPtr();
              piVar13 = (int *)(iVar12 + 0x98);
              if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
                piVar13 = (int *)(iVar12 + 0x8c);
              }
              iVar11 = *(int *)(*(int *)(iVar11 * 0x2c + *piVar13 + 0x20) + uVar23 * 4);
              puVar22[-1] = 0x1e52d8;
              iVar12 = SingletonStatic<PersistentData>::_GetHiddenPtr();
              *(undefined1 *)(iVar12 + 0xb0 + iVar11) = 1;
            }
            uVar23 = uVar23 + 1;
          }
          uVar23 = *(uint *)(this + 0xf4);
          uVar21 = uVar23 >> 4;
          uVar26 = uVar21 * 0x10;
          if (uVar26 < uVar26 + 0x10) {
            iVar11 = uVar21 * 0x2c0;
            local_318 = (int *)(uVar21 << 7);
            local_32c = 0.0;
            local_328 = 0.0;
            local_324 = 0.0;
            do {
              puVar22[-1] = 0x1e5ad9;
              iVar12 = SingletonStatic<PersistentData>::_GetHiddenPtr();
              if (uVar26 < (uint)(*(int *)(iVar12 + 0x38) - *(int *)(iVar12 + 0x34) >> 3)) {
                puVar22[-1] = 0x1e5aeb;
                iVar12 = SingletonStatic<PersistentData>::_GetHiddenPtr();
                fVar29 = 0.0;
                if (uVar26 < (uint)(*(int *)(iVar12 + 0x38) - *(int *)(iVar12 + 0x34) >> 3)) {
                  fVar29 = *(float *)(*(int *)(iVar12 + 0x34) + (int)local_318);
                }
                puVar22[-1] = 0x1e5b15;
                iVar12 = SingletonStatic<PersistentData>::_GetHiddenPtr();
                piVar13 = (int *)(iVar12 + 0x98);
                if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
                  piVar13 = (int *)(iVar12 + 0x8c);
                }
                if (*(float *)(*piVar13 + 0xc + iVar11) <= fVar29) {
                  local_324 = local_324 + 1.0;
                }
                puVar22[-1] = 0x1e5b5d;
                iVar12 = SingletonStatic<PersistentData>::_GetHiddenPtr();
                fVar29 = 0.0;
                if (uVar26 < (uint)(*(int *)(iVar12 + 0x38) - *(int *)(iVar12 + 0x34) >> 3)) {
                  fVar29 = *(float *)(*(int *)(iVar12 + 0x34) + (int)local_318);
                }
                puVar22[-1] = 0x1e5b87;
                iVar12 = SingletonStatic<PersistentData>::_GetHiddenPtr();
                piVar13 = (int *)(iVar12 + 0x98);
                if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
                  piVar13 = (int *)(iVar12 + 0x8c);
                }
                if (*(float *)(*piVar13 + 0x10 + iVar11) <= fVar29) {
                  local_328 = local_328 + 1.0;
                }
                puVar22[-1] = 0x1e5bcf;
                iVar12 = SingletonStatic<PersistentData>::_GetHiddenPtr();
                fVar29 = 0.0;
                if (uVar26 < (uint)(*(int *)(iVar12 + 0x38) - *(int *)(iVar12 + 0x34) >> 3)) {
                  fVar29 = *(float *)(*(int *)(iVar12 + 0x34) + (int)local_318);
                }
                puVar22[-1] = 0x1e5bf9;
                iVar12 = SingletonStatic<PersistentData>::_GetHiddenPtr();
                piVar13 = (int *)(iVar12 + 0x98);
                if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
                  piVar13 = (int *)(iVar12 + 0x8c);
                }
                if (*(float *)(*piVar13 + 0x14 + iVar11) <= fVar29) {
                  local_32c = local_32c + 1.0;
                }
              }
              uVar26 = uVar26 + 1;
              iVar11 = iVar11 + 0x2c;
              local_318 = (int *)((int)local_318 + 8);
              uVar23 = *(uint *)(this + 0xf4);
              uVar21 = uVar23 >> 4;
            } while (uVar26 < (uVar21 + 1) * 0x10);
            local_324 = local_324 * 6.25;
            local_328 = local_328 * 6.25;
            fVar29 = local_32c * 6.25;
          }
          else {
            fVar29 = 0.0;
            local_328 = 0.0;
            local_324 = 0.0;
          }
          if (uVar23 < 0x60) {
            uVar26 = uVar21 * 3;
            local_330 = uVar21 * 0x18;
            uVar23 = uVar26 + 1;
            local_32c = (float)(uVar26 + 2);
            iVar11 = uVar23 * 8;
            local_334 = iVar11 + 8;
          }
          else {
            local_334 = 0x100;
            iVar11 = 0xf8;
            local_330 = 0xf0;
            uVar23 = 0x1f;
            local_32c = 4.48416e-44;
            uVar26 = 0x1e;
          }
          puVar22[-1] = 0x1e5d1e;
          iVar12 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          *(float *)(*(int *)(iVar12 + 0x70) + 4 + local_330) = local_324;
          puVar22[1] = uVar26;
          *puVar22 = Singleton<Game>::_GetHiddenPtr()::_instance;
          puVar22[-1] = 0x1e5d49;
          Game::setPostAchievement(*puVar22);
          puVar22[-1] = 0x1e5d4e;
          iVar12 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          *(float *)(*(int *)(iVar12 + 0x70) + 4 + iVar11) = local_328;
          puVar22[1] = uVar23;
          *puVar22 = Singleton<Game>::_GetHiddenPtr()::_instance;
          puVar22[-1] = 0x1e5d79;
          Game::setPostAchievement(*puVar22);
          puVar22[-1] = 0x1e5d7e;
          iVar11 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          *(float *)(*(int *)(iVar11 + 0x70) + 4 + local_334) = fVar29;
          puVar22[1] = (uint)local_32c;
          *puVar22 = Singleton<Game>::_GetHiddenPtr()::_instance;
          puVar22[-1] = 0x1e5da9;
          Game::setPostAchievement(*puVar22);
        }
        puVar22[-1] = 0x1e5a44;
        uVar14 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        *puVar22 = uVar14;
        puVar22[-1] = 0x1e5a4c;
        PersistentData::save((PersistentData *)*puVar22);
      }
      else {
        uVar23 = *(uint *)(this + 0xf4);
        puVar22[-1] = 0x1e535d;
        iVar11 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        uVar14 = 0;
        if (uVar23 < (uint)(*(int *)(iVar11 + 0x38) - *(int *)(iVar11 + 0x34) >> 3)) {
          uVar14 = *(undefined4 *)(*(int *)(iVar11 + 0x34) + uVar23 * 8);
        }
        iVar11 = *(int *)(this + 0xf4);
        puVar22[-1] = 0x1e538d;
        iVar12 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        puVar24 = (undefined4 *)(*(int *)(iVar12 + 0x34) + iVar11 * 8);
        uVar3 = *puVar24;
        *puVar24 = uVar14;
        *(int *)(iVar12 + 0xc0) = iVar11;
        *puVar22 = iVar12;
        puVar22[-1] = 0x1e53c1;
        PersistentData::updateTotalScore((PersistentData *)*puVar22);
        *(undefined4 *)(iVar12 + 0xbc) = uVar3;
      }
      puVar22[-1] = 0x1e53d6;
      iVar11 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      if (*(char *)(iVar11 + 0xd4) == '\0') {
        *puVar22 = (uint)this;
        puVar22[-1] = 0x1e57cc;
        cVar9 = isFullGameComplete((LevelContext *)*puVar22);
        if (cVar9 != '\0') {
          *puVar22 = Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance;
          puVar22[-1] = 0x1e57e4;
          sys::audio::SoundManager::StopPlayingMp3();
          piVar13 = *(int **)(this + 0xf8);
          *(undefined4 *)(this + 0x118) = *(undefined4 *)(*(int *)(this + 0xc) + 4);
          if (piVar13 != (int *)0x0) {
            iVar11 = *piVar13;
            *puVar22 = (uint)piVar13;
            pcVar4 = *(code **)(iVar11 + 4);
            puVar22[-1] = 0x1e5806;
            (*pcVar4)();
          }
          puVar22[1] = (uint)"xml_bin/endgame_menu.bin";
          *puVar22 = (uint)&local_160;
          puVar22[2] = (uint)local_2e0;
          puVar22[-1] = 0x1e5828;
          FUN_002a5b70();
          *puVar22 = 0xf8;
                    /* try { // try from 001e582f to 001e5833 has its CatchHandler @ 001e67a5 */
          puVar22[-1] = 0x1e5834;
          pvVar15 = operator_new(*puVar22);
          puVar22[3] = 0;
          puVar22[2] = 1;
          *puVar22 = (uint)pvVar15;
          puVar22[1] = (uint)&local_160;
                    /* try { // try from 001e5853 to 001e5857 has its CatchHandler @ 001e6795 */
          puVar22[-1] = 0x1e5858;
          sys::menu::EntityMenu::EntityMenu
                    ((EntityMenu *)*puVar22,(string *)puVar22[1],SUB41(puVar22[2],0),
                     (MenuContext *)puVar22[3]);
          *(void **)(this + 0xf8) = pvVar15;
          puVar22[1] = (uint)&local_220;
          *puVar22 = (uint)(local_160 + -3);
          puVar22[-1] = 0x1e5879;
          FUN_002a3b60();
          puVar22[1] = (uint)"audio/music/Music3";
          *puVar22 = Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance;
          puVar22[-1] = 0x1e5893;
          sys::audio::SoundManager::PlayMp3((SoundManager *)*puVar22,(char *)puVar22[1]);
          piVar13 = *(int **)(this + 0x20);
          iVar11 = *piVar13;
          puVar22[1] = 0;
          *puVar22 = (uint)piVar13;
          pcVar4 = *(code **)(iVar11 + 0x10);
          puVar22[-1] = 0x1e58a6;
          (*pcVar4)();
          piVar13 = *(int **)(this + 0x24);
          iVar11 = *piVar13;
          puVar22[1] = 0;
          *puVar22 = (uint)piVar13;
          pcVar4 = *(code **)(iVar11 + 0x10);
          puVar22[-1] = 0x1e58b9;
          (*pcVar4)();
          goto LAB_001e3b40;
        }
      }
      iVar11 = *(int *)(this + 0xf4);
      puVar22[-1] = 0x1e53ee;
      iVar12 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      piVar13 = (int *)(iVar12 + 0x98);
      if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
        piVar13 = (int *)(iVar12 + 0x8c);
      }
      puVar22[1] = (uint)&DAT_002ba850;
      *puVar22 = iVar11 * 0x2c + *piVar13 + 8;
      puVar22[-1] = 0x1e5422;
      iVar11 = FUN_002a3790();
      if ((iVar11 == 0) || (*(float *)(*(int *)(this + 0xc) + 4) < **(float **)(this + 0x6c))) {
        *puVar22 = Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance;
        puVar22[-1] = 0x1e55f8;
        sys::audio::SoundManager::StopPlayingMp3();
        *puVar22 = (uint)this;
        puVar22[-1] = 0x1e5600;
        setupRatingsMenu((LevelContext *)*puVar22);
        *puVar22 = (uint)this;
        puVar22[1] = 0;
        puVar22[-1] = 0x1e5610;
        setupMedalsAndWickMan((LevelContext *)*puVar22,puVar22[1]);
        *puVar22 = (uint)this;
        puVar22[1] = 0;
        puVar22[-1] = 0x1e5626;
        setupPrevNextButtons((LevelContext *)*puVar22,puVar22[1]);
        puVar22[1] = (uint)"audio/music/Music3";
        *puVar22 = Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance;
        puVar22[-1] = 0x1e5634;
        sys::audio::SoundManager::PlayMp3((SoundManager *)*puVar22,(char *)puVar22[1]);
      }
      else {
        *puVar22 = Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance;
        puVar22[-1] = 0x1e544e;
        sys::audio::SoundManager::StopPlayingMp3();
        piVar13 = *(int **)(this + 0xf8);
        if (piVar13 != (int *)0x0) {
          iVar11 = *piVar13;
          *puVar22 = (uint)piVar13;
          pcVar4 = *(code **)(iVar11 + 4);
          puVar22[-1] = 0x1e5460;
          (*pcVar4)();
        }
        puVar22[2] = (uint)local_2e0;
        *puVar22 = (uint)&local_160;
        puVar22[1] = (uint)"xml_bin/bonus_warning_menu.bin";
        puVar22[-1] = 0x1e5482;
        FUN_002a5b70();
        *puVar22 = 0xf8;
                    /* try { // try from 001e5489 to 001e548d has its CatchHandler @ 001e6661 */
        puVar22[-1] = 0x1e548e;
        pvVar15 = operator_new(*puVar22);
        puVar22[3] = 0;
        puVar22[2] = 1;
        *puVar22 = (uint)pvVar15;
        puVar22[1] = (uint)&local_160;
                    /* try { // try from 001e54ad to 001e54b1 has its CatchHandler @ 001e6650 */
        puVar22[-1] = 0x1e54b2;
        sys::menu::EntityMenu::EntityMenu
                  ((EntityMenu *)*puVar22,(string *)puVar22[1],SUB41(puVar22[2],0),
                   (MenuContext *)puVar22[3]);
        *(void **)(this + 0xf8) = pvVar15;
        puVar22[1] = (uint)&local_220;
        *puVar22 = (uint)(local_160 + -3);
        puVar22[-1] = 0x1e54d9;
        FUN_002a3b60();
        puVar22[1] = (uint)"audio/music/bonus_round";
        *puVar22 = Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance;
        puVar22[-1] = 0x1e54ed;
        sys::audio::SoundManager::PlayMp3((SoundManager *)*puVar22,(char *)puVar22[1]);
      }
      goto LAB_001e3b40;
    }
  }
  *puVar22 = Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance;
  puVar22[-1] = 0x1e3d43;
  sys::audio::SoundManager::StopPlayingMp3();
  *puVar22 = (uint)this;
  puVar22[-1] = 0x1e3d4b;
  setupRatingsMenu((LevelContext *)*puVar22);
  puVar22[1] = 0;
  *puVar22 = (uint)this;
  puVar22[-1] = 0x1e3d5b;
  setupMedalsAndWickMan((LevelContext *)*puVar22,puVar22[1]);
  puVar22[2] = (uint)local_2e0;
  *puVar22 = (uint)&local_160;
  puVar22[1] = (uint)"nextLevel";
  puVar22[-1] = 0x1e3d77;
  FUN_002a5b70();
  puVar22[1] = (uint)&local_160;
  *puVar22 = *(undefined4 *)(this + 0xf8);
                    /* try { // try from 001e3d84 to 001e3d88 has its CatchHandler @ 001e6765 */
  puVar22[-1] = 0x1e3d89;
  piVar13 = (int *)sys::menu::EntityMenu::getElementByName
                             ((EntityMenu *)*puVar22,(string *)puVar22[1]);
  puVar22[1] = (uint)&local_220;
  *puVar22 = (uint)(local_160 + -3);
  puVar22[-1] = 0x1e3da6;
  FUN_002a3b60();
  iVar11 = *piVar13;
  *puVar22 = (uint)piVar13;
  puVar22[1] = 0;
  pcVar4 = *(code **)(iVar11 + 0xc);
  puVar22[-1] = 0x1e3db6;
  (*pcVar4)();
  iVar11 = *piVar13;
  *puVar22 = (uint)piVar13;
  puVar22[1] = 0;
  pcVar4 = *(code **)(iVar11 + 8);
  puVar22[-1] = 0x1e3dcc;
  (*pcVar4)();
  puVar22[2] = (uint)local_2e0;
  puVar22[1] = (uint)"prevLevel";
  *puVar22 = (uint)&local_160;
  puVar22[-1] = 0x1e3de8;
  FUN_002a5b70();
  puVar22[1] = (uint)&local_160;
  *puVar22 = *(undefined4 *)(this + 0xf8);
                    /* try { // try from 001e3df5 to 001e3df9 has its CatchHandler @ 001e675a */
  puVar22[-1] = 0x1e3dfa;
  piVar13 = (int *)sys::menu::EntityMenu::getElementByName
                             ((EntityMenu *)*puVar22,(string *)puVar22[1]);
  puVar22[1] = (uint)&local_220;
  *puVar22 = (uint)(local_160 + -3);
  puVar22[-1] = 0x1e3e17;
  FUN_002a3b60();
  iVar11 = *piVar13;
  *puVar22 = (uint)piVar13;
  puVar22[1] = 0;
  pcVar4 = *(code **)(iVar11 + 0xc);
  puVar22[-1] = 0x1e3e27;
  (*pcVar4)();
  iVar11 = *piVar13;
  *puVar22 = (uint)piVar13;
  puVar22[1] = 0;
  pcVar4 = *(code **)(iVar11 + 8);
  puVar22[-1] = 0x1e3e3d;
  (*pcVar4)();
  puVar22[2] = (uint)local_2e0;
  puVar22[1] = (uint)"buyNextLevel";
  *puVar22 = (uint)&local_160;
  puVar22[-1] = 0x1e3e59;
  FUN_002a5b70();
  puVar22[1] = (uint)&local_160;
  *puVar22 = *(undefined4 *)(this + 0xf8);
                    /* try { // try from 001e3e66 to 001e3e6a has its CatchHandler @ 001e63b7 */
  puVar22[-1] = 0x1e3e6b;
  piVar13 = (int *)sys::menu::EntityMenu::getElementByName
                             ((EntityMenu *)*puVar22,(string *)puVar22[1]);
  puVar22[1] = (uint)&local_220;
  *puVar22 = (uint)(local_160 + -3);
  puVar22[-1] = 0x1e3e88;
  FUN_002a3b60();
  if (piVar13 != (int *)0x0) {
    iVar11 = *piVar13;
    puVar22[1] = 0;
    *puVar22 = (uint)piVar13;
    pcVar4 = *(code **)(iVar11 + 0xc);
    puVar22[-1] = 0x1e3e9c;
    (*pcVar4)();
    iVar11 = *piVar13;
    puVar22[1] = 0;
    *puVar22 = (uint)piVar13;
    pcVar4 = *(code **)(iVar11 + 8);
    puVar22[-1] = 0x1e3eac;
    (*pcVar4)();
  }
  puVar22[2] = (uint)local_2e0;
  puVar22[1] = (uint)"buyGameButton";
  *puVar22 = (uint)&local_160;
  puVar22[-1] = 0x1e3ece;
  FUN_002a5b70();
  puVar22[1] = (uint)&local_160;
  *puVar22 = *(undefined4 *)(this + 0xf8);
                    /* try { // try from 001e3edb to 001e3edf has its CatchHandler @ 001e63b5 */
  puVar22[-1] = 0x1e3ee0;
  piVar13 = (int *)sys::menu::EntityMenu::getElementByName
                             ((EntityMenu *)*puVar22,(string *)puVar22[1]);
  puVar22[1] = (uint)&local_220;
  *puVar22 = (uint)(local_160 + -3);
  puVar22[-1] = 0x1e3efd;
  FUN_002a3b60();
  if (piVar13 != (int *)0x0) {
    iVar11 = *piVar13;
    puVar22[1] = 0;
    *puVar22 = (uint)piVar13;
    pcVar4 = *(code **)(iVar11 + 8);
    puVar22[-1] = 0x1e3f11;
    (*pcVar4)();
    iVar11 = *piVar13;
    puVar22[1] = 0;
    *puVar22 = (uint)piVar13;
    pcVar4 = *(code **)(iVar11 + 0xc);
    puVar22[-1] = 0x1e3f21;
    (*pcVar4)();
  }
  if ((*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') ||
     (*(float *)(*(int *)(this + 0xc) + 4) < **(float **)(this + 0x6c))) {
LAB_001e3f43:
    if ((*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x32) != '\0') &&
       (**(float **)(this + 0x6c) <= *(float *)(*(int *)(this + 0xc) + 4))) {
      uVar23 = *(uint *)(this + 0xf4);
      puVar22[-1] = 0x1e60ee;
      iVar11 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      fVar29 = 0.0;
      if (uVar23 < (uint)(*(int *)(iVar11 + 0x68) - *(int *)(iVar11 + 100) >> 3)) {
        fVar29 = *(float *)(*(int *)(iVar11 + 100) + uVar23 * 8);
      }
      fVar27 = *(float *)(*(int *)(this + 0xc) + 4);
      if (fVar29 < fVar27) {
        uVar23 = *(uint *)(this + 0xf4);
        puVar22[-1] = 0x1e6129;
        uVar14 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        *puVar22 = uVar14;
        puVar22[1] = uVar23;
        puVar22[2] = (uint)fVar27;
        puVar22[-1] = 0x1e6143;
        PersistentData::setPackPercentage((PersistentData *)*puVar22,puVar22[1],(float)puVar22[2]);
        puVar22[-1] = 0x1e6148;
        uVar14 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        *puVar22 = uVar14;
        puVar22[-1] = 0x1e6150;
        PersistentData::save((PersistentData *)*puVar22);
      }
    }
  }
  else {
    uVar23 = *(uint *)(this + 0xf4);
    puVar22[-1] = 0x1e5fb3;
    iVar11 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    fVar29 = 0.0;
    if (uVar23 < (uint)(*(int *)(iVar11 + 0x44) - *(int *)(iVar11 + 0x40) >> 4)) {
      fVar29 = *(float *)(*(int *)(iVar11 + 0x40) + 0xc + uVar23 * 0x10);
    }
    if (*(float *)(*(int *)(this + 0xc) + 4) <= fVar29) goto LAB_001e3f43;
    puVar22[-1] = 0x1e617f;
    iVar11 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    fVar29 = *(float *)(iVar11 + 0x80);
    uVar23 = *(uint *)(this + 0xf4);
    fVar27 = *(float *)(*(int *)(this + 0xc) + 4);
    puVar22[-1] = 0x1e61aa;
    iVar11 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    fVar31 = 0.0;
    if (uVar23 < (uint)(*(int *)(iVar11 + 0x44) - *(int *)(iVar11 + 0x40) >> 4)) {
      fVar31 = *(float *)(*(int *)(iVar11 + 0x40) + 0xc + uVar23 * 0x10);
    }
    puVar22[-1] = 0x1e61ec;
    iVar12 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    iVar11 = *(int *)(this + 0xc);
    *(float *)(iVar12 + 0x80) = (fVar29 + fVar27) - fVar31;
    uVar23 = *(uint *)(iVar11 + 4);
    uVar21 = *(uint *)(this + 0xf4);
    puVar22[-1] = 0x1e6217;
    uVar14 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    *puVar22 = uVar14;
    puVar22[1] = uVar21;
    puVar22[2] = uVar23;
    puVar22[-1] = 0x1e6231;
    PersistentData::setPOTDPercentage((PersistentData *)*puVar22,puVar22[1],(float)puVar22[2]);
    puVar22[1] = 1;
    *puVar22 = Singleton<Game>::_GetHiddenPtr()::_instance;
    puVar22[-1] = 0x1e6249;
    Game::setPostPOTDScore(*puVar22);
    puVar22[-1] = 0x1e624e;
    uVar14 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    *puVar22 = uVar14;
    puVar22[-1] = 0x1e6256;
    PersistentData::save((PersistentData *)*puVar22);
  }
  puVar22[1] = (uint)"audio/music/Music3";
  *puVar22 = Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance;
  puVar22[-1] = 0x1e3f77;
  sys::audio::SoundManager::PlayMp3((SoundManager *)*puVar22,(char *)puVar22[1]);
  puVar22[1] = 0;
  *puVar22 = (uint)this;
  puVar22[-1] = 0x1e3f87;
  setupPrevNextButtons((LevelContext *)*puVar22,puVar22[1]);
LAB_001e3b40:
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    *(undefined1 **)((int)puVar22 + -4) = &LAB_001e630b;
    FUN_000953c0();
  }
  return;
}



/* 0x001d67c0 game::LevelContext::gotMsgButtonPressed */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* game::LevelContext::gotMsgButtonPressed(sys::msg::MsgButtonPressedGlobal const&) */

void game::LevelContext::gotMsgButtonPressed(MsgButtonPressedGlobal *param_1)

{
  float *pfVar1;
  float fVar2;
  bool bVar3;
  uint uVar4;
  undefined **param6;
  char cVar5;
  bool bVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  PersistentData *pPVar10;
  MenuConfirmPopup *this;
  StoreBase *this_00;
  undefined1 *puVar11;
  MsgReceiver *pMVar12;
  float fVar13;
  undefined1 auStackY_500 [128];
  char local_440 [4];
  char *local_43c;
  char *local_438;
  undefined **local_434;
  undefined4 local_430;
  int local_42c;
  undefined1 local_428;
  undefined1 local_427;
  undefined1 local_426;
  undefined4 local_424;
  char local_420 [1024];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x1e67cb;
  local_20 = ___stack_chk_guard;
  puVar11 = auStackY_500 + 0x84;
  if (param_1[0x1bb] != (MsgButtonPressedGlobal)0x0) goto LAB_001e67f2;
  iVar7 = FUN_002a3790();
  if (iVar7 == 0) {
    if (((param_1[0x10b] == (MsgButtonPressedGlobal)0x0) &&
        (*(char *)(*(int *)(param_1 + 0xc) + 0x10) == '\0')) &&
       ((*(int *)(param_1 + 0xec) == 0 &&
        (**(float **)(param_1 + 0x6c) <= *(float *)(*(int *)(param_1 + 0xc) + 4))))) {
      uVar4 = *(uint *)(param_1 + 0xf4);
      iVar7 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      fVar13 = 0.0;
      if (uVar4 < (uint)(*(int *)(iVar7 + 0x38) - *(int *)(iVar7 + 0x34) >> 3)) {
        fVar13 = *(float *)(*(int *)(iVar7 + 0x34) + uVar4 * 8);
      }
      fVar2 = *(float *)(*(int *)(param_1 + 0xc) + 4);
      if (fVar2 <= fVar13) {
        pPVar10 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
        PersistentData::updateTotalScore(pPVar10);
      }
      else {
        iVar7 = *(int *)(param_1 + 0xf4);
        pPVar10 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
        pfVar1 = (float *)(*(int *)(pPVar10 + 0x34) + iVar7 * 8);
        fVar13 = *pfVar1;
        *pfVar1 = fVar2;
        *(int *)(pPVar10 + 0xc0) = iVar7;
        PersistentData::updateTotalScore(pPVar10);
        *(float *)(pPVar10 + 0xbc) = fVar13;
      }
      pPVar10 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
      PersistentData::save(pPVar10);
    }
    local_42c = *(int *)(param_1 + 0xf4) + -1;
LAB_001e6849:
    local_427 = 0;
    local_426 = 0;
LAB_001e687d:
    iVar7 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
    local_434 = &PTR__MsgLoadLevel_0033e170;
    local_428 = 0;
    local_430 = 0;
    local_424 = 0;
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric
              ((MsgReceiver *)(iVar7 + 0x34),(MsgBase *)&local_434,Msg<sys::msg::MsgLoadLevel>::myid
              );
  }
  else {
    iVar7 = FUN_002a3790();
    if (iVar7 == 0) {
      if ((((param_1[0x10b] == (MsgButtonPressedGlobal)0x0) &&
           (*(char *)(*(int *)(param_1 + 0xc) + 0x10) == '\0')) && (*(int *)(param_1 + 0xec) == 0))
         && (**(float **)(param_1 + 0x6c) <= *(float *)(*(int *)(param_1 + 0xc) + 4))) {
        uVar4 = *(uint *)(param_1 + 0xf4);
        iVar7 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        fVar13 = 0.0;
        if (uVar4 < (uint)(*(int *)(iVar7 + 0x38) - *(int *)(iVar7 + 0x34) >> 3)) {
          fVar13 = *(float *)(*(int *)(iVar7 + 0x34) + uVar4 * 8);
        }
        fVar2 = *(float *)(*(int *)(param_1 + 0xc) + 4);
        if (fVar2 <= fVar13) {
          pPVar10 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
          PersistentData::updateTotalScore(pPVar10);
        }
        else {
          iVar7 = *(int *)(param_1 + 0xf4);
          pPVar10 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
          pfVar1 = (float *)(*(int *)(pPVar10 + 0x34) + iVar7 * 8);
          fVar13 = *pfVar1;
          *pfVar1 = fVar2;
          *(int *)(pPVar10 + 0xc0) = iVar7;
          PersistentData::updateTotalScore(pPVar10);
          *(float *)(pPVar10 + 0xbc) = fVar13;
        }
        pPVar10 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
        PersistentData::save(pPVar10);
      }
      iVar7 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
      if (iVar7 == 3) {
        iVar7 = 1;
        do {
          puVar11 = auStackY_500 + 0x84;
          sprintf(local_420,"unlock%i",iVar7);
          FUN_002a5b70();
                    /* try { // try from 001e70ee to 001e70f2 has its CatchHandler @ 001e7824 */
          iVar9 = sys::menu::EntityMenu::getElementByName
                            (*(EntityMenu **)(param_1 + 0xf8),(string *)&local_434);
          FUN_002a3b60();
          if (*(char *)(iVar9 + 0x104) != '\0') {
LAB_001e740c:
            FUN_002a5b70();
            local_430 = 0;
            local_434 = &PTR__MsgLoadMenuContext_0033e1b0;
                    /* try { // try from 001e745a to 001e745e has its CatchHandler @ 001e7806 */
            FUN_002a50f0();
            pMVar12 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
                    /* try { // try from 001e746a to 001e748c has its CatchHandler @ 001e77d5 */
            checkAndroidCurrentThread();
            MsgReceiver::SendGeneric
                      (pMVar12,(MsgBase *)&local_434,Msg<sys::msg::MsgLoadMenuContext>::myid);
            local_434 = &PTR__MsgLoadMenuContext_0033e1b0;
            FUN_002a3b60();
            FUN_002a3b60();
            goto LAB_001e67f2;
          }
          sprintf(local_420,"unlock%i",iVar7 + 1);
          FUN_002a5b70();
                    /* try { // try from 001e7193 to 001e7197 has its CatchHandler @ 001e7824 */
          iVar9 = sys::menu::EntityMenu::getElementByName
                            (*(EntityMenu **)(param_1 + 0xf8),(string *)&local_434);
          FUN_002a3b60();
          if (*(char *)(iVar9 + 0x104) != '\0') goto LAB_001e740c;
          iVar7 = iVar7 + 2;
        } while (iVar7 != 7);
      }
      if ((param_1[0x1bc] != (MsgButtonPressedGlobal)0x0) &&
         (iVar7 = SingletonStatic<PersistentData>::_GetHiddenPtr(), *(char *)(iVar7 + 0xd4) == '\0')
         ) {
        param_1[0x1bc] = (MsgButtonPressedGlobal)0x0;
        (**(code **)(**(int **)(param_1 + 0x20) + 0x10))();
        (**(code **)(**(int **)(param_1 + 0x24) + 0x10))();
        FUN_002a5b70();
                    /* try { // try from 001e7258 to 001e725c has its CatchHandler @ 001e7834 */
        queueMenu((LevelContext *)param_1,(string *)&local_434);
LAB_001e725d:
        FUN_002a3b60();
        goto LAB_001e68b5;
      }
      local_42c = *(int *)(param_1 + 0xf4) + 1;
      goto LAB_001e6849;
    }
    iVar7 = FUN_002a3790();
    if (iVar7 == 0) {
      if (0 < numLevelsPlayedThisSession_) {
        numLevelsPlayedThisSession_ = numLevelsPlayedThisSession_ + -1;
      }
      local_42c = *(int *)(param_1 + 0xf4);
      local_427 = *(undefined1 *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f);
      local_426 = *(undefined1 *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x32);
      goto LAB_001e687d;
    }
    iVar7 = FUN_002a3790();
    if (iVar7 == 0) {
      if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
        if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x32) == '\0') {
          sprintf(local_420,"stage_%d_selection",(*(uint *)(param_1 + 0xf4) >> 4) + 1);
        }
        else {
          sprintf(local_420,"pack_%d_selection",*(uint *)(param_1 + 0xf4) / 0x1e + 1);
        }
      }
      else {
        builtin_strncpy(local_420,"potd_menu",10);
      }
      FUN_002a5b70();
      local_430 = 0;
      local_434 = &PTR__MsgLoadMenuContext_0033e1b0;
                    /* try { // try from 001e7345 to 001e7349 has its CatchHandler @ 001e769c */
      FUN_002a50f0();
      pMVar12 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
                    /* try { // try from 001e7355 to 001e7377 has its CatchHandler @ 001e7826 */
      checkAndroidCurrentThread();
      MsgReceiver::SendGeneric
                (pMVar12,(MsgBase *)&local_434,Msg<sys::msg::MsgLoadMenuContext>::myid);
      local_434 = &PTR__MsgLoadMenuContext_0033e1b0;
      FUN_002a3b60();
      FUN_002a3b60();
    }
    else {
      iVar7 = FUN_002a3790();
      if (iVar7 == 0) {
        PauseGame((LevelContext *)param_1,(bool)((byte)param_1[0x10a] ^ 1));
      }
      else {
        iVar7 = FUN_002a3790();
        if (iVar7 == 0) {
LAB_001e75ca:
          param_1[0x121] = (MsgButtonPressedGlobal)0x1;
        }
        else {
          iVar7 = FUN_002a3790();
          if (iVar7 == 0) {
            param_1[0x120] = (MsgButtonPressedGlobal)0x1;
          }
          else {
            iVar7 = FUN_002a3790();
            if (iVar7 == 0) goto LAB_001e75ca;
            iVar7 = FUN_002a3790();
            if (iVar7 == 0) {
              SingletonStatic<PersistentData>::_GetHiddenPtr();
              cVar5 = PersistentData::dragControls();
              if (cVar5 != '\0') {
                speedup((LevelContext *)param_1,(bool)((byte)param_1[0x158] ^ 1));
              }
            }
            else {
              iVar7 = FUN_002a3790();
              if (iVar7 == 0) {
                FUN_002a5b70();
                    /* try { // try from 001e771f to 001e7723 has its CatchHandler @ 001e7822 */
                this = (MenuConfirmPopup *)
                       sys::menu::EntityMenu::getElementByName
                                 (*(EntityMenu **)(param_1 + 0xf8),(string *)&local_434);
                FUN_002a3b60();
                if (this != (MenuConfirmPopup *)0x0) {
                  iVar7 = *(int *)(param_1 + 0xf4);
                  bVar3 = *(bool *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x32);
                  FUN_002a5b70();
                    /* try { // try from 001e778c to 001e77cf has its CatchHandler @ 001e780b */
                  this_00 = (StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr();
                  bVar6 = (bool)store::StoreBase::CanAfford(this_00,(string *)&local_434,iVar7 + 1);
                  sys::menu::MenuConfirmPopup::setCanAfford(this,bVar6,iVar7 + 1,bVar3);
                  goto LAB_001e725d;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001e68b5:
  puVar11 = auStackY_500 + 0x84;
  iVar7 = FUN_002a3790();
  if ((iVar7 == 0) || (iVar7 = FUN_002a3790(), iVar7 == 0)) {
    iVar7 = 1;
  }
  else {
    iVar7 = FUN_002a3790();
    if ((iVar7 == 0) || (iVar7 = FUN_002a3790(), iVar7 == 0)) {
      iVar7 = 2;
    }
    else {
      iVar7 = FUN_002a3790();
      if ((iVar7 == 0) || (iVar7 = FUN_002a3790(), iVar7 == 0)) {
        iVar7 = 3;
      }
      else {
        iVar7 = FUN_002a3790();
        if ((iVar7 == 0) || (iVar7 = FUN_002a3790(), iVar7 == 0)) {
          iVar7 = 4;
        }
        else {
          iVar7 = FUN_002a3790();
          if ((iVar7 != 0) && (iVar7 = FUN_002a3790(), iVar7 != 0)) goto LAB_001e67f2;
          iVar7 = 5;
        }
      }
    }
  }
  puVar11 = auStackY_500 + 0x84;
  if (*(int *)(param_1 + 0xf0) != iVar7) {
    *(int *)(param_1 + 0xf0) = iVar7;
    FUN_002a5b70();
                    /* try { // try from 001e6927 to 001e692b has its CatchHandler @ 001e78a6 */
    piVar8 = (int *)sys::menu::EntityMenu::getElementByName
                              (*(EntityMenu **)(param_1 + 0xf8),(string *)&local_434);
    FUN_002a3b60();
    (**(code **)(*piVar8 + 0xc))();
    FUN_002a5b70();
                    /* try { // try from 001e699e to 001e69a2 has its CatchHandler @ 001e7878 */
    piVar8 = (int *)sys::menu::EntityMenu::getElementByName
                              (*(EntityMenu **)(param_1 + 0xf8),(string *)&local_434);
    FUN_002a3b60();
    (**(code **)(*piVar8 + 0xc))();
    FUN_002a5b70();
                    /* try { // try from 001e6a19 to 001e6a1d has its CatchHandler @ 001e787a */
    piVar8 = (int *)sys::menu::EntityMenu::getElementByName
                              (*(EntityMenu **)(param_1 + 0xf8),(string *)&local_434);
    FUN_002a3b60();
    (**(code **)(*piVar8 + 0xc))();
    FUN_002a5b70();
                    /* try { // try from 001e6a94 to 001e6a98 has its CatchHandler @ 001e7832 */
    piVar8 = (int *)sys::menu::EntityMenu::getElementByName
                              (*(EntityMenu **)(param_1 + 0xf8),(string *)&local_434);
    FUN_002a3b60();
    (**(code **)(*piVar8 + 0xc))();
    FUN_002a5b70();
                    /* try { // try from 001e6b0f to 001e6b13 has its CatchHandler @ 001e7836 */
    piVar8 = (int *)sys::menu::EntityMenu::getElementByName
                              (*(EntityMenu **)(param_1 + 0xf8),(string *)&local_434);
    FUN_002a3b60();
    (**(code **)(*piVar8 + 0xc))();
    iVar7 = *(int *)(param_1 + 0xf4);
    iVar9 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    iVar7 = *(int *)(*(int *)(iVar9 + 0x40) + iVar7 * 0x10);
    POTD_PlatformNameString();
    param6 = local_434;
    iVar9 = *(int *)(param_1 + 0xf0);
                    /* try { // try from 001e6bb6 to 001e6bb8 has its CatchHandler @ 001e7842 */
    (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 100))();
                    /* try { // try from 001e6bdf to 001e6be3 has its CatchHandler @ 001e7859 */
    FUN_002a5b70();
                    /* try { // try from 001e6c01 to 001e6c05 has its CatchHandler @ 001e7882 */
    std::operator+((string *)&local_43c,local_440);
    sprintf(local_420,"%slevelid=%i&userid=%s&rating=%i&platform=%s",local_43c,iVar7,local_438,iVar9
            ,(char *)param6);
    FUN_002a3b60();
    FUN_002a3b60();
    FUN_002a3b60();
    FUN_002a3b60();
    FUN_002a5b70();
    iVar7 = Singleton<Game>::_GetHiddenPtr()::_instance;
                    /* try { // try from 001e6cfd to 001e6d1d has its CatchHandler @ 001e78a1 */
    FUN_002a3bd0();
    *(undefined4 *)(iVar7 + 0x44) = 1;
    FUN_002a5160();
    FUN_002a3b60();
    puVar11 = auStackY_500 + 0x80;
    param_1[0x1bb] = (MsgButtonPressedGlobal)0x1;
  }
LAB_001e67f2:
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    *(undefined4 *)(puVar11 + -4) = 0x1e7605;
    FUN_000953c0();
  }
  return;
}



/* 0x001d7960 game::LevelContext::showFullscreenAds */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::LevelContext::showFullscreenAds() */

void __thiscall game::LevelContext::showFullscreenAds(LevelContext *this)

{
  LevelContext LVar1;
  char cVar2;
  char cVar3;
  BBBAdManager *pBVar4;
  int iVar5;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1e7969;
  LVar1 = this[0x10b];
  cVar3 = *(char *)(*(int *)(this + 0xc) + 0x11);
  cVar2 = *(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f);
  if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar5 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
     iVar5 != 0)) {
                    /* try { // try from 001e7b31 to 001e7b35 has its CatchHandler @ 001e7f12 */
    PersistentData::PersistentData
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_atexit(PersistentData::~PersistentData,
                 SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
  }
  if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0xd4] != '\0') {
    return;
  }
  if (cVar2 == '\0') {
    if (((LVar1 == (LevelContext)0x1) || (cVar3 == '\x01')) || (numLevelsPlayedThisSession_ < 3))
    goto LAB_001e7aff;
    FUN_002a5b70(local_20,"interstitial",&local_25);
    if ((SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance == '\0') &&
       (iVar5 = __cxa_guard_acquire(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance)
       , iVar5 != 0)) {
                    /* try { // try from 001e7e69 to 001e7e6d has its CatchHandler @ 001e7ee3 */
      ads::BBBAdManager::BBBAdManager
                ((BBBAdManager *)&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
      __cxa_atexit(ads::BBBAdManager::~BBBAdManager,
                   &SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
                    /* try { // try from 001e7bba to 001e7bbe has its CatchHandler @ 001e7edb */
    cVar3 = ads::BBBAdManager::IsPlacementLoaded
                      ((BBBAdManager *)
                       &SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance,
                       (string *)local_20);
    FUN_002a3b60(local_20[0] + -0xc,&local_24);
    if (cVar3 != '\0') {
      FUN_002a5b70(local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001e7c15 to 001e7c19 has its CatchHandler @ 001e7ef5 */
      FUN_002a5b70(&local_24,"interstitial",&local_27);
                    /* try { // try from 001e7c1a to 001e7c3e has its CatchHandler @ 001e7ea3 */
      pBVar4 = (BBBAdManager *)SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr();
      ads::BBBAdManager::ShowPlacement(pBVar4,(string *)&local_24,(string *)local_20,true);
      goto LAB_001e7aa0;
    }
    FUN_002a5b70(local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001e7e23 to 001e7e27 has its CatchHandler @ 001e7f04 */
    FUN_002a5b70(&local_24,"interstitial",&local_27);
                    /* try { // try from 001e7e28 to 001e7e44 has its CatchHandler @ 001e7f02 */
    pBVar4 = (BBBAdManager *)SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr();
    ads::BBBAdManager::LoadPlacement(pBVar4,(string *)&local_24,(string *)local_20);
  }
  else {
    if (numLevelsPlayedThisSession_ < 1) goto LAB_001e7aff;
    FUN_002a5b70(local_20,"interstitial",&local_25);
    if ((SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance == '\0') &&
       (iVar5 = __cxa_guard_acquire(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance)
       , iVar5 != 0)) {
                    /* try { // try from 001e7d01 to 001e7d05 has its CatchHandler @ 001e7ef9 */
      ads::BBBAdManager::BBBAdManager
                ((BBBAdManager *)&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
      __cxa_atexit(ads::BBBAdManager::~BBBAdManager,
                   &SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
                    /* try { // try from 001e7a0b to 001e7a0f has its CatchHandler @ 001e7f43 */
    cVar3 = ads::BBBAdManager::IsPlacementLoaded
                      ((BBBAdManager *)
                       &SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance,
                       (string *)local_20);
    FUN_002a3b60(local_20[0] + -0xc,&local_24);
    if (cVar3 != '\0') {
      FUN_002a5b70(local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001e7a66 to 001e7a6a has its CatchHandler @ 001e7f41 */
      FUN_002a5b70(&local_24,"interstitial",&local_27);
      if ((SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance == '\0') &&
         (iVar5 = __cxa_guard_acquire(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::
                                       _instance), iVar5 != 0)) {
                    /* try { // try from 001e7d59 to 001e7d5d has its CatchHandler @ 001e7f2c */
        ads::BBBAdManager::BBBAdManager
                  ((BBBAdManager *)&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
        __cxa_atexit(ads::BBBAdManager::~BBBAdManager,
                     &SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance,
                     &PTR_LOOP_00344000);
      }
                    /* try { // try from 001e7a9b to 001e7a9f has its CatchHandler @ 001e7f06 */
      ads::BBBAdManager::ShowPlacement
                ((BBBAdManager *)&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance,
                 (string *)&local_24,(string *)local_20,true);
LAB_001e7aa0:
      FUN_002a3b60(local_24 + -0xc,&local_25);
      FUN_002a3b60(local_20[0] + -0xc,&local_24);
      numLevelsPlayedThisSession_ = 1;
      return;
    }
    FUN_002a5b70(local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001e7c7b to 001e7c7f has its CatchHandler @ 001e7f2a */
    FUN_002a5b70(&local_24,"interstitial",&local_27);
    if ((SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance == '\0') &&
       (iVar5 = __cxa_guard_acquire(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance)
       , iVar5 != 0)) {
                    /* try { // try from 001e7db1 to 001e7db5 has its CatchHandler @ 001e7f55 */
      ads::BBBAdManager::BBBAdManager
                ((BBBAdManager *)&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
      __cxa_atexit(ads::BBBAdManager::~BBBAdManager,
                   &SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
                    /* try { // try from 001e7ca8 to 001e7cac has its CatchHandler @ 001e7f45 */
    ads::BBBAdManager::LoadPlacement
              ((BBBAdManager *)&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance,
               (string *)&local_24,(string *)local_20);
  }
  FUN_002a3b60(local_24 + -0xc,&local_25);
  FUN_002a3b60(local_20[0] + -0xc,&local_24);
LAB_001e7aff:
  numLevelsPlayedThisSession_ = numLevelsPlayedThisSession_ + 1;
  return;
}



/* 0x001d82f0 game::LevelContext::LevelContext */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::LevelContext::LevelContext(FirebugLevel const&, unsigned int, bool, bool, float) */

void __thiscall
game::LevelContext::LevelContext
          (LevelContext *this,FirebugLevel *param_1,uint param_2,bool param_3,bool param_4,
          float param_5)

{
  LevelContext *pLVar1;
  LevelContext *pLVar2;
  float fVar3;
  float fVar4;
  LevelContext LVar5;
  byte bVar6;
  code *pcVar7;
  code *pcVar8;
  char cVar9;
  Gfx *this_00;
  int iVar10;
  void *pvVar11;
  EntityMenu *pEVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  int *piVar17;
  float *pfVar18;
  int iVar19;
  uint uVar20;
  float fVar21;
  undefined1 auStackY_5e0 [128];
  int local_510;
  int local_50c;
  int local_500;
  int local_4fc;
  float local_4f8;
  undefined4 local_4f4;
  undefined4 local_4f0;
  int local_4dc;
  int local_4d8;
  string local_4d4 [4];
  string local_4d0 [8];
  ResourceSpriteFont local_4c8 [4];
  string local_4c4 [8];
  ResourceFont local_4bc [4];
  string local_4b8 [8];
  ResourceSpriteFont local_4b0 [4];
  string local_4ac [8];
  ResourceFont local_4a4 [4];
  string local_4a0 [8];
  undefined1 local_498 [4];
  int local_494;
  int local_490;
  undefined1 local_48c [4];
  int local_488;
  int local_484;
  LevelContext *local_480;
  LevelContext *local_47c;
  LevelContext *local_478;
  LevelContext *local_474;
  LevelContext *local_470;
  LevelContext *local_46c;
  LevelContext *local_468;
  LevelContext *local_464;
  LevelContext *local_460;
  LevelContext *local_45c;
  LevelContext *local_458;
  int local_454;
  int local_450;
  int local_44c;
  int local_448;
  int local_444 [4];
  LevelContext *local_434;
  code *local_430;
  undefined4 local_42c;
  code *local_424;
  undefined4 local_420;
  undefined4 local_41c;
  LevelContext *local_410;
  code *local_40c;
  undefined4 local_408;
  code *local_400;
  undefined4 local_3fc;
  undefined4 local_3f8;
  LevelContext *local_3ec;
  code *local_3e8;
  undefined4 local_3e4;
  code *local_3dc;
  undefined4 local_3d8;
  undefined4 local_3d4;
  LevelContext *local_3c8;
  code *local_3c4;
  undefined4 local_3c0;
  code *local_3b8;
  undefined4 local_3b4;
  undefined4 local_3b0;
  LevelContext *local_3a4;
  code *local_3a0;
  undefined4 local_39c;
  code *local_394;
  undefined4 local_390;
  undefined4 local_38c;
  LevelContext *local_380;
  code *local_37c;
  undefined4 local_378;
  code *local_370;
  undefined4 local_36c;
  undefined4 local_368;
  LevelContext *local_35c;
  code *local_358;
  undefined4 local_354;
  code *local_34c;
  undefined4 local_348;
  undefined4 local_344;
  LevelContext *local_338;
  code *local_334;
  undefined4 local_330;
  code *local_328;
  undefined4 local_324;
  undefined4 local_320;
  LevelContext *local_314;
  code *local_310;
  undefined4 local_30c;
  code *local_304;
  undefined4 local_300;
  undefined4 local_2fc [3];
  LevelContext *local_2f0;
  code *local_2ec;
  undefined4 local_2e8;
  code *local_2e0;
  undefined4 local_2dc;
  int local_2d8 [3];
  LevelContext *local_2cc;
  code *local_2c8;
  undefined4 local_2c4;
  code *local_2bc;
  undefined4 local_2b8;
  int local_2b4 [3];
  LevelContext *local_2a8;
  code *local_2a4;
  undefined4 local_2a0;
  code *local_298;
  undefined4 local_294;
  undefined4 local_290 [4];
  code *local_280;
  undefined4 local_27c;
  code *local_274;
  undefined4 local_270;
  LevelContext *local_26c;
  code *local_268;
  undefined4 local_264;
  undefined **local_258 [5];
  LevelContext *local_244;
  code *local_240;
  undefined4 local_23c;
  float local_238;
  float local_234;
  float local_230;
  int local_22c;
  undefined **local_220;
  undefined4 local_21c;
  undefined **local_218;
  undefined **local_214;
  undefined4 local_210;
  undefined1 local_1f8 [8];
  int local_1f0;
  undefined **local_1ec [35];
  undefined4 local_160;
  undefined4 local_15c;
  int local_158;
  undefined4 local_154;
  int local_150;
  int local_14c;
  int local_148;
  int local_144;
  undefined4 local_140;
  int local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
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
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x1e82fe;
  *(undefined ***)this = &PTR__LevelContext_00340410;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  *(undefined ***)(this + 0x10) = &PTR__MsgListener_0033cd28;
  *(LevelContext **)(this + 0x14) = this + 0x14;
  this[0x1c] = (LevelContext)0x1;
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
  *(LevelContext **)(this + 0x18) = this + 0x14;
  *(undefined4 *)(this + 0x4c) = 0;
  this[0xfc] = (LevelContext)param_3;
  this[0x108] = (LevelContext)param_3;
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
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 1;
  *(uint *)(this + 0xf4) = param_2;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x104) = 0;
  this[0x109] = (LevelContext)0x0;
  this[0x10a] = (LevelContext)0x0;
  this[0x10c] = (LevelContext)0x0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0xe4) = 0xbf800000;
  *(undefined4 *)(this + 0x114) = 0xbf800000;
  *(undefined4 *)(this + 0x11c) = 0;
  this[0x120] = (LevelContext)0x0;
  *(float *)(this + 0x118) = param_5;
  this[0x121] = (LevelContext)0x0;
  this[0x122] = (LevelContext)0x0;
  local_160 = 0;
  local_15c = 0;
  local_158 = 0;
  local_154 = 0;
  local_150 = 0;
  local_14c = 0;
  local_148 = 0;
  local_144 = 0;
  local_140 = 0;
  local_13c = 0;
                    /* try { // try from 001e8525 to 001e8529 has its CatchHandler @ 001ec0a5 */
  std::_Deque_base<std::string,std::allocator<std::string>>::_M_initialize_map
            ((_Deque_base<std::string,std::allocator<std::string>> *)&local_160,0);
  *(undefined4 *)(this + 0x124) = 0;
  *(undefined4 *)(this + 0x128) = 0;
  *(undefined4 *)(this + 300) = 0;
  *(undefined4 *)(this + 0x130) = 0;
  *(undefined4 *)(this + 0x134) = 0;
  *(undefined4 *)(this + 0x138) = 0;
  *(undefined4 *)(this + 0x13c) = 0;
  *(undefined4 *)(this + 0x140) = 0;
  *(undefined4 *)(this + 0x144) = 0;
  *(undefined4 *)(this + 0x148) = 0;
                    /* try { // try from 001e85da to 001e85de has its CatchHandler @ 001ec0c4 */
  std::_Deque_base<std::string,std::allocator<std::string>>::_M_initialize_map
            ((_Deque_base<std::string,std::allocator<std::string>> *)(this + 0x124),
             (local_150 - local_158 >> 2) +
             ((local_13c - local_14c >> 2) + -1) * 0x80 + (local_148 - local_144 >> 2));
  iVar10 = local_148;
  pfVar18 = (float *)(auStackY_5e0 + 0x84);
  local_510 = *(int *)(this + 0x138);
  local_500 = *(int *)(this + 0x134);
  local_4f8 = *(float *)(this + 300);
  local_4fc = local_150;
  local_50c = local_14c;
  if (local_148 != local_158) {
    iVar19 = local_158;
    do {
      while( true ) {
        if (local_4f8 != 0.0) {
                    /* try { // try from 001e868c to 001e8690 has its CatchHandler @ 001ebbdc */
          FUN_002a50f0();
        }
        iVar19 = iVar19 + 4;
        if (iVar19 == local_4fc) {
          iVar19 = *(int *)(local_50c + 4);
          local_50c = local_50c + 4;
          local_4fc = iVar19 + 0x200;
        }
        local_4f8 = (float)((int)local_4f8 + 4);
        if (local_4f8 == (float)local_500) break;
        if (iVar10 == iVar19) goto LAB_001e86f0;
      }
      local_4f8 = *(float *)(local_510 + 4);
      local_510 = local_510 + 4;
      local_500 = (int)local_4f8 + 0x200;
    } while (iVar10 != iVar19);
  }
LAB_001e86f0:
  std::deque<std::string,std::allocator<std::string>>::~deque
            ((deque<std::string,std::allocator<std::string>> *)&local_160);
  *(LevelContext **)(this + 0x1c8) = this + 0x1c8;
  *(LevelContext **)(this + 0x1cc) = this + 0x1c8;
  *(undefined1 **)(this + 0x15c) = &DAT_0034a944;
  *(undefined1 **)(this + 0x160) = &DAT_0034a944;
  *(undefined1 **)(this + 0x1a0) = &DAT_0034a944;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  *(undefined4 *)(this + 0x14c) = 0;
  *(undefined4 *)(this + 0x150) = 0;
  *(undefined4 *)(this + 0x154) = 0x3f800000;
  this[0x158] = (LevelContext)0x0;
  this[0x1b9] = (LevelContext)0x0;
  this[0x1ba] = (LevelContext)0x0;
  this[0x1bc] = (LevelContext)0x0;
  *(undefined4 *)(this + 0x1c0) = 0;
  this[0x1d0] = (LevelContext)0x1;
  *(undefined ***)(this + 0x1c4) = &PTR__DragControls_00340400;
  *(undefined4 *)(this + 4) = 0;
  Global_IsSpeedUp = 0;
  *(undefined4 *)(this + 0xf0) = 0xffffffff;
  this[0x1bb] = (LevelContext)0x0;
  this[0x10b] = (LevelContext)param_4;
                    /* try { // try from 001e87c3 to 001e87c7 has its CatchHandler @ 001ebbda */
  this_00 = operator_new(0x98);
                    /* try { // try from 001e87cd to 001e87d1 has its CatchHandler @ 001ebbbb */
  sys::gfx::Gfx::Gfx(this_00);
                    /* try { // try from 001e87de to 001e87e2 has its CatchHandler @ 001ebbb0 */
  sys::Ref<sys::gfx::Gfx>::DefRef((Ref<sys::gfx::Gfx> *)(this + 8));
  *(Gfx **)(this + 8) = this_00;
  if (this_00 != (Gfx *)0x0) {
    *(int *)(this_00 + 4) = *(int *)(this_00 + 4) + 1;
  }
  local_444[1] = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
                    /* try { // try from 001e8818 to 001e881c has its CatchHandler @ 001ebb75 */
  iVar19 = FUN_001da5e0();
  FUN_0026a6c0();
  local_430 = gotMsgKeyDown;
  local_420 = 0;
  local_42c = 0;
  local_434 = this;
  local_424 = local_430;
                    /* try { // try from 001e889c to 001e88a0 has its CatchHandler @ 001ec5c5 */
  MsgReceiver::AddGeneralListener();
  *(undefined4 *)(iVar19 + 0xc) = local_4f0;
  *(undefined4 *)(iVar19 + 8) = local_4f4;
  *(int *)(iVar19 + 0x10) = iVar10;
  local_41c = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
                    /* try { // try from 001e88e0 to 001e88e4 has its CatchHandler @ 001ec5b5 */
  iVar19 = FUN_001da5e0();
  FUN_0026a6c0();
  local_40c = gotMsgKeyUp;
  local_3fc = 0;
  local_408 = 0;
  local_410 = this;
  local_400 = local_40c;
                    /* try { // try from 001e8964 to 001e8968 has its CatchHandler @ 001ec5a5 */
  MsgReceiver::AddGeneralListener();
  *(undefined4 *)(iVar19 + 0xc) = local_4f0;
  *(undefined4 *)(iVar19 + 8) = local_4f4;
  *(int *)(iVar19 + 0x10) = iVar10;
  local_3f8 = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
                    /* try { // try from 001e89a8 to 001e89ac has its CatchHandler @ 001ec595 */
  iVar19 = FUN_001da5e0();
  FUN_0026a6c0();
  local_3e8 = gotMsgTouchDown;
  local_3d8 = 0;
  local_3e4 = 0;
  local_3ec = this;
  local_3dc = local_3e8;
                    /* try { // try from 001e8a2c to 001e8a30 has its CatchHandler @ 001ec585 */
  MsgReceiver::AddGeneralListener();
  *(undefined4 *)(iVar19 + 0xc) = local_4f0;
  *(undefined4 *)(iVar19 + 8) = local_4f4;
  *(int *)(iVar19 + 0x10) = iVar10;
  local_3d4 = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
                    /* try { // try from 001e8a70 to 001e8a74 has its CatchHandler @ 001ec575 */
  iVar19 = FUN_001da5e0();
  FUN_0026a6c0();
  local_3c4 = gotMsgTouchUp;
  local_3b4 = 0;
  local_3c0 = 0;
  local_3c8 = this;
  local_3b8 = local_3c4;
                    /* try { // try from 001e8af4 to 001e8af8 has its CatchHandler @ 001ec565 */
  MsgReceiver::AddGeneralListener();
  *(undefined4 *)(iVar19 + 0xc) = local_4f0;
  *(undefined4 *)(iVar19 + 8) = local_4f4;
  *(int *)(iVar19 + 0x10) = iVar10;
  local_3b0 = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
                    /* try { // try from 001e8b38 to 001e8b3c has its CatchHandler @ 001ec555 */
  iVar19 = FUN_001da5e0();
  FUN_0026a6c0();
  local_3a0 = gotMsgAccel;
  local_390 = 0;
  local_39c = 0;
  local_3a4 = this;
  local_394 = local_3a0;
                    /* try { // try from 001e8bbc to 001e8bc0 has its CatchHandler @ 001ec545 */
  MsgReceiver::AddGeneralListener();
  *(undefined4 *)(iVar19 + 0xc) = local_4f0;
  *(undefined4 *)(iVar19 + 8) = local_4f4;
  *(int *)(iVar19 + 0x10) = iVar10;
  local_38c = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
                    /* try { // try from 001e8c00 to 001e8c04 has its CatchHandler @ 001ec535 */
  iVar19 = FUN_001da5e0();
  FUN_0026a6c0();
  local_37c = gotMsgAnalog;
  local_36c = 0;
  local_378 = 0;
  local_380 = this;
  local_370 = local_37c;
                    /* try { // try from 001e8c84 to 001e8c88 has its CatchHandler @ 001ec525 */
  MsgReceiver::AddGeneralListener();
  *(undefined4 *)(iVar19 + 0xc) = local_4f0;
  *(undefined4 *)(iVar19 + 8) = local_4f4;
  *(int *)(iVar19 + 0x10) = iVar10;
  local_368 = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
                    /* try { // try from 001e8cc8 to 001e8ccc has its CatchHandler @ 001ec515 */
  iVar19 = FUN_001da5e0();
  FUN_0026a6c0();
  local_358 = gotMsgButtonPressed;
  local_348 = 0;
  local_354 = 0;
  local_35c = this;
  local_34c = local_358;
                    /* try { // try from 001e8d4c to 001e8d50 has its CatchHandler @ 001ec505 */
  MsgReceiver::AddGeneralListener();
  *(undefined4 *)(iVar19 + 0xc) = local_4f0;
  *(undefined4 *)(iVar19 + 8) = local_4f4;
  *(int *)(iVar19 + 0x10) = iVar10;
  local_344 = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
                    /* try { // try from 001e8d90 to 001e8d94 has its CatchHandler @ 001ec4f5 */
  iVar19 = FUN_001da5e0();
  FUN_0026a6c0();
  local_334 = gotMsgAdClicked;
  local_324 = 0;
  local_330 = 0;
  local_338 = this;
  local_328 = local_334;
                    /* try { // try from 001e8e14 to 001e8e18 has its CatchHandler @ 001ec4e5 */
  MsgReceiver::AddGeneralListener();
  *(undefined4 *)(iVar19 + 0xc) = local_4f0;
  *(undefined4 *)(iVar19 + 8) = local_4f4;
  *(int *)(iVar19 + 0x10) = iVar10;
  local_320 = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
                    /* try { // try from 001e8e58 to 001e8e5c has its CatchHandler @ 001ec4d5 */
  iVar19 = FUN_001da5e0();
  FUN_0026a6c0();
  local_310 = gotMsgPause;
  local_300 = 0;
  local_30c = 0;
  local_314 = this;
  local_304 = local_310;
                    /* try { // try from 001e8edc to 001e8ee0 has its CatchHandler @ 001ec4c5 */
  MsgReceiver::AddGeneralListener();
  *(undefined4 *)(iVar19 + 0xc) = local_4f0;
  *(undefined4 *)(iVar19 + 8) = local_4f4;
  *(int *)(iVar19 + 0x10) = iVar10;
  local_2fc[0] = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
                    /* try { // try from 001e8f20 to 001e8f24 has its CatchHandler @ 001ec4b5 */
  iVar19 = FUN_001da5e0();
  FUN_0026a6c0();
  local_2ec = gotMsgTouchDrag;
  local_2dc = 0;
  local_2e8 = 0;
  local_2f0 = this;
  local_2e0 = local_2ec;
                    /* try { // try from 001e8fa4 to 001e8fa8 has its CatchHandler @ 001ec4a5 */
  MsgReceiver::AddGeneralListener();
  *(undefined4 *)(iVar19 + 0xc) = local_4f0;
  *(undefined4 *)(iVar19 + 8) = local_4f4;
  *(int *)(iVar19 + 0x10) = iVar10;
  local_2d8[0] = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
                    /* try { // try from 001e8fe8 to 001e8fec has its CatchHandler @ 001ec495 */
  iVar19 = FUN_001da5e0();
  FUN_0026a6c0();
  local_2c8 = gotMsgButtonOnEnter;
  local_2b8 = 0;
  local_2c4 = 0;
  local_2cc = this;
  local_2bc = local_2c8;
                    /* try { // try from 001e906c to 001e9070 has its CatchHandler @ 001ec48a */
  MsgReceiver::AddGeneralListener();
  *(undefined4 *)(iVar19 + 0xc) = local_4f0;
  *(undefined4 *)(iVar19 + 8) = local_4f4;
  *(int *)(iVar19 + 0x10) = iVar10;
  local_2b4[0] = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
                    /* try { // try from 001e90b0 to 001e90b4 has its CatchHandler @ 001ec485 */
  iVar19 = FUN_001da5e0();
  FUN_0026a6c0();
  local_2a4 = gotMsgButtonOnExit;
  local_294 = 0;
  local_2a0 = 0;
  local_2a8 = this;
  local_298 = local_2a4;
                    /* try { // try from 001e9134 to 001e9138 has its CatchHandler @ 001ec635 */
  MsgReceiver::AddGeneralListener();
  *(undefined4 *)(iVar19 + 0xc) = local_4f0;
  *(undefined4 *)(iVar19 + 8) = local_4f4;
  *(int *)(iVar19 + 0x10) = iVar10;
  local_290[0] = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
                    /* try { // try from 001e9178 to 001e917c has its CatchHandler @ 001ec628 */
  iVar19 = FUN_001da5e0();
  FUN_0026a6c0();
  local_280 = GotMsgPopupTextResult;
  local_27c = 0;
  local_264 = 0;
  local_26c = this;
  local_268 = local_280;
                    /* try { // try from 001e91fc to 001e9200 has its CatchHandler @ 001ec623 */
  MsgReceiver::AddGeneralListener();
  LVar5 = this[0x10b];
  *(undefined4 *)(iVar19 + 8) = local_4f4;
  *(undefined4 *)(iVar19 + 0xc) = local_4f0;
  *(int *)(iVar19 + 0x10) = iVar10;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x9c) = 0xbf800000;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0xa0) = 0xbf800000;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0xa4) = 0xbf800000;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0xa8) = 0xbf800000;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0xac) = 0xbf800000;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0xb0) = 0xbf800000;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0xb4) = 0xbf800000;
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0xb8) = 0xbf800000;
  *(undefined4 *)(this + 0xd8) = 0;
  if (LVar5 == (LevelContext)0x0) {
    local_4d8 = *(int *)(this + 8);
    if (local_4d8 != 0) {
      *(int *)(local_4d8 + 4) = *(int *)(local_4d8 + 4) + 1;
    }
                    /* try { // try from 001e931c to 001e9320 has its CatchHandler @ 001ec690 */
    pvVar11 = operator_new(0x6c);
                    /* try { // try from 001e9345 to 001e9349 has its CatchHandler @ 001ec665 */
    Level::Level();
    *(void **)(this + 0xc) = pvVar11;
                    /* try { // try from 001e9356 to 001e935a has its CatchHandler @ 001ec655 */
    sys::Ref<sys::gfx::Gfx>::DefRef((Ref<sys::gfx::Gfx> *)&local_4d8);
  }
  else {
                    /* try { // try from 001eb316 to 001eb31a has its CatchHandler @ 001ecab5 */
    FUN_002a5b70();
    local_4dc = *(int *)(this + 8);
    if (local_4dc != 0) {
      *(int *)(local_4dc + 4) = *(int *)(local_4dc + 4) + 1;
    }
                    /* try { // try from 001eb333 to 001eb337 has its CatchHandler @ 001ec5d5 */
    pvVar11 = operator_new(0x6c);
                    /* try { // try from 001eb35f to 001eb363 has its CatchHandler @ 001ec607 */
    Level::Level();
    *(void **)(this + 0xc) = pvVar11;
                    /* try { // try from 001eb370 to 001eb374 has its CatchHandler @ 001ec61f */
    sys::Ref<sys::gfx::Gfx>::DefRef((Ref<sys::gfx::Gfx> *)&local_4dc);
    FUN_002a3b60();
  }
                    /* try { // try from 001e935e to 001e9362 has its CatchHandler @ 001ec645 */
  cVar9 = hasBannerAds();
  if (cVar9 == '\0') {
                    /* try { // try from 001ea3e5 to 001ea3e9 has its CatchHandler @ 001ec089 */
    FUN_002a5b70();
                    /* try { // try from 001ea3f1 to 001ea3f5 has its CatchHandler @ 001ec065 */
    pEVar12 = operator_new(0xf8);
                    /* try { // try from 001ea415 to 001ea419 has its CatchHandler @ 001ec0ac */
    sys::menu::EntityMenu::EntityMenu(pEVar12,local_4d0,true,(MenuContext *)0x0);
    *(EntityMenu **)(this + 0xf8) = pEVar12;
    FUN_002a3b60();
  }
  else {
                    /* try { // try from 001e9388 to 001e938c has its CatchHandler @ 001ec47f */
    FUN_002a5b70();
                    /* try { // try from 001e9394 to 001e9398 has its CatchHandler @ 001ec47b */
    pEVar12 = operator_new(0xf8);
                    /* try { // try from 001e93b8 to 001e93bc has its CatchHandler @ 001ec445 */
    sys::menu::EntityMenu::EntityMenu(pEVar12,local_4d4,true,(MenuContext *)0x0);
    *(EntityMenu **)(this + 0xf8) = pEVar12;
    FUN_002a3b60();
  }
  iVar10 = *(int *)(param_1 + 0x20);
  if ((uint)(*(int *)(param_1 + 0x24) - iVar10) >> 2 != 0) {
    uVar20 = 0;
    do {
      iVar10 = *(int *)(iVar10 + uVar20 * 4);
                    /* try { // try from 001e93f8 to 001e93fc has its CatchHandler @ 001ec440 */
      if (((iVar10 != 2) || (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x30) == '\0'))
         && (iVar19 = SingletonStatic<PersistentData>::_GetHiddenPtr(),
            *(char *)(iVar19 + 0xb0 + iVar10) == '\0')) {
        *(int *)(this + 0x150) = *(int *)(this + 0x150) + 1;
        this[0x10a] = (LevelContext)0x1;
        uVar16 = *(undefined4 *)(*(int *)(param_1 + 0x20) + uVar20 * 4);
                    /* try { // try from 001e9498 to 001e949c has its CatchHandler @ 001ec43b */
        FUN_002a5b70();
        local_21c = 0;
        local_220 = &PTR__MsgActivateTutorial_0033e9b0;
                    /* try { // try from 001e94c9 to 001e94cd has its CatchHandler @ 001ec439 */
        FUN_002a50f0();
                    /* try { // try from 001e94eb to 001e94ef has its CatchHandler @ 001ec407 */
        FUN_002a5b70();
        iVar10 = *(int *)(this + 0xf8);
        local_210 = uVar16;
                    /* try { // try from 001e950d to 001e9535 has its CatchHandler @ 001ec3d5 */
        checkAndroidCurrentThread();
        MsgReceiver::SendGeneric
                  ((MsgReceiver *)(iVar10 + 0x88),(MsgBase *)&local_220,
                   Msg<sys::msg::MsgActivateTutorial>::myid);
        local_220 = &PTR__MsgActivateTutorial_0033e9b0;
        FUN_002a3b60();
        FUN_002a3b60();
        FUN_002a3b60();
      }
      uVar20 = uVar20 + 1;
      iVar10 = *(int *)(param_1 + 0x20);
    } while (uVar20 < (uint)(*(int *)(param_1 + 0x24) - iVar10 >> 2));
  }
  iVar10 = *(int *)(this + 0xf8);
  local_258[0] = (undefined **)0x0;
                    /* try { // try from 001e95ca to 001e95ce has its CatchHandler @ 001ec3ca */
  iVar19 = FUN_001da5e0();
  FUN_0026a6c0();
  local_274 = gotMsgHideTutorial;
  local_270 = 0;
  local_23c = 0;
  local_244 = this;
  local_240 = local_274;
                    /* try { // try from 001e964e to 001e9652 has its CatchHandler @ 001ec3c5 */
  MsgReceiver::AddGeneralListener();
  *(undefined4 *)(iVar19 + 0xc) = local_4f0;
  *(undefined4 *)(iVar19 + 8) = local_4f4;
  *(int *)(iVar19 + 0x10) = iVar10 + 0x88;
  local_160 = 0;
  local_15c = 0;
  local_158 = 0;
  local_154 = 0;
  local_150 = 0;
  local_14c = 0;
  local_148 = 0;
  local_144 = 0;
  local_140 = 0;
  local_13c = 0;
  local_138 = 0;
  local_134 = 0;
  local_130 = 0;
  local_12c = 0;
  local_128 = 0;
  local_124 = 0;
  local_120 = 0;
  local_11c = 0;
  local_118 = 0;
  local_114 = 0;
  local_110 = 0;
  local_10c = 0;
  local_108 = 0;
  local_104 = 0;
  local_100 = 0;
  local_fc = 0;
  local_f8 = 0;
  local_f4 = 0;
  local_f0 = 0;
  local_ec = 0;
  local_e8 = 0;
  local_e4 = 0;
  local_e0 = 0;
  local_dc = 0;
  local_d8 = 0;
  local_d4 = 0;
  local_d0 = 0;
  local_cc = 0;
  local_c8 = 0;
  local_c4 = 0;
  local_c0 = 0;
  local_bc = 0;
  local_b8 = 0;
  local_b4 = 0;
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0;
  local_a4 = 0;
  local_a0 = 0;
  local_9c = 0;
  local_98 = 0;
  local_94 = 0;
  local_90 = 0;
  local_8c = 0;
  local_88 = 0;
  local_84 = 0;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
                    /* try { // try from 001e9960 to 001e9964 has its CatchHandler @ 001ec71d */
  FS::ReaderFile::ReaderFile((ReaderFile *)&local_26c,"xml_bin/level_UI.bin");
                    /* try { // try from 001e9978 to 001e997c has its CatchHandler @ 001ec71b */
  rootMenu::read<FS::ReaderFile>((rootMenu *)&local_160,(ReaderFile *)&local_26c);
                    /* try { // try from 001e9986 to 001e998a has its CatchHandler @ 001ec6e0 */
  FS::ReaderBuffer::close();
  local_244 = (LevelContext *)&DAT_0034a944;
                    /* try { // try from 001e99ad to 001e99b1 has its CatchHandler @ 001ec6a5 */
  FS::ReaderFile::ReaderFile((ReaderFile *)local_258,"xml_bin/burntherope.bin");
                    /* try { // try from 001e99c5 to 001e99c9 has its CatchHandler @ 001ec699 */
  readString((string *)&local_244,(Reader *)local_258);
                    /* try { // try from 001e99e5 to 001e99e9 has its CatchHandler @ 001ec694 */
  FS::ReaderBuffer::read((ReaderBuffer *)local_258,(uchar *)&local_240,0x20);
  pLVar1 = local_244;
  if (this[0x10b] == (LevelContext)0x0) {
    if (local_240 == (code *)0x0) {
                    /* try { // try from 001e9a2e to 001e9a32 has its CatchHandler @ 001ec08e */
      FUN_002a5b70();
                    /* try { // try from 001e9a56 to 001e9a5a has its CatchHandler @ 001ec095 */
      sys::gfx::ResourceFont::Create(local_4a4,local_4a0,0x1a,0);
                    /* try { // try from 001e9a7b to 001e9a7f has its CatchHandler @ 001ebfbf */
      FUN_002a17c0();
                    /* try { // try from 001e9a87 to 001e9a8b has its CatchHandler @ 001ebff1 */
      pvVar11 = operator_new(0x160);
                    /* try { // try from 001e9ac5 to 001e9ac9 has its CatchHandler @ 001ec010 */
      sys::gfx::Text::Text();
      *(void **)(this + 0x20) = pvVar11;
      FUN_0029f640();
                    /* try { // try from 001e9af1 to 001e9af5 has its CatchHandler @ 001ec095 */
      sys::Ref<sys::gfx::ResourceFont>::DefRef((Ref<sys::gfx::ResourceFont> *)local_4a4);
      FUN_002a3b60();
      piVar17 = *(int **)(this + 0x20);
      *(bool *)(piVar17 + 0x4c) = local_22c == 1;
      *(undefined1 *)((int)piVar17 + 0x4d) = 1;
                    /* try { // try from 001e9b7c to 001e9b7e has its CatchHandler @ 001ec028 */
      (**(code **)(*piVar17 + 0x14))();
      pfVar18 = (float *)(auStackY_5e0 + 0x84);
    }
    else {
                    /* try { // try from 001ea449 to 001ea44d has its CatchHandler @ 001ec3a1 */
      FUN_002a5b70();
                    /* try { // try from 001ea461 to 001ea465 has its CatchHandler @ 001ec3a6 */
      sys::gfx::ResourceSpriteFont::Create(local_4b0,local_4ac);
                    /* try { // try from 001ea486 to 001ea48a has its CatchHandler @ 001ec335 */
      FUN_002a17c0();
                    /* try { // try from 001ea492 to 001ea496 has its CatchHandler @ 001ec367 */
      pvVar11 = operator_new(0x160);
                    /* try { // try from 001ea4d0 to 001ea4d4 has its CatchHandler @ 001ec386 */
      sys::gfx::Text::Text();
      *(void **)(this + 0x20) = pvVar11;
      FUN_0029f640();
                    /* try { // try from 001ea4fc to 001ea500 has its CatchHandler @ 001ec3a6 */
      sys::Ref<sys::gfx::ResourceSpriteFont>::DefRef((Ref<sys::gfx::ResourceSpriteFont> *)local_4b0)
      ;
      FUN_002a3b60();
    }
  }
  else {
                    /* try { // try from 001eb0d2 to 001eb0d6 has its CatchHandler @ 001ecad5 */
    FUN_00281d80();
                    /* try { // try from 001eb0dd to 001eb177 has its CatchHandler @ 001ec3b7 */
    SingletonStatic<PersistentData>::_GetHiddenPtr();
    FUN_0029dcf0();
    wcslen(L".0");
    FUN_0029cc50();
    if (local_240 == (code *)0x0) {
      FUN_002a5b70();
                    /* try { // try from 001eb19b to 001eb19f has its CatchHandler @ 001ebb62 */
      sys::gfx::ResourceFont::Create(local_4bc,local_4b8,0x1a,0);
                    /* try { // try from 001eb1b6 to 001eb1ba has its CatchHandler @ 001ebb5b */
      FUN_002801b0();
                    /* try { // try from 001eb1c5 to 001eb1c9 has its CatchHandler @ 001ebb57 */
      pvVar11 = operator_new(0x160);
                    /* try { // try from 001eb203 to 001eb207 has its CatchHandler @ 001ebaf8 */
      sys::gfx::Text::Text();
      *(void **)(this + 0x20) = pvVar11;
      FUN_0029f640();
                    /* try { // try from 001eb22f to 001eb233 has its CatchHandler @ 001ebb62 */
      sys::Ref<sys::gfx::ResourceFont>::DefRef((Ref<sys::gfx::ResourceFont> *)local_4bc);
      FUN_002a3b60();
      piVar17 = *(int **)(this + 0x20);
      *(bool *)(piVar17 + 0x4c) = local_22c == 1;
      *(undefined1 *)((int)piVar17 + 0x4d) = 1;
                    /* try { // try from 001eb2ba to 001eb2bc has its CatchHandler @ 001ec3b7 */
      (**(code **)(*piVar17 + 0x14))();
    }
    else {
                    /* try { // try from 001eb3d0 to 001eb3d4 has its CatchHandler @ 001ec3b7 */
      FUN_002a5b70();
                    /* try { // try from 001eb3e8 to 001eb3ec has its CatchHandler @ 001ebaf2 */
      sys::gfx::ResourceSpriteFont::Create(local_4c8,local_4c4);
                    /* try { // try from 001eb403 to 001eb407 has its CatchHandler @ 001ebaee */
      FUN_002801b0();
                    /* try { // try from 001eb412 to 001eb416 has its CatchHandler @ 001ebae7 */
      pvVar11 = operator_new(0x160);
                    /* try { // try from 001eb450 to 001eb454 has its CatchHandler @ 001eba44 */
      sys::gfx::Text::Text();
      *(void **)(this + 0x20) = pvVar11;
      FUN_0029f640();
                    /* try { // try from 001eb47c to 001eb480 has its CatchHandler @ 001ebaf2 */
      sys::Ref<sys::gfx::ResourceSpriteFont>::DefRef((Ref<sys::gfx::ResourceSpriteFont> *)local_4c8)
      ;
      FUN_002a3b60();
    }
    pfVar18 = (float *)(auStackY_5e0 + 0x80);
                    /* try { // try from 001eb2c6 to 001eb2ca has its CatchHandler @ 001ebaf6 */
    FUN_0027da90();
  }
  pfVar18[3] = (float)&local_2f0;
  pfVar18[2] = (float)"score";
  *pfVar18 = (float)this;
  pfVar18[1] = (float)&local_160;
  local_2f0 = (LevelContext *)0x0;
                    /* try { // try from 001e9baa to 001e9bae has its CatchHandler @ 001ec02d */
  pfVar18[-1] = 2.810914e-39;
  findSpriteData((LevelContext *)*pfVar18,(rootMenu *)pfVar18[1],(char *)pfVar18[2],
                 (menuSprite **)pfVar18[3]);
  uVar16 = *(undefined4 *)(local_2f0 + 0x24);
  fVar21 = *(float *)(local_2f0 + 0x50);
  *(undefined4 *)(this + 0x1b0) = *(undefined4 *)(local_2f0 + 0x20);
  piVar17 = *(int **)(this + 0x20);
  *(undefined4 *)(this + 0x1b4) = uVar16;
  iVar10 = *piVar17;
  pfVar18[2] = fVar21;
  pfVar18[1] = *(float *)(local_2f0 + 0x4c);
  *pfVar18 = (float)piVar17;
                    /* try { // try from 001e9be5 to 001e9be7 has its CatchHandler @ 001ec035 */
  pcVar7 = *(code **)(iVar10 + 0x28);
  pfVar18[-1] = 2.810994e-39;
  (*pcVar7)();
  iVar10 = *(int *)(this + 0x1b4);
  iVar19 = **(int **)(this + 0x20);
  pcVar7 = *(code **)(iVar19 + 8);
  *pfVar18 = (float)*(int **)(this + 0x20);
                    /* try { // try from 001e9c03 to 001e9c05 has its CatchHandler @ 001ec045 */
  pcVar8 = *(code **)(iVar19 + 0x38);
  pfVar18[-1] = 2.811036e-39;
  iVar13 = (*pcVar8)();
  iVar19 = *(int *)(this + 0x1b0);
  iVar14 = **(int **)(this + 0x20);
  *pfVar18 = (float)*(int **)(this + 0x20);
                    /* try { // try from 001e9c3e to 001e9c40 has its CatchHandler @ 001ec055 */
  pcVar8 = *(code **)(iVar14 + 0x34);
  pfVar18[-1] = 2.811118e-39;
  iVar14 = (*pcVar8)();
  *pfVar18 = (float)*(undefined4 *)(this + 0x20);
  pfVar18[2] = (float)iVar10 - (float)iVar13 * 0.5;
  pfVar18[1] = (float)iVar19 - (float)iVar14 * 0.5;
                    /* try { // try from 001e9c73 to 001e9c74 has its CatchHandler @ 001ec0f4 */
  pfVar18[-1] = 2.811191e-39;
  (*pcVar7)();
  piVar17 = *(int **)(this + 0x20);
  iVar10 = *piVar17;
  pfVar18[1] = 300.0;
  *pfVar18 = (float)piVar17;
                    /* try { // try from 001e9c85 to 001e9c87 has its CatchHandler @ 001ec0f9 */
  pcVar7 = *(code **)(iVar10 + 0xc);
  pfVar18[-1] = 2.811218e-39;
  (*pcVar7)();
  pfVar18[1] = 1.21913e-43;
  *pfVar18 = (float)Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::_instance;
                    /* try { // try from 001e9c9b to 001e9c9f has its CatchHandler @ 001ec105 */
  pfVar18[-1] = 2.811251e-39;
  sys::localization::LocalizationManager::getText((LocalizationManager *)*pfVar18,(int)pfVar18[1]);
  pfVar18[1] = 3.36312e-44;
  *pfVar18 = (float)&local_220;
                    /* try { // try from 001e9cb1 to 001e9cb5 has its CatchHandler @ 001ec115 */
  pfVar18[-1] = 2.811282e-39;
  FUN_00281d80();
  if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
    if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x32) == '\0') {
      *pfVar18 = (float)&local_218;
      pfVar18[1] = (float)(param_2 + 1);
                    /* try { // try from 001eb08b to 001eb08f has its CatchHandler @ 001eca95 */
      pfVar18[-1] = 2.818404e-39;
      FUN_0029d4f0();
    }
    else {
      *pfVar18 = (float)&local_218;
      pfVar18[1] = (float)(param_2 % 0x3c + 1);
                    /* try { // try from 001e9cf7 to 001e9cfb has its CatchHandler @ 001ec125 */
      pfVar18[-1] = 2.81138e-39;
      thunk_FUN_0029d2b0();
    }
  }
  else {
                    /* try { // try from 001eb095 to 001eb099 has its CatchHandler @ 001eca9a */
    pfVar18[-1] = 2.818418e-39;
    iVar10 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    fVar21 = *(float *)(*(int *)(iVar10 + 0x58) + param_2 * 4);
    fVar3 = *(float *)((int)fVar21 + -0xc);
    pfVar18[1] = fVar21;
    *pfVar18 = (float)&local_218;
    pfVar18[2] = fVar3;
                    /* try { // try from 001eb0b7 to 001eb0bb has its CatchHandler @ 001ecac5 */
    pfVar18[-1] = 2.818465e-39;
    FUN_0029cc50();
  }
  pfVar18[3] = (float)local_2d8;
  pfVar18[2] = (float)"level";
  *pfVar18 = (float)this;
  pfVar18[1] = (float)&local_160;
  local_2d8[0] = 0;
                    /* try { // try from 001e9d27 to 001e9d2b has its CatchHandler @ 001ec160 */
  pfVar18[-1] = 2.811448e-39;
  findSpriteData((LevelContext *)*pfVar18,(rootMenu *)pfVar18[1],(char *)pfVar18[2],
                 (menuSprite **)pfVar18[3]);
  pfVar18[2] = (float)&local_2a8;
  pfVar18[1] = (float)pLVar1;
  if (local_240 == (code *)0x0) {
    *pfVar18 = (float)&local_488;
                    /* try { // try from 001eaf29 to 001eaf2d has its CatchHandler @ 001eca15 */
    pfVar18[-1] = 2.817908e-39;
    FUN_002a5b70();
    pfVar18[3] = 0.0;
    pfVar18[2] = 3.64338e-44;
    pfVar18[1] = (float)&local_488;
    *pfVar18 = (float)local_48c;
                    /* try { // try from 001eaf51 to 001eaf55 has its CatchHandler @ 001eca25 */
    pfVar18[-1] = 2.817964e-39;
    sys::gfx::ResourceFont::Create
              ((ResourceFont *)*pfVar18,(string *)pfVar18[1],(uint)pfVar18[2],(uint)pfVar18[3]);
    *pfVar18 = (float)&local_484;
    pfVar18[1] = (float)&local_214;
                    /* try { // try from 001eaf6c to 001eaf70 has its CatchHandler @ 001eca49 */
    pfVar18[-1] = 2.818001e-39;
    FUN_002801b0();
    pfVar18[-1] = 4.93257e-43;
                    /* try { // try from 001eaf7b to 001eaf7f has its CatchHandler @ 001eca5b */
    pfVar18[-2] = 2.818022e-39;
    pvVar11 = operator_new((uint)pfVar18[-1]);
    pfVar18[5] = 1.0;
    pfVar18[4] = 0.0;
    pfVar18[3] = 0.0;
    pfVar18[2] = 2.24208e-44;
    *pfVar18 = (float)local_48c;
    pfVar18[-1] = (float)pvVar11;
    pfVar18[1] = (float)&local_484;
                    /* try { // try from 001eafb9 to 001eafbd has its CatchHandler @ 001eca7a */
    pfVar18[-2] = 2.81811e-39;
    sys::gfx::Text::Text();
    *(void **)(this + 0x24) = pvVar11;
    *pfVar18 = (float)local_290;
    pfVar18[-1] = (float)(local_484 + -0xc);
    pfVar18[-2] = 2.818151e-39;
    FUN_0029f640();
    pfVar18[-1] = (float)local_48c;
                    /* try { // try from 001eafe5 to 001eafe9 has its CatchHandler @ 001eca25 */
    pfVar18[-2] = 2.818171e-39;
    sys::Ref<sys::gfx::ResourceFont>::DefRef((Ref<sys::gfx::ResourceFont> *)pfVar18[-1]);
    *pfVar18 = (float)local_290;
    pfVar18[-1] = (float)(local_488 + -0xc);
    pfVar18[-2] = 2.818209e-39;
    FUN_002a3b60();
    piVar17 = *(int **)(this + 0x24);
    *(bool *)(piVar17 + 0x4c) = local_22c == 1;
    iVar10 = *piVar17;
    *(undefined1 *)((int)piVar17 + 0x4d) = 1;
    pfVar18[2] = (float)((int)(local_230 * 255.0) & 0xff);
    pfVar18[1] = (float)((int)(local_234 * 255.0) & 0xff);
    pfVar18[3] = 3.57331e-43;
    pfVar18[-1] = (float)piVar17;
    *pfVar18 = (float)((int)(local_238 * 255.0) & 0xff);
                    /* try { // try from 001eb070 to 001eb072 has its CatchHandler @ 001eca90 */
    pcVar7 = *(code **)(iVar10 + 0x14);
    pfVar18[-2] = 2.818363e-39;
    (*pcVar7)();
  }
  else {
    *pfVar18 = (float)&local_494;
                    /* try { // try from 001e9d57 to 001e9d5b has its CatchHandler @ 001ec162 */
    pfVar18[-1] = 2.811515e-39;
    FUN_002a5b70();
    pfVar18[1] = (float)&local_494;
    *pfVar18 = (float)local_498;
                    /* try { // try from 001e9d6f to 001e9d73 has its CatchHandler @ 001ec164 */
    pfVar18[-1] = 2.811548e-39;
    sys::gfx::ResourceSpriteFont::Create((ResourceSpriteFont *)*pfVar18,(string *)pfVar18[1]);
    *pfVar18 = (float)&local_490;
    pfVar18[1] = (float)&local_214;
                    /* try { // try from 001e9d8a to 001e9d8e has its CatchHandler @ 001ec185 */
    pfVar18[-1] = 2.811586e-39;
    FUN_002801b0();
    pfVar18[-1] = 4.93257e-43;
                    /* try { // try from 001e9d99 to 001e9d9d has its CatchHandler @ 001ec197 */
    pfVar18[-2] = 2.811607e-39;
    pvVar11 = operator_new((uint)pfVar18[-1]);
    pfVar18[5] = 1.0;
    pfVar18[4] = 0.0;
    pfVar18[3] = 0.0;
    pfVar18[2] = 2.24208e-44;
    *pfVar18 = (float)local_498;
    pfVar18[-1] = (float)pvVar11;
    pfVar18[1] = (float)&local_490;
                    /* try { // try from 001e9dd7 to 001e9ddb has its CatchHandler @ 001ec1b6 */
    pfVar18[-2] = 2.811694e-39;
    sys::gfx::Text::Text();
    *(void **)(this + 0x24) = pvVar11;
    *pfVar18 = (float)local_290;
    pfVar18[-1] = (float)(local_490 + -0xc);
    pfVar18[-2] = 2.811736e-39;
    FUN_0029f640();
    pfVar18[-1] = (float)local_498;
                    /* try { // try from 001e9e03 to 001e9e07 has its CatchHandler @ 001ec164 */
    pfVar18[-2] = 2.811756e-39;
    sys::Ref<sys::gfx::ResourceSpriteFont>::DefRef((Ref<sys::gfx::ResourceSpriteFont> *)pfVar18[-1])
    ;
    *pfVar18 = (float)local_290;
    pfVar18[-1] = (float)(local_494 + -0xc);
    pfVar18[-2] = 2.811794e-39;
    FUN_002a3b60();
  }
  piVar17 = *(int **)(this + 0x24);
  iVar10 = *piVar17;
  pfVar18[1] = *(float *)(local_2d8[0] + 0x50);
  *pfVar18 = (float)*(undefined4 *)(local_2d8[0] + 0x4c);
  pfVar18[-1] = (float)piVar17;
                    /* try { // try from 001e9e47 to 001e9e49 has its CatchHandler @ 001ec1cc */
  pcVar7 = *(code **)(iVar10 + 0x28);
  pfVar18[-2] = 2.811848e-39;
  (*pcVar7)();
  piVar17 = *(int **)(this + 0x24);
  iVar10 = *piVar17;
  *pfVar18 = 21.0;
  pfVar18[-1] = (float)piVar17;
                    /* try { // try from 001e9e5a to 001e9e5c has its CatchHandler @ 001ec1d1 */
  pcVar7 = *(code **)(iVar10 + 0xc);
  pfVar18[-2] = 2.811875e-39;
  (*pcVar7)();
  iVar10 = **(int **)(this + 0x24);
  iVar19 = *(int *)(local_2d8[0] + 0x20);
  pfVar18[-1] = (float)*(int **)(this + 0x24);
                    /* try { // try from 001e9e6e to 001e9e70 has its CatchHandler @ 001ec1d6 */
  pcVar7 = *(code **)(iVar10 + 0x34);
  pfVar18[-2] = 2.811903e-39;
  iVar10 = (*pcVar7)();
  fVar21 = (float)*(int *)(local_2d8[0] + 0x24);
  pfVar18[-1] = (float)this;
                    /* try { // try from 001e9e91 to 001e9e95 has its CatchHandler @ 001ec1e5 */
  pfVar18[-2] = 2.811955e-39;
  cVar9 = hasBannerAds();
  if (cVar9 != '\0') {
    fVar21 = fVar21 - 40.0;
  }
  piVar17 = *(int **)(this + 0x24);
  iVar14 = *piVar17;
  pfVar18[1] = fVar21;
  *pfVar18 = (float)(iVar19 - iVar10);
  pfVar18[-1] = (float)piVar17;
                    /* try { // try from 001e9ec4 to 001e9ec6 has its CatchHandler @ 001ec1f5 */
  pcVar7 = *(code **)(iVar14 + 8);
  pfVar18[-2] = 2.812023e-39;
  (*pcVar7)();
  local_2cc = (LevelContext *)0x0;
  local_2b4[0] = 0;
  if (this[0x10b] == (LevelContext)0x0) {
    pLVar1 = this + 0x28;
    pfVar18[4] = (float)pLVar1;
    pfVar18[0xc] = 3.57331e-43;
    pfVar18[0xb] = 3.57331e-43;
    pfVar18[10] = 3.57331e-43;
    pfVar18[9] = 3.57331e-43;
    pfVar18[8] = 1.0;
    pfVar18[6] = 1.4013e-45;
    pfVar18[5] = 1.26537e-42;
    pfVar18[7] = 1.0;
    pfVar18[3] = (float)"barBronze";
    pfVar18[1] = (float)&local_160;
    *pfVar18 = (float)this;
    pfVar18[-1] = (float)&local_47c;
    pfVar18[2] = (float)local_2b4;
    local_2a8 = (LevelContext *)0x0;
    local_290[0] = 0;
                    /* try { // try from 001ea5d8 to 001ea5dc has its CatchHandler @ 001ec905 */
    pfVar18[-2] = 2.814565e-39;
    setupUIItem((rootMenu *)pfVar18[-1],(menuSprite **)*pfVar18,(char *)pfVar18[1],
                (vector *)pfVar18[2],(int)pfVar18[3],*(bool *)(pfVar18 + 4),pfVar18[5],pfVar18[6],
                *(uchar *)(pfVar18 + 7),*(uchar *)(pfVar18 + 8),*(uchar *)(pfVar18 + 9),
                *(uchar *)(pfVar18 + 10));
    pfVar18[-1] = (float)&local_2cc;
                    /* try { // try from 001ea5e9 to 001ea5ed has its CatchHandler @ 001ec915 */
    pfVar18[-2] = 2.814589e-39;
    sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)pfVar18[-1]);
    local_2cc = local_47c;
    if (local_47c != (LevelContext *)0x0) {
      *(int *)(local_47c + 4) = *(int *)(local_47c + 4) + 1;
    }
    pfVar18[-1] = (float)&local_47c;
                    /* try { // try from 001ea60b to 001ea60f has its CatchHandler @ 001ec92c */
    pfVar18[-2] = 2.814637e-39;
    sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)pfVar18[-1]);
    pfVar18[-1] = (float)(this + 0x15c);
    *pfVar18 = (float)local_2b4[0];
                    /* try { // try from 001ea629 to 001ea62d has its CatchHandler @ 001ec931 */
    pfVar18[-2] = 2.814679e-39;
    menuSprite::operator=((menuSprite *)pfVar18[-1],(menuSprite *)*pfVar18);
    fVar21 = *(float *)(this + 0x188);
    pfVar18[2] = 0.0;
    pfVar18[3] = fVar21;
    pfVar18[1] = *(float *)(this + 0x170);
    uVar16 = *(undefined4 *)(this + 0x16c);
    pfVar18[-1] = (float)local_2cc;
    *pfVar18 = (float)uVar16;
                    /* try { // try from 001ea65d to 001ea661 has its CatchHandler @ 001ec936 */
    pfVar18[-2] = 2.814752e-39;
    sys::gfx::GfxSprite::SetMask
              ((GfxSprite *)pfVar18[-1],(int)*pfVar18,(int)pfVar18[1],(int)pfVar18[2],
               (int)pfVar18[3]);
    pLVar2 = this + 0x6c;
    pfVar18[-1] = (float)pLVar2;
    *pfVar18 = (float)(param_1 + 0xc);
                    /* try { // try from 001ea672 to 001ea676 has its CatchHandler @ 001ec945 */
    pfVar18[-2] = 2.814781e-39;
    std::vector<float,std::allocator<float>>::push_back
              ((vector<float,std::allocator<float>> *)pfVar18[-1],(float *)*pfVar18);
    pfVar18[3] = (float)"barSilver";
    pfVar18[4] = (float)pLVar1;
    pfVar18[0xc] = 3.57331e-43;
    pfVar18[0xb] = 3.57331e-43;
    pfVar18[10] = 3.57331e-43;
    pfVar18[9] = 3.57331e-43;
    pfVar18[8] = 1.0;
    pfVar18[6] = 1.4013e-45;
    pfVar18[5] = 1.26677e-42;
    pfVar18[7] = 1.0;
    pfVar18[1] = (float)&local_160;
    *pfVar18 = (float)this;
    pfVar18[-1] = (float)&local_478;
    pfVar18[2] = (float)local_2b4;
                    /* try { // try from 001ea6f0 to 001ea6f4 has its CatchHandler @ 001ec955 */
    pfVar18[-2] = 2.814958e-39;
    setupUIItem((rootMenu *)pfVar18[-1],(menuSprite **)*pfVar18,(char *)pfVar18[1],
                (vector *)pfVar18[2],(int)pfVar18[3],*(bool *)(pfVar18 + 4),pfVar18[5],pfVar18[6],
                *(uchar *)(pfVar18 + 7),*(uchar *)(pfVar18 + 8),*(uchar *)(pfVar18 + 9),
                *(uchar *)(pfVar18 + 10));
    pfVar18[-1] = (float)&local_2cc;
                    /* try { // try from 001ea701 to 001ea705 has its CatchHandler @ 001ec965 */
    pfVar18[-2] = 2.814982e-39;
    sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)pfVar18[-1]);
    local_2cc = local_478;
    if (local_478 != (LevelContext *)0x0) {
      *(int *)(local_478 + 4) = *(int *)(local_478 + 4) + 1;
    }
    pfVar18[-1] = (float)&local_478;
                    /* try { // try from 001ea723 to 001ea727 has its CatchHandler @ 001ec97c */
    pfVar18[-2] = 2.815029e-39;
    sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)pfVar18[-1]);
    fVar21 = *(float *)(this + 0x188);
    pfVar18[2] = 0.0;
    pfVar18[3] = fVar21;
    pfVar18[1] = *(float *)(this + 0x170);
    uVar16 = *(undefined4 *)(this + 0x16c);
    pfVar18[-1] = (float)local_2cc;
    *pfVar18 = (float)uVar16;
                    /* try { // try from 001ea757 to 001ea75b has its CatchHandler @ 001ec981 */
    pfVar18[-2] = 2.815102e-39;
    sys::gfx::GfxSprite::SetMask
              ((GfxSprite *)pfVar18[-1],(int)*pfVar18,(int)pfVar18[1],(int)pfVar18[2],
               (int)pfVar18[3]);
    pfVar18[-1] = (float)pLVar2;
    *pfVar18 = (float)(param_1 + 0x10);
                    /* try { // try from 001ea769 to 001ea76d has its CatchHandler @ 001ec986 */
    pfVar18[-2] = 2.815127e-39;
    std::vector<float,std::allocator<float>>::push_back
              ((vector<float,std::allocator<float>> *)pfVar18[-1],(float *)*pfVar18);
    pfVar18[3] = (float)"barGold";
    pfVar18[4] = (float)pLVar1;
    pfVar18[0xc] = 3.57331e-43;
    pfVar18[0xb] = 3.57331e-43;
    pfVar18[10] = 3.57331e-43;
    pfVar18[9] = 3.57331e-43;
    pfVar18[8] = 1.0;
    pfVar18[6] = 1.4013e-45;
    pfVar18[5] = 1.26818e-42;
    pfVar18[7] = 1.0;
    pfVar18[1] = (float)&local_160;
    *pfVar18 = (float)this;
    pfVar18[-1] = (float)&local_474;
    pfVar18[2] = (float)local_2b4;
                    /* try { // try from 001ea7e7 to 001ea7eb has its CatchHandler @ 001ec995 */
    pfVar18[-2] = 2.815304e-39;
    setupUIItem((rootMenu *)pfVar18[-1],(menuSprite **)*pfVar18,(char *)pfVar18[1],
                (vector *)pfVar18[2],(int)pfVar18[3],*(bool *)(pfVar18 + 4),pfVar18[5],pfVar18[6],
                *(uchar *)(pfVar18 + 7),*(uchar *)(pfVar18 + 8),*(uchar *)(pfVar18 + 9),
                *(uchar *)(pfVar18 + 10));
    pfVar18[-1] = (float)&local_2cc;
                    /* try { // try from 001ea7f8 to 001ea7fc has its CatchHandler @ 001ec9a5 */
    pfVar18[-2] = 2.815328e-39;
    sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)pfVar18[-1]);
    local_2cc = local_474;
    if (local_474 != (LevelContext *)0x0) {
      *(int *)(local_474 + 4) = *(int *)(local_474 + 4) + 1;
    }
    pfVar18[-1] = (float)&local_474;
                    /* try { // try from 001ea81a to 001ea81e has its CatchHandler @ 001ec9bc */
    pfVar18[-2] = 2.815375e-39;
    sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)pfVar18[-1]);
    fVar21 = *(float *)(this + 0x188);
    pfVar18[2] = 0.0;
    pfVar18[3] = fVar21;
    pfVar18[1] = *(float *)(this + 0x170);
    uVar16 = *(undefined4 *)(this + 0x16c);
    pfVar18[-1] = (float)local_2cc;
    *pfVar18 = (float)uVar16;
                    /* try { // try from 001ea84e to 001ea852 has its CatchHandler @ 001ec9c1 */
    pfVar18[-2] = 2.815448e-39;
    sys::gfx::GfxSprite::SetMask
              ((GfxSprite *)pfVar18[-1],(int)*pfVar18,(int)pfVar18[1],(int)pfVar18[2],
               (int)pfVar18[3]);
    pfVar18[-1] = (float)pLVar2;
    *pfVar18 = (float)(param_1 + 0x14);
                    /* try { // try from 001ea860 to 001ea864 has its CatchHandler @ 001ec9c6 */
    pfVar18[-2] = 2.815473e-39;
    std::vector<float,std::allocator<float>>::push_back
              ((vector<float,std::allocator<float>> *)pfVar18[-1],(float *)*pfVar18);
    pLVar1 = this + 0x34;
    pfVar18[4] = (float)pLVar1;
    pfVar18[0xc] = 0.0;
    pfVar18[0xb] = 3.57331e-43;
    pfVar18[10] = 3.57331e-43;
    pfVar18[9] = 3.57331e-43;
    pfVar18[8] = 4.0;
    pfVar18[6] = 0.0;
    pfVar18[5] = 1.26397e-42;
    pfVar18[7] = 4.0;
    pfVar18[3] = (float)"medalBronze";
    pfVar18[1] = (float)&local_160;
    *pfVar18 = (float)this;
    pfVar18[-1] = (float)&local_470;
    pfVar18[2] = (float)&local_2a8;
                    /* try { // try from 001ea8e1 to 001ea8e5 has its CatchHandler @ 001ec9d5 */
    pfVar18[-2] = 2.815654e-39;
    setupUIItem((rootMenu *)pfVar18[-1],(menuSprite **)*pfVar18,(char *)pfVar18[1],
                (vector *)pfVar18[2],(int)pfVar18[3],*(bool *)(pfVar18 + 4),pfVar18[5],pfVar18[6],
                *(uchar *)(pfVar18 + 7),*(uchar *)(pfVar18 + 8),*(uchar *)(pfVar18 + 9),
                *(uchar *)(pfVar18 + 10));
    pfVar18[-1] = (float)&local_2cc;
                    /* try { // try from 001ea8f2 to 001ea8f6 has its CatchHandler @ 001ec9e5 */
    pfVar18[-2] = 2.815678e-39;
    sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)pfVar18[-1]);
    local_2cc = local_470;
    if (local_470 != (LevelContext *)0x0) {
      *(int *)(local_470 + 4) = *(int *)(local_470 + 4) + 1;
    }
    pfVar18[-1] = (float)&local_470;
                    /* try { // try from 001ea914 to 001ea918 has its CatchHandler @ 001ec9fc */
    pfVar18[-2] = 2.815726e-39;
    sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)pfVar18[-1]);
    iVar10 = *(int *)local_2cc;
    pfVar18[1] = *(float *)(local_2cc + 100);
    iVar19 = *(int *)(local_2b4[0] + 0x28);
    fVar21 = *(float *)(local_2cc + 0xa8);
    fVar3 = *(float *)(local_2cc + 0x60);
    fVar4 = **(float **)(this + 0x6c);
    pfVar18[-1] = (float)local_2cc;
    *pfVar18 = (fVar3 - fVar21 * 0.5) + (float)iVar19 * 0.01 * fVar4;
                    /* try { // try from 001ea96c to 001ea96e has its CatchHandler @ 001eca01 */
    pcVar7 = *(code **)(iVar10 + 8);
    pfVar18[-2] = 2.815846e-39;
    (*pcVar7)();
    pLVar2 = this + 0x40;
    pfVar18[4] = (float)pLVar2;
    pfVar18[0xc] = 3.57331e-43;
    pfVar18[0xb] = 3.57331e-43;
    pfVar18[10] = 3.57331e-43;
    pfVar18[9] = 3.57331e-43;
    pfVar18[8] = 1.0;
    pfVar18[6] = 1.4013e-45;
    pfVar18[5] = 1.26397e-42;
    pfVar18[7] = 1.0;
    pfVar18[3] = (float)"percentBronze";
    pfVar18[1] = (float)&local_160;
    *pfVar18 = (float)this;
    pfVar18[-1] = (float)&local_46c;
    pfVar18[2] = (float)local_290;
                    /* try { // try from 001ea9eb to 001ea9ef has its CatchHandler @ 001eca06 */
    pfVar18[-2] = 2.816027e-39;
    setupUIItem((rootMenu *)pfVar18[-1],(menuSprite **)*pfVar18,(char *)pfVar18[1],
                (vector *)pfVar18[2],(int)pfVar18[3],*(bool *)(pfVar18 + 4),pfVar18[5],pfVar18[6],
                *(uchar *)(pfVar18 + 7),*(uchar *)(pfVar18 + 8),*(uchar *)(pfVar18 + 9),
                *(uchar *)(pfVar18 + 10));
    pfVar18[-1] = (float)&local_2cc;
                    /* try { // try from 001ea9fc to 001eaa00 has its CatchHandler @ 001ec758 */
    pfVar18[-2] = 2.816051e-39;
    sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)pfVar18[-1]);
    local_2cc = local_46c;
    if (local_46c != (LevelContext *)0x0) {
      *(int *)(local_46c + 4) = *(int *)(local_46c + 4) + 1;
    }
    pfVar18[-1] = (float)&local_46c;
                    /* try { // try from 001eaa1e to 001eaa22 has its CatchHandler @ 001ec77e */
    pfVar18[-2] = 2.816098e-39;
    sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)pfVar18[-1]);
    iVar10 = *(int *)local_2cc;
    pfVar18[1] = *(float *)(local_2cc + 100);
    iVar19 = *(int *)(local_2b4[0] + 0x28);
    fVar21 = *(float *)(local_2cc + 0xa8);
    fVar3 = *(float *)(local_2cc + 0x60);
    fVar4 = **(float **)(this + 0x6c);
    pfVar18[-1] = (float)local_2cc;
    *pfVar18 = (fVar3 - fVar21 * 0.5) + (float)iVar19 * 0.01 * fVar4;
                    /* try { // try from 001eaa76 to 001eaa78 has its CatchHandler @ 001ec783 */
    pcVar7 = *(code **)(iVar10 + 8);
    pfVar18[-2] = 2.816219e-39;
    (*pcVar7)();
    pfVar18[0xc] = 0.0;
    pfVar18[4] = (float)pLVar1;
    pfVar18[0xb] = 3.57331e-43;
    pfVar18[10] = 3.57331e-43;
    pfVar18[9] = 3.57331e-43;
    pfVar18[8] = 4.0;
    pfVar18[6] = 0.0;
    pfVar18[5] = 1.26397e-42;
    pfVar18[7] = 4.0;
    pfVar18[3] = (float)"medalSilver";
    pfVar18[2] = (float)&local_2a8;
    *pfVar18 = (float)this;
    pfVar18[-1] = (float)&local_468;
    pfVar18[1] = (float)&local_160;
                    /* try { // try from 001eaaf2 to 001eaaf6 has its CatchHandler @ 001ec788 */
    pfVar18[-2] = 2.816396e-39;
    setupUIItem((rootMenu *)pfVar18[-1],(menuSprite **)*pfVar18,(char *)pfVar18[1],
                (vector *)pfVar18[2],(int)pfVar18[3],*(bool *)(pfVar18 + 4),pfVar18[5],pfVar18[6],
                *(uchar *)(pfVar18 + 7),*(uchar *)(pfVar18 + 8),*(uchar *)(pfVar18 + 9),
                *(uchar *)(pfVar18 + 10));
    pfVar18[-1] = (float)&local_2cc;
                    /* try { // try from 001eab03 to 001eab07 has its CatchHandler @ 001ec795 */
    pfVar18[-2] = 2.81642e-39;
    sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)pfVar18[-1]);
    local_2cc = local_468;
    if (local_468 != (LevelContext *)0x0) {
      *(int *)(local_468 + 4) = *(int *)(local_468 + 4) + 1;
    }
    pfVar18[-1] = (float)&local_468;
                    /* try { // try from 001eab25 to 001eab29 has its CatchHandler @ 001ec7bb */
    pfVar18[-2] = 2.816467e-39;
    sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)pfVar18[-1]);
    iVar10 = *(int *)local_2cc;
    pfVar18[1] = *(float *)(local_2cc + 100);
    iVar19 = *(int *)(local_2b4[0] + 0x28);
    fVar21 = *(float *)(local_2cc + 0xa8);
    fVar3 = *(float *)(local_2cc + 0x60);
    fVar4 = *(float *)(*(int *)(this + 0x6c) + 4);
    pfVar18[-1] = (float)local_2cc;
    *pfVar18 = (fVar3 - fVar21 * 0.5) + (float)iVar19 * 0.01 * fVar4;
                    /* try { // try from 001eab7e to 001eab80 has its CatchHandler @ 001ec7c0 */
    pcVar7 = *(code **)(iVar10 + 8);
    pfVar18[-2] = 2.816589e-39;
    (*pcVar7)();
    pfVar18[0xc] = 3.57331e-43;
    pfVar18[4] = (float)pLVar2;
    pfVar18[0xb] = 3.57331e-43;
    pfVar18[10] = 3.57331e-43;
    pfVar18[9] = 3.57331e-43;
    pfVar18[8] = 1.0;
    pfVar18[6] = 1.4013e-45;
    pfVar18[5] = 1.26397e-42;
    pfVar18[7] = 1.0;
    pfVar18[3] = (float)"percentSilver";
    pfVar18[2] = (float)local_290;
    *pfVar18 = (float)this;
    pfVar18[-1] = (float)&local_464;
    pfVar18[1] = (float)&local_160;
                    /* try { // try from 001eabfa to 001eabfe has its CatchHandler @ 001ec7c5 */
    pfVar18[-2] = 2.816765e-39;
    setupUIItem((rootMenu *)pfVar18[-1],(menuSprite **)*pfVar18,(char *)pfVar18[1],
                (vector *)pfVar18[2],(int)pfVar18[3],*(bool *)(pfVar18 + 4),pfVar18[5],pfVar18[6],
                *(uchar *)(pfVar18 + 7),*(uchar *)(pfVar18 + 8),*(uchar *)(pfVar18 + 9),
                *(uchar *)(pfVar18 + 10));
    pfVar18[-1] = (float)&local_2cc;
                    /* try { // try from 001eac0b to 001eac0f has its CatchHandler @ 001ec7d5 */
    pfVar18[-2] = 2.816789e-39;
    sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)pfVar18[-1]);
    local_2cc = local_464;
    if (local_464 != (LevelContext *)0x0) {
      *(int *)(local_464 + 4) = *(int *)(local_464 + 4) + 1;
    }
    pfVar18[-1] = (float)&local_464;
                    /* try { // try from 001eac2d to 001eac31 has its CatchHandler @ 001ec7fb */
    pfVar18[-2] = 2.816837e-39;
    sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)pfVar18[-1]);
    iVar10 = *(int *)local_2cc;
    pfVar18[1] = *(float *)(local_2cc + 100);
    iVar19 = *(int *)(local_2b4[0] + 0x28);
    fVar21 = *(float *)(local_2cc + 0xa8);
    fVar3 = *(float *)(local_2cc + 0x60);
    fVar4 = *(float *)(*(int *)(this + 0x6c) + 4);
    pfVar18[-1] = (float)local_2cc;
    *pfVar18 = (fVar3 - fVar21 * 0.5) + (float)iVar19 * 0.01 * fVar4;
                    /* try { // try from 001eac86 to 001eac88 has its CatchHandler @ 001ec800 */
    pcVar7 = *(code **)(iVar10 + 8);
    pfVar18[-2] = 2.816959e-39;
    (*pcVar7)();
    pfVar18[0xc] = 0.0;
    pfVar18[4] = (float)pLVar1;
    pfVar18[0xb] = 3.57331e-43;
    pfVar18[10] = 3.57331e-43;
    pfVar18[9] = 3.57331e-43;
    pfVar18[8] = 4.0;
    pfVar18[6] = 0.0;
    pfVar18[5] = 1.26397e-42;
    pfVar18[7] = 4.0;
    pfVar18[3] = (float)"medalGold";
    pfVar18[2] = (float)&local_2a8;
    *pfVar18 = (float)this;
    pfVar18[-1] = (float)&local_460;
    pfVar18[1] = (float)&local_160;
                    /* try { // try from 001ead02 to 001ead06 has its CatchHandler @ 001ec805 */
    pfVar18[-2] = 2.817135e-39;
    setupUIItem((rootMenu *)pfVar18[-1],(menuSprite **)*pfVar18,(char *)pfVar18[1],
                (vector *)pfVar18[2],(int)pfVar18[3],*(bool *)(pfVar18 + 4),pfVar18[5],pfVar18[6],
                *(uchar *)(pfVar18 + 7),*(uchar *)(pfVar18 + 8),*(uchar *)(pfVar18 + 9),
                *(uchar *)(pfVar18 + 10));
    pfVar18[-1] = (float)&local_2cc;
                    /* try { // try from 001ead13 to 001ead17 has its CatchHandler @ 001ec815 */
    pfVar18[-2] = 2.817159e-39;
    sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)pfVar18[-1]);
    local_2cc = local_460;
    if (local_460 != (LevelContext *)0x0) {
      *(int *)(local_460 + 4) = *(int *)(local_460 + 4) + 1;
    }
    pfVar18[-1] = (float)&local_460;
                    /* try { // try from 001ead35 to 001ead39 has its CatchHandler @ 001ec83b */
    pfVar18[-2] = 2.817207e-39;
    sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)pfVar18[-1]);
    iVar10 = *(int *)local_2cc;
    pfVar18[1] = *(float *)(local_2cc + 100);
    iVar19 = *(int *)(local_2b4[0] + 0x28);
    fVar21 = *(float *)(local_2cc + 0xa8);
    fVar3 = *(float *)(local_2cc + 0x60);
    fVar4 = *(float *)(*(int *)(this + 0x6c) + 8);
    pfVar18[-1] = (float)local_2cc;
    *pfVar18 = (fVar3 - fVar21 * 0.5) + (float)iVar19 * 0.01 * fVar4;
                    /* try { // try from 001ead8e to 001ead90 has its CatchHandler @ 001ec840 */
    pcVar7 = *(code **)(iVar10 + 8);
    pfVar18[-2] = 2.817329e-39;
    (*pcVar7)();
    pfVar18[0xc] = 3.57331e-43;
    pfVar18[4] = (float)pLVar2;
    pfVar18[0xb] = 3.57331e-43;
    pfVar18[10] = 3.57331e-43;
    pfVar18[9] = 3.57331e-43;
    pfVar18[8] = 1.0;
    pfVar18[6] = 1.4013e-45;
    pfVar18[5] = 1.26397e-42;
    pfVar18[7] = 1.0;
    pfVar18[3] = (float)"percentGold";
    pfVar18[2] = (float)local_290;
    *pfVar18 = (float)this;
    pfVar18[-1] = (float)&local_45c;
    pfVar18[1] = (float)&local_160;
                    /* try { // try from 001eae0a to 001eae0e has its CatchHandler @ 001ec845 */
    pfVar18[-2] = 2.817505e-39;
    setupUIItem((rootMenu *)pfVar18[-1],(menuSprite **)*pfVar18,(char *)pfVar18[1],
                (vector *)pfVar18[2],(int)pfVar18[3],*(bool *)(pfVar18 + 4),pfVar18[5],pfVar18[6],
                *(uchar *)(pfVar18 + 7),*(uchar *)(pfVar18 + 8),*(uchar *)(pfVar18 + 9),
                *(uchar *)(pfVar18 + 10));
    pfVar18[-1] = (float)&local_2cc;
                    /* try { // try from 001eae1b to 001eae1f has its CatchHandler @ 001ecae5 */
    pfVar18[-2] = 2.817529e-39;
    sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)pfVar18[-1]);
    local_2cc = local_45c;
    if (local_45c != (LevelContext *)0x0) {
      *(int *)(local_45c + 4) = *(int *)(local_45c + 4) + 1;
    }
    pfVar18[-1] = (float)&local_45c;
                    /* try { // try from 001eae3d to 001eae41 has its CatchHandler @ 001ecb0b */
    pfVar18[-2] = 2.817577e-39;
    sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)pfVar18[-1]);
    iVar10 = *(int *)local_2cc;
    pfVar18[1] = *(float *)(local_2cc + 100);
    iVar19 = *(int *)(local_2b4[0] + 0x28);
    fVar21 = *(float *)(local_2cc + 0xa8);
    fVar3 = *(float *)(local_2cc + 0x60);
    fVar4 = *(float *)(*(int *)(this + 0x6c) + 8);
    pfVar18[-1] = (float)local_2cc;
    *pfVar18 = (fVar3 - fVar21 * 0.5) + (float)iVar19 * 0.01 * fVar4;
                    /* try { // try from 001eae96 to 001eae98 has its CatchHandler @ 001ecb10 */
    pcVar7 = *(code **)(iVar10 + 8);
    pfVar18[-2] = 2.817699e-39;
    (*pcVar7)();
    if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
      uVar20 = *(uint *)(this + 0xf4);
      if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x32) == '\0') {
                    /* try { // try from 001eaebb to 001eaebf has its CatchHandler @ 001ebb6b */
        pfVar18[-2] = 2.817753e-39;
        iVar10 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        if (uVar20 < (uint)(*(int *)(iVar10 + 0x38) - *(int *)(iVar10 + 0x34) >> 3)) {
          local_4f8 = *(float *)(*(int *)(iVar10 + 0x34) + uVar20 * 8) * 0.01;
        }
        else {
LAB_001eb63f:
          local_4f8 = 0.0;
        }
      }
      else {
                    /* try { // try from 001eb395 to 001eb399 has its CatchHandler @ 001ebb66 */
        pfVar18[-2] = 2.819494e-39;
        iVar10 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        if ((uint)(*(int *)(iVar10 + 0x68) - *(int *)(iVar10 + 100) >> 3) <= uVar20)
        goto LAB_001eb63f;
        local_4f8 = *(float *)(*(int *)(iVar10 + 100) + uVar20 * 8) * 0.01;
      }
    }
    else {
      uVar20 = *(uint *)(this + 0xf4);
                    /* try { // try from 001eb75a to 001eb75e has its CatchHandler @ 001ecb15 */
      pfVar18[-2] = 2.820846e-39;
      iVar10 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      if ((uint)(*(int *)(iVar10 + 0x44) - *(int *)(iVar10 + 0x40) >> 4) <= uVar20)
      goto LAB_001eb63f;
      local_4f8 = *(float *)(*(int *)(iVar10 + 0x40) + 0xc + uVar20 * 0x10) * 0.01;
    }
    if (local_4f8 != 0.0) {
      pfVar18[0xc] = 3.57331e-43;
      pfVar18[4] = (float)pLVar2;
      pfVar18[0xb] = 3.57331e-43;
      pfVar18[10] = 3.57331e-43;
      pfVar18[9] = 3.57331e-43;
      pfVar18[8] = 1.0;
      pfVar18[6] = 1.4013e-45;
      pfVar18[5] = 1.26257e-42;
      pfVar18[7] = 1.0;
      pfVar18[3] = (float)"percentGreen";
      pfVar18[2] = (float)local_290;
      *pfVar18 = (float)this;
      pfVar18[-1] = (float)&local_458;
      pfVar18[1] = (float)&local_160;
                    /* try { // try from 001eb6c8 to 001eb6cc has its CatchHandler @ 001ecb6b */
      pfVar18[-2] = 2.820641e-39;
      setupUIItem((rootMenu *)pfVar18[-1],(menuSprite **)*pfVar18,(char *)pfVar18[1],
                  (vector *)pfVar18[2],(int)pfVar18[3],*(bool *)(pfVar18 + 4),pfVar18[5],pfVar18[6],
                  *(uchar *)(pfVar18 + 7),*(uchar *)(pfVar18 + 8),*(uchar *)(pfVar18 + 9),
                  *(uchar *)(pfVar18 + 10));
      pfVar18[-1] = (float)&local_2cc;
                    /* try { // try from 001eb6d9 to 001eb6dd has its CatchHandler @ 001ecb45 */
      pfVar18[-2] = 2.820665e-39;
      sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)pfVar18[-1]);
      local_2cc = local_458;
      if (local_458 != (LevelContext *)0x0) {
        *(int *)(local_458 + 4) = *(int *)(local_458 + 4) + 1;
      }
      pfVar18[-1] = (float)&local_458;
                    /* try { // try from 001eb6fb to 001eb6ff has its CatchHandler @ 001ecb35 */
      pfVar18[-2] = 2.820713e-39;
      sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)pfVar18[-1]);
      iVar10 = *(int *)local_2cc;
      pfVar18[1] = *(float *)(local_2cc + 100);
      iVar19 = *(int *)(local_2b4[0] + 0x28);
      fVar21 = *(float *)(local_2cc + 0xa8);
      fVar3 = *(float *)(local_2cc + 0x60);
      pfVar18[-1] = (float)local_2cc;
      *pfVar18 = (fVar3 - fVar21 * 0.5) + (float)iVar19 * local_4f8;
                    /* try { // try from 001eb74c to 001eb74e has its CatchHandler @ 001ecb25 */
      pcVar7 = *(code **)(iVar10 + 8);
      pfVar18[-2] = 2.820824e-39;
      (*pcVar7)();
    }
    *(undefined4 *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x3c) = 0x42000000;
  }
  else {
    pfVar18[4] = (float)(this + 0x28);
    pfVar18[0xc] = 3.57331e-43;
    pfVar18[0xb] = 3.57331e-43;
    pfVar18[10] = 3.57331e-43;
    pfVar18[9] = 3.57331e-43;
    pfVar18[8] = 1.0;
    pfVar18[6] = 1.4013e-45;
    pfVar18[5] = 1.26537e-42;
    pfVar18[7] = 1.0;
    pfVar18[3] = (float)"barBlue";
    pfVar18[1] = (float)&local_160;
    *pfVar18 = (float)this;
    pfVar18[-1] = (float)&local_480;
    pfVar18[2] = (float)local_2b4;
                    /* try { // try from 001e9f64 to 001e9f68 has its CatchHandler @ 001ec205 */
    pfVar18[-2] = 2.81225e-39;
    setupUIItem((rootMenu *)pfVar18[-1],(menuSprite **)*pfVar18,(char *)pfVar18[1],
                (vector *)pfVar18[2],(int)pfVar18[3],*(bool *)(pfVar18 + 4),pfVar18[5],pfVar18[6],
                *(uchar *)(pfVar18 + 7),*(uchar *)(pfVar18 + 8),*(uchar *)(pfVar18 + 9),
                *(uchar *)(pfVar18 + 10));
    pfVar18[-1] = (float)&local_2cc;
                    /* try { // try from 001e9f75 to 001e9f79 has its CatchHandler @ 001ec215 */
    pfVar18[-2] = 2.812274e-39;
    sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)pfVar18[-1]);
    local_2cc = local_480;
    if (local_480 != (LevelContext *)0x0) {
      *(int *)(local_480 + 4) = *(int *)(local_480 + 4) + 1;
    }
    pfVar18[-1] = (float)&local_480;
                    /* try { // try from 001e9f97 to 001e9f9b has its CatchHandler @ 001ec22c */
    pfVar18[-2] = 2.812322e-39;
    sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)pfVar18[-1]);
    pfVar18[-1] = (float)(this + 0x15c);
    *pfVar18 = (float)local_2b4[0];
                    /* try { // try from 001e9fb5 to 001e9fb9 has its CatchHandler @ 001ec231 */
    pfVar18[-2] = 2.812364e-39;
    menuSprite::operator=((menuSprite *)pfVar18[-1],(menuSprite *)*pfVar18);
    pLVar1 = this + 0x6c;
    *(undefined4 *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x3c) = 0x42800000;
    *pfVar18 = (float)(param_1 + 0xc);
    pfVar18[-1] = (float)pLVar1;
                    /* try { // try from 001e9fd9 to 001e9fdd has its CatchHandler @ 001ec236 */
    pfVar18[-2] = 2.812414e-39;
    std::vector<float,std::allocator<float>>::push_back
              ((vector<float,std::allocator<float>> *)pfVar18[-1],(float *)*pfVar18);
    pfVar18[-1] = (float)pLVar1;
    *pfVar18 = (float)(param_1 + 0x10);
                    /* try { // try from 001e9feb to 001e9fef has its CatchHandler @ 001ec245 */
    pfVar18[-2] = 2.81244e-39;
    std::vector<float,std::allocator<float>>::push_back
              ((vector<float,std::allocator<float>> *)pfVar18[-1],(float *)*pfVar18);
    pfVar18[-1] = (float)pLVar1;
    *pfVar18 = (float)(param_1 + 0x14);
                    /* try { // try from 001e9ffd to 001ea001 has its CatchHandler @ 001ec255 */
    pfVar18[-2] = 2.812465e-39;
    std::vector<float,std::allocator<float>>::push_back
              ((vector<float,std::allocator<float>> *)pfVar18[-1],(float *)*pfVar18);
  }
  if (this[0x108] != (LevelContext)0x0) {
    piVar17 = *(int **)(this + 0x24);
    iVar10 = *piVar17;
    *pfVar18 = 0.0;
    pfVar18[-1] = (float)piVar17;
                    /* try { // try from 001ea01f to 001ea021 has its CatchHandler @ 001ec265 */
    pcVar7 = *(code **)(iVar10 + 0x10);
    pfVar18[-2] = 2.81251e-39;
    (*pcVar7)();
    piVar17 = *(int **)(this + 0x20);
    iVar10 = *piVar17;
    *pfVar18 = 0.0;
    pfVar18[-1] = (float)piVar17;
                    /* try { // try from 001ea032 to 001ea034 has its CatchHandler @ 001ec275 */
    pcVar7 = *(code **)(iVar10 + 0x10);
    pfVar18[-2] = 2.812536e-39;
    (*pcVar7)();
    iVar10 = *(int *)(this + 0x28);
    if ((uint)(*(int *)(this + 0x2c) - iVar10) >> 2 != 0) {
      uVar20 = 0;
      do {
        piVar17 = *(int **)(iVar10 + uVar20 * 4);
        iVar10 = *piVar17;
        *pfVar18 = 0.0;
        pfVar18[-1] = (float)piVar17;
                    /* try { // try from 001ea060 to 001ea062 has its CatchHandler @ 001ec285 */
        pcVar7 = *(code **)(iVar10 + 0x10);
        pfVar18[-2] = 2.812601e-39;
        (*pcVar7)();
        piVar17 = *(int **)(*(int *)(this + 0x40) + uVar20 * 4);
        iVar10 = *piVar17;
        *pfVar18 = 0.0;
        pfVar18[-1] = (float)piVar17;
                    /* try { // try from 001ea076 to 001ea078 has its CatchHandler @ 001ec295 */
        pcVar7 = *(code **)(iVar10 + 0x10);
        pfVar18[-2] = 2.812632e-39;
        (*pcVar7)();
        iVar10 = *(int *)(this + 0x28);
        uVar20 = uVar20 + 1;
      } while (uVar20 < (uint)(*(int *)(this + 0x2c) - iVar10 >> 2));
    }
    piVar17 = *(int **)(this + 0xf8);
    if (piVar17 != (int *)0x0) {
      iVar10 = *piVar17;
      pfVar18[-1] = (float)piVar17;
                    /* try { // try from 001ea09a to 001ea09c has its CatchHandler @ 001ec2a5 */
      pcVar7 = *(code **)(iVar10 + 4);
      pfVar18[-2] = 2.812682e-39;
      (*pcVar7)();
    }
    *(undefined4 *)(this + 0xf8) = 0;
  }
  *pfVar18 = 906.0;
  pfVar18[-1] = (float)this;
                    /* try { // try from 001ea0b2 to 001ea0b6 has its CatchHandler @ 001ec3b2 */
  pfVar18[-2] = 2.812719e-39;
  addBorderSprites((LevelContext *)pfVar18[-1],*pfVar18);
  if (*(int *)(param_1 + 0x1c) != 0) {
    pfVar18[-1] = (float)Singleton<Game>::_GetHiddenPtr()::_instance;
                    /* try { // try from 001eb2db to 001eb2df has its CatchHandler @ 001ecaa5 */
    pfVar18[-2] = 2.819233e-39;
    cVar9 = Game::supportsDarkMode();
    if (cVar9 != '\0') {
      puVar15 = &darkModeAmbient;
      goto LAB_001ea0d1;
    }
  }
  puVar15 = &normModeAmbient;
LAB_001ea0d1:
  sys::gfx::GfxLight::_ambient = *puVar15;
  DAT_0034490c = puVar15[1];
  DAT_00344910 = puVar15[2];
  if (((*(int *)(this + 0xf4) == 0) &&
      (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0')) &&
     (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x32) == '\0')) {
                    /* try { // try from 001eb4a1 to 001eb4a5 has its CatchHandler @ 001eba42 */
    pfVar18[-2] = 2.81987e-39;
    uVar16 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    pfVar18[-1] = (float)uVar16;
                    /* try { // try from 001eb4a9 to 001eb4ad has its CatchHandler @ 001eba40 */
    pfVar18[-2] = 2.81988e-39;
    cVar9 = PersistentData::dragControls();
    if (cVar9 == '\0') {
      pfVar18[-1] = (float)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
                    /* try { // try from 001eb4c4 to 001eb4c8 has its CatchHandler @ 001eba3e */
      pfVar18[-2] = 2.819918e-39;
      iVar10 = sys::EngineBase::GetPlatform((EngineBase *)pfVar18[-1]);
      if (iVar10 != 3) {
        pfVar18[1] = (float)local_2fc;
        *pfVar18 = (float)"gfx/tutorial_sheet01";
        pfVar18[-1] = (float)&local_454;
                    /* try { // try from 001eb4ef to 001eb4f3 has its CatchHandler @ 001eba03 */
        pfVar18[-2] = 2.819979e-39;
        FUN_002a5b70();
        pfVar18[1] = (float)&local_2a8;
        *pfVar18 = (float)&DAT_002ba850;
        pfVar18[-1] = (float)&local_450;
                    /* try { // try from 001eb511 to 001eb515 has its CatchHandler @ 001eb9f3 */
        pfVar18[-2] = 2.820026e-39;
        FUN_002a5b70();
        pfVar18[-1] = 3.13891e-43;
                    /* try { // try from 001eb51d to 001eb521 has its CatchHandler @ 001eb9e3 */
        pfVar18[-2] = 2.820043e-39;
        pvVar11 = operator_new((uint)pfVar18[-1]);
        *pfVar18 = (float)&local_454;
        pfVar18[-1] = (float)pvVar11;
        pfVar18[1] = (float)&local_450;
                    /* try { // try from 001eb53b to 001eb53f has its CatchHandler @ 001eb9c1 */
        pfVar18[-2] = 2.820085e-39;
        sys::gfx::GfxSprite::GfxSprite
                  ((GfxSprite *)pfVar18[-1],(string *)*pfVar18,(string *)pfVar18[1]);
        pfVar18[-1] = (float)(this + 0x68);
                    /* try { // try from 001eb54c to 001eb550 has its CatchHandler @ 001eb790 */
        pfVar18[-2] = 2.820109e-39;
        sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)pfVar18[-1]);
        *(void **)(this + 0x68) = pvVar11;
        if (pvVar11 != (void *)0x0) {
          *(int *)((int)pvVar11 + 4) = *(int *)((int)pvVar11 + 4) + 1;
        }
        *pfVar18 = (float)local_290;
        pfVar18[-1] = (float)(local_450 + -0xc);
        pfVar18[-2] = 2.820162e-39;
        FUN_002a3b60();
        *pfVar18 = (float)local_290;
        pfVar18[-1] = (float)(local_454 + -0xc);
        pfVar18[-2] = 2.820192e-39;
        FUN_002a3b60();
        piVar17 = *(int **)(this + 0x68);
        iVar10 = *piVar17;
        pfVar18[1] = 50.0;
        *pfVar18 = 20.0;
        pfVar18[-1] = (float)piVar17;
                    /* try { // try from 001eb5a4 to 001eb5a6 has its CatchHandler @ 001eb9bc */
        pcVar7 = *(code **)(iVar10 + 8);
        pfVar18[-2] = 2.82023e-39;
        (*pcVar7)();
        iVar10 = *(int *)(this + 0x68);
        *(undefined4 *)(iVar10 + 0xa8) = 0x43000000;
        *(undefined1 *)(iVar10 + 0x4d) = 1;
        *(undefined4 *)(iVar10 + 0xac) = 0x42c60000;
        pfVar18[1] = (float)&local_2a8;
        *pfVar18 = (float)"xml_bin/anitut_anim.bin";
        pfVar18[-1] = (float)&local_44c;
                    /* try { // try from 001eb5df to 001eb5e3 has its CatchHandler @ 001eb9b7 */
        pfVar18[-2] = 2.820315e-39;
        FUN_002a5b70();
        *pfVar18 = (float)&local_44c;
        pfVar18[-1] = (float)*(undefined4 *)(this + 0x68);
                    /* try { // try from 001eb5f4 to 001eb5f8 has its CatchHandler @ 001eb9a0 */
        pfVar18[-2] = 2.820344e-39;
        sys::gfx::GfxSprite::loadAnim((GfxSprite *)pfVar18[-1],(string *)*pfVar18);
        *pfVar18 = (float)local_290;
        pfVar18[-1] = (float)(local_44c + -0xc);
        pfVar18[-2] = 2.820382e-39;
        FUN_002a3b60();
        *pfVar18 = 0.0;
        pfVar18[-1] = (float)*(undefined4 *)(this + 0x68);
                    /* try { // try from 001eb622 to 001eb626 has its CatchHandler @ 001eb99b */
        pfVar18[-2] = 2.820409e-39;
        sys::gfx::GfxSprite::playAnim((GfxSprite *)pfVar18[-1],(uint)*pfVar18);
        piVar17 = *(int **)(this + 0x68);
        iVar10 = *piVar17;
        *pfVar18 = 900.0;
        pfVar18[-1] = (float)piVar17;
                    /* try { // try from 001eb637 to 001eb639 has its CatchHandler @ 001eb996 */
        pcVar7 = *(code **)(iVar10 + 0xc);
        pfVar18[-2] = 2.820435e-39;
        (*pcVar7)();
      }
    }
  }
                    /* try { // try from 001ea110 to 001ea114 has its CatchHandler @ 001ec39c */
  pfVar18[-2] = 2.81285e-39;
  uVar16 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  pfVar18[-1] = (float)uVar16;
                    /* try { // try from 001ea118 to 001ea11c has its CatchHandler @ 001ec2b5 */
  pfVar18[-2] = 2.812861e-39;
  cVar9 = PersistentData::dragControls();
  if (((cVar9 == '\0') && (*(int *)(this + 0xf8) != 0)) ||
     ((this[0x10b] != (LevelContext)0x0 && (*(int *)(this + 0xf8) != 0)))) {
    pfVar18[1] = (float)&local_2a8;
    *pfVar18 = (float)"checkbox_speedup";
    pfVar18[-1] = (float)&local_448;
                    /* try { // try from 001ea150 to 001ea154 has its CatchHandler @ 001ec2c5 */
    pfVar18[-2] = 2.81294e-39;
    FUN_002a5b70();
    *pfVar18 = (float)&local_448;
    pfVar18[-1] = (float)*(undefined4 *)(this + 0xf8);
                    /* try { // try from 001ea168 to 001ea16c has its CatchHandler @ 001ec2d5 */
    pfVar18[-2] = 2.812974e-39;
    piVar17 = (int *)sys::menu::EntityMenu::getElementByName
                               ((EntityMenu *)pfVar18[-1],(string *)*pfVar18);
    *pfVar18 = (float)local_290;
    pfVar18[-1] = (float)(local_448 + -0xc);
    pfVar18[-2] = 2.813014e-39;
    FUN_002a3b60();
    if (piVar17 != (int *)0x0) {
      iVar10 = *piVar17;
      *pfVar18 = 0.0;
      pfVar18[-1] = (float)piVar17;
                    /* try { // try from 001ea19b to 001ea19d has its CatchHandler @ 001ec2f9 */
      pcVar7 = *(code **)(iVar10 + 0xc);
      pfVar18[-2] = 2.813042e-39;
      (*pcVar7)();
      iVar10 = *piVar17;
      *pfVar18 = 0.0;
      pfVar18[-1] = (float)piVar17;
                    /* try { // try from 001ea1ab to 001ea1ad has its CatchHandler @ 001ec2fe */
      pcVar7 = *(code **)(iVar10 + 8);
      pfVar18[-2] = 2.813065e-39;
      (*pcVar7)();
    }
  }
                    /* try { // try from 001ea1ae to 001ea1b2 has its CatchHandler @ 001ec305 */
  pfVar18[-2] = 2.813072e-39;
  uVar16 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  pfVar18[-1] = (float)uVar16;
                    /* try { // try from 001ea1b6 to 001ea1ba has its CatchHandler @ 001ec315 */
  pfVar18[-2] = 2.813083e-39;
  cVar9 = PersistentData::dragControls();
  if ((cVar9 == '\0') && (*(int *)(this + 0xf8) != 0)) {
    pfVar18[1] = (float)&local_2a8;
    *pfVar18 = (float)"checkbox_speedup";
    pfVar18[-1] = (float)local_444;
                    /* try { // try from 001ea1e6 to 001ea1ea has its CatchHandler @ 001ec325 */
    pfVar18[-2] = 2.81315e-39;
    FUN_002a5b70();
    *pfVar18 = (float)local_444;
    pfVar18[-1] = (float)*(undefined4 *)(this + 0xf8);
                    /* try { // try from 001ea1fe to 001ea202 has its CatchHandler @ 001ec855 */
    pfVar18[-2] = 2.813184e-39;
    piVar17 = (int *)sys::menu::EntityMenu::getElementByName
                               ((EntityMenu *)pfVar18[-1],(string *)*pfVar18);
    *pfVar18 = (float)local_290;
    pfVar18[-1] = (float)(local_444[0] + -0xc);
    pfVar18[-2] = 2.813224e-39;
    FUN_002a3b60();
    if (piVar17 != (int *)0x0) {
      iVar10 = *piVar17;
      *pfVar18 = 0.0;
      pfVar18[-1] = (float)piVar17;
                    /* try { // try from 001ea231 to 001ea233 has its CatchHandler @ 001ec86c */
      pcVar7 = *(code **)(iVar10 + 8);
      pfVar18[-2] = 2.813252e-39;
      (*pcVar7)();
    }
  }
  bVar6 = *(byte *)(*(int *)(this + 0xc) + 0x11);
  pfVar18[-1] = (float)(this + 0x1c4);
  *pfVar18 = (float)(uint)bVar6;
                    /* try { // try from 001ea248 to 001ea24c has its CatchHandler @ 001ec871 */
  pfVar18[-2] = 2.813287e-39;
  DragControls::init((DragControls *)pfVar18[-1],*(bool *)pfVar18);
  *pfVar18 = 0.0;
  pfVar18[-1] = (float)this;
                    /* try { // try from 001ea258 to 001ea25c has its CatchHandler @ 001ec8a6 */
  pfVar18[-2] = 2.81331e-39;
  speedup((LevelContext *)pfVar18[-1],*(bool *)pfVar18);
  this[0x1bc] = (LevelContext)((*(uint *)(this + 0xf4) & 7) == 7);
  pfVar18[-1] = (float)this;
                    /* try { // try from 001ea273 to 001ea277 has its CatchHandler @ 001ec8a8 */
  pfVar18[-2] = 2.813348e-39;
  showBannerAds();
  pfVar18[-1] = (float)this;
                    /* try { // try from 001ea27b to 001ea27f has its CatchHandler @ 001ec8aa */
  pfVar18[-2] = 2.813359e-39;
  showFullscreenAds((LevelContext *)pfVar18[-1]);
  pfVar18[-1] = (float)&local_2cc;
                    /* try { // try from 001ea289 to 001ea28d has its CatchHandler @ 001ec8b2 */
  pfVar18[-2] = 2.813379e-39;
  sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)pfVar18[-1]);
  local_220 = &PTR_FUN_00341b2c;
  local_1ec[0] = &PTR_LAB_00341b54;
  local_218 = &PTR_LAB_00341b40;
  local_214 = &PTR_FUN_003418e8;
  if ((undefined4 *)(local_1f0 + -0xc) != &DAT_0034a918) {
    LOCK();
    piVar17 = (int *)(local_1f0 + -4);
    iVar10 = *piVar17;
    *piVar17 = *piVar17 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      pfVar18[-1] = (float)(local_1f0 + -0xc);
      *pfVar18 = (float)local_290;
      pfVar18[-2] = 2.827118e-39;
      FUN_0029f610();
    }
  }
  pfVar18[-1] = (float)local_1f8;
  local_214 = &PTR_LAB_00340ec8;
  pfVar18[-2] = 2.813516e-39;
  FUN_002873f0();
  local_218 = &PTR_LAB_00341a2c;
  local_220 = &PTR_LAB_00341a6c;
  pfVar18[-1] = (float)local_1ec;
  local_21c = 0;
  local_1ec[0] = &PTR_LAB_00340e68;
                    /* try { // try from 001ea354 to 001ea358 has its CatchHandler @ 001ec8e0 */
  pfVar18[-2] = 2.813663e-39;
  FUN_0026bb40();
  pfVar18[-1] = (float)local_258;
  local_258[0] = &PTR__ReaderFile_0033cf68;
                    /* try { // try from 001ea371 to 001ea375 has its CatchHandler @ 001ec8e5 */
  pfVar18[-2] = 2.813704e-39;
  FS::ReaderBuffer::~ReaderBuffer((ReaderBuffer *)pfVar18[-1]);
  *pfVar18 = (float)local_290;
  pfVar18[-1] = (float)(local_244 + -0xc);
  pfVar18[-2] = 2.813741e-39;
  FUN_002a3b60();
  pfVar18[-1] = (float)&local_26c;
  local_26c = (LevelContext *)&PTR__ReaderFile_0033cf68;
                    /* try { // try from 001ea3a9 to 001ea3ad has its CatchHandler @ 001ec8f5 */
  pfVar18[-2] = 2.813782e-39;
  FS::ReaderBuffer::~ReaderBuffer((ReaderBuffer *)pfVar18[-1]);
  pfVar18[-1] = (float)&local_160;
  pfVar18[-2] = 2.813802e-39;
  rootMenu::~rootMenu((rootMenu *)pfVar18[-1]);
  return;
}


