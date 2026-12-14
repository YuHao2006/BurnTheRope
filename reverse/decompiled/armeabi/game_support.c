/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x000e7228 PersistentData::~PersistentData */

/* PersistentData::~PersistentData() */

void __thiscall PersistentData::~PersistentData(PersistentData *this)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  void *pvVar7;
  undefined1 auStack_2c [8];
  
  MsgListener::~MsgListener((MsgListener *)(this + 0xe8));
  std::vector<FirebugLevel,std::allocator<FirebugLevel>>::~vector
            ((vector<FirebugLevel,std::allocator<FirebugLevel>> *)(this + 0xa4));
  pvVar7 = *(void **)(this + 0x98);
  if (pvVar7 != *(void **)(this + 0x9c)) {
    if (*(void **)((int)pvVar7 + 0x20) == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(*(int *)((int)pvVar7 + 8) + -0xc,auStack_2c,*(int *)((int)pvVar7 + 8),
                   ((int)*(void **)(this + 0x9c) + (-0x2c - (int)pvVar7) & 7U) >> 2);
    }
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)((int)pvVar7 + 0x20));
  }
  if (pvVar7 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(pvVar7);
  }
  std::vector<FirebugLevel,std::allocator<FirebugLevel>>::~vector
            ((vector<FirebugLevel,std::allocator<FirebugLevel>> *)(this + 0x8c));
  piVar5 = *(int **)(this + 0x70);
  if (piVar5 != *(int **)(this + 0x74)) {
                    /* WARNING: Subroutine does not return */
    FUN_001ee4d4(*piVar5 + -0xc,auStack_2c);
  }
  if (piVar5 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(piVar5);
  }
  if (*(void **)(this + 100) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)(this + 100));
  }
  piVar2 = *(int **)(this + 0x5c);
  piVar5 = *(int **)(this + 0x58);
  if (piVar5 != piVar2) {
    uVar3 = ((int)piVar2 + (-4 - (int)piVar5) & 0x1fU) >> 2;
    puVar4 = (undefined4 *)(*piVar5 + -0xc);
    if ((puVar4 != &DAT_0024ba08) && (iVar1 = FUN_001fc7b0(*piVar5 + -4,0xffffffff), iVar1 < 1)) {
      FUN_001ec0f8(puVar4,auStack_2c);
    }
    piVar6 = piVar5 + 1;
    if (piVar2 != piVar6) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
                    puVar4 = (undefined4 *)(*piVar6 + -0xc);
                    if ((puVar4 != &DAT_0024ba08) &&
                       (iVar1 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar1 < 1)) {
                      FUN_001ec0f8(puVar4,auStack_2c);
                    }
                    piVar6 = piVar5 + 2;
                  }
                  puVar4 = (undefined4 *)(*piVar6 + -0xc);
                  if ((puVar4 != &DAT_0024ba08) &&
                     (iVar1 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar1 < 1)) {
                    FUN_001ec0f8(puVar4,auStack_2c);
                  }
                  piVar6 = piVar6 + 1;
                }
                puVar4 = (undefined4 *)(*piVar6 + -0xc);
                if ((puVar4 != &DAT_0024ba08) &&
                   (iVar1 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar1 < 1)) {
                  FUN_001ec0f8(puVar4,auStack_2c);
                }
                piVar6 = piVar6 + 1;
              }
              puVar4 = (undefined4 *)(*piVar6 + -0xc);
              if ((puVar4 != &DAT_0024ba08) &&
                 (iVar1 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar1 < 1)) {
                FUN_001ec0f8(puVar4,auStack_2c);
              }
              piVar6 = piVar6 + 1;
            }
            puVar4 = (undefined4 *)(*piVar6 + -0xc);
            if ((puVar4 != &DAT_0024ba08) &&
               (iVar1 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar1 < 1)) {
              FUN_001ec0f8(puVar4,auStack_2c);
            }
            piVar6 = piVar6 + 1;
          }
          puVar4 = (undefined4 *)(*piVar6 + -0xc);
          if ((puVar4 != &DAT_0024ba08) &&
             (iVar1 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar1 < 1)) {
            FUN_001ec0f8(puVar4,auStack_2c);
          }
          piVar6 = piVar6 + 1;
        }
        puVar4 = (undefined4 *)(*piVar6 + -0xc);
        if ((puVar4 != &DAT_0024ba08) && (iVar1 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar1 < 1))
        {
          FUN_001ec0f8(puVar4,auStack_2c);
        }
        piVar6 = piVar6 + 1;
        if (piVar2 == piVar6) goto LAB_000f75e6;
      }
      do {
        puVar4 = (undefined4 *)(*piVar6 + -0xc);
        if ((puVar4 != &DAT_0024ba08) && (iVar1 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar1 < 1))
        {
          FUN_001ec0f8(puVar4,auStack_2c);
        }
        puVar4 = (undefined4 *)(piVar6[1] + -0xc);
        if ((puVar4 != &DAT_0024ba08) &&
           (iVar1 = FUN_001fc7b0(piVar6[1] + -4,0xffffffff), iVar1 < 1)) {
          FUN_001ec0f8(puVar4,auStack_2c);
        }
        puVar4 = (undefined4 *)(piVar6[2] + -0xc);
        if ((puVar4 != &DAT_0024ba08) &&
           (iVar1 = FUN_001fc7b0(piVar6[2] + -4,0xffffffff), iVar1 < 1)) {
          FUN_001ec0f8(puVar4,auStack_2c);
        }
        puVar4 = (undefined4 *)(piVar6[3] + -0xc);
        if ((puVar4 != &DAT_0024ba08) &&
           (iVar1 = FUN_001fc7b0(piVar6[3] + -4,0xffffffff), iVar1 < 1)) {
          FUN_001ec0f8(puVar4,auStack_2c);
        }
        puVar4 = (undefined4 *)(piVar6[4] + -0xc);
        if ((puVar4 != &DAT_0024ba08) &&
           (iVar1 = FUN_001fc7b0(piVar6[4] + -4,0xffffffff), iVar1 < 1)) {
          FUN_001ec0f8(puVar4,auStack_2c);
        }
        puVar4 = (undefined4 *)(piVar6[5] + -0xc);
        if ((puVar4 != &DAT_0024ba08) &&
           (iVar1 = FUN_001fc7b0(piVar6[5] + -4,0xffffffff), iVar1 < 1)) {
          FUN_001ec0f8(puVar4,auStack_2c);
        }
        puVar4 = (undefined4 *)(piVar6[6] + -0xc);
        if ((puVar4 != &DAT_0024ba08) &&
           (iVar1 = FUN_001fc7b0(piVar6[6] + -4,0xffffffff), iVar1 < 1)) {
          FUN_001ec0f8(puVar4,auStack_2c);
        }
        puVar4 = (undefined4 *)(piVar6[7] + -0xc);
        if ((puVar4 != &DAT_0024ba08) &&
           (iVar1 = FUN_001fc7b0(piVar6[7] + -4,0xffffffff), iVar1 < 1)) {
          FUN_001ec0f8(puVar4,auStack_2c);
        }
        piVar6 = piVar6 + 8;
      } while (piVar2 != piVar6);
    }
LAB_000f75e6:
    piVar5 = *(int **)(this + 0x58);
  }
  if (piVar5 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(piVar5);
  }
  piVar2 = *(int **)(this + 0x50);
  piVar5 = *(int **)(this + 0x4c);
  if (piVar5 == piVar2) goto LAB_000f774e;
  uVar3 = ((int)piVar2 + (-4 - (int)piVar5) & 0x1fU) >> 2;
  puVar4 = (undefined4 *)(*piVar5 + -0xc);
  if ((puVar4 != &DAT_0024ba08) && (iVar1 = FUN_001fc7b0(*piVar5 + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ec0f8(puVar4,auStack_2c);
  }
  piVar6 = piVar5 + 1;
  if (piVar2 != piVar6) {
    if (uVar3 != 0) {
      if (uVar3 != 1) {
        if (uVar3 != 2) {
          if (uVar3 != 3) {
            if (uVar3 != 4) {
              if (uVar3 != 5) {
                if (uVar3 != 6) {
                  puVar4 = (undefined4 *)(*piVar6 + -0xc);
                  if ((puVar4 != &DAT_0024ba08) &&
                     (iVar1 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar1 < 1)) {
                    FUN_001ec0f8(puVar4,auStack_2c);
                  }
                  piVar6 = piVar5 + 2;
                }
                puVar4 = (undefined4 *)(*piVar6 + -0xc);
                if ((puVar4 != &DAT_0024ba08) &&
                   (iVar1 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar1 < 1)) {
                  FUN_001ec0f8(puVar4,auStack_2c);
                }
                piVar6 = piVar6 + 1;
              }
              puVar4 = (undefined4 *)(*piVar6 + -0xc);
              if ((puVar4 != &DAT_0024ba08) &&
                 (iVar1 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar1 < 1)) {
                FUN_001ec0f8(puVar4,auStack_2c);
              }
              piVar6 = piVar6 + 1;
            }
            puVar4 = (undefined4 *)(*piVar6 + -0xc);
            if ((puVar4 != &DAT_0024ba08) &&
               (iVar1 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar1 < 1)) {
              FUN_001ec0f8(puVar4,auStack_2c);
            }
            piVar6 = piVar6 + 1;
          }
          puVar4 = (undefined4 *)(*piVar6 + -0xc);
          if ((puVar4 != &DAT_0024ba08) &&
             (iVar1 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar1 < 1)) {
            FUN_001ec0f8(puVar4,auStack_2c);
          }
          piVar6 = piVar6 + 1;
        }
        puVar4 = (undefined4 *)(*piVar6 + -0xc);
        if ((puVar4 != &DAT_0024ba08) && (iVar1 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar1 < 1))
        {
          FUN_001ec0f8(puVar4,auStack_2c);
        }
        piVar6 = piVar6 + 1;
      }
      puVar4 = (undefined4 *)(*piVar6 + -0xc);
      if ((puVar4 != &DAT_0024ba08) && (iVar1 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ec0f8(puVar4,auStack_2c);
      }
      piVar6 = piVar6 + 1;
      if (piVar2 == piVar6) goto LAB_000f774c;
    }
    do {
      puVar4 = (undefined4 *)(*piVar6 + -0xc);
      if ((puVar4 != &DAT_0024ba08) && (iVar1 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ec0f8(puVar4,auStack_2c);
      }
      puVar4 = (undefined4 *)(piVar6[1] + -0xc);
      if ((puVar4 != &DAT_0024ba08) && (iVar1 = FUN_001fc7b0(piVar6[1] + -4,0xffffffff), iVar1 < 1))
      {
        FUN_001ec0f8(puVar4,auStack_2c);
      }
      puVar4 = (undefined4 *)(piVar6[2] + -0xc);
      if ((puVar4 != &DAT_0024ba08) && (iVar1 = FUN_001fc7b0(piVar6[2] + -4,0xffffffff), iVar1 < 1))
      {
        FUN_001ec0f8(puVar4,auStack_2c);
      }
      puVar4 = (undefined4 *)(piVar6[3] + -0xc);
      if ((puVar4 != &DAT_0024ba08) && (iVar1 = FUN_001fc7b0(piVar6[3] + -4,0xffffffff), iVar1 < 1))
      {
        FUN_001ec0f8(puVar4,auStack_2c);
      }
      puVar4 = (undefined4 *)(piVar6[4] + -0xc);
      if ((puVar4 != &DAT_0024ba08) && (iVar1 = FUN_001fc7b0(piVar6[4] + -4,0xffffffff), iVar1 < 1))
      {
        FUN_001ec0f8(puVar4,auStack_2c);
      }
      puVar4 = (undefined4 *)(piVar6[5] + -0xc);
      if ((puVar4 != &DAT_0024ba08) && (iVar1 = FUN_001fc7b0(piVar6[5] + -4,0xffffffff), iVar1 < 1))
      {
        FUN_001ec0f8(puVar4,auStack_2c);
      }
      puVar4 = (undefined4 *)(piVar6[6] + -0xc);
      if ((puVar4 != &DAT_0024ba08) && (iVar1 = FUN_001fc7b0(piVar6[6] + -4,0xffffffff), iVar1 < 1))
      {
        FUN_001ec0f8(puVar4,auStack_2c);
      }
      puVar4 = (undefined4 *)(piVar6[7] + -0xc);
      if ((puVar4 != &DAT_0024ba08) && (iVar1 = FUN_001fc7b0(piVar6[7] + -4,0xffffffff), iVar1 < 1))
      {
        FUN_001ec0f8(puVar4,auStack_2c);
      }
      piVar6 = piVar6 + 8;
    } while (piVar2 != piVar6);
  }
LAB_000f774c:
  piVar5 = *(int **)(this + 0x4c);
LAB_000f774e:
  if (piVar5 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(piVar5);
  }
  pvVar7 = *(void **)(this + 0x40);
  if (pvVar7 != *(void **)(this + 0x44)) {
                    /* WARNING: Subroutine does not return */
    FUN_001ee4d4(*(int *)((int)pvVar7 + 8) + -0xc,auStack_2c,
                 ((int)*(void **)(this + 0x44) + (-0x10 - (int)pvVar7) & 0x7fU) >> 4);
  }
  if (pvVar7 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(pvVar7);
  }
  if (*(void **)(this + 0x34) == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_001ee4d4(*(int *)(this + 0x30) + -0xc,auStack_2c);
  }
                    /* WARNING: Subroutine does not return */
  operator_delete(*(void **)(this + 0x34));
}



/* 0x00117178 FirebugLevel::~FirebugLevel */

/* FirebugLevel::~FirebugLevel() */

void __thiscall FirebugLevel::~FirebugLevel(FirebugLevel *this)

{
  undefined1 auStack_14 [8];
  
  if (*(void **)(this + 0x20) == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_001ee4d4(*(int *)(this + 8) + -0xc,auStack_14);
  }
                    /* WARNING: Subroutine does not return */
  operator_delete(*(void **)(this + 0x20));
}



/* 0x001171b0 FirebugLevel::FirebugLevel */

/* FirebugLevel::FirebugLevel(FirebugLevel const&) */

FirebugLevel * __thiscall FirebugLevel::FirebugLevel(FirebugLevel *this,FirebugLevel *param_1)

{
  uint uVar1;
  int iVar2;
  size_t __n;
  int iVar3;
  
  FUN_001ef088();
  FUN_001ef088(this + 4,param_1 + 4);
  FUN_001ef088(this + 8,param_1 + 8);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  iVar3 = *(int *)(param_1 + 0x24);
  iVar2 = *(int *)(param_1 + 0x20);
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  uVar1 = iVar3 - iVar2 >> 2;
  *(undefined4 *)(this + 0x28) = 0;
  if (uVar1 == 0) {
    *(undefined4 *)(this + 0x20) = 0;
    *(undefined4 *)(this + 0x24) = 0;
    *(undefined4 *)(this + 0x28) = 0;
    iVar2 = *(int *)(param_1 + 0x24) - (int)*(void **)(param_1 + 0x20) >> 2;
    __n = 0;
    if (iVar2 != 0) {
      __n = iVar2 * 4;
      memmove((void *)0x0,*(void **)(param_1 + 0x20),__n);
    }
    *(size_t *)(this + 0x24) = __n;
    return this;
  }
  if (uVar1 < 0x40000000) {
                    /* WARNING: Subroutine does not return */
    operator_new(uVar1 * 4);
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ed420();
}



/* 0x00117598 FirebugLevel::operator= */

/* FirebugLevel::TEMPNAMEPLACEHOLDERVALUE(FirebugLevel const&) */

void __thiscall FirebugLevel::operator=(FirebugLevel *this,FirebugLevel *param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_001ef0c4(this);
}



/* 0x00139560 Game::postAchievement */

/* Game::postAchievement() */

undefined4 __thiscall Game::postAchievement(Game *this)

{
  Game *pGVar1;
  
  pGVar1 = *(Game **)(this + 0x34);
  if (pGVar1 != this + 0x34) {
    FUN_001cbe6c(pGVar1);
                    /* WARNING: Subroutine does not return */
    operator_delete(pGVar1);
  }
  return 0xffffffff;
}



/* 0x00139584 Game::setPostAchievement */

/* Game::setPostAchievement(int) */

int Game::setPostAchievement(int param_1)

{
  return param_1;
}



/* 0x00139588 Game::setPostGlobalScore */

/* Game::setPostGlobalScore(int) */

Game * __thiscall Game::setPostGlobalScore(Game *this,int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 != 0) {
    if (param_1 == 2) {
      uVar3 = 0;
    }
    else {
      if ((-1 < (int)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
         (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
         iVar1 != 0)) {
        PersistentData::PersistentData
                  ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                     PersistentData::~PersistentData + 1,&DAT_00245000);
      }
      uVar3 = (int)(((uint)((int)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._192_4_
                           >> 0x1f) >> 0x1c) +
                   SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._192_4_) >> 4;
    }
    uVar2 = uVar3 << 4;
    do {
      if ((((uint)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1) == 0) &&
         (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
         iVar1 != 0)) {
        PersistentData::PersistentData
                  ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                     PersistentData::~PersistentData + 1,&DAT_00245000,0xfffff72c,
                     PersistentData::~PersistentData + 1);
      }
      this = (Game *)((int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._56_4_ -
                           SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._52_4_) >> 3)
      ;
      if ((uint)this >> 4 <= uVar3) {
        return this;
      }
      uVar4 = uVar2 + 0x10;
      uVar3 = uVar3 + 1;
      for (; uVar2 < uVar4; uVar2 = uVar2 + 1) {
        while (this = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
              ((uint)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1) == 0) {
          iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          if (iVar1 != 0) {
            PersistentData::PersistentData
                      ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance
                      );
            __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
            FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                         PersistentData::~PersistentData + 1,&DAT_00245000,0xfffff72c,
                         PersistentData::~PersistentData + 1);
          }
          this = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance;
          if (((uint)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1) != 0) break;
          iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          this = (Game *)0x0;
          if (iVar1 == 0) break;
          PersistentData::PersistentData
                    ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          uVar2 = uVar2 + 1;
          this = (Game *)FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                                      PersistentData::~PersistentData + 1,&DAT_00245000,0xfffff72c,
                                      PersistentData::~PersistentData + 1);
          if (uVar4 <= uVar2) goto LAB_0014966e;
        }
      }
LAB_0014966e:
      uVar2 = uVar4;
    } while (param_1 == 2);
  }
  return this;
}



/* 0x0013973c Game::setPostPOTDScore */

/* Game::setPostPOTDScore(int) */

int Game::setPostPOTDScore(int param_1)

{
  return param_1;
}



/* 0x00139740 Game::setShowLeaderboard */

/* Game::setShowLeaderboard(bool) */

void __thiscall Game::setShowLeaderboard(Game *this,bool param_1)

{
  this[0x2d] = (Game)param_1;
  return;
}



/* 0x00139748 Game::supportsDarkMode */

/* Game::supportsDarkMode() const */

undefined1 Game::supportsDarkMode(void)

{
  return *(undefined1 *)(Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 0x59);
}



/* 0x0013975c Game::showNews */

/* Game::showNews() */

undefined4 __thiscall Game::showNews(Game *this)

{
  int iVar1;
  undefined1 auStack_2c [12];
  undefined1 auStack_20 [8];
  
  if (this[0x51] == (Game)0x0) {
    return 0;
  }
  if ((-1 < SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    ads::BBBAdManager::BBBAdManager
              ((BBBAdManager *)&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
    FUN_001cafac(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance,
                 ads::BBBAdManager::~BBBAdManager + 1,&DAT_00245000);
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_20,"news_on_launch",auStack_2c);
}



/* 0x0013a628 Game::Game */

/* Game::Game() */

void __thiscall Game::Game(Game *this)

{
  undefined1 auStack_98 [96];
  undefined1 auStack_38 [20];
  
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  Singleton<Game>::_GetHiddenPtr()::_instance = 0;
  *(undefined ***)this = &PTR_InitStatics_1_002416b8;
  this[0x2c] = (Game)0x0;
  this[0x2d] = (Game)0x0;
  this[0x2e] = (Game)0x0;
  this[0x2f] = (Game)0x0;
  this[0x30] = (Game)0x0;
  this[0x31] = (Game)0x0;
  this[0x32] = (Game)0x0;
  *(undefined4 *)(this + 0x3c) = 0x42000000;
  *(Game **)(this + 0x34) = this + 0x34;
  *(Game **)(this + 0x38) = this + 0x34;
  *(undefined4 *)(this + 0x40) = 0x447c8000;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined1 **)(this + 0x48) = &DAT_0024ba2c;
  *(undefined1 **)(this + 0x4c) = &DAT_0024ba2c;
  this[0x51] = (Game)0x1;
  this[0x50] = (Game)0x0;
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_98,&DAT_0021c41c,auStack_38);
}



/* 0x0013aebc FirebugStartup::GotMsgGameActivated */

/* FirebugStartup::GotMsgGameActivated(sys::msg::MsgGameActivated const&) */

MsgGameActivated * FirebugStartup::GotMsgGameActivated(MsgGameActivated *param_1)

{
  return param_1;
}



/* 0x0013aec0 FirebugStartup::gotMsgUpdateCurrency */

/* FirebugStartup::gotMsgUpdateCurrency(store::msg::MsgUpdateCurrency const&) */

MsgUpdateCurrency * FirebugStartup::gotMsgUpdateCurrency(MsgUpdateCurrency *param_1)

{
  return param_1;
}



/* 0x0013aec4 FirebugStartup::gotMsgBoughtCurrency */

/* FirebugStartup::gotMsgBoughtCurrency(store::msg::MsgBoughtCurrency const&) */

MsgBoughtCurrency * FirebugStartup::gotMsgBoughtCurrency(MsgBoughtCurrency *param_1)

{
  return param_1;
}



/* 0x0013aec8 FirebugStartup::gotMsgBoughtItem */

/* FirebugStartup::gotMsgBoughtItem(store::msg::MsgBoughtItem const&) */

MsgBoughtItem * FirebugStartup::gotMsgBoughtItem(MsgBoughtItem *param_1)

{
  return param_1;
}



/* 0x0013aecc FirebugStartup::gotMsgPurchaseDetails */

/* FirebugStartup::gotMsgPurchaseDetails(store::msg::MsgPurchaseDetails const&) */

MsgPurchaseDetails * FirebugStartup::gotMsgPurchaseDetails(MsgPurchaseDetails *param_1)

{
  return param_1;
}



/* 0x0013aed0 FirebugStartup::gotMsgAttemptingPurchase */

/* FirebugStartup::gotMsgAttemptingPurchase(store::msg::MsgAttemptingPurchase const&) */

MsgAttemptingPurchase * FirebugStartup::gotMsgAttemptingPurchase(MsgAttemptingPurchase *param_1)

{
  return param_1;
}



/* 0x0013aed4 FirebugStartup::gotMsgPurchaseCancelled */

/* FirebugStartup::gotMsgPurchaseCancelled(store::msg::MsgPurchaseCancelled const&) */

MsgPurchaseCancelled * FirebugStartup::gotMsgPurchaseCancelled(MsgPurchaseCancelled *param_1)

{
  return param_1;
}



/* 0x0013aed8 FirebugStartup::gotMsgPurchaseComplete */

/* FirebugStartup::gotMsgPurchaseComplete(store::msg::MsgPurchaseComplete const&) */

MsgPurchaseComplete * FirebugStartup::gotMsgPurchaseComplete(MsgPurchaseComplete *param_1)

{
  return param_1;
}



/* 0x0013aedc FirebugStartup::gotMsgPapayaScreenAction */

/* FirebugStartup::gotMsgPapayaScreenAction(sys::msg::MsgPapayaScreenAction const&) */

MsgPapayaScreenAction * FirebugStartup::gotMsgPapayaScreenAction(MsgPapayaScreenAction *param_1)

{
  return param_1;
}



/* 0x0013aee0 FirebugStartup::gotMsgShowPapayaBanner */

/* FirebugStartup::gotMsgShowPapayaBanner(sys::msg::MsgShowPapayaBanner const&) */

MsgShowPapayaBanner * FirebugStartup::gotMsgShowPapayaBanner(MsgShowPapayaBanner *param_1)

{
  return param_1;
}



/* 0x0013aee4 FirebugStartup::gotMsgHidePapayaBanner */

/* FirebugStartup::gotMsgHidePapayaBanner(sys::msg::MsgHidePapayaBanner const&) */

MsgHidePapayaBanner * FirebugStartup::gotMsgHidePapayaBanner(MsgHidePapayaBanner *param_1)

{
  return param_1;
}



/* 0x0013aee8 FirebugStartup::gotMsgShowPapaya */

/* FirebugStartup::gotMsgShowPapaya(sys::msg::MsgShowPapaya const&) */

MsgShowPapaya * FirebugStartup::gotMsgShowPapaya(MsgShowPapaya *param_1)

{
  return param_1;
}



/* 0x0013aeec FirebugStartup::gotMsgPapayaNews */

/* FirebugStartup::gotMsgPapayaNews(sys::msg::MsgPapayaNews const&) */

MsgPapayaNews * FirebugStartup::gotMsgPapayaNews(MsgPapayaNews *param_1)

{
  return param_1;
}



/* 0x0013aef0 FirebugStartup::gotMsgPapayaRecommend */

/* FirebugStartup::gotMsgPapayaRecommend(sys::msg::MsgPapayaRecommend const&) */

MsgPapayaRecommend * FirebugStartup::gotMsgPapayaRecommend(MsgPapayaRecommend *param_1)

{
  return param_1;
}



/* 0x0013aef4 FirebugStartup::gotMsgSpendPapayas */

/* FirebugStartup::gotMsgSpendPapayas(sys::msg::MsgSpendPapayas const&) */

MsgSpendPapayas * FirebugStartup::gotMsgSpendPapayas(MsgSpendPapayas *param_1)

{
  return param_1;
}



/* 0x0013aef8 FirebugStartup::GotMsgBackground */

/* FirebugStartup::GotMsgBackground(sys::msg::MsgBackground const&) */

void FirebugStartup::GotMsgBackground(MsgBackground *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0xb8))
                    (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  *(undefined4 *)(param_1 + 0x68) = uVar1;
  return;
}



/* 0x0013af18 FirebugStartup::GotMsgForeground */

/* FirebugStartup::GotMsgForeground(sys::msg::MsgForeground const&) */

MsgForeground * FirebugStartup::GotMsgForeground(MsgForeground *param_1)

{
  return param_1;
}



/* 0x0013af40 FirebugStartup::gotMsgExitGameAndroid */

/* FirebugStartup::gotMsgExitGameAndroid(sys::msg::MsgExitGameAndroid const&) */

void FirebugStartup::gotMsgExitGameAndroid(MsgExitGameAndroid *param_1)

{
  exitGameAndroid();
  return;
}



/* 0x0013af48 FirebugStartup::gotMsgLoadAppPlace */

/* FirebugStartup::gotMsgLoadAppPlace(sys::msg::MsgLoadAppPlace const&) */

void FirebugStartup::gotMsgLoadAppPlace(MsgLoadAppPlace *param_1)

{
  launchAppPlace();
  return;
}



/* 0x0013af50 FirebugStartup::GotMsgOnMenuLoadGlobal */

/* FirebugStartup::GotMsgOnMenuLoadGlobal(sys::msg::MsgOnMenuLoadGlobal const&) */

void FirebugStartup::GotMsgOnMenuLoadGlobal(MsgOnMenuLoadGlobal *param_1)

{
  int iVar1;
  int in_r1;
  int iVar2;
  
  iVar2 = in_r1 + 0x10;
  param_1[0x1c] = (MsgOnMenuLoadGlobal)0x0;
  iVar1 = FUN_001ee2c8(iVar2,"xml_bin/stage_1_selection.bin");
  if (iVar1 == 0) {
    param_1[0x1c] = (MsgOnMenuLoadGlobal)0x1;
    *(undefined4 *)(param_1 + 0x20) = 1;
  }
  else {
    iVar1 = FUN_001ee2c8(iVar2,"xml_bin/stage_2_selection.bin");
    if (iVar1 == 0) {
      param_1[0x1c] = (MsgOnMenuLoadGlobal)0x1;
      *(undefined4 *)(param_1 + 0x20) = 2;
    }
    else {
      iVar1 = FUN_001ee2c8(iVar2,"xml_bin/stage_3_selection.bin");
      if (iVar1 == 0) {
        param_1[0x1c] = (MsgOnMenuLoadGlobal)0x1;
        *(undefined4 *)(param_1 + 0x20) = 3;
      }
      else {
        iVar1 = FUN_001ee2c8(iVar2,"xml_bin/stage_4_selection.bin");
        if (iVar1 == 0) {
          param_1[0x1c] = (MsgOnMenuLoadGlobal)0x1;
          *(undefined4 *)(param_1 + 0x20) = 4;
        }
        else {
          iVar1 = FUN_001ee2c8(iVar2,"xml_bin/stage_5_selection.bin");
          if (iVar1 == 0) {
            param_1[0x1c] = (MsgOnMenuLoadGlobal)0x1;
            *(undefined4 *)(param_1 + 0x20) = 5;
          }
          else {
            iVar1 = FUN_001ee2c8(iVar2,"xml_bin/stage_6_selection.bin");
            if (iVar1 == 0) {
              param_1[0x1c] = (MsgOnMenuLoadGlobal)0x1;
              *(undefined4 *)(param_1 + 0x20) = 6;
            }
            else {
              iVar1 = FUN_001ee2c8(iVar2,"xml_bin/stage_7_selection.bin");
              if (iVar1 == 0) {
                param_1[0x1c] = (MsgOnMenuLoadGlobal)0x1;
                *(undefined4 *)(param_1 + 0x20) = 7;
              }
              else {
                iVar1 = FUN_001ee2c8(iVar2,"xml_bin/stage_8_selection.bin");
                if (iVar1 == 0) {
                  param_1[0x1c] = (MsgOnMenuLoadGlobal)0x1;
                  *(undefined4 *)(param_1 + 0x20) = 8;
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}



/* 0x0013b03c FirebugStartup::GotMsgPopupTextResult */

/* FirebugStartup::GotMsgPopupTextResult(sys::msg::MsgPopupTextResult const&) */

void __thiscall
FirebugStartup::GotMsgPopupTextResult(FirebugStartup *this,MsgPopupTextResult *param_1)

{
  int iVar1;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [20];
  
  if (this[0x12] == (FirebugStartup)0x0) {
    if (this[0xd] != (FirebugStartup)0x0) {
      if ((param_1[8] != (MsgPopupTextResult)0x0) &&
         (iVar1 = FUN_001ee2c8(this + 0x18,"Google"), iVar1 == 0)) {
        initAndroidGoogleCheckout();
      }
      this[0xd] = (FirebugStartup)0x0;
    }
    if (this[0xe] != (FirebugStartup)0x0) {
      if (param_1[8] != (MsgPopupTextResult)0x0) {
        (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x3c))
                  (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4,1);
      }
      this[0xe] = (FirebugStartup)0x0;
    }
    if (this[0xf] != (FirebugStartup)0x0) {
      if (param_1[8] != (MsgPopupTextResult)0x0) {
        (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x40))
                  (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4,1);
      }
      this[0xf] = (FirebugStartup)0x0;
    }
    if (this[0x10] != (FirebugStartup)0x0) {
      if (param_1[8] != (MsgPopupTextResult)0x0) {
        (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x48))
                  (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4,1);
        this[0x15] = (FirebugStartup)0x1;
      }
      this[0x10] = (FirebugStartup)0x0;
    }
    if (this[0x11] != (FirebugStartup)0x0) {
      if (param_1[8] != (MsgPopupTextResult)0x0) {
        (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x50))
                  (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4,1);
        this[0x14] = (FirebugStartup)0x1;
      }
      this[0x11] = (FirebugStartup)0x0;
    }
    if (this[0x13] != (FirebugStartup)0x0) {
      this[0x13] = (FirebugStartup)0x0;
    }
    return;
  }
  this[0x12] = (FirebugStartup)0x0;
  if (param_1[8] == (MsgPopupTextResult)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_38,"potd_menu",auStack_40);
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_38,"level_selection",auStack_40);
}



/* 0x0013b250 FirebugStartup::gotMsgShowBuyPack */

/* FirebugStartup::gotMsgShowBuyPack(sys::msg::MsgShowBuyPack const&) */

FirebugStartup * __thiscall
FirebugStartup::gotMsgShowBuyPack(FirebugStartup *this,MsgShowBuyPack *param_1)

{
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [20];
  
  if (*(int *)(param_1 + 8) == 1) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_28,"pack_1_selection",auStack_30);
  }
  if (*(int *)(param_1 + 8) == 2) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_28,"pack_3_selection",auStack_30);
  }
  return this;
}



/* 0x0013b358 FirebugStartup::gotMsgShowBuyAds */

/* FirebugStartup::gotMsgShowBuyAds(sys::msg::MsgShowBuyAds const&) */

void FirebugStartup::gotMsgShowBuyAds(MsgShowBuyAds *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_34 [16];
  undefined1 auStack_24 [12];
  
  iVar1 = (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x4c))
                    (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  if (iVar1 == 0) {
    param_1[0x11] = (MsgShowBuyAds)0x1;
    uVar2 = sys::localization::LocalizationManager::getText
                      (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::_instance
                      );
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_24,uVar2,auStack_34);
  }
  return;
}



/* 0x0013b430 FirebugStartup::gotMsgGoToPOTDMenu */

/* FirebugStartup::gotMsgGoToPOTDMenu(sys::msg::MsgGoToPOTDMenu const&) */

void FirebugStartup::gotMsgGoToPOTDMenu(MsgGoToPOTDMenu *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_34 [16];
  undefined1 auStack_24 [12];
  
  param_1[0x12] = (MsgGoToPOTDMenu)0x1;
  uVar1 = sys::localization::LocalizationManager::getText
                    (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::_instance);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_24,uVar1,auStack_34);
}



/* 0x0013b4f8 FirebugStartup::gotMsgPlayMusic */

/* FirebugStartup::gotMsgPlayMusic(sys::msg::MsgPlayMusic const&) */

void __thiscall FirebugStartup::gotMsgPlayMusic(FirebugStartup *this,MsgPlayMusic *param_1)

{
  if (this[0x3e] == (FirebugStartup)0x0) {
    this[0x3e] = (FirebugStartup)0x1;
    sys::audio::SoundManager::PlayMp3
              (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,
               *(char **)(param_1 + 8));
  }
  return;
}



/* 0x0013b51c FirebugStartup::gotMsgLoadMenuContext */

/* FirebugStartup::gotMsgLoadMenuContext(sys::msg::MsgLoadMenuContext const&) */

void __thiscall
FirebugStartup::gotMsgLoadMenuContext(FirebugStartup *this,MsgLoadMenuContext *param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_001ef0c4(this + 0x50,param_1 + 8);
}



/* 0x0013b5b8 FirebugStartup::gotMsgShowLeaderboard */

/* FirebugStartup::gotMsgShowLeaderboard(sys::msg::MsgShowLeaderboard const&) */

void FirebugStartup::gotMsgShowLeaderboard(MsgShowLeaderboard *param_1)

{
  int iVar1;
  
  if (Singleton<Game>::_GetHiddenPtr()::_instance[0x2c] == (Game)0x0) {
    if ((-1 < SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar1 = __cxa_guard_acquire(&SingletonStatic<AchievementsManager>::_GetHiddenPtr()::
                                     _instance), iVar1 != 0)) {
      AchievementsManager::AchievementsManager
                ((AchievementsManager *)
                 SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance);
      FUN_001cafac(SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance,
                   AchievementsManager::~AchievementsManager + 1,&DAT_00245000);
    }
    AchievementsManager::showLeaderboard
              ((AchievementsManager *)
               SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance);
  }
  else {
    Game::setShowLeaderboard(Singleton<Game>::_GetHiddenPtr()::_instance,true);
  }
  return;
}



/* 0x0013b640 FirebugStartup::gotMsgShowAchievements */

/* FirebugStartup::gotMsgShowAchievements(sys::msg::MsgShowAchievements const&) */

void FirebugStartup::gotMsgShowAchievements(MsgShowAchievements *param_1)

{
  int iVar1;
  
  if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2c) == '\0') {
    if ((-1 < SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar1 = __cxa_guard_acquire(&SingletonStatic<AchievementsManager>::_GetHiddenPtr()::
                                     _instance), iVar1 != 0)) {
      AchievementsManager::AchievementsManager
                ((AchievementsManager *)
                 SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance);
      FUN_001cafac(SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance,
                   AchievementsManager::~AchievementsManager + 1,&DAT_00245000);
    }
    AchievementsManager::showAchievements
              ((AchievementsManager *)
               SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance);
  }
  else {
    *(undefined1 *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2e) = 1;
  }
  return;
}



/* 0x0013b6c8 FirebugStartup::gotMsgShowBBBMoreGames */

/* FirebugStartup::gotMsgShowBBBMoreGames(sys::msg::MsgShowBBBMoreGames const&) */

void FirebugStartup::gotMsgShowBBBMoreGames(MsgShowBBBMoreGames *param_1)

{
  int iVar1;
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [8];
  
  if ((-1 < SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    ads::BBBAdManager::BBBAdManager
              ((BBBAdManager *)&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
    FUN_001cafac(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance,
                 ads::BBBAdManager::~BBBAdManager + 1,&DAT_00245000);
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_18,"more_games",auStack_24);
}



/* 0x0013b794 FirebugStartup::gotMsgShowTapjoy */

/* FirebugStartup::gotMsgShowTapjoy(sys::msg::MsgShowTapjoy const&) */

void FirebugStartup::gotMsgShowTapjoy(MsgShowTapjoy *param_1)

{
  int iVar1;
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [8];
  
  if ((-1 < SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    ads::BBBAdManager::BBBAdManager
              ((BBBAdManager *)&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
    FUN_001cafac(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance,
                 ads::BBBAdManager::~BBBAdManager + 1,&DAT_00245000);
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_18,"tapjoy_offer_wall",auStack_24);
}



/* 0x0013b860 FirebugStartup::gotMsgShowOffers */

/* FirebugStartup::gotMsgShowOffers(sys::msg::MsgShowOffers const&) */

void FirebugStartup::gotMsgShowOffers(MsgShowOffers *param_1)

{
  int iVar1;
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [8];
  
  if ((-1 < SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    ads::BBBAdManager::BBBAdManager
              ((BBBAdManager *)&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
    FUN_001cafac(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance,
                 ads::BBBAdManager::~BBBAdManager + 1,&DAT_00245000);
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_18,"tapjoy_offer_wall",auStack_24);
}



/* 0x0013b92c FirebugStartup::gotMsgTapjoyPoints */

/* FirebugStartup::gotMsgTapjoyPoints(sys::msg::MsgTapjoyPoints const&) */

void FirebugStartup::gotMsgTapjoyPoints(MsgTapjoyPoints *param_1)

{
  int iVar1;
  undefined1 auStack_34 [8];
  undefined1 auStack_2c [8];
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_00245000);
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_2c,"tapjoy",auStack_34);
}



/* 0x0013bc68 FirebugStartup::GotMsgSetupPOTD */

/* FirebugStartup::GotMsgSetupPOTD(sys::msg::MsgSetupPOTD const&) */

void __thiscall FirebugStartup::GotMsgSetupPOTD(FirebugStartup *this,MsgSetupPOTD *param_1)

{
  EntityMenu *this_00;
  undefined1 auStack_ec [4];
  int local_e8;
  undefined *local_e4;
  undefined4 local_e0;
  undefined *local_dc;
  undefined **local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined1 auStack_bc [4];
  undefined4 local_b8;
  undefined1 *local_b4;
  undefined *local_b0 [28];
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  *(undefined4 *)(this + 0x84) = *(undefined4 *)(param_1 + 0x10);
  FUN_001cc664(local_b0);
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_3b = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  local_b0[0] = &DAT_00242a50;
  local_e0 = 0;
  local_e4 = &DAT_00242a3c;
  FUN_001cb34c(local_b0,0);
  local_dc = &DAT_00242a14;
  local_b0[0] = &DAT_00242a28;
  FUN_001cb34c(local_b0,0);
  local_e4 = &DAT_00242acc;
  local_b0[0] = &DAT_00242af4;
  local_dc = &DAT_00242ae0;
  local_d4 = 0;
  local_d8 = &PTR_FUN_001cbffc_1_00242250;
  local_d0 = 0;
  local_cc = 0;
  local_c8 = 0;
  local_c4 = 0;
  local_c0 = 0;
  FUN_001dbdf0(auStack_bc);
  local_b8 = 0x18;
  local_d8 = &PTR_LAB_0013787c_1_00242910;
  local_b4 = &DAT_0024ba2c;
  FUN_001cb34c(local_b0,&local_d8);
  FUN_001e8fbc(&local_dc,"level",5);
  FUN_001e9508(&local_dc,1);
  this_00 = *(EntityMenu **)(this + 0x84);
  FUN_001d79a8((string *)&local_e8,&local_d8);
  sys::menu::EntityMenu::getElementByName(this_00,(string *)&local_e8);
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(local_e8 + -0xc,auStack_ec);
}



/* 0x0013bf6c FirebugStartup::gotMsgShowBuyPOTD */

/* FirebugStartup::gotMsgShowBuyPOTD(sys::msg::MsgShowBuyPOTD const&) */

void FirebugStartup::gotMsgShowBuyPOTD(MsgShowBuyPOTD *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_44 [12];
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [24];
  
  iVar1 = (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x44))
                    (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  if (iVar1 == 0) {
    param_1[0x10] = (MsgShowBuyPOTD)0x1;
    uVar2 = sys::localization::LocalizationManager::getText
                      (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::_instance
                      );
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_34,uVar2,auStack_44);
  }
  if (*(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 4) == 1) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_30,&DAT_0021c41c,auStack_38);
  }
  return;
}



/* 0x0013c114 FirebugStartup::gotMsgCheckPackLevel */

/* FirebugStartup::gotMsgCheckPackLevel(sys::msg::MsgCheckPackLevel const&) */

void __thiscall
FirebugStartup::gotMsgCheckPackLevel(FirebugStartup *this,MsgCheckPackLevel *param_1)

{
  int iVar1;
  undefined4 uVar2;
  MsgReceiver *this_00;
  undefined1 auStack_44 [8];
  undefined **local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined4 local_2c;
  
  uVar2 = *(undefined4 *)(param_1 + 8);
  if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    PersistentData::PersistentData
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                 PersistentData::~PersistentData + 1,&DAT_00245000);
  }
  if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0xd4] != '\0') {
    local_38 = 0;
    this_00 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
    local_3c = &PTR__MsgLoadLevel_1_0023f670;
    local_30 = 0;
    local_2f = 0;
    local_2e = 1;
    local_2c = 0;
    local_34 = uVar2;
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric(this_00,(MsgBase *)&local_3c,Msg<sys::msg::MsgLoadLevel>::myid);
    return;
  }
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_00245000);
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(&local_3c,"pack_levels",auStack_44);
}



/* 0x0013c374 FirebugStartup::gotMsgShowBuyGame */

/* FirebugStartup::gotMsgShowBuyGame(sys::msg::MsgShowBuyGame const&) */

void FirebugStartup::gotMsgShowBuyGame(MsgShowBuyGame *param_1)

{
  int iVar1;
  undefined1 auStack_1c [8];
  undefined1 auStack_14 [4];
  
  param_1[0xd] = (MsgShowBuyGame)0x1;
  if (((SingletonStatic<store::Store>::_GetHiddenPtr()::_instance & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_00245000);
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_14,"fullversion",auStack_1c);
}



/* 0x0013c440 Game::downloadFile */

/* Game::downloadFile(std::string const&) */

void Game::downloadFile(string *param_1)

{
  undefined4 in_r1;
  
  FUN_001ee510(param_1 + 0x4c,0,*(undefined4 *)(*(int *)(param_1 + 0x4c) + -0xc),0);
  *(undefined4 *)(param_1 + 0x44) = 1;
                    /* WARNING: Subroutine does not return */
  FUN_001ef0c4(param_1 + 0x48,in_r1);
}



/* 0x0013c468 FirebugStartup::POTD_FileInfo::~POTD_FileInfo */

/* FirebugStartup::POTD_FileInfo::~POTD_FileInfo() */

POTD_FileInfo * __thiscall FirebugStartup::POTD_FileInfo::~POTD_FileInfo(POTD_FileInfo *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  puVar2 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0x10) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)this + -0xc);
  if ((puVar2 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(*(int *)this + -4,0xffffffff), iVar1 < 1))
  {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  return this;
}



/* 0x0013cd0c FirebugStartup::gotMsgLoadLevel */

/* FirebugStartup::gotMsgLoadLevel(sys::msg::MsgLoadLevel const&) */

void __thiscall FirebugStartup::gotMsgLoadLevel(FirebugStartup *this,MsgLoadLevel *param_1)

{
  FirebugStartup FVar1;
  FirebugStartup FVar2;
  FirebugStartup FVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  
  iVar6 = *(int *)(param_1 + 8);
  if ((iVar6 < 0) && (param_1[0xd] == (MsgLoadLevel)0x0)) {
    if (param_1[0xe] == (MsgLoadLevel)0x0) {
      iVar6 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      piVar5 = (int *)(iVar6 + 0x8c);
      if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) != '\0') {
        piVar5 = (int *)(iVar6 + 0x98);
      }
      iVar6 = piVar5[1] - *piVar5;
    }
    else {
      iVar6 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      iVar6 = *(int *)(iVar6 + 0xa8) - *(int *)(iVar6 + 0xa4);
    }
    uVar7 = ~((iVar6 >> 2) * 0x45d1745d);
    *(uint *)(this + 0x28) = uVar7;
    goto LAB_0014cd5e;
  }
  if (param_1[0xe] == (MsgLoadLevel)0x0) {
    iVar4 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    piVar5 = (int *)(iVar4 + 0x8c);
    if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) != '\0') {
      piVar5 = (int *)(iVar4 + 0x98);
    }
    if (((piVar5[1] - *piVar5 >> 2) * -0x45d1745d <= iVar6) && (param_1[0xd] == (MsgLoadLevel)0x0))
    {
      *(undefined4 *)(this + 0x28) = 0;
      uVar7 = 0;
      goto LAB_0014cd5e;
    }
    if (param_1[0xe] != (MsgLoadLevel)0x0) {
      iVar6 = *(int *)(param_1 + 8);
      goto LAB_0014cd2c;
    }
  }
  else {
LAB_0014cd2c:
    iVar4 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    iVar4 = *(int *)(iVar4 + 0xa8) - *(int *)(iVar4 + 0xa4) >> 2;
    if ((-iVar6 == iVar4 * 0x45d1745d || iVar4 * -0x45d1745d < iVar6) &&
       (param_1[0xd] == (MsgLoadLevel)0x0)) {
      *(undefined4 *)(this + 0x28) = 0;
      uVar7 = 0;
      goto LAB_0014cd5e;
    }
  }
  uVar7 = *(uint *)(param_1 + 8);
  *(uint *)(this + 0x28) = uVar7;
LAB_0014cd5e:
  this[0x3c] = (FirebugStartup)0x1;
  FVar1 = *(FirebugStartup *)(param_1 + 0xc);
  this[0x3f] = FVar1;
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)(param_1 + 0x10);
  FVar2 = *(FirebugStartup *)(param_1 + 0xd);
  this[0x40] = FVar2;
  FVar3 = *(FirebugStartup *)(param_1 + 0xe);
  this[0x41] = FVar3;
  this[0x3e] = (FirebugStartup)0x0;
  if (FVar1 != (FirebugStartup)0x0) {
    return;
  }
  if ((FVar2 == (FirebugStartup)0x0) && (FVar3 == (FirebugStartup)0x0)) {
    uVar7 = uVar7 >> 4;
    if (uVar7 == 0) {
      sys::Math::fastRand._12_4_ = ~sys::Math::fastRand._0_4_ + sys::Math::fastRand._12_4_;
      sys::Math::fastRand._8_4_ =
           ((int)sys::Math::fastRand._12_4_ >> 0x18 ^ sys::Math::fastRand._12_4_ * 0x100) +
           sys::Math::fastRand._8_4_;
      sys::Math::fastRand._4_4_ =
           ((int)sys::Math::fastRand._8_4_ >> 0x10 ^ sys::Math::fastRand._8_4_ * 0x10000) +
           sys::Math::fastRand._4_4_;
      sys::Math::fastRand._0_4_ =
           sys::Math::fastRand._0_4_ +
           (sys::Math::fastRand._4_4_ * 0x1000000 ^ (int)sys::Math::fastRand._4_4_ >> 8);
      if ((sys::Math::fastRand._0_4_ & 1) == 0) {
        sys::audio::SoundManager::PlayMp3
                  (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,
                   "audio/music/music5");
        return;
      }
      sys::audio::SoundManager::PlayMp3
                (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,
                 "audio/music/Music2");
      return;
    }
    if (uVar7 == 1) {
      sys::Math::fastRand._12_4_ = ~sys::Math::fastRand._0_4_ + sys::Math::fastRand._12_4_;
      sys::Math::fastRand._8_4_ =
           ((int)sys::Math::fastRand._12_4_ >> 0x18 ^ sys::Math::fastRand._12_4_ * 0x100) +
           sys::Math::fastRand._8_4_;
      sys::Math::fastRand._4_4_ =
           ((int)sys::Math::fastRand._8_4_ >> 0x10 ^ sys::Math::fastRand._8_4_ * 0x10000) +
           sys::Math::fastRand._4_4_;
      sys::Math::fastRand._0_4_ =
           sys::Math::fastRand._0_4_ +
           (sys::Math::fastRand._4_4_ * 0x1000000 ^ (int)sys::Math::fastRand._4_4_ >> 8);
      if ((sys::Math::fastRand._0_4_ & 1) == 0) {
        sys::audio::SoundManager::PlayMp3
                  (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,
                   "audio/music/Music1");
        return;
      }
      sys::audio::SoundManager::PlayMp3
                (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,
                 "audio/music/Music4");
      return;
    }
    if (uVar7 == 2) {
      sys::Math::fastRand._12_4_ = ~sys::Math::fastRand._0_4_ + sys::Math::fastRand._12_4_;
      sys::Math::fastRand._8_4_ =
           ((int)sys::Math::fastRand._12_4_ >> 0x18 ^ sys::Math::fastRand._12_4_ * 0x100) +
           sys::Math::fastRand._8_4_;
      sys::Math::fastRand._4_4_ =
           ((int)sys::Math::fastRand._8_4_ >> 0x10 ^ sys::Math::fastRand._8_4_ * 0x10000) +
           sys::Math::fastRand._4_4_;
      sys::Math::fastRand._0_4_ =
           sys::Math::fastRand._0_4_ +
           (sys::Math::fastRand._4_4_ * 0x1000000 ^ (int)sys::Math::fastRand._4_4_ >> 8);
      if ((sys::Math::fastRand._0_4_ & 1) == 0) {
        sys::audio::SoundManager::PlayMp3
                  (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,
                   "audio/music/music5");
        return;
      }
      sys::audio::SoundManager::PlayMp3
                (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,
                 "audio/music/Music1");
      return;
    }
    if (uVar7 == 3) {
      sys::Math::fastRand._12_4_ = ~sys::Math::fastRand._0_4_ + sys::Math::fastRand._12_4_;
      sys::Math::fastRand._8_4_ =
           ((int)sys::Math::fastRand._12_4_ >> 0x18 ^ sys::Math::fastRand._12_4_ * 0x100) +
           sys::Math::fastRand._8_4_;
      sys::Math::fastRand._4_4_ =
           ((int)sys::Math::fastRand._8_4_ >> 0x10 ^ sys::Math::fastRand._8_4_ * 0x10000) +
           sys::Math::fastRand._4_4_;
      sys::Math::fastRand._0_4_ =
           sys::Math::fastRand._0_4_ +
           (sys::Math::fastRand._4_4_ * 0x1000000 ^ (int)sys::Math::fastRand._4_4_ >> 8);
      if ((sys::Math::fastRand._0_4_ & 1) == 0) {
        sys::audio::SoundManager::PlayMp3
                  (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,
                   "audio/music/Music2");
        return;
      }
      sys::audio::SoundManager::PlayMp3
                (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,
                 "audio/music/Music4");
      return;
    }
  }
  sys::Math::fastRand._12_4_ = ~sys::Math::fastRand._0_4_ + sys::Math::fastRand._12_4_;
  sys::Math::fastRand._8_4_ =
       ((int)sys::Math::fastRand._12_4_ >> 0x18 ^ sys::Math::fastRand._12_4_ * 0x100) +
       sys::Math::fastRand._8_4_;
  sys::Math::fastRand._4_4_ =
       ((int)sys::Math::fastRand._8_4_ >> 0x10 ^ sys::Math::fastRand._8_4_ * 0x10000) +
       sys::Math::fastRand._4_4_;
  sys::Math::fastRand._0_4_ =
       sys::Math::fastRand._0_4_ +
       (sys::Math::fastRand._4_4_ * 0x1000000 ^ (int)sys::Math::fastRand._4_4_ >> 8);
  uVar7 = sys::Math::fastRand._0_4_ & 3;
  if (uVar7 == 0) {
    sys::audio::SoundManager::PlayMp3
              (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,"audio/music/Music1")
    ;
  }
  else if (uVar7 == 1) {
    sys::audio::SoundManager::PlayMp3
              (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,"audio/music/Music2")
    ;
  }
  else if (uVar7 == 2) {
    sys::audio::SoundManager::PlayMp3
              (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,"audio/music/Music4")
    ;
    return;
  }
  sys::audio::SoundManager::PlayMp3
            (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,"audio/music/music5");
  return;
}



/* 0x0013d064 FirebugStartup::submitAchievements */

/* FirebugStartup::submitAchievements() */

void FirebugStartup::submitAchievements(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 local_4c;
  undefined4 local_44;
  uint local_40;
  undefined4 local_3c;
  undefined4 local_38;
  uint local_30;
  int local_2c;
  
  local_2c = 0;
  local_40 = 0x10;
  local_30 = 0;
  while( true ) {
    iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    piVar2 = (int *)(iVar1 + 0x8c);
    if (Singleton<Game>::_GetHiddenPtr()::_instance[0x2f] != (Game)0x0) {
      piVar2 = (int *)(iVar1 + 0x98);
    }
    if ((uint)((piVar2[1] - *piVar2 >> 2) * -0x45d1745d) >> 4 <= local_30) break;
    uVar8 = local_30 << 4;
    if (uVar8 < local_40) {
      iVar4 = local_30 << 7;
      local_44 = 0;
      local_38 = 0;
      local_3c = 0;
      iVar1 = local_2c;
      do {
        iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        if (uVar8 < (uint)(*(int *)(iVar3 + 0x38) - *(int *)(iVar3 + 0x34) >> 3)) {
          local_4c = *(undefined4 *)(*(int *)(iVar3 + 0x34) + iVar4);
        }
        else {
          local_4c = 0;
        }
        uVar7 = 1;
        if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1) == 0) {
          iVar3 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          if (iVar3 != 0) {
            PersistentData::PersistentData
                      ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance
                      );
            __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
            FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                         PersistentData::~PersistentData + 1,&DAT_00245000);
          }
          uVar7 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1;
        }
        piVar2 = (int *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance + 0x8c);
        if (Singleton<Game>::_GetHiddenPtr()::_instance[0x2f] != (Game)0x0) {
          piVar2 = (int *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance + 0x98);
        }
        iVar3 = __aeabi_fcmple(*(undefined4 *)(*piVar2 + iVar1 + 0xc),local_4c);
        if (iVar3 != 0) {
          local_3c = __addsf3(local_3c,0x3f800000);
        }
        uVar6 = 1;
        if (uVar7 == 0) {
          iVar3 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          if (iVar3 == 0) {
            uVar6 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1;
          }
          else {
            PersistentData::PersistentData
                      ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance
                      );
            __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
            FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                         PersistentData::~PersistentData + 1,&DAT_00245000);
            uVar6 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1;
          }
        }
        if (uVar8 < (uint)((int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._56_4_
                                - SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._52_4_
                                ) >> 3)) {
          uVar5 = *(undefined4 *)
                   (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._52_4_ + iVar4);
        }
        else {
          uVar5 = 0;
        }
        if ((uVar6 == 0) &&
           (iVar3 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance
                                       ), iVar3 != 0)) {
          PersistentData::PersistentData
                    ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                       PersistentData::~PersistentData + 1,&DAT_00245000);
        }
        piVar2 = (int *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance + 0x8c);
        if (Singleton<Game>::_GetHiddenPtr()::_instance[0x2f] != (Game)0x0) {
          piVar2 = (int *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance + 0x98);
        }
        iVar3 = __aeabi_fcmple(*(undefined4 *)(*piVar2 + iVar1 + 0x10),uVar5);
        if (iVar3 != 0) {
          local_38 = __addsf3(local_38,0x3f800000);
        }
        iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        if (uVar8 < (uint)(*(int *)(iVar3 + 0x38) - *(int *)(iVar3 + 0x34) >> 3)) {
          uVar5 = *(undefined4 *)(*(int *)(iVar3 + 0x34) + iVar4);
        }
        else {
          uVar5 = 0;
        }
        if (((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1) == 0) &&
           (iVar3 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance
                                       ), iVar3 != 0)) {
          PersistentData::PersistentData
                    ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                       PersistentData::~PersistentData + 1,&DAT_00245000);
        }
        piVar2 = (int *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance + 0x8c);
        if (Singleton<Game>::_GetHiddenPtr()::_instance[0x2f] != (Game)0x0) {
          piVar2 = (int *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance + 0x98);
        }
        iVar3 = __aeabi_fcmple(*(undefined4 *)(*piVar2 + iVar1 + 0x14),uVar5);
        if (iVar3 != 0) {
          local_44 = __addsf3(local_44,0x3f800000);
        }
        uVar8 = uVar8 + 1;
        iVar1 = iVar1 + 0x2c;
        iVar4 = iVar4 + 8;
      } while (uVar8 < local_40);
    }
    else {
      local_44 = 0;
      local_38 = 0;
      local_3c = 0;
    }
    iVar1 = 0x1e;
    if (local_30 < 6) {
      iVar1 = local_30 * 3;
    }
    iVar4 = __aeabi_fcmpgt(local_3c,0);
    if (iVar4 != 0) {
      iVar4 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      iVar4 = *(int *)(iVar4 + 0x70);
      uVar5 = __mulsf3(local_3c,0x40c80000);
      *(undefined4 *)(iVar4 + iVar1 * 8 + 4) = uVar5;
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
    }
    iVar4 = __aeabi_fcmpgt(local_38,0);
    if (iVar4 != 0) {
      iVar4 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      iVar4 = *(int *)(iVar4 + 0x70);
      uVar5 = __mulsf3(local_38,0x40c80000);
      *(undefined4 *)(iVar4 + (iVar1 + 1) * 8 + 4) = uVar5;
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
    }
    iVar4 = __aeabi_fcmpgt(local_44,0);
    if (iVar4 != 0) {
      iVar4 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      iVar4 = *(int *)(iVar4 + 0x70);
      uVar5 = __mulsf3(local_44,0x40c80000);
      *(undefined4 *)(iVar4 + (iVar1 + 2) * 8 + 4) = uVar5;
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
    }
    iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    iVar1 = __aeabi_fcmpgt(*(undefined4 *)(*(int *)(iVar1 + 0x70) + 0x94),0);
    if (iVar1 != 0) {
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
    }
    iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    iVar1 = __aeabi_fcmpgt(*(undefined4 *)(*(int *)(iVar1 + 0x70) + 0xac),0);
    if (iVar1 != 0) {
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
    }
    iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    iVar1 = __aeabi_fcmpgt(*(undefined4 *)(*(int *)(iVar1 + 0x70) + 0xc4),0);
    if (iVar1 != 0) {
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
    }
    iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    iVar1 = __aeabi_fcmpgt(*(undefined4 *)(*(int *)(iVar1 + 0x70) + 0xdc),0);
    if (iVar1 != 0) {
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
    }
    iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    iVar1 = __aeabi_fcmpgt(*(undefined4 *)(*(int *)(iVar1 + 0x70) + 0x10c),0);
    if (iVar1 != 0) {
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
    }
    iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    iVar1 = __aeabi_fcmpgt(*(undefined4 *)(*(int *)(iVar1 + 0x70) + 0x124),0);
    if (iVar1 != 0) {
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
    }
    iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    iVar1 = __aeabi_fcmpgt(*(undefined4 *)(*(int *)(iVar1 + 0x70) + 0x13c),0);
    if (iVar1 != 0) {
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
    }
    Game::setPostGlobalScore(Singleton<Game>::_GetHiddenPtr()::_instance,2);
    Game::setPostPOTDScore((int)Singleton<Game>::_GetHiddenPtr()::_instance);
    local_40 = local_40 + 0x10;
    local_2c = local_2c + 0x2c0;
    local_30 = local_30 + 1;
  }
  return;
}



/* 0x0013d530 FirebugStartup::GotMsgOnMenuLoadGlobalPost */

/* FirebugStartup::GotMsgOnMenuLoadGlobalPost(sys::msg::MsgOnMenuLoadGlobalPost const&) */

void __thiscall
FirebugStartup::GotMsgOnMenuLoadGlobalPost(FirebugStartup *this,MsgOnMenuLoadGlobalPost *param_1)

{
  int iVar1;
  MsgOnMenuLoadGlobalPost *pMVar2;
  undefined1 auStack_24 [8];
  undefined1 auStack_1c [4];
  
  pMVar2 = param_1 + 0x14;
  iVar1 = FUN_001ee2c8(pMVar2,"xml_bin/title_menu_papaya_cn.bin");
  if ((iVar1 == 0) || (iVar1 = FUN_001ee2c8(pMVar2,"xml_bin/title_menu_free.bin"), iVar1 == 0)) {
    if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
       iVar1 != 0)) {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_00245000);
    }
    if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0xd4] != '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_001ef628(auStack_1c,"titlebuyGameButton",auStack_24);
    }
  }
  else {
    iVar1 = FUN_001ee2c8(pMVar2,"xml_bin/title_menu_currency.bin");
    if (iVar1 == 0) {
      iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      if (*(char *)(iVar1 + 0xd4) != '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_001ef628(auStack_1c,"titlebuyGameButton",auStack_24);
      }
    }
    else {
      iVar1 = FUN_001ee2c8(pMVar2,"xml_bin/level_selection.bin");
      if ((((iVar1 == 0) ||
           (iVar1 = FUN_001ee2c8(pMVar2,"xml_bin/level_selection_lite.bin"), iVar1 == 0)) ||
          (iVar1 = FUN_001ee2c8(pMVar2,"xml_bin/packselection.bin"), iVar1 == 0)) ||
         (iVar1 = FUN_001ee2c8(pMVar2,"xml_bin/upsell_menu_google.bin"), iVar1 == 0)) {
        (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x74))
                  (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
      }
    }
  }
  return;
}



/* 0x0013d75c FirebugStartup::~FirebugStartup */

/* FirebugStartup::~FirebugStartup() */

void __thiscall FirebugStartup::~FirebugStartup(FirebugStartup *this)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined1 *local_34;
  undefined1 auStack_2c [8];
  
  *(undefined ***)this = &PTR__FirebugStartup_1_002416f0;
  SingletonStatic<PersistentData>::_GetHiddenPtr();
  PersistentData::save();
  SingletonStatic<store::Store>::_GetHiddenPtr();
  if ((-1 < SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar2 = __cxa_guard_acquire(&SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance)
     , iVar2 != 0)) {
    AchievementsManager::AchievementsManager
              ((AchievementsManager *)
               SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance,
                 AchievementsManager::~AchievementsManager + 1,&DAT_00245000);
  }
  if (*(int **)(this + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x24) + 4))();
  }
  piVar3 = *(int **)(this + 0x7c);
  piVar7 = *(int **)(this + 0x78);
  if (piVar7 != piVar3) {
    piVar1 = piVar7 + 4;
    uVar4 = ((int)piVar3 + (-0x14 - (int)piVar7) & 0xfU) >> 2;
    puVar5 = (undefined4 *)(*piVar1 + -0xc);
    if ((puVar5 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(*piVar1 + -4,0xffffffff), iVar2 < 1)) {
      FUN_001ee4cc(puVar5,auStack_2c);
    }
    puVar5 = (undefined4 *)(*piVar7 + -0xc);
    if ((puVar5 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(*piVar7 + -4,0xffffffff), iVar2 < 1)) {
      FUN_001ee4cc(puVar5,auStack_2c);
    }
    piVar6 = piVar7 + 5;
    if (piVar3 != piVar6) {
      if (uVar4 != 0) {
        if (uVar4 != 1) {
          if (uVar4 != 2) {
            iVar2 = *(int *)((int)piVar1 + ((int)piVar6 - (int)piVar7));
            puVar5 = (undefined4 *)(iVar2 + -0xc);
            if ((puVar5 != &DAT_0024ba20) &&
               (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
              FUN_001ee4cc(puVar5,auStack_2c);
            }
            puVar5 = (undefined4 *)(*piVar6 + -0xc);
            if ((puVar5 != &DAT_0024ba20) &&
               (iVar2 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar2 < 1)) {
              FUN_001ee4cc(puVar5,auStack_2c);
            }
            piVar6 = piVar7 + 10;
          }
          iVar2 = *(int *)((int)piVar1 + ((int)piVar6 - (int)piVar7));
          puVar5 = (undefined4 *)(iVar2 + -0xc);
          if ((puVar5 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1))
          {
            FUN_001ee4cc(puVar5,auStack_2c);
          }
          puVar5 = (undefined4 *)(*piVar6 + -0xc);
          if ((puVar5 != &DAT_0024ba20) &&
             (iVar2 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar2 < 1)) {
            FUN_001ee4cc(puVar5,auStack_2c);
          }
          piVar6 = piVar6 + 5;
        }
        iVar2 = *(int *)((int)piVar1 + ((int)piVar6 - (int)piVar7));
        puVar5 = (undefined4 *)(iVar2 + -0xc);
        if ((puVar5 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
          FUN_001ee4cc(puVar5,auStack_2c);
        }
        puVar5 = (undefined4 *)(*piVar6 + -0xc);
        if ((puVar5 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar2 < 1))
        {
          FUN_001ee4cc(puVar5,auStack_2c);
        }
        piVar6 = piVar6 + 5;
        if (piVar3 == piVar6) goto LAB_0014d906;
      }
      do {
        iVar2 = *(int *)((int)piVar1 + ((int)piVar6 - (int)piVar7));
        puVar5 = (undefined4 *)(iVar2 + -0xc);
        if ((puVar5 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
          FUN_001ee4cc(puVar5,auStack_2c);
        }
        puVar5 = (undefined4 *)(*piVar6 + -0xc);
        if ((puVar5 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar2 < 1))
        {
          FUN_001ee4cc(puVar5,auStack_2c);
        }
        iVar2 = *(int *)((int)piVar1 + ((int)(piVar6 + 5) - (int)piVar7));
        puVar5 = (undefined4 *)(iVar2 + -0xc);
        if ((puVar5 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
          FUN_001ee4cc(puVar5,auStack_2c);
        }
        iVar2 = piVar6[5];
        puVar5 = (undefined4 *)(iVar2 + -0xc);
        if ((puVar5 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
          FUN_001ee4cc(puVar5,auStack_2c);
        }
        iVar2 = *(int *)((int)piVar1 + (int)piVar6 + (0x28 - (int)piVar7));
        puVar5 = (undefined4 *)(iVar2 + -0xc);
        if ((puVar5 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
          FUN_001ee4cc(puVar5,auStack_2c);
        }
        puVar5 = (undefined4 *)(piVar6[10] + -0xc);
        if ((puVar5 != &DAT_0024ba20) &&
           (iVar2 = FUN_001fc7b0(piVar6[10] + -4,0xffffffff), iVar2 < 1)) {
          FUN_001ee4cc(puVar5,auStack_2c);
        }
        iVar2 = *(int *)((int)piVar1 + (int)piVar6 + (0x3c - (int)piVar7));
        puVar5 = (undefined4 *)(iVar2 + -0xc);
        if ((puVar5 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
          FUN_001ee4cc(puVar5,auStack_2c);
        }
        puVar5 = (undefined4 *)(piVar6[0xf] + -0xc);
        if ((puVar5 != &DAT_0024ba20) &&
           (iVar2 = FUN_001fc7b0(piVar6[0xf] + -4,0xffffffff), iVar2 < 1)) {
          FUN_001ee4cc(puVar5,auStack_2c);
        }
        piVar6 = piVar6 + 0x14;
      } while (piVar3 != piVar6);
    }
LAB_0014d906:
    piVar7 = *(int **)(this + 0x78);
  }
  local_34 = auStack_2c;
  if (piVar7 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(piVar7);
  }
  piVar3 = *(int **)(this + 0x70);
  piVar7 = *(int **)(this + 0x6c);
  if (piVar7 == piVar3) goto LAB_0014da70;
  piVar1 = piVar7 + 4;
  uVar4 = ((int)piVar3 + (-0x14 - (int)piVar7) & 0xfU) >> 2;
  puVar5 = (undefined4 *)(*piVar1 + -0xc);
  if ((puVar5 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(*piVar1 + -4,0xffffffff), iVar2 < 1)) {
    FUN_001ee4cc(puVar5,local_34);
  }
  puVar5 = (undefined4 *)(*piVar7 + -0xc);
  if ((puVar5 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(*piVar7 + -4,0xffffffff), iVar2 < 1)) {
    FUN_001ee4cc(puVar5,local_34);
  }
  piVar6 = piVar7 + 5;
  if (piVar3 != piVar6) {
    if (uVar4 != 0) {
      if (uVar4 != 1) {
        if (uVar4 != 2) {
          iVar2 = *(int *)((int)piVar1 + ((int)piVar6 - (int)piVar7));
          puVar5 = (undefined4 *)(iVar2 + -0xc);
          if ((puVar5 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1))
          {
            FUN_001ee4cc(puVar5,local_34);
          }
          puVar5 = (undefined4 *)(*piVar6 + -0xc);
          if ((puVar5 != &DAT_0024ba20) &&
             (iVar2 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar2 < 1)) {
            FUN_001ee4cc(puVar5,local_34);
          }
          piVar6 = piVar7 + 10;
        }
        iVar2 = *(int *)((int)piVar1 + ((int)piVar6 - (int)piVar7));
        puVar5 = (undefined4 *)(iVar2 + -0xc);
        if ((puVar5 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
          FUN_001ee4cc(puVar5,local_34);
        }
        puVar5 = (undefined4 *)(*piVar6 + -0xc);
        if ((puVar5 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar2 < 1))
        {
          FUN_001ee4cc(puVar5,local_34);
        }
        piVar6 = piVar6 + 5;
      }
      iVar2 = *(int *)((int)piVar1 + ((int)piVar6 - (int)piVar7));
      puVar5 = (undefined4 *)(iVar2 + -0xc);
      if ((puVar5 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar5,local_34);
      }
      puVar5 = (undefined4 *)(*piVar6 + -0xc);
      if ((puVar5 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar5,local_34);
      }
      piVar6 = piVar6 + 5;
      if (piVar3 == piVar6) goto LAB_0014da6e;
    }
    do {
      iVar2 = *(int *)((int)piVar1 + ((int)piVar6 - (int)piVar7));
      puVar5 = (undefined4 *)(iVar2 + -0xc);
      if ((puVar5 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar5,local_34);
      }
      puVar5 = (undefined4 *)(*piVar6 + -0xc);
      if ((puVar5 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar5,local_34);
      }
      iVar2 = *(int *)((int)piVar1 + ((int)(piVar6 + 5) - (int)piVar7));
      puVar5 = (undefined4 *)(iVar2 + -0xc);
      if ((puVar5 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar5,local_34);
      }
      iVar2 = piVar6[5];
      puVar5 = (undefined4 *)(iVar2 + -0xc);
      if ((puVar5 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar5,local_34);
      }
      iVar2 = *(int *)((int)piVar1 + (int)piVar6 + (0x28 - (int)piVar7));
      puVar5 = (undefined4 *)(iVar2 + -0xc);
      if ((puVar5 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar5,local_34);
      }
      puVar5 = (undefined4 *)(piVar6[10] + -0xc);
      if ((puVar5 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(piVar6[10] + -4,0xffffffff), iVar2 < 1)
         ) {
        FUN_001ee4cc(puVar5,local_34);
      }
      iVar2 = *(int *)((int)piVar1 + (int)piVar6 + (0x3c - (int)piVar7));
      puVar5 = (undefined4 *)(iVar2 + -0xc);
      if ((puVar5 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar5,local_34);
      }
      puVar5 = (undefined4 *)(piVar6[0xf] + -0xc);
      if ((puVar5 != &DAT_0024ba20) &&
         (iVar2 = FUN_001fc7b0(piVar6[0xf] + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar5,local_34);
      }
      piVar6 = piVar6 + 0x14;
    } while (piVar3 != piVar6);
  }
LAB_0014da6e:
  piVar7 = *(int **)(this + 0x6c);
LAB_0014da70:
  if (piVar7 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(piVar7);
  }
  iVar2 = *(int *)(this + 0x5c);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
    if ((*(int **)(this + 0x5c))[1] == 0) {
      (**(code **)(**(int **)(this + 0x5c) + 4))();
    }
    *(undefined4 *)(this + 0x5c) = 0;
  }
  iVar2 = *(int *)(this + 0x58);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
    if ((*(int **)(this + 0x58))[1] == 0) {
      (**(code **)(**(int **)(this + 0x58) + 4))();
    }
    *(undefined4 *)(this + 0x58) = 0;
  }
  iVar2 = *(int *)(this + 0x54);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
    if ((*(int **)(this + 0x54))[1] == 0) {
      (**(code **)(**(int **)(this + 0x54) + 4))();
    }
    *(undefined4 *)(this + 0x54) = 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0x50) + -0xc,local_34);
}



/* 0x0013df70 FirebugStartup::~FirebugStartup */

/* FirebugStartup::~FirebugStartup() */

void __thiscall FirebugStartup::~FirebugStartup(FirebugStartup *this)

{
  ~FirebugStartup(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x0013ebfc FirebugStartup::FirebugStartup */

/* FirebugStartup::FirebugStartup() */

void __thiscall FirebugStartup::FirebugStartup(FirebugStartup *this)

{
  undefined4 uVar1;
  FirebugStartup *pFVar2;
  undefined4 local_5b0 [355];
  
  *(undefined ***)this = &PTR__FirebugStartup_1_002416f0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined1 **)(this + 0x18) = &DAT_0024ba2c;
  pFVar2 = this + 0x30;
  *(FirebugStartup **)(this + 0x30) = pFVar2;
  *(FirebugStartup **)(this + 0x34) = pFVar2;
  *(undefined ***)(this + 0x2c) = &PTR__MsgListener_1_0023e2e8;
  this[0x38] = (FirebugStartup)0x1;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  this[0x3c] = (FirebugStartup)0x0;
  this[0x3d] = (FirebugStartup)0x0;
  this[0x3e] = (FirebugStartup)0x0;
  this[0x3f] = (FirebugStartup)0x0;
  this[0x40] = (FirebugStartup)0x0;
  this[0x41] = (FirebugStartup)0x0;
  *(undefined1 **)(this + 0x50) = &DAT_0024ba2c;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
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
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  SingletonStatic<store::Store>::_GetHiddenPtr();
  sys::Math::fastRand._0_4_ = time((time_t *)0x0);
  sys::Math::fastRand._12_4_ = 0;
  sys::Math::fastRand._8_4_ = 0;
  sys::Math::fastRand._4_4_ = 0;
  local_5b0[0] = 0;
  uVar1 = FUN_0014b598(local_5b0,Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
                    /* WARNING: Subroutine does not return */
  FUN_001cbe5c(uVar1,pFVar2);
}



/* 0x00142cb0 FirebugStartup::ParsePOTDFile */

/* FirebugStartup::ParsePOTDFile(std::vector<unsigned char, std::allocator<unsigned char> >&,
   std::vector<FirebugStartup::POTD_FileInfo, std::allocator<FirebugStartup::POTD_FileInfo> >&) */

void FirebugStartup::ParsePOTDFile(vector *param_1,vector *param_2)

{
  undefined1 auStack_3f8 [264];
  undefined1 auStack_2f0 [708];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_2f0,"potd.xml",auStack_3f8);
}



/* 0x001438cc FirebugStartup::gotMsgUpdate */

/* WARNING: Function: __gnu_thumb1_case_uhi replaced with injection: switch16_uhi_r0 */
/* WARNING (jumptable): Removing unreachable block (ram,0x001539ec) */
/* WARNING: Removing unreachable block (ram,0x001539ec) */
/* FirebugStartup::gotMsgUpdate(sys::msg::MsgUpdate const&) */

void __thiscall FirebugStartup::gotMsgUpdate(FirebugStartup *this,MsgUpdate *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *extraout_r1;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int aiStack_934 [5];
  undefined4 uStack_920;
  undefined4 uStack_91c;
  undefined1 auStack_918 [4];
  undefined1 auStack_914 [176];
  undefined4 local_864;
  undefined4 local_860;
  undefined4 local_85c;
  undefined4 local_7a8;
  undefined4 local_7a4;
  undefined4 local_7a0;
  void *local_6ec;
  undefined4 *local_6e8;
  undefined4 *local_6e4;
  char acStack_62c [512];
  char acStack_42c [1024];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  if (((this[0x14] != (FirebugStartup)0x0) &&
      (iVar2 = (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x4c)
               )(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4), iVar2 != 0)) &&
     (*(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 4) == 1)) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(&local_6ec,"unlockads",&local_864);
  }
  if (((this[0x15] != (FirebugStartup)0x0) &&
      (iVar2 = (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x44)
               )(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4), iVar2 != 0)) &&
     ((*(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 4) == 1 &&
      (*(int *)(this + 0x60) == 0xd)))) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(&local_6ec,"level1",&local_864);
  }
  if (*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x44) == 1) {
                    /* WARNING: Subroutine does not return */
    FUN_00154872();
  }
  if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2c) != '\0') {
    iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    if (((*(char *)(iVar2 + 200) == '\0') &&
        (iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr(), *(char *)(iVar2 + 0x29) == '\0'))
       && (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0')) {
      iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      *(undefined1 *)(iVar2 + 200) = 1;
      iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      *(undefined1 *)(iVar2 + 0x29) = 1;
      submitAchievements();
    }
    else if ((*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2c) != '\0') &&
            (iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr(),
            *(char *)(iVar2 + 200) == '\0')) {
      iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      *(undefined1 *)(iVar2 + 200) = 1;
    }
  }
  (**(code **)(**(int **)(this + 0x24) + 8))(*(int **)(this + 0x24),*(undefined4 *)(param_1 + 8));
  if (this[0x3c] != (FirebugStartup)0x0) {
    this[0x3c] = (FirebugStartup)0x0;
    if (*(int **)(this + 0x24) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x24) + 4))();
    }
    iVar2 = Singleton<Game>::_GetHiddenPtr()::_instance;
    *(FirebugStartup *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) = this[0x40];
    *(undefined1 *)(iVar2 + 0x31) = 1;
    *(FirebugStartup *)(iVar2 + 0x32) = this[0x41];
    if (this[0x41] == (FirebugStartup)0x0) {
      SingletonStatic<PersistentData>::_GetHiddenPtr();
                    /* WARNING: Subroutine does not return */
      operator_new(0x1f0);
    }
    SingletonStatic<PersistentData>::_GetHiddenPtr();
                    /* WARNING: Subroutine does not return */
    operator_new(0x1f0);
  }
  if (this[0x3d] != (FirebugStartup)0x0) {
    this[0x3d] = (FirebugStartup)0x0;
    if (*(int **)(this + 0x24) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x24) + 4))();
    }
    iVar2 = Singleton<Game>::_GetHiddenPtr()::_instance;
    *(undefined1 *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) = 0;
    *(undefined1 *)(iVar2 + 0x31) = 1;
    *(undefined1 *)(iVar2 + 0x32) = 0;
                    /* WARNING: Subroutine does not return */
    operator_new(0xb4);
  }
  uVar1 = __addsf3(*(undefined4 *)(param_1 + 8),*(undefined4 *)(this + 0x44));
  *(undefined4 *)(this + 0x44) = uVar1;
  uVar6 = *(undefined4 *)(this + 0x48);
  iVar2 = __aeabi_fcmpgt(uVar1,0x3f800000);
  if (iVar2 == 0) {
    uVar1 = __addsf3(uVar6,0x3f800000);
    *(undefined4 *)(this + 0x48) = uVar1;
  }
  else {
    *(undefined4 *)(this + 0x48) = 0;
    *(undefined4 *)(this + 0x44) = 0;
  }
  iVar2 = Singleton<Game>::_GetHiddenPtr()::_instance;
  switch(*(undefined4 *)(this + 0x60)) {
  case 1:
    local_6ec = (void *)0x0;
    local_6e8 = (undefined4 *)0x0;
    local_6e4 = (undefined4 *)0x0;
    iVar2 = ParsePOTDFile((vector *)this,(vector *)&local_6ec);
    *(uint *)(this + 0x60) = 3 - (uint)(iVar2 == 0);
    if (local_6ec == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      switchD_001539ec::caseD_b();
    }
                    /* WARNING: Subroutine does not return */
    operator_delete(local_6ec);
  case 2:
    *(undefined4 *)(this + 0x60) = 3;
                    /* WARNING: Subroutine does not return */
    switchD_001539ec::caseD_b();
  case 3:
    iVar5 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x44);
    if (iVar5 == 0) {
      iVar5 = FUN_0015530c();
    }
    if (iVar5 == 3) {
      iVar5 = FUN_001553ce();
    }
    if (iVar5 == 4) {
      *(undefined4 *)(iVar2 + 0x44) = 0;
      *(undefined4 *)(this + 0x60) = 5;
                    /* WARNING: Subroutine does not return */
      switchD_001539ec::caseD_b();
    }
                    /* WARNING: Subroutine does not return */
    switchD_001539ec::caseD_b();
  case 4:
    if ((*(int *)(this + 0x7c) - *(int *)(this + 0x78) >> 2) * -0x33333333 == 7) {
      *(undefined4 *)(this + 0x60) = 0xc;
                    /* WARNING: Subroutine does not return */
      switchD_001539ec::caseD_b();
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(&local_6ec,"statusText",&local_864);
  case 5:
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(&local_6ec,"potd.xml",&uStack_920);
  case 6:
    local_864 = 0;
    local_860 = 0;
    local_85c = 0;
    iVar2 = ParsePOTDFile((vector *)this,(vector *)&local_864);
    if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00154934();
    }
    local_7a8 = 0;
    local_7a4 = 0;
    local_7a0 = 0;
    local_6ec = (void *)0x0;
    local_6e8 = (undefined4 *)0x0;
    local_6e4 = (undefined4 *)0x0;
    iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    if (*(int *)(iVar2 + 0x44) - *(int *)(iVar2 + 0x40) >> 4 == 0) {
      FUN_00154a24();
    }
    iVar2 = *(int *)(this + 0x6c);
    if ((*(int *)(this + 0x70) - iVar2 >> 2) * -0x33333333 == 0) {
      FUN_001549d8();
    }
    uVar4 = 0;
    while( true ) {
      iVar2 = *(int *)(iVar2 + uVar4 * 0x14 + 4);
      if (((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1) == 0) &&
         (iVar5 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
         iVar5 != 0)) {
        PersistentData::PersistentData
                  ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                     PersistentData::~PersistentData + 1,&DAT_00245000);
        iVar5 = *(int *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._64_4_;
      }
      else {
        iVar5 = *(int *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._64_4_;
      }
      if (iVar2 == iVar5) break;
      iVar2 = *(int *)(this + 0x6c);
      uVar4 = uVar4 + 1;
      if ((uint)((*(int *)(this + 0x70) - iVar2 >> 2) * -0x33333333) <= uVar4) {
        FUN_001549d6();
      }
    }
    iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    if (*(int *)(iVar2 + 0x44) - *(int *)(iVar2 + 0x40) >> 4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00154a0a();
    }
    uStack_91c = *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0xc);
    uVar1 = *(undefined4 *)(*(int *)(this + 0x6c) + uVar4 * 0x14 + 4);
    puVar3 = local_6e8;
    uStack_920 = uVar1;
    if (local_6e8 == local_6e4) {
      FUN_00154a16();
      puVar3 = extraout_r1;
    }
    if (puVar3 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00154a10();
    }
    *puVar3 = uVar1;
    puVar3[1] = uStack_91c;
    local_6e8 = local_6e8 + 2;
                    /* WARNING: Subroutine does not return */
    FUN_001549fc();
  case 7:
  case 9:
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(&local_6ec,"statusText",&local_864);
  case 8:
    if ((*(int *)(this + 0x70) - *(int *)(this + 0x6c) >> 2) * -0x33333333 == 0) {
      FUN_0015492a();
    }
    iVar2 = Singleton<Game>::_GetHiddenPtr()::_instance;
    iVar5 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x44);
    if (iVar5 == 0) {
      FUN_00154946();
    }
    if (iVar5 == 3) {
      FUN_001552fe();
    }
    if (iVar5 == 4) {
      *(undefined4 *)(iVar2 + 0x44) = 0;
      sprintf(acStack_62c,"potd_%i.svg",*(int *)(*(int *)(this + 0x70) + -0x10));
                    /* WARNING: Subroutine does not return */
      FUN_001ef628(&local_6ec,acStack_62c,&local_864);
    }
    break;
  case 10:
    iVar5 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x44);
    if (iVar5 == 3) {
      FUN_001552fe();
    }
    if (iVar5 == 4) {
      *(undefined4 *)(iVar2 + 0x44) = 0;
      sprintf(acStack_42c,"advert_img_%i.png",*(int *)(*(int *)(this + 0x70) + -8));
                    /* WARNING: Subroutine does not return */
      FUN_001ef628(&local_6ec,acStack_42c,&uStack_920);
    }
    break;
  case 0xc:
    FUN_001d8ab8(&uStack_920,0x18);
    iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    uVar1 = 0;
    if (*(int *)(iVar2 + 0x44) - *(int *)(iVar2 + 0x40) >> 4 != 0) {
      uVar1 = *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0xc);
    }
    iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    iVar2 = __aeabi_fcmple(*(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x14),uVar1);
    if (iVar2 == 0) {
      iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      iVar2 = __aeabi_fcmple(*(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x10),uVar1);
      if (iVar2 == 0) {
        iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        iVar2 = __aeabi_fcmple(*(undefined4 *)(*(int *)(iVar2 + 0x98) + 0xc),uVar1);
        if (iVar2 != 0) {
          FUN_001552cc();
        }
        goto LAB_0015426e;
      }
      FUN_001e8fbc(auStack_918,"silver",6);
    }
    else {
      FUN_001e8fbc(auStack_918,&UNK_0021e2dc,4);
    }
    FUN_001e9508(auStack_918,1);
LAB_0015426e:
    FUN_001d79a8(aiStack_934,auStack_914);
                    /* WARNING: Subroutine does not return */
    FUN_001ee4d4(aiStack_934[0] + -0xc,&local_6ec);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x00145874 PersistentData::PersistentData */

/* PersistentData::PersistentData() */

PersistentData * __thiscall PersistentData::PersistentData(PersistentData *this)

{
  *(undefined4 *)(this + 0x14) = 0x3f800000;
  *(undefined4 *)(this + 0x18) = 0x3f800000;
  *(undefined1 **)(this + 4) = &DAT_0024ba2c;
  *(undefined1 **)(this + 8) = &DAT_0024ba2c;
  *(undefined1 **)(this + 0xc) = &DAT_0024ba2c;
  this[0x10] = (PersistentData)0x1;
  this[0x11] = (PersistentData)0x1;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  this[0x29] = (PersistentData)0x0;
  this[0x25] = (PersistentData)0x1;
  this[0x26] = (PersistentData)0x0;
  this[0x27] = (PersistentData)0x0;
  this[0x28] = (PersistentData)0x0;
  this[0x24] = (PersistentData)0x1;
  this[0x2a] = (PersistentData)0x1;
  *(undefined1 **)(this + 0x30) = &DAT_0024ba2c;
  this[0x2c] = (PersistentData)0x0;
  this[0x2d] = (PersistentData)0x0;
  FUN_001ee974(this + 0x30,&DAT_0021c41c,0);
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
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  this[0xb0] = (PersistentData)0x0;
  this[0xb1] = (PersistentData)0x0;
  this[0xb2] = (PersistentData)0x0;
  this[0xb3] = (PersistentData)0x0;
  this[0xb4] = (PersistentData)0x0;
  this[0xb5] = (PersistentData)0x0;
  this[0xb6] = (PersistentData)0x0;
  this[0xb7] = (PersistentData)0x0;
  this[0xb8] = (PersistentData)0x0;
  this[0xb9] = (PersistentData)0x0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  this[200] = (PersistentData)0x0;
  *(undefined4 *)(this + 0xcc) = 0;
  this[0xd4] = (PersistentData)0x0;
  *(undefined ***)(this + 0xe8) = &PTR__MsgListener_1_0023e2e8;
  *(PersistentData **)(this + 0xec) = this + 0xec;
  *(PersistentData **)(this + 0xf0) = this + 0xec;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  this[0xf4] = (PersistentData)0x1;
  return this;
}



/* 0x001459ac PersistentData::save */

/* PersistentData::save() */

void PersistentData::save(void)

{
  TiXmlDocument aTStack_1a74 [6728];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  TiXmlDocument::TiXmlDocument(aTStack_1a74);
                    /* WARNING: Subroutine does not return */
  operator_new(0x50);
}



/* 0x00146a30 PersistentData::updateTotalScore */

/* PersistentData::updateTotalScore() */

void __thiscall PersistentData::updateTotalScore(PersistentData *this)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  
  puVar4 = *(undefined4 **)(this + 0x34);
  *(undefined4 *)(this + 0xbc) = puVar4[*(int *)(this + 0xc0) * 2];
  *(undefined4 *)(this + 0x7c) = 0;
  iVar2 = *(int *)(this + 0x38) - (int)puVar4 >> 3;
  if (iVar2 != 0) {
    iVar3 = iVar2 * 8;
    uVar1 = __addsf3(0,*puVar4);
    *(undefined4 *)(this + 0x7c) = uVar1;
    uVar1 = __addsf3(uVar1,puVar4[1]);
    iVar5 = 8;
    uVar6 = (iVar3 - 8U & 0x1f) >> 3;
    *(undefined4 *)(this + 0x7c) = uVar1;
    if (iVar2 * -8 != -8) {
      if (uVar6 != 0) {
        if (uVar6 != 1) {
          if (uVar6 != 2) {
            uVar1 = __addsf3(uVar1,puVar4[2]);
            *(undefined4 *)(this + 0x7c) = uVar1;
            uVar1 = __addsf3(uVar1,puVar4[3]);
            iVar5 = 0x10;
            *(undefined4 *)(this + 0x7c) = uVar1;
          }
          uVar1 = __addsf3(uVar1,*(undefined4 *)((int)puVar4 + iVar5));
          *(undefined4 *)(this + 0x7c) = uVar1;
          uVar1 = __addsf3(uVar1,*(undefined4 *)((int)puVar4 + iVar5 + 4));
          iVar5 = iVar5 + 8;
          *(undefined4 *)(this + 0x7c) = uVar1;
        }
        uVar1 = __addsf3(uVar1,*(undefined4 *)((int)puVar4 + iVar5));
        *(undefined4 *)(this + 0x7c) = uVar1;
        uVar1 = __addsf3(uVar1,*(undefined4 *)((int)puVar4 + iVar5 + 4));
        iVar5 = iVar5 + 8;
        *(undefined4 *)(this + 0x7c) = uVar1;
        if (iVar5 == iVar3) {
          return;
        }
      }
      do {
        uVar1 = __addsf3(uVar1,*(undefined4 *)((int)puVar4 + iVar5));
        *(undefined4 *)(this + 0x7c) = uVar1;
        uVar1 = __addsf3(uVar1,*(undefined4 *)((int)puVar4 + iVar5 + 4));
        *(undefined4 *)(this + 0x7c) = uVar1;
        uVar1 = __addsf3(uVar1,*(undefined4 *)((int)puVar4 + iVar5 + 8));
        *(undefined4 *)(this + 0x7c) = uVar1;
        uVar1 = __addsf3(uVar1,*(undefined4 *)((int)puVar4 + iVar5 + 0xc));
        *(undefined4 *)(this + 0x7c) = uVar1;
        uVar1 = __addsf3(uVar1,*(undefined4 *)((int)puVar4 + iVar5 + 0x10));
        *(undefined4 *)(this + 0x7c) = uVar1;
        uVar1 = __addsf3(uVar1,*(undefined4 *)((int)puVar4 + iVar5 + 0x14));
        *(undefined4 *)(this + 0x7c) = uVar1;
        uVar1 = __addsf3(uVar1,*(undefined4 *)((int)puVar4 + iVar5 + 0x18));
        *(undefined4 *)(this + 0x7c) = uVar1;
        uVar1 = __addsf3(uVar1,*(undefined4 *)((int)puVar4 + iVar5 + 0x1c));
        iVar5 = iVar5 + 0x20;
        *(undefined4 *)(this + 0x7c) = uVar1;
      } while (iVar5 != iVar3);
    }
  }
  return;
}



/* 0x00146b1c PersistentData::isNewGame */

/* PersistentData::isNewGame() const */

byte __thiscall PersistentData::isNewGame(PersistentData *this)

{
  if (this[0xb0] == (PersistentData)0x0) {
    if (this[0xb1] != (PersistentData)0x0) {
      return 0;
    }
    if (this[0xb2] == (PersistentData)0x0) {
      if (this[0xb3] != (PersistentData)0x0) {
        return 0;
      }
      if (this[0xb4] == (PersistentData)0x0) {
        if (this[0xb5] != (PersistentData)0x0) {
          return 0;
        }
        if (this[0xb6] == (PersistentData)0x0) {
          if (this[0xb7] != (PersistentData)0x0) {
            return 0;
          }
          if (this[0xb8] == (PersistentData)0x0) {
            return (byte)this[0xb9] ^ 1;
          }
          return 0;
        }
      }
    }
  }
  return 0;
}



/* 0x00146b78 PersistentData::setPOTDPercentage */

/* PersistentData::setPOTDPercentage(unsigned int, float) */

void __thiscall PersistentData::setPOTDPercentage(PersistentData *this,uint param_1,float param_2)

{
  *(float *)(*(int *)(this + 0x40) + param_1 * 0x10 + 0xc) = param_2;
  return;
}



/* 0x00146b84 PersistentData::setPackPercentage */

/* PersistentData::setPackPercentage(unsigned int, float) */

void __thiscall PersistentData::setPackPercentage(PersistentData *this,uint param_1,float param_2)

{
  *(float *)(param_1 * 8 + *(int *)(this + 100)) = param_2;
  return;
}



/* 0x00146b8c PersistentData::dragControls */

/* PersistentData::dragControls() const */

undefined4 PersistentData::dragControls(void)

{
  return 0;
}



/* 0x00146b90 PersistentData::IsLevelUnlocked */

/* PersistentData::IsLevelUnlocked(int) const */

uint __thiscall PersistentData::IsLevelUnlocked(PersistentData *this,int param_1)

{
  uint uVar1;
  
  uVar1 = (uint)(byte)this[0xd4];
  if (uVar1 == 0) {
    uVar1 = (((int)*(uint *)(this + 0xd0) >> 0x1f) - (param_1 >> 0x1f)) +
            (uint)((uint)param_1 <= *(uint *)(this + 0xd0)) & 0xff;
  }
  return uVar1;
}



/* 0x00146bb0 PersistentData::UnlockNextLevel */

/* PersistentData::UnlockNextLevel(int) */

bool __thiscall PersistentData::UnlockNextLevel(PersistentData *this,int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(int *)(this + 0x38) - *(int *)(this + 0x34) >> 3;
  if (param_1 + 0xfU <= uVar1) {
    uVar1 = param_1 + 0xfU;
  }
  iVar2 = *(int *)(this + 0xd0);
  if (iVar2 < (int)uVar1) {
    *(uint *)(this + 0xd0) = uVar1;
  }
  return iVar2 < (int)uVar1;
}



/* 0x00147c80 PersistentData::load */

/* PersistentData::load() */

void __thiscall PersistentData::load(PersistentData *this)

{
  int iVar1;
  TiXmlElement *this_00;
  undefined1 *extraout_r1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined1 auStack_324 [52];
  undefined1 auStack_2f0 [104];
  void *local_288;
  undefined1 *local_284;
  undefined1 *local_280;
  undefined **local_278 [13];
  undefined1 *puStack_244;
  int local_2c;
  
  local_2c = __stack_chk_guard;
  local_284 = (undefined1 *)0x0;
  local_280 = (undefined1 *)0x0;
  local_288 = (void *)0x0;
  iVar1 = SaveData::Load((vector *)(this + 4),(uint *)&local_288);
  if (iVar1 != 0) {
    local_278[0] = (undefined **)((uint)local_278[0] & 0xffffff00);
    puVar2 = local_284;
    if (local_284 == local_280) {
      FUN_00158dac();
      puVar2 = extraout_r1;
    }
    if (puVar2 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00158da6();
    }
    *puVar2 = 0;
    local_284 = local_284 + 1;
    TiXmlDocument::TiXmlDocument((TiXmlDocument *)local_278);
    TiXmlDocument::Parse((TiXmlDocument *)local_278,local_288,0,0);
    this_00 = (TiXmlElement *)TiXmlNode::FirstChildElement((TiXmlNode *)local_278,"Savedata");
    if (this_00 != (TiXmlElement *)0x0) {
      iVar1 = TiXmlElement::Attribute(this_00,"version");
      uVar3 = CONCAT44(iVar1,auStack_2f0);
      if (iVar1 == 0) {
        uVar3 = FUN_00158d98(auStack_2f0);
      }
                    /* WARNING: Subroutine does not return */
      FUN_001ef628((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),auStack_324);
    }
    updateTotalScore(this);
    local_278[0] = &PTR__TiXmlDocument_1_0023e198;
    if ((puStack_244 != TiXmlString::nullrep_) && (puStack_244 != (undefined1 *)0x0)) {
      operator_delete__(puStack_244);
    }
    TiXmlNode::~TiXmlNode((TiXmlNode *)local_278);
  }
  if (local_288 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(local_288);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}



/* 0x0014cb48 PersistentData::init */

/* PersistentData::init() */

void PersistentData::init(void)

{
  undefined **ppuVar1;
  undefined1 auStack_54 [48];
  
  ppuVar1 = &__DT_PLTGOT;
  if (-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) {
    ppuVar1 = (undefined **)FUN_0015df7c();
  }
  if (ppuVar1[-0x236][0xd4] == '\0') {
    FUN_0015df52();
  }
  if (-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) {
    FUN_0015df66();
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_54,"xml_bin/store_def.bin");
}



/* 0x00161b14 LevelScale::scale */

/* LevelScale::scale(float) */

float LevelScale::scale(float param_1)

{
  int iVar1;
  
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if ((((iVar1 == 1) ||
       (iVar1 = sys::EngineBase::GetPlatform
                          ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
       iVar1 == 4)) ||
      (iVar1 = sys::EngineBase::GetPlatform
                         ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
      iVar1 == 3)) ||
     (iVar1 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
     iVar1 == 5)) {
    param_1 = (float)__mulsf3(param_1,0x3fd9999a);
  }
  return param_1;
}



/* 0x00161b64 LevelScale::un_sizex */

/* LevelScale::un_sizex(float) */

float LevelScale::un_sizex(float param_1)

{
  int iVar1;
  
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if ((((iVar1 == 1) ||
       (iVar1 = sys::EngineBase::GetPlatform
                          ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
       iVar1 == 4)) ||
      (iVar1 = sys::EngineBase::GetPlatform
                         ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
      iVar1 == 3)) ||
     (iVar1 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
     iVar1 == 5)) {
    param_1 = (float)__mulsf3(param_1,0x3f169696);
  }
  return param_1;
}



/* 0x00161bb4 LevelScale::un_sizey */

/* LevelScale::un_sizey(float) */

float LevelScale::un_sizey(float param_1)

{
  int iVar1;
  
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if ((((iVar1 == 1) ||
       (iVar1 = sys::EngineBase::GetPlatform
                          ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
       iVar1 == 4)) ||
      (iVar1 = sys::EngineBase::GetPlatform
                         ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
      iVar1 == 3)) ||
     (iVar1 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
     iVar1 == 5)) {
    param_1 = (float)__mulsf3(param_1,0x3f169696);
  }
  return param_1;
}



/* 0x00161c04 LevelScale::sizex */

/* LevelScale::sizex(float) */

void LevelScale::sizex(float param_1)

{
  scale(param_1);
  return;
}



/* 0x00161c0c LevelScale::sizey */

/* LevelScale::sizey(float) */

void LevelScale::sizey(float param_1)

{
  scale(param_1);
  return;
}



/* 0x00161c14 LevelScale::posx */

/* LevelScale::posx(float) */

float LevelScale::posx(float param_1)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if (((iVar1 == 1) ||
      (iVar1 = sys::EngineBase::GetPlatform
                         ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
      iVar1 == 4)) ||
     (iVar1 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
     iVar1 == 3)) {
    fVar2 = (float)__subsf3(param_1,0x43200000);
    param_1 = (float)scale(fVar2);
  }
  else {
    iVar1 = sys::EngineBase::GetPlatform
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    if (iVar1 == 5) {
      fVar2 = (float)__subsf3(param_1,0x43200000);
      uVar3 = scale(fVar2);
      param_1 = (float)__addsf3(uVar3,0x43340000);
    }
  }
  return param_1;
}



/* 0x00161c80 LevelScale::posy */

/* LevelScale::posy(float) */

float LevelScale::posy(float param_1)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if (((iVar1 == 1) ||
      (iVar1 = sys::EngineBase::GetPlatform
                         ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
      iVar1 == 4)) ||
     (iVar1 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
     iVar1 == 3)) {
    fVar2 = (float)__subsf3(param_1,0x43700000);
    param_1 = (float)scale(fVar2);
  }
  else {
    iVar1 = sys::EngineBase::GetPlatform
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    if (iVar1 == 5) {
      fVar2 = (float)__subsf3(param_1,0x43700000);
      uVar3 = scale(fVar2);
      param_1 = (float)__addsf3(uVar3,0x43a00000);
    }
  }
  return param_1;
}



/* 0x00161cec LevelScale::u */

/* LevelScale::u(float) */

float LevelScale::u(float param_1)

{
  int iVar1;
  
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if ((iVar1 == 1) ||
     (iVar1 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
     iVar1 == 4)) {
    param_1 = (float)__addsf3(param_1,param_1);
  }
  return param_1;
}



/* 0x00161d20 LevelScale::v */

/* LevelScale::v(float) */

float LevelScale::v(float param_1)

{
  int iVar1;
  
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if ((iVar1 == 1) ||
     (iVar1 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
     iVar1 == 4)) {
    param_1 = (float)__addsf3(param_1,param_1);
  }
  return param_1;
}



/* 0x00161d54 LevelScale::posx_offset */

/* LevelScale::posx_offset() */

undefined4 LevelScale::posx_offset(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if (iVar1 == 1) {
    uVar2 = 0x42e00000;
  }
  else {
    iVar1 = sys::EngineBase::GetPlatform
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    if (iVar1 == 4) {
      uVar2 = 0x43700000;
    }
    else {
      iVar1 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
      if (iVar1 == 5) {
        uVar2 = 0xc2b80000;
      }
      else {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}



/* 0x00161da0 LevelScale::un_posx */

/* LevelScale::un_posx(float) */

float LevelScale::un_posx(float param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if ((((iVar1 == 1) ||
       (iVar1 = sys::EngineBase::GetPlatform
                          ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
       iVar1 == 4)) ||
      (iVar1 = sys::EngineBase::GetPlatform
                         ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
      iVar1 == 3)) ||
     (iVar1 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
     iVar1 == 5)) {
    uVar2 = posx_offset();
    uVar2 = __subsf3(param_1,uVar2);
    param_1 = (float)__mulsf3(uVar2,0x3f169696);
  }
  return param_1;
}



/* 0x00161dfc LevelScale::posy_offset */

/* LevelScale::posy_offset() */

undefined4 LevelScale::posy_offset(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if (iVar1 == 1) {
    uVar2 = 0x42d00000;
  }
  else {
    iVar1 = sys::EngineBase::GetPlatform
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    if (iVar1 == 4) {
      uVar2 = 0xc1c00000;
    }
    else {
      iVar1 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
      if (iVar1 == 5) {
        uVar2 = 0xc2b00000;
      }
      else {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}



/* 0x00161e48 LevelScale::un_posy */

/* LevelScale::un_posy(float) */

float LevelScale::un_posy(float param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if ((((iVar1 == 1) ||
       (iVar1 = sys::EngineBase::GetPlatform
                          ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
       iVar1 == 4)) ||
      (iVar1 = sys::EngineBase::GetPlatform
                         ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
      iVar1 == 3)) ||
     (iVar1 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
     iVar1 == 5)) {
    uVar2 = posy_offset();
    uVar2 = __subsf3(param_1,uVar2);
    param_1 = (float)__mulsf3(uVar2,0x3f169696);
  }
  return param_1;
}


