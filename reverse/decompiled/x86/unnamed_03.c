/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x0025c210 FUN_0026c210 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0026c210(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_003414f0;
  if (*(char *)((int)param_1 + 0x43) != '\0') {
    if ((void *)param_1[2] != (void *)0x0) {
      operator_delete__((void *)param_1[2]);
    }
    if ((void *)param_1[5] != (void *)0x0) {
      operator_delete__((void *)param_1[5]);
    }
    if ((void *)param_1[7] != (void *)0x0) {
      operator_delete__((void *)param_1[7]);
    }
    if ((void *)param_1[9] != (void *)0x0) {
      operator_delete__((void *)param_1[9]);
    }
  }
  FUN_00286cb0(param_1);
  return;
}



/* 0x0025c280 FUN_0026c280 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0026c280(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00341500;
  if (*(char *)((int)param_1 + 0x43) != '\0') {
    if ((void *)param_1[2] != (void *)0x0) {
      operator_delete__((void *)param_1[2]);
    }
    if ((void *)param_1[5] != (void *)0x0) {
      operator_delete__((void *)param_1[5]);
    }
    if ((void *)param_1[7] != (void *)0x0) {
      operator_delete__((void *)param_1[7]);
    }
    if ((void *)param_1[9] != (void *)0x0) {
      operator_delete__((void *)param_1[9]);
    }
  }
  FUN_00286cb0(param_1);
  return;
}



/* 0x0025c2f0 FUN_0026c2f0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0026c2f0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00341510;
  if (*(char *)(param_1 + 0x19) != '\0') {
    if ((void *)param_1[2] != (void *)0x0) {
      operator_delete__((void *)param_1[2]);
    }
    if ((void *)param_1[5] != (void *)0x0) {
      operator_delete__((void *)param_1[5]);
    }
    if ((void *)param_1[7] != (void *)0x0) {
      operator_delete__((void *)param_1[7]);
    }
  }
  FUN_00286cb0(param_1);
  return;
}



/* 0x0025c690 FUN_0026c690 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0026c690(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_003412e0;
                    /* try { // try from 0026c6b4 to 0026c6b8 has its CatchHandler @ 0026c6c9 */
  FUN_00282da0(param_1 + 2);
  FUN_00286cb0(param_1);
  return;
}



/* 0x0025c770 FUN_0026c770 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0026c770(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00341108;
                    /* try { // try from 0026c794 to 0026c798 has its CatchHandler @ 0026c7a9 */
  FUN_00282da0(param_1 + 2);
  FUN_00286cb0(param_1);
  return;
}



/* 0x0025c910 FUN_0026c910 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0026c910(undefined4 *param_1)

{
  void *pvVar1;
  int *piVar2;
  void *pvVar3;
  
  pvVar1 = (void *)param_1[4];
  *param_1 = &PTR_FUN_00341248;
  pvVar3 = (void *)FUN_00287250();
  if ((pvVar1 != pvVar3) && (pvVar1 != (void *)0x0)) {
    operator_delete__(pvVar1);
  }
  piVar2 = (int *)param_1[2];
  if (piVar2 != (int *)0x0) {
                    /* try { // try from 0026c952 to 0026c95f has its CatchHandler @ 0026c970 */
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  FUN_00282da0(param_1 + 3);
  FUN_00286cb0(param_1);
  return;
}



/* 0x0025ca30 FUN_0026ca30 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0026ca30(void)

{
  int *in_EAX;
  
  FUN_002869b0();
  (**(code **)(*in_EAX + 0x18))();
  return;
}



/* 0x0025cef0 FUN_0026cef0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_0026cef0(undefined4 param_1,char *param_2,undefined4 param_3,char *param_4,
                undefined1 param_5)

{
  char *__s;
  size_t sVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  bool bVar5;
  byte bVar6;
  
  bVar6 = 0;
  __s = setlocale(1,(char *)0x0);
  bVar5 = __s == (char *)0x0;
  if (!bVar5) {
    iVar3 = 2;
    pcVar2 = __s;
    pcVar4 = "C";
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar5 = *pcVar2 == *pcVar4;
      pcVar2 = pcVar2 + (uint)bVar6 * -2 + 1;
      pcVar4 = pcVar4 + (uint)bVar6 * -2 + 1;
    } while (bVar5);
    if (!bVar5) {
      sVar1 = strlen(__s);
      pcVar2 = operator_new__(sVar1 + 1);
      memcpy(pcVar2,__s,sVar1 + 1);
      setlocale(1,"C");
      iVar3 = vsprintf(param_2,param_4,&param_5);
      if (pcVar2 == (char *)0x0) {
        return iVar3;
      }
      setlocale(1,pcVar2);
      operator_delete__(pcVar2);
      return iVar3;
    }
  }
  iVar3 = vsprintf(param_2,param_4,&param_5);
  return iVar3;
}



/* 0x0025e640 FUN_0026e640 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0026e640(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  param_1[1] = (uint)(param_3 != 0);
  *param_1 = &PTR_FUN_00341248;
  param_1[2] = param_2;
  uVar1 = FUN_00287250();
  param_1[4] = uVar1;
                    /* try { // try from 0026e686 to 0026e68a has its CatchHandler @ 0026e693 */
  FUN_00282eb0(param_1,0);
  return;
}



/* 0x0025eed0 FUN_0026eed0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0026eed0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  param_1[1] = (uint)(param_2 != 0);
  *param_1 = &PTR_FUN_003412e0;
                    /* try { // try from 0026eefc to 0026ef00 has its CatchHandler @ 0026ef0c */
  uVar1 = FUN_00287210();
  param_1[2] = uVar1;
  return;
}



/* 0x0025f3c0 FUN_0026f3c0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0026f3c0(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00287700(&DAT_0034a85c);
  if ((*(uint *)(*param_1 + 8) <= uVar1) ||
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1940();
  }
  iVar2 = __dynamic_cast(iVar2,&PTR_PTR_00341d20,&PTR_PTR_00341c20,0);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __cxa_bad_cast();
  }
  return;
}



/* 0x0025f6b0 FUN_0026f6b0 */

void FUN_0026f6b0(undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
                 uint param_6,int *param_7,int param_8,int param_9,int param_10,int param_11,
                 uint *param_12)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char local_28;
  int local_24;
  int *local_1c;
  uint local_18;
  
  local_1c = param_5;
  local_18 = param_6;
  piVar2 = (int *)FUN_0026f3c0(param_11 + 0x6c);
  iVar3 = 10;
  if ((param_10 != 2) && (iVar3 = 1000, param_10 != 4)) {
    iVar3 = 1;
  }
  local_24 = 0;
  iVar5 = 0;
  do {
    if (param_3 == (int *)0x0) {
      local_28 = '\x01';
    }
    else {
      local_28 = '\0';
      if (param_4 == 0xffffffff) {
        if ((byte *)param_3[2] < (byte *)param_3[3]) {
          param_4 = (uint)*(byte *)param_3[2];
        }
        else {
          param_4 = (**(code **)(*param_3 + 0x24))(param_3);
          if (param_4 == 0xffffffff) {
            local_28 = '\x01';
            param_3 = (int *)0x0;
            goto LAB_0026f726;
          }
        }
        local_28 = '\0';
      }
    }
LAB_0026f726:
    if (local_1c == (int *)0x0) {
      cVar1 = '\x01';
    }
    else {
      cVar1 = '\0';
      if (local_18 == 0xffffffff) {
        if ((byte *)local_1c[2] < (byte *)local_1c[3]) {
          local_18 = (uint)*(byte *)local_1c[2];
        }
        else {
          local_18 = (**(code **)(*local_1c + 0x24))(local_1c);
          if (local_18 == 0xffffffff) {
            local_1c = (int *)0x0;
            cVar1 = '\x01';
            goto LAB_0026f73f;
          }
        }
        cVar1 = '\0';
      }
    }
LAB_0026f73f:
    if (local_28 == cVar1) {
      if (local_24 == param_10) goto LAB_0026f753;
LAB_0026f8b0:
      if ((local_24 == 2) && (param_10 == 4)) {
        iVar5 = iVar5 + -100;
LAB_0026f753:
        *param_7 = iVar5;
      }
      else {
        *param_12 = *param_12 | 4;
      }
      *param_1 = param_3;
      param_1[1] = param_4;
      return;
    }
    if (local_24 == param_10) goto LAB_0026f753;
    if (param_3 == (int *)0x0) {
      local_28 = -1;
      uVar4 = 0xff;
    }
    else {
      if (param_4 == 0xffffffff) {
        if ((byte *)param_3[2] < (byte *)param_3[3]) {
          param_4 = (uint)*(byte *)param_3[2];
        }
        else {
          param_4 = (**(code **)(*param_3 + 0x24))(param_3);
          if (param_4 == 0xffffffff) {
            uVar4 = 0xff;
            param_3 = (int *)0x0;
            local_28 = -1;
            goto LAB_0026f792;
          }
        }
      }
      local_28 = (char)param_4;
      uVar4 = param_4 & 0xff;
    }
LAB_0026f792:
    cVar1 = *(char *)((int)piVar2 + uVar4 + 0x11d);
    if (cVar1 == '\0') {
      cVar1 = (**(code **)(*piVar2 + 0x20))(piVar2,(int)local_28,0x2a);
      if (cVar1 == '*') goto LAB_0026f8b0;
      *(char *)((int)piVar2 + uVar4 + 0x11d) = cVar1;
    }
    if (9 < (byte)(cVar1 - 0x30U)) goto LAB_0026f8b0;
    iVar5 = cVar1 + -0x30 + iVar5 * 10;
    if ((param_9 < iVar5 * iVar3) || (iVar5 * iVar3 + iVar3 <= param_8)) goto LAB_0026f8b0;
    iVar3 = iVar3 / 10;
    if (param_3 != (int *)0x0) {
      if ((uint)param_3[2] < (uint)param_3[3]) {
        param_3[2] = param_3[2] + 1;
      }
      else {
        (**(code **)(*param_3 + 0x28))(param_3);
      }
      param_4 = 0xffffffff;
    }
    local_24 = local_24 + 1;
  } while( true );
}



/* 0x0025fbf0 FUN_0026fbf0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0026fbf0(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00287700(&DAT_0034998c);
  if ((*(uint *)(*param_1 + 8) <= uVar1) ||
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1940();
  }
  iVar2 = __dynamic_cast(iVar2,&PTR_PTR_00341d20,&PTR_PTR_00340f58,0);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __cxa_bad_cast();
  }
  return;
}



/* 0x0025fc60 FUN_0026fc60 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0026fc60(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined1 uVar6;
  int *piVar7;
  char *pcVar8;
  void *pvVar9;
  undefined *puVar10;
  uint uVar11;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x26fc6b;
  *(undefined1 *)(param_1 + 100) = 1;
  piVar7 = (int *)FUN_0026fbf0(param_2);
                    /* try { // try from 0026fc95 to 0026fcba has its CatchHandler @ 002700d4 */
  (**(code **)(*piVar7 + 0x10))(&local_34,piVar7);
  uVar11 = *(uint *)(local_34 + -0xc);
  *(uint *)(param_1 + 0xc) = uVar11;
  if ((undefined4 *)(local_34 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_34 + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30((undefined4 *)(local_34 + -0xc),local_20);
    }
    uVar11 = *(uint *)(param_1 + 0xc);
  }
  pcVar8 = operator_new__(uVar11);
  uVar4 = *(undefined4 *)(param_1 + 0xc);
                    /* try { // try from 0026fcd3 to 0026fcd5 has its CatchHandler @ 00270113 */
  (**(code **)(*piVar7 + 0x10))(&local_30,piVar7);
                    /* try { // try from 0026fcf5 to 0026fcf9 has its CatchHandler @ 002700e7 */
  FUN_002a2d50(&local_30,pcVar8,uVar4,0);
  if ((undefined4 *)(local_30 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_30 + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30((undefined4 *)(local_30 + -0xc),local_20);
    }
  }
  *(char **)(param_1 + 8) = pcVar8;
  bVar5 = false;
  if (*(int *)(param_1 + 0xc) != 0) {
    bVar5 = (byte)(*pcVar8 - 1U) < 0x7e;
  }
  *(bool *)(param_1 + 0x10) = bVar5;
                    /* try { // try from 0026fd3b to 0026fd3d has its CatchHandler @ 002700e2 */
  (**(code **)(*piVar7 + 0x14))(&local_2c,piVar7);
  uVar11 = *(uint *)(local_2c + -0xc);
  *(uint *)(param_1 + 0x18) = uVar11;
  if ((undefined4 *)(local_2c + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_2c + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30((undefined4 *)(local_2c + -0xc),local_20);
    }
    uVar11 = *(uint *)(param_1 + 0x18);
  }
                    /* try { // try from 0026fd5c to 0026fd60 has its CatchHandler @ 00270035 */
  pvVar9 = operator_new__(uVar11);
  uVar4 = *(undefined4 *)(param_1 + 0x18);
                    /* try { // try from 0026fd7b to 0026fd7d has its CatchHandler @ 002700d2 */
  (**(code **)(*piVar7 + 0x14))(&local_28,piVar7);
                    /* try { // try from 0026fd9d to 0026fda1 has its CatchHandler @ 002700ad */
  FUN_002a2d50(&local_28,pvVar9,uVar4,0);
  if ((undefined4 *)(local_28 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_28 + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30((undefined4 *)(local_28 + -0xc),local_20);
    }
  }
  *(void **)(param_1 + 0x14) = pvVar9;
                    /* try { // try from 0026fdcb to 0026fdcd has its CatchHandler @ 0027011a */
  (**(code **)(*piVar7 + 0x18))(&local_24,piVar7);
  uVar11 = *(uint *)(local_24 + -0xc);
  *(uint *)(param_1 + 0x20) = uVar11;
  if ((undefined4 *)(local_24 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_24 + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30((undefined4 *)(local_24 + -0xc),local_20);
    }
    uVar11 = *(uint *)(param_1 + 0x20);
  }
                    /* try { // try from 0026fdec to 0026fdf0 has its CatchHandler @ 00270118 */
  pvVar9 = operator_new__(uVar11);
  uVar4 = *(undefined4 *)(param_1 + 0x20);
                    /* try { // try from 0026fe0b to 0026fe0d has its CatchHandler @ 00270098 */
  (**(code **)(*piVar7 + 0x18))(local_20,piVar7);
                    /* try { // try from 0026fe2d to 0026fe31 has its CatchHandler @ 0027007d */
  FUN_002a2d50(local_20,pvVar9,uVar4,0);
  if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_20[0] + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_24);
    }
  }
  *(void **)(param_1 + 0x1c) = pvVar9;
                    /* try { // try from 0026fe4f to 0026ff0f has its CatchHandler @ 00270098 */
  uVar6 = (**(code **)(*piVar7 + 8))(piVar7);
  *(undefined1 *)(param_1 + 0x24) = uVar6;
  uVar6 = (**(code **)(*piVar7 + 0xc))(piVar7);
  *(undefined1 *)(param_1 + 0x25) = uVar6;
  piVar7 = (int *)FUN_0026f3c0(param_2);
  puVar1 = PTR_s___xX0123456789abcdef0123456789AB_003441f8;
  puVar10 = PTR_s___xX0123456789abcdef0123456789AB_003441f8 + 0x24;
  if ((char)piVar7[7] == '\x01') {
    memcpy((void *)(param_1 + 0x26),PTR_s___xX0123456789abcdef0123456789AB_003441f8,0x24);
  }
  else {
    if ((char)piVar7[7] == '\0') {
      FUN_002869b0(piVar7);
    }
    (**(code **)(*piVar7 + 0x1c))(piVar7,puVar1,puVar10,(void *)(param_1 + 0x26));
  }
  puVar10 = PTR_s___xX0123456789abcdefABCDEF_003441fc;
  puVar1 = PTR_s___xX0123456789abcdefABCDEF_003441fc + 0x1a;
  if ((char)piVar7[7] == '\x01') {
    memcpy((void *)(param_1 + 0x4a),PTR_s___xX0123456789abcdefABCDEF_003441fc,0x1a);
  }
  else {
    if ((char)piVar7[7] == '\0') {
      FUN_002869b0(piVar7);
    }
    (**(code **)(*piVar7 + 0x1c))(piVar7,puVar10,puVar1,(void *)(param_1 + 0x4a));
  }
  return;
}



/* 0x00260130 FUN_00270130 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00270130(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00287700(&DAT_00349984);
  if ((*(uint *)(*param_1 + 8) <= uVar1) ||
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1940();
  }
  iVar2 = __dynamic_cast(iVar2,&PTR_PTR_00341d20,&PTR_PTR_00340f7c,0);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __cxa_bad_cast();
  }
  return;
}



/* 0x002601a0 FUN_002701a0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002701a0(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00287700(&DAT_00349988);
  if ((*(uint *)(*param_1 + 8) <= uVar1) ||
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1940();
  }
  iVar2 = __dynamic_cast(iVar2,&PTR_PTR_00341d20,&PTR_PTR_00340f70,0);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __cxa_bad_cast();
  }
  return;
}



/* 0x00260210 FUN_00270210 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00270210(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00287700(&DAT_00349998);
  if ((*(uint *)(*param_1 + 8) <= uVar1) ||
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1940();
  }
  iVar2 = __dynamic_cast(iVar2,&PTR_PTR_00341d20,&PTR_PTR_00340fa0,0);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __cxa_bad_cast();
  }
  return;
}



/* 0x00260280 FUN_00270280 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00270280(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  undefined *puVar4;
  undefined1 uVar5;
  bool bVar6;
  int *piVar7;
  undefined4 uVar8;
  char *pcVar9;
  void *pvVar10;
  uint uVar11;
  undefined4 local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x27028b;
  *(undefined1 *)(param_1 + 0x43) = 1;
  piVar7 = (int *)FUN_00270210(param_2);
  uVar5 = (**(code **)(*piVar7 + 8))(piVar7);
  *(undefined1 *)(param_1 + 0x11) = uVar5;
  uVar5 = (**(code **)(*piVar7 + 0xc))(piVar7);
  *(undefined1 *)(param_1 + 0x12) = uVar5;
  uVar8 = (**(code **)(*piVar7 + 0x20))(piVar7);
  *(undefined4 *)(param_1 + 0x2c) = uVar8;
                    /* try { // try from 002702d6 to 002702fb has its CatchHandler @ 0027074b */
  (**(code **)(*piVar7 + 0x10))(&local_3c,piVar7);
  uVar11 = *(uint *)(local_3c + -0xc);
  *(uint *)(param_1 + 0xc) = uVar11;
  if ((undefined4 *)(local_3c + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_3c + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30((undefined4 *)(local_3c + -0xc),local_20);
    }
    uVar11 = *(uint *)(param_1 + 0xc);
  }
  pcVar9 = operator_new__(uVar11);
  uVar8 = *(undefined4 *)(param_1 + 0xc);
                    /* try { // try from 00270314 to 00270316 has its CatchHandler @ 00270797 */
  (**(code **)(*piVar7 + 0x10))(&local_38,piVar7);
                    /* try { // try from 00270336 to 0027033a has its CatchHandler @ 00270755 */
  FUN_002a2d50(&local_38,pcVar9,uVar8,0);
  if ((undefined4 *)(local_38 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_38 + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30((undefined4 *)(local_38 + -0xc),local_20);
    }
  }
  *(char **)(param_1 + 8) = pcVar9;
  bVar6 = false;
  if (*(int *)(param_1 + 0xc) != 0) {
    bVar6 = (byte)(*pcVar9 - 1U) < 0x7e;
  }
  *(bool *)(param_1 + 0x10) = bVar6;
                    /* try { // try from 0027037c to 0027037e has its CatchHandler @ 002707b3 */
  (**(code **)(*piVar7 + 0x14))(&local_34,piVar7);
  uVar11 = *(uint *)(local_34 + -0xc);
  *(uint *)(param_1 + 0x18) = uVar11;
  if ((undefined4 *)(local_34 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_34 + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30((undefined4 *)(local_34 + -0xc),local_20);
    }
    uVar11 = *(uint *)(param_1 + 0x18);
  }
                    /* try { // try from 0027039d to 002703a1 has its CatchHandler @ 002707b1 */
  pvVar10 = operator_new__(uVar11);
  uVar8 = *(undefined4 *)(param_1 + 0x18);
                    /* try { // try from 002703bc to 002703be has its CatchHandler @ 0027080c */
  (**(code **)(*piVar7 + 0x14))(&local_30,piVar7);
                    /* try { // try from 002703de to 002703e2 has its CatchHandler @ 002707f1 */
  FUN_002a2d50(&local_30,pvVar10,uVar8,0);
  if ((undefined4 *)(local_30 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_30 + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30((undefined4 *)(local_30 + -0xc),local_20);
    }
  }
  *(void **)(param_1 + 0x14) = pvVar10;
                    /* try { // try from 00270407 to 00270409 has its CatchHandler @ 002707ef */
  (**(code **)(*piVar7 + 0x18))(&local_2c,piVar7);
  uVar11 = *(uint *)(local_2c + -0xc);
  *(uint *)(param_1 + 0x20) = uVar11;
  if ((undefined4 *)(local_2c + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_2c + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30((undefined4 *)(local_2c + -0xc),local_20);
    }
    uVar11 = *(uint *)(param_1 + 0x20);
  }
                    /* try { // try from 00270428 to 0027042c has its CatchHandler @ 002707dc */
  pvVar10 = operator_new__(uVar11);
  uVar8 = *(undefined4 *)(param_1 + 0x20);
                    /* try { // try from 00270447 to 00270449 has its CatchHandler @ 002707da */
  (**(code **)(*piVar7 + 0x18))(&local_28,piVar7);
                    /* try { // try from 00270469 to 0027046d has its CatchHandler @ 002707b5 */
  FUN_002a2d50(&local_28,pvVar10,uVar8,0);
  if ((undefined4 *)(local_28 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_28 + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30((undefined4 *)(local_28 + -0xc),local_20);
    }
  }
  *(void **)(param_1 + 0x1c) = pvVar10;
                    /* try { // try from 00270497 to 00270499 has its CatchHandler @ 00270812 */
  (**(code **)(*piVar7 + 0x1c))(&local_24,piVar7);
  uVar11 = *(uint *)(local_24 + -0xc);
  *(uint *)(param_1 + 0x28) = uVar11;
  if ((undefined4 *)(local_24 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_24 + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30((undefined4 *)(local_24 + -0xc),local_20);
    }
    uVar11 = *(uint *)(param_1 + 0x28);
  }
                    /* try { // try from 002704b8 to 002704bc has its CatchHandler @ 0027080e */
  pvVar10 = operator_new__(uVar11);
  uVar8 = *(undefined4 *)(param_1 + 0x28);
                    /* try { // try from 002704d7 to 002704d9 has its CatchHandler @ 00270702 */
  (**(code **)(*piVar7 + 0x1c))(local_20,piVar7);
                    /* try { // try from 002704f9 to 002704fd has its CatchHandler @ 00270814 */
  FUN_002a2d50(local_20,pvVar10,uVar8,0);
  if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_20[0] + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_24);
    }
  }
  *(void **)(param_1 + 0x24) = pvVar10;
                    /* try { // try from 00270527 to 002705a7 has its CatchHandler @ 00270702 */
  (**(code **)(*piVar7 + 0x24))(&local_40,piVar7);
  *(undefined4 *)(param_1 + 0x30) = local_40;
  (**(code **)(*piVar7 + 0x28))(&local_40,piVar7);
  *(undefined4 *)(param_1 + 0x34) = local_40;
  piVar7 = (int *)FUN_0026f3c0(param_2);
  puVar4 = PTR_DAT_00344200;
  puVar1 = PTR_DAT_00344200 + 0xb;
  if ((char)piVar7[7] == '\x01') {
    memcpy((void *)(param_1 + 0x38),PTR_DAT_00344200,0xb);
  }
  else {
    if ((char)piVar7[7] == '\0') {
      FUN_002869b0(piVar7);
    }
    (**(code **)(*piVar7 + 0x1c))(piVar7,puVar4,puVar1,(void *)(param_1 + 0x38));
  }
  return;
}



/* 0x00260840 FUN_00270840 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00270840(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00287700(&DAT_0034999c);
  if ((*(uint *)(*param_1 + 8) <= uVar1) ||
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1940();
  }
  iVar2 = __dynamic_cast(iVar2,&PTR_PTR_00341d20,&PTR_PTR_00340fc0,0);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __cxa_bad_cast();
  }
  return;
}



/* 0x002608b0 FUN_002708b0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002708b0(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  undefined *puVar4;
  undefined1 uVar5;
  bool bVar6;
  int *piVar7;
  undefined4 uVar8;
  char *pcVar9;
  void *pvVar10;
  uint uVar11;
  undefined4 local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x2708bb;
  *(undefined1 *)(param_1 + 0x43) = 1;
  piVar7 = (int *)FUN_00270840(param_2);
  uVar5 = (**(code **)(*piVar7 + 8))(piVar7);
  *(undefined1 *)(param_1 + 0x11) = uVar5;
  uVar5 = (**(code **)(*piVar7 + 0xc))(piVar7);
  *(undefined1 *)(param_1 + 0x12) = uVar5;
  uVar8 = (**(code **)(*piVar7 + 0x20))(piVar7);
  *(undefined4 *)(param_1 + 0x2c) = uVar8;
                    /* try { // try from 00270906 to 0027092b has its CatchHandler @ 00270d7b */
  (**(code **)(*piVar7 + 0x10))(&local_3c,piVar7);
  uVar11 = *(uint *)(local_3c + -0xc);
  *(uint *)(param_1 + 0xc) = uVar11;
  if ((undefined4 *)(local_3c + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_3c + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30((undefined4 *)(local_3c + -0xc),local_20);
    }
    uVar11 = *(uint *)(param_1 + 0xc);
  }
  pcVar9 = operator_new__(uVar11);
  uVar8 = *(undefined4 *)(param_1 + 0xc);
                    /* try { // try from 00270944 to 00270946 has its CatchHandler @ 00270dc7 */
  (**(code **)(*piVar7 + 0x10))(&local_38,piVar7);
                    /* try { // try from 00270966 to 0027096a has its CatchHandler @ 00270d85 */
  FUN_002a2d50(&local_38,pcVar9,uVar8,0);
  if ((undefined4 *)(local_38 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_38 + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30((undefined4 *)(local_38 + -0xc),local_20);
    }
  }
  *(char **)(param_1 + 8) = pcVar9;
  bVar6 = false;
  if (*(int *)(param_1 + 0xc) != 0) {
    bVar6 = (byte)(*pcVar9 - 1U) < 0x7e;
  }
  *(bool *)(param_1 + 0x10) = bVar6;
                    /* try { // try from 002709ac to 002709ae has its CatchHandler @ 00270de3 */
  (**(code **)(*piVar7 + 0x14))(&local_34,piVar7);
  uVar11 = *(uint *)(local_34 + -0xc);
  *(uint *)(param_1 + 0x18) = uVar11;
  if ((undefined4 *)(local_34 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_34 + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30((undefined4 *)(local_34 + -0xc),local_20);
    }
    uVar11 = *(uint *)(param_1 + 0x18);
  }
                    /* try { // try from 002709cd to 002709d1 has its CatchHandler @ 00270de1 */
  pvVar10 = operator_new__(uVar11);
  uVar8 = *(undefined4 *)(param_1 + 0x18);
                    /* try { // try from 002709ec to 002709ee has its CatchHandler @ 00270e3c */
  (**(code **)(*piVar7 + 0x14))(&local_30,piVar7);
                    /* try { // try from 00270a0e to 00270a12 has its CatchHandler @ 00270e21 */
  FUN_002a2d50(&local_30,pvVar10,uVar8,0);
  if ((undefined4 *)(local_30 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_30 + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30((undefined4 *)(local_30 + -0xc),local_20);
    }
  }
  *(void **)(param_1 + 0x14) = pvVar10;
                    /* try { // try from 00270a37 to 00270a39 has its CatchHandler @ 00270e1f */
  (**(code **)(*piVar7 + 0x18))(&local_2c,piVar7);
  uVar11 = *(uint *)(local_2c + -0xc);
  *(uint *)(param_1 + 0x20) = uVar11;
  if ((undefined4 *)(local_2c + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_2c + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30((undefined4 *)(local_2c + -0xc),local_20);
    }
    uVar11 = *(uint *)(param_1 + 0x20);
  }
                    /* try { // try from 00270a58 to 00270a5c has its CatchHandler @ 00270e0c */
  pvVar10 = operator_new__(uVar11);
  uVar8 = *(undefined4 *)(param_1 + 0x20);
                    /* try { // try from 00270a77 to 00270a79 has its CatchHandler @ 00270e0a */
  (**(code **)(*piVar7 + 0x18))(&local_28,piVar7);
                    /* try { // try from 00270a99 to 00270a9d has its CatchHandler @ 00270de5 */
  FUN_002a2d50(&local_28,pvVar10,uVar8,0);
  if ((undefined4 *)(local_28 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_28 + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30((undefined4 *)(local_28 + -0xc),local_20);
    }
  }
  *(void **)(param_1 + 0x1c) = pvVar10;
                    /* try { // try from 00270ac7 to 00270ac9 has its CatchHandler @ 00270e42 */
  (**(code **)(*piVar7 + 0x1c))(&local_24,piVar7);
  uVar11 = *(uint *)(local_24 + -0xc);
  *(uint *)(param_1 + 0x28) = uVar11;
  if ((undefined4 *)(local_24 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_24 + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30((undefined4 *)(local_24 + -0xc),local_20);
    }
    uVar11 = *(uint *)(param_1 + 0x28);
  }
                    /* try { // try from 00270ae8 to 00270aec has its CatchHandler @ 00270e3e */
  pvVar10 = operator_new__(uVar11);
  uVar8 = *(undefined4 *)(param_1 + 0x28);
                    /* try { // try from 00270b07 to 00270b09 has its CatchHandler @ 00270d32 */
  (**(code **)(*piVar7 + 0x1c))(local_20,piVar7);
                    /* try { // try from 00270b29 to 00270b2d has its CatchHandler @ 00270e44 */
  FUN_002a2d50(local_20,pvVar10,uVar8,0);
  if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_20[0] + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_24);
    }
  }
  *(void **)(param_1 + 0x24) = pvVar10;
                    /* try { // try from 00270b57 to 00270bd7 has its CatchHandler @ 00270d32 */
  (**(code **)(*piVar7 + 0x24))(&local_40,piVar7);
  *(undefined4 *)(param_1 + 0x30) = local_40;
  (**(code **)(*piVar7 + 0x28))(&local_40,piVar7);
  *(undefined4 *)(param_1 + 0x34) = local_40;
  piVar7 = (int *)FUN_0026f3c0(param_2);
  puVar4 = PTR_DAT_00344200;
  puVar1 = PTR_DAT_00344200 + 0xb;
  if ((char)piVar7[7] == '\x01') {
    memcpy((void *)(param_1 + 0x38),PTR_DAT_00344200,0xb);
  }
  else {
    if ((char)piVar7[7] == '\0') {
      FUN_002869b0(piVar7);
    }
    (**(code **)(*piVar7 + 0x1c))(piVar7,puVar4,puVar1,(void *)(param_1 + 0x38));
  }
  return;
}



/* 0x00260f50 FUN_00270f50 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00270f50(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00287700(&DAT_00349980);
  if ((*(uint *)(*param_1 + 8) <= uVar1) ||
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1940();
  }
  iVar2 = __dynamic_cast(iVar2,&PTR_PTR_00341d20,&PTR_PTR_00340f94,0);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __cxa_bad_cast();
  }
  return;
}



/* 0x00261290 FUN_00271290 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

bool FUN_00271290(int *param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  
  uVar1 = FUN_00287700(&DAT_0034a85c);
  bVar3 = false;
  if ((uVar1 < *(uint *)(*param_1 + 8)) &&
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 != 0)) {
    iVar2 = __dynamic_cast(iVar2,&PTR_PTR_00341d20,&PTR_PTR_00341c20,0);
    bVar3 = iVar2 != 0;
  }
  return bVar3;
}



/* 0x00261450 FUN_00271450 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

bool FUN_00271450(int *param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  
  uVar1 = FUN_00287700(&DAT_00349984);
  bVar3 = false;
  if ((uVar1 < *(uint *)(*param_1 + 8)) &&
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 != 0)) {
    iVar2 = __dynamic_cast(iVar2,&PTR_PTR_00341d20,&PTR_PTR_00340f7c,0);
    bVar3 = iVar2 != 0;
  }
  return bVar3;
}



/* 0x002614c0 FUN_002714c0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

bool FUN_002714c0(int *param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  
  uVar1 = FUN_00287700(&DAT_00349988);
  bVar3 = false;
  if ((uVar1 < *(uint *)(*param_1 + 8)) &&
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 != 0)) {
    iVar2 = __dynamic_cast(iVar2,&PTR_PTR_00341d20,&PTR_PTR_00340f70,0);
    bVar3 = iVar2 != 0;
  }
  return bVar3;
}



/* 0x00261840 FUN_00271840 */

void FUN_00271840(undefined1 *param_1,undefined1 param_2,char *param_3,int param_4,
                 undefined1 *param_5,undefined1 *param_6)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar5;
  undefined1 *puVar4;
  char cVar6;
  undefined1 *puVar7;
  int local_18;
  
  cVar6 = *param_3;
  local_18 = 0;
  iVar3 = (int)cVar6;
  uVar2 = 0;
  while (iVar3 < (int)param_6 - (int)param_5) {
    while( true ) {
      if (0x7d < (byte)(cVar6 - 1U)) goto LAB_002718bb;
      param_6 = param_6 + -iVar3;
      if (param_4 - 1U <= uVar2) break;
      uVar2 = uVar2 + 1;
      cVar6 = param_3[uVar2];
      iVar3 = (int)cVar6;
      if ((int)param_6 - (int)param_5 <= iVar3) goto LAB_002718bb;
    }
    local_18 = local_18 + 1;
  }
LAB_002718bb:
  puVar5 = param_5;
  puVar7 = param_1;
  if (param_6 != param_5) {
    do {
      puVar4 = puVar5 + 1;
      *puVar7 = *puVar5;
      puVar5 = puVar4;
      puVar7 = puVar7 + 1;
    } while (puVar4 != param_6);
    iVar3 = (int)puVar4 - (int)param_5;
    param_5 = param_5 + iVar3;
    param_1 = param_1 + iVar3;
  }
  while( true ) {
    local_18 = local_18 + -1;
    if (local_18 == -1) break;
    while( true ) {
      *param_1 = param_2;
      bVar1 = param_3[uVar2];
      if ((char)bVar1 < '\x01') break;
      iVar3 = 0;
      do {
        param_1[iVar3 + 1] = param_5[iVar3];
        iVar3 = iVar3 + 1;
      } while (iVar3 != (bVar1 - 1 & 0xff) + 1);
      local_18 = local_18 + -1;
      param_5 = param_5 + iVar3;
      param_1 = param_1 + 1 + iVar3;
      if (local_18 == -1) goto joined_r0x0027197f;
    }
    param_1 = param_1 + 1;
  }
joined_r0x0027197f:
  while( true ) {
    puVar5 = param_1;
    uVar2 = uVar2 - 1;
    if (uVar2 == 0xffffffff) break;
    *puVar5 = param_2;
    bVar1 = param_3[uVar2];
    param_1 = puVar5 + 1;
    if ('\0' < (char)bVar1) {
      iVar3 = 0;
      do {
        puVar5[iVar3 + 1] = param_5[iVar3];
        iVar3 = iVar3 + 1;
      } while (iVar3 != (bVar1 - 1 & 0xff) + 1);
      param_5 = param_5 + iVar3;
      param_1 = puVar5 + 1 + iVar3;
    }
  }
  return;
}



/* 0x00261a10 FUN_00271a10 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00271a10(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4,
                 void *param_5,int param_6,int param_7,int *param_8)

{
  void *__dest;
  int iVar1;
  
  if (param_5 == (void *)0x0) {
    iVar1 = FUN_00271840(param_6,(int)param_4,param_2,param_3,param_7,*param_8 + param_7);
    *param_8 = iVar1 - param_6;
    return;
  }
  __dest = (void *)FUN_00271840(param_6,(int)param_4,param_2,param_3,param_7,param_5);
  memcpy(__dest,param_5,*param_8 - ((int)param_5 - param_7));
  *param_8 = (int)__dest + *param_8 + (-((int)param_5 - param_7) - param_6);
  return;
}



/* 0x00261ae0 FUN_00271ae0 */

void FUN_00271ae0(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4,
                 undefined4 param_5,int param_6,int param_7,int *param_8)

{
  int iVar1;
  
  iVar1 = FUN_00271840(param_6,(int)param_4,param_2,param_3,param_7,*param_8 + param_7);
  *param_8 = iVar1 - param_6;
  return;
}



/* 0x00261b30 FUN_00271b30 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00271b30(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5
                 ,char param_6,undefined4 *param_7)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint local_60;
  undefined4 local_5c;
  char local_55;
  uint local_50;
  int local_48;
  char *local_38;
  undefined1 local_29;
  undefined1 *local_28;
  undefined4 local_24;
  undefined4 local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x271b39;
  local_55 = (char)param_4;
  iVar7 = FUN_0026f3c0(param_5 + 0x6c);
  iVar8 = FUN_00287700(&DAT_00349998);
  piVar1 = (int *)(*(int *)(*(int *)(param_5 + 0x6c) + 0xc) + iVar8 * 4);
  iVar13 = *piVar1;
  if (iVar13 == 0) {
                    /* try { // try from 002720d7 to 002720db has its CatchHandler @ 00272248 */
    puVar10 = operator_new(0x44);
    puVar10[1] = 0;
    puVar10[2] = 0;
    *puVar10 = &PTR_FUN_00341500;
    puVar10[3] = 0;
    *(undefined1 *)(puVar10 + 4) = 0;
    *(undefined1 *)((int)puVar10 + 0x11) = 0;
    *(undefined1 *)((int)puVar10 + 0x12) = 0;
    puVar10[5] = 0;
    puVar10[6] = 0;
    puVar10[7] = 0;
    puVar10[8] = 0;
    puVar10[9] = 0;
    puVar10[10] = 0;
    puVar10[0xb] = 0;
    *(undefined1 *)(puVar10 + 0xc) = 0;
    *(undefined1 *)((int)puVar10 + 0x31) = 0;
    *(undefined1 *)((int)puVar10 + 0x32) = 0;
    *(undefined1 *)((int)puVar10 + 0x33) = 0;
    *(undefined1 *)(puVar10 + 0xd) = 0;
    *(undefined1 *)((int)puVar10 + 0x35) = 0;
    *(undefined1 *)((int)puVar10 + 0x36) = 0;
    *(undefined1 *)((int)puVar10 + 0x37) = 0;
    *(undefined1 *)((int)puVar10 + 0x43) = 0;
                    /* try { // try from 00272167 to 0027216b has its CatchHandler @ 00272233 */
    FUN_00270280(puVar10,param_5 + 0x6c);
    FUN_002875f0(*(undefined4 *)(param_5 + 0x6c),puVar10,iVar8);
    iVar13 = *piVar1;
  }
  pbVar15 = (byte *)*param_7;
  if (*pbVar15 == *(byte *)(iVar13 + 0x38)) {
    local_20[0] = *(undefined4 *)(iVar13 + 0x34);
    iVar8 = *(int *)(pbVar15 + -0xc);
    local_38 = *(char **)(iVar13 + 0x24);
    local_50 = *(uint *)(iVar13 + 0x28);
    if (iVar8 == 0) goto LAB_00271f30;
    pbVar15 = pbVar15 + 1;
  }
  else {
    local_20[0] = *(undefined4 *)(iVar13 + 0x30);
    iVar8 = *(int *)(pbVar15 + -0xc);
    local_38 = *(char **)(iVar13 + 0x1c);
    local_50 = *(uint *)(iVar13 + 0x20);
  }
  if ((pbVar15 < pbVar15 + iVar8) && ((*(byte *)(*(int *)(iVar7 + 0x18) + (uint)*pbVar15) & 4) != 0)
     ) {
    pbVar14 = pbVar15;
    do {
      pbVar14 = pbVar14 + 1;
      if (pbVar14 == pbVar15 + iVar8) break;
    } while ((*(byte *)(*(int *)(iVar7 + 0x18) + (uint)*pbVar14) & 4) != 0);
    iVar7 = (int)pbVar14 - (int)pbVar15;
    if (iVar7 != 0) {
      local_28 = &DAT_0034a944;
                    /* try { // try from 00271c48 to 00271d9b has its CatchHandler @ 0027222b */
      FUN_002a4a50(&local_28,iVar7 * 2);
      iVar8 = *(int *)(iVar13 + 0x2c);
      iVar12 = iVar7 - iVar8;
      local_48 = iVar12;
      if (0 < iVar12) {
        local_48 = iVar7;
        if (-1 < iVar8) {
          local_48 = iVar12;
        }
        if (*(int *)(iVar13 + 0xc) == 0) {
                    /* try { // try from 0027207b to 002720b9 has its CatchHandler @ 0027222b */
          FUN_002a4470(&local_28,pbVar15,local_48);
          iVar8 = *(int *)(iVar13 + 0x2c);
        }
        else {
          FUN_002a4130(&local_28,0,*(undefined4 *)(local_28 + -0xc),local_48 * 2,0);
          uVar4 = *(undefined4 *)(iVar13 + 0xc);
          uVar5 = *(undefined4 *)(iVar13 + 8);
          cVar3 = *(char *)(iVar13 + 0x12);
          if (-1 < *(int *)(local_28 + -4)) {
            FUN_002a3da0(&local_28);
          }
          iVar8 = FUN_00271840(local_28,(int)cVar3,uVar5,uVar4,pbVar15,pbVar15 + local_48);
          if (-1 < *(int *)(local_28 + -4)) {
            FUN_002a3da0(&local_28);
          }
          uVar11 = iVar8 - (int)local_28;
          if (*(uint *)(local_28 + -0xc) < uVar11) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0027229b to 0027229f has its CatchHandler @ 0027222b */
            FUN_002a1ca0("basic_string::erase");
          }
          FUN_002a3bd0(&local_28,uVar11,*(uint *)(local_28 + -0xc) - uVar11,0);
          iVar8 = *(int *)(iVar13 + 0x2c);
        }
      }
      if (0 < iVar8) {
        FUN_002a4fc0(&local_28,(int)*(char *)(iVar13 + 0x11));
        if (local_48 < 0) {
          FUN_002a4e40(&local_28,-local_48,(int)*(char *)(iVar13 + 0x39));
          FUN_002a4ca0(&local_28,pbVar15,iVar7);
        }
        else {
          FUN_002a4ca0(&local_28,pbVar15 + local_48,*(undefined4 *)(iVar13 + 0x2c));
        }
      }
      uVar11 = *(uint *)(param_5 + 0xc) & 0xb0;
      if ((*(uint *)(param_5 + 0xc) & 0x200) == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(iVar13 + 0x18);
      }
      uVar9 = iVar7 + local_50 + *(int *)(local_28 + -0xc);
      local_24 = &DAT_0034a944;
                    /* try { // try from 00271df2 to 00272056 has its CatchHandler @ 002721f7 */
      FUN_002a4a50(&local_24,uVar9 * 2);
      iVar7 = 1;
      uVar6 = *(uint *)(param_5 + 8);
      bVar2 = uVar9 < uVar6 && uVar11 == 0x10;
      do {
        switch(*(undefined1 *)((int)local_20 + iVar7 + -1)) {
        case 0:
          if (bVar2) {
code_r0x0027203b:
            FUN_002a4e40(&local_24,uVar6 - uVar9,(int)param_6);
          }
          break;
        case 1:
          if (bVar2) goto code_r0x0027203b;
          FUN_002a4fc0(&local_24,(int)param_6);
          break;
        case 2:
          if ((*(byte *)(param_5 + 0xd) & 2) != 0) {
            FUN_002a4ca0(&local_24,*(undefined4 *)(iVar13 + 0x14),*(undefined4 *)(iVar13 + 0x18));
          }
          break;
        case 3:
          if (local_50 != 0) {
            FUN_002a4fc0(&local_24,(int)*local_38);
            break;
          }
          if (iVar7 != 4) goto code_r0x00271fe9;
          goto LAB_00271e71;
        case 4:
          FUN_002a4b20(&local_24,&local_28);
        }
        if (iVar7 == 4) goto LAB_00271e48;
code_r0x00271fe9:
        iVar7 = iVar7 + 1;
      } while( true );
    }
  }
  goto LAB_00271f30;
LAB_00271e48:
  if (1 < local_50) {
    FUN_002a4ca0(&local_24,local_38 + 1,local_50 - 1);
  }
LAB_00271e71:
  local_60 = *(uint *)(local_24 + -0xc);
  if (local_60 < uVar6) {
    if (uVar11 == 0x20) {
                    /* try { // try from 002721ad to 002721f1 has its CatchHandler @ 002721f7 */
      FUN_002a4e40(&local_24,uVar6 - local_60,(int)param_6);
    }
    else {
      FUN_002a4130(&local_24,0,0,uVar6 - local_60,(int)param_6);
    }
    local_60 = uVar6;
  }
  if ((local_55 == '\0') &&
     (uVar11 = (**(code **)(*param_3 + 0x30))(param_3,local_24,local_60), local_60 != uVar11)) {
    local_55 = '\x01';
  }
  if ((undefined4 *)(local_24 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_24 + -4);
    iVar13 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar13 < 1) {
      FUN_002a3b30(local_24 + -0xc,&local_29);
    }
  }
  if ((undefined4 *)(local_28 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_28 + -4);
    iVar13 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar13 < 1) {
      FUN_002a3b30(local_28 + -0xc,&local_29);
    }
  }
LAB_00271f30:
  *(undefined4 *)(param_5 + 8) = 0;
  local_5c = CONCAT31((int3)((uint)param_4 >> 8),local_55);
  *param_1 = param_3;
  param_1[1] = local_5c;
  return;
}



/* 0x002622a0 FUN_002722a0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002722a0(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5
                 ,char param_6,undefined4 *param_7)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint local_60;
  undefined4 local_5c;
  char local_55;
  uint local_50;
  int local_48;
  char *local_38;
  undefined1 local_29;
  undefined1 *local_28;
  undefined4 local_24;
  undefined4 local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x2722a9;
  local_55 = (char)param_4;
  iVar7 = FUN_0026f3c0(param_5 + 0x6c);
  iVar8 = FUN_00287700(&DAT_0034999c);
  piVar1 = (int *)(*(int *)(*(int *)(param_5 + 0x6c) + 0xc) + iVar8 * 4);
  iVar13 = *piVar1;
  if (iVar13 == 0) {
                    /* try { // try from 00272837 to 0027283b has its CatchHandler @ 002729a8 */
    puVar10 = operator_new(0x44);
    puVar10[1] = 0;
    puVar10[2] = 0;
    *puVar10 = &PTR_FUN_003414f0;
    puVar10[3] = 0;
    *(undefined1 *)(puVar10 + 4) = 0;
    *(undefined1 *)((int)puVar10 + 0x11) = 0;
    *(undefined1 *)((int)puVar10 + 0x12) = 0;
    puVar10[5] = 0;
    puVar10[6] = 0;
    puVar10[7] = 0;
    puVar10[8] = 0;
    puVar10[9] = 0;
    puVar10[10] = 0;
    puVar10[0xb] = 0;
    *(undefined1 *)(puVar10 + 0xc) = 0;
    *(undefined1 *)((int)puVar10 + 0x31) = 0;
    *(undefined1 *)((int)puVar10 + 0x32) = 0;
    *(undefined1 *)((int)puVar10 + 0x33) = 0;
    *(undefined1 *)(puVar10 + 0xd) = 0;
    *(undefined1 *)((int)puVar10 + 0x35) = 0;
    *(undefined1 *)((int)puVar10 + 0x36) = 0;
    *(undefined1 *)((int)puVar10 + 0x37) = 0;
    *(undefined1 *)((int)puVar10 + 0x43) = 0;
                    /* try { // try from 002728c7 to 002728cb has its CatchHandler @ 00272993 */
    FUN_002708b0(puVar10,param_5 + 0x6c);
    FUN_002875f0(*(undefined4 *)(param_5 + 0x6c),puVar10,iVar8);
    iVar13 = *piVar1;
  }
  pbVar15 = (byte *)*param_7;
  if (*pbVar15 == *(byte *)(iVar13 + 0x38)) {
    local_20[0] = *(undefined4 *)(iVar13 + 0x34);
    iVar8 = *(int *)(pbVar15 + -0xc);
    local_38 = *(char **)(iVar13 + 0x24);
    local_50 = *(uint *)(iVar13 + 0x28);
    if (iVar8 == 0) goto LAB_00272690;
    pbVar15 = pbVar15 + 1;
  }
  else {
    local_20[0] = *(undefined4 *)(iVar13 + 0x30);
    iVar8 = *(int *)(pbVar15 + -0xc);
    local_38 = *(char **)(iVar13 + 0x1c);
    local_50 = *(uint *)(iVar13 + 0x20);
  }
  if ((pbVar15 < pbVar15 + iVar8) && ((*(byte *)(*(int *)(iVar7 + 0x18) + (uint)*pbVar15) & 4) != 0)
     ) {
    pbVar14 = pbVar15;
    do {
      pbVar14 = pbVar14 + 1;
      if (pbVar14 == pbVar15 + iVar8) break;
    } while ((*(byte *)(*(int *)(iVar7 + 0x18) + (uint)*pbVar14) & 4) != 0);
    iVar7 = (int)pbVar14 - (int)pbVar15;
    if (iVar7 != 0) {
      local_28 = &DAT_0034a944;
                    /* try { // try from 002723b8 to 0027250b has its CatchHandler @ 0027298b */
      FUN_002a4a50(&local_28,iVar7 * 2);
      iVar8 = *(int *)(iVar13 + 0x2c);
      iVar11 = iVar7 - iVar8;
      local_48 = iVar11;
      if (0 < iVar11) {
        local_48 = iVar7;
        if (-1 < iVar8) {
          local_48 = iVar11;
        }
        if (*(int *)(iVar13 + 0xc) == 0) {
                    /* try { // try from 002727db to 00272819 has its CatchHandler @ 0027298b */
          FUN_002a4470(&local_28,pbVar15,local_48);
          iVar8 = *(int *)(iVar13 + 0x2c);
        }
        else {
          FUN_002a4130(&local_28,0,*(undefined4 *)(local_28 + -0xc),local_48 * 2,0);
          uVar4 = *(undefined4 *)(iVar13 + 0xc);
          uVar5 = *(undefined4 *)(iVar13 + 8);
          cVar3 = *(char *)(iVar13 + 0x12);
          if (-1 < *(int *)(local_28 + -4)) {
            FUN_002a3da0(&local_28);
          }
          iVar8 = FUN_00271840(local_28,(int)cVar3,uVar5,uVar4,pbVar15,pbVar15 + local_48);
          if (-1 < *(int *)(local_28 + -4)) {
            FUN_002a3da0(&local_28);
          }
          uVar12 = iVar8 - (int)local_28;
          if (*(uint *)(local_28 + -0xc) < uVar12) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002729d4 to 002729d8 has its CatchHandler @ 0027298b */
            FUN_002a1ca0("basic_string::erase");
          }
          FUN_002a3bd0(&local_28,uVar12,*(uint *)(local_28 + -0xc) - uVar12,0);
          iVar8 = *(int *)(iVar13 + 0x2c);
        }
      }
      if (0 < iVar8) {
        FUN_002a4fc0(&local_28,(int)*(char *)(iVar13 + 0x11));
        if (local_48 < 0) {
          FUN_002a4e40(&local_28,-local_48,(int)*(char *)(iVar13 + 0x39));
          FUN_002a4ca0(&local_28,pbVar15,iVar7);
        }
        else {
          FUN_002a4ca0(&local_28,pbVar15 + local_48,*(undefined4 *)(iVar13 + 0x2c));
        }
      }
      uVar12 = *(uint *)(param_5 + 0xc) & 0xb0;
      if ((*(uint *)(param_5 + 0xc) & 0x200) == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(iVar13 + 0x18);
      }
      uVar9 = iVar7 + local_50 + *(int *)(local_28 + -0xc);
      local_24 = &DAT_0034a944;
                    /* try { // try from 00272562 to 002727b6 has its CatchHandler @ 00272957 */
      FUN_002a4a50(&local_24,uVar9 * 2);
      iVar7 = 1;
      uVar6 = *(uint *)(param_5 + 8);
      bVar2 = uVar9 < uVar6 && uVar12 == 0x10;
      do {
        switch(*(undefined1 *)((int)local_20 + iVar7 + -1)) {
        case 0:
          if (bVar2) {
code_r0x0027279b:
            FUN_002a4e40(&local_24,uVar6 - uVar9,(int)param_6);
          }
          break;
        case 1:
          if (bVar2) goto code_r0x0027279b;
          FUN_002a4fc0(&local_24,(int)param_6);
          break;
        case 2:
          if ((*(byte *)(param_5 + 0xd) & 2) != 0) {
            FUN_002a4ca0(&local_24,*(undefined4 *)(iVar13 + 0x14),*(undefined4 *)(iVar13 + 0x18));
          }
          break;
        case 3:
          if (local_50 != 0) {
            FUN_002a4fc0(&local_24,(int)*local_38);
            break;
          }
          if (iVar7 != 4) goto code_r0x00272749;
          goto LAB_002725e1;
        case 4:
          FUN_002a4b20(&local_24,&local_28);
        }
        if (iVar7 == 4) goto LAB_002725b8;
code_r0x00272749:
        iVar7 = iVar7 + 1;
      } while( true );
    }
  }
  goto LAB_00272690;
LAB_002725b8:
  if (1 < local_50) {
    FUN_002a4ca0(&local_24,local_38 + 1,local_50 - 1);
  }
LAB_002725e1:
  local_60 = *(uint *)(local_24 + -0xc);
  if (local_60 < uVar6) {
    if (uVar12 == 0x20) {
                    /* try { // try from 0027290d to 00272951 has its CatchHandler @ 00272957 */
      FUN_002a4e40(&local_24,uVar6 - local_60,(int)param_6);
    }
    else {
      FUN_002a4130(&local_24,0,0,uVar6 - local_60,(int)param_6);
    }
    local_60 = uVar6;
  }
  if ((local_55 == '\0') &&
     (uVar12 = (**(code **)(*param_3 + 0x30))(param_3,local_24,local_60), local_60 != uVar12)) {
    local_55 = '\x01';
  }
  FUN_002a3b60(local_24 + -0xc,&local_29);
  FUN_002a3b60(local_28 + -0xc,&local_29);
LAB_00272690:
  *(undefined4 *)(param_5 + 8) = 0;
  local_5c = CONCAT31((int3)((uint)param_4 >> 8),local_55);
  *param_1 = param_3;
  param_1[1] = local_5c;
  return;
}



/* 0x00262c50 FUN_00272c50 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00272c50(int param_1,char param_2,char *param_3,char *param_4,int param_5,size_t param_6)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  size_t __n;
  char *__s;
  
  __n = param_5 - param_6;
  uVar3 = *(uint *)(param_1 + 0xc) & 0xb0;
  if (uVar3 == 0x20) {
    memcpy(param_3,param_4,param_6);
    memset(param_3 + param_6,(int)param_2,__n);
    return;
  }
  iVar6 = 0;
  __s = param_3;
  if (uVar3 != 0x10) goto LAB_00272c8f;
  piVar4 = (int *)FUN_0026f3c0(param_1 + 0x6c);
  if ((char)piVar4[7] == '\0') {
    cVar2 = FUN_0026ca30();
  }
  else {
    cVar2 = *(char *)((int)piVar4 + 0x4a);
  }
  cVar5 = *param_4;
  if (cVar5 != cVar2) {
    if ((char)piVar4[7] == '\0') {
      FUN_002869b0(piVar4);
      cVar1 = (**(code **)(*piVar4 + 0x18))(piVar4,0x2b);
      cVar5 = *param_4;
    }
    else {
      cVar1 = (char)piVar4[0x12];
    }
    cVar2 = cVar5;
    if (cVar1 != cVar5) {
      if ((char)piVar4[7] == '\0') {
        FUN_002869b0(piVar4);
        cVar2 = (**(code **)(*piVar4 + 0x18))(piVar4,0x30);
        cVar5 = *param_4;
      }
      else {
        cVar2 = *(char *)((int)piVar4 + 0x4d);
      }
      if ((cVar2 == cVar5) && (1 < (int)param_6)) {
        if ((char)piVar4[7] == '\0') {
          cVar2 = FUN_0026ca30();
        }
        else {
          cVar2 = *(char *)((int)piVar4 + 0x95);
        }
        cVar5 = param_4[1];
        if (cVar5 != cVar2) {
          if ((char)piVar4[7] == '\0') {
            cVar2 = FUN_0026ca30();
            cVar5 = param_4[1];
          }
          else {
            cVar2 = *(char *)((int)piVar4 + 0x75);
          }
          if (cVar5 != cVar2) goto LAB_00272d22;
        }
        __s = param_3 + 2;
        iVar6 = 2;
        *param_3 = *param_4;
        param_3[1] = param_4[1];
      }
      else {
LAB_00272d22:
        iVar6 = 0;
      }
      goto LAB_00272c8f;
    }
  }
  *param_3 = cVar2;
  __s = param_3 + 1;
  iVar6 = 1;
LAB_00272c8f:
  memset(__s,(int)param_2,__n);
  memcpy(__s + __n,param_4 + iVar6,param_6 - iVar6);
  return;
}



/* 0x00262e90 FUN_00272e90 */

void FUN_00272e90(undefined4 param_1,char param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 *param_7)

{
  FUN_00272c50(param_4,(int)param_2,param_5,param_6,param_3,*param_7);
  *param_7 = param_3;
  return;
}



/* 0x00262ee0 FUN_00272ee0 */

int FUN_00272ee0(undefined1 *param_1,uint param_2,int param_3,uint param_4,char param_5)

{
  uint uVar1;
  undefined1 *puVar2;
  
  puVar2 = param_1;
  if (param_5 == '\0') {
    if ((param_4 & 0x4a) == 0x40) {
      do {
        puVar2 = puVar2 + -1;
        uVar1 = param_2 & 7;
        param_2 = param_2 >> 3;
        *puVar2 = *(undefined1 *)(param_3 + 4 + uVar1);
      } while (param_2 != 0);
    }
    else {
      do {
        puVar2 = puVar2 + -1;
        uVar1 = param_2 & 0xf;
        param_2 = param_2 >> 4;
        *puVar2 = *(undefined1 *)
                   (param_3 + 0x14 + (-(uint)((param_4 & 0x4000) == 0) & 0xfffffff0) + uVar1);
      } while (param_2 != 0);
    }
  }
  else {
    do {
      puVar2 = puVar2 + -1;
      uVar1 = param_2 / 10;
      *puVar2 = *(undefined1 *)(param_3 + 4 + param_2 % 10);
      param_2 = uVar1;
    } while (uVar1 != 0);
  }
  return (int)param_1 - (int)puVar2;
}



/* 0x00262f80 FUN_00272f80 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 *
FUN_00272f80(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,
            undefined4 param_6,int param_7)

{
  uint *puVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  undefined1 **ppuVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  undefined4 uStackY_a0;
  undefined1 *local_9c;
  int local_98 [10];
  undefined4 uStackY_70;
  undefined1 local_5c [16];
  uint local_4c;
  undefined4 local_48;
  uint local_44;
  uint local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 *local_34;
  int *local_30;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x272f8b;
  local_30 = param_3;
  local_3c = param_4;
  local_48 = param_6;
  uStackY_70 = 0x272fb5;
  iVar4 = FUN_00287700();
  puVar1 = (uint *)(*(int *)(*(int *)(param_5 + 0x6c) + 0xc) + iVar4 * 4);
  local_44 = *puVar1;
  if (local_44 == 0) {
                    /* try { // try from 00273167 to 0027316b has its CatchHandler @ 00273260 */
    uStackY_70 = 0x27316c;
    local_34 = operator_new(0x68);
    local_34[1] = 0;
    *local_34 = &PTR_FUN_00341510;
    local_34[2] = 0;
    local_34[3] = 0;
    *(undefined1 *)(local_34 + 4) = 0;
    local_34[5] = 0;
    local_34[6] = 0;
    local_34[7] = 0;
    local_34[8] = 0;
    *(undefined1 *)(local_34 + 9) = 0;
    *(undefined1 *)((int)local_34 + 0x25) = 0;
    *(undefined1 *)(local_34 + 0x19) = 0;
                    /* try { // try from 002731c7 to 002731cb has its CatchHandler @ 00273248 */
    uStackY_70 = 0x2731cc;
    FUN_0026fc60();
    uStackY_70 = 0x2731e5;
    FUN_002875f0();
    local_44 = *puVar1;
  }
  local_98[1] = local_44 + 0x26;
  local_98[2] = *(uint *)(param_5 + 0xc);
  local_4c = local_98[2] & 0x4a;
  if ((local_4c == 8 || local_4c == 0x40) || (local_98[0] = 0, param_7 != 0)) {
    local_98[0] = param_7;
  }
  local_98[3] = (int)(local_4c != 8 && local_4c != 0x40);
  local_9c = local_5c;
  uStackY_a0 = 0x273037;
  local_40 = local_98[3];
  local_38 = local_98[1];
  local_34 = (undefined4 *)local_98[2];
  local_20[0] = FUN_00272ee0();
  uVar9 = local_44;
  ppuVar10 = &local_9c;
  puVar5 = local_5c + -local_20[0];
  uVar8 = local_40;
  if (*(char *)(local_44 + 0x10) != '\0') {
    local_44 = local_40;
    local_40 = uVar9;
    iVar4 = -(local_20[0] * 2 + 0x20U & 0xfffffff0);
    ppuVar10 = (undefined1 **)((int)local_98 + iVar4 + -4);
    *(undefined1 **)((int)local_98 + iVar4 + 0x14) = puVar5;
    *(int **)((int)local_98 + iVar4 + 0x18) = local_20;
    puVar5 = (undefined1 *)((int)local_98 + iVar4 + 0x2a);
    *(undefined1 **)((int)local_98 + iVar4 + 0x10) = puVar5;
    *(int *)((int)local_98 + iVar4 + 0xc) = param_5;
    *(int *)((int)local_98 + iVar4 + 8) = (int)*(char *)(uVar9 + 0x25);
    *(undefined4 *)((int)local_98 + iVar4 + 4) = *(undefined4 *)(uVar9 + 0xc);
    *(undefined4 *)((int)local_98 + iVar4) = *(undefined4 *)(uVar9 + 8);
    *(undefined4 *)((int)local_98 + iVar4 + -4) = param_2;
    *(undefined4 *)((int)local_98 + iVar4 + -8) = 0x273149;
    FUN_00271ae0();
    uVar8 = local_44;
    uVar9 = local_40;
  }
  puVar12 = puVar5;
  iVar4 = local_20[0];
  if (((uVar8 == 0) && (((uint)local_34 & 0x200) != 0)) && (param_7 != 0)) {
    if (local_4c == 0x40) {
      iVar4 = local_20[0] + 1;
      puVar12 = puVar5 + -1;
      local_20[0] = iVar4;
      *puVar12 = *(undefined1 *)(uVar9 + 0x2a);
    }
    else {
      iVar4 = local_20[0] + 2;
      puVar12 = puVar5 + -2;
      local_20[0] = iVar4;
      puVar5[-1] = *(undefined1 *)(local_38 + 2 + (uint)(((uint)local_34 & 0x4000) != 0));
      *puVar12 = *(undefined1 *)(uVar9 + 0x2a);
    }
  }
  iVar6 = *(int *)(param_5 + 8);
  puVar11 = ppuVar10;
  if (iVar4 < iVar6) {
    iVar4 = -(iVar6 + 0x1eU & 0xfffffff0);
    puVar11 = (undefined4 *)((int)ppuVar10 + iVar4);
    *(undefined1 **)((int)ppuVar10 + iVar4 + 0x14) = puVar12;
    puVar12 = (undefined1 *)((uint)((int)ppuVar10 + iVar4 + 0x2f) & 0xfffffff0);
    *(int **)((int)ppuVar10 + iVar4 + 0x18) = local_20;
    *(int *)((int)ppuVar10 + iVar4 + 8) = iVar6;
    *(int *)((int)ppuVar10 + iVar4 + 0xc) = param_5;
    iVar6 = (int)(char)local_48;
    *(undefined1 **)((int)ppuVar10 + iVar4 + 0x10) = puVar12;
    *(int *)((int)ppuVar10 + iVar4 + 4) = iVar6;
    *(undefined4 *)((int)ppuVar10 + iVar4) = param_2;
    *(undefined4 *)((int)ppuVar10 + iVar4 + -4) = 0x27309f;
    FUN_00272e90();
    iVar4 = local_20[0];
  }
  piVar3 = local_30;
  cVar7 = (char)local_3c;
  *(undefined4 *)(param_5 + 8) = 0;
  if (cVar7 == '\0') {
    iVar6 = *local_30;
    puVar11[2] = iVar4;
    puVar11[1] = puVar12;
    *puVar11 = piVar3;
    pcVar2 = *(code **)(iVar6 + 0x30);
    puVar11[-1] = 0x2730ca;
    iVar6 = (*pcVar2)();
    if (iVar6 != iVar4) {
      cVar7 = '\x01';
    }
  }
  *param_1 = local_30;
  *(char *)(param_1 + 1) = cVar7;
  return param_1;
}



/* 0x00263350 FUN_00273350 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_00273350(undefined1 *param_1,uint param_2,uint param_3,int param_4,uint param_5,char param_6
                )

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  longlong lVar4;
  
  lVar4 = CONCAT44(param_3,param_2);
  puVar3 = param_1;
  if (param_6 == '\0') {
    if ((param_5 & 0x4a) == 0x40) {
      do {
        puVar3 = puVar3 + -1;
        uVar2 = param_2 & 7;
        param_2 = param_2 >> 3 | param_3 << 0x1d;
        param_3 = param_3 >> 3;
        *puVar3 = *(undefined1 *)(param_4 + 4 + uVar2);
      } while (param_3 != 0 || param_2 != 0);
    }
    else {
      do {
        puVar3 = puVar3 + -1;
        uVar2 = param_2 & 0xf;
        param_2 = param_2 >> 4 | param_3 << 0x1c;
        param_3 = param_3 >> 4;
        *puVar3 = *(undefined1 *)
                   (param_4 + 0x14 + (-(uint)((param_5 & 0x4000) == 0) & 0xfffffff0) + uVar2);
      } while (param_3 != 0 || param_2 != 0);
    }
  }
  else {
    do {
      puVar3 = puVar3 + -1;
      iVar1 = __umoddi3(lVar4,10,0);
      *puVar3 = *(undefined1 *)(param_4 + 4 + iVar1);
      lVar4 = __udivdi3(lVar4,10,0);
    } while (lVar4 != 0);
  }
  return (int)param_1 - (int)puVar3;
}



/* 0x00263470 FUN_00273470 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 *
FUN_00273470(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,
            undefined4 param_6,int param_7,int param_8)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  char cVar7;
  undefined1 **ppuVar8;
  undefined1 *puVar9;
  undefined4 uStackY_c0;
  undefined1 *local_bc;
  int local_b8 [10];
  undefined1 auStackY_90 [2];
  undefined1 auStackY_8e [14];
  undefined4 uStackY_80;
  undefined1 local_68 [20];
  uint local_54;
  undefined4 local_50;
  uint local_4c;
  undefined1 *local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  int local_38;
  int *local_34;
  int *local_30;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x27347b;
  local_30 = param_3;
  local_44 = param_4;
  local_50 = param_6;
  local_3c = param_7;
  local_40 = param_8;
  uStackY_80 = 0x2734b1;
  iVar3 = FUN_00287700();
  local_34 = (int *)(*(int *)(*(int *)(param_5 + 0x6c) + 0xc) + iVar3 * 4);
  iVar3 = *local_34;
  if (iVar3 == 0) {
                    /* try { // try from 0027366f to 00273673 has its CatchHandler @ 00273764 */
    uStackY_80 = 0x273674;
    puVar6 = operator_new(0x68);
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = &PTR_FUN_00341510;
    puVar6[3] = 0;
    *(undefined1 *)(puVar6 + 4) = 0;
    puVar6[5] = 0;
    puVar6[6] = 0;
    puVar6[7] = 0;
    puVar6[8] = 0;
    *(undefined1 *)(puVar6 + 9) = 0;
    *(undefined1 *)((int)puVar6 + 0x25) = 0;
    *(undefined1 *)(puVar6 + 0x19) = 0;
                    /* try { // try from 002736cc to 002736d0 has its CatchHandler @ 0027374f */
    uStackY_80 = 0x2736d1;
    FUN_0026fc60();
    uStackY_80 = 0x2736e7;
    FUN_002875f0();
    iVar3 = *local_34;
  }
  local_b8[2] = iVar3 + 0x26;
  local_48 = auStackY_90;
  local_b8[3] = *(uint *)(param_5 + 0xc);
  local_54 = local_b8[3] & 0x4a;
  if ((local_54 != 8 && local_54 != 0x40) && (local_3c == 0 && local_40 == 0)) {
    local_b8[0] = 0;
    local_b8[1] = 0;
  }
  else {
    local_b8[1] = local_40;
    local_b8[0] = local_3c;
  }
  local_b8[4] = (int)(local_54 != 8 && local_54 != 0x40);
  local_bc = local_68;
  uStackY_c0 = 0x27353b;
  local_4c = local_b8[4];
  local_38 = local_b8[2];
  local_34 = (int *)local_b8[3];
  local_20[0] = FUN_00273350();
  ppuVar8 = &local_bc;
  puVar4 = local_48 + (0x28 - local_20[0]);
  if (*(char *)(iVar3 + 0x10) != '\0') {
    iVar5 = -(local_20[0] * 2 + 0x20U & 0xfffffff0);
    ppuVar8 = (undefined1 **)((int)local_b8 + iVar5 + -4);
    *(undefined1 **)((int)local_b8 + iVar5 + 0x14) = local_48 + (0x28 - local_20[0]);
    *(int **)((int)local_b8 + iVar5 + 0x18) = local_20;
    *(undefined1 **)((int)local_b8 + iVar5 + 0x10) = auStackY_8e + iVar5;
    *(int *)((int)local_b8 + iVar5 + 0xc) = param_5;
    local_48 = auStackY_8e + iVar5;
    *(int *)((int)local_b8 + iVar5 + 8) = (int)*(char *)(iVar3 + 0x25);
    *(undefined4 *)((int)local_b8 + iVar5 + 4) = *(undefined4 *)(iVar3 + 0xc);
    *(undefined4 *)((int)local_b8 + iVar5) = *(undefined4 *)(iVar3 + 8);
    *(undefined4 *)((int)local_b8 + iVar5 + -4) = param_2;
    *(undefined4 *)((int)local_b8 + iVar5 + -8) = 0x273655;
    FUN_00271ae0();
    puVar4 = local_48;
  }
  puVar9 = puVar4;
  if (((local_4c == 0) && (((uint)local_34 & 0x200) != 0)) && (local_40 != 0 || local_3c != 0)) {
    if (local_54 == 0x40) {
      puVar9 = puVar4 + -1;
      *puVar9 = *(undefined1 *)(iVar3 + 0x2a);
      local_20[0] = local_20[0] + 1;
    }
    else {
      puVar9 = puVar4 + -2;
      puVar4[-1] = *(undefined1 *)(local_38 + 2 + (uint)(((uint)local_34 & 0x4000) != 0));
      *puVar9 = *(undefined1 *)(iVar3 + 0x2a);
      local_20[0] = local_20[0] + 2;
    }
  }
  iVar3 = *(int *)(param_5 + 8);
  puVar6 = ppuVar8;
  if (local_20[0] < iVar3) {
    iVar5 = -(iVar3 + 0x1eU & 0xfffffff0);
    puVar6 = (undefined4 *)((int)ppuVar8 + iVar5);
    *(undefined1 **)((int)ppuVar8 + iVar5 + 0x14) = puVar9;
    puVar9 = (undefined1 *)((uint)((int)ppuVar8 + iVar5 + 0x2f) & 0xfffffff0);
    *(int **)((int)ppuVar8 + iVar5 + 0x18) = local_20;
    *(int *)((int)ppuVar8 + iVar5 + 8) = iVar3;
    *(int *)((int)ppuVar8 + iVar5 + 0xc) = param_5;
    iVar3 = (int)(char)local_50;
    *(undefined1 **)((int)ppuVar8 + iVar5 + 0x10) = puVar9;
    *(int *)((int)ppuVar8 + iVar5 + 4) = iVar3;
    *(undefined4 *)((int)ppuVar8 + iVar5) = param_2;
    *(undefined4 *)((int)ppuVar8 + iVar5 + -4) = 0x2735a3;
    FUN_00272e90();
  }
  iVar3 = local_20[0];
  piVar2 = local_30;
  cVar7 = (char)local_44;
  *(undefined4 *)(param_5 + 8) = 0;
  if (cVar7 == '\0') {
    iVar5 = *local_30;
    puVar6[2] = local_20[0];
    puVar6[1] = puVar9;
    *puVar6 = piVar2;
    pcVar1 = *(code **)(iVar5 + 0x30);
    puVar6[-1] = 0x2735ce;
    iVar5 = (*pcVar1)();
    if (iVar5 != iVar3) {
      cVar7 = '\x01';
    }
  }
  *param_1 = local_30;
  *(char *)(param_1 + 1) = cVar7;
  return param_1;
}



/* 0x002637e0 FUN_002737e0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_002737e0(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = FUN_00287700(&DAT_00349998);
  piVar1 = (int *)(*(int *)(*param_2 + 0xc) + iVar3 * 4);
  iVar2 = *piVar1;
  if (iVar2 == 0) {
                    /* try { // try from 00273827 to 0027382b has its CatchHandler @ 002738dd */
    puVar4 = operator_new(0x44);
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = &PTR_FUN_00341500;
    puVar4[3] = 0;
    *(undefined1 *)(puVar4 + 4) = 0;
    *(undefined1 *)((int)puVar4 + 0x11) = 0;
    *(undefined1 *)((int)puVar4 + 0x12) = 0;
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[10] = 0;
    puVar4[0xb] = 0;
    *(undefined1 *)(puVar4 + 0xc) = 0;
    *(undefined1 *)((int)puVar4 + 0x31) = 0;
    *(undefined1 *)((int)puVar4 + 0x32) = 0;
    *(undefined1 *)((int)puVar4 + 0x33) = 0;
    *(undefined1 *)(puVar4 + 0xd) = 0;
    *(undefined1 *)((int)puVar4 + 0x35) = 0;
    *(undefined1 *)((int)puVar4 + 0x36) = 0;
    *(undefined1 *)((int)puVar4 + 0x37) = 0;
    *(undefined1 *)((int)puVar4 + 0x43) = 0;
                    /* try { // try from 002738b7 to 002738bb has its CatchHandler @ 002738ea */
    FUN_00270280(puVar4,param_2);
    FUN_002875f0(*param_2,puVar4,iVar3);
    return *piVar1;
  }
  return iVar2;
}



/* 0x00263910 FUN_00273910 */

int * FUN_00273910(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    if ((uint)piVar1[2] < (uint)piVar1[3]) {
      piVar1[2] = piVar1[2] + 1;
    }
    else {
      (**(code **)(*piVar1 + 0x28))(piVar1);
    }
    param_1[1] = -1;
  }
  return param_1;
}



/* 0x00263950 FUN_00273950 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_00273950(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = FUN_00287700(&DAT_0034999c);
  piVar1 = (int *)(*(int *)(*param_2 + 0xc) + iVar3 * 4);
  iVar2 = *piVar1;
  if (iVar2 == 0) {
                    /* try { // try from 00273997 to 0027399b has its CatchHandler @ 00273a4d */
    puVar4 = operator_new(0x44);
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = &PTR_FUN_003414f0;
    puVar4[3] = 0;
    *(undefined1 *)(puVar4 + 4) = 0;
    *(undefined1 *)((int)puVar4 + 0x11) = 0;
    *(undefined1 *)((int)puVar4 + 0x12) = 0;
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[10] = 0;
    puVar4[0xb] = 0;
    *(undefined1 *)(puVar4 + 0xc) = 0;
    *(undefined1 *)((int)puVar4 + 0x31) = 0;
    *(undefined1 *)((int)puVar4 + 0x32) = 0;
    *(undefined1 *)((int)puVar4 + 0x33) = 0;
    *(undefined1 *)(puVar4 + 0xd) = 0;
    *(undefined1 *)((int)puVar4 + 0x35) = 0;
    *(undefined1 *)((int)puVar4 + 0x36) = 0;
    *(undefined1 *)((int)puVar4 + 0x37) = 0;
    *(undefined1 *)((int)puVar4 + 0x43) = 0;
                    /* try { // try from 00273a27 to 00273a2b has its CatchHandler @ 00273a5a */
    FUN_002708b0(puVar4,param_2);
    FUN_002875f0(*param_2,puVar4,iVar3);
    return *piVar1;
  }
  return iVar2;
}



/* 0x00263a80 FUN_00273a80 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_00273a80(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = FUN_00287700(&DAT_0034998c);
  piVar1 = (int *)(*(int *)(*param_2 + 0xc) + iVar3 * 4);
  iVar2 = *piVar1;
  if (iVar2 == 0) {
                    /* try { // try from 00273ac7 to 00273acb has its CatchHandler @ 00273b49 */
    puVar4 = operator_new(0x68);
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = &PTR_FUN_00341510;
    puVar4[3] = 0;
    *(undefined1 *)(puVar4 + 4) = 0;
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    *(undefined1 *)(puVar4 + 9) = 0;
    *(undefined1 *)((int)puVar4 + 0x25) = 0;
    *(undefined1 *)(puVar4 + 0x19) = 0;
                    /* try { // try from 00273b23 to 00273b27 has its CatchHandler @ 00273b56 */
    FUN_0026fc60(puVar4,param_2);
    FUN_002875f0(*param_2,puVar4,iVar3);
    return *piVar1;
  }
  return iVar2;
}



/* 0x00263b80 FUN_00273b80 */

undefined4 *
FUN_00273b80(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,
            undefined4 param_6,int param_7)

{
  code *pcVar1;
  int *piVar2;
  undefined1 *puVar3;
  int iVar4;
  char cVar5;
  undefined1 **ppuVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined4 uStack_a0;
  undefined1 *local_9c;
  int local_98 [10];
  undefined4 uStack_70;
  undefined1 *local_6c;
  int local_68;
  undefined1 local_5c [28];
  uint local_40;
  undefined4 local_3c;
  int local_38;
  uint local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  uint local_24;
  int *local_20;
  undefined1 local_11;
  int local_10;
  
  local_20 = param_3;
  local_30 = param_4;
  local_3c = param_6;
  local_68 = param_5 + 0x6c;
  local_6c = &local_11;
  uStack_70 = 0x273bb0;
  local_38 = FUN_00273a80();
  local_98[1] = local_38 + 0x26;
  local_98[2] = *(uint *)(param_5 + 0xc);
  local_40 = local_98[2] & 0x4a;
  if ((local_40 == 8 || local_40 == 0x40) || (local_2c = -param_7, 0 < param_7)) {
    local_2c = param_7;
  }
  local_98[3] = (int)(local_40 != 8 && local_40 != 0x40);
  local_98[0] = local_2c;
  local_9c = local_5c;
  uStack_a0 = 0x273c2e;
  local_34 = local_98[3];
  local_28 = local_98[1];
  local_24 = local_98[2];
  local_10 = FUN_00272ee0();
  iVar4 = local_38;
  ppuVar6 = &local_9c;
  puVar3 = local_5c + -local_10;
  if (*(char *)(local_38 + 0x10) != '\0') {
    local_2c = local_38;
    iVar8 = -(local_10 * 2 + 0x20U & 0xfffffff0);
    *(undefined1 **)((int)local_98 + iVar8 + 0x14) = puVar3;
    *(int **)((int)local_98 + iVar8 + 0x18) = &local_10;
    puVar3 = (undefined1 *)((int)local_98 + iVar8 + 0x2a);
    *(undefined1 **)((int)local_98 + iVar8 + 0x10) = puVar3;
    *(int *)((int)local_98 + iVar8 + 0xc) = param_5;
    *(int *)((int)local_98 + iVar8 + 8) = (int)*(char *)(iVar4 + 0x25);
    *(undefined4 *)((int)local_98 + iVar8 + 4) = *(undefined4 *)(iVar4 + 0xc);
    *(undefined4 *)((int)local_98 + iVar8) = *(undefined4 *)(iVar4 + 8);
    *(undefined4 *)((int)local_98 + iVar8 + -4) = param_2;
    *(undefined4 *)((int)local_98 + iVar8 + -8) = 0x273d76;
    FUN_00271ae0();
    ppuVar6 = (undefined1 **)((int)local_98 + iVar8 + -4);
    iVar4 = local_2c;
  }
  puVar9 = puVar3;
  iVar8 = local_10;
  if (local_34 == 0) {
    if (((local_24 & 0x200) != 0) && (param_7 != 0)) {
      if (local_40 == 0x40) {
        iVar8 = local_10 + 1;
        puVar9 = puVar3 + -1;
        local_10 = iVar8;
        *puVar9 = *(undefined1 *)(iVar4 + 0x2a);
      }
      else {
        iVar8 = local_10 + 2;
        puVar9 = puVar3 + -2;
        local_10 = iVar8;
        puVar3[-1] = *(undefined1 *)(local_28 + 2 + (uint)((local_24 & 0x4000) != 0));
        *puVar9 = *(undefined1 *)(iVar4 + 0x2a);
      }
    }
  }
  else if (param_7 < 0) {
    iVar8 = local_10 + 1;
    local_10 = iVar8;
    puVar3[-1] = *(undefined1 *)(iVar4 + 0x26);
    puVar9 = puVar3 + -1;
  }
  else if ((local_24 & 0x800) != 0) {
    iVar8 = local_10 + 1;
    local_10 = iVar8;
    puVar3[-1] = *(undefined1 *)(iVar4 + 0x27);
    puVar9 = puVar3 + -1;
  }
  iVar4 = *(int *)(param_5 + 8);
  puVar7 = ppuVar6;
  if (iVar8 < iVar4) {
    iVar8 = -(iVar4 + 0x1eU & 0xfffffff0);
    puVar7 = (undefined4 *)((int)ppuVar6 + iVar8);
    *(undefined1 **)((int)ppuVar6 + iVar8 + 0x14) = puVar9;
    puVar9 = (undefined1 *)((uint)((int)ppuVar6 + iVar8 + 0x2f) & 0xfffffff0);
    *(int **)((int)ppuVar6 + iVar8 + 0x18) = &local_10;
    *(int *)((int)ppuVar6 + iVar8 + 8) = iVar4;
    *(int *)((int)ppuVar6 + iVar8 + 0xc) = param_5;
    iVar4 = (int)(char)local_3c;
    *(undefined1 **)((int)ppuVar6 + iVar8 + 0x10) = puVar9;
    *(int *)((int)ppuVar6 + iVar8 + 4) = iVar4;
    *(undefined4 *)((int)ppuVar6 + iVar8) = param_2;
    *(undefined4 *)((int)ppuVar6 + iVar8 + -4) = 0x273cae;
    FUN_00272e90();
    iVar8 = local_10;
  }
  piVar2 = local_20;
  cVar5 = (char)local_30;
  *(undefined4 *)(param_5 + 8) = 0;
  if (cVar5 == '\0') {
    iVar4 = *local_20;
    puVar7[2] = iVar8;
    puVar7[1] = puVar9;
    *puVar7 = piVar2;
    pcVar1 = *(code **)(iVar4 + 0x30);
    puVar7[-1] = 0x273cd9;
    iVar4 = (*pcVar1)();
    if (iVar4 != iVar8) {
      cVar5 = '\x01';
    }
  }
  *param_1 = local_20;
  *(char *)(param_1 + 1) = cVar5;
  return param_1;
}



/* 0x00264090 FUN_00274090 */

undefined4 *
FUN_00274090(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,
            undefined4 param_6,uint param_7,int param_8)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  char cVar5;
  int iVar6;
  undefined1 **ppuVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  undefined4 uStack_b0;
  undefined1 *local_ac;
  uint local_a8 [10];
  undefined1 auStack_7e [14];
  undefined4 uStack_70;
  undefined1 *local_6c;
  int local_68;
  undefined1 local_58 [24];
  uint local_40;
  undefined4 local_3c;
  uint local_38;
  undefined4 local_34;
  int local_30;
  uint local_2c;
  int *local_28;
  uint local_24;
  int local_20;
  undefined1 local_11;
  int local_10;
  
  local_28 = param_3;
  local_20 = param_8;
  local_34 = param_4;
  local_3c = param_6;
  local_24 = param_7;
  local_68 = param_5 + 0x6c;
  local_6c = &local_11;
  uStack_70 = 0x2740cc;
  iVar3 = FUN_00273a80();
  local_a8[2] = iVar3 + 0x26;
  local_a8[3] = *(uint *)(param_5 + 0xc);
  local_40 = local_a8[3] & 0x4a;
  if ((local_40 != 8 && local_40 != 0x40) &&
     (-1 < (int)(((local_20 >> 0x1f) - local_20) - (uint)((uint)(local_20 >> 0x1f) < local_24)))) {
    local_a8[0] = -local_24;
    local_a8[1] = -(local_20 + (uint)(local_24 != 0));
  }
  else {
    local_a8[0] = local_24;
    local_a8[1] = local_20;
  }
  local_a8[4] = (uint)(local_40 != 8 && local_40 != 0x40);
  local_ac = local_58;
  uStack_b0 = 0x274147;
  local_38 = local_a8[4];
  local_30 = local_a8[2];
  local_2c = local_a8[3];
  local_10 = FUN_00273350();
  ppuVar7 = &local_ac;
  puVar4 = local_58 + -local_10;
  if (*(char *)(iVar3 + 0x10) != '\0') {
    iVar6 = -(local_10 * 2 + 0x20U & 0xfffffff0);
    *(undefined1 **)((int)local_a8 + iVar6 + 0x14) = puVar4;
    *(int **)((int)local_a8 + iVar6 + 0x18) = &local_10;
    puVar4 = auStack_7e + iVar6;
    *(undefined1 **)((int)local_a8 + iVar6 + 0x10) = puVar4;
    *(int *)((int)local_a8 + iVar6 + 0xc) = param_5;
    *(int *)((int)local_a8 + iVar6 + 8) = (int)*(char *)(iVar3 + 0x25);
    *(undefined4 *)((int)local_a8 + iVar6 + 4) = *(undefined4 *)(iVar3 + 0xc);
    *(undefined4 *)((int)local_a8 + iVar6) = *(undefined4 *)(iVar3 + 8);
    *(undefined4 *)((int)local_a8 + iVar6 + -4) = param_2;
    *(undefined4 *)((int)local_a8 + iVar6 + -8) = 0x27429b;
    FUN_00271ae0();
    ppuVar7 = (undefined1 **)((int)local_a8 + iVar6 + -4);
  }
  puVar9 = puVar4;
  iVar6 = local_10;
  if (local_38 == 0) {
    if (((local_2c & 0x200) != 0) && (local_20 != 0 || local_24 != 0)) {
      if (local_40 == 0x40) {
        iVar6 = local_10 + 1;
        puVar9 = puVar4 + -1;
        local_10 = iVar6;
        *puVar9 = *(undefined1 *)(iVar3 + 0x2a);
      }
      else {
        iVar6 = local_10 + 2;
        puVar9 = puVar4 + -2;
        local_10 = iVar6;
        puVar4[-1] = *(undefined1 *)(local_30 + 2 + (uint)((local_2c & 0x4000) != 0));
        *puVar9 = *(undefined1 *)(iVar3 + 0x2a);
      }
    }
  }
  else if (local_20 < 0) {
    iVar6 = local_10 + 1;
    local_10 = iVar6;
    puVar4[-1] = *(undefined1 *)(iVar3 + 0x26);
    puVar9 = puVar4 + -1;
  }
  else if ((local_2c & 0x800) != 0) {
    iVar6 = local_10 + 1;
    local_10 = iVar6;
    puVar4[-1] = *(undefined1 *)(iVar3 + 0x27);
    puVar9 = puVar4 + -1;
  }
  iVar3 = *(int *)(param_5 + 8);
  puVar8 = ppuVar7;
  if (iVar6 < iVar3) {
    iVar6 = -(iVar3 + 0x1eU & 0xfffffff0);
    puVar8 = (undefined4 *)((int)ppuVar7 + iVar6);
    *(undefined1 **)((int)ppuVar7 + iVar6 + 0x14) = puVar9;
    puVar9 = (undefined1 *)((uint)((int)ppuVar7 + iVar6 + 0x2f) & 0xfffffff0);
    *(int **)((int)ppuVar7 + iVar6 + 0x18) = &local_10;
    *(int *)((int)ppuVar7 + iVar6 + 8) = iVar3;
    *(int *)((int)ppuVar7 + iVar6 + 0xc) = param_5;
    iVar3 = (int)(char)local_3c;
    *(undefined1 **)((int)ppuVar7 + iVar6 + 0x10) = puVar9;
    *(int *)((int)ppuVar7 + iVar6 + 4) = iVar3;
    *(undefined4 *)((int)ppuVar7 + iVar6) = param_2;
    *(undefined4 *)((int)ppuVar7 + iVar6 + -4) = 0x2741c4;
    FUN_00272e90();
    iVar6 = local_10;
  }
  piVar2 = local_28;
  *(undefined4 *)(param_5 + 8) = 0;
  cVar5 = (char)local_34;
  if (cVar5 == '\0') {
    iVar3 = *local_28;
    local_24 = iVar6;
    puVar8[2] = iVar6;
    puVar8[1] = puVar9;
    *puVar8 = piVar2;
    pcVar1 = *(code **)(iVar3 + 0x30);
    puVar8[-1] = 0x2741f4;
    iVar3 = (*pcVar1)();
    if (iVar3 != local_24) {
      cVar5 = '\x01';
    }
  }
  *param_1 = local_28;
  *(char *)(param_1 + 1) = cVar5;
  return param_1;
}



/* 0x00264380 FUN_00274380 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 *
FUN_00274380(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,
            undefined1 *param_5,undefined4 param_6,char param_7,undefined8 param_8)

{
  char *pcVar1;
  code *pcVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  undefined1 *puVar6;
  char cVar7;
  int iVar8;
  int *piVar9;
  void *pvVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined4 uStack_90;
  undefined1 *local_8c [2];
  size_t local_84;
  uint auStack_80 [2];
  undefined8 uStack_78;
  int aiStack_70 [4];
  undefined4 local_60;
  undefined8 local_5c;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 *local_4c;
  int *local_48;
  int local_44;
  undefined1 *local_40;
  undefined1 local_35;
  int local_34;
  undefined4 local_30;
  undefined1 local_2c [24];
  undefined4 uStack_14;
  
  uStack_14 = 0x274390;
  local_48 = param_3;
  local_5c = param_8;
  local_50 = param_4;
  local_54 = param_6;
  local_8c[1] = param_5 + 0x6c;
  local_8c[0] = &local_35;
  uStack_90 = 0x2743d1;
  local_4c = local_8c[1];
  local_44 = FUN_00273a80();
  local_8c[1] = local_2c;
  iVar12 = 6;
  if (-1 < *(int *)(param_5 + 4)) {
    iVar12 = *(int *)(param_5 + 4);
  }
  local_84 = (size_t)param_7;
  local_8c[0] = param_5;
  uStack_90 = 0x274400;
  local_40 = local_8c[1];
  FUN_002a7960();
  iVar8 = iVar12 + 0x138;
  if ((param_5[0xc] & 4) == 0) {
    iVar8 = iVar12 + 0x1e;
  }
  iVar8 = -(iVar8 + 0x1eU & 0xfffffff0);
  *(undefined4 *)((int)local_8c + iVar8 + -4) = 0x27441d;
  local_30 = FUN_00287210();
  uVar4 = local_5c;
  pcVar1 = (char *)((int)aiStack_70 + iVar8 + 0x10);
  *(undefined1 **)((int)auStack_80 + iVar8) = local_40;
  *(int *)((int)auStack_80 + iVar8 + 4) = iVar12;
  *(undefined4 *)((int)local_8c + iVar8 + 8) = 0;
  *(undefined8 *)((int)auStack_80 + iVar8 + 8) = uVar4;
  *(char **)((int)local_8c + iVar8 + 4) = pcVar1;
  *(undefined4 **)((int)local_8c + iVar8) = &local_30;
  *(undefined4 *)((int)local_8c + iVar8 + -4) = 0x274454;
  local_34 = FUN_0026cef0();
  *(undefined1 **)((int)local_8c + iVar8) = local_4c;
  *(undefined4 *)((int)local_8c + iVar8 + -4) = 0x274462;
  piVar9 = (int *)FUN_0026f3c0();
  iVar17 = local_34;
  iVar12 = -(local_34 + 0x1eU & 0xfffffff0);
  puVar14 = (undefined1 *)((int)aiStack_70 + iVar12 + iVar8 + 0x13 & 0xfffffff0);
  local_40 = puVar14;
  local_4c = puVar14;
  pcVar13 = pcVar1 + local_34;
  if ((char)piVar9[7] == '\x01') {
    *(char **)((int)local_8c + iVar12 + iVar8 + 4) = pcVar1;
    *(int *)((int)local_8c + iVar12 + iVar8 + 8) = (int)pcVar13 - (int)pcVar1;
    *(undefined1 **)((int)local_8c + iVar12 + iVar8) = puVar14;
    *(undefined4 *)((int)local_8c + iVar12 + iVar8 + -4) = 0x2746ad;
    memcpy(*(void **)((int)local_8c + iVar12 + iVar8),*(void **)((int)local_8c + iVar12 + iVar8 + 4)
           ,*(size_t *)((int)local_8c + iVar12 + iVar8 + 8));
  }
  else {
    if ((char)piVar9[7] == '\0') {
      *(int **)((int)local_8c + iVar12 + iVar8) = piVar9;
      local_5c = CONCAT44(local_5c._4_4_,piVar9);
      local_60 = pcVar13;
      *(undefined4 *)((int)local_8c + iVar12 + iVar8 + -4) = 0x27466e;
      FUN_002869b0();
      piVar9 = (int *)local_5c;
      pcVar13 = local_60;
    }
    puVar14 = local_40;
    iVar17 = *piVar9;
    *(char **)((int)local_8c + iVar12 + iVar8 + 8) = pcVar13;
    *(undefined1 **)((int)auStack_80 + iVar12 + iVar8) = puVar14;
    *(char **)((int)local_8c + iVar12 + iVar8 + 4) = pcVar1;
    *(int **)((int)local_8c + iVar12 + iVar8) = piVar9;
    pcVar2 = *(code **)(iVar17 + 0x1c);
    *(undefined4 *)((int)local_8c + iVar12 + iVar8 + -4) = 0x2744ad;
    (*pcVar2)();
    iVar17 = local_34;
  }
  *(int *)((int)local_8c + iVar12 + iVar8 + 8) = iVar17;
  *(undefined4 *)((int)local_8c + iVar12 + iVar8 + 4) = 0x2e;
  *(char **)((int)local_8c + iVar12 + iVar8) = pcVar1;
  local_5c = CONCAT44(local_5c._4_4_,iVar17);
  *(undefined4 *)((int)local_8c + iVar12 + iVar8 + -4) = 0x2744c9;
  pvVar10 = memchr(*(void **)((int)local_8c + iVar12 + iVar8),
                   *(int *)((int)local_8c + iVar12 + iVar8 + 4),
                   *(size_t *)((int)local_8c + iVar12 + iVar8 + 8));
  iVar5 = local_44;
  iVar3 = (int)(int *)local_5c;
  if (pvVar10 == (void *)0x0) {
    puVar14 = (undefined1 *)0x0;
  }
  else {
    puVar14 = local_40 + ((int)pvVar10 - (int)pcVar1);
    *puVar14 = *(undefined1 *)(local_44 + 0x24);
  }
  puVar15 = (undefined1 *)((int)local_8c + iVar12 + iVar8);
  if (*(char *)(local_44 + 0x10) != '\0') {
    if ((puVar14 == (undefined1 *)0x0) && (2 < iVar17)) {
      cVar7 = *(char *)((int)aiStack_70 + iVar8 + 0x11);
      local_5c = CONCAT71(local_5c._1_7_,cVar7);
      puVar15 = (undefined1 *)((int)local_8c + iVar12 + iVar8);
      if (('9' < cVar7) ||
         ((puVar15 = (undefined1 *)((int)local_8c + iVar12 + iVar8), cVar7 < '0' ||
          (puVar15 = (undefined1 *)((int)local_8c + iVar12 + iVar8),
          9 < (byte)(*(char *)((int)aiStack_70 + iVar8 + 0x12) - 0x30U))))) goto LAB_002745c0;
    }
    iVar3 = -(iVar3 * 2 + 0x1eU & 0xfffffff0);
    puVar15 = (undefined1 *)((int)local_8c + iVar3 + iVar12 + iVar8);
    local_4c = (undefined1 *)((int)aiStack_70 + iVar3 + iVar12 + iVar8 + 0x13 & 0xfffffff0);
    if ((*pcVar1 == '+') || (*pcVar1 == '-')) {
      local_34 = iVar17 + -1;
      iVar17 = 1;
      *local_4c = *local_40;
      iVar11 = 1;
    }
    else {
      iVar11 = 0;
      iVar17 = 0;
    }
    *(int **)((int)aiStack_70 + iVar3 + iVar12 + iVar8) = &local_34;
    puVar6 = local_40;
    *(undefined1 **)((int)auStack_80 + iVar3 + iVar12 + iVar8 + 4) = puVar14;
    puVar14 = local_4c + iVar11;
    *(undefined1 **)((int)aiStack_70 + iVar3 + iVar12 + iVar8 + -4) = puVar6 + iVar11;
    *(undefined1 **)((int)auStack_80 + iVar3 + iVar12 + iVar8 + 8) = puVar14;
    *(int *)((int)auStack_80 + iVar3 + iVar12 + iVar8) = (int)*(char *)(iVar5 + 0x25);
    *(undefined4 *)((int)local_8c + iVar3 + iVar12 + iVar8 + 8) = *(undefined4 *)(iVar5 + 0xc);
    *(undefined4 *)((int)local_8c + iVar3 + iVar12 + iVar8 + 4) = *(undefined4 *)(iVar5 + 8);
    *(undefined4 *)((int)local_8c + iVar3 + iVar12 + iVar8) = param_2;
    *(undefined4 *)((int)local_8c + iVar3 + iVar12 + iVar8 + -4) = 0x2745ad;
    FUN_00271a10();
    iVar17 = iVar17 + local_34;
    local_34 = iVar17;
  }
LAB_002745c0:
  puVar14 = local_4c;
  iVar12 = *(int *)(param_5 + 8);
  puVar16 = (undefined4 *)puVar15;
  if (iVar17 < iVar12) {
    iVar8 = -(iVar12 + 0x1eU & 0xfffffff0);
    puVar16 = (undefined4 *)(puVar15 + iVar8);
    *(int *)(puVar15 + iVar8 + 8) = iVar12;
    iVar12 = (int)(char)local_54;
    *(undefined1 **)(puVar15 + iVar8 + 0x14) = puVar14;
    *(int *)(puVar15 + iVar8 + 4) = iVar12;
    *(int **)(puVar15 + iVar8 + 0x18) = &local_34;
    *(undefined1 **)(puVar15 + iVar8 + 0x10) =
         (undefined1 *)((uint)(puVar15 + iVar8 + 0x2f) & 0xfffffff0);
    *(undefined1 **)(puVar15 + iVar8 + 0xc) = param_5;
    *(undefined4 *)(puVar15 + iVar8) = param_2;
    *(undefined4 *)(puVar15 + iVar8 + -4) = 0x274609;
    FUN_00272e90();
    iVar17 = local_34;
    local_4c = (undefined1 *)((uint)(puVar15 + iVar8 + 0x2f) & 0xfffffff0);
  }
  piVar9 = local_48;
  puVar14 = local_4c;
  *(undefined4 *)(param_5 + 8) = 0;
  cVar7 = (char)local_50;
  if (cVar7 == '\0') {
    iVar12 = *local_48;
    puVar16[2] = iVar17;
    puVar16[1] = puVar14;
    *puVar16 = piVar9;
    pcVar2 = *(code **)(iVar12 + 0x30);
    puVar16[-1] = 0x274638;
    iVar12 = (*pcVar2)();
    if (iVar12 != iVar17) {
      cVar7 = '\x01';
    }
  }
  *param_1 = local_48;
  *(char *)(param_1 + 1) = cVar7;
  return param_1;
}



/* 0x00264720 FUN_00274720 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 *
FUN_00274720(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,
            undefined1 *param_5,undefined4 param_6,char param_7,undefined8 param_8)

{
  char *pcVar1;
  code *pcVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  undefined1 *puVar6;
  char cVar7;
  int iVar8;
  int *piVar9;
  void *pvVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined4 uStack_90;
  undefined1 *local_8c [2];
  size_t local_84;
  uint auStack_80 [2];
  undefined8 uStack_78;
  int aiStack_70 [4];
  undefined4 local_60;
  undefined8 local_5c;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 *local_4c;
  int *local_48;
  int local_44;
  undefined1 *local_40;
  undefined1 local_35;
  int local_34;
  undefined4 local_30;
  undefined1 local_2c [24];
  undefined4 uStack_14;
  
  uStack_14 = 0x274730;
  local_48 = param_3;
  local_5c = param_8;
  local_50 = param_4;
  local_54 = param_6;
  local_8c[1] = param_5 + 0x6c;
  local_8c[0] = &local_35;
  uStack_90 = 0x274771;
  local_4c = local_8c[1];
  local_44 = FUN_00273a80();
  local_8c[1] = local_2c;
  iVar12 = 6;
  if (-1 < *(int *)(param_5 + 4)) {
    iVar12 = *(int *)(param_5 + 4);
  }
  local_84 = (size_t)param_7;
  local_8c[0] = param_5;
  uStack_90 = 0x2747a0;
  local_40 = local_8c[1];
  FUN_002a7960();
  iVar8 = iVar12 + 0x138;
  if ((param_5[0xc] & 4) == 0) {
    iVar8 = iVar12 + 0x1e;
  }
  iVar8 = -(iVar8 + 0x1eU & 0xfffffff0);
  *(undefined4 *)((int)local_8c + iVar8 + -4) = 0x2747bd;
  local_30 = FUN_00287210();
  uVar4 = local_5c;
  pcVar1 = (char *)((int)aiStack_70 + iVar8 + 0x10);
  *(undefined1 **)((int)auStack_80 + iVar8) = local_40;
  *(int *)((int)auStack_80 + iVar8 + 4) = iVar12;
  *(undefined4 *)((int)local_8c + iVar8 + 8) = 0;
  *(undefined8 *)((int)auStack_80 + iVar8 + 8) = uVar4;
  *(char **)((int)local_8c + iVar8 + 4) = pcVar1;
  *(undefined4 **)((int)local_8c + iVar8) = &local_30;
  *(undefined4 *)((int)local_8c + iVar8 + -4) = 0x2747f4;
  local_34 = FUN_0026cef0();
  *(undefined1 **)((int)local_8c + iVar8) = local_4c;
  *(undefined4 *)((int)local_8c + iVar8 + -4) = 0x274802;
  piVar9 = (int *)FUN_0026f3c0();
  iVar17 = local_34;
  iVar12 = -(local_34 + 0x1eU & 0xfffffff0);
  puVar14 = (undefined1 *)((int)aiStack_70 + iVar12 + iVar8 + 0x13 & 0xfffffff0);
  local_40 = puVar14;
  local_4c = puVar14;
  pcVar13 = pcVar1 + local_34;
  if ((char)piVar9[7] == '\x01') {
    *(char **)((int)local_8c + iVar12 + iVar8 + 4) = pcVar1;
    *(int *)((int)local_8c + iVar12 + iVar8 + 8) = (int)pcVar13 - (int)pcVar1;
    *(undefined1 **)((int)local_8c + iVar12 + iVar8) = puVar14;
    *(undefined4 *)((int)local_8c + iVar12 + iVar8 + -4) = 0x274a4d;
    memcpy(*(void **)((int)local_8c + iVar12 + iVar8),*(void **)((int)local_8c + iVar12 + iVar8 + 4)
           ,*(size_t *)((int)local_8c + iVar12 + iVar8 + 8));
  }
  else {
    if ((char)piVar9[7] == '\0') {
      *(int **)((int)local_8c + iVar12 + iVar8) = piVar9;
      local_5c = CONCAT44(local_5c._4_4_,piVar9);
      local_60 = pcVar13;
      *(undefined4 *)((int)local_8c + iVar12 + iVar8 + -4) = 0x274a0e;
      FUN_002869b0();
      piVar9 = (int *)local_5c;
      pcVar13 = local_60;
    }
    puVar14 = local_40;
    iVar17 = *piVar9;
    *(char **)((int)local_8c + iVar12 + iVar8 + 8) = pcVar13;
    *(undefined1 **)((int)auStack_80 + iVar12 + iVar8) = puVar14;
    *(char **)((int)local_8c + iVar12 + iVar8 + 4) = pcVar1;
    *(int **)((int)local_8c + iVar12 + iVar8) = piVar9;
    pcVar2 = *(code **)(iVar17 + 0x1c);
    *(undefined4 *)((int)local_8c + iVar12 + iVar8 + -4) = 0x27484d;
    (*pcVar2)();
    iVar17 = local_34;
  }
  *(int *)((int)local_8c + iVar12 + iVar8 + 8) = iVar17;
  *(undefined4 *)((int)local_8c + iVar12 + iVar8 + 4) = 0x2e;
  *(char **)((int)local_8c + iVar12 + iVar8) = pcVar1;
  local_5c = CONCAT44(local_5c._4_4_,iVar17);
  *(undefined4 *)((int)local_8c + iVar12 + iVar8 + -4) = 0x274869;
  pvVar10 = memchr(*(void **)((int)local_8c + iVar12 + iVar8),
                   *(int *)((int)local_8c + iVar12 + iVar8 + 4),
                   *(size_t *)((int)local_8c + iVar12 + iVar8 + 8));
  iVar5 = local_44;
  iVar3 = (int)(int *)local_5c;
  if (pvVar10 == (void *)0x0) {
    puVar14 = (undefined1 *)0x0;
  }
  else {
    puVar14 = local_40 + ((int)pvVar10 - (int)pcVar1);
    *puVar14 = *(undefined1 *)(local_44 + 0x24);
  }
  puVar15 = (undefined1 *)((int)local_8c + iVar12 + iVar8);
  if (*(char *)(local_44 + 0x10) != '\0') {
    if ((puVar14 == (undefined1 *)0x0) && (2 < iVar17)) {
      cVar7 = *(char *)((int)aiStack_70 + iVar8 + 0x11);
      local_5c = CONCAT71(local_5c._1_7_,cVar7);
      puVar15 = (undefined1 *)((int)local_8c + iVar12 + iVar8);
      if (('9' < cVar7) ||
         ((puVar15 = (undefined1 *)((int)local_8c + iVar12 + iVar8), cVar7 < '0' ||
          (puVar15 = (undefined1 *)((int)local_8c + iVar12 + iVar8),
          9 < (byte)(*(char *)((int)aiStack_70 + iVar8 + 0x12) - 0x30U))))) goto LAB_00274960;
    }
    iVar3 = -(iVar3 * 2 + 0x1eU & 0xfffffff0);
    puVar15 = (undefined1 *)((int)local_8c + iVar3 + iVar12 + iVar8);
    local_4c = (undefined1 *)((int)aiStack_70 + iVar3 + iVar12 + iVar8 + 0x13 & 0xfffffff0);
    if ((*pcVar1 == '+') || (*pcVar1 == '-')) {
      local_34 = iVar17 + -1;
      iVar17 = 1;
      *local_4c = *local_40;
      iVar11 = 1;
    }
    else {
      iVar11 = 0;
      iVar17 = 0;
    }
    *(int **)((int)aiStack_70 + iVar3 + iVar12 + iVar8) = &local_34;
    puVar6 = local_40;
    *(undefined1 **)((int)auStack_80 + iVar3 + iVar12 + iVar8 + 4) = puVar14;
    puVar14 = local_4c + iVar11;
    *(undefined1 **)((int)aiStack_70 + iVar3 + iVar12 + iVar8 + -4) = puVar6 + iVar11;
    *(undefined1 **)((int)auStack_80 + iVar3 + iVar12 + iVar8 + 8) = puVar14;
    *(int *)((int)auStack_80 + iVar3 + iVar12 + iVar8) = (int)*(char *)(iVar5 + 0x25);
    *(undefined4 *)((int)local_8c + iVar3 + iVar12 + iVar8 + 8) = *(undefined4 *)(iVar5 + 0xc);
    *(undefined4 *)((int)local_8c + iVar3 + iVar12 + iVar8 + 4) = *(undefined4 *)(iVar5 + 8);
    *(undefined4 *)((int)local_8c + iVar3 + iVar12 + iVar8) = param_2;
    *(undefined4 *)((int)local_8c + iVar3 + iVar12 + iVar8 + -4) = 0x27494d;
    FUN_00271a10();
    iVar17 = iVar17 + local_34;
    local_34 = iVar17;
  }
LAB_00274960:
  puVar14 = local_4c;
  iVar12 = *(int *)(param_5 + 8);
  puVar16 = (undefined4 *)puVar15;
  if (iVar17 < iVar12) {
    iVar8 = -(iVar12 + 0x1eU & 0xfffffff0);
    puVar16 = (undefined4 *)(puVar15 + iVar8);
    *(int *)(puVar15 + iVar8 + 8) = iVar12;
    iVar12 = (int)(char)local_54;
    *(undefined1 **)(puVar15 + iVar8 + 0x14) = puVar14;
    *(int *)(puVar15 + iVar8 + 4) = iVar12;
    *(int **)(puVar15 + iVar8 + 0x18) = &local_34;
    *(undefined1 **)(puVar15 + iVar8 + 0x10) =
         (undefined1 *)((uint)(puVar15 + iVar8 + 0x2f) & 0xfffffff0);
    *(undefined1 **)(puVar15 + iVar8 + 0xc) = param_5;
    *(undefined4 *)(puVar15 + iVar8) = param_2;
    *(undefined4 *)(puVar15 + iVar8 + -4) = 0x2749a9;
    FUN_00272e90();
    iVar17 = local_34;
    local_4c = (undefined1 *)((uint)(puVar15 + iVar8 + 0x2f) & 0xfffffff0);
  }
  piVar9 = local_48;
  puVar14 = local_4c;
  *(undefined4 *)(param_5 + 8) = 0;
  cVar7 = (char)local_50;
  if (cVar7 == '\0') {
    iVar12 = *local_48;
    puVar16[2] = iVar17;
    puVar16[1] = puVar14;
    *puVar16 = piVar9;
    pcVar2 = *(code **)(iVar12 + 0x30);
    puVar16[-1] = 0x2749d8;
    iVar12 = (*pcVar2)();
    if (iVar12 != iVar17) {
      cVar7 = '\x01';
    }
  }
  *param_1 = local_48;
  *(char *)(param_1 + 1) = cVar7;
  return param_1;
}



/* 0x00264ac0 FUN_00274ac0 */

uint FUN_00274ac0(int *param_1)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)*param_1;
  if (piVar1 == (int *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = param_1[1];
    if (uVar2 == 0xffffffff) {
      if ((byte *)piVar1[2] < (byte *)piVar1[3]) {
        uVar2 = (uint)*(byte *)piVar1[2];
      }
      else {
        uVar2 = (**(code **)(*piVar1 + 0x24))(piVar1);
        if (uVar2 == 0xffffffff) {
          *param_1 = 0;
          return 0xffffffff;
        }
      }
      param_1[1] = uVar2;
      return uVar2;
    }
  }
  return uVar2;
}



/* 0x00264b20 FUN_00274b20 */

bool FUN_00274b20(int *param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  char cVar4;
  
  piVar1 = (int *)*param_1;
  if (piVar1 == (int *)0x0) {
    cVar4 = '\x01';
  }
  else {
    cVar4 = '\0';
    if (param_1[1] == -1) {
      if ((byte *)piVar1[2] < (byte *)piVar1[3]) {
        uVar2 = (uint)*(byte *)piVar1[2];
      }
      else {
        uVar2 = (**(code **)(*piVar1 + 0x24))(piVar1);
        if (uVar2 == 0xffffffff) {
          *param_1 = 0;
          cVar4 = '\x01';
          goto LAB_00274b3c;
        }
      }
      param_1[1] = uVar2;
      cVar4 = '\0';
    }
  }
LAB_00274b3c:
  piVar1 = (int *)*param_2;
  if (piVar1 == (int *)0x0) {
    cVar3 = '\x01';
  }
  else {
    cVar3 = '\0';
    if (param_2[1] == -1) {
      if ((byte *)piVar1[2] < (byte *)piVar1[3]) {
        uVar2 = (uint)*(byte *)piVar1[2];
      }
      else {
        uVar2 = (**(code **)(*piVar1 + 0x24))(piVar1);
        if (uVar2 == 0xffffffff) {
          *param_2 = 0;
          return cVar4 == '\x01';
        }
      }
      param_2[1] = uVar2;
      return cVar4 == '\0';
    }
  }
  return cVar3 == cVar4;
}



/* 0x00264be0 FUN_00274be0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 *
FUN_00274be0(undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,undefined1 param_5,
            undefined4 param_6,int *param_7,int param_8,int param_9,int param_10,uint *param_11)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  char cVar4;
  undefined1 uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  size_t sVar11;
  int aiStack_40 [3];
  int *local_34;
  int *local_30 [3];
  int *local_24;
  int *local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x274beb;
  aiStack_40[1] = param_10 + 0x6c;
  aiStack_40[0] = 0x274c03;
  piVar6 = (int *)FUN_0026f3c0();
  iVar3 = -(param_9 * 4 + 0x1eU & 0xfffffff0);
  local_30[1] = (int *)&param_5;
  *(int **)((int)aiStack_40 + iVar3 + 8) = local_30[1];
  *(int ***)((int)aiStack_40 + iVar3 + 4) = &param_3;
  local_30[0] = (int *)&param_3;
  local_20 = (int *)((int)local_30 + iVar3);
  *(undefined4 *)((int)aiStack_40 + iVar3) = 0x274c36;
  cVar4 = FUN_00274b20();
  if (cVar4 == '\0') {
    local_24 = local_20;
    *(int **)((int)aiStack_40 + iVar3 + 4) = local_30[0];
    *(undefined4 *)((int)aiStack_40 + iVar3) = 0x274c6e;
    uVar5 = FUN_00274ac0();
    local_20 = (int *)CONCAT31(local_20._1_3_,uVar5);
    if (param_9 != 0) {
      local_34 = piVar6;
      iVar9 = 0;
      uVar10 = 0;
      local_30[2] = local_24;
      local_24 = (int *)param_8;
      do {
        while( true ) {
          cVar4 = **(char **)((int)local_24 + iVar9 * 4);
          if (cVar4 != (char)local_20) break;
LAB_00274cbd:
          local_30[2][uVar10] = iVar9;
          iVar9 = iVar9 + 1;
          uVar10 = uVar10 + 1;
          if (iVar9 == param_9) goto LAB_00274cce;
        }
        iVar1 = *local_34;
        *(int **)((int)aiStack_40 + iVar3 + 4) = local_34;
        *(int *)((int)aiStack_40 + iVar3 + 8) = (int)cVar4;
        pcVar2 = *(code **)(iVar1 + 8);
        *(undefined4 *)((int)aiStack_40 + iVar3) = 0x274ca2;
        cVar4 = (*pcVar2)();
        if ((char)local_20 == cVar4) goto LAB_00274cbd;
        iVar9 = iVar9 + 1;
      } while (iVar9 != param_9);
LAB_00274cce:
      piVar6 = local_30[2];
      local_24 = (int *)uVar10;
      local_30[2] = (int *)0x0;
      if (1 < uVar10) {
        do {
          uVar10 = 1;
          *(undefined4 *)((int)aiStack_40 + iVar3 + 4) = *(undefined4 *)(param_8 + *piVar6 * 4);
          *(undefined4 *)((int)aiStack_40 + iVar3) = 0x274d05;
          piVar7 = (int *)strlen(*(char **)((int)aiStack_40 + iVar3 + 4));
          local_20 = piVar6;
          do {
            *(undefined4 *)((int)aiStack_40 + iVar3 + 4) =
                 *(undefined4 *)(param_8 + local_20[uVar10] * 4);
            *(undefined4 *)((int)aiStack_40 + iVar3) = 0x274d24;
            piVar8 = (int *)strlen(*(char **)((int)aiStack_40 + iVar3 + 4));
            piVar6 = local_20;
            if (piVar8 < piVar7) {
              piVar7 = piVar8;
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < local_24);
          if (param_3 != (int *)0x0) {
            if ((uint)param_3[2] < (uint)param_3[3]) {
              param_3[2] = param_3[2] + 1;
            }
            else {
              iVar9 = *param_3;
              local_20 = piVar7;
              *(int **)((int)aiStack_40 + iVar3 + 4) = param_3;
              pcVar2 = *(code **)(iVar9 + 0x28);
              *(undefined4 *)((int)aiStack_40 + iVar3) = 0x274ed6;
              (*pcVar2)();
              piVar7 = local_20;
            }
            param_4 = 0xffffffff;
          }
          local_30[2] = (int *)((int)local_30[2] + 1);
          if (piVar7 <= local_30[2]) goto LAB_00274c40;
          *(int **)((int)aiStack_40 + iVar3 + 8) = local_30[1];
          *(int **)((int)aiStack_40 + iVar3 + 4) = local_30[0];
          *(undefined4 *)((int)aiStack_40 + iVar3) = 0x274d77;
          cVar4 = FUN_00274b20();
          if (cVar4 != '\0') goto LAB_00274c40;
          local_20 = (int *)0x0;
          piVar7 = local_24;
          do {
            while( true ) {
              piVar8 = piVar6 + (int)local_20;
              local_24 = (int *)CONCAT31(local_24._1_3_,
                                         *(undefined1 *)
                                          (*(int *)(param_8 + *piVar8 * 4) + (int)local_30[2]));
              if (param_3 == (int *)0x0) break;
              uVar10 = param_4;
              if (param_4 != 0xffffffff) goto LAB_00274d90;
              if ((byte *)param_3[2] < (byte *)param_3[3]) {
                uVar10 = (uint)*(byte *)param_3[2];
              }
              else {
                iVar9 = *param_3;
                local_34 = piVar8;
                *(int **)((int)aiStack_40 + iVar3 + 4) = param_3;
                pcVar2 = *(code **)(iVar9 + 0x24);
                *(undefined4 *)((int)aiStack_40 + iVar3) = 0x274eae;
                uVar10 = (*pcVar2)();
                piVar8 = local_34;
                if (uVar10 == 0xffffffff) {
                  param_3 = (int *)0x0;
                  uVar10 = 0xffffffff;
                  goto LAB_00274d90;
                }
              }
              param_4 = uVar10;
              if ((char)local_24 != (char)uVar10) goto LAB_00274d95;
LAB_00274de6:
              local_20 = (int *)((int)local_20 + 1);
              if (piVar7 <= local_20) goto LAB_00274def;
            }
            uVar10 = 0xffffffff;
LAB_00274d90:
            if ((char)local_24 == (char)uVar10) goto LAB_00274de6;
LAB_00274d95:
            piVar7 = (int *)((int)piVar7 - 1);
            *piVar8 = piVar6[(int)piVar7];
          } while (local_20 < piVar7);
LAB_00274def:
          local_24 = piVar7;
        } while (1 < piVar7);
      }
      if (local_24 == (int *)0x1) {
        local_20 = piVar6;
        *(int **)((int)aiStack_40 + iVar3 + 4) = local_30[0];
        *(undefined4 *)((int)aiStack_40 + iVar3) = 0x274e15;
        FUN_00273910();
        sVar11 = (int)local_30[2] + 1;
        local_34 = (int *)*local_20;
        iVar9 = *(int *)(param_8 + *local_20 * 4);
        *(int *)((int)aiStack_40 + iVar3 + 4) = iVar9;
        local_30[2] = (int *)iVar9;
        *(undefined4 *)((int)aiStack_40 + iVar3) = 0x274e34;
        local_20 = (int *)strlen(*(char **)((int)aiStack_40 + iVar3 + 4));
        piVar6 = local_30[0];
        if (sVar11 < local_20) {
          do {
            piVar7 = local_30[1];
            *(int **)((int)aiStack_40 + iVar3 + 4) = piVar6;
            *(int **)((int)aiStack_40 + iVar3 + 8) = piVar7;
            *(undefined4 *)((int)aiStack_40 + iVar3) = 0x274e4f;
            cVar4 = FUN_00274b20();
            if (cVar4 != '\0') break;
            uVar5 = *(undefined1 *)((int)local_30[2] + sVar11);
            *(int **)((int)aiStack_40 + iVar3 + 4) = piVar6;
            local_24 = (int *)CONCAT31(local_24._1_3_,uVar5);
            *(undefined4 *)((int)aiStack_40 + iVar3) = 0x274e8c;
            cVar4 = FUN_00274ac0();
            if ((char)local_24 != cVar4) break;
            *(int **)((int)aiStack_40 + iVar3 + 4) = piVar6;
            sVar11 = sVar11 + 1;
            *(undefined4 *)((int)aiStack_40 + iVar3) = 0x274e9c;
            FUN_00273910();
          } while (sVar11 < local_20);
        }
        if ((int *)sVar11 == local_20) {
          *param_7 = (int)local_34;
          goto LAB_00274c46;
        }
      }
    }
  }
LAB_00274c40:
  *param_11 = *param_11 | 4;
LAB_00274c46:
  *param_1 = param_3;
  param_1[1] = param_4;
  return param_1;
}



/* 0x00264ee0 FUN_00274ee0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 *
FUN_00274ee0(undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
            uint param_6,uint *param_7,uint *param_8,uint param_9,int param_10,uint *param_11)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  char cVar4;
  undefined1 uVar5;
  size_t sVar6;
  uint *puVar7;
  uint *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint *puVar11;
  undefined4 uStack_50;
  uint local_4c [4];
  uint *local_3c;
  char local_35;
  uint *local_34;
  uint *local_30;
  uint *local_2c;
  uint *local_28;
  uint *local_24;
  uint *local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x274eeb;
  local_4c[0] = param_10 + 0x6c;
  uStack_50 = 0x274f03;
  local_2c = (uint *)FUN_0026f3c0();
  iVar2 = -(param_9 * 8 + 0x1e & 0xfffffff0);
  local_3c = (uint *)((int)local_4c + iVar2 + 0x17);
  *(int ***)((int)local_4c + iVar2 + 4) = &param_5;
  *(int ***)((int)local_4c + iVar2) = &param_3;
  local_3c = (uint *)((uint)local_3c & 0xfffffff0);
  local_30 = (uint *)&param_3;
  *(undefined4 *)((int)local_4c + iVar2 + -4) = 0x274f35;
  cVar4 = FUN_00274b20();
  if (cVar4 == '\0') {
    *(uint **)((int)local_4c + iVar2) = local_30;
    *(undefined4 *)((int)local_4c + iVar2 + -4) = 0x27511b;
    uVar5 = FUN_00274ac0();
    puVar9 = (undefined4 *)((int)local_4c + iVar2);
    local_24 = (uint *)(param_9 * 2);
    if (local_24 != (uint *)0x0) {
      uVar10 = 0;
      puVar11 = (uint *)0x0;
      local_20 = (uint *)CONCAT31(local_20._1_3_,uVar5);
      puVar8 = param_8;
      do {
        while( true ) {
          cVar4 = *(char *)puVar8[uVar10];
          if (cVar4 != (char)local_20) break;
LAB_00275165:
          local_3c[(int)puVar11] = uVar10;
          uVar10 = uVar10 + 1;
          puVar11 = (uint *)((int)puVar11 + 1);
          if ((uint *)uVar10 == local_24) goto LAB_00275176;
        }
        iVar1 = *local_2c;
        local_28 = puVar8;
        *(uint **)((int)local_4c + iVar2) = local_2c;
        *(int *)((int)local_4c + iVar2 + 4) = (int)cVar4;
        pcVar3 = *(code **)(iVar1 + 8);
        *(undefined4 *)((int)local_4c + iVar2 + -4) = 0x27514a;
        cVar4 = (*pcVar3)();
        puVar8 = local_28;
        if ((char)local_20 == cVar4) goto LAB_00275165;
        uVar10 = uVar10 + 1;
      } while ((uint *)uVar10 != local_24);
LAB_00275176:
      if (puVar11 == (uint *)0x0) {
        local_2c = (uint *)0x0;
        uVar10 = 0;
      }
      else {
        puVar7 = (uint *)0x0;
        *(uint **)((int)local_4c + iVar2) = local_30;
        *(undefined4 *)((int)local_4c + iVar2 + -4) = 0x27518b;
        FUN_00273910();
        puVar8 = param_8;
        local_24 = puVar11;
        iVar1 = -((int)puVar11 * 4 + 0x1eU & 0xfffffff0);
        puVar9 = (undefined4 *)((int)local_4c + iVar1 + iVar2);
        local_20 = (uint *)((int)local_4c + iVar1 + iVar2 + 0x17 & 0xfffffff0);
        local_2c = local_20;
        do {
          *(uint *)((int)local_4c + iVar1 + iVar2) = puVar8[local_3c[(int)puVar7]];
          *(undefined4 *)((int)local_4c + iVar1 + iVar2 + -4) = 0x2751c1;
          sVar6 = strlen(*(char **)((int)local_4c + iVar1 + iVar2));
          local_20[(int)puVar7] = sVar6;
          puVar7 = (uint *)((int)puVar7 + 1);
        } while (puVar7 != local_24);
        uVar10 = 1;
        puVar11 = local_24;
      }
      goto LAB_00274f48;
    }
  }
  puVar9 = (undefined4 *)((int)local_4c + iVar2);
  uVar10 = 0;
  local_2c = (uint *)0x0;
  puVar11 = (uint *)0x0;
LAB_00274f48:
  puVar8 = local_3c;
  local_24 = (uint *)uVar10;
  do {
    if (param_3 == (int *)0x0) {
      puVar7 = (uint *)0x1;
    }
    else {
      puVar7 = (uint *)0x0;
      if (param_4 == 0xffffffff) {
        if ((byte *)param_3[2] < (byte *)param_3[3]) {
          uVar10 = (uint)*(byte *)param_3[2];
        }
        else {
          iVar2 = *param_3;
          *puVar9 = param_3;
          pcVar3 = *(code **)(iVar2 + 0x24);
          puVar9[-1] = 0x27524d;
          uVar10 = (*pcVar3)();
          if (uVar10 == 0xffffffff) {
            param_3 = (int *)0x0;
            puVar7 = (uint *)0x1;
            goto LAB_00274f74;
          }
        }
        puVar7 = (uint *)0x0;
        param_4 = uVar10;
      }
    }
LAB_00274f74:
    if (param_5 == (int *)0x0) {
      cVar4 = '\x01';
LAB_00274f8b:
      if (cVar4 == (char)puVar7) break;
    }
    else {
      cVar4 = '\0';
      if (param_6 != 0xffffffff) goto LAB_00274f8b;
      if ((byte *)param_5[2] < (byte *)param_5[3]) {
        uVar10 = (uint)*(byte *)param_5[2];
      }
      else {
        iVar2 = *param_5;
        local_20 = puVar7;
        *puVar9 = param_5;
        pcVar3 = *(code **)(iVar2 + 0x24);
        puVar9[-1] = 0x275204;
        uVar10 = (*pcVar3)();
        puVar7 = local_20;
        if (uVar10 == 0xffffffff) {
          param_5 = (int *)0x0;
          cVar4 = '\x01';
          goto LAB_00274f8b;
        }
      }
      param_6 = uVar10;
      if ((char)puVar7 == '\0') break;
    }
    if (param_3 == (int *)0x0) {
      local_35 = -1;
    }
    else if (param_4 == 0xffffffff) {
      if ((byte *)param_3[2] < (byte *)param_3[3]) {
        uVar10 = (uint)*(byte *)param_3[2];
      }
      else {
        iVar2 = *param_3;
        *puVar9 = param_3;
        pcVar3 = *(code **)(iVar2 + 0x24);
        puVar9[-1] = 0x27528d;
        uVar10 = (*pcVar3)();
        if (uVar10 == 0xffffffff) {
          param_3 = (int *)0x0;
          local_35 = -1;
          goto joined_r0x00274faf;
        }
      }
      local_35 = (char)uVar10;
      param_4 = uVar10;
    }
    else {
      local_35 = (char)param_4;
    }
joined_r0x00274faf:
    if (puVar11 == (uint *)0x0) goto LAB_002750f0;
    local_34 = (uint *)0x0;
    puVar7 = (uint *)0x0;
    local_20 = puVar11;
    do {
      while( true ) {
        local_30 = puVar8 + (int)puVar7;
        if (local_24 < local_2c[(int)puVar7]) break;
        local_34 = (uint *)((int)local_34 + 1);
LAB_00274fcf:
        puVar7 = (uint *)((int)puVar7 + 1);
        if (local_20 <= puVar7) goto LAB_00275021;
      }
      if (*(char *)(param_8[*local_30] + (int)local_24) == local_35) goto LAB_00274fcf;
      local_20 = (uint *)((int)local_20 - 1);
      *local_30 = puVar8[(int)local_20];
      local_2c[(int)puVar7] = local_2c[(int)local_20];
    } while (puVar7 < local_20);
LAB_00275021:
    puVar11 = local_20;
    if (local_20 == local_34) break;
    local_28 = puVar8;
    if (param_3 != (int *)0x0) {
      if ((uint)param_3[2] < (uint)param_3[3]) {
        param_3[2] = param_3[2] + 1;
      }
      else {
        iVar2 = *param_3;
        *puVar9 = param_3;
        pcVar3 = *(code **)(iVar2 + 0x28);
        puVar9[-1] = 0x27526f;
        (*pcVar3)();
      }
      param_4 = 0xffffffff;
    }
    local_24 = (uint *)((int)local_24 + 1);
  } while( true );
  if (puVar11 == (uint *)0x1) {
    uVar10 = *local_2c;
joined_r0x00275238:
    if (local_24 == (uint *)uVar10) {
LAB_002750b1:
      uVar10 = *local_3c;
      if (param_9 <= uVar10) {
        uVar10 = uVar10 - param_9;
      }
      *param_7 = uVar10;
      goto LAB_002750f6;
    }
  }
  else if (puVar11 == (uint *)0x2) {
    if (local_24 != (uint *)*local_2c) {
      uVar10 = local_2c[1];
      goto joined_r0x00275238;
    }
    goto LAB_002750b1;
  }
LAB_002750f0:
  *param_11 = *param_11 | 4;
LAB_002750f6:
  *param_1 = param_3;
  param_1[1] = param_4;
  return param_1;
}



/* 0x00265730 FUN_00275730 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * FUN_00275730(int *param_1,int param_2,int *param_3,uint param_4,int *param_5,uint param_6,
                  int param_7,uint *param_8,int param_9,char *param_10)

{
  code *pcVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  size_t sVar7;
  int *piVar8;
  char *pcVar9;
  int iVar10;
  byte bVar11;
  int *piVar12;
  byte *pbVar13;
  uint uVar14;
  uint uVar15;
  undefined1 auStackY_13c [128];
  int **local_70;
  int *piStack_64;
  uint uStack_60;
  uint local_54;
  int local_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_14;
  
  uVar14 = 0;
  uStack_14 = 0x27573d;
  iVar5 = FUN_00270f50();
  piVar6 = (int *)FUN_0026f3c0();
  sVar7 = strlen(param_10);
  local_54 = 0;
  piVar12 = (int *)(auStackY_13c + 0x80);
  do {
    if (param_3 == (int *)0x0) {
      cVar2 = '\x01';
    }
    else {
      cVar2 = '\0';
      if (param_4 == 0xffffffff) {
        if ((byte *)param_3[2] < (byte *)param_3[3]) {
          uVar15 = (uint)*(byte *)param_3[2];
        }
        else {
          iVar10 = *param_3;
          *piVar12 = (int)param_3;
          pcVar1 = *(code **)(iVar10 + 0x24);
          piVar12[-1] = 0x276318;
          uVar15 = (*pcVar1)();
          if (uVar15 == 0xffffffff) {
            param_3 = (int *)0x0;
            cVar2 = '\x01';
            goto LAB_00275797;
          }
        }
        cVar2 = '\0';
        param_4 = uVar15;
      }
    }
LAB_00275797:
    if (param_5 == (int *)0x0) {
      cVar4 = '\x01';
    }
    else {
      cVar4 = '\0';
      if (param_6 == 0xffffffff) {
        if ((byte *)param_5[2] < (byte *)param_5[3]) {
          uVar15 = (uint)*(byte *)param_5[2];
        }
        else {
          iVar10 = *param_5;
          *piVar12 = (int)param_5;
          pcVar1 = *(code **)(iVar10 + 0x24);
          piVar12[-1] = 0x2762f3;
          uVar15 = (*pcVar1)();
          if (uVar15 == 0xffffffff) {
            param_5 = (int *)0x0;
            cVar4 = '\x01';
            goto LAB_002757ae;
          }
        }
        cVar4 = '\0';
        param_6 = uVar15;
      }
    }
LAB_002757ae:
    if (((cVar2 == cVar4) || (sVar7 <= uVar14)) || (local_54 != 0)) {
      if ((local_54 != 0) || (uVar14 != sVar7)) {
        *param_8 = *param_8 | 4;
      }
      *param_1 = (int)param_3;
      param_1[1] = param_4;
      return param_1;
    }
    pbVar13 = (byte *)(param_10 + uVar14);
    bVar3 = *pbVar13;
    cVar2 = *(char *)((int)piVar6 + bVar3 + 0x11d);
    piVar8 = piVar12;
    if (cVar2 == '\0') {
      iVar10 = *piVar6;
      *piVar12 = (int)piVar6;
      piVar12[2] = 0;
      piVar12[1] = (int)(char)bVar3;
      pcVar1 = *(code **)(iVar10 + 0x20);
      piVar12[-1] = 0x27591a;
      cVar2 = (*pcVar1)();
      if (cVar2 != '\0') {
        *(char *)((int)piVar6 + bVar3 + 0x11d) = cVar2;
        goto LAB_002757e8;
      }
LAB_00275890:
      bVar3 = *pbVar13;
      if (param_3 == (int *)0x0) {
        uVar15 = 0xffffffff;
LAB_002758aa:
        bVar11 = (byte)uVar15;
      }
      else {
        uVar15 = param_4;
        if (param_4 != 0xffffffff) goto LAB_002758aa;
        if ((byte *)param_3[2] < (byte *)param_3[3]) {
          uVar15 = (uint)*(byte *)param_3[2];
        }
        else {
          iVar10 = *param_3;
          *piVar12 = (int)param_3;
          pcVar1 = *(code **)(iVar10 + 0x24);
          piVar12[-1] = 0x27633d;
          uVar15 = (*pcVar1)();
          if (uVar15 == 0xffffffff) {
            param_3 = (int *)0x0;
            uVar15 = 0xffffffff;
            goto LAB_002758aa;
          }
        }
        bVar11 = (byte)uVar15;
        param_4 = uVar15;
      }
      if (bVar3 == bVar11) {
        *piVar12 = (int)&param_3;
        piVar12[-1] = 0x27595f;
        FUN_00273910();
      }
      else {
LAB_002758b2:
        local_54 = local_54 | 4;
      }
      goto LAB_002758b6;
    }
LAB_002757e8:
    if (cVar2 != '%') goto LAB_00275890;
    uVar15 = uVar14 + 1;
    bVar3 = param_10[uVar14 + 1];
    cVar2 = *(char *)((int)piVar6 + bVar3 + 0x11d);
    if (cVar2 == '\0') {
      iVar10 = *piVar6;
      *piVar12 = (int)piVar6;
      piVar12[2] = 0;
      piVar12[1] = (int)(char)bVar3;
      pcVar1 = *(code **)(iVar10 + 0x20);
      piVar12[-1] = 0x275992;
      cVar2 = (*pcVar1)();
      if (cVar2 != '\0') {
        *(char *)((int)piVar6 + bVar3 + 0x11d) = cVar2;
        goto LAB_00275811;
      }
LAB_00275999:
      local_54 = local_54 | 4;
      uVar14 = uVar15;
      goto LAB_002758b6;
    }
LAB_00275811:
    local_50 = 0;
    if ((cVar2 == 'O') || (cVar2 == 'E')) {
      uVar15 = uVar14 + 2;
      bVar3 = param_10[uVar15];
      cVar2 = *(char *)((int)piVar6 + bVar3 + 0x11d);
      uVar14 = uVar15;
      if (cVar2 != '\0') goto LAB_00275840;
      iVar10 = *piVar6;
      piVar12[2] = 0;
      piVar12[1] = (int)(char)bVar3;
      *piVar12 = (int)piVar6;
      pcVar1 = *(code **)(iVar10 + 0x20);
      piVar12[-1] = 0x2759bf;
      cVar2 = (*pcVar1)();
      if (cVar2 != '\0') {
        *(char *)((int)piVar6 + bVar3 + 0x11d) = cVar2;
        goto LAB_00275840;
      }
LAB_002759e8:
      goto LAB_00275999;
    }
    uVar14 = uVar15;
LAB_00275840:
    uVar15 = uVar14;
    switch(cVar2 + -0x41) {
    case '\0':
      iVar10 = *(int *)(iVar5 + 8);
      iStack_4c = *(int *)(iVar10 + 0x2c);
      uStack_48 = *(undefined4 *)(iVar10 + 0x30);
      uStack_44 = *(undefined4 *)(iVar10 + 0x34);
      uStack_40 = *(undefined4 *)(*(int *)(iVar5 + 8) + 0x38);
      uStack_3c = *(undefined4 *)(*(int *)(iVar5 + 8) + 0x3c);
      uStack_38 = *(undefined4 *)(*(int *)(iVar5 + 8) + 0x40);
      uStack_34 = *(undefined4 *)(*(int *)(iVar5 + 8) + 0x44);
      goto code_r0x00275d79;
    case '\x01':
      iVar10 = *(int *)(iVar5 + 8);
      iStack_4c = *(int *)(iVar10 + 100);
      uStack_48 = *(undefined4 *)(iVar10 + 0x68);
      uStack_44 = *(undefined4 *)(iVar10 + 0x6c);
      uStack_40 = *(undefined4 *)(*(int *)(iVar5 + 8) + 0x70);
      uStack_3c = *(undefined4 *)(*(int *)(iVar5 + 8) + 0x74);
      uStack_38 = *(undefined4 *)(*(int *)(iVar5 + 8) + 0x78);
      uStack_34 = *(undefined4 *)(*(int *)(iVar5 + 8) + 0x7c);
      uStack_30 = *(undefined4 *)(*(int *)(iVar5 + 8) + 0x80);
      uStack_2c = *(undefined4 *)(*(int *)(iVar5 + 8) + 0x84);
      uStack_28 = *(undefined4 *)(*(int *)(iVar5 + 8) + 0x88);
      uStack_24 = *(undefined4 *)(*(int *)(iVar5 + 8) + 0x8c);
      uStack_20 = *(undefined4 *)(*(int *)(iVar5 + 8) + 0x90);
      goto code_r0x00275ce2;
    case '\x02':
    case '\x18':
    case '8':
      piVar12[0xb] = (int)&local_54;
      piVar12[6] = (int)&local_50;
      piVar12[10] = param_7;
      piVar12[5] = param_6;
      piVar12[4] = (int)param_5;
      piVar12[9] = 4;
      *piVar12 = (int)&piStack_64;
      piVar12[3] = param_4;
      piVar12[8] = 9999;
      piVar12[7] = 0;
      piVar12[1] = param_2;
      piVar12[2] = (int)param_3;
      piVar12[-1] = (int)&UNK_00276123;
      FUN_0026f6b0();
      param_3 = piStack_64;
      param_4 = uStack_60;
      piVar8 = piVar12 + -1;
      if (local_54 == 0) {
        iVar10 = local_50 + 100;
        if (-1 < local_50) {
          iVar10 = local_50 + -0x76c;
        }
        *(int *)(param_9 + 0x14) = iVar10;
        piVar8 = piVar12 + -1;
      }
      goto LAB_002758b6;
    case '\x03':
      piVar12[2] = (int)&UNK_002bf14c;
      pcVar9 = "%m/%d/%y";
      piVar12[3] = (int)&iStack_4c;
      goto code_r0x00275f94;
    default:
      goto LAB_002759e8;
    case '\a':
      piVar12[0xb] = (int)&local_54;
      piVar12[9] = 2;
      piVar12[10] = param_7;
      piVar12[8] = 0x17;
      piVar12[7] = 0;
      piVar12[6] = param_9 + 8;
      break;
    case '\b':
      piVar12[0xb] = (int)&local_54;
      piVar12[9] = 2;
      piVar12[10] = param_7;
      piVar12[8] = 0xc;
      piVar12[7] = 1;
      piVar12[6] = param_9 + 8;
      break;
    case '\f':
      piVar12[0xb] = (int)&local_54;
      piVar12[9] = 2;
      piVar12[10] = param_7;
      piVar12[8] = 0x3b;
      piVar12[7] = 0;
      piVar12[6] = param_9 + 4;
      break;
    case '\x11':
      piVar12[2] = (int)"%H:%M:%S";
      pcVar9 = "%H:%M";
      piVar12[3] = (int)&iStack_4c;
      goto code_r0x00275f94;
    case '\x12':
      piVar12[0xb] = (int)&local_54;
      piVar12[9] = 2;
      piVar12[10] = param_7;
      piVar12[8] = 0x3d;
      piVar12[7] = 0;
      piVar12[6] = param_9;
      break;
    case '\x13':
      piVar12[2] = (int)&DAT_002bf15b;
      pcVar9 = "%H:%M:%S";
      piVar12[3] = (int)&iStack_4c;
code_r0x00275f94:
      piVar12[1] = (int)pcVar9;
      *piVar12 = (int)piVar6;
      piVar12[-1] = (int)&UNK_00275fa3;
      func_0x0026cff0();
      piVar12[9] = (int)&iStack_4c;
code_r0x00275a00:
      piVar12[7] = (int)&local_54;
      piVar12[8] = param_9;
      piVar12[5] = param_6;
      piVar12[4] = (int)param_5;
      piVar12[6] = param_7;
      *piVar12 = (int)&piStack_64;
      piVar12[3] = param_4;
      piVar12[2] = (int)param_3;
      piVar12[1] = param_2;
      piVar12[-1] = (int)&UNK_00275a40;
      FUN_00275730();
      goto code_r0x00275a40;
    case '\x17':
      iVar10 = *(int *)(*(int *)(iVar5 + 8) + 0x10);
      goto code_r0x002759fc;
    case '\x19':
      *piVar12 = (int)&param_3;
      piVar12[-1] = (int)&UNK_00275db3;
      uVar15 = FUN_00274ac0();
      if ((*(byte *)(piVar6[6] + (uVar15 & 0xff)) & 1) == 0) goto LAB_002758b2;
      *piVar12 = (int)&piStack_64;
      piVar12[10] = (int)&local_54;
      piVar12[5] = param_6;
      piVar12[9] = param_7;
      piVar12[8] = 0xe;
      piVar12[3] = param_4;
      piVar12[7] = (int)&PTR_DAT_00344260;
      piVar12[6] = (int)&iStack_4c;
      piVar12[4] = (int)param_5;
      piVar12[2] = (int)param_3;
      piVar12[1] = param_2;
      piVar12[-1] = (int)&UNK_00275e26;
      FUN_00274be0();
      piVar12[-1] = (int)&param_3;
      param_3 = piStack_64;
      *piVar12 = (int)&param_5;
      param_4 = uStack_60;
      piVar12[-2] = (int)&UNK_00275e44;
      cVar2 = FUN_00274b20();
      piVar8 = piVar12 + -1;
      if (((cVar2 == '\0') && (piVar8 = piVar12 + -1, local_54 == 0)) &&
         (piVar8 = piVar12 + -1, iStack_4c == 0)) {
        piVar12[-1] = (int)&param_3;
        piVar12[-2] = (int)&UNK_00275e6a;
        cVar2 = FUN_00274ac0();
        if ((char)piVar6[7] == '\0') {
          piVar12[-2] = (int)&UNK_00276367;
          cVar4 = FUN_0026ca30();
        }
        else {
          cVar4 = *(char *)((int)piVar6 + 0x4a);
        }
        piVar8 = piVar12 + -1;
        if (cVar2 != cVar4) {
          piVar12[-1] = (int)&param_3;
          piVar12[-2] = (int)&UNK_00275e8b;
          cVar2 = FUN_00274ac0();
          if ((char)piVar6[7] == '\0') {
            piVar12[-2] = (int)&UNK_00276379;
            cVar4 = FUN_0026ca30();
          }
          else {
            cVar4 = (char)piVar6[0x12];
          }
          if (cVar2 != cVar4) goto LAB_002758b6;
        }
        local_70 = &piStack_64;
        piVar12[9] = param_7;
        piVar12[4] = param_6;
        piVar12[5] = (int)&iStack_4c;
        *piVar12 = param_2;
        piVar12[3] = (int)param_5;
        piVar12[10] = (int)&local_54;
        piVar12[2] = param_4;
        piVar12[-1] = (int)local_70;
        piVar12[8] = 2;
        piVar12[7] = 0x17;
        piVar12[6] = 0;
        piVar12[1] = (int)param_3;
        piVar12[-2] = (int)&UNK_00275f03;
        FUN_0026f6b0();
        piVar8 = piVar12 + -2;
        piVar12[9] = (int)&local_54;
        param_3 = piStack_64;
        param_4 = uStack_60;
        piVar12[4] = (int)&iStack_4c;
        piVar12[3] = param_6;
        piVar12[2] = (int)param_5;
        piVar12[7] = 2;
        *piVar12 = (int)piStack_64;
        piVar12[6] = 0x3b;
        piVar12[5] = 0;
        piVar12[8] = param_7;
        piVar12[1] = uStack_60;
        piVar12[-1] = param_2;
        goto code_r0x00275bc5;
      }
      goto LAB_002758b6;
    case ' ':
      iVar10 = *(int *)(iVar5 + 8);
      iStack_4c = *(int *)(iVar10 + 0x48);
      uStack_48 = *(undefined4 *)(iVar10 + 0x4c);
      uStack_44 = *(undefined4 *)(iVar10 + 0x50);
      uStack_40 = *(undefined4 *)(*(int *)(iVar5 + 8) + 0x54);
      uStack_3c = *(undefined4 *)(*(int *)(iVar5 + 8) + 0x58);
      uStack_38 = *(undefined4 *)(*(int *)(iVar5 + 8) + 0x5c);
      uStack_34 = *(undefined4 *)(*(int *)(iVar5 + 8) + 0x60);
code_r0x00275d79:
      piVar12[10] = (int)&local_54;
      piVar12[9] = param_7;
      piVar12[8] = 7;
      piVar12[7] = (int)&iStack_4c;
      iVar10 = param_9 + 0x18;
code_r0x00275d0b:
      piVar12[6] = iVar10;
      piVar12[5] = param_6;
      piVar12[4] = (int)param_5;
      *piVar12 = (int)&piStack_64;
      piVar12[1] = param_2;
      piVar12[3] = param_4;
      piVar12[2] = (int)param_3;
      piVar12[-1] = (int)&UNK_00275d3a;
      FUN_00274be0();
      goto code_r0x00275a40;
    case '!':
    case '\'':
      iVar10 = *(int *)(iVar5 + 8);
      iStack_4c = *(int *)(iVar10 + 0x94);
      uStack_48 = *(undefined4 *)(iVar10 + 0x98);
      uStack_44 = *(undefined4 *)(iVar10 + 0x9c);
      uStack_40 = *(undefined4 *)(*(int *)(iVar5 + 8) + 0xa0);
      uStack_3c = *(undefined4 *)(*(int *)(iVar5 + 8) + 0xa4);
      uStack_38 = *(undefined4 *)(*(int *)(iVar5 + 8) + 0xa8);
      uStack_34 = *(undefined4 *)(*(int *)(iVar5 + 8) + 0xac);
      uStack_30 = *(undefined4 *)(*(int *)(iVar5 + 8) + 0xb0);
      uStack_2c = *(undefined4 *)(*(int *)(iVar5 + 8) + 0xb4);
      uStack_28 = *(undefined4 *)(*(int *)(iVar5 + 8) + 0xb8);
      uStack_24 = *(undefined4 *)(*(int *)(iVar5 + 8) + 0xbc);
      uStack_20 = *(undefined4 *)(*(int *)(iVar5 + 8) + 0xc0);
code_r0x00275ce2:
      piVar12[10] = (int)&local_54;
      piVar12[9] = param_7;
      piVar12[8] = 0xc;
      piVar12[7] = (int)&iStack_4c;
      iVar10 = param_9 + 0x10;
      goto code_r0x00275d0b;
    case '\"':
      iVar10 = *(int *)(*(int *)(iVar5 + 8) + 0x18);
      goto code_r0x002759fc;
    case '#':
      piVar12[0xb] = (int)&local_54;
      piVar12[9] = 2;
      piVar12[10] = param_7;
      piVar12[8] = 0x1f;
      piVar12[7] = 1;
      piVar12[6] = param_9 + 0xc;
      break;
    case '$':
      *piVar12 = (int)&param_3;
      piVar12[-1] = (int)&UNK_00275b53;
      uVar15 = FUN_00274ac0();
      if ((*(byte *)(piVar6[6] + (uVar15 & 0xff)) & 8) == 0) {
        piVar12[0xb] = (int)&local_54;
        piVar12[9] = 2;
        piVar12[10] = param_7;
        piVar12[8] = 0x1f;
        piVar12[7] = 10;
        piVar12[6] = param_9 + 0xc;
        break;
      }
      *piVar12 = (int)&param_3;
      piVar12[-1] = (int)&UNK_00275b6e;
      piVar8 = (int *)FUN_00273910();
      piVar12[0xb] = (int)&local_54;
      piVar12[9] = 1;
      piVar12[10] = param_7;
      piVar12[8] = 9;
      piVar12[7] = 1;
      piVar12[6] = param_9 + 0xc;
      piVar12[4] = (int)param_5;
      piVar12[5] = param_6;
      iVar10 = piVar8[1];
      piVar12[2] = *piVar8;
      piVar12[3] = iVar10;
      piVar12[1] = param_2;
      piVar8 = piVar12;
code_r0x00275bc5:
      *piVar8 = (int)&piStack_64;
      piVar12 = piVar8;
      goto code_r0x00275c36;
    case ',':
      piVar12[0xb] = (int)&local_54;
      piVar12[6] = (int)&local_50;
      piVar12[10] = param_7;
      piVar12[5] = param_6;
      piVar12[4] = (int)param_5;
      *piVar12 = (int)&piStack_64;
      piVar12[9] = 2;
      piVar12[1] = param_2;
      piVar12[8] = 0xc;
      piVar12[7] = 1;
      piVar12[3] = param_4;
      piVar12[2] = (int)param_3;
      piVar12[-1] = (int)&UNK_00275b1b;
      FUN_0026f6b0();
      param_3 = piStack_64;
      param_4 = uStack_60;
      piVar8 = piVar12 + -1;
      if (local_54 == 0) {
        *(int *)(param_9 + 0x10) = local_50 + -1;
        piVar8 = piVar12 + -1;
      }
      goto LAB_002758b6;
    case '-':
      *piVar12 = (int)&param_3;
      piVar12[-1] = (int)&UNK_00275a9b;
      bVar3 = FUN_00274ac0();
      cVar2 = *(char *)((int)piVar6 + bVar3 + 0x11d);
      if (cVar2 == '\0') {
        iVar10 = *piVar6;
        *piVar12 = (int)piVar6;
        piVar12[2] = 0;
        piVar12[1] = (int)(char)bVar3;
        pcVar1 = *(code **)(iVar10 + 0x20);
        piVar12[-1] = (int)&UNK_00276275;
        cVar2 = (*pcVar1)();
        if (cVar2 == '\0') goto LAB_002758b2;
        *(char *)((int)piVar6 + bVar3 + 0x11d) = cVar2;
      }
      if (cVar2 != '\n') goto LAB_002758b2;
code_r0x00275a82:
      *piVar12 = (int)&param_3;
      piVar12[-1] = (int)&UNK_00275a8a;
      FUN_00273910();
      goto LAB_002758b6;
    case '3':
      *piVar12 = (int)&param_3;
      piVar12[-1] = (int)&UNK_00275a63;
      bVar3 = FUN_00274ac0();
      cVar2 = *(char *)((int)piVar6 + bVar3 + 0x11d);
      if (cVar2 == '\0') {
        iVar10 = *piVar6;
        *piVar12 = (int)piVar6;
        piVar12[2] = 0;
        piVar12[1] = (int)(char)bVar3;
        pcVar1 = *(code **)(iVar10 + 0x20);
        piVar12[-1] = (int)&UNK_002762ae;
        cVar2 = (*pcVar1)();
        if (cVar2 == '\0') goto LAB_002758b2;
        *(char *)((int)piVar6 + bVar3 + 0x11d) = cVar2;
      }
      if (cVar2 == '\t') goto code_r0x00275a82;
      goto LAB_002758b2;
    case '7':
      iVar10 = *(int *)(*(int *)(iVar5 + 8) + 8);
code_r0x002759fc:
      piVar12[9] = iVar10;
      goto code_r0x00275a00;
    }
    piVar12[4] = (int)param_5;
    piVar12[5] = param_6;
    *piVar12 = (int)&piStack_64;
    piVar12[1] = param_2;
    piVar12[2] = (int)param_3;
    piVar12[3] = param_4;
code_r0x00275c36:
    *(undefined **)((int)piVar12 + -4) = &UNK_00275c3b;
    FUN_0026f6b0();
code_r0x00275a40:
    param_3 = piStack_64;
    param_4 = uStack_60;
    piVar8 = (int *)((int)piVar12 + -4);
LAB_002758b6:
    uVar14 = uVar14 + 1;
    piVar12 = piVar8;
  } while( true );
}



/* 0x002665a0 FUN_002765a0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 *
FUN_002765a0(undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
            uint param_6,int param_7,uint *param_8,undefined4 param_9)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  char cVar11;
  int iVar12;
  bool bVar13;
  bool bVar14;
  int iVar15;
  bool bVar16;
  uint local_58;
  int local_54;
  int local_50;
  uint local_38;
  int local_34;
  undefined1 local_2a;
  undefined1 local_29;
  undefined1 *local_28;
  char *local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x2765a9;
  iVar5 = param_7 + 0x6c;
  iVar4 = FUN_0026f3c0(iVar5);
  iVar5 = FUN_002737e0(&local_2a,iVar5);
  bVar16 = false;
  if (*(int *)(iVar5 + 0x20) != 0) {
    bVar16 = *(int *)(iVar5 + 0x28) != 0;
  }
  local_28 = &DAT_0034a944;
  if (*(char *)(iVar5 + 0x10) != '\0') {
                    /* try { // try from 00276620 to 00276624 has its CatchHandler @ 00277244 */
    FUN_002a4a50(&local_28,0x20);
  }
  local_24 = &DAT_0034a944;
                    /* try { // try from 00276645 to 002771f1 has its CatchHandler @ 00277210 */
  FUN_002a4a50(&local_24,0x20);
  iVar12 = 0;
  local_50 = 0;
  bVar2 = false;
  local_34 = 0;
  local_20 = *(undefined4 *)(iVar5 + 0x34);
  local_38 = 0;
  bVar1 = false;
LAB_00276690:
  if (4 < *(byte *)((int)&local_20 + local_50)) {
LAB_00276c03:
    bVar14 = true;
    goto LAB_0027676b;
  }
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(*(undefined1 *)((int)&local_20 + local_50)) {
  case 0:
code_r0x00276700:
    bVar14 = true;
    bVar13 = true;
    goto joined_r0x002769c7;
  case 1:
    cVar3 = FUN_00274b20(&param_3,&param_5);
    if ((cVar3 == '\0') &&
       (uVar8 = FUN_00274ac0(&param_3),
       (*(byte *)(*(int *)(iVar4 + 0x18) + (uVar8 & 0xff)) & 8) != 0)) {
      FUN_00273910(&param_3);
      goto code_r0x00276700;
    }
    bVar14 = false;
    bVar13 = false;
joined_r0x002769c7:
    if (local_50 != 3) {
LAB_00276720:
      if (param_3 == (int *)0x0) goto LAB_00276f40;
      bVar13 = false;
      if (param_4 != 0xffffffff) goto LAB_00276738;
      if ((byte *)param_3[2] < (byte *)param_3[3]) {
        uVar8 = (uint)*(byte *)param_3[2];
      }
      else {
        uVar8 = (**(code **)(*param_3 + 0x24))(param_3);
        if (uVar8 == 0xffffffff) {
          param_3 = (int *)0x0;
          bVar13 = true;
          goto LAB_00276738;
        }
      }
      bVar13 = false;
      param_4 = uVar8;
      if (param_5 != (int *)0x0) goto LAB_00276747;
LAB_00276cbf:
      bVar10 = true;
LAB_00276757:
      if (bVar13 != bVar10) {
        do {
          if (param_3 == (int *)0x0) {
            uVar8 = 0xff;
          }
          else if (param_4 == 0xffffffff) {
            if ((byte *)param_3[2] < (byte *)param_3[3]) {
              uVar9 = (uint)*(byte *)param_3[2];
            }
            else {
              uVar9 = (**(code **)(*param_3 + 0x24))(param_3);
              if (uVar9 == 0xffffffff) {
                param_3 = (int *)0x0;
                uVar8 = 0xff;
                goto LAB_00276c54;
              }
            }
            uVar8 = uVar9 & 0xff;
            param_4 = uVar9;
          }
          else {
            uVar8 = param_4 & 0xff;
          }
LAB_00276c54:
          if ((*(byte *)(*(int *)(iVar4 + 0x18) + uVar8) & 8) == 0) break;
          if (param_3 != (int *)0x0) {
            if ((uint)param_3[2] < (uint)param_3[3]) {
              param_3[2] = param_3[2] + 1;
            }
            else {
              (**(code **)(*param_3 + 0x28))(param_3);
            }
            param_4 = 0xffffffff;
            goto LAB_00276720;
          }
LAB_00276f40:
          bVar13 = true;
LAB_00276738:
          if (param_5 == (int *)0x0) goto LAB_00276cbf;
LAB_00276747:
          bVar10 = false;
          if (param_6 != 0xffffffff) goto LAB_00276757;
          if ((byte *)param_5[2] < (byte *)param_5[3]) {
            uVar8 = (uint)*(byte *)param_5[2];
          }
          else {
            uVar8 = (**(code **)(*param_5 + 0x24))(param_5);
            if (uVar8 == 0xffffffff) goto code_r0x002770d7;
          }
          param_6 = uVar8;
          if (!bVar13) break;
        } while( true );
      }
      goto LAB_00276761;
    }
LAB_002769cd:
    if ((bool)(1 < local_38 & bVar13)) {
      if (bVar1) {
        local_54 = *(int *)(iVar5 + 0x24);
      }
      else {
        local_54 = *(int *)(iVar5 + 0x1c);
      }
      for (local_58 = 1;
          (cVar3 = FUN_00274b20(&param_3,&param_5), cVar3 == '\0' && (local_58 < local_38));
          local_58 = local_58 + 1) {
        cVar3 = FUN_00274ac0(&param_3);
        if (*(char *)(local_54 + local_58) != cVar3) goto LAB_00276e5e;
        FUN_00273910(&param_3);
      }
      if (local_58 == local_38) goto LAB_00276a3c;
    }
    else if (bVar13) {
LAB_00276a3c:
      if ((1 < *(uint *)(local_24 + -0xc)) && (iVar4 = FUN_002a34a0(&local_24,0x30,0), iVar4 != 0))
      {
        if (iVar4 == -1) {
          iVar4 = *(int *)(local_24 + -0xc) + -1;
        }
        FUN_002a4010(&local_24,0,iVar4);
      }
      if (bVar1) {
        if (-1 < *(int *)(local_24 + -4)) {
          FUN_002a3da0(&local_24);
        }
        if (*local_24 != '0') {
          if (-1 < *(int *)(local_24 + -4)) {
            FUN_002a3da0(&local_24);
          }
          FUN_002a4130(&local_24,0,0,1,0x2d);
          local_24[-0xffffffff00000004] = -1;
          local_24[-0xffffffff00000003] = -1;
          local_24[-0xffffffff00000002] = -1;
          local_24[-0xffffffff00000001] = -1;
        }
      }
      if (*(int *)(local_28 + -0xc) != 0) {
        cVar3 = (char)iVar12;
        if (bVar2) {
          cVar3 = (char)local_34;
        }
        FUN_002a4fc0(&local_28,(int)cVar3);
        cVar3 = FUN_002a7a00(*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 0xc),&local_28);
        if (cVar3 == '\0') {
          *param_8 = *param_8 | 4;
        }
      }
      if ((!bVar2) || (*(int *)(iVar5 + 0x2c) == iVar12)) {
        FUN_002a2dd0(param_9,&local_24);
        goto LAB_00276e68;
      }
    }
LAB_00276e5e:
    *param_8 = *param_8 | 4;
LAB_00276e68:
    cVar3 = FUN_00274b20(&param_3,&param_5);
    if (cVar3 != '\0') {
      *param_8 = *param_8 | 2;
    }
    *param_1 = param_3;
    param_1[1] = param_4;
    FUN_002a3b60(local_24 + -0xc,&local_29);
    FUN_002a3b60(local_28 + -0xc,&local_29);
    return param_1;
  case 2:
    if ((((*(byte *)(param_7 + 0xd) & 2) != 0) || (1 < local_38)) || (local_50 == 0))
    goto code_r0x00276b90;
    if (local_50 == 1) {
      if ((bVar16) || ((char)local_20 == '\x03')) {
code_r0x00276b90:
        iVar15 = 0;
        iVar6 = *(int *)(iVar5 + 0x18);
        if (param_3 == (int *)0x0) goto code_r0x00276f33;
        iVar15 = 0;
code_r0x00276bc0:
        cVar3 = '\0';
        if (param_4 == 0xffffffff) {
          if ((byte *)param_3[2] < (byte *)param_3[3]) {
            uVar8 = (uint)*(byte *)param_3[2];
          }
          else {
            uVar8 = (**(code **)(*param_3 + 0x24))(param_3);
            if (uVar8 == 0xffffffff) {
              param_3 = (int *)0x0;
              cVar3 = '\x01';
              goto joined_r0x00276d31;
            }
          }
          cVar3 = '\0';
          param_4 = uVar8;
        }
joined_r0x00276d31:
        do {
          if (param_5 != (int *)0x0) {
            cVar11 = '\0';
            if (param_6 == 0xffffffff) {
              if ((byte *)param_5[2] < (byte *)param_5[3]) {
                uVar8 = (uint)*(byte *)param_5[2];
              }
              else {
                uVar8 = (**(code **)(*param_5 + 0x24))(param_5);
                if (uVar8 == 0xffffffff) {
                  param_5 = (int *)0x0;
                  cVar11 = '\x01';
                  goto code_r0x00276bef;
                }
              }
              cVar11 = '\0';
              param_6 = uVar8;
            }
code_r0x00276bef:
            if (cVar3 != cVar11) goto code_r0x00276bf9;
code_r0x00276d50:
            if (iVar15 == iVar6) goto LAB_00276c03;
code_r0x00276e2c:
            if ((iVar15 != 0) || ((*(byte *)(param_7 + 0xd) & 2) != 0)) goto LAB_00276e5e;
            goto LAB_00276c03;
          }
          if (cVar3 == '\x01') goto code_r0x00276d50;
code_r0x00276bf9:
          if (iVar15 == iVar6) goto LAB_00276c03;
          cVar3 = FUN_00274ac0(&param_3);
          if (*(char *)(*(int *)(iVar5 + 0x14) + iVar15) != cVar3) goto code_r0x00276e2c;
          if (param_3 != (int *)0x0) {
            if ((uint)param_3[2] < (uint)param_3[3]) {
              param_3[2] = param_3[2] + 1;
            }
            else {
              (**(code **)(*param_3 + 0x28))(param_3);
            }
            param_4 = 0xffffffff;
          }
          iVar15 = iVar15 + 1;
          if (param_3 != (int *)0x0) goto code_r0x00276bc0;
code_r0x00276f33:
          cVar3 = '\x01';
        } while( true );
      }
      iVar6 = 2;
      if (local_20._2_1_ == '\x01') goto code_r0x00276b90;
    }
    else {
      bVar14 = true;
      if (local_50 != 2) break;
      if ((local_20._3_1_ == '\x04') || ((bVar16 && (local_20._3_1_ == '\x03'))))
      goto code_r0x00276b90;
      iVar6 = 3;
    }
    goto code_r0x0027677b;
  case 3:
    if (*(int *)(iVar5 + 0x20) != 0) {
      cVar3 = FUN_00274b20(&param_3,&param_5);
      if ((cVar3 == '\0') && (cVar3 = FUN_00274ac0(&param_3), **(char **)(iVar5 + 0x1c) == cVar3)) {
        local_38 = *(uint *)(iVar5 + 0x20);
        FUN_00273910(&param_3);
        goto LAB_00276c03;
      }
    }
    if (*(int *)(iVar5 + 0x28) == 0) {
code_r0x0027691e:
      if ((*(int *)(iVar5 + 0x20) == 0) || (*(int *)(iVar5 + 0x28) != 0)) {
        bVar14 = (bool)(bVar16 ^ 1);
        goto LAB_00276761;
      }
    }
    else {
      cVar3 = FUN_00274b20(&param_3,&param_5);
      if ((cVar3 != '\0') || (cVar3 = FUN_00274ac0(&param_3), **(char **)(iVar5 + 0x24) != cVar3))
      goto code_r0x0027691e;
      local_38 = *(uint *)(iVar5 + 0x28);
      FUN_00273910(&param_3);
    }
    bVar1 = true;
    bVar14 = true;
    break;
  case 4:
code_r0x00276889:
    if (param_3 == (int *)0x0) goto code_r0x00276de3;
    bVar14 = false;
    if (param_4 != 0xffffffff) goto code_r0x00276798;
    if ((byte *)param_3[2] < (byte *)param_3[3]) {
      uVar8 = (uint)*(byte *)param_3[2];
    }
    else {
      uVar8 = (**(code **)(*param_3 + 0x24))(param_3);
      if (uVar8 == 0xffffffff) {
        param_3 = (int *)0x0;
        bVar14 = true;
        goto code_r0x00276798;
      }
    }
    bVar14 = false;
    param_4 = uVar8;
    bVar13 = false;
    if (param_5 != (int *)0x0) goto code_r0x002767a7;
code_r0x002768c8:
    if (!bVar13) {
      do {
        if (param_3 == (int *)0x0) {
          iVar6 = -1;
          cVar3 = -1;
        }
        else {
          if (param_4 == 0xffffffff) {
            if ((byte *)param_3[2] < (byte *)param_3[3]) {
              uVar8 = (uint)*(byte *)param_3[2];
            }
            else {
              uVar8 = (**(code **)(*param_3 + 0x24))(param_3);
              if (uVar8 == 0xffffffff) {
                param_3 = (int *)0x0;
                iVar6 = -1;
                cVar3 = -1;
                goto code_r0x002767e5;
              }
            }
            param_4 = uVar8;
          }
          cVar3 = (char)param_4;
          iVar6 = (int)cVar3;
        }
code_r0x002767e5:
        pvVar7 = memchr((void *)(iVar5 + 0x39),iVar6,10);
        if (pvVar7 == (void *)0x0) {
          if ((*(char *)(iVar5 + 0x11) != cVar3) || (bVar2)) {
            if ((*(char *)(iVar5 + 0x10) == '\0') || ((*(char *)(iVar5 + 0x12) != cVar3 || (bVar2)))
               ) break;
            if (iVar12 == 0) {
              bVar14 = false;
              goto code_r0x002768e5;
            }
            FUN_002a4fc0(&local_28,(int)(char)iVar12);
            iVar6 = 0;
          }
          else {
            if (*(int *)(iVar5 + 0x2c) < 1) break;
            bVar2 = true;
            iVar6 = 0;
            local_34 = iVar12;
          }
        }
        else {
          cVar3 = PTR_DAT_00344200[(int)pvVar7 - (iVar5 + 0x38)];
          iVar6 = *(int *)(local_24 + -0xc);
          uVar8 = iVar6 + 1;
          if ((*(uint *)(local_24 + -8) < uVar8) || (0 < *(int *)(local_24 + -4))) {
            FUN_002a4a50(&local_24,uVar8);
            iVar6 = *(int *)(local_24 + -0xc);
          }
          local_24[iVar6] = cVar3;
          if (local_24 != &DAT_0034a944) {
            local_24[-0xffffffff00000004] = '\0';
            local_24[-0xffffffff00000003] = '\0';
            local_24[-0xffffffff00000002] = '\0';
            local_24[-0xffffffff00000001] = '\0';
            *(uint *)(local_24 + -0xc) = uVar8;
            local_24[uVar8] = '\0';
          }
          iVar6 = iVar12 + 1;
        }
        iVar12 = iVar6;
        if (param_3 != (int *)0x0) {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 1;
          }
          else {
            (**(code **)(*param_3 + 0x28))(param_3);
          }
          param_4 = 0xffffffff;
          goto code_r0x00276889;
        }
code_r0x00276de3:
        bVar14 = true;
code_r0x00276798:
        bVar13 = bVar14;
        if (param_5 == (int *)0x0) goto code_r0x002768c8;
code_r0x002767a7:
        bVar13 = false;
        if (param_6 == 0xffffffff) {
          if ((byte *)param_5[2] < (byte *)param_5[3]) {
            uVar8 = (uint)*(byte *)param_5[2];
          }
          else {
            uVar8 = (**(code **)(*param_5 + 0x24))(param_5);
            if (uVar8 == 0xffffffff) {
              param_5 = (int *)0x0;
              bVar13 = true;
              goto code_r0x002767b7;
            }
          }
          bVar13 = false;
          param_6 = uVar8;
        }
code_r0x002767b7:
        if (bVar13 == bVar14) break;
      } while( true );
    }
    bVar14 = true;
code_r0x002768e5:
    if (*(int *)(local_24 + -0xc) == 0) goto LAB_00276e5e;
LAB_00276761:
    bVar13 = bVar14;
    if (!bVar14) goto LAB_002769cd;
    break;
  case 5:
    goto code_r0x002773e0;
  case 6:
    goto code_r0x00277398;
  case 7:
    goto code_r0x00277630;
  case 8:
    goto code_r0x002775e0;
  case 9:
    goto code_r0x00277468;
  }
LAB_0027676b:
  iVar6 = local_50 + 1;
  bVar13 = bVar14;
  if (3 < iVar6) goto LAB_002769cd;
code_r0x0027677b:
  local_50 = iVar6;
  goto LAB_00276690;
code_r0x00277db7:
  param_5 = (int *)0x0;
  bVar10 = true;
  goto LAB_00277437;
LAB_00277441:
  if (bVar14) {
LAB_0027744b:
    iVar6 = local_50 + 1;
    if (iVar6 < 4) {
      while( true ) {
        local_50 = iVar6;
        if (4 < *(byte *)((int)&local_20 + iVar6)) goto LAB_002778e3;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
        switch(*(undefined1 *)((int)&local_20 + iVar6)) {
        case 0:
          goto code_r0x002773e0;
        case 1:
          goto code_r0x00277398;
        case 3:
          goto code_r0x002775e0;
        case 4:
          goto code_r0x00277468;
        }
code_r0x00277630:
        if ((((*(byte *)(param_7 + 0xd) & 2) != 0) || (1 < local_38)) || (local_50 == 0)) break;
        if (local_50 == 1) {
          if ((bVar16) || ((char)local_20 == '\x03')) break;
          iVar6 = 2;
          if (local_20._2_1_ == '\x01') break;
        }
        else {
          bVar14 = true;
          if (local_50 != 2) goto LAB_0027744b;
          if ((local_20._3_1_ == '\x04') || ((bVar16 && (local_20._3_1_ == '\x03')))) break;
          iVar6 = 3;
        }
      }
      iVar15 = 0;
      iVar6 = *(int *)(iVar5 + 0x18);
      if (param_3 == (int *)0x0) goto code_r0x00277c13;
      iVar15 = 0;
code_r0x002778a0:
      cVar3 = '\0';
      if (param_4 == 0xffffffff) {
        if ((byte *)param_3[2] < (byte *)param_3[3]) {
          uVar8 = (uint)*(byte *)param_3[2];
        }
        else {
          uVar8 = (**(code **)(*param_3 + 0x24))(param_3);
          if (uVar8 == 0xffffffff) {
            param_3 = (int *)0x0;
            cVar3 = '\x01';
            goto joined_r0x00277a11;
          }
        }
        cVar3 = '\0';
        param_4 = uVar8;
      }
joined_r0x00277a11:
      do {
        if (param_5 != (int *)0x0) {
          cVar11 = '\0';
          if (param_6 == 0xffffffff) {
            if ((byte *)param_5[2] < (byte *)param_5[3]) {
              uVar8 = (uint)*(byte *)param_5[2];
            }
            else {
              uVar8 = (**(code **)(*param_5 + 0x24))(param_5);
              if (uVar8 == 0xffffffff) {
                param_5 = (int *)0x0;
                cVar11 = '\x01';
                goto code_r0x002778cf;
              }
            }
            cVar11 = '\0';
            param_6 = uVar8;
          }
code_r0x002778cf:
          if (cVar3 != cVar11) goto code_r0x002778d9;
code_r0x00277a30:
          if (iVar15 == iVar6) goto LAB_002778e3;
code_r0x00277b0c:
          if ((iVar15 != 0) || ((*(byte *)(param_7 + 0xd) & 2) != 0)) goto LAB_00277b3e;
          goto LAB_002778e3;
        }
        if (cVar3 == '\x01') goto code_r0x00277a30;
code_r0x002778d9:
        if (iVar15 == iVar6) goto LAB_002778e3;
        cVar3 = FUN_00274ac0(&param_3);
        if (*(char *)(*(int *)(iVar5 + 0x14) + iVar15) != cVar3) goto code_r0x00277b0c;
        if (param_3 != (int *)0x0) {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 1;
          }
          else {
            (**(code **)(*param_3 + 0x28))(param_3);
          }
          param_4 = 0xffffffff;
        }
        iVar15 = iVar15 + 1;
        if (param_3 != (int *)0x0) goto code_r0x002778a0;
code_r0x00277c13:
        cVar3 = '\x01';
      } while( true );
    }
  }
  goto LAB_002776ad;
code_r0x00277468:
code_r0x00277569:
  if (param_3 == (int *)0x0) goto code_r0x00277ac3;
  bVar14 = false;
  if (param_4 != 0xffffffff) goto code_r0x00277478;
  if ((byte *)param_3[2] < (byte *)param_3[3]) {
    uVar8 = (uint)*(byte *)param_3[2];
  }
  else {
    uVar8 = (**(code **)(*param_3 + 0x24))(param_3);
    if (uVar8 == 0xffffffff) {
      param_3 = (int *)0x0;
      bVar14 = true;
      goto code_r0x00277478;
    }
  }
  bVar14 = false;
  param_4 = uVar8;
  bVar13 = false;
  if (param_5 != (int *)0x0) goto code_r0x00277487;
code_r0x002775a8:
  if (!bVar13) {
    do {
      if (param_3 == (int *)0x0) {
        iVar6 = -1;
        cVar3 = -1;
      }
      else {
        if (param_4 == 0xffffffff) {
          if ((byte *)param_3[2] < (byte *)param_3[3]) {
            uVar8 = (uint)*(byte *)param_3[2];
          }
          else {
            uVar8 = (**(code **)(*param_3 + 0x24))(param_3);
            if (uVar8 == 0xffffffff) {
              param_3 = (int *)0x0;
              iVar6 = -1;
              cVar3 = -1;
              goto code_r0x002774c5;
            }
          }
          param_4 = uVar8;
        }
        cVar3 = (char)param_4;
        iVar6 = (int)cVar3;
      }
code_r0x002774c5:
      pvVar7 = memchr((void *)(iVar5 + 0x39),iVar6,10);
      if (pvVar7 == (void *)0x0) {
        if ((*(char *)(iVar5 + 0x11) != cVar3) || (bVar2)) {
          if ((*(char *)(iVar5 + 0x10) == '\0') || ((*(char *)(iVar5 + 0x12) != cVar3 || (bVar2))))
          break;
          if (iVar12 == 0) {
            bVar14 = false;
            goto code_r0x002775c5;
          }
          FUN_002a4fc0(&local_28,(int)(char)iVar12);
          iVar6 = 0;
        }
        else {
          if (*(int *)(iVar5 + 0x2c) < 1) break;
          bVar2 = true;
          iVar6 = 0;
          local_34 = iVar12;
        }
      }
      else {
        cVar3 = PTR_DAT_00344200[(int)pvVar7 - (iVar5 + 0x38)];
        iVar6 = *(int *)(local_24 + -0xc);
        uVar8 = iVar6 + 1;
        if ((*(uint *)(local_24 + -8) < uVar8) || (0 < *(int *)(local_24 + -4))) {
          FUN_002a4a50(&local_24,uVar8);
          iVar6 = *(int *)(local_24 + -0xc);
        }
        local_24[iVar6] = cVar3;
        if (local_24 != &DAT_0034a944) {
          local_24[-0xffffffff00000004] = '\0';
          local_24[-0xffffffff00000003] = '\0';
          local_24[-0xffffffff00000002] = '\0';
          local_24[-0xffffffff00000001] = '\0';
          *(uint *)(local_24 + -0xc) = uVar8;
          local_24[uVar8] = '\0';
        }
        iVar6 = iVar12 + 1;
      }
      iVar12 = iVar6;
      if (param_3 != (int *)0x0) {
        if ((uint)param_3[2] < (uint)param_3[3]) {
          param_3[2] = param_3[2] + 1;
        }
        else {
          (**(code **)(*param_3 + 0x28))(param_3);
        }
        param_4 = 0xffffffff;
        goto code_r0x00277569;
      }
code_r0x00277ac3:
      bVar14 = true;
code_r0x00277478:
      bVar13 = bVar14;
      if (param_5 == (int *)0x0) goto code_r0x002775a8;
code_r0x00277487:
      bVar13 = false;
      if (param_6 == 0xffffffff) {
        if ((byte *)param_5[2] < (byte *)param_5[3]) {
          uVar8 = (uint)*(byte *)param_5[2];
        }
        else {
          uVar8 = (**(code **)(*param_5 + 0x24))(param_5);
          if (uVar8 == 0xffffffff) {
            param_5 = (int *)0x0;
            bVar13 = true;
            goto code_r0x00277497;
          }
        }
        bVar13 = false;
        param_6 = uVar8;
      }
code_r0x00277497:
      if (bVar13 == bVar14) break;
    } while( true );
  }
  bVar14 = true;
code_r0x002775c5:
  if (*(int *)(local_24 + -0xc) == 0) goto LAB_00277b3e;
  goto LAB_00277441;
code_r0x002775e0:
  if (*(int *)(iVar5 + 0x20) != 0) {
    cVar3 = FUN_00274b20(&param_3,&param_5);
    if ((cVar3 == '\0') && (cVar3 = FUN_00274ac0(&param_3), **(char **)(iVar5 + 0x1c) == cVar3)) {
      local_38 = *(uint *)(iVar5 + 0x20);
      FUN_00273910(&param_3);
LAB_002778e3:
      bVar14 = true;
      goto LAB_0027744b;
    }
  }
  if (*(int *)(iVar5 + 0x28) != 0) {
    cVar3 = FUN_00274b20(&param_3,&param_5);
    if ((cVar3 == '\0') && (cVar3 = FUN_00274ac0(&param_3), **(char **)(iVar5 + 0x24) == cVar3)) {
      local_38 = *(uint *)(iVar5 + 0x28);
      FUN_00273910(&param_3);
      goto code_r0x0027761c;
    }
  }
  if ((*(int *)(iVar5 + 0x20) == 0) || (*(int *)(iVar5 + 0x28) != 0)) goto code_r0x00277c2a;
code_r0x0027761c:
  bVar1 = true;
  bVar14 = true;
  goto LAB_0027744b;
code_r0x00277c2a:
  bVar14 = (bool)(bVar16 ^ 1);
  goto LAB_00277441;
code_r0x00277398:
  cVar3 = FUN_00274b20(&param_3,&param_5);
  if ((cVar3 != '\0') ||
     (uVar8 = FUN_00274ac0(&param_3), (*(byte *)(*(int *)(iVar4 + 0x18) + (uVar8 & 0xff)) & 8) == 0)
     ) {
    bVar14 = false;
    bVar13 = false;
    if (local_50 == 3) goto LAB_002776ad;
    goto LAB_00277400;
  }
  FUN_00273910(&param_3);
  goto code_r0x002773e0;
code_r0x002770d7:
  param_5 = (int *)0x0;
  bVar10 = true;
  goto LAB_00276757;
code_r0x002773e0:
  bVar14 = true;
  bVar13 = true;
  if (local_50 != 3) {
LAB_00277400:
    bVar14 = bVar13;
    if (param_3 == (int *)0x0) goto LAB_00277c20;
    bVar13 = false;
    if (param_4 != 0xffffffff) goto LAB_00277418;
    if ((byte *)param_3[2] < (byte *)param_3[3]) {
      uVar8 = (uint)*(byte *)param_3[2];
    }
    else {
      uVar8 = (**(code **)(*param_3 + 0x24))(param_3);
      if (uVar8 == 0xffffffff) {
        param_3 = (int *)0x0;
        bVar13 = true;
        goto LAB_00277418;
      }
    }
    bVar13 = false;
    param_4 = uVar8;
    if (param_5 != (int *)0x0) goto LAB_00277427;
LAB_0027799f:
    bVar10 = true;
LAB_00277437:
    if (bVar13 != bVar10) {
      do {
        if (param_3 == (int *)0x0) {
          uVar8 = 0xff;
        }
        else if (param_4 == 0xffffffff) {
          if ((byte *)param_3[2] < (byte *)param_3[3]) {
            uVar9 = (uint)*(byte *)param_3[2];
          }
          else {
            uVar9 = (**(code **)(*param_3 + 0x24))(param_3);
            if (uVar9 == 0xffffffff) {
              param_3 = (int *)0x0;
              uVar8 = 0xff;
              goto LAB_00277934;
            }
          }
          uVar8 = uVar9 & 0xff;
          param_4 = uVar9;
        }
        else {
          uVar8 = param_4 & 0xff;
        }
LAB_00277934:
        if ((*(byte *)(*(int *)(iVar4 + 0x18) + uVar8) & 8) == 0) break;
        if (param_3 != (int *)0x0) {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 1;
          }
          else {
            (**(code **)(*param_3 + 0x28))(param_3);
          }
          param_4 = 0xffffffff;
          bVar13 = bVar14;
          goto LAB_00277400;
        }
LAB_00277c20:
        bVar13 = true;
LAB_00277418:
        if (param_5 == (int *)0x0) goto LAB_0027799f;
LAB_00277427:
        bVar10 = false;
        if (param_6 != 0xffffffff) goto LAB_00277437;
        if ((byte *)param_5[2] < (byte *)param_5[3]) {
          uVar8 = (uint)*(byte *)param_5[2];
        }
        else {
          uVar8 = (**(code **)(*param_5 + 0x24))(param_5);
          if (uVar8 == 0xffffffff) goto code_r0x00277db7;
        }
        param_6 = uVar8;
        if (!bVar13) break;
      } while( true );
    }
    goto LAB_00277441;
  }
LAB_002776ad:
  if ((bool)(1 < local_38 & bVar14)) {
    if (bVar1) {
      local_54 = *(int *)(iVar5 + 0x24);
    }
    else {
      local_54 = *(int *)(iVar5 + 0x1c);
    }
    for (local_58 = 1;
        (cVar3 = FUN_00274b20(&param_3,&param_5), cVar3 == '\0' && (local_58 < local_38));
        local_58 = local_58 + 1) {
      cVar3 = FUN_00274ac0(&param_3);
      if (*(char *)(local_54 + local_58) != cVar3) goto LAB_00277b3e;
      FUN_00273910(&param_3);
    }
    if (local_58 == local_38) goto LAB_0027771c;
  }
  else if (bVar14) {
LAB_0027771c:
    if ((1 < *(uint *)(local_24 + -0xc)) && (iVar4 = FUN_002a34a0(&local_24,0x30,0), iVar4 != 0)) {
      if (iVar4 == -1) {
        iVar4 = *(int *)(local_24 + -0xc) + -1;
      }
      FUN_002a4010(&local_24,0,iVar4);
    }
    if (bVar1) {
      if (-1 < *(int *)(local_24 + -4)) {
        FUN_002a3da0(&local_24);
      }
      if (*local_24 != '0') {
        if (-1 < *(int *)(local_24 + -4)) {
          FUN_002a3da0(&local_24);
        }
        FUN_002a4130(&local_24,0,0,1,0x2d);
        local_24[-0xffffffff00000004] = -1;
        local_24[-0xffffffff00000003] = -1;
        local_24[-0xffffffff00000002] = -1;
        local_24[-0xffffffff00000001] = -1;
      }
    }
    if (*(int *)(local_28 + -0xc) != 0) {
      cVar3 = (char)iVar12;
      if (bVar2) {
        cVar3 = (char)local_34;
      }
      FUN_002a4fc0(&local_28,(int)cVar3);
      cVar3 = FUN_002a7a00(*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 0xc),&local_28);
      if (cVar3 == '\0') {
        *param_8 = *param_8 | 4;
      }
    }
    if ((!bVar2) || (*(int *)(iVar5 + 0x2c) == iVar12)) {
      FUN_002a2dd0(param_9,&local_24);
      goto LAB_00277b48;
    }
  }
LAB_00277b3e:
  *param_8 = *param_8 | 4;
LAB_00277b48:
  cVar3 = FUN_00274b20(&param_3,&param_5);
  if (cVar3 != '\0') {
    *param_8 = *param_8 | 2;
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  FUN_002a3b60(local_24 + -0xc,&local_29);
  FUN_002a3b60(local_28 + -0xc,&local_29);
  return param_1;
}



/* 0x00267280 FUN_00277280 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 *
FUN_00277280(undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
            uint param_6,int param_7,uint *param_8,undefined4 param_9)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  char cVar11;
  int iVar12;
  bool bVar13;
  bool bVar14;
  int iVar15;
  bool bVar16;
  uint local_58;
  int local_54;
  int local_50;
  uint local_38;
  int local_34;
  undefined1 local_2a;
  undefined1 local_29;
  undefined1 *local_28;
  char *local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x277289;
  iVar5 = param_7 + 0x6c;
  iVar4 = FUN_0026f3c0(iVar5);
  iVar5 = FUN_00273950(&local_2a,iVar5);
  bVar16 = false;
  if (*(int *)(iVar5 + 0x20) != 0) {
    bVar16 = *(int *)(iVar5 + 0x28) != 0;
  }
  local_28 = &DAT_0034a944;
  if (*(char *)(iVar5 + 0x10) != '\0') {
                    /* try { // try from 00277300 to 00277304 has its CatchHandler @ 00277f24 */
    FUN_002a4a50(&local_28,0x20);
  }
  local_24 = &DAT_0034a944;
                    /* try { // try from 00277325 to 00277ed1 has its CatchHandler @ 00277ef0 */
  FUN_002a4a50(&local_24,0x20);
  iVar12 = 0;
  local_50 = 0;
  bVar2 = false;
  local_34 = 0;
  local_20 = *(undefined4 *)(iVar5 + 0x34);
  local_38 = 0;
  bVar1 = false;
LAB_00277370:
  if (4 < *(byte *)((int)&local_20 + local_50)) {
LAB_002778e3:
    bVar14 = true;
    goto LAB_0027744b;
  }
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(*(undefined1 *)((int)&local_20 + local_50)) {
  case 0:
code_r0x002773e0:
    bVar14 = true;
    bVar13 = true;
    goto joined_r0x002776a7;
  case 1:
    cVar3 = FUN_00274b20(&param_3,&param_5);
    if ((cVar3 == '\0') &&
       (uVar8 = FUN_00274ac0(&param_3),
       (*(byte *)(*(int *)(iVar4 + 0x18) + (uVar8 & 0xff)) & 8) != 0)) {
      FUN_00273910(&param_3);
      goto code_r0x002773e0;
    }
    bVar14 = false;
    bVar13 = false;
joined_r0x002776a7:
    if (local_50 != 3) {
LAB_00277400:
      if (param_3 == (int *)0x0) goto LAB_00277c20;
      bVar13 = false;
      if (param_4 != 0xffffffff) goto LAB_00277418;
      if ((byte *)param_3[2] < (byte *)param_3[3]) {
        uVar8 = (uint)*(byte *)param_3[2];
      }
      else {
        uVar8 = (**(code **)(*param_3 + 0x24))(param_3);
        if (uVar8 == 0xffffffff) {
          param_3 = (int *)0x0;
          bVar13 = true;
          goto LAB_00277418;
        }
      }
      bVar13 = false;
      param_4 = uVar8;
      if (param_5 != (int *)0x0) goto LAB_00277427;
LAB_0027799f:
      bVar10 = true;
LAB_00277437:
      if (bVar13 != bVar10) {
        do {
          if (param_3 == (int *)0x0) {
            uVar8 = 0xff;
          }
          else if (param_4 == 0xffffffff) {
            if ((byte *)param_3[2] < (byte *)param_3[3]) {
              uVar9 = (uint)*(byte *)param_3[2];
            }
            else {
              uVar9 = (**(code **)(*param_3 + 0x24))(param_3);
              if (uVar9 == 0xffffffff) {
                param_3 = (int *)0x0;
                uVar8 = 0xff;
                goto LAB_00277934;
              }
            }
            uVar8 = uVar9 & 0xff;
            param_4 = uVar9;
          }
          else {
            uVar8 = param_4 & 0xff;
          }
LAB_00277934:
          if ((*(byte *)(*(int *)(iVar4 + 0x18) + uVar8) & 8) == 0) break;
          if (param_3 != (int *)0x0) {
            if ((uint)param_3[2] < (uint)param_3[3]) {
              param_3[2] = param_3[2] + 1;
            }
            else {
              (**(code **)(*param_3 + 0x28))(param_3);
            }
            param_4 = 0xffffffff;
            goto LAB_00277400;
          }
LAB_00277c20:
          bVar13 = true;
LAB_00277418:
          if (param_5 == (int *)0x0) goto LAB_0027799f;
LAB_00277427:
          bVar10 = false;
          if (param_6 != 0xffffffff) goto LAB_00277437;
          if ((byte *)param_5[2] < (byte *)param_5[3]) {
            uVar8 = (uint)*(byte *)param_5[2];
          }
          else {
            uVar8 = (**(code **)(*param_5 + 0x24))(param_5);
            if (uVar8 == 0xffffffff) goto code_r0x00277db7;
          }
          param_6 = uVar8;
          if (!bVar13) break;
        } while( true );
      }
      goto LAB_00277441;
    }
LAB_002776ad:
    if ((bool)(1 < local_38 & bVar13)) {
      if (bVar1) {
        local_54 = *(int *)(iVar5 + 0x24);
      }
      else {
        local_54 = *(int *)(iVar5 + 0x1c);
      }
      for (local_58 = 1;
          (cVar3 = FUN_00274b20(&param_3,&param_5), cVar3 == '\0' && (local_58 < local_38));
          local_58 = local_58 + 1) {
        cVar3 = FUN_00274ac0(&param_3);
        if (*(char *)(local_54 + local_58) != cVar3) goto LAB_00277b3e;
        FUN_00273910(&param_3);
      }
      if (local_58 == local_38) goto LAB_0027771c;
    }
    else if (bVar13) {
LAB_0027771c:
      if ((1 < *(uint *)(local_24 + -0xc)) && (iVar4 = FUN_002a34a0(&local_24,0x30,0), iVar4 != 0))
      {
        if (iVar4 == -1) {
          iVar4 = *(int *)(local_24 + -0xc) + -1;
        }
        FUN_002a4010(&local_24,0,iVar4);
      }
      if (bVar1) {
        if (-1 < *(int *)(local_24 + -4)) {
          FUN_002a3da0(&local_24);
        }
        if (*local_24 != '0') {
          if (-1 < *(int *)(local_24 + -4)) {
            FUN_002a3da0(&local_24);
          }
          FUN_002a4130(&local_24,0,0,1,0x2d);
          local_24[-0xffffffff00000004] = -1;
          local_24[-0xffffffff00000003] = -1;
          local_24[-0xffffffff00000002] = -1;
          local_24[-0xffffffff00000001] = -1;
        }
      }
      if (*(int *)(local_28 + -0xc) != 0) {
        cVar3 = (char)iVar12;
        if (bVar2) {
          cVar3 = (char)local_34;
        }
        FUN_002a4fc0(&local_28,(int)cVar3);
        cVar3 = FUN_002a7a00(*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 0xc),&local_28);
        if (cVar3 == '\0') {
          *param_8 = *param_8 | 4;
        }
      }
      if ((!bVar2) || (*(int *)(iVar5 + 0x2c) == iVar12)) {
        FUN_002a2dd0(param_9,&local_24);
        goto LAB_00277b48;
      }
    }
LAB_00277b3e:
    *param_8 = *param_8 | 4;
LAB_00277b48:
    cVar3 = FUN_00274b20(&param_3,&param_5);
    if (cVar3 != '\0') {
      *param_8 = *param_8 | 2;
    }
    *param_1 = param_3;
    param_1[1] = param_4;
    FUN_002a3b60(local_24 + -0xc,&local_29);
    FUN_002a3b60(local_28 + -0xc,&local_29);
    return param_1;
  case 2:
    if ((((*(byte *)(param_7 + 0xd) & 2) != 0) || (1 < local_38)) || (local_50 == 0))
    goto code_r0x00277870;
    if (local_50 == 1) {
      if ((bVar16) || ((char)local_20 == '\x03')) {
code_r0x00277870:
        iVar15 = 0;
        iVar6 = *(int *)(iVar5 + 0x18);
        if (param_3 == (int *)0x0) goto code_r0x00277c13;
        iVar15 = 0;
code_r0x002778a0:
        cVar3 = '\0';
        if (param_4 == 0xffffffff) {
          if ((byte *)param_3[2] < (byte *)param_3[3]) {
            uVar8 = (uint)*(byte *)param_3[2];
          }
          else {
            uVar8 = (**(code **)(*param_3 + 0x24))(param_3);
            if (uVar8 == 0xffffffff) {
              param_3 = (int *)0x0;
              cVar3 = '\x01';
              goto joined_r0x00277a11;
            }
          }
          cVar3 = '\0';
          param_4 = uVar8;
        }
joined_r0x00277a11:
        do {
          if (param_5 != (int *)0x0) {
            cVar11 = '\0';
            if (param_6 == 0xffffffff) {
              if ((byte *)param_5[2] < (byte *)param_5[3]) {
                uVar8 = (uint)*(byte *)param_5[2];
              }
              else {
                uVar8 = (**(code **)(*param_5 + 0x24))(param_5);
                if (uVar8 == 0xffffffff) {
                  param_5 = (int *)0x0;
                  cVar11 = '\x01';
                  goto code_r0x002778cf;
                }
              }
              cVar11 = '\0';
              param_6 = uVar8;
            }
code_r0x002778cf:
            if (cVar3 != cVar11) goto code_r0x002778d9;
code_r0x00277a30:
            if (iVar15 == iVar6) goto LAB_002778e3;
code_r0x00277b0c:
            if ((iVar15 != 0) || ((*(byte *)(param_7 + 0xd) & 2) != 0)) goto LAB_00277b3e;
            goto LAB_002778e3;
          }
          if (cVar3 == '\x01') goto code_r0x00277a30;
code_r0x002778d9:
          if (iVar15 == iVar6) goto LAB_002778e3;
          cVar3 = FUN_00274ac0(&param_3);
          if (*(char *)(*(int *)(iVar5 + 0x14) + iVar15) != cVar3) goto code_r0x00277b0c;
          if (param_3 != (int *)0x0) {
            if ((uint)param_3[2] < (uint)param_3[3]) {
              param_3[2] = param_3[2] + 1;
            }
            else {
              (**(code **)(*param_3 + 0x28))(param_3);
            }
            param_4 = 0xffffffff;
          }
          iVar15 = iVar15 + 1;
          if (param_3 != (int *)0x0) goto code_r0x002778a0;
code_r0x00277c13:
          cVar3 = '\x01';
        } while( true );
      }
      iVar6 = 2;
      if (local_20._2_1_ == '\x01') goto code_r0x00277870;
    }
    else {
      bVar14 = true;
      if (local_50 != 2) break;
      if ((local_20._3_1_ == '\x04') || ((bVar16 && (local_20._3_1_ == '\x03'))))
      goto code_r0x00277870;
      iVar6 = 3;
    }
    goto code_r0x0027745b;
  case 3:
    if (*(int *)(iVar5 + 0x20) != 0) {
      cVar3 = FUN_00274b20(&param_3,&param_5);
      if ((cVar3 == '\0') && (cVar3 = FUN_00274ac0(&param_3), **(char **)(iVar5 + 0x1c) == cVar3)) {
        local_38 = *(uint *)(iVar5 + 0x20);
        FUN_00273910(&param_3);
        goto LAB_002778e3;
      }
    }
    if (*(int *)(iVar5 + 0x28) == 0) {
code_r0x002775fe:
      if ((*(int *)(iVar5 + 0x20) == 0) || (*(int *)(iVar5 + 0x28) != 0)) {
        bVar14 = (bool)(bVar16 ^ 1);
        goto LAB_00277441;
      }
    }
    else {
      cVar3 = FUN_00274b20(&param_3,&param_5);
      if ((cVar3 != '\0') || (cVar3 = FUN_00274ac0(&param_3), **(char **)(iVar5 + 0x24) != cVar3))
      goto code_r0x002775fe;
      local_38 = *(uint *)(iVar5 + 0x28);
      FUN_00273910(&param_3);
    }
    bVar1 = true;
    bVar14 = true;
    break;
  case 4:
code_r0x00277569:
    if (param_3 == (int *)0x0) goto code_r0x00277ac3;
    bVar14 = false;
    if (param_4 != 0xffffffff) goto code_r0x00277478;
    if ((byte *)param_3[2] < (byte *)param_3[3]) {
      uVar8 = (uint)*(byte *)param_3[2];
    }
    else {
      uVar8 = (**(code **)(*param_3 + 0x24))(param_3);
      if (uVar8 == 0xffffffff) {
        param_3 = (int *)0x0;
        bVar14 = true;
        goto code_r0x00277478;
      }
    }
    bVar14 = false;
    param_4 = uVar8;
    bVar13 = false;
    if (param_5 != (int *)0x0) goto code_r0x00277487;
code_r0x002775a8:
    if (!bVar13) {
      do {
        if (param_3 == (int *)0x0) {
          iVar6 = -1;
          cVar3 = -1;
        }
        else {
          if (param_4 == 0xffffffff) {
            if ((byte *)param_3[2] < (byte *)param_3[3]) {
              uVar8 = (uint)*(byte *)param_3[2];
            }
            else {
              uVar8 = (**(code **)(*param_3 + 0x24))(param_3);
              if (uVar8 == 0xffffffff) {
                param_3 = (int *)0x0;
                iVar6 = -1;
                cVar3 = -1;
                goto code_r0x002774c5;
              }
            }
            param_4 = uVar8;
          }
          cVar3 = (char)param_4;
          iVar6 = (int)cVar3;
        }
code_r0x002774c5:
        pvVar7 = memchr((void *)(iVar5 + 0x39),iVar6,10);
        if (pvVar7 == (void *)0x0) {
          if ((*(char *)(iVar5 + 0x11) != cVar3) || (bVar2)) {
            if ((*(char *)(iVar5 + 0x10) == '\0') || ((*(char *)(iVar5 + 0x12) != cVar3 || (bVar2)))
               ) break;
            if (iVar12 == 0) {
              bVar14 = false;
              goto code_r0x002775c5;
            }
            FUN_002a4fc0(&local_28,(int)(char)iVar12);
            iVar6 = 0;
          }
          else {
            if (*(int *)(iVar5 + 0x2c) < 1) break;
            bVar2 = true;
            iVar6 = 0;
            local_34 = iVar12;
          }
        }
        else {
          cVar3 = PTR_DAT_00344200[(int)pvVar7 - (iVar5 + 0x38)];
          iVar6 = *(int *)(local_24 + -0xc);
          uVar8 = iVar6 + 1;
          if ((*(uint *)(local_24 + -8) < uVar8) || (0 < *(int *)(local_24 + -4))) {
            FUN_002a4a50(&local_24,uVar8);
            iVar6 = *(int *)(local_24 + -0xc);
          }
          local_24[iVar6] = cVar3;
          if (local_24 != &DAT_0034a944) {
            local_24[-0xffffffff00000004] = '\0';
            local_24[-0xffffffff00000003] = '\0';
            local_24[-0xffffffff00000002] = '\0';
            local_24[-0xffffffff00000001] = '\0';
            *(uint *)(local_24 + -0xc) = uVar8;
            local_24[uVar8] = '\0';
          }
          iVar6 = iVar12 + 1;
        }
        iVar12 = iVar6;
        if (param_3 != (int *)0x0) {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 1;
          }
          else {
            (**(code **)(*param_3 + 0x28))(param_3);
          }
          param_4 = 0xffffffff;
          goto code_r0x00277569;
        }
code_r0x00277ac3:
        bVar14 = true;
code_r0x00277478:
        bVar13 = bVar14;
        if (param_5 == (int *)0x0) goto code_r0x002775a8;
code_r0x00277487:
        bVar13 = false;
        if (param_6 == 0xffffffff) {
          if ((byte *)param_5[2] < (byte *)param_5[3]) {
            uVar8 = (uint)*(byte *)param_5[2];
          }
          else {
            uVar8 = (**(code **)(*param_5 + 0x24))(param_5);
            if (uVar8 == 0xffffffff) {
              param_5 = (int *)0x0;
              bVar13 = true;
              goto code_r0x00277497;
            }
          }
          bVar13 = false;
          param_6 = uVar8;
        }
code_r0x00277497:
        if (bVar13 == bVar14) break;
      } while( true );
    }
    bVar14 = true;
code_r0x002775c5:
    if (*(int *)(local_24 + -0xc) == 0) goto LAB_00277b3e;
LAB_00277441:
    bVar13 = bVar14;
    if (!bVar14) goto LAB_002776ad;
  }
LAB_0027744b:
  iVar6 = local_50 + 1;
  bVar13 = bVar14;
  if (3 < iVar6) goto LAB_002776ad;
code_r0x0027745b:
  local_50 = iVar6;
  goto LAB_00277370;
code_r0x00277db7:
  param_5 = (int *)0x0;
  bVar10 = true;
  goto LAB_00277437;
}



/* 0x00268260 FUN_00278260 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 *
FUN_00278260(undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
            uint param_6,int param_7,undefined4 *param_8,int *param_9)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  void *pvVar10;
  undefined1 *puVar11;
  bool bVar12;
  int local_48;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 *local_20 [3];
  undefined4 uStack_14;
  
  cVar5 = '\0';
  uStack_14 = 0x27826b;
  iVar7 = FUN_00273a80(&local_22,param_7 + 0x6c);
  cVar4 = FUN_00274b20(&param_3,&param_5);
  if (cVar4 == '\0') {
    cVar5 = FUN_00274ac0(&param_3);
    bVar12 = *(char *)(iVar7 + 0x4b) != cVar5;
    if ((bVar12) && (*(char *)(iVar7 + 0x4a) != cVar5)) {
      cVar4 = *(char *)(iVar7 + 0x10);
LAB_002788e1:
      local_48 = 0;
      bVar12 = false;
      do {
        bVar1 = false;
        if ((cVar4 != '\0') && (*(char *)(iVar7 + 0x25) == cVar5)) goto LAB_0027889d;
        if ((*(char *)(iVar7 + 0x24) == cVar5) || (cVar6 = *(char *)(iVar7 + 0x4e), cVar6 != cVar5))
        goto LAB_002782d0;
        if (!bVar12) {
          FUN_002a4fc0(param_9,0x30);
        }
        local_48 = local_48 + 1;
        if (param_3 == (int *)0x0) {
LAB_00278a5d:
          cVar5 = '\x01';
        }
        else {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 1;
          }
          else {
            (**(code **)(*param_3 + 0x28))(param_3);
            param_4 = 0xffffffff;
            if (param_3 == (int *)0x0) goto LAB_00278a5d;
          }
          param_4 = 0xffffffff;
          if ((byte *)param_3[2] < (byte *)param_3[3]) {
            uVar8 = (uint)*(byte *)param_3[2];
          }
          else {
            uVar8 = (**(code **)(*param_3 + 0x24))(param_3);
            if (uVar8 == 0xffffffff) {
              param_3 = (int *)0x0;
              goto LAB_00278a5d;
            }
          }
          cVar5 = '\0';
          param_4 = uVar8;
        }
        if (param_5 == (int *)0x0) {
          cVar4 = '\x01';
LAB_0027896f:
          if (cVar5 == cVar4) goto LAB_00278979;
        }
        else {
          cVar4 = '\0';
          if (param_6 != 0xffffffff) goto LAB_0027896f;
          if ((byte *)param_5[2] < (byte *)param_5[3]) {
            uVar8 = (uint)*(byte *)param_5[2];
          }
          else {
            uVar8 = (**(code **)(*param_5 + 0x24))(param_5);
            if (uVar8 == 0xffffffff) {
              param_5 = (int *)0x0;
              cVar4 = '\x01';
              goto LAB_0027896f;
            }
          }
          param_6 = uVar8;
          if (cVar5 == '\0') goto LAB_00278979;
        }
        bVar12 = true;
        cVar5 = FUN_00274ac0(&param_3);
        cVar4 = *(char *)(iVar7 + 0x10);
      } while( true );
    }
    cVar4 = *(char *)(iVar7 + 0x10);
    if ((cVar4 != '\0') && (*(char *)(iVar7 + 0x25) == cVar5)) {
      cVar4 = '\x01';
      goto LAB_002788e1;
    }
    if (*(char *)(iVar7 + 0x24) == cVar5) goto LAB_002788e1;
    FUN_002a4fc0(param_9,(-bVar12 & 2U) + 0x2b);
    uVar9 = FUN_00273910(&param_3);
    cVar4 = FUN_00274b20(uVar9,&param_5);
    if (cVar4 == '\0') {
      cVar5 = FUN_00274ac0(&param_3);
      cVar4 = *(char *)(iVar7 + 0x10);
      goto LAB_002788e1;
    }
  }
  cVar4 = *(char *)(iVar7 + 0x10);
  bVar12 = false;
  local_48 = 0;
  bVar1 = true;
  goto LAB_002782d0;
LAB_00278af0:
  bVar2 = true;
  goto LAB_00278390;
LAB_00278ae0:
  bVar2 = true;
  bVar12 = true;
  goto LAB_002785a4;
LAB_00278979:
  cVar4 = *(char *)(iVar7 + 0x10);
  bVar12 = true;
  bVar1 = true;
  cVar5 = cVar6;
LAB_002782d0:
  local_20[0] = &DAT_0034a944;
  if (cVar4 != '\0') {
LAB_0027889d:
    local_20[0] = &DAT_0034a944;
    FUN_002a4a50(local_20,0x20);
  }
  cVar4 = *(char *)(iVar7 + 100);
  if (cVar4 == '\0') {
    bVar3 = false;
    bVar2 = false;
    if (!bVar1) {
LAB_0027830a:
      if (9 < (byte)(cVar5 - 0x30U)) goto LAB_00278462;
      do {
                    /* try { // try from 00278328 to 002788b0 has its CatchHandler @ 00278c8b */
        FUN_002a4fc0(param_9,cVar5);
        bVar12 = true;
LAB_00278332:
        if (param_3 == (int *)0x0) {
LAB_0027841c:
          cVar5 = '\x01';
        }
        else {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 1;
          }
          else {
                    /* try { // try from 00278b95 to 00278bbf has its CatchHandler @ 00278c8b */
            (**(code **)(*param_3 + 0x28))(param_3);
            param_4 = 0xffffffff;
            if (param_3 == (int *)0x0) goto LAB_0027841c;
          }
          param_4 = 0xffffffff;
          if ((byte *)param_3[2] < (byte *)param_3[3]) {
            uVar8 = (uint)*(byte *)param_3[2];
          }
          else {
            uVar8 = (**(code **)(*param_3 + 0x24))(param_3);
            if (uVar8 == 0xffffffff) {
              param_3 = (int *)0x0;
              goto LAB_0027841c;
            }
          }
          cVar5 = '\0';
          param_4 = uVar8;
        }
        if (param_5 == (int *)0x0) {
          cVar4 = '\x01';
LAB_00278386:
          if (cVar4 == cVar5) goto LAB_00278390;
        }
        else {
          cVar4 = '\0';
          if (param_6 != 0xffffffff) goto LAB_00278386;
          if ((byte *)param_5[2] < (byte *)param_5[3]) {
            uVar8 = (uint)*(byte *)param_5[2];
          }
          else {
            uVar8 = (**(code **)(*param_5 + 0x24))(param_5);
            if (uVar8 == 0xffffffff) {
              param_5 = (int *)0x0;
              cVar4 = '\x01';
              goto LAB_00278386;
            }
          }
          param_6 = uVar8;
          if (cVar5 == '\0') goto LAB_00278390;
        }
        cVar5 = FUN_00274ac0(&param_3);
      } while ((byte)(cVar5 - 0x30U) < 10);
LAB_00278462:
      if (((*(char *)(iVar7 + 0x24) != cVar5) || (bVar3)) || (bVar2)) {
        if (((*(char *)(iVar7 + 0x5c) != cVar5) && (*(char *)(iVar7 + 0x62) != cVar5)) ||
           ((bVar2 || (!bVar12)))) goto LAB_00278390;
        FUN_002a4fc0(param_9,0x65);
        if (param_3 != (int *)0x0) {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 1;
          }
          else {
            (**(code **)(*param_3 + 0x28))(param_3);
          }
          param_4 = 0xffffffff;
        }
        cVar5 = FUN_00274b20(&param_3,&param_5);
        if (cVar5 != '\0') goto LAB_00278af0;
        cVar5 = FUN_00274ac0(&param_3);
        if (*(char *)(iVar7 + 0x4b) == cVar5) {
          uVar9 = 0x2b;
        }
        else {
          bVar12 = true;
          bVar2 = true;
          if (*(char *)(iVar7 + 0x4a) != cVar5) goto LAB_0027830a;
          uVar9 = 0x2d;
        }
        FUN_002a4fc0(param_9,uVar9);
        bVar2 = true;
        bVar12 = true;
      }
      else {
        FUN_002a4fc0(param_9,0x2e);
        bVar2 = false;
        bVar3 = true;
      }
      goto LAB_00278332;
    }
  }
  else {
    if (!bVar1) {
      bVar2 = false;
      bVar3 = false;
      cVar6 = *(char *)(iVar7 + 0x10);
LAB_002785a0:
      if (cVar6 == '\0') goto LAB_002785af;
LAB_002785a4:
      if (cVar5 == *(char *)(iVar7 + 0x25)) goto LAB_00278689;
LAB_002785af:
      if (cVar5 == *(char *)(iVar7 + 0x24)) {
        if ((bVar2) || (bVar3)) goto LAB_00278390;
        if (*(int *)(local_20[0] + -0xc) != 0) {
          FUN_002a4fc0(local_20,(int)(char)local_48);
        }
        FUN_002a4fc0(param_9,0x2e);
        bVar2 = false;
        bVar3 = true;
      }
      else {
        pvVar10 = memchr((void *)(iVar7 + 0x4e),(int)cVar5,10);
        if (pvVar10 == (void *)0x0) {
          if ((((cVar5 != *(char *)(iVar7 + 0x5c)) && (cVar5 != *(char *)(iVar7 + 0x62))) || (bVar2)
              ) || (!bVar12)) goto LAB_00278390;
          if ((*(int *)(local_20[0] + -0xc) != 0) && (!bVar3)) {
            FUN_002a4fc0(local_20,(int)(char)local_48);
          }
          FUN_002a4fc0(param_9,0x65);
          uVar9 = FUN_00273910(&param_3);
          cVar5 = FUN_00274b20(uVar9,&param_5);
          if (cVar5 != '\0') goto LAB_00278af0;
          cVar5 = FUN_00274ac0(&param_3);
          bVar12 = *(char *)(iVar7 + 0x4b) != cVar5;
          if ((bVar12) && (*(char *)(iVar7 + 0x4a) != cVar5)) {
            cVar6 = *(char *)(iVar7 + 0x10);
            bVar12 = true;
            bVar2 = true;
            goto LAB_002785a0;
          }
          cVar6 = *(char *)(iVar7 + 0x10);
          if ((cVar6 != '\0') && (*(char *)(iVar7 + 0x25) == cVar5)) goto LAB_00278ae0;
          if (*(char *)(iVar7 + 0x24) == cVar5) {
            bVar12 = true;
            bVar2 = true;
            goto LAB_002785a0;
          }
          FUN_002a4fc0(param_9,(-bVar12 & 2U) + 0x2b);
          bVar2 = true;
          bVar12 = true;
        }
        else {
          FUN_002a4fc0(param_9,(int)(char)(((char)pvVar10 - (char)(void *)(iVar7 + 0x4e)) + '0'));
          local_48 = local_48 + 1;
          bVar12 = true;
        }
      }
      if (param_3 == (int *)0x0) goto LAB_002786e0;
LAB_00278612:
      if ((uint)param_3[2] < (uint)param_3[3]) {
        param_3[2] = param_3[2] + 1;
      }
      else {
        (**(code **)(*param_3 + 0x28))(param_3);
        param_4 = 0xffffffff;
        if (param_3 == (int *)0x0) goto LAB_002786e0;
      }
      param_4 = 0xffffffff;
      if ((byte *)param_3[2] < (byte *)param_3[3]) {
        uVar8 = (uint)*(byte *)param_3[2];
      }
      else {
        uVar8 = (**(code **)(*param_3 + 0x24))(param_3);
        if (uVar8 == 0xffffffff) {
          param_3 = (int *)0x0;
          cVar5 = cVar4;
          goto LAB_00278641;
        }
      }
      cVar5 = '\0';
      param_4 = uVar8;
LAB_00278641:
      do {
        if (param_5 == (int *)0x0) {
          cVar6 = cVar4;
        }
        else {
          cVar6 = '\0';
          if (param_6 == 0xffffffff) {
            if ((byte *)param_5[2] < (byte *)param_5[3]) {
              uVar8 = (uint)*(byte *)param_5[2];
            }
            else {
                    /* try { // try from 00278c18 to 00278c6f has its CatchHandler @ 00278c8b */
              uVar8 = (**(code **)(*param_5 + 0x24))(param_5);
              if (uVar8 == 0xffffffff) {
                param_5 = (int *)0x0;
                cVar6 = cVar4;
                goto LAB_0027865a;
              }
            }
            cVar6 = '\0';
            param_6 = uVar8;
          }
        }
LAB_0027865a:
        if (cVar6 == cVar5) goto LAB_00278390;
        cVar5 = FUN_00274ac0(&param_3);
        if ((*(char *)(iVar7 + 0x10) == '\0') || (cVar5 != *(char *)(iVar7 + 0x25)))
        goto LAB_002785af;
LAB_00278689:
        if ((bVar2) || (bVar3)) goto LAB_00278390;
        if (local_48 == 0) {
                    /* try { // try from 00278b42 to 00278b46 has its CatchHandler @ 00278c8b */
          FUN_002a3bd0(param_9,0,*(undefined4 *)(*param_9 + -0xc),0);
          break;
        }
        FUN_002a4fc0(local_20,(int)(char)local_48);
        bVar2 = false;
        bVar3 = false;
        local_48 = 0;
        if (param_3 != (int *)0x0) goto LAB_00278612;
LAB_002786e0:
        cVar5 = cVar4;
      } while( true );
    }
    bVar2 = false;
    bVar3 = false;
  }
LAB_00278390:
  puVar11 = local_20[0];
  if (*(int *)(local_20[0] + -0xc) != 0) {
    if ((!bVar2) && (!bVar3)) {
                    /* try { // try from 002789af to 002789b3 has its CatchHandler @ 00278c8b */
      FUN_002a4fc0(local_20,(int)(char)local_48);
    }
    puVar11 = local_20[0];
    cVar5 = FUN_002a7a00(*(undefined4 *)(iVar7 + 8),*(undefined4 *)(iVar7 + 0xc),local_20);
    if (cVar5 == '\0') {
      *param_8 = 4;
    }
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  FUN_002a3b60(puVar11 + -0xc,&local_21);
  return param_1;
}



/* 0x002691c0 FUN_002791c0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 *
FUN_002791c0(undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
            uint param_6,int param_7,uint *param_8,uint *param_9)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  void *pvVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  bool bVar16;
  uint local_50;
  uint local_48;
  int local_44;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 *local_20 [3];
  undefined4 uStack_14;
  
  iVar15 = param_7;
  uStack_14 = 0x2791c9;
  iVar7 = FUN_00273a80(&local_22,param_7 + 0x6c);
  local_48 = 8;
  uVar12 = *(uint *)(iVar15 + 0xc) & 0x4a;
  if ((uVar12 != 0x40) && (local_48 = 0x10, uVar12 != 8)) {
    local_48 = 10;
  }
  cVar5 = FUN_00274b20(&param_3,&param_5);
  if (cVar5 == '\0') {
    cVar5 = FUN_00274ac0(&param_3);
    bVar16 = *(char *)(iVar7 + 0x4a) == cVar5;
    if ((!bVar16) && (*(char *)(iVar7 + 0x4b) != cVar5)) {
      cVar6 = *(char *)(iVar7 + 0x10);
LAB_002797b2:
      local_44 = 0;
      bVar3 = false;
      do {
        bVar2 = false;
        if (((cVar6 != '\0') && (*(char *)(iVar7 + 0x25) == cVar5)) ||
           (*(char *)(iVar7 + 0x24) == cVar5)) goto LAB_002792aa;
        if (*(char *)(iVar7 + 0x4e) == cVar5) {
          if ((local_48 != 10) && (bVar3)) goto LAB_002797f1;
          if (uVar12 == 0) {
            local_44 = 0;
            bVar3 = true;
            local_48 = 8;
          }
          else if (local_48 == 8) {
            local_44 = 0;
            bVar3 = true;
          }
          else {
            bVar3 = true;
            local_44 = local_44 + 1;
          }
        }
        else {
          if (!bVar3) goto LAB_002792aa;
LAB_002797f1:
          if ((*(char *)(iVar7 + 0x4c) != cVar5) && (*(char *)(iVar7 + 0x4d) != cVar5)) {
            bVar3 = true;
            goto LAB_002792aa;
          }
          if (uVar12 == 0) {
            local_44 = 0;
            bVar3 = false;
            local_48 = 0x10;
          }
          else {
            if (local_48 != 0x10) {
              bVar3 = true;
              goto LAB_002792b9;
            }
            local_44 = 0;
            bVar3 = false;
          }
        }
        if (param_3 != (int *)0x0) {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 1;
          }
          else {
            (**(code **)(*param_3 + 0x28))(param_3);
          }
          param_4 = 0xffffffff;
        }
        cVar6 = FUN_00274b20(&param_3,&param_5);
        if (cVar6 != '\0') {
          cVar6 = *(char *)(iVar7 + 0x10);
          bVar2 = true;
          goto LAB_002792aa;
        }
        cVar5 = FUN_00274ac0(&param_3);
        if (!bVar3) goto LAB_0027994c;
        cVar6 = *(char *)(iVar7 + 0x10);
      } while( true );
    }
    cVar6 = *(char *)(iVar7 + 0x10);
    if ((cVar6 != '\0') && (*(char *)(iVar7 + 0x25) == cVar5)) {
      cVar6 = '\x01';
      goto LAB_002797b2;
    }
    if (*(char *)(iVar7 + 0x24) == cVar5) goto LAB_002797b2;
    uVar8 = FUN_00273910(&param_3);
    cVar6 = FUN_00274b20(uVar8,&param_5);
    if (cVar6 == '\0') {
      cVar5 = FUN_00274ac0(&param_3);
      cVar6 = *(char *)(iVar7 + 0x10);
      goto LAB_002797b2;
    }
  }
  else {
    bVar16 = false;
    cVar5 = '\0';
  }
  cVar6 = *(char *)(iVar7 + 0x10);
  bVar2 = true;
  local_44 = 0;
  bVar3 = false;
LAB_002792aa:
  local_50 = 0x16;
  if (local_48 != 0x10) {
LAB_002792b9:
    local_50 = local_48;
  }
  local_20[0] = &DAT_0034a944;
  if (cVar6 != '\0') {
    FUN_002a4a50(local_20,0x20);
  }
  uVar12 = 0x80000000 - !bVar16;
  uVar9 = uVar12 / local_48;
  cVar6 = *(char *)(iVar7 + 100);
  if (cVar6 == '\0') {
    bVar4 = false;
    uVar13 = 0;
    if (!bVar2) {
      do {
        if (local_50 < 0xb) {
          if ((cVar5 < '0') || ((char)((char)local_50 + '0') <= cVar5)) break;
LAB_0027934b:
          iVar15 = cVar5 + -0x30;
LAB_00279351:
          if (uVar9 < uVar13) goto LAB_00279580;
LAB_0027935b:
          uVar14 = uVar13 * local_48;
          uVar13 = uVar14 + iVar15;
          bVar4 = (bool)(bVar4 | uVar12 - iVar15 < uVar14);
          local_44 = local_44 + 1;
        }
        else {
          if ((byte)(cVar5 - 0x30U) < 10) goto LAB_0027934b;
          if ((byte)(cVar5 + 0x9fU) < 6) {
            iVar15 = cVar5 + -0x57;
            goto LAB_00279351;
          }
          if (5 < (byte)(cVar5 + 0xbfU)) break;
          iVar15 = cVar5 + -0x37;
          if (uVar13 <= uVar9) goto LAB_0027935b;
LAB_00279580:
          bVar4 = true;
        }
        if (param_3 == (int *)0x0) {
LAB_00279537:
          cVar5 = '\x01';
        }
        else {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 1;
          }
          else {
                    /* try { // try from 0027995c to 0027997f has its CatchHandler @ 00279a13 */
            (**(code **)(*param_3 + 0x28))(param_3);
            param_4 = 0xffffffff;
            if (param_3 == (int *)0x0) goto LAB_00279537;
          }
          param_4 = 0xffffffff;
          if ((byte *)param_3[2] < (byte *)param_3[3]) {
            uVar14 = (uint)*(byte *)param_3[2];
          }
          else {
            uVar14 = (**(code **)(*param_3 + 0x24))(param_3);
            if (uVar14 == 0xffffffff) {
              param_3 = (int *)0x0;
              goto LAB_00279537;
            }
          }
          cVar5 = '\0';
          param_4 = uVar14;
        }
        if (param_5 == (int *)0x0) {
          cVar6 = '\x01';
LAB_002793d0:
          if (cVar5 == cVar6) goto LAB_002793da;
        }
        else {
          cVar6 = '\0';
          if (param_6 != 0xffffffff) goto LAB_002793d0;
          if ((byte *)param_5[2] < (byte *)param_5[3]) {
            uVar14 = (uint)*(byte *)param_5[2];
          }
          else {
                    /* try { // try from 002799ba to 002799e2 has its CatchHandler @ 00279a13 */
            uVar14 = (**(code **)(*param_5 + 0x24))(param_5);
            if (uVar14 == 0xffffffff) {
              param_5 = (int *)0x0;
              cVar6 = '\x01';
              goto LAB_002793d0;
            }
          }
          param_6 = uVar14;
          if (cVar5 == '\0') goto LAB_002793da;
        }
        cVar5 = FUN_00274ac0(&param_3);
      } while( true );
    }
  }
  else {
    bVar4 = false;
    uVar13 = 0;
    if (!bVar2) {
      do {
        if ((*(char *)(iVar7 + 0x10) == '\0') || (cVar5 != *(char *)(iVar7 + 0x25))) {
          if ((cVar5 == *(char *)(iVar7 + 0x24)) ||
             (pvVar10 = memchr((void *)(iVar7 + 0x4e),(int)cVar5,local_50), pvVar10 == (void *)0x0))
          goto LAB_002794c0;
          iVar15 = (int)pvVar10 - (iVar7 + 0x4e);
          if (0xf < iVar15) {
            iVar15 = iVar15 + -6;
          }
          if (uVar9 < uVar13) {
            bVar4 = true;
          }
          else {
            uVar14 = uVar13 * local_48;
            uVar13 = uVar14 + iVar15;
            bVar4 = (bool)(bVar4 | uVar12 - iVar15 < uVar14);
            local_44 = local_44 + 1;
          }
        }
        else {
          if (local_44 == 0) {
            bVar1 = true;
            goto LAB_002793e1;
          }
          FUN_002a4fc0(local_20,(int)(char)local_44);
          local_44 = 0;
        }
        if (param_3 == (int *)0x0) {
LAB_002796d9:
          cVar5 = cVar6;
        }
        else {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 1;
          }
          else {
            (**(code **)(*param_3 + 0x28))(param_3);
            param_4 = 0xffffffff;
            if (param_3 == (int *)0x0) goto LAB_002796d9;
          }
          param_4 = 0xffffffff;
          if ((byte *)param_3[2] < (byte *)param_3[3]) {
            uVar14 = (uint)*(byte *)param_3[2];
          }
          else {
            uVar14 = (**(code **)(*param_3 + 0x24))(param_3);
            if (uVar14 == 0xffffffff) {
              param_3 = (int *)0x0;
              goto LAB_002796d9;
            }
          }
          param_4 = uVar14;
          cVar5 = '\0';
        }
        if (param_5 == (int *)0x0) {
          cVar11 = cVar6;
        }
        else {
          cVar11 = '\0';
          if (param_6 == 0xffffffff) {
            if ((byte *)param_5[2] < (byte *)param_5[3]) {
              uVar14 = (uint)*(byte *)param_5[2];
            }
            else {
              uVar14 = (**(code **)(*param_5 + 0x24))(param_5);
              if (uVar14 == 0xffffffff) {
                param_5 = (int *)0x0;
                cVar11 = cVar6;
                goto LAB_002796a7;
              }
            }
            cVar11 = '\0';
            param_6 = uVar14;
          }
        }
LAB_002796a7:
        if (cVar11 == cVar5) goto LAB_002793da;
        cVar5 = FUN_00274ac0(&param_3);
      } while( true );
    }
    uVar13 = 0;
  }
LAB_002794c0:
  bVar1 = false;
  if (*(int *)(local_20[0] + -0xc) != 0) {
LAB_002794d1:
                    /* try { // try from 002794e5 to 00279793 has its CatchHandler @ 00279a13 */
    FUN_002a4fc0(local_20,(int)(char)local_44);
    cVar5 = FUN_002a7a00(*(undefined4 *)(iVar7 + 8),*(undefined4 *)(iVar7 + 0xc),local_20);
    if (cVar5 == '\0') {
      *param_8 = 4;
    }
  }
LAB_002793f0:
  if ((((local_44 == 0) && (!bVar3)) && (*(int *)(local_20[0] + -0xc) == 0)) || (bVar1)) {
    *param_9 = 0;
    *param_8 = 4;
  }
  else if (bVar4) {
    *param_9 = 0x80000000 - !bVar16;
    *param_8 = 4;
  }
  else {
    if (bVar16) {
      uVar13 = -uVar13;
    }
    *param_9 = uVar13;
  }
  if (bVar2) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  FUN_002a3b60(local_20[0] + -0xc,&local_21);
  return param_1;
LAB_0027994c:
  cVar6 = *(char *)(iVar7 + 0x10);
  goto LAB_002792aa;
LAB_002793da:
  bVar2 = true;
  bVar1 = false;
LAB_002793e1:
  if (*(int *)(local_20[0] + -0xc) == 0) goto LAB_002793f0;
  goto LAB_002794d1;
}



/* 0x00269ea0 FUN_00279ea0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 *
FUN_00279ea0(undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
            uint param_6,int param_7,uint *param_8,ushort *param_9)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  char cVar7;
  ushort uVar8;
  int iVar9;
  undefined4 uVar10;
  void *pvVar11;
  char cVar12;
  ushort uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  uint local_4c;
  uint local_44;
  int local_40;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 *local_20 [3];
  undefined4 uStack_14;
  
  iVar15 = param_7;
  uStack_14 = 0x279ea9;
  iVar9 = FUN_00273a80(&local_22,param_7 + 0x6c);
  local_44 = 8;
  uVar14 = *(uint *)(iVar15 + 0xc) & 0x4a;
  if ((uVar14 != 0x40) && (local_44 = 0x10, uVar14 != 8)) {
    local_44 = 10;
  }
  cVar6 = FUN_00274b20(&param_3,&param_5);
  if (cVar6 == '\0') {
    cVar6 = FUN_00274ac0(&param_3);
    bVar17 = *(char *)(iVar9 + 0x4a) == cVar6;
    if ((!bVar17) && (*(char *)(iVar9 + 0x4b) != cVar6)) {
      cVar7 = *(char *)(iVar9 + 0x10);
LAB_0027a45a:
      local_40 = 0;
      bVar3 = false;
      do {
        bVar2 = false;
        if (((cVar7 != '\0') && (*(char *)(iVar9 + 0x25) == cVar6)) ||
           (*(char *)(iVar9 + 0x24) == cVar6)) goto LAB_00279f84;
        if (*(char *)(iVar9 + 0x4e) == cVar6) {
          if ((local_44 != 10) && (bVar3)) goto LAB_0027a497;
          if (uVar14 == 0) {
            local_40 = 0;
            bVar3 = true;
            local_44 = 8;
          }
          else if (local_44 == 8) {
            local_40 = 0;
            bVar3 = true;
          }
          else {
            bVar3 = true;
            local_40 = local_40 + 1;
          }
        }
        else {
          if (!bVar3) goto LAB_00279f84;
LAB_0027a497:
          if ((*(char *)(iVar9 + 0x4c) != cVar6) && (*(char *)(iVar9 + 0x4d) != cVar6)) {
            bVar3 = true;
            goto LAB_00279f84;
          }
          if (uVar14 == 0) {
            local_40 = 0;
            bVar3 = false;
            local_44 = 0x10;
          }
          else {
            if (local_44 != 0x10) {
              bVar3 = true;
              goto LAB_00279f93;
            }
            local_40 = 0;
            bVar3 = false;
          }
        }
        if (param_3 != (int *)0x0) {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 1;
          }
          else {
            (**(code **)(*param_3 + 0x28))(param_3);
          }
          param_4 = 0xffffffff;
        }
        cVar7 = FUN_00274b20(&param_3,&param_5);
        if (cVar7 != '\0') {
          cVar7 = *(char *)(iVar9 + 0x10);
          bVar2 = true;
          goto LAB_00279f84;
        }
        cVar6 = FUN_00274ac0(&param_3);
        if (!bVar3) goto LAB_0027a5ec;
        cVar7 = *(char *)(iVar9 + 0x10);
      } while( true );
    }
    cVar7 = *(char *)(iVar9 + 0x10);
    if ((cVar7 != '\0') && (*(char *)(iVar9 + 0x25) == cVar6)) {
      cVar7 = '\x01';
      goto LAB_0027a45a;
    }
    if (*(char *)(iVar9 + 0x24) == cVar6) goto LAB_0027a45a;
    uVar10 = FUN_00273910(&param_3);
    cVar7 = FUN_00274b20(uVar10,&param_5);
    if (cVar7 == '\0') {
      cVar6 = FUN_00274ac0(&param_3);
      cVar7 = *(char *)(iVar9 + 0x10);
      goto LAB_0027a45a;
    }
  }
  else {
    bVar17 = false;
    cVar6 = '\0';
  }
  cVar7 = *(char *)(iVar9 + 0x10);
  bVar2 = true;
  local_40 = 0;
  bVar3 = false;
LAB_00279f84:
  local_4c = 0x16;
  if (local_44 != 0x10) {
LAB_00279f93:
    local_4c = local_44;
  }
  local_20[0] = &DAT_0034a944;
  if (cVar7 != '\0') {
    FUN_002a4a50(local_20,0x20);
  }
  uVar8 = (ushort)(0xffff / (ulonglong)(longlong)(int)local_44);
  cVar7 = *(char *)(iVar9 + 100);
  if (cVar7 == '\0') {
    bVar4 = false;
    iVar15 = 0;
    uVar13 = 0;
    if (!bVar2) {
      do {
        uVar13 = (ushort)iVar15;
        if (local_4c < 0xb) {
          if ((cVar6 < '0') || ((char)((char)local_4c + '0') <= cVar6)) break;
LAB_0027a017:
          iVar16 = cVar6 + -0x30;
LAB_0027a01d:
          if (uVar8 < uVar13) goto LAB_0027a230;
LAB_0027a028:
          iVar15 = (uint)(ushort)(uVar13 * (short)local_44) + iVar16;
          bVar4 = (bool)(bVar4 | 0xffff - iVar16 < (int)(uint)(ushort)(uVar13 * (short)local_44));
          local_40 = local_40 + 1;
        }
        else {
          if ((byte)(cVar6 - 0x30U) < 10) goto LAB_0027a017;
          if ((byte)(cVar6 + 0x9fU) < 6) {
            iVar16 = cVar6 + -0x57;
            goto LAB_0027a01d;
          }
          if (5 < (byte)(cVar6 + 0xbfU)) break;
          iVar16 = cVar6 + -0x37;
          if (uVar13 <= uVar8) goto LAB_0027a028;
LAB_0027a230:
          bVar4 = true;
        }
        uVar13 = (ushort)iVar15;
        if (param_3 == (int *)0x0) {
LAB_0027a1f4:
          cVar6 = '\x01';
        }
        else {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 1;
          }
          else {
                    /* try { // try from 0027a5fc to 0027a61f has its CatchHandler @ 0027a6ad */
            (**(code **)(*param_3 + 0x28))(param_3);
            param_4 = 0xffffffff;
            if (param_3 == (int *)0x0) goto LAB_0027a1f4;
          }
          param_4 = 0xffffffff;
          if ((byte *)param_3[2] < (byte *)param_3[3]) {
            uVar14 = (uint)*(byte *)param_3[2];
          }
          else {
            uVar14 = (**(code **)(*param_3 + 0x24))(param_3);
            if (uVar14 == 0xffffffff) {
              param_3 = (int *)0x0;
              goto LAB_0027a1f4;
            }
          }
          cVar6 = '\0';
          param_4 = uVar14;
        }
        if (param_5 == (int *)0x0) {
          cVar7 = '\x01';
LAB_0027a09c:
          if (cVar6 == cVar7) goto LAB_0027a0a6;
        }
        else {
          cVar7 = '\0';
          if (param_6 != 0xffffffff) goto LAB_0027a09c;
          if ((byte *)param_5[2] < (byte *)param_5[3]) {
            uVar14 = (uint)*(byte *)param_5[2];
          }
          else {
                    /* try { // try from 0027a65a to 0027a67f has its CatchHandler @ 0027a6ad */
            uVar14 = (**(code **)(*param_5 + 0x24))(param_5);
            if (uVar14 == 0xffffffff) {
              param_5 = (int *)0x0;
              cVar7 = '\x01';
              goto LAB_0027a09c;
            }
          }
          param_6 = uVar14;
          if (cVar6 == '\0') goto LAB_0027a0a6;
        }
        cVar6 = FUN_00274ac0(&param_3);
      } while( true );
    }
  }
  else {
    bVar4 = false;
    iVar15 = 0;
    if (!bVar2) {
      do {
        uVar13 = (ushort)iVar15;
        if ((*(char *)(iVar9 + 0x10) == '\0') || (cVar6 != *(char *)(iVar9 + 0x25))) {
          if ((cVar6 == *(char *)(iVar9 + 0x24)) ||
             (pvVar11 = memchr((void *)(iVar9 + 0x4e),(int)cVar6,local_4c), pvVar11 == (void *)0x0))
          goto LAB_0027a180;
          iVar16 = (int)pvVar11 - (iVar9 + 0x4e);
          if (0xf < iVar16) {
            iVar16 = iVar16 + -6;
          }
          if (uVar8 < uVar13) {
            bVar4 = true;
          }
          else {
            iVar15 = (uint)(ushort)(uVar13 * (short)local_44) + iVar16;
            bVar4 = (bool)(bVar4 | 0xffff - iVar16 < (int)(uint)(ushort)(uVar13 * (short)local_44));
            local_40 = local_40 + 1;
          }
        }
        else {
          if (local_40 == 0) {
            bVar1 = true;
            goto LAB_0027a0ad;
          }
          FUN_002a4fc0(local_20,(int)(char)local_40);
          local_40 = 0;
        }
        uVar13 = (ushort)iVar15;
        if (param_3 == (int *)0x0) {
LAB_0027a389:
          cVar6 = cVar7;
        }
        else {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 1;
          }
          else {
            (**(code **)(*param_3 + 0x28))(param_3);
            param_4 = 0xffffffff;
            if (param_3 == (int *)0x0) goto LAB_0027a389;
          }
          param_4 = 0xffffffff;
          if ((byte *)param_3[2] < (byte *)param_3[3]) {
            uVar14 = (uint)*(byte *)param_3[2];
          }
          else {
            uVar14 = (**(code **)(*param_3 + 0x24))(param_3);
            if (uVar14 == 0xffffffff) {
              param_3 = (int *)0x0;
              goto LAB_0027a389;
            }
          }
          cVar6 = '\0';
          param_4 = uVar14;
        }
        if (param_5 == (int *)0x0) {
          cVar12 = cVar7;
        }
        else {
          cVar12 = '\0';
          if (param_6 == 0xffffffff) {
            if ((byte *)param_5[2] < (byte *)param_5[3]) {
              uVar14 = (uint)*(byte *)param_5[2];
            }
            else {
              uVar14 = (**(code **)(*param_5 + 0x24))(param_5);
              if (uVar14 == 0xffffffff) {
                param_5 = (int *)0x0;
                cVar12 = cVar7;
                goto LAB_0027a357;
              }
            }
            cVar12 = '\0';
            param_6 = uVar14;
          }
        }
LAB_0027a357:
        if (cVar6 == cVar12) goto LAB_0027a0a6;
        cVar6 = FUN_00274ac0(&param_3);
      } while( true );
    }
    uVar13 = 0;
  }
LAB_0027a180:
  bVar1 = false;
  bVar5 = false;
  if (*(int *)(local_20[0] + -0xc) != 0) {
LAB_0027a191:
    bVar1 = bVar5;
                    /* try { // try from 0027a1a5 to 0027a43b has its CatchHandler @ 0027a6ad */
    FUN_002a4fc0(local_20,(int)(char)local_40);
    cVar6 = FUN_002a7a00(*(undefined4 *)(iVar9 + 8),*(undefined4 *)(iVar9 + 0xc),local_20);
    if (cVar6 == '\0') {
      *param_8 = 4;
    }
  }
LAB_0027a0c0:
  if ((((local_40 == 0) && (!bVar3)) && (*(int *)(local_20[0] + -0xc) == 0)) || (bVar1)) {
    *param_9 = 0;
    *param_8 = 4;
  }
  else if (bVar4) {
    *param_9 = 0xffff;
    *param_8 = 4;
  }
  else {
    if (bVar17) {
      uVar13 = -uVar13;
    }
    *param_9 = uVar13;
  }
  if (bVar2) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  FUN_002a3b60(local_20[0] + -0xc,&local_21);
  return param_1;
LAB_0027a5ec:
  cVar7 = *(char *)(iVar9 + 0x10);
  goto LAB_00279f84;
LAB_0027a0a6:
  bVar2 = true;
  bVar1 = false;
LAB_0027a0ad:
  bVar5 = bVar1;
  if (*(int *)(local_20[0] + -0xc) == 0) goto LAB_0027a0c0;
  goto LAB_0027a191;
}



/* 0x0026a730 FUN_0027a730 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 *
FUN_0027a730(undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
            uint param_6,int param_7,uint *param_8,uint *param_9)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  bool bVar6;
  char cVar7;
  char cVar8;
  int iVar9;
  undefined4 uVar10;
  void *pvVar11;
  char cVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  uint local_4c;
  uint local_44;
  int local_40;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 *local_20 [3];
  undefined4 uStack_14;
  
  iVar5 = param_7;
  uStack_14 = 0x27a739;
  iVar9 = FUN_00273a80(&local_22,param_7 + 0x6c);
  local_44 = 8;
  uVar13 = *(uint *)(iVar5 + 0xc) & 0x4a;
  if ((uVar13 != 0x40) && (local_44 = 0x10, uVar13 != 8)) {
    local_44 = 10;
  }
  cVar7 = FUN_00274b20(&param_3,&param_5);
  if (cVar7 == '\0') {
    cVar7 = FUN_00274ac0(&param_3);
    bVar17 = *(char *)(iVar9 + 0x4a) == cVar7;
    if ((!bVar17) && (*(char *)(iVar9 + 0x4b) != cVar7)) {
      cVar8 = *(char *)(iVar9 + 0x10);
LAB_0027acd2:
      local_40 = 0;
      bVar3 = false;
      do {
        bVar2 = false;
        if (((cVar8 != '\0') && (*(char *)(iVar9 + 0x25) == cVar7)) ||
           (*(char *)(iVar9 + 0x24) == cVar7)) goto LAB_0027a814;
        if (*(char *)(iVar9 + 0x4e) == cVar7) {
          if ((local_44 != 10) && (bVar3)) goto LAB_0027ad11;
          if (uVar13 == 0) {
            local_40 = 0;
            bVar3 = true;
            local_44 = 8;
          }
          else if (local_44 == 8) {
            local_40 = 0;
            bVar3 = true;
          }
          else {
            bVar3 = true;
            local_40 = local_40 + 1;
          }
        }
        else {
          if (!bVar3) goto LAB_0027a814;
LAB_0027ad11:
          if ((*(char *)(iVar9 + 0x4c) != cVar7) && (*(char *)(iVar9 + 0x4d) != cVar7)) {
            bVar3 = true;
            goto LAB_0027a814;
          }
          if (uVar13 == 0) {
            local_40 = 0;
            bVar3 = false;
            local_44 = 0x10;
          }
          else {
            if (local_44 != 0x10) {
              bVar3 = true;
              goto LAB_0027a823;
            }
            local_40 = 0;
            bVar3 = false;
          }
        }
        if (param_3 != (int *)0x0) {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 1;
          }
          else {
            (**(code **)(*param_3 + 0x28))(param_3);
          }
          param_4 = 0xffffffff;
        }
        cVar8 = FUN_00274b20(&param_3,&param_5);
        if (cVar8 != '\0') {
          cVar8 = *(char *)(iVar9 + 0x10);
          bVar2 = true;
          goto LAB_0027a814;
        }
        cVar7 = FUN_00274ac0(&param_3);
        if (!bVar3) goto LAB_0027ae6c;
        cVar8 = *(char *)(iVar9 + 0x10);
      } while( true );
    }
    cVar8 = *(char *)(iVar9 + 0x10);
    if ((cVar8 != '\0') && (*(char *)(iVar9 + 0x25) == cVar7)) {
      cVar8 = '\x01';
      goto LAB_0027acd2;
    }
    if (*(char *)(iVar9 + 0x24) == cVar7) goto LAB_0027acd2;
    uVar10 = FUN_00273910(&param_3);
    cVar8 = FUN_00274b20(uVar10,&param_5);
    if (cVar8 == '\0') {
      cVar7 = FUN_00274ac0(&param_3);
      cVar8 = *(char *)(iVar9 + 0x10);
      goto LAB_0027acd2;
    }
  }
  else {
    bVar17 = false;
    cVar7 = '\0';
  }
  cVar8 = *(char *)(iVar9 + 0x10);
  bVar2 = true;
  local_40 = 0;
  bVar3 = false;
LAB_0027a814:
  local_4c = 0x16;
  if (local_44 != 0x10) {
LAB_0027a823:
    local_4c = local_44;
  }
  local_20[0] = &DAT_0034a944;
  if (cVar8 != '\0') {
    FUN_002a4a50(local_20,0x20);
  }
  uVar13 = (uint)(0xffffffff / (ulonglong)local_44);
  cVar8 = *(char *)(iVar9 + 100);
  if (cVar8 == '\0') {
    bVar4 = false;
    uVar14 = 0;
    if (!bVar2) {
      do {
        if (local_4c < 0xb) {
          if ((cVar7 < '0') || ((char)((char)local_4c + '0') <= cVar7)) break;
LAB_0027a8a3:
          uVar16 = (int)cVar7 - 0x30;
LAB_0027a8a9:
          if (uVar13 < uVar14) goto LAB_0027aab0;
LAB_0027a8b3:
          uVar15 = uVar14 * local_44;
          uVar14 = uVar15 + uVar16;
          bVar4 = (bool)(bVar4 | ~uVar16 < uVar15);
          local_40 = local_40 + 1;
        }
        else {
          if ((byte)(cVar7 - 0x30U) < 10) goto LAB_0027a8a3;
          if ((byte)(cVar7 + 0x9fU) < 6) {
            uVar16 = (int)cVar7 - 0x57;
            goto LAB_0027a8a9;
          }
          if (5 < (byte)(cVar7 + 0xbfU)) break;
          uVar16 = (int)cVar7 - 0x37;
          if (uVar14 <= uVar13) goto LAB_0027a8b3;
LAB_0027aab0:
          bVar4 = true;
        }
        if (param_3 == (int *)0x0) {
LAB_0027aa74:
          cVar7 = '\x01';
        }
        else {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 1;
          }
          else {
                    /* try { // try from 0027ae7c to 0027ae9f has its CatchHandler @ 0027af2d */
            (**(code **)(*param_3 + 0x28))(param_3);
            param_4 = 0xffffffff;
            if (param_3 == (int *)0x0) goto LAB_0027aa74;
          }
          param_4 = 0xffffffff;
          if ((byte *)param_3[2] < (byte *)param_3[3]) {
            uVar16 = (uint)*(byte *)param_3[2];
          }
          else {
            uVar16 = (**(code **)(*param_3 + 0x24))(param_3);
            if (uVar16 == 0xffffffff) {
              param_3 = (int *)0x0;
              goto LAB_0027aa74;
            }
          }
          cVar7 = '\0';
          param_4 = uVar16;
        }
        if (param_5 == (int *)0x0) {
          cVar8 = '\x01';
LAB_0027a920:
          if (cVar7 == cVar8) goto LAB_0027a92a;
        }
        else {
          cVar8 = '\0';
          if (param_6 != 0xffffffff) goto LAB_0027a920;
          if ((byte *)param_5[2] < (byte *)param_5[3]) {
            uVar16 = (uint)*(byte *)param_5[2];
          }
          else {
                    /* try { // try from 0027aeda to 0027aeff has its CatchHandler @ 0027af2d */
            uVar16 = (**(code **)(*param_5 + 0x24))(param_5);
            if (uVar16 == 0xffffffff) {
              param_5 = (int *)0x0;
              cVar8 = '\x01';
              goto LAB_0027a920;
            }
          }
          param_6 = uVar16;
          if (cVar7 == '\0') goto LAB_0027a92a;
        }
        cVar7 = FUN_00274ac0(&param_3);
      } while( true );
    }
  }
  else {
    bVar4 = false;
    uVar14 = 0;
    if (!bVar2) {
      do {
        if ((*(char *)(iVar9 + 0x10) == '\0') || (cVar7 != *(char *)(iVar9 + 0x25))) {
          if ((cVar7 == *(char *)(iVar9 + 0x24)) ||
             (pvVar11 = memchr((void *)(iVar9 + 0x4e),(int)cVar7,local_4c), pvVar11 == (void *)0x0))
          goto LAB_0027aa00;
          uVar16 = (int)pvVar11 - (iVar9 + 0x4e);
          if (0xf < (int)uVar16) {
            uVar16 = uVar16 - 6;
          }
          if (uVar13 < uVar14) {
            bVar4 = true;
          }
          else {
            uVar15 = uVar14 * local_44;
            uVar14 = uVar15 + uVar16;
            bVar4 = (bool)(bVar4 | ~uVar16 < uVar15);
            local_40 = local_40 + 1;
          }
        }
        else {
          if (local_40 == 0) {
            bVar1 = true;
            goto LAB_0027a931;
          }
          FUN_002a4fc0(local_20,(int)(char)local_40);
          local_40 = 0;
        }
        if (param_3 == (int *)0x0) {
LAB_0027ac01:
          cVar7 = cVar8;
        }
        else {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 1;
          }
          else {
            (**(code **)(*param_3 + 0x28))(param_3);
            param_4 = 0xffffffff;
            if (param_3 == (int *)0x0) goto LAB_0027ac01;
          }
          param_4 = 0xffffffff;
          if ((byte *)param_3[2] < (byte *)param_3[3]) {
            uVar16 = (uint)*(byte *)param_3[2];
          }
          else {
            uVar16 = (**(code **)(*param_3 + 0x24))(param_3);
            if (uVar16 == 0xffffffff) {
              param_3 = (int *)0x0;
              goto LAB_0027ac01;
            }
          }
          cVar7 = '\0';
          param_4 = uVar16;
        }
        if (param_5 == (int *)0x0) {
          cVar12 = cVar8;
        }
        else {
          cVar12 = '\0';
          if (param_6 == 0xffffffff) {
            if ((byte *)param_5[2] < (byte *)param_5[3]) {
              uVar16 = (uint)*(byte *)param_5[2];
            }
            else {
              uVar16 = (**(code **)(*param_5 + 0x24))(param_5);
              if (uVar16 == 0xffffffff) {
                param_5 = (int *)0x0;
                cVar12 = cVar8;
                goto LAB_0027abcf;
              }
            }
            cVar12 = '\0';
            param_6 = uVar16;
          }
        }
LAB_0027abcf:
        if (cVar7 == cVar12) goto LAB_0027a92a;
        cVar7 = FUN_00274ac0(&param_3);
      } while( true );
    }
    uVar14 = 0;
  }
LAB_0027aa00:
  bVar1 = false;
  bVar6 = false;
  if (*(int *)(local_20[0] + -0xc) != 0) {
LAB_0027aa11:
    bVar1 = bVar6;
                    /* try { // try from 0027aa25 to 0027acb3 has its CatchHandler @ 0027af2d */
    FUN_002a4fc0(local_20,(int)(char)local_40);
    cVar7 = FUN_002a7a00(*(undefined4 *)(iVar9 + 8),*(undefined4 *)(iVar9 + 0xc),local_20);
    if (cVar7 == '\0') {
      *param_8 = 4;
    }
  }
LAB_0027a940:
  if ((((local_40 == 0) && (!bVar3)) && (*(int *)(local_20[0] + -0xc) == 0)) || (bVar1)) {
    *param_9 = 0;
    *param_8 = 4;
  }
  else if (bVar4) {
    *param_9 = 0xffffffff;
    *param_8 = 4;
  }
  else {
    if (bVar17) {
      uVar14 = -uVar14;
    }
    *param_9 = uVar14;
  }
  if (bVar2) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  FUN_002a3b60(local_20[0] + -0xc,&local_21);
  return param_1;
LAB_0027ae6c:
  cVar8 = *(char *)(iVar9 + 0x10);
  goto LAB_0027a814;
LAB_0027a92a:
  bVar2 = true;
  bVar1 = false;
LAB_0027a931:
  bVar6 = bVar1;
  if (*(int *)(local_20[0] + -0xc) == 0) goto LAB_0027a940;
  goto LAB_0027aa11;
}



/* 0x0026afb0 FUN_0027afb0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 *
FUN_0027afb0(undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
            uint param_6,int param_7,uint *param_8,uint *param_9)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  bool bVar6;
  char cVar7;
  char cVar8;
  int iVar9;
  undefined4 uVar10;
  void *pvVar11;
  char cVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  uint local_4c;
  uint local_44;
  int local_40;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 *local_20 [3];
  undefined4 uStack_14;
  
  iVar5 = param_7;
  uStack_14 = 0x27afb9;
  iVar9 = FUN_00273a80(&local_22,param_7 + 0x6c);
  local_44 = 8;
  uVar13 = *(uint *)(iVar5 + 0xc) & 0x4a;
  if ((uVar13 != 0x40) && (local_44 = 0x10, uVar13 != 8)) {
    local_44 = 10;
  }
  cVar7 = FUN_00274b20(&param_3,&param_5);
  if (cVar7 == '\0') {
    cVar7 = FUN_00274ac0(&param_3);
    bVar17 = *(char *)(iVar9 + 0x4a) == cVar7;
    if ((!bVar17) && (*(char *)(iVar9 + 0x4b) != cVar7)) {
      cVar8 = *(char *)(iVar9 + 0x10);
LAB_0027b552:
      local_40 = 0;
      bVar3 = false;
      do {
        bVar2 = false;
        if (((cVar8 != '\0') && (*(char *)(iVar9 + 0x25) == cVar7)) ||
           (*(char *)(iVar9 + 0x24) == cVar7)) goto LAB_0027b094;
        if (*(char *)(iVar9 + 0x4e) == cVar7) {
          if ((local_44 != 10) && (bVar3)) goto LAB_0027b591;
          if (uVar13 == 0) {
            local_40 = 0;
            bVar3 = true;
            local_44 = 8;
          }
          else if (local_44 == 8) {
            local_40 = 0;
            bVar3 = true;
          }
          else {
            bVar3 = true;
            local_40 = local_40 + 1;
          }
        }
        else {
          if (!bVar3) goto LAB_0027b094;
LAB_0027b591:
          if ((*(char *)(iVar9 + 0x4c) != cVar7) && (*(char *)(iVar9 + 0x4d) != cVar7)) {
            bVar3 = true;
            goto LAB_0027b094;
          }
          if (uVar13 == 0) {
            local_40 = 0;
            bVar3 = false;
            local_44 = 0x10;
          }
          else {
            if (local_44 != 0x10) {
              bVar3 = true;
              goto LAB_0027b0a3;
            }
            local_40 = 0;
            bVar3 = false;
          }
        }
        if (param_3 != (int *)0x0) {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 1;
          }
          else {
            (**(code **)(*param_3 + 0x28))(param_3);
          }
          param_4 = 0xffffffff;
        }
        cVar8 = FUN_00274b20(&param_3,&param_5);
        if (cVar8 != '\0') {
          cVar8 = *(char *)(iVar9 + 0x10);
          bVar2 = true;
          goto LAB_0027b094;
        }
        cVar7 = FUN_00274ac0(&param_3);
        if (!bVar3) goto LAB_0027b6ec;
        cVar8 = *(char *)(iVar9 + 0x10);
      } while( true );
    }
    cVar8 = *(char *)(iVar9 + 0x10);
    if ((cVar8 != '\0') && (*(char *)(iVar9 + 0x25) == cVar7)) {
      cVar8 = '\x01';
      goto LAB_0027b552;
    }
    if (*(char *)(iVar9 + 0x24) == cVar7) goto LAB_0027b552;
    uVar10 = FUN_00273910(&param_3);
    cVar8 = FUN_00274b20(uVar10,&param_5);
    if (cVar8 == '\0') {
      cVar7 = FUN_00274ac0(&param_3);
      cVar8 = *(char *)(iVar9 + 0x10);
      goto LAB_0027b552;
    }
  }
  else {
    bVar17 = false;
    cVar7 = '\0';
  }
  cVar8 = *(char *)(iVar9 + 0x10);
  bVar2 = true;
  local_40 = 0;
  bVar3 = false;
LAB_0027b094:
  local_4c = 0x16;
  if (local_44 != 0x10) {
LAB_0027b0a3:
    local_4c = local_44;
  }
  local_20[0] = &DAT_0034a944;
  if (cVar8 != '\0') {
    FUN_002a4a50(local_20,0x20);
  }
  uVar13 = (uint)(0xffffffff / (ulonglong)local_44);
  cVar8 = *(char *)(iVar9 + 100);
  if (cVar8 == '\0') {
    bVar4 = false;
    uVar14 = 0;
    if (!bVar2) {
      do {
        if (local_4c < 0xb) {
          if ((cVar7 < '0') || ((char)((char)local_4c + '0') <= cVar7)) break;
LAB_0027b123:
          uVar16 = (int)cVar7 - 0x30;
LAB_0027b129:
          if (uVar13 < uVar14) goto LAB_0027b330;
LAB_0027b133:
          uVar15 = uVar14 * local_44;
          uVar14 = uVar15 + uVar16;
          bVar4 = (bool)(bVar4 | ~uVar16 < uVar15);
          local_40 = local_40 + 1;
        }
        else {
          if ((byte)(cVar7 - 0x30U) < 10) goto LAB_0027b123;
          if ((byte)(cVar7 + 0x9fU) < 6) {
            uVar16 = (int)cVar7 - 0x57;
            goto LAB_0027b129;
          }
          if (5 < (byte)(cVar7 + 0xbfU)) break;
          uVar16 = (int)cVar7 - 0x37;
          if (uVar14 <= uVar13) goto LAB_0027b133;
LAB_0027b330:
          bVar4 = true;
        }
        if (param_3 == (int *)0x0) {
LAB_0027b2f4:
          cVar7 = '\x01';
        }
        else {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 1;
          }
          else {
                    /* try { // try from 0027b6fc to 0027b71f has its CatchHandler @ 0027b7ad */
            (**(code **)(*param_3 + 0x28))(param_3);
            param_4 = 0xffffffff;
            if (param_3 == (int *)0x0) goto LAB_0027b2f4;
          }
          param_4 = 0xffffffff;
          if ((byte *)param_3[2] < (byte *)param_3[3]) {
            uVar16 = (uint)*(byte *)param_3[2];
          }
          else {
            uVar16 = (**(code **)(*param_3 + 0x24))(param_3);
            if (uVar16 == 0xffffffff) {
              param_3 = (int *)0x0;
              goto LAB_0027b2f4;
            }
          }
          cVar7 = '\0';
          param_4 = uVar16;
        }
        if (param_5 == (int *)0x0) {
          cVar8 = '\x01';
LAB_0027b1a0:
          if (cVar7 == cVar8) goto LAB_0027b1aa;
        }
        else {
          cVar8 = '\0';
          if (param_6 != 0xffffffff) goto LAB_0027b1a0;
          if ((byte *)param_5[2] < (byte *)param_5[3]) {
            uVar16 = (uint)*(byte *)param_5[2];
          }
          else {
                    /* try { // try from 0027b75a to 0027b77f has its CatchHandler @ 0027b7ad */
            uVar16 = (**(code **)(*param_5 + 0x24))(param_5);
            if (uVar16 == 0xffffffff) {
              param_5 = (int *)0x0;
              cVar8 = '\x01';
              goto LAB_0027b1a0;
            }
          }
          param_6 = uVar16;
          if (cVar7 == '\0') goto LAB_0027b1aa;
        }
        cVar7 = FUN_00274ac0(&param_3);
      } while( true );
    }
  }
  else {
    bVar4 = false;
    uVar14 = 0;
    if (!bVar2) {
      do {
        if ((*(char *)(iVar9 + 0x10) == '\0') || (cVar7 != *(char *)(iVar9 + 0x25))) {
          if ((cVar7 == *(char *)(iVar9 + 0x24)) ||
             (pvVar11 = memchr((void *)(iVar9 + 0x4e),(int)cVar7,local_4c), pvVar11 == (void *)0x0))
          goto LAB_0027b280;
          uVar16 = (int)pvVar11 - (iVar9 + 0x4e);
          if (0xf < (int)uVar16) {
            uVar16 = uVar16 - 6;
          }
          if (uVar13 < uVar14) {
            bVar4 = true;
          }
          else {
            uVar15 = uVar14 * local_44;
            uVar14 = uVar15 + uVar16;
            bVar4 = (bool)(bVar4 | ~uVar16 < uVar15);
            local_40 = local_40 + 1;
          }
        }
        else {
          if (local_40 == 0) {
            bVar1 = true;
            goto LAB_0027b1b1;
          }
          FUN_002a4fc0(local_20,(int)(char)local_40);
          local_40 = 0;
        }
        if (param_3 == (int *)0x0) {
LAB_0027b481:
          cVar7 = cVar8;
        }
        else {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 1;
          }
          else {
            (**(code **)(*param_3 + 0x28))(param_3);
            param_4 = 0xffffffff;
            if (param_3 == (int *)0x0) goto LAB_0027b481;
          }
          param_4 = 0xffffffff;
          if ((byte *)param_3[2] < (byte *)param_3[3]) {
            uVar16 = (uint)*(byte *)param_3[2];
          }
          else {
            uVar16 = (**(code **)(*param_3 + 0x24))(param_3);
            if (uVar16 == 0xffffffff) {
              param_3 = (int *)0x0;
              goto LAB_0027b481;
            }
          }
          cVar7 = '\0';
          param_4 = uVar16;
        }
        if (param_5 == (int *)0x0) {
          cVar12 = cVar8;
        }
        else {
          cVar12 = '\0';
          if (param_6 == 0xffffffff) {
            if ((byte *)param_5[2] < (byte *)param_5[3]) {
              uVar16 = (uint)*(byte *)param_5[2];
            }
            else {
              uVar16 = (**(code **)(*param_5 + 0x24))(param_5);
              if (uVar16 == 0xffffffff) {
                param_5 = (int *)0x0;
                cVar12 = cVar8;
                goto LAB_0027b44f;
              }
            }
            cVar12 = '\0';
            param_6 = uVar16;
          }
        }
LAB_0027b44f:
        if (cVar7 == cVar12) goto LAB_0027b1aa;
        cVar7 = FUN_00274ac0(&param_3);
      } while( true );
    }
    uVar14 = 0;
  }
LAB_0027b280:
  bVar1 = false;
  bVar6 = false;
  if (*(int *)(local_20[0] + -0xc) != 0) {
LAB_0027b291:
    bVar1 = bVar6;
                    /* try { // try from 0027b2a5 to 0027b533 has its CatchHandler @ 0027b7ad */
    FUN_002a4fc0(local_20,(int)(char)local_40);
    cVar7 = FUN_002a7a00(*(undefined4 *)(iVar9 + 8),*(undefined4 *)(iVar9 + 0xc),local_20);
    if (cVar7 == '\0') {
      *param_8 = 4;
    }
  }
LAB_0027b1c0:
  if ((((local_40 == 0) && (!bVar3)) && (*(int *)(local_20[0] + -0xc) == 0)) || (bVar1)) {
    *param_9 = 0;
    *param_8 = 4;
  }
  else if (bVar4) {
    *param_9 = 0xffffffff;
    *param_8 = 4;
  }
  else {
    if (bVar17) {
      uVar14 = -uVar14;
    }
    *param_9 = uVar14;
  }
  if (bVar2) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  FUN_002a3b60(local_20[0] + -0xc,&local_21);
  return param_1;
LAB_0027b6ec:
  cVar8 = *(char *)(iVar9 + 0x10);
  goto LAB_0027b094;
LAB_0027b1aa:
  bVar2 = true;
  bVar1 = false;
LAB_0027b1b1:
  bVar6 = bVar1;
  if (*(int *)(local_20[0] + -0xc) == 0) goto LAB_0027b1c0;
  goto LAB_0027b291;
}



/* 0x0026b8c0 FUN_0027b8c0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 *
FUN_0027b8c0(undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
            uint param_6,int param_7,uint *param_8,int *param_9)

{
  longlong lVar1;
  bool bVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  void *pvVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  char cVar15;
  uint uVar16;
  bool bVar17;
  bool bVar18;
  undefined8 uVar19;
  undefined8 local_7c;
  uint local_70;
  uint local_5c;
  int local_50;
  uint local_4c;
  int local_48;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 *local_20 [3];
  undefined4 uStack_14;
  
  iVar14 = param_7;
  uStack_14 = 0x27b8c9;
  iVar8 = FUN_00273a80(&local_22,param_7 + 0x6c);
  uVar9 = 8;
  uVar16 = *(uint *)(iVar14 + 0xc) & 0x4a;
  if ((uVar16 != 0x40) && (uVar9 = 0x10, uVar16 != 8)) {
    uVar9 = 10;
  }
  cVar6 = FUN_00274b20(&param_3,&param_5);
  if (cVar6 == '\0') {
    cVar6 = FUN_00274ac0(&param_3);
    bVar18 = *(char *)(iVar8 + 0x4a) == cVar6;
    if ((!bVar18) && (*(char *)(iVar8 + 0x4b) != cVar6)) {
      cVar7 = *(char *)(iVar8 + 0x10);
LAB_0027c07e:
      local_50 = 0;
      bVar5 = false;
      do {
        bVar4 = false;
        if (((cVar7 != '\0') && (*(char *)(iVar8 + 0x25) == cVar6)) ||
           (*(char *)(iVar8 + 0x24) == cVar6)) goto LAB_0027b9bf;
        if (*(char *)(iVar8 + 0x4e) == cVar6) {
          if ((uVar9 != 10) && (bVar5)) goto LAB_0027c0c1;
          if (uVar16 == 0) {
            local_50 = 0;
            bVar5 = true;
            uVar9 = 8;
          }
          else if (uVar9 == 8) {
            local_50 = 0;
            bVar5 = true;
          }
          else {
            bVar5 = true;
            local_50 = local_50 + 1;
          }
        }
        else {
          if (!bVar5) goto LAB_0027b9bf;
LAB_0027c0c1:
          if ((*(char *)(iVar8 + 0x4c) != cVar6) && (*(char *)(iVar8 + 0x4d) != cVar6)) {
            bVar5 = true;
            goto LAB_0027b9bf;
          }
          if (uVar16 == 0) {
            local_50 = 0;
            bVar5 = false;
            uVar9 = 0x10;
          }
          else {
            if (uVar9 != 0x10) {
              bVar5 = true;
              goto LAB_0027b9ce;
            }
            local_50 = 0;
            bVar5 = false;
          }
        }
        if (param_3 != (int *)0x0) {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 1;
          }
          else {
            (**(code **)(*param_3 + 0x28))(param_3);
          }
          param_4 = 0xffffffff;
        }
        cVar7 = FUN_00274b20(&param_3,&param_5);
        if (cVar7 != '\0') {
          cVar7 = *(char *)(iVar8 + 0x10);
          bVar4 = true;
          goto LAB_0027b9bf;
        }
        cVar6 = FUN_00274ac0(&param_3);
        if (!bVar5) goto LAB_0027c244;
        cVar7 = *(char *)(iVar8 + 0x10);
      } while( true );
    }
    cVar7 = *(char *)(iVar8 + 0x10);
    if ((cVar7 != '\0') && (*(char *)(iVar8 + 0x25) == cVar6)) {
      cVar7 = '\x01';
      goto LAB_0027c07e;
    }
    if (*(char *)(iVar8 + 0x24) == cVar6) goto LAB_0027c07e;
    uVar10 = FUN_00273910(&param_3);
    cVar7 = FUN_00274b20(uVar10,&param_5);
    if (cVar7 == '\0') {
      cVar6 = FUN_00274ac0(&param_3);
      cVar7 = *(char *)(iVar8 + 0x10);
      goto LAB_0027c07e;
    }
  }
  else {
    bVar18 = false;
    cVar6 = '\0';
  }
  bVar4 = true;
  local_50 = 0;
  bVar5 = false;
  cVar7 = *(char *)(iVar8 + 0x10);
LAB_0027b9bf:
  local_70 = 0x16;
  if (uVar9 != 0x10) {
LAB_0027b9ce:
    local_70 = uVar9;
    uVar9 = local_70;
  }
  local_20[0] = &DAT_0034a944;
  if (cVar7 != '\0') {
    FUN_002a4a50(local_20,0x20);
  }
  local_4c = 0;
  local_48 = -0x80000000;
  if (!bVar18) {
    local_4c = 0xffffffff;
    local_48 = 0x7fffffff;
  }
  uVar19 = __udivdi3(local_4c,local_48,uVar9,0);
  uVar16 = (uint)((ulonglong)uVar19 >> 0x20);
  cVar7 = *(char *)(iVar8 + 100);
  if (cVar7 == '\0') {
    bVar2 = false;
    local_7c = 0;
    if (!bVar4) {
      if (10 < local_70) goto LAB_0027bf5d;
LAB_0027be17:
      if (('/' < cVar6) && (cVar6 < (char)((char)local_70 + '0'))) {
LAB_0027be2b:
        local_5c = (int)cVar6 - 0x30;
LAB_0027be35:
        bVar17 = false;
        if (uVar16 < local_7c._4_4_) goto LAB_0027bf90;
LAB_0027be43:
        if ((bVar17 || uVar16 == local_7c._4_4_) && ((uint)uVar19 < (uint)local_7c))
        goto LAB_0027bf90;
        iVar14 = local_7c._4_4_ * uVar9;
        lVar1 = (local_7c & 0xffffffff) * (ulonglong)uVar9;
        local_7c._4_4_ = (uint)((ulonglong)lVar1 >> 0x20);
        local_7c._4_4_ = local_7c._4_4_ + iVar14;
        local_7c._0_4_ = (uint)lVar1;
        bVar3 = 1;
        uVar13 = (local_48 - ((int)local_5c >> 0x1f)) - (uint)(local_4c < local_5c);
        if ((local_7c._4_4_ <= uVar13) &&
           ((local_7c._4_4_ < uVar13 || ((uint)local_7c <= local_4c - local_5c)))) {
          bVar3 = 0;
        }
        bVar2 = (bool)(bVar2 | bVar3);
        local_50 = local_50 + 1;
        local_7c = CONCAT44(((int)local_5c >> 0x1f) + local_7c._4_4_ +
                            (uint)CARRY4(local_5c,(uint)local_7c),local_5c + (uint)local_7c);
        if (param_3 == (int *)0x0) goto LAB_0027bfa4;
LAB_0027bee6:
        if ((uint)param_3[2] < (uint)param_3[3]) {
          param_3[2] = param_3[2] + 1;
        }
        else {
                    /* try { // try from 0027c258 to 0027c2af has its CatchHandler @ 0027c341 */
          (**(code **)(*param_3 + 0x28))(param_3);
          param_4 = 0xffffffff;
          if (param_3 == (int *)0x0) goto LAB_0027bfa4;
        }
        param_4 = 0xffffffff;
        if ((byte *)param_3[2] < (byte *)param_3[3]) {
          uVar13 = (uint)*(byte *)param_3[2];
        }
        else {
                    /* try { // try from 0027c2e8 to 0027c310 has its CatchHandler @ 0027c341 */
          uVar13 = (**(code **)(*param_3 + 0x24))(param_3);
          if (uVar13 == 0xffffffff) {
            param_3 = (int *)0x0;
            cVar6 = '\x01';
            goto LAB_0027bf1b;
          }
        }
        cVar6 = '\0';
        param_4 = uVar13;
LAB_0027bf1b:
        do {
          if (param_5 == (int *)0x0) {
            cVar7 = '\x01';
          }
          else {
            cVar7 = '\0';
            if (param_6 == 0xffffffff) {
              if ((byte *)param_5[2] < (byte *)param_5[3]) {
                uVar13 = (uint)*(byte *)param_5[2];
              }
              else {
                uVar13 = (**(code **)(*param_5 + 0x24))(param_5);
                if (uVar13 == 0xffffffff) {
                  param_5 = (int *)0x0;
                  cVar7 = '\x01';
                  goto LAB_0027bf3a;
                }
              }
              cVar7 = '\0';
              param_6 = uVar13;
            }
          }
LAB_0027bf3a:
          if (cVar7 == cVar6) goto LAB_0027bbf4;
          cVar6 = FUN_00274ac0(&param_3);
          if (local_70 < 0xb) goto LAB_0027be17;
LAB_0027bf5d:
          if ((byte)(cVar6 - 0x30U) < 10) goto LAB_0027be2b;
          if ((byte)(cVar6 + 0x9fU) < 6) {
            local_5c = (int)cVar6 - 0x57;
            goto LAB_0027be35;
          }
          if (5 < (byte)(cVar6 + 0xbfU)) break;
          local_5c = (int)cVar6 - 0x37;
          bVar17 = uVar16 < local_7c._4_4_;
          if (!bVar17) goto LAB_0027be43;
LAB_0027bf90:
          bVar2 = true;
          if (param_3 != (int *)0x0) goto LAB_0027bee6;
LAB_0027bfa4:
          cVar6 = '\x01';
        } while( true );
      }
    }
  }
  else {
    bVar2 = false;
    local_7c = 0;
    if (!bVar4) {
      do {
        if ((*(char *)(iVar8 + 0x10) == '\0') || (cVar6 != *(char *)(iVar8 + 0x25))) {
          if ((cVar6 == *(char *)(iVar8 + 0x24)) ||
             (pvVar11 = memchr((void *)(iVar8 + 0x4e),(int)cVar6,local_70), pvVar11 == (void *)0x0))
          break;
          uVar12 = (int)pvVar11 - (iVar8 + 0x4e);
          uVar13 = uVar12 - 6;
          if ((int)uVar12 < 0x10) {
            uVar13 = uVar12;
          }
          if ((uVar16 < local_7c._4_4_) ||
             ((uVar16 <= local_7c._4_4_ && ((uint)uVar19 < (uint)local_7c)))) {
            bVar2 = true;
          }
          else {
            iVar14 = local_7c._4_4_ * uVar9;
            lVar1 = (local_7c & 0xffffffff) * (ulonglong)uVar9;
            local_7c._4_4_ = (uint)((ulonglong)lVar1 >> 0x20);
            local_7c._4_4_ = local_7c._4_4_ + iVar14;
            local_7c._0_4_ = (uint)lVar1;
            bVar3 = 1;
            uVar12 = (local_48 - ((int)uVar13 >> 0x1f)) - (uint)(local_4c < uVar13);
            if ((local_7c._4_4_ <= uVar12) &&
               ((local_7c._4_4_ < uVar12 || ((uint)local_7c <= local_4c - uVar13)))) {
              bVar3 = 0;
            }
            bVar2 = (bool)(bVar2 | bVar3);
            local_50 = local_50 + 1;
            local_7c = CONCAT44(((int)uVar13 >> 0x1f) + local_7c._4_4_ +
                                (uint)CARRY4(uVar13,(uint)local_7c),uVar13 + (uint)local_7c);
          }
        }
        else {
          if (local_50 == 0) {
            bVar17 = true;
            goto LAB_0027bbfb;
          }
          FUN_002a4fc0(local_20,(int)(char)local_50);
          local_50 = 0;
        }
        if (param_3 == (int *)0x0) {
LAB_0027bd78:
          cVar6 = cVar7;
        }
        else {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 1;
          }
          else {
            (**(code **)(*param_3 + 0x28))(param_3);
            param_4 = 0xffffffff;
            if (param_3 == (int *)0x0) goto LAB_0027bd78;
          }
          param_4 = 0xffffffff;
          if ((byte *)param_3[2] < (byte *)param_3[3]) {
            uVar13 = (uint)*(byte *)param_3[2];
          }
          else {
            uVar13 = (**(code **)(*param_3 + 0x24))(param_3);
            if (uVar13 == 0xffffffff) {
              param_3 = (int *)0x0;
              goto LAB_0027bd78;
            }
          }
          cVar6 = '\0';
          param_4 = uVar13;
        }
        if (param_5 == (int *)0x0) {
          cVar15 = cVar7;
LAB_0027bbea:
          if (cVar15 == cVar6) goto LAB_0027bbf4;
        }
        else {
          cVar15 = '\0';
          if (param_6 != 0xffffffff) goto LAB_0027bbea;
          if ((byte *)param_5[2] < (byte *)param_5[3]) {
            uVar13 = (uint)*(byte *)param_5[2];
          }
          else {
            uVar13 = (**(code **)(*param_5 + 0x24))(param_5);
            if (uVar13 == 0xffffffff) {
              param_5 = (int *)0x0;
              cVar15 = cVar7;
              goto LAB_0027bbea;
            }
          }
          param_6 = uVar13;
          if (cVar6 == '\0') goto LAB_0027bbf4;
        }
        cVar6 = FUN_00274ac0(&param_3);
      } while( true );
    }
  }
  bVar17 = false;
  iVar14 = *(int *)(local_20[0] + -0xc);
joined_r0x0027bc04:
  if (iVar14 != 0) {
                    /* try { // try from 0027bd23 to 0027c05b has its CatchHandler @ 0027c341 */
    FUN_002a4fc0(local_20,(int)(char)local_50);
    cVar6 = FUN_002a7a00(*(undefined4 *)(iVar8 + 8),*(undefined4 *)(iVar8 + 0xc),local_20);
    if (cVar6 == '\0') {
      *param_8 = 4;
    }
  }
  if ((((local_50 == 0) && (!bVar5)) && (*(int *)(local_20[0] + -0xc) == 0)) || (bVar17)) {
    *param_9 = 0;
    param_9[1] = 0;
  }
  else {
    if (!bVar2) {
      local_7c._4_4_ = (uint)(local_7c >> 0x20);
      if (bVar18) {
        bVar18 = (uint)local_7c != 0;
        local_7c._0_4_ = -(uint)local_7c;
        local_7c._4_4_ = -(local_7c._4_4_ + bVar18);
      }
      *param_9 = (uint)local_7c;
      param_9[1] = local_7c._4_4_;
      goto LAB_0027bc4f;
    }
    if (bVar18) {
      *param_9 = 0;
      param_9[1] = -0x80000000;
    }
    else {
      *param_9 = -1;
      param_9[1] = 0x7fffffff;
    }
  }
  *param_8 = 4;
LAB_0027bc4f:
  if (bVar4) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  FUN_002a3b60(local_20[0] + -0xc,&local_21);
  return param_1;
LAB_0027c244:
  cVar7 = *(char *)(iVar8 + 0x10);
  goto LAB_0027b9bf;
LAB_0027bbf4:
  bVar4 = true;
  bVar17 = false;
LAB_0027bbfb:
  iVar14 = *(int *)(local_20[0] + -0xc);
  goto joined_r0x0027bc04;
}



/* 0x0026c3d0 FUN_0027c3d0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 *
FUN_0027c3d0(undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
            uint param_6,int param_7,uint *param_8,int *param_9)

{
  longlong lVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  char cVar9;
  int iVar10;
  undefined4 uVar11;
  void *pvVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  char cVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  undefined8 uVar20;
  undefined8 local_64;
  uint local_54;
  uint local_48;
  int local_44;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 *local_20 [3];
  undefined4 uStack_14;
  
  iVar14 = param_7;
  uVar18 = 8;
  uStack_14 = 0x27c3de;
  iVar10 = FUN_00273a80(&local_22,param_7 + 0x6c);
  uVar17 = *(uint *)(iVar14 + 0xc) & 0x4a;
  if ((uVar17 != 0x40) && (uVar18 = 10, uVar17 == 8)) {
    uVar18 = 0x10;
  }
  cVar8 = FUN_00274b20(&param_3,&param_5);
  if (cVar8 == '\0') {
    cVar8 = FUN_00274ac0(&param_3);
    bVar19 = *(char *)(iVar10 + 0x4a) == cVar8;
    if ((!bVar19) && (*(char *)(iVar10 + 0x4b) != cVar8)) {
      cVar9 = *(char *)(iVar10 + 0x10);
LAB_0027cb4e:
      local_44 = 0;
      bVar6 = false;
      do {
        bVar5 = false;
        if (((cVar9 != '\0') && (*(char *)(iVar10 + 0x25) == cVar8)) ||
           (*(char *)(iVar10 + 0x24) == cVar8)) goto LAB_0027c4c7;
        if (*(char *)(iVar10 + 0x4e) == cVar8) {
          if ((uVar18 != 10) && (bVar6)) goto LAB_0027cb8b;
          if (uVar17 == 0) {
            local_44 = 0;
            uVar18 = 8;
            bVar6 = true;
          }
          else if (uVar18 == 8) {
            local_44 = 0;
            bVar6 = true;
          }
          else {
            bVar6 = true;
            local_44 = local_44 + 1;
          }
        }
        else {
          if (!bVar6) goto LAB_0027c4c7;
LAB_0027cb8b:
          if ((*(char *)(iVar10 + 0x4c) != cVar8) && (*(char *)(iVar10 + 0x4d) != cVar8)) {
            bVar6 = true;
            goto LAB_0027c4c7;
          }
          if (uVar17 == 0) {
            local_44 = 0;
            uVar18 = 0x10;
            bVar6 = false;
          }
          else {
            if (uVar18 != 0x10) {
              bVar6 = true;
              goto LAB_0027c4d4;
            }
            local_44 = 0;
            bVar6 = false;
          }
        }
        if (param_3 != (int *)0x0) {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 1;
          }
          else {
            (**(code **)(*param_3 + 0x28))(param_3);
          }
          param_4 = 0xffffffff;
        }
        cVar9 = FUN_00274b20(&param_3,&param_5);
        if (cVar9 != '\0') {
          bVar5 = true;
          cVar9 = *(char *)(iVar10 + 0x10);
          goto LAB_0027c4c7;
        }
        cVar8 = FUN_00274ac0(&param_3);
        if (!bVar6) goto LAB_0027cce4;
        cVar9 = *(char *)(iVar10 + 0x10);
      } while( true );
    }
    cVar9 = *(char *)(iVar10 + 0x10);
    if ((cVar9 != '\0') && (*(char *)(iVar10 + 0x25) == cVar8)) {
      cVar9 = '\x01';
      goto LAB_0027cb4e;
    }
    if (*(char *)(iVar10 + 0x24) == cVar8) goto LAB_0027cb4e;
    uVar11 = FUN_00273910(&param_3);
    cVar9 = FUN_00274b20(uVar11,&param_5);
    if (cVar9 == '\0') {
      cVar8 = FUN_00274ac0(&param_3);
      cVar9 = *(char *)(iVar10 + 0x10);
      goto LAB_0027cb4e;
    }
  }
  else {
    bVar19 = false;
    cVar8 = '\0';
  }
  bVar5 = true;
  local_44 = 0;
  bVar6 = false;
  cVar9 = *(char *)(iVar10 + 0x10);
LAB_0027c4c7:
  local_54 = 0x16;
  if (uVar18 != 0x10) {
LAB_0027c4d4:
    local_54 = uVar18;
  }
  local_20[0] = &DAT_0034a944;
  if (cVar9 != '\0') {
    FUN_002a4a50(local_20,0x20);
  }
  uVar20 = __udivdi3(0xffffffff,0xffffffff,uVar18,0);
  uVar17 = (uint)((ulonglong)uVar20 >> 0x20);
  cVar9 = *(char *)(iVar10 + 100);
  if (cVar9 == '\0') {
    bVar3 = false;
    local_64 = 0;
    if (!bVar5) {
      do {
        if (local_54 < 0xb) {
          if ((cVar8 < '0') || ((char)((char)local_54 + '0') <= cVar8)) break;
LAB_0027c584:
          local_48 = (int)cVar8 - 0x30;
LAB_0027c58e:
          if (uVar17 < local_64._4_4_) goto LAB_0027c870;
LAB_0027c59c:
          if ((uVar17 <= local_64._4_4_) && ((uint)uVar20 < (uint)local_64)) goto LAB_0027c870;
          iVar14 = local_64._4_4_ * uVar18;
          lVar1 = (local_64 & 0xffffffff) * (ulonglong)uVar18;
          bVar4 = 1;
          local_64._4_4_ = (uint)((ulonglong)lVar1 >> 0x20);
          local_64._4_4_ = local_64._4_4_ + iVar14;
          local_64._0_4_ = (uint)lVar1;
          uVar15 = ~((int)local_48 >> 0x1f);
          if ((local_64._4_4_ <= uVar15) &&
             ((local_64._4_4_ < uVar15 || ((uint)local_64 <= ~local_48)))) {
            bVar4 = 0;
          }
          bVar3 = (bool)(bVar3 | bVar4);
          local_44 = local_44 + 1;
          local_64 = CONCAT44(((int)local_48 >> 0x1f) + local_64._4_4_ +
                              (uint)CARRY4(local_48,(uint)local_64),local_48 + (uint)local_64);
        }
        else {
          if ((byte)(cVar8 - 0x30U) < 10) goto LAB_0027c584;
          if ((byte)(cVar8 + 0x9fU) < 6) {
            local_48 = (int)cVar8 - 0x57;
            goto LAB_0027c58e;
          }
          if (5 < (byte)(cVar8 + 0xbfU)) break;
          local_48 = (int)cVar8 - 0x37;
          if (local_64._4_4_ <= uVar17) goto LAB_0027c59c;
LAB_0027c870:
          bVar3 = true;
        }
        if (param_3 == (int *)0x0) {
LAB_0027c826:
          cVar8 = '\x01';
        }
        else {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 1;
          }
          else {
                    /* try { // try from 0027ccf8 to 0027cd27 has its CatchHandler @ 0027cdbb */
            (**(code **)(*param_3 + 0x28))(param_3);
            param_4 = 0xffffffff;
            if (param_3 == (int *)0x0) goto LAB_0027c826;
          }
          param_4 = 0xffffffff;
          if ((byte *)param_3[2] < (byte *)param_3[3]) {
            uVar15 = (uint)*(byte *)param_3[2];
          }
          else {
            uVar15 = (**(code **)(*param_3 + 0x24))(param_3);
            if (uVar15 == 0xffffffff) {
              param_3 = (int *)0x0;
              goto LAB_0027c826;
            }
          }
          cVar8 = '\0';
          param_4 = uVar15;
        }
        if (param_5 == (int *)0x0) {
          cVar9 = '\x01';
LAB_0027c68a:
          if (cVar8 == cVar9) goto LAB_0027c694;
        }
        else {
          cVar9 = '\0';
          if (param_6 != 0xffffffff) goto LAB_0027c68a;
          if ((byte *)param_5[2] < (byte *)param_5[3]) {
            uVar15 = (uint)*(byte *)param_5[2];
          }
          else {
                    /* try { // try from 0027cd62 to 0027cd8a has its CatchHandler @ 0027cdbb */
            uVar15 = (**(code **)(*param_5 + 0x24))(param_5);
            if (uVar15 == 0xffffffff) {
              param_5 = (int *)0x0;
              cVar9 = '\x01';
              goto LAB_0027c68a;
            }
          }
          param_6 = uVar15;
          if (cVar8 == '\0') goto LAB_0027c694;
        }
        cVar8 = FUN_00274ac0(&param_3);
      } while( true );
    }
  }
  else {
    bVar3 = false;
    local_64 = 0;
    if (!bVar5) {
      do {
        if ((*(char *)(iVar10 + 0x10) == '\0') || (cVar8 != *(char *)(iVar10 + 0x25))) {
          if ((cVar8 == *(char *)(iVar10 + 0x24)) ||
             (pvVar12 = memchr((void *)(iVar10 + 0x4e),(int)cVar8,local_54), pvVar12 == (void *)0x0)
             ) break;
          uVar13 = (int)pvVar12 - (iVar10 + 0x4e);
          uVar15 = uVar13 - 6;
          if ((int)uVar13 < 0x10) {
            uVar15 = uVar13;
          }
          if ((uVar17 < local_64._4_4_) ||
             ((uVar17 <= local_64._4_4_ && ((uint)uVar20 < (uint)local_64)))) {
            bVar3 = true;
          }
          else {
            iVar14 = local_64._4_4_ * uVar18;
            lVar1 = (local_64 & 0xffffffff) * (ulonglong)uVar18;
            bVar4 = 1;
            local_64._4_4_ = (uint)((ulonglong)lVar1 >> 0x20);
            local_64._4_4_ = local_64._4_4_ + iVar14;
            local_64._0_4_ = (uint)lVar1;
            uVar13 = ~((int)uVar15 >> 0x1f);
            if ((local_64._4_4_ <= uVar13) &&
               ((local_64._4_4_ < uVar13 || ((uint)local_64 <= ~uVar15)))) {
              bVar4 = 0;
            }
            bVar3 = (bool)(bVar3 | bVar4);
            local_44 = local_44 + 1;
            local_64 = CONCAT44(((int)uVar15 >> 0x1f) + local_64._4_4_ +
                                (uint)CARRY4(uVar15,(uint)local_64),uVar15 + (uint)local_64);
          }
        }
        else {
          if (local_44 == 0) {
            bVar2 = true;
            goto LAB_0027c69b;
          }
          FUN_002a4fc0(local_20,(int)(char)local_44);
          local_44 = 0;
        }
        if (param_3 == (int *)0x0) {
LAB_0027ca5f:
          cVar8 = cVar9;
        }
        else {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 1;
          }
          else {
            (**(code **)(*param_3 + 0x28))(param_3);
            param_4 = 0xffffffff;
            if (param_3 == (int *)0x0) goto LAB_0027ca5f;
          }
          param_4 = 0xffffffff;
          if ((byte *)param_3[2] < (byte *)param_3[3]) {
            uVar15 = (uint)*(byte *)param_3[2];
          }
          else {
            uVar15 = (**(code **)(*param_3 + 0x24))(param_3);
            if (uVar15 == 0xffffffff) {
              param_3 = (int *)0x0;
              goto LAB_0027ca5f;
            }
          }
          cVar8 = '\0';
          param_4 = uVar15;
        }
        if (param_5 == (int *)0x0) {
          cVar16 = cVar9;
        }
        else {
          cVar16 = '\0';
          if (param_6 == 0xffffffff) {
            if ((byte *)param_5[2] < (byte *)param_5[3]) {
              uVar15 = (uint)*(byte *)param_5[2];
            }
            else {
              uVar15 = (**(code **)(*param_5 + 0x24))(param_5);
              if (uVar15 == 0xffffffff) {
                param_5 = (int *)0x0;
                cVar16 = cVar9;
                goto LAB_0027ca22;
              }
            }
            cVar16 = '\0';
            param_6 = uVar15;
          }
        }
LAB_0027ca22:
        if (cVar8 == cVar16) goto LAB_0027c694;
        cVar8 = FUN_00274ac0(&param_3);
      } while( true );
    }
  }
  bVar2 = false;
  bVar7 = false;
  if (*(int *)(local_20[0] + -0xc) != 0) {
LAB_0027c7c1:
    bVar2 = bVar7;
                    /* try { // try from 0027c7d1 to 0027cb2b has its CatchHandler @ 0027cdbb */
    FUN_002a4fc0(local_20,(int)(char)local_44);
    cVar8 = FUN_002a7a00(*(undefined4 *)(iVar10 + 8),*(undefined4 *)(iVar10 + 0xc),local_20);
    if (cVar8 == '\0') {
      *param_8 = 4;
    }
  }
LAB_0027c6b0:
  if ((((local_44 == 0) && (!bVar6)) && (*(int *)(local_20[0] + -0xc) == 0)) || (bVar2)) {
    *param_9 = 0;
    param_9[1] = 0;
    *param_8 = 4;
  }
  else if (bVar3) {
    *param_9 = -1;
    param_9[1] = -1;
    *param_8 = 4;
  }
  else {
    if (bVar19) {
      bVar19 = (uint)local_64 != 0;
      local_64._0_4_ = -(uint)local_64;
      local_64._4_4_ = -(local_64._4_4_ + bVar19);
    }
    *param_9 = (uint)local_64;
    param_9[1] = local_64._4_4_;
  }
  if (bVar5) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  FUN_002a3b60(local_20[0] + -0xc,&local_21);
  return param_1;
LAB_0027cce4:
  cVar9 = *(char *)(iVar10 + 0x10);
  goto LAB_0027c4c7;
LAB_0027c694:
  bVar5 = true;
  bVar2 = false;
LAB_0027c69b:
  bVar7 = bVar2;
  if (*(int *)(local_20[0] + -0xc) == 0) goto LAB_0027c6b0;
  goto LAB_0027c7c1;
}



/* 0x0026cf10 FUN_0027cf10 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0027cf10(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00341588;
                    /* try { // try from 0027cf34 to 0027cf38 has its CatchHandler @ 0027cf54 */
  FUN_00282da0(param_1 + 2);
  *param_1 = &PTR_LAB_00341308;
  FUN_00286cb0(param_1);
  return;
}



/* 0x0026cfb0 FUN_0027cfb0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0027cfb0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_003415c8;
                    /* try { // try from 0027cfd4 to 0027cfd8 has its CatchHandler @ 0027cff4 */
  FUN_00282da0(param_1 + 2);
  *param_1 = &PTR_LAB_00342368;
  FUN_00286cb0(param_1);
  return;
}



/* 0x0026d050 FUN_0027d050 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0027d050(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  param_1[1] = (uint)(param_2 != 0);
  *param_1 = &PTR_FUN_00341588;
                    /* try { // try from 0027d07c to 0027d080 has its CatchHandler @ 0027d08c */
  uVar1 = FUN_00287210();
  param_1[2] = uVar1;
  return;
}



/* 0x0026d100 FUN_0027d100 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0027d100(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  param_1[1] = (uint)(param_2 != 0);
  *param_1 = &PTR_FUN_003415c8;
                    /* try { // try from 0027d12c to 0027d130 has its CatchHandler @ 0027d13c */
  uVar1 = FUN_00287210();
  param_1[2] = uVar1;
  return;
}



/* 0x0026d510 FUN_0027d510 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0027d510(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x27d517;
  *param_1 = &PTR_FUN_003416ec;
  param_1[0xc] = &PTR_LAB_00341700;
  param_1[2] = &PTR_FUN_00341668;
  puVar1 = (undefined4 *)(param_1[0xb] + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(param_1[0xb] + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  param_1[2] = &PTR_LAB_00340e88;
  FUN_002873f0(param_1 + 9);
  param_1[1] = 0;
  *param_1 = &PTR_LAB_003416ac;
  param_1[0xc] = &PTR_LAB_00340e58;
  FUN_0026bb40(param_1 + 0xc);
  return;
}



/* 0x0026d9b0 FUN_0027d9b0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0027d9b0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x27d9b7;
  *param_1 = &PTR_FUN_003418ac;
  param_1[2] = &PTR_LAB_003418c0;
  param_1[3] = &PTR_FUN_00341668;
  param_1[0xd] = &PTR_LAB_003418d4;
  puVar1 = (undefined4 *)(param_1[0xc] + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(param_1[0xc] + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  param_1[3] = &PTR_LAB_00340e88;
  FUN_002873f0(param_1 + 10);
  param_1[1] = 0;
  param_1[2] = &PTR_LAB_003417ac;
  *param_1 = &PTR_LAB_003417ec;
  param_1[0xd] = &PTR_LAB_00340e58;
  FUN_0026bb40(param_1 + 0xd);
  return;
}



/* 0x0026da90 FUN_0027da90 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0027da90(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x27da97;
  *param_1 = &PTR_FUN_00341b2c;
  param_1[2] = &PTR_LAB_00341b40;
  param_1[3] = &PTR_FUN_003418e8;
  param_1[0xd] = &PTR_LAB_00341b54;
  puVar1 = (undefined4 *)(param_1[0xc] + -0xc);
  if (puVar1 != &DAT_0034a918) {
    LOCK();
    piVar2 = (int *)(param_1[0xc] + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_0029f610(puVar1,&local_d);
    }
  }
  param_1[3] = &PTR_LAB_00340ec8;
  FUN_002873f0(param_1 + 10);
  param_1[1] = 0;
  param_1[2] = &PTR_LAB_00341a2c;
  *param_1 = &PTR_LAB_00341a6c;
  param_1[0xd] = &PTR_LAB_00340e68;
  FUN_0026bb40(param_1 + 0xd);
  return;
}



/* 0x0026ddd0 FUN_0027ddd0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 * FUN_0027ddd0(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_22;
  undefined1 local_21;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x27ddd9;
  *param_1 = &DAT_0034a944;
  uVar3 = *(uint *)(param_2 + 0x14);
  if (uVar3 == 0) {
                    /* try { // try from 0027de8a to 0027de8e has its CatchHandler @ 0027deaf */
    FUN_002a5160(param_1,param_2 + 0x24);
  }
  else {
    if (*(uint *)(param_2 + 0xc) < uVar3) {
                    /* try { // try from 0027de62 to 0027de66 has its CatchHandler @ 0027deaf */
      local_20[0] = FUN_002a5380(*(undefined4 *)(param_2 + 0x10),uVar3,&local_22,0);
                    /* try { // try from 0027de76 to 0027de7a has its CatchHandler @ 0027dee9 */
      FUN_002a5160(param_1,local_20);
    }
    else {
                    /* try { // try from 0027de1f to 0027de23 has its CatchHandler @ 0027deaf */
      local_20[0] = FUN_002a5380(*(undefined4 *)(param_2 + 0x10),*(uint *)(param_2 + 0xc),&local_22,
                                 0);
                    /* try { // try from 0027de33 to 0027de37 has its CatchHandler @ 0027dece */
      FUN_002a5160(param_1,local_20);
    }
    if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
      LOCK();
      piVar1 = (int *)(local_20[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_21);
      }
    }
  }
  return param_1;
}



/* 0x0026df30 FUN_0027df30 */

void FUN_0027df30(int param_1,int param_2,undefined4 param_3,uint param_4,int param_5)

{
  bool bVar1;
  
  *(int *)(param_1 + 0x14) = param_2;
  *(int *)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0x18) = param_3;
  while( true ) {
    if (param_5 < 0) {
      *(uint *)(param_1 + 0x14) = param_4 + param_2;
      return;
    }
    if ((param_5 < 1) && (param_4 < 0x80000000)) break;
    param_2 = param_2 + 0x7fffffff;
    bVar1 = 0x7ffffffe < param_4;
    param_4 = param_4 + 0x80000001;
    param_5 = param_5 + -1 + (uint)bVar1;
  }
  *(uint *)(param_1 + 0x14) = param_4 + param_2;
  return;
}



/* 0x0026df90 FUN_0027df90 */

void FUN_0027df90(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar2 = *(int *)(param_1 + 0x24);
  bVar3 = (*(uint *)(param_1 + 0x20) & 8) != 0;
  iVar1 = *(int *)(iVar2 + -0xc) + param_2;
  if (param_2 == iVar2) {
    iVar2 = param_2 + *(int *)(iVar2 + -8);
  }
  else {
    iVar2 = iVar1 + param_3;
    param_3 = 0;
    iVar1 = iVar2;
  }
  if (bVar3) {
    *(int *)(param_1 + 4) = param_2;
    *(int *)(param_1 + 0xc) = iVar1;
    *(int *)(param_1 + 8) = param_3 + param_2;
  }
  if ((*(uint *)(param_1 + 0x20) & 0x10) != 0) {
    FUN_0027df30(param_1,param_2,iVar2,param_4,0);
    if (!bVar3) {
      *(int *)(param_1 + 4) = iVar1;
      *(int *)(param_1 + 8) = iVar1;
      *(int *)(param_1 + 0xc) = iVar1;
      return;
    }
  }
  return;
}



/* 0x0026f960 FUN_0027f960 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0027f960(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 0xd;
  FUN_0026b790(puVar1);
  param_1[0x29] = 0;
  *(undefined1 *)(param_1 + 0x2a) = 0;
  *(undefined1 *)((int)param_1 + 0xa9) = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  *param_1 = &PTR_LAB_003417ec;
  param_1[1] = 0;
  param_1[0xd] = &PTR_LAB_00341800;
                    /* try { // try from 0027f9e2 to 0027f9e6 has its CatchHandler @ 0027fa8f */
  FUN_00269370(puVar1,0);
  param_1[2] = &PTR_LAB_003417ac;
  param_1[0xd] = &PTR_LAB_003417c0;
                    /* try { // try from 0027fa01 to 0027fa05 has its CatchHandler @ 0027fad3 */
  FUN_00269370(puVar1,0);
  *param_1 = &PTR_FUN_003418ac;
  param_1[0xd] = &PTR_LAB_003418d4;
  param_1[2] = &PTR_LAB_003418c0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[3] = &PTR_LAB_00340e88;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  FUN_00284b10(param_1 + 10);
  param_1[3] = &PTR_FUN_00341668;
  param_1[0xb] = param_2;
  param_1[0xc] = &DAT_0034a944;
                    /* try { // try from 0027fa81 to 0027fa85 has its CatchHandler @ 0027faad */
  FUN_00269370(puVar1,param_1 + 3);
  return;
}



/* 0x002701b0 FUN_002801b0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 * FUN_002801b0(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_22;
  undefined1 local_21;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x2801b9;
  *param_1 = &DAT_0034a924;
  uVar3 = *(uint *)(param_2 + 0x14);
  if (uVar3 == 0) {
                    /* try { // try from 0028026a to 0028026e has its CatchHandler @ 0028028f */
    FUN_002a0c00(param_1,param_2 + 0x24);
  }
  else {
    if (*(uint *)(param_2 + 0xc) < uVar3) {
                    /* try { // try from 00280242 to 00280246 has its CatchHandler @ 0028028f */
      local_20[0] = FUN_002a0f20(*(undefined4 *)(param_2 + 0x10),uVar3,&local_22,0);
                    /* try { // try from 00280256 to 0028025a has its CatchHandler @ 002802c9 */
      FUN_002a0c00(param_1,local_20);
    }
    else {
                    /* try { // try from 002801ff to 00280203 has its CatchHandler @ 0028028f */
      local_20[0] = FUN_002a0f20(*(undefined4 *)(param_2 + 0x10),*(uint *)(param_2 + 0xc),&local_22,
                                 0);
                    /* try { // try from 00280213 to 00280217 has its CatchHandler @ 002802ae */
      FUN_002a0c00(param_1,local_20);
    }
    if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a918) {
      LOCK();
      piVar1 = (int *)(local_20[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        FUN_0029f610((undefined4 *)(local_20[0] + -0xc),&local_21);
      }
    }
  }
  return param_1;
}



/* 0x00270310 FUN_00280310 */

void FUN_00280310(int param_1,int param_2,undefined4 param_3,uint param_4,int param_5)

{
  int iVar1;
  bool bVar2;
  
  *(int *)(param_1 + 0x14) = param_2;
  *(int *)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0x18) = param_3;
  if ((-1 < param_5) && ((0 < param_5 || (0x7fffffff < param_4)))) {
    iVar1 = param_2 + -4;
    do {
      param_2 = iVar1;
      bVar2 = 0x7ffffffe < param_4;
      param_4 = param_4 + 0x80000001;
      param_5 = param_5 + -1 + (uint)bVar2;
      if (param_5 < 0) break;
      iVar1 = param_2 + -4;
    } while ((0 < param_5) || (0x7fffffff < param_4));
  }
  *(uint *)(param_1 + 0x14) = param_2 + param_4 * 4;
  return;
}



/* 0x00270380 FUN_00280380 */

void FUN_00280380(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = *(int *)(param_1 + 0x24);
  bVar3 = (*(uint *)(param_1 + 0x20) & 8) != 0;
  iVar2 = param_2 + *(int *)(iVar1 + -0xc) * 4;
  if (param_2 == iVar1) {
    iVar1 = param_2 + *(int *)(iVar1 + -8) * 4;
  }
  else {
    iVar1 = iVar2 + param_3 * 4;
    param_3 = 0;
    iVar2 = iVar1;
  }
  if (bVar3) {
    *(int *)(param_1 + 4) = param_2;
    *(int *)(param_1 + 0xc) = iVar2;
    *(int *)(param_1 + 8) = param_2 + param_3 * 4;
  }
  if ((*(uint *)(param_1 + 0x20) & 0x10) != 0) {
    FUN_00280310(param_1,param_2,iVar1,param_4,0);
    if (!bVar3) {
      *(int *)(param_1 + 4) = iVar2;
      *(int *)(param_1 + 8) = iVar2;
      *(int *)(param_1 + 0xc) = iVar2;
      return;
    }
  }
  return;
}



/* 0x00271d80 FUN_00281d80 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00281d80(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 0xd;
  FUN_0026b790(puVar1);
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  *param_1 = &PTR_LAB_00341a6c;
  param_1[1] = 0;
  param_1[0xd] = &PTR_LAB_00341a80;
                    /* try { // try from 00281e05 to 00281e09 has its CatchHandler @ 00281eb2 */
  FUN_00269bd0(puVar1,0);
  param_1[2] = &PTR_LAB_00341a2c;
  param_1[0xd] = &PTR_LAB_00341a40;
                    /* try { // try from 00281e24 to 00281e28 has its CatchHandler @ 00281ef6 */
  FUN_00269bd0(puVar1,0);
  *param_1 = &PTR_FUN_00341b2c;
  param_1[0xd] = &PTR_LAB_00341b54;
  param_1[2] = &PTR_LAB_00341b40;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[3] = &PTR_LAB_00340ec8;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  FUN_00284b10(param_1 + 10);
  param_1[3] = &PTR_FUN_003418e8;
  param_1[0xb] = param_2;
  param_1[0xc] = &DAT_0034a924;
                    /* try { // try from 00281ea4 to 00281ea8 has its CatchHandler @ 00281ed0 */
  FUN_00269bd0(puVar1,param_1 + 3);
  return;
}



/* 0x00272850 FUN_00282850 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00282850(int param_1)

{
  undefined4 local_10;
  
  local_10 = 0x282858;
  *(undefined4 *)(param_1 + 4) = 6;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0x1002;
  FUN_00284b10(&local_10);
  FUN_00287390(param_1 + 0x6c,&local_10);
  FUN_002873f0(&local_10);
  return;
}



/* 0x002728b0 FUN_002828b0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FUN_002828b0(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_00286d40(param_1,param_2 + 0x6c);
  FUN_00287390(param_2 + 0x6c,param_3);
  FUN_0026ba70(param_2,1);
  return param_1;
}



/* 0x00272d50 FUN_00282d50 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00282d50(undefined4 *param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  bool bVar3;
  
  iVar1 = 2;
  bVar3 = false;
  *param_1 = 0;
  pcVar2 = "C";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar3 = *param_2 == *pcVar2;
    param_2 = param_2 + 1;
    pcVar2 = pcVar2 + 1;
  } while (bVar3);
  if (bVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_002a1d50("locale::facet::_S_create_c_locale name not valid");
}



/* 0x00272da0 FUN_00282da0 */

void FUN_00282da0(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



/* 0x00272db0 FUN_00282db0 */

undefined4 FUN_00282db0(void)

{
  return 0;
}



/* 0x00272dd0 FUN_00282dd0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00282dd0(int param_1,char *param_2,size_t param_3,char *param_4,tm *param_5)

{
  char *__s;
  size_t sVar1;
  char *__locale;
  
  __s = setlocale(6,(char *)0x0);
  if (__s == (char *)0x0) {
    __locale = (char *)0x0;
  }
  else {
    sVar1 = strlen(__s);
                    /* try { // try from 00282e0f to 00282e60 has its CatchHandler @ 00282e9c */
    __locale = operator_new__(sVar1 + 1);
    memcpy(__locale,__s,sVar1 + 1);
    setlocale(6,*(char **)(param_1 + 0x10));
  }
  sVar1 = strftime(param_2,param_3,param_4,param_5);
  setlocale(6,__locale);
  if (__locale != (char *)0x0) {
    operator_delete__(__locale);
  }
  if (sVar1 == 0) {
    *param_2 = '\0';
  }
  return;
}



/* 0x00272eb0 FUN_00282eb0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00282eb0(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = operator_new(200);
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    puVar1[0x10] = 0;
    puVar1[0x11] = 0;
    puVar1[0x12] = 0;
    puVar1[0x13] = 0;
    puVar1[0x14] = 0;
    puVar1[0x15] = 0;
    puVar1[0x16] = 0;
    puVar1[0x17] = 0;
    puVar1[0x18] = 0;
    puVar1[0x19] = 0;
    puVar1[0x1a] = 0;
    puVar1[0x1b] = 0;
    puVar1[0x1c] = 0;
    puVar1[0x1d] = 0;
    puVar1[0x1e] = 0;
    puVar1[0x1f] = 0;
    *puVar1 = &PTR_FUN_00341238;
    puVar1[0x20] = 0;
    puVar1[0x21] = 0;
    puVar1[0x22] = 0;
    puVar1[0x23] = 0;
    puVar1[0x24] = 0;
    puVar1[0x25] = 0;
    puVar1[0x26] = 0;
    puVar1[0x27] = 0;
    puVar1[0x28] = 0;
    puVar1[0x29] = 0;
    puVar1[0x2a] = 0;
    puVar1[0x2b] = 0;
    puVar1[0x2c] = 0;
    puVar1[0x2d] = 0;
    puVar1[0x2e] = 0;
    puVar1[0x2f] = 0;
    puVar1[0x30] = 0;
    *(undefined1 *)(puVar1 + 0x31) = 0;
    *(undefined4 **)(param_1 + 8) = puVar1;
  }
  puVar1[2] = "%m/%d/%y";
  puVar1[3] = "%m/%d/%y";
  puVar1[4] = "%H:%M:%S";
  puVar1[5] = "%H:%M:%S";
  puVar1[6] = &DAT_002ba850;
  puVar1[7] = &DAT_002ba850;
  puVar1[10] = &DAT_002ba850;
  puVar1[0xb] = "Sunday";
  puVar1[0xc] = "Monday";
  puVar1[0xd] = "Tuesday";
  puVar1[0xe] = "Wednesday";
  puVar1[0xf] = "Thursday";
  puVar1[0x10] = "Friday";
  puVar1[0x11] = "Saturday";
  puVar1[0x12] = &DAT_002bef22;
  puVar1[0x13] = &DAT_002bef0a;
  puVar1[0x14] = &DAT_002bef0e;
  puVar1[0x15] = &DAT_002bef12;
  puVar1[8] = &DAT_002bf19e;
  puVar1[0x16] = &DAT_002bef16;
  puVar1[9] = &DAT_002bf1a1;
  puVar1[0x17] = &DAT_002bef1a;
  puVar1[0x1e] = &DAT_002bf1c1;
  puVar1[0x18] = &DAT_002bef1e;
  puVar1[0x1f] = &DAT_002bf1c6;
  puVar1[0x19] = "January";
  puVar1[0x20] = "August";
  puVar1[0x1a] = "February";
  puVar1[0x21] = "September";
  puVar1[0x1b] = "March";
  puVar1[0x22] = "October";
  puVar1[0x1c] = "April";
  puVar1[0x1d] = &DAT_002beeb1;
  puVar1[0x23] = "November";
  puVar1[0x29] = &DAT_002beeb1;
  puVar1[0x2a] = &DAT_002beeb5;
  puVar1[0x2b] = &DAT_002beeb9;
  puVar1[0x24] = "December";
  puVar1[0x2c] = &DAT_002beebd;
  puVar1[0x25] = &DAT_002beea1;
  puVar1[0x2d] = &DAT_002beec1;
  puVar1[0x26] = &DAT_002beea5;
  puVar1[0x2e] = &DAT_002beec5;
  puVar1[0x27] = &DAT_002beea9;
  puVar1[0x2f] = &DAT_002beec9;
  puVar1[0x28] = &DAT_002beead;
  puVar1[0x30] = &DAT_002beecd;
  return;
}



/* 0x00273250 FUN_00283250 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00283250(int param_1,wchar_t *param_2,size_t param_3,wchar_t *param_4,tm *param_5)

{
  char *__s;
  size_t sVar1;
  char *__locale;
  
  __s = setlocale(6,(char *)0x0);
  if (__s == (char *)0x0) {
    sVar1 = wcsftime(param_2,param_3,param_4,param_5);
    setlocale(6,(char *)0x0);
  }
  else {
    sVar1 = strlen(__s);
                    /* try { // try from 0028328f to 00283293 has its CatchHandler @ 00283354 */
    __locale = operator_new__(sVar1 + 1);
    memcpy(__locale,__s,sVar1 + 1);
    setlocale(6,*(char **)(param_1 + 0x10));
    sVar1 = wcsftime(param_2,param_3,param_4,param_5);
    setlocale(6,__locale);
    if (__locale != (char *)0x0) {
      operator_delete__(__locale);
    }
  }
  if (sVar1 == 0) {
    *param_2 = L'\0';
  }
  return;
}



/* 0x00273370 FUN_00283370 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00283370(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = operator_new(200);
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    puVar1[0x10] = 0;
    puVar1[0x11] = 0;
    puVar1[0x12] = 0;
    puVar1[0x13] = 0;
    puVar1[0x14] = 0;
    puVar1[0x15] = 0;
    puVar1[0x16] = 0;
    puVar1[0x17] = 0;
    puVar1[0x18] = 0;
    puVar1[0x19] = 0;
    puVar1[0x1a] = 0;
    puVar1[0x1b] = 0;
    puVar1[0x1c] = 0;
    puVar1[0x1d] = 0;
    puVar1[0x1e] = 0;
    puVar1[0x1f] = 0;
    *puVar1 = &PTR_FUN_00342298;
    puVar1[0x20] = 0;
    puVar1[0x21] = 0;
    puVar1[0x22] = 0;
    puVar1[0x23] = 0;
    puVar1[0x24] = 0;
    puVar1[0x25] = 0;
    puVar1[0x26] = 0;
    puVar1[0x27] = 0;
    puVar1[0x28] = 0;
    puVar1[0x29] = 0;
    puVar1[0x2a] = 0;
    puVar1[0x2b] = 0;
    puVar1[0x2c] = 0;
    puVar1[0x2d] = 0;
    puVar1[0x2e] = 0;
    puVar1[0x2f] = 0;
    puVar1[0x30] = 0;
    *(undefined1 *)(puVar1 + 0x31) = 0;
    *(undefined4 **)(param_1 + 8) = puVar1;
  }
  puVar1[2] = &DAT_002c5388;
  puVar1[3] = &DAT_002c5388;
  puVar1[4] = &DAT_002c53ac;
  puVar1[5] = &DAT_002c53ac;
  puVar1[6] = &DAT_002c5308;
  puVar1[7] = &DAT_002c5308;
  puVar1[10] = &DAT_002c5308;
  puVar1[0xb] = L"Sunday";
  puVar1[0xc] = L"Monday";
  puVar1[0xd] = L"Tuesday";
  puVar1[0xe] = L"Wednesday";
  puVar1[0xf] = L"Thursday";
  puVar1[0x10] = L"Friday";
  puVar1[0x11] = L"Saturday";
  puVar1[0x12] = &DAT_002c54cc;
  puVar1[0x13] = &DAT_002c54dc;
  puVar1[0x14] = &DAT_002c54ec;
  puVar1[0x15] = &DAT_002c54fc;
  puVar1[8] = &DAT_002c53d0;
  puVar1[0x16] = &DAT_002c550c;
  puVar1[9] = &DAT_002c53dc;
  puVar1[0x17] = &DAT_002c551c;
  puVar1[0x1e] = &DAT_002c55c0;
  puVar1[0x18] = &DAT_002c552c;
  puVar1[0x1f] = &DAT_002c55d4;
  puVar1[0x19] = L"January";
  puVar1[0x20] = L"August";
  puVar1[0x1a] = L"February";
  puVar1[0x21] = L"September";
  puVar1[0x1b] = L"March";
  puVar1[0x22] = L"October";
  puVar1[0x1c] = L"April";
  puVar1[0x1d] = &DAT_002c55b0;
  puVar1[0x23] = L"November";
  puVar1[0x29] = &DAT_002c55b0;
  puVar1[0x2a] = &DAT_002c56d4;
  puVar1[0x2b] = &DAT_002c56e4;
  puVar1[0x24] = L"December";
  puVar1[0x2c] = &DAT_002c56f4;
  puVar1[0x25] = &DAT_002c5694;
  puVar1[0x2d] = &DAT_002c5704;
  puVar1[0x26] = &DAT_002c56a4;
  puVar1[0x2e] = &DAT_002c5714;
  puVar1[0x27] = &DAT_002c56b4;
  puVar1[0x2f] = &DAT_002c5724;
  puVar1[0x28] = &DAT_002c56c4;
  puVar1[0x30] = &DAT_002c5734;
  return;
}



/* 0x00273710 FUN_00283710 */

int FUN_00283710(int *param_1,int *param_2,undefined1 *param_3)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  int local_10;
  
  pbVar3 = (byte *)param_1[2];
  *param_3 = 1;
  if (pbVar3 < (byte *)param_1[3]) {
    uVar1 = (uint)*pbVar3;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x24))(param_1);
    if (uVar1 == 0xffffffff) {
      return 0;
    }
    pbVar3 = (byte *)param_1[2];
  }
  local_10 = 0;
  do {
    iVar5 = param_1[3] - (int)pbVar3;
    if (iVar5 < 2) {
      if ((undefined1 *)param_2[5] < (undefined1 *)param_2[6]) {
        *(undefined1 *)param_2[5] = (char)uVar1;
        param_2[5] = param_2[5] + 1;
      }
      else {
        iVar5 = (**(code **)(*param_2 + 0x34))(param_2,uVar1 & 0xff);
        if (iVar5 == -1) goto LAB_002837d0;
      }
      local_10 = local_10 + 1;
      pbVar3 = (byte *)param_1[3];
      if ((byte *)param_1[2] < pbVar3) {
        pbVar4 = (byte *)param_1[2] + 1;
        param_1[2] = (int)pbVar4;
      }
      else {
        iVar5 = (**(code **)(*param_1 + 0x28))(param_1);
        if (iVar5 == -1) {
          return local_10;
        }
        pbVar4 = (byte *)param_1[2];
        pbVar3 = (byte *)param_1[3];
      }
      if (pbVar3 <= pbVar4) goto LAB_0028375c;
      uVar1 = (uint)*pbVar4;
    }
    else {
      iVar2 = (**(code **)(*param_2 + 0x30))(param_2,pbVar3,iVar5);
      param_1[2] = param_1[2] + iVar2;
      local_10 = local_10 + iVar2;
      if (iVar2 < iVar5) {
LAB_002837d0:
        *param_3 = 0;
        return local_10;
      }
LAB_0028375c:
      uVar1 = (**(code **)(*param_1 + 0x24))(param_1);
    }
    if (uVar1 == 0xffffffff) {
      return local_10;
    }
    pbVar3 = (byte *)param_1[2];
  } while( true );
}



/* 0x00273820 FUN_00283820 */

int FUN_00283820(int *param_1,int *param_2,undefined1 *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_10;
  
  *param_3 = 1;
  if ((int *)param_1[2] < (int *)param_1[3]) {
    iVar2 = *(int *)param_1[2];
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0x24))(param_1);
  }
  local_10 = 0;
  do {
    while( true ) {
      if (iVar2 == -1) {
        return local_10;
      }
      iVar3 = param_1[3] - param_1[2] >> 2;
      if (iVar3 < 2) break;
      iVar2 = (**(code **)(*param_2 + 0x30))(param_2,param_1[2],iVar3);
      local_10 = local_10 + iVar2;
      param_1[2] = param_1[2] + iVar2 * 4;
      if (iVar2 < iVar3) {
LAB_002838f0:
        *param_3 = 0;
        return local_10;
      }
LAB_0028387b:
      iVar2 = (**(code **)(*param_1 + 0x24))(param_1);
    }
    piVar1 = (int *)param_2[5];
    if (piVar1 < (int *)param_2[6]) {
      *piVar1 = iVar2;
      param_2[5] = (int)(piVar1 + 1);
    }
    else {
      iVar2 = (**(code **)(*param_2 + 0x34))(param_2,iVar2);
      if (iVar2 == -1) goto LAB_002838f0;
    }
    piVar1 = (int *)param_1[2];
    local_10 = local_10 + 1;
    if (piVar1 < (int *)param_1[3]) {
      iVar2 = *piVar1;
      param_1[2] = (int)(piVar1 + 1);
    }
    else {
      iVar2 = (**(code **)(*param_1 + 0x28))(param_1);
    }
    if (iVar2 == -1) {
      return local_10;
    }
    if ((int *)param_1[3] <= (int *)param_1[2]) goto LAB_0028387b;
    iVar2 = *(int *)param_1[2];
  } while( true );
}



/* 0x00273920 FUN_00283920 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 * FUN_00283920(void)

{
  int iVar1;
  
  if (DAT_0034a850 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_0034a850);
    if (iVar1 != 0) {
      DAT_003499a8 = 0;
      __cxa_guard_release(&DAT_0034a850);
      return &DAT_003499a8;
    }
  }
  return &DAT_003499a8;
}



/* 0x00273980 FUN_00283980 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00283980(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar5 = &DAT_0034a7a0;
  puVar4 = &DAT_0034a720;
  param_1[2] = 0x1c;
  param_1[4] = 0;
  param_1[1] = &DAT_0034a7a0;
  param_1[3] = &DAT_0034a720;
  *param_1 = param_2;
  iVar1 = 0;
  while( true ) {
    *(undefined4 *)((int)puVar4 + iVar1) = 0;
    *(undefined4 *)((int)puVar5 + iVar1) = 0;
    iVar1 = iVar1 + 4;
    if (iVar1 == 0x70) break;
    puVar5 = (undefined4 *)param_1[1];
    puVar4 = (undefined4 *)param_1[3];
  }
  param_1[4] = &DAT_0034a81c;
  DAT_0034a81c = &DAT_0034a810;
  puVar2 = (undefined2 *)FUN_00287250();
  DAT_0034a810 = *puVar2;
  DAT_0034a820 = 0;
  iVar1 = 8;
  do {
    *(undefined4 *)(param_1[4] + iVar1) = 0;
    iVar1 = iVar1 + 4;
  } while (iVar1 != 0x18);
                    /* try { // try from 00283a51 to 00283a97 has its CatchHandler @ 0028499a */
  FUN_00288580(&DAT_0034a500,0,0,1);
  FUN_00287730(param_1,&DAT_0034a85c,&DAT_0034a500);
  FUN_0027d050(&DAT_0034a4bc,1);
  FUN_00287730(param_1,&DAT_003499a4,&DAT_0034a4bc);
  DAT_00349e84 = 1;
  DAT_00349e80 = &PTR_FUN_00341510;
  DAT_00349e88 = 0;
  DAT_00349e8c = 0;
  DAT_00349e90 = 0;
  DAT_0034a4d8 = &PTR_FUN_00341148;
  DAT_00349e94 = 0;
  DAT_00349e98 = 0;
  DAT_00349e9c = 0;
  DAT_00349ea0 = 0;
  DAT_00349ea4 = 0;
  DAT_00349ea5 = 0;
  DAT_00349ee4 = 0;
  DAT_0034a4dc = 1;
  DAT_0034a4e0 = &DAT_00349e80;
                    /* try { // try from 00283b43 to 00283b47 has its CatchHandler @ 002849f9 */
  FUN_002a6f70(&DAT_0034a4d8,0);
                    /* try { // try from 00283b59 to 00283bc7 has its CatchHandler @ 0028499a */
  FUN_00287730(param_1,&DAT_0034998c,&DAT_0034a4d8);
  DAT_0034a4d4 = 1;
  DAT_0034a4d0 = &PTR_LAB_003411c8;
  FUN_00287730(param_1,&DAT_00349988,&DAT_0034a4d0);
  DAT_0034a4cc = 1;
  DAT_0034a4c8 = &PTR_LAB_00341208;
  FUN_00287730(param_1,&DAT_00349984,&DAT_0034a4c8);
  DAT_0034a4e8 = 1;
  DAT_0034a4e4 = &PTR_FUN_00341108;
                    /* try { // try from 00283be1 to 00283be5 has its CatchHandler @ 002849e1 */
  DAT_0034a4ec = FUN_00287210();
                    /* try { // try from 00283c03 to 00283c07 has its CatchHandler @ 0028499a */
  FUN_00287730(param_1,&DAT_00349970,&DAT_0034a4e4);
  DAT_00349dc0 = &PTR_FUN_003414f0;
  DAT_00349dc4 = 1;
  DAT_00349dc8 = 0;
  DAT_00349dcc = 0;
  DAT_0034a4a4 = &PTR_FUN_003412a8;
  DAT_00349dd0 = 0;
  DAT_00349dd1 = 0;
  DAT_00349dd2 = 0;
  DAT_00349dd4 = 0;
  DAT_00349dd8 = 0;
  DAT_00349ddc = 0;
  DAT_00349de0 = 0;
  DAT_00349de4 = 0;
  DAT_00349de8 = 0;
  DAT_00349dec = 0;
  DAT_00349df0 = 0;
  DAT_00349df1 = 0;
  DAT_00349df2 = 0;
  DAT_00349df3 = 0;
  DAT_00349df4 = 0;
  DAT_00349df5 = 0;
  DAT_00349df6 = 0;
  DAT_00349df7 = 0;
  DAT_00349e03 = 0;
  DAT_0034a4a8 = 1;
  DAT_0034a4ac = &DAT_00349dc0;
                    /* try { // try from 00283d11 to 00283d15 has its CatchHandler @ 002849cf */
  FUN_002a7590(&DAT_0034a4a4,0,0);
                    /* try { // try from 00283d27 to 00283d2b has its CatchHandler @ 0028499a */
  FUN_00287730(param_1,&DAT_0034999c,&DAT_0034a4a4);
  DAT_00349e20 = &PTR_FUN_00341500;
  DAT_00349e24 = 1;
  DAT_00349e28 = 0;
  DAT_00349e2c = 0;
  DAT_0034a4b0 = &PTR_FUN_00341268;
  DAT_00349e30 = 0;
  DAT_00349e31 = 0;
  DAT_00349e32 = 0;
  DAT_00349e34 = 0;
  DAT_00349e38 = 0;
  DAT_00349e3c = 0;
  DAT_00349e40 = 0;
  DAT_00349e44 = 0;
  DAT_00349e48 = 0;
  DAT_00349e4c = 0;
  DAT_00349e50 = 0;
  DAT_00349e51 = 0;
  DAT_00349e52 = 0;
  DAT_00349e53 = 0;
  DAT_00349e54 = 0;
  DAT_00349e55 = 0;
  DAT_00349e56 = 0;
  DAT_00349e57 = 0;
  DAT_00349e63 = 0;
  DAT_0034a4b4 = 1;
  DAT_0034a4b8 = &DAT_00349e20;
                    /* try { // try from 00283e35 to 00283e39 has its CatchHandler @ 002849bd */
  FUN_002a7460(&DAT_0034a4b0,0,0);
                    /* try { // try from 00283e4b to 002841d7 has its CatchHandler @ 0028499a */
  FUN_00287730(param_1,&DAT_00349998,&DAT_0034a4b0);
  DAT_0034a4a0 = 1;
  DAT_0034a49c = &PTR_LAB_00341400;
  FUN_00287730(param_1,&DAT_00349994,&DAT_0034a49c);
  DAT_0034a498 = 1;
  DAT_0034a494 = &PTR_LAB_00341418;
  FUN_00287730(param_1,&DAT_00349990,&DAT_0034a494);
  DAT_00349ce4 = 1;
  DAT_00349ce8 = 0;
  DAT_00349cec = 0;
  DAT_00349ce0 = &PTR_FUN_00341238;
  DAT_00349cf0 = 0;
  DAT_00349cf4 = 0;
  DAT_00349cf8 = 0;
  DAT_00349cfc = 0;
  DAT_00349d00 = 0;
  DAT_00349d04 = 0;
  DAT_00349d08 = 0;
  DAT_00349d0c = 0;
  DAT_00349d10 = 0;
  DAT_00349d14 = 0;
  DAT_00349d18 = 0;
  DAT_00349d1c = 0;
  DAT_00349d20 = 0;
  DAT_00349d24 = 0;
  DAT_00349d28 = 0;
  DAT_00349d2c = 0;
  DAT_00349d30 = 0;
  DAT_00349d34 = 0;
  DAT_00349d38 = 0;
  DAT_00349d3c = 0;
  DAT_00349d40 = 0;
  DAT_00349d44 = 0;
  DAT_00349d48 = 0;
  DAT_00349d4c = 0;
  DAT_00349d50 = 0;
  DAT_00349d54 = 0;
  DAT_00349d58 = 0;
  DAT_00349d5c = 0;
  DAT_00349d60 = 0;
  DAT_00349d64 = 0;
  DAT_00349d68 = 0;
  DAT_00349d6c = 0;
  DAT_00349d70 = 0;
  DAT_00349d74 = 0;
  DAT_00349d78 = 0;
  DAT_00349d7c = 0;
  DAT_00349d80 = 0;
  DAT_00349d84 = 0;
  DAT_00349d88 = 0;
  DAT_00349d8c = 0;
  DAT_00349d90 = 0;
  DAT_00349d94 = 0;
  DAT_00349d98 = 0;
  DAT_00349d9c = 0;
  DAT_00349da0 = 0;
  DAT_00349da4 = 0;
  FUN_0026e640(&DAT_0034a480,&DAT_00349ce0,1);
  FUN_00287730(param_1,&DAT_00349980,&DAT_0034a480);
  DAT_0034a47c = 1;
  DAT_0034a478 = &PTR_LAB_00341468;
  FUN_00287730(param_1,&DAT_00349978,&DAT_0034a478);
  DAT_0034a474 = 1;
  DAT_0034a470 = &PTR_LAB_00341430;
  FUN_00287730(param_1,&DAT_0034997c,&DAT_0034a470);
  FUN_0026eed0(&DAT_0034a460,1);
  FUN_00287730(param_1,&DAT_00349974,&DAT_0034a460);
  FUN_00286a40(&DAT_00349f80,1);
  FUN_00287730(param_1,&DAT_0034a858,&DAT_00349f80);
  FUN_0027d100(&DAT_00349f44,1);
  FUN_00287730(param_1,&DAT_003499a0,&DAT_00349f44);
  DAT_00349ba4 = 1;
  DAT_00349ba0 = &DAT_00342570;
  DAT_00349ba8 = 0;
  DAT_00349bac = 0;
  DAT_00349bb0 = 0;
  DAT_00349f60 = &PTR_FUN_003421a8;
  DAT_00349bb4 = 0;
  DAT_00349bb8 = 0;
  DAT_00349bbc = 0;
  DAT_00349bc0 = 0;
  DAT_00349bc4 = 0;
  DAT_00349bc8 = 0;
  DAT_00349cc4 = 0;
  DAT_00349f64 = 1;
  DAT_00349f68 = &DAT_00349ba0;
                    /* try { // try from 00284289 to 0028428d has its CatchHandler @ 00284a26 */
  FUN_002a7080(&DAT_00349f60,0);
                    /* try { // try from 0028429f to 0028430d has its CatchHandler @ 0028499a */
  FUN_00287730(param_1,&DAT_0034a904,&DAT_00349f60);
  DAT_00349f5c = 1;
  DAT_00349f58 = &PTR_LAB_00342228;
  FUN_00287730(param_1,&DAT_0034a900,&DAT_00349f58);
  DAT_00349f54 = 1;
  DAT_00349f50 = &PTR_LAB_00342268;
  FUN_00287730(param_1,&DAT_0034a8fc,&DAT_00349f50);
  DAT_00349f70 = 1;
  DAT_00349f6c = &PTR_FUN_00342128;
                    /* try { // try from 00284327 to 0028432b has its CatchHandler @ 00284a0b */
  DAT_00349f74 = FUN_00287210();
                    /* try { // try from 00284349 to 0028434d has its CatchHandler @ 0028499a */
  FUN_00287730(param_1,&DAT_0034a8e8,&DAT_00349f6c);
  DAT_00349aa0 = &PTR_FUN_00342550;
  DAT_00349aa4 = 1;
  DAT_00349aa8 = 0;
  DAT_00349aac = 0;
  DAT_00349f2c = &PTR_FUN_00342308;
  DAT_00349ab0 = 0;
  DAT_00349ab4 = 0;
  DAT_00349ab8 = 0;
  DAT_00349abc = 0;
  DAT_00349ac0 = 0;
  DAT_00349ac4 = 0;
  DAT_00349ac8 = 0;
  DAT_00349acc = 0;
  DAT_00349ad0 = 0;
  DAT_00349ad4 = 0;
  DAT_00349ad8 = 0;
  DAT_00349ad9 = 0;
  DAT_00349ada = 0;
  DAT_00349adb = 0;
  DAT_00349adc = 0;
  DAT_00349add = 0;
  DAT_00349ade = 0;
  DAT_00349adf = 0;
  DAT_00349b0c = 0;
  DAT_00349f30 = 1;
  DAT_00349f34 = &DAT_00349aa0;
                    /* try { // try from 0028445d to 00284461 has its CatchHandler @ 00284a3b */
  FUN_002a7810(&DAT_00349f2c,0,0);
                    /* try { // try from 00284473 to 00284477 has its CatchHandler @ 0028499a */
  FUN_00287730(param_1,&DAT_0034a914,&DAT_00349f2c);
  DAT_00349b20 = &PTR_FUN_00342560;
  DAT_00349b24 = 1;
  DAT_00349b28 = 0;
  DAT_00349b2c = 0;
  DAT_00349f38 = &PTR_FUN_003422c8;
  DAT_00349b30 = 0;
  DAT_00349b34 = 0;
  DAT_00349b38 = 0;
  DAT_00349b3c = 0;
  DAT_00349b40 = 0;
  DAT_00349b44 = 0;
  DAT_00349b48 = 0;
  DAT_00349b4c = 0;
  DAT_00349b50 = 0;
  DAT_00349b54 = 0;
  DAT_00349b58 = 0;
  DAT_00349b59 = 0;
  DAT_00349b5a = 0;
  DAT_00349b5b = 0;
  DAT_00349b5c = 0;
  DAT_00349b5d = 0;
  DAT_00349b5e = 0;
  DAT_00349b5f = 0;
  DAT_00349b8c = 0;
  DAT_00349f3c = 1;
  DAT_00349f40 = &DAT_00349b20;
                    /* try { // try from 00284587 to 0028458b has its CatchHandler @ 002849ab */
  FUN_002a76c0(&DAT_00349f38,0,0);
                    /* try { // try from 0028459d to 002848cd has its CatchHandler @ 0028499a */
  FUN_00287730(param_1,&DAT_0034a910,&DAT_00349f38);
  DAT_00349f28 = 1;
  DAT_00349f24 = &PTR_LAB_00342460;
  FUN_00287730(param_1,&DAT_0034a90c,&DAT_00349f24);
  DAT_00349f20 = 1;
  DAT_00349f1c = &PTR_LAB_00342478;
  FUN_00287730(param_1,&DAT_0034a908,&DAT_00349f1c);
  DAT_003499c4 = 1;
  DAT_003499c8 = 0;
  DAT_003499cc = 0;
  DAT_003499d0 = 0;
  DAT_003499d4 = 0;
  DAT_003499d8 = 0;
  DAT_003499dc = 0;
  DAT_003499e0 = 0;
  DAT_003499e4 = 0;
  DAT_003499e8 = 0;
  DAT_003499ec = 0;
  DAT_003499f0 = 0;
  DAT_003499f4 = 0;
  DAT_003499f8 = 0;
  DAT_003499fc = 0;
  DAT_00349a00 = 0;
  DAT_00349a04 = 0;
  DAT_00349a08 = 0;
  DAT_00349a0c = 0;
  DAT_00349a10 = 0;
  DAT_00349a14 = 0;
  DAT_00349a18 = 0;
  DAT_00349a1c = 0;
  DAT_00349a20 = 0;
  DAT_00349a24 = 0;
  DAT_00349a28 = 0;
  DAT_00349a2c = 0;
  DAT_00349a30 = 0;
  DAT_00349a34 = 0;
  DAT_00349a38 = 0;
  DAT_00349a3c = 0;
  DAT_003499c0 = &PTR_FUN_00342298;
  DAT_00349a40 = 0;
  DAT_00349a44 = 0;
  DAT_00349a48 = 0;
  DAT_00349a4c = 0;
  DAT_00349a50 = 0;
  DAT_00349a54 = 0;
  DAT_00349a58 = 0;
  DAT_00349a5c = 0;
  DAT_00349a60 = 0;
  DAT_00349a64 = 0;
  DAT_00349a68 = 0;
  DAT_00349a6c = 0;
  DAT_00349a70 = 0;
  DAT_00349a74 = 0;
  DAT_00349a78 = 0;
  DAT_00349a7c = 0;
  DAT_00349a80 = 0;
  DAT_00349a84 = 0;
  FUN_0028afc0(&DAT_00349f08,&DAT_003499c0,1);
  FUN_00287730(param_1,&DAT_0034a8f8,&DAT_00349f08);
  DAT_00349f04 = 1;
  DAT_00349f00 = &PTR_LAB_003424c8;
  FUN_00287730(param_1,&DAT_0034a8f0,&DAT_00349f00);
  DAT_00349efc = 1;
  DAT_00349ef8 = &PTR_LAB_00342490;
  FUN_00287730(param_1,&DAT_0034a8f4,&DAT_00349ef8);
  FUN_0028b850(&DAT_00349ee8,1);
  FUN_00287730(param_1,&DAT_0034a8ec,&DAT_00349ee8);
  iVar1 = param_1[3];
  iVar3 = FUN_00287700(&DAT_0034998c);
  *(undefined ****)(iVar1 + iVar3 * 4) = &DAT_00349e80;
  iVar1 = param_1[3];
  iVar3 = FUN_00287700(&DAT_0034999c);
  *(undefined ****)(iVar1 + iVar3 * 4) = &DAT_00349dc0;
  iVar1 = param_1[3];
  iVar3 = FUN_00287700(&DAT_00349998);
  *(undefined ****)(iVar1 + iVar3 * 4) = &DAT_00349e20;
  iVar1 = param_1[3];
  iVar3 = FUN_00287700(&DAT_00349980);
  *(undefined ****)(iVar1 + iVar3 * 4) = &DAT_00349ce0;
  iVar1 = param_1[3];
  iVar3 = FUN_00287700(&DAT_0034a904);
  *(undefined ***)(iVar1 + iVar3 * 4) = &DAT_00349ba0;
  iVar1 = param_1[3];
  iVar3 = FUN_00287700(&DAT_0034a914);
  *(undefined ****)(iVar1 + iVar3 * 4) = &DAT_00349aa0;
  iVar1 = param_1[3];
  iVar3 = FUN_00287700(&DAT_0034a910);
  *(undefined ****)(iVar1 + iVar3 * 4) = &DAT_00349b20;
  iVar1 = param_1[3];
  iVar3 = FUN_00287700(&DAT_0034a8f8);
  *(undefined ****)(iVar1 + iVar3 * 4) = &DAT_003499c0;
  return;
}



/* 0x00274aa0 FUN_00284aa0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00284aa0(void)

{
  pthread_once((pthread_once_t *)&DAT_0034a870,(__init_routine *)&LAB_00284a60);
  if (DAT_0034a878 == (undefined *)0x0) {
    FUN_00283980(&DAT_0034a838,2);
    DAT_0034a878 = &DAT_0034a838;
    DAT_0034a874 = &DAT_0034a838;
    return;
  }
  return;
}



/* 0x00274b10 FUN_00284b10 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00284b10(undefined4 *param_1)

{
  int *piVar1;
  pthread_mutex_t *__mutex;
  int iVar2;
  undefined8 uVar3;
  
  *param_1 = 0;
                    /* try { // try from 00284b2d to 00284b54 has its CatchHandler @ 00284b8a */
  FUN_00284aa0();
  piVar1 = DAT_0034a874;
  *param_1 = DAT_0034a874;
  if (piVar1 == DAT_0034a878) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    return;
  }
  __mutex = (pthread_mutex_t *)FUN_00283920();
  iVar2 = pthread_mutex_lock(__mutex);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00284b85 to 00284b89 has its CatchHandler @ 00284b8a */
    FUN_002688c0();
  }
  LOCK();
  *DAT_0034a874 = *DAT_0034a874 + 1;
  UNLOCK();
  *param_1 = DAT_0034a874;
                    /* try { // try from 00284b66 to 00284b6a has its CatchHandler @ 00284b9c */
  iVar2 = pthread_mutex_unlock(__mutex);
  if (iVar2 == 0) {
    return;
  }
                    /* try { // try from 00284b97 to 00284b9b has its CatchHandler @ 00284b9c */
  uVar3 = FUN_00268900();
                    /* catch() { ... } // from try @ 00284b2d with catch @ 00284b8a
                       catch() { ... } // from try @ 00284b85 with catch @ 00284b8a */
                    /* catch() { ... } // from try @ 00284b66 with catch @ 00284b9c
                       catch() { ... } // from try @ 00284b97 with catch @ 00284b9c */
  if ((int)((ulonglong)uVar3 >> 0x20) == -1) {
                    /* WARNING: Subroutine does not return */
    __cxa_call_unexpected((int)uVar3);
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume();
}



/* 0x00274d30 FUN_00284d30 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * FUN_00284d30(int *param_1,undefined1 *param_2,int param_3,byte param_4)

{
  int *piVar1;
  void *__s;
  uint uVar2;
  void *pvVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  size_t __n;
  int iVar7;
  char local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x284d39;
  param_1[1] = 0;
  FUN_002a8740(local_1d,param_1,1);
  if (local_1d[0] == '\0') {
    uVar5 = 0;
  }
  else {
    piVar1 = *(int **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x78);
    if ((byte *)piVar1[2] < (byte *)piVar1[3]) {
      uVar2 = (uint)*(byte *)piVar1[2];
    }
    else {
                    /* try { // try from 00284f83 to 00284f87 has its CatchHandler @ 00284fb7 */
      uVar2 = FUN_00075ba0();
    }
    iVar7 = param_1[1];
    while (iVar7 + 1 < param_3) {
      if (uVar2 == 0xffffffff) goto LAB_00284e44;
      if (uVar2 == param_4) goto LAB_00284ea0;
      __s = (void *)piVar1[2];
      __n = (param_3 - iVar7) - 1;
      if (piVar1[3] - (int)__s < (int)__n) {
        __n = piVar1[3] - (int)__s;
      }
      if ((int)__n < 2) {
        *param_2 = (char)uVar2;
        param_2 = param_2 + 1;
        pbVar4 = (byte *)piVar1[2];
        param_1[1] = param_1[1] + 1;
        pbVar6 = (byte *)piVar1[3];
        if (pbVar4 < pbVar6) {
          pbVar4 = pbVar4 + 1;
          piVar1[2] = (int)pbVar4;
LAB_00284edd:
          if (pbVar4 < pbVar6) {
            uVar2 = (uint)*pbVar4;
          }
          else {
                    /* try { // try from 00284f49 to 00284f58 has its CatchHandler @ 00284fd4 */
            uVar2 = FUN_00075ba0();
          }
        }
        else {
          iVar7 = FUN_00075bb2();
          if (iVar7 != -1) {
            pbVar4 = (byte *)piVar1[2];
            pbVar6 = (byte *)piVar1[3];
            goto LAB_00284edd;
          }
          uVar2 = 0xffffffff;
        }
        iVar7 = param_1[1];
      }
      else {
        pvVar3 = memchr(__s,(int)(char)param_4,__n);
        if (pvVar3 != (void *)0x0) {
          __n = (int)pvVar3 - (int)__s;
        }
        memcpy(param_2,__s,__n);
        param_2 = param_2 + __n;
        pbVar4 = (byte *)(piVar1[2] + __n);
        iVar7 = __n + param_1[1];
        piVar1[2] = (int)pbVar4;
        pbVar6 = (byte *)piVar1[3];
        param_1[1] = iVar7;
        if (pbVar4 < pbVar6) {
          uVar2 = (uint)*pbVar4;
        }
        else {
                    /* try { // try from 00284f3c to 00284f3e has its CatchHandler @ 00284fd2 */
          uVar2 = (**(code **)(*piVar1 + 0x24))(piVar1);
          iVar7 = param_1[1];
        }
      }
    }
    if (uVar2 == 0xffffffff) {
LAB_00284e44:
      uVar5 = 2;
    }
    else {
      uVar5 = 4;
      if (uVar2 == param_4) {
LAB_00284ea0:
        uVar2 = piVar1[2];
        param_1[1] = iVar7 + 1;
        if (uVar2 < (uint)piVar1[3]) {
          uVar5 = 0;
          piVar1[2] = uVar2 + 1;
        }
        else {
                    /* try { // try from 00284f75 to 00284f79 has its CatchHandler @ 00284f8d */
          FUN_00075bb2();
          uVar5 = 0;
        }
      }
    }
  }
  if (0 < param_3) {
    *param_2 = 0;
  }
  if (param_1[1] == 0) {
    uVar5 = uVar5 | 4;
  }
  else if (uVar5 == 0) {
    return param_1;
  }
  iVar7 = *(int *)(*param_1 + -0xc) + (int)param_1;
  FUN_00268e60(iVar7,uVar5 | *(uint *)(iVar7 + 0x14));
  return param_1;
}



/* 0x00275310 FUN_00285310 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * FUN_00285310(int *param_1,undefined1 *param_2)

{
  byte bVar1;
  void *__src;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  size_t __n;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined1 *__dest;
  int local_40;
  char local_21;
  undefined1 local_20 [12];
  undefined4 uStack_14;
  
  uStack_14 = 0x285319;
  FUN_002a8740(&local_21,param_1,0);
  if (local_21 == '\0') {
    uVar8 = 4;
    iVar9 = *param_1;
  }
  else {
    iVar9 = *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 8);
    iVar10 = 0x7fffffff;
    if (0 < iVar9) {
      iVar10 = iVar9;
    }
    FUN_00286d40(local_20,(int)param_1 + *(int *)(*param_1 + -0xc) + 0x6c);
                    /* try { // try from 00285384 to 00285388 has its CatchHandler @ 002855b2 */
    iVar2 = FUN_0026f3c0(local_20);
    FUN_002873f0(local_20);
    iVar9 = *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x78);
    if (*(byte **)(iVar9 + 8) < *(byte **)(iVar9 + 0xc)) {
      uVar8 = (uint)**(byte **)(iVar9 + 8);
    }
    else {
                    /* try { // try from 00285596 to 0028559a has its CatchHandler @ 0028562a */
      uVar8 = FUN_00075ba0();
    }
    local_40 = 0;
LAB_002853d0:
    __dest = param_2;
    if (local_40 < iVar10 + -1) {
      while( true ) {
        param_2 = __dest;
        if (uVar8 == 0xffffffff) goto LAB_002854e0;
        iVar7 = *(int *)(iVar2 + 0x18);
        if ((*(byte *)(iVar7 + (uVar8 & 0xff)) & 8) != 0) goto LAB_002854a4;
        __src = *(void **)(iVar9 + 8);
        iVar3 = (iVar10 - local_40) + -1;
        iVar4 = *(int *)(iVar9 + 0xc) - (int)__src;
        if (iVar3 <= iVar4) {
          iVar4 = iVar3;
        }
        if (iVar4 < 2) {
          *__dest = (char)uVar8;
          local_40 = local_40 + 1;
          param_2 = __dest + 1;
          pbVar5 = *(byte **)(iVar9 + 0xc);
          if (*(byte **)(iVar9 + 8) < pbVar5) {
            pbVar6 = *(byte **)(iVar9 + 8) + 1;
            *(byte **)(iVar9 + 8) = pbVar6;
          }
          else {
                    /* try { // try from 00285614 to 00285618 has its CatchHandler @ 002855f7 */
            iVar7 = FUN_00075bb2();
            if (iVar7 == -1) {
              uVar8 = 0xffffffff;
              goto LAB_002853d0;
            }
            pbVar6 = *(byte **)(iVar9 + 8);
            pbVar5 = *(byte **)(iVar9 + 0xc);
          }
          if (pbVar6 < pbVar5) {
            uVar8 = (uint)*pbVar6;
          }
          else {
                    /* try { // try from 002855a4 to 002855a8 has its CatchHandler @ 002855f7 */
            uVar8 = FUN_00075ba0();
          }
          goto LAB_002853d0;
        }
        pbVar5 = (byte *)((int)__src + 1);
        if (pbVar5 < (byte *)(iVar4 + (int)__src)) {
          bVar1 = *(byte *)(iVar7 + (uint)*(byte *)((int)__src + 1));
          while (((bVar1 & 8) == 0 && (pbVar5 = pbVar5 + 1, pbVar5 != (byte *)(iVar4 + (int)__src)))
                ) {
            bVar1 = *(byte *)(iVar7 + (uint)*pbVar5);
          }
        }
        __n = (int)pbVar5 - (int)__src;
        param_2 = __dest + __n;
        memcpy(__dest,__src,__n);
        local_40 = local_40 + __n;
        pbVar5 = (byte *)(*(int *)(iVar9 + 8) + __n);
        *(byte **)(iVar9 + 8) = pbVar5;
        if (*(byte **)(iVar9 + 0xc) <= pbVar5) break;
        uVar8 = (uint)*pbVar5;
        __dest = param_2;
        if (iVar10 + -1 <= local_40) goto LAB_0028549f;
      }
                    /* try { // try from 00285588 to 0028558c has its CatchHandler @ 002855f7 */
      uVar8 = FUN_00075ba0();
      goto LAB_002853d0;
    }
LAB_0028549f:
    if (uVar8 == 0xffffffff) {
LAB_002854e0:
      uVar8 = 2;
    }
    else {
LAB_002854a4:
      uVar8 = 0;
    }
    *param_2 = 0;
    iVar9 = *param_1;
    *(undefined4 *)((int)param_1 + *(int *)(iVar9 + -0xc) + 8) = 0;
    if (local_40 == 0) {
      uVar8 = uVar8 | 4;
    }
    else if (uVar8 == 0) {
      return param_1;
    }
  }
  iVar9 = (int)param_1 + *(int *)(iVar9 + -0xc);
  FUN_00268e60(iVar9,uVar8 | *(uint *)(iVar9 + 0x14));
  return param_1;
}



/* 0x00275a00 FUN_00285a00 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * FUN_00285a00(int *param_1,int *param_2,byte param_3)

{
  int *piVar1;
  undefined1 *puVar2;
  uint uVar3;
  void *pvVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  size_t __n;
  int iVar9;
  uint uVar10;
  uint uVar11;
  char local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x285a09;
  FUN_002a8740(local_1d,param_1,1);
  uVar6 = 4;
  if (local_1d[0] == '\0') goto LAB_00285a50;
                    /* try { // try from 00285aa4 to 00285aa8 has its CatchHandler @ 00285cab */
  FUN_002a3bd0(param_2,0,*(undefined4 *)(*param_2 + -0xc),0);
  piVar1 = *(int **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x78);
  pbVar8 = (byte *)piVar1[2];
  if (pbVar8 < (byte *)piVar1[3]) {
    uVar3 = (uint)*pbVar8;
LAB_00285ac9:
    uVar10 = (uint)param_3;
    uVar11 = 0;
    if (uVar10 == uVar3) {
      iVar9 = 1;
    }
    else {
LAB_00285af5:
      __n = 0x3ffffffc - uVar11;
      if (piVar1[3] - (int)pbVar8 < (int)(0x3ffffffc - uVar11)) {
        __n = piVar1[3] - (int)pbVar8;
      }
      if ((int)__n < 2) {
        iVar9 = *param_2;
        iVar7 = *(int *)(iVar9 + -0xc);
        uVar6 = iVar7 + 1;
        if ((*(uint *)(iVar9 + -8) < uVar6) || (0 < *(int *)(iVar9 + -4))) {
          FUN_002a4a50(param_2,uVar6);
          iVar9 = *param_2;
          iVar7 = *(int *)(iVar9 + -0xc);
        }
        *(char *)(iVar9 + iVar7) = (char)uVar3;
        puVar2 = (undefined1 *)*param_2;
        if (puVar2 != &DAT_0034a944) {
          *(undefined4 *)(puVar2 + -4) = 0;
          *(uint *)(puVar2 + -0xc) = uVar6;
          puVar2[uVar6] = 0;
        }
        uVar11 = uVar11 + 1;
        pbVar8 = (byte *)piVar1[3];
        if ((byte *)piVar1[2] < pbVar8) {
          pbVar5 = (byte *)piVar1[2] + 1;
          piVar1[2] = (int)pbVar5;
        }
        else {
          iVar9 = FUN_00075bb2();
          if (iVar9 == -1) {
            uVar3 = 0xffffffff;
            goto LAB_00285b5f;
          }
          pbVar5 = (byte *)piVar1[2];
          pbVar8 = (byte *)piVar1[3];
        }
        if (pbVar5 < pbVar8) goto LAB_00285b5c;
        uVar3 = FUN_00075ba0();
      }
      else {
        pvVar4 = memchr(pbVar8,(int)(char)param_3,__n);
        if (pvVar4 != (void *)0x0) {
          __n = (int)pvVar4 - (int)pbVar8;
        }
                    /* try { // try from 00285b44 to 00285c60 has its CatchHandler @ 00285c82 */
        FUN_002a4ca0(param_2,pbVar8,__n);
        uVar11 = uVar11 + __n;
        pbVar5 = (byte *)(piVar1[2] + __n);
        piVar1[2] = (int)pbVar5;
        if (pbVar5 < (byte *)piVar1[3]) {
LAB_00285b5c:
          uVar3 = (uint)*pbVar5;
        }
        else {
          uVar3 = (**(code **)(*piVar1 + 0x24))(piVar1);
        }
      }
LAB_00285b5f:
      if (uVar11 < 0x3ffffffc) {
        if (uVar3 == 0xffffffff) {
          if (uVar11 != 0) goto LAB_00285b78;
          goto LAB_00285c78;
        }
        if (uVar10 == uVar3) goto LAB_00285ba0;
        pbVar8 = (byte *)piVar1[2];
        goto LAB_00285af5;
      }
      if (uVar3 == 0xffffffff) {
LAB_00285b78:
        uVar6 = 2;
        goto LAB_00285a50;
      }
      uVar6 = 4;
      if (uVar10 != uVar3) goto LAB_00285a50;
LAB_00285ba0:
      pbVar8 = (byte *)piVar1[2];
      iVar9 = uVar11 + 1;
    }
    if (pbVar8 < (byte *)piVar1[3]) {
      piVar1[2] = (int)(pbVar8 + 1);
    }
    else {
                    /* try { // try from 00285d08 to 00285d0c has its CatchHandler @ 00285c82 */
      FUN_00075bb2();
    }
    if (iVar9 != 0) {
      return param_1;
    }
    uVar6 = 0;
  }
  else {
                    /* try { // try from 00285cf0 to 00285cf4 has its CatchHandler @ 00285d1a */
    uVar3 = FUN_00075ba0();
    if (uVar3 != 0xffffffff) {
      pbVar8 = (byte *)piVar1[2];
      goto LAB_00285ac9;
    }
LAB_00285c78:
    uVar6 = 2;
  }
  uVar6 = uVar6 | 4;
LAB_00285a50:
  iVar9 = (int)param_1 + *(int *)(*param_1 + -0xc);
  FUN_00268e60(iVar9,uVar6 | *(uint *)(iVar9 + 0x14));
  return param_1;
}



/* 0x00275d40 FUN_00285d40 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * FUN_00285d40(int *param_1,wchar_t *param_2,int param_3,wchar_t param_4)

{
  int *piVar1;
  int iVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  wchar_t wVar5;
  uint uVar6;
  size_t sVar7;
  size_t __n;
  int iVar8;
  char local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x285d49;
  param_1[1] = 0;
  FUN_002ab430(local_1d,param_1,1);
  if (local_1d[0] == '\0') {
LAB_00285f30:
    iVar8 = param_1[1];
    uVar6 = 0;
LAB_00285e80:
    if (0 < param_3) {
      *param_2 = L'\0';
    }
    if (iVar8 == 0) {
      uVar6 = uVar6 | 4;
    }
    else if (uVar6 == 0) {
      return param_1;
    }
    iVar8 = (int)param_1 + *(int *)(*param_1 + -0xc);
    FUN_00269720(iVar8,uVar6 | *(uint *)(iVar8 + 0x14));
    return param_1;
  }
  piVar1 = *(int **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x7c);
  if ((wchar_t *)piVar1[2] < (wchar_t *)piVar1[3]) {
    wVar5 = *(wchar_t *)piVar1[2];
  }
  else {
                    /* try { // try from 00286028 to 0028602c has its CatchHandler @ 00286039 */
    wVar5 = FUN_00075bc4();
  }
  do {
    iVar8 = param_1[1];
joined_r0x00285db7:
    iVar2 = iVar8 + 1;
    if (param_3 <= iVar2) {
      if (wVar5 == L'\xffffffff') {
LAB_00285f18:
        uVar6 = 2;
        goto LAB_00285e80;
      }
      uVar6 = 4;
      if (wVar5 != param_4) {
        goto LAB_00285e80;
      }
LAB_00285f58:
      param_1[1] = iVar2;
      if ((uint)piVar1[2] < (uint)piVar1[3]) {
        piVar1[2] = piVar1[2] + 4;
        uVar6 = 0;
        iVar8 = iVar2;
        goto LAB_00285e80;
      }
                    /* try { // try from 00285f24 to 00285f28 has its CatchHandler @ 00285fd6 */
      FUN_00075bd6();
      goto LAB_00285f30;
    }
    if (wVar5 == L'\xffffffff') goto LAB_00285f18;
    if (wVar5 == param_4) goto LAB_00285f58;
    pwVar3 = (wchar_t *)piVar1[3];
    pwVar4 = (wchar_t *)piVar1[2];
    __n = (param_3 - iVar8) - 1;
    sVar7 = (int)pwVar3 - (int)pwVar4 >> 2;
    if ((int)sVar7 < (int)__n) {
      __n = sVar7;
    }
    if ((int)__n < 2) {
      *param_2 = wVar5;
      param_2 = param_2 + 1;
      param_1[1] = iVar2;
      if (pwVar4 < pwVar3) {
        wVar5 = *pwVar4;
        piVar1[2] = (int)(pwVar4 + 1);
      }
      else {
        wVar5 = FUN_00075bd6();
      }
      if (wVar5 == L'\xffffffff') {
        wVar5 = L'\xffffffff';
      }
      else if ((wchar_t *)piVar1[2] < (wchar_t *)piVar1[3]) {
        wVar5 = *(wchar_t *)piVar1[2];
      }
      else {
                    /* try { // try from 00285f85 to 00285fa5 has its CatchHandler @ 00285fab */
        wVar5 = FUN_00075bc4();
      }
      iVar8 = param_1[1];
      goto joined_r0x00285db7;
    }
    pwVar3 = wmemchr(pwVar4,param_4,__n);
    if (pwVar3 != (wchar_t *)0x0) {
      __n = (int)pwVar3 - piVar1[2] >> 2;
    }
    wmemcpy(param_2,(wchar_t *)piVar1[2],__n);
    param_2 = param_2 + __n;
    pwVar4 = (wchar_t *)(__n * 4 + piVar1[2]);
    iVar8 = __n + param_1[1];
    piVar1[2] = (int)pwVar4;
    pwVar3 = (wchar_t *)piVar1[3];
    param_1[1] = iVar8;
    if (pwVar4 < pwVar3) {
      wVar5 = *pwVar4;
      goto joined_r0x00285db7;
    }
                    /* try { // try from 00285f7b to 00285f7d has its CatchHandler @ 00286032 */
    wVar5 = (**(code **)(*piVar1 + 0x24))(piVar1);
  } while( true );
}



/* 0x00276750 FUN_00286750 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00286750(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00341ca8;
                    /* try { // try from 00286774 to 00286778 has its CatchHandler @ 00286794 */
  FUN_00282da0(param_1 + 2);
  *param_1 = &PTR_LAB_00342168;
  FUN_00286cb0(param_1);
  return;
}



/* 0x002767e0 FUN_002867e0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002867e0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00341c68;
                    /* try { // try from 00286804 to 00286808 has its CatchHandler @ 0028682e */
  FUN_00282da0(param_1 + 2);
  if ((*(char *)(param_1 + 3) != '\0') && ((void *)param_1[6] != (void *)0x0)) {
    operator_delete__((void *)param_1[6]);
  }
  FUN_00286cb0(param_1);
  return;
}



/* 0x002769b0 FUN_002869b0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002869b0(int *param_1)

{
  int iVar1;
  undefined1 local_11c [256];
  undefined1 local_1c [8];
  undefined4 uStack_14;
  
  iVar1 = 0;
  uStack_14 = 0x2869bb;
  do {
    local_11c[iVar1] = (char)iVar1;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x100);
  (**(code **)(*param_1 + 0x1c))(param_1,local_11c,local_1c,(void *)((int)param_1 + 0x1d));
  *(undefined1 *)(param_1 + 7) = 1;
  iVar1 = memcmp(local_11c,(void *)((int)param_1 + 0x1d),0x100);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 7) = 2;
  }
  return;
}



/* 0x00276a40 FUN_00286a40 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00286a40(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  param_1[1] = (uint)(param_2 != 0);
  *param_1 = &PTR_FUN_00341ca8;
                    /* try { // try from 00286a6c to 00286a70 has its CatchHandler @ 00286a88 */
  uVar1 = FUN_00287210();
  param_1[2] = uVar1;
  *(undefined1 *)(param_1 + 3) = 0;
  FUN_002a8200(param_1);
  return;
}



/* 0x00276bb0 FUN_00286bb0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

uint FUN_00286bb0(undefined4 param_1,char *param_2,char *param_3)

{
  int iVar1;
  
  iVar1 = strcoll(param_2,param_3);
  return (uint)(iVar1 != 0) | iVar1 >> 0x1e;
}



/* 0x00276bf0 FUN_00286bf0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00286bf0(undefined4 param_1,char *param_2,char *param_3,size_t param_4)

{
  strxfrm(param_2,param_3,param_4);
  return;
}



/* 0x00276c30 FUN_00286c30 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

uint FUN_00286c30(undefined4 param_1,wchar_t *param_2,wchar_t *param_3)

{
  int iVar1;
  
  iVar1 = wcscoll(param_2,param_3);
  return (uint)(iVar1 != 0) | iVar1 >> 0x1e;
}



/* 0x00276c70 FUN_00286c70 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00286c70(undefined4 param_1,wchar_t *param_2,wchar_t *param_3,size_t param_4)

{
  wcsxfrm(param_2,param_3,param_4);
  return;
}



/* 0x00276cb0 FUN_00286cb0 */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */

void FUN_00286cb0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00341d30;
  return;
}



/* 0x00276d40 FUN_00286d40 */

void FUN_00286d40(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)*param_2;
  *param_1 = piVar1;
  LOCK();
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  return;
}



/* 0x00276d60 FUN_00286d60 */

void FUN_00286d60(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}



/* 0x00276d70 FUN_00286d70 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * FUN_00286d70(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  char *pcVar2;
  char *__s2;
  undefined1 *puVar3;
  char *__s1;
  int iVar4;
  size_t sVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  *param_1 = (int)&DAT_0034a944;
  puVar1 = *(undefined4 **)(*param_2 + 0x10);
  pcVar2 = (char *)*puVar1;
  if (pcVar2 == (char *)0x0) {
    FUN_002a4130(param_1,0,DAT_0034a938,1,0x2a);
  }
  else {
    if (puVar1[1] != 0) {
      uVar8 = 0;
      __s1 = pcVar2;
      while( true ) {
        uVar8 = uVar8 + 1;
        __s2 = (char *)puVar1[uVar8];
        iVar4 = strcmp(__s1,__s2);
        if (iVar4 != 0) {
                    /* try { // try from 00286df8 to 00286fb0 has its CatchHandler @ 00286fd9 */
          FUN_002a4a50(param_1,0x80);
          sVar5 = strlen("LC_CTYPE");
          FUN_002a4ca0(param_1,"LC_CTYPE",sVar5);
          iVar4 = *param_1;
          iVar6 = *(int *)(iVar4 + -0xc);
          uVar8 = iVar6 + 1;
          if ((*(uint *)(iVar4 + -8) < uVar8) || (0 < *(int *)(iVar4 + -4))) {
            FUN_002a4a50(param_1,uVar8);
            iVar4 = *param_1;
            iVar6 = *(int *)(iVar4 + -0xc);
          }
          *(undefined1 *)(iVar4 + iVar6) = 0x3d;
          puVar3 = (undefined1 *)*param_1;
          if (puVar3 != &DAT_0034a944) {
            *(undefined4 *)(puVar3 + -4) = 0;
            *(uint *)(puVar3 + -0xc) = uVar8;
            puVar3[uVar8] = 0;
          }
          pcVar2 = (char *)**(undefined4 **)(*param_2 + 0x10);
          sVar5 = strlen(pcVar2);
          FUN_002a4ca0(param_1,pcVar2,sVar5);
          iVar4 = 4;
          do {
            iVar6 = *param_1;
            iVar7 = *(int *)(iVar6 + -0xc);
            uVar8 = iVar7 + 1;
            if ((*(uint *)(iVar6 + -8) < uVar8) || (0 < *(int *)(iVar6 + -4))) {
              FUN_002a4a50(param_1,uVar8);
              iVar6 = *param_1;
              iVar7 = *(int *)(iVar6 + -0xc);
            }
            *(undefined1 *)(iVar6 + iVar7) = 0x3b;
            puVar3 = (undefined1 *)*param_1;
            if (puVar3 != &DAT_0034a944) {
              *(undefined4 *)(puVar3 + -4) = 0;
              *(uint *)(puVar3 + -0xc) = uVar8;
              puVar3[uVar8] = 0;
            }
            pcVar2 = *(char **)((int)&PTR_s_LC_CTYPE_0033bf08 + iVar4);
            sVar5 = strlen(pcVar2);
            FUN_002a4ca0(param_1,pcVar2,sVar5);
            iVar6 = *param_1;
            iVar7 = *(int *)(iVar6 + -0xc);
            uVar8 = iVar7 + 1;
            if ((*(uint *)(iVar6 + -8) < uVar8) || (0 < *(int *)(iVar6 + -4))) {
              FUN_002a4a50(param_1,uVar8);
              iVar6 = *param_1;
              iVar7 = *(int *)(iVar6 + -0xc);
            }
            *(undefined1 *)(iVar6 + iVar7) = 0x3d;
            puVar3 = (undefined1 *)*param_1;
            if (puVar3 != &DAT_0034a944) {
              *(undefined4 *)(puVar3 + -4) = 0;
              *(uint *)(puVar3 + -0xc) = uVar8;
              puVar3[uVar8] = 0;
            }
            pcVar2 = *(char **)(*(int *)(*param_2 + 0x10) + iVar4);
            sVar5 = strlen(pcVar2);
            FUN_002a4ca0(param_1,pcVar2,sVar5);
            iVar4 = iVar4 + 4;
          } while (iVar4 != 0x18);
          return param_1;
        }
        if (4 < uVar8) break;
        __s1 = __s2;
      }
    }
    sVar5 = strlen(pcVar2);
    FUN_002a4470(param_1,pcVar2,sVar5);
  }
  return param_1;
}



/* 0x00277210 FUN_00287210 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FUN_00287210(void)

{
  pthread_once((pthread_once_t *)&DAT_0034a868,(__init_routine *)&LAB_00286d00);
  return DAT_0034a86c;
}



/* 0x00277250 FUN_00287250 */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */

undefined * FUN_00287250(void)

{
  return &DAT_002da31e;
}



/* 0x00277270 FUN_00287270 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00287270(int param_1)

{
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  
  pvVar3 = *(void **)(param_1 + 4);
  if (pvVar3 != (void *)0x0) {
    if (*(int *)(param_1 + 8) != 0) {
      uVar4 = 0;
      do {
        piVar2 = *(int **)((int)pvVar3 + uVar4 * 4);
        if (piVar2 != (int *)0x0) {
          LOCK();
          piVar1 = piVar2 + 1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (*piVar1 == 0) {
                    /* try { // try from 002872b6 to 002872b8 has its CatchHandler @ 0028734e */
            (**(code **)(*piVar2 + 4))(piVar2);
          }
          pvVar3 = *(void **)(param_1 + 4);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_1 + 8));
      if (pvVar3 == (void *)0x0) goto LAB_002872cc;
    }
    operator_delete__(pvVar3);
  }
LAB_002872cc:
  pvVar3 = *(void **)(param_1 + 0xc);
  if (pvVar3 != (void *)0x0) {
    if (*(int *)(param_1 + 8) != 0) {
      uVar4 = 0;
      do {
        piVar2 = *(int **)((int)pvVar3 + uVar4 * 4);
        if (piVar2 != (int *)0x0) {
          LOCK();
          piVar1 = piVar2 + 1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (*piVar1 == 0) {
                    /* try { // try from 002872fe to 00287300 has its CatchHandler @ 00287360 */
            (**(code **)(*piVar2 + 4))(piVar2);
          }
          pvVar3 = *(void **)(param_1 + 0xc);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_1 + 8));
      if (pvVar3 == (void *)0x0) goto LAB_00287315;
    }
    operator_delete__(pvVar3);
  }
LAB_00287315:
  pvVar3 = *(void **)(param_1 + 0x10);
  iVar5 = 0;
  if (pvVar3 != (void *)0x0) {
    do {
      if (*(void **)((int)pvVar3 + iVar5) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar3 + iVar5));
        pvVar3 = *(void **)(param_1 + 0x10);
      }
      iVar5 = iVar5 + 4;
    } while (iVar5 != 0x18);
    if (pvVar3 != (void *)0x0) {
      operator_delete__(pvVar3);
    }
  }
  return;
}



/* 0x00277390 FUN_00287390 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00287390(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  
  LOCK();
  *(int *)*param_2 = *(int *)*param_2 + 1;
  UNLOCK();
  piVar1 = (int *)*param_1;
  LOCK();
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if ((*piVar1 == 0) && (piVar1 != (int *)0x0)) {
    FUN_00287270(piVar1);
    operator_delete(piVar1);
    *param_1 = *param_2;
    return;
  }
  *param_1 = *param_2;
  return;
}



/* 0x002773f0 FUN_002873f0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002873f0(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  LOCK();
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if ((*piVar1 == 0) && (piVar1 != (int *)0x0)) {
    FUN_00287270(piVar1);
    operator_delete(piVar1);
    return;
  }
  return;
}



/* 0x002775f0 FUN_002875f0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002875f0(int param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  if (DAT_0034a880 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_0034a880);
    if (iVar1 != 0) {
      DAT_0034a860 = 0;
      __cxa_guard_release(&DAT_0034a880);
    }
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0034a860);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar2 = &PTR_LAB_00340df0;
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar2,&PTR_PTR_00340dcc,&LAB_00268810);
  }
  if (*(int *)(*(int *)(param_1 + 0xc) + param_3 * 4) == 0) {
    LOCK();
    param_2[1] = param_2[1] + 1;
    UNLOCK();
    *(int **)(*(int *)(param_1 + 0xc) + param_3 * 4) = param_2;
  }
  else if (param_2 != (int *)0x0) {
                    /* try { // try from 0028763d to 0028763f has its CatchHandler @ 002876d3 */
    (**(code **)(*param_2 + 4))(param_2);
  }
                    /* try { // try from 00287643 to 00287695 has its CatchHandler @ 00287696 */
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0034a860);
  if (iVar1 == 0) {
    return;
  }
  uVar3 = FUN_00268900();
                    /* catch() { ... } // from try @ 00287643 with catch @ 00287696 */
  if ((int)((ulonglong)uVar3 >> 0x20) == -1) {
                    /* WARNING: Subroutine does not return */
    __cxa_call_unexpected((int)uVar3);
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume();
}



/* 0x00277700 FUN_00287700 */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */

int FUN_00287700(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 == 0) {
    LOCK();
    UNLOCK();
    iVar1 = DAT_0034a864 + 1;
    DAT_0034a864 = DAT_0034a864 + 1;
    *param_1 = iVar1;
  }
  return iVar1 + -1;
}



/* 0x00277730 FUN_00287730 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00287730(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  void *pvVar4;
  void *pvVar5;
  int *piVar6;
  uint uVar7;
  void *pvVar8;
  int iVar9;
  void *pvVar10;
  uint uVar11;
  
  if (param_3 != 0) {
    uVar7 = FUN_00287700(param_2);
    if (*(int *)(param_1 + 8) - 1U < uVar7) {
      pvVar4 = *(void **)(param_1 + 4);
      uVar1 = uVar7 + 4;
      uVar11 = 0xffffffff;
      if (uVar1 < 0x1fc00001) {
        uVar11 = uVar1 * 4;
      }
      pvVar8 = operator_new__(uVar11);
      uVar11 = *(uint *)(param_1 + 8);
      iVar9 = 0;
      if (uVar11 != 0) {
        do {
          *(undefined4 *)((int)pvVar8 + iVar9) = *(undefined4 *)(*(int *)(param_1 + 4) + iVar9);
          iVar9 = iVar9 + 4;
        } while (iVar9 != uVar11 * 4);
      }
      if (uVar11 < uVar1) {
        do {
          *(undefined4 *)((int)pvVar8 + uVar11 * 4) = 0;
          uVar11 = uVar11 + 1;
        } while (uVar1 != uVar11);
      }
      pvVar5 = *(void **)(param_1 + 0xc);
      uVar11 = 0xffffffff;
      if (uVar1 < 0x1fc00001) {
        uVar11 = uVar1 * 4;
      }
                    /* try { // try from 0028780e to 00287812 has its CatchHandler @ 00287932 */
      pvVar10 = operator_new__(uVar11);
      uVar11 = *(uint *)(param_1 + 8);
      iVar9 = 0;
      if (uVar11 != 0) {
        do {
          *(undefined4 *)((int)pvVar10 + iVar9) = *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar9);
          iVar9 = iVar9 + 4;
        } while (iVar9 != uVar11 * 4);
      }
      if (uVar11 < uVar1) {
        do {
          *(undefined4 *)((int)pvVar10 + uVar11 * 4) = 0;
          uVar11 = uVar11 + 1;
        } while (uVar1 != uVar11);
      }
      *(uint *)(param_1 + 8) = uVar1;
      *(void **)(param_1 + 4) = pvVar8;
      *(void **)(param_1 + 0xc) = pvVar10;
      if (pvVar4 != (void *)0x0) {
        operator_delete__(pvVar4);
      }
      if (pvVar5 != (void *)0x0) {
        operator_delete__(pvVar5);
      }
    }
    LOCK();
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
    UNLOCK();
    piVar3 = (int *)(*(int *)(param_1 + 4) + uVar7 * 4);
    piVar6 = (int *)*piVar3;
    if (piVar6 != (int *)0x0) {
      LOCK();
      piVar2 = piVar6 + 1;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (*piVar2 == 0) {
                    /* try { // try from 0028791d to 0028791f has its CatchHandler @ 00287922 */
        (**(code **)(*piVar6 + 4))(piVar6);
      }
    }
    *piVar3 = param_3;
    if (*(int *)(param_1 + 8) != 0) {
      uVar7 = 0;
      do {
        piVar3 = *(int **)(*(int *)(param_1 + 0xc) + uVar7 * 4);
        if (piVar3 != (int *)0x0) {
          LOCK();
          piVar6 = piVar3 + 1;
          *piVar6 = *piVar6 + -1;
          UNLOCK();
          if (*piVar6 == 0) {
                    /* try { // try from 002878ff to 00287901 has its CatchHandler @ 0028794b */
            (**(code **)(*piVar3 + 4))(piVar3);
          }
          *(undefined4 *)(*(int *)(param_1 + 0xc) + uVar7 * 4) = 0;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)(param_1 + 8));
    }
  }
  return;
}



/* 0x00277990 FUN_00287990 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00287990(undefined4 param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  
  uVar1 = FUN_00287700(param_3);
  if ((*(int *)(param_2 + 8) - 1U < uVar1) || (*(int *)(*(int *)(param_2 + 4) + uVar1 * 4) == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1d50("locale::_Impl::_M_replace_facet");
  }
  FUN_00287730();
  return;
}



/* 0x00277dd0 FUN_00287dd0 */

void FUN_00287dd0(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  *param_1 = iVar1;
  *(int *)((int)param_1 + *(int *)(iVar1 + -0xc)) = param_2[5];
  param_1[2] = param_2[6];
  iVar1 = param_2[3];
  param_1[2] = iVar1;
  *(int *)((int)param_1 + *(int *)(iVar1 + -0xc) + 8) = param_2[4];
  iVar1 = param_2[1];
  *param_1 = iVar1;
  *(int *)((int)param_1 + *(int *)(iVar1 + -0xc)) = param_2[2];
  param_1[1] = 0;
  return;
}



/* 0x00278150 FUN_00288150 */

void FUN_00288150(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  *param_1 = iVar1;
  *(int *)((int)param_1 + *(int *)(iVar1 + -0xc)) = param_2[5];
  param_1[2] = param_2[6];
  iVar1 = param_2[3];
  param_1[2] = iVar1;
  *(int *)((int)param_1 + *(int *)(iVar1 + -0xc) + 8) = param_2[4];
  iVar1 = param_2[1];
  *param_1 = iVar1;
  *(int *)((int)param_1 + *(int *)(iVar1 + -0xc)) = param_2[2];
  param_1[1] = 0;
  return;
}



/* 0x00278580 FUN_00288580 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00288580(undefined4 *param_1,int param_2,byte param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  bool bVar4;
  
  param_1[4] = 0;
  param_1[1] = (uint)(param_4 != 0);
  param_1[5] = 0;
  *param_1 = &PTR_FUN_00341c68;
  *(byte *)(param_1 + 3) = param_2 != 0 & param_3;
  if (param_2 == 0) {
    param_2 = __ctype_ + 1;
  }
  puVar3 = (undefined4 *)((int)param_1 + 0x1d);
  uVar2 = 0x100;
  param_1[6] = param_2;
  bVar4 = ((uint)puVar3 & 1) != 0;
  if (bVar4) {
    puVar3 = (undefined4 *)((int)param_1 + 0x1e);
    uVar2 = 0xff;
    *(undefined1 *)((int)param_1 + 0x1d) = 0;
  }
  if (((uint)puVar3 & 2) != 0) {
    *(undefined2 *)puVar3 = 0;
    uVar2 = uVar2 - 2;
    puVar3 = (undefined4 *)((int)puVar3 + 2);
  }
  for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  if ((uVar2 & 2) != 0) {
    *(undefined2 *)puVar3 = 0;
    puVar3 = (undefined4 *)((int)puVar3 + 2);
  }
  if (bVar4) {
    *(undefined1 *)puVar3 = 0;
  }
  puVar3 = (undefined4 *)((int)param_1 + 0x11d);
  uVar2 = 0x100;
  *(undefined1 *)(param_1 + 7) = 0;
  bVar4 = ((uint)puVar3 & 1) != 0;
  if (bVar4) {
    *(undefined1 *)((int)param_1 + 0x11d) = 0;
    puVar3 = (undefined4 *)((int)param_1 + 0x11e);
    uVar2 = 0xff;
  }
  if (((uint)puVar3 & 2) != 0) {
    *(undefined2 *)puVar3 = 0;
    uVar2 = uVar2 - 2;
    puVar3 = (undefined4 *)((int)puVar3 + 2);
  }
  for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  if ((uVar2 & 2) != 0) {
    *(undefined2 *)puVar3 = 0;
    puVar3 = (undefined4 *)((int)puVar3 + 2);
  }
  if (bVar4) {
    *(undefined1 *)puVar3 = 0;
  }
  *(undefined1 *)((int)param_1 + 0x21d) = 0;
  return;
}



/* 0x002788e0 FUN_002888e0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002888e0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00342298;
  FUN_00286cb0(param_1);
  return;
}



/* 0x00278cf0 FUN_00288cf0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00288cf0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00342550;
  if (*(char *)(param_1 + 0x1b) != '\0') {
    if ((void *)param_1[2] != (void *)0x0) {
      operator_delete__((void *)param_1[2]);
    }
    if ((void *)param_1[7] != (void *)0x0) {
      operator_delete__((void *)param_1[7]);
    }
    if ((void *)param_1[9] != (void *)0x0) {
      operator_delete__((void *)param_1[9]);
    }
    if ((void *)param_1[0xb] != (void *)0x0) {
      operator_delete__((void *)param_1[0xb]);
    }
  }
  FUN_00286cb0(param_1);
  return;
}



/* 0x00278d60 FUN_00288d60 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00288d60(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00342560;
  if (*(char *)(param_1 + 0x1b) != '\0') {
    if ((void *)param_1[2] != (void *)0x0) {
      operator_delete__((void *)param_1[2]);
    }
    if ((void *)param_1[7] != (void *)0x0) {
      operator_delete__((void *)param_1[7]);
    }
    if ((void *)param_1[9] != (void *)0x0) {
      operator_delete__((void *)param_1[9]);
    }
    if ((void *)param_1[0xb] != (void *)0x0) {
      operator_delete__((void *)param_1[0xb]);
    }
  }
  FUN_00286cb0(param_1);
  return;
}



/* 0x00278dd0 FUN_00288dd0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00288dd0(undefined4 *param_1)

{
  *param_1 = &DAT_00342570;
  if (*(char *)(param_1 + 0x49) != '\0') {
    if ((void *)param_1[2] != (void *)0x0) {
      operator_delete__((void *)param_1[2]);
    }
    if ((void *)param_1[5] != (void *)0x0) {
      operator_delete__((void *)param_1[5]);
    }
    if ((void *)param_1[7] != (void *)0x0) {
      operator_delete__((void *)param_1[7]);
    }
  }
  FUN_00286cb0(param_1);
  return;
}



/* 0x00279180 FUN_00289180 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00289180(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00342340;
                    /* try { // try from 002891a4 to 002891a8 has its CatchHandler @ 002891b9 */
  FUN_00282da0(param_1 + 2);
  FUN_00286cb0(param_1);
  return;
}



/* 0x00279260 FUN_00289260 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00289260(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00342128;
                    /* try { // try from 00289284 to 00289288 has its CatchHandler @ 00289299 */
  FUN_00282da0(param_1 + 2);
  FUN_00286cb0(param_1);
  return;
}



/* 0x00279400 FUN_00289400 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00289400(undefined4 *param_1)

{
  void *pvVar1;
  int *piVar2;
  void *pvVar3;
  
  pvVar1 = (void *)param_1[4];
  *param_1 = &PTR_FUN_003422a8;
  pvVar3 = (void *)FUN_00287250();
  if ((pvVar1 != pvVar3) && (pvVar1 != (void *)0x0)) {
    operator_delete__(pvVar1);
  }
  piVar2 = (int *)param_1[2];
  if (piVar2 != (int *)0x0) {
                    /* try { // try from 00289442 to 0028944f has its CatchHandler @ 00289460 */
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  FUN_00282da0(param_1 + 3);
  FUN_00286cb0(param_1);
  return;
}



/* 0x0027afc0 FUN_0028afc0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0028afc0(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  param_1[1] = (uint)(param_3 != 0);
  *param_1 = &PTR_FUN_003422a8;
  param_1[2] = param_2;
  uVar1 = FUN_00287250();
  param_1[4] = uVar1;
                    /* try { // try from 0028b006 to 0028b00a has its CatchHandler @ 0028b013 */
  FUN_00283370(param_1,0);
  return;
}



/* 0x0027b850 FUN_0028b850 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0028b850(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  param_1[1] = (uint)(param_2 != 0);
  *param_1 = &PTR_FUN_00342340;
                    /* try { // try from 0028b87c to 0028b880 has its CatchHandler @ 0028b88c */
  uVar1 = FUN_00287210();
  param_1[2] = uVar1;
  return;
}



/* 0x0027bd40 FUN_0028bd40 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0028bd40(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00287700(&DAT_0034a858);
  if ((*(uint *)(*param_1 + 8) <= uVar1) ||
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1940();
  }
  iVar2 = __dynamic_cast(iVar2,&PTR_PTR_00341d20,&PTR_PTR_00341c40,0);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __cxa_bad_cast();
  }
  return;
}



/* 0x0027bf60 FUN_0028bf60 */

void FUN_0028bf60(undefined4 *param_1,undefined4 param_2,int *param_3,int param_4,int *param_5,
                 int param_6,int *param_7,int param_8,int param_9,int param_10,int param_11,
                 uint *param_12)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  bool bVar7;
  bool local_24;
  int local_20;
  int *local_1c;
  int local_18;
  
  iVar6 = 10;
  local_1c = param_5;
  local_18 = param_6;
  piVar2 = (int *)FUN_0028bd40(param_11 + 0x6c);
  if ((param_10 != 2) && (iVar6 = 1000, param_10 != 4)) {
    iVar6 = 1;
  }
  local_20 = 0;
  iVar4 = 0;
  while( true ) {
    local_24 = true;
    if ((param_3 != (int *)0x0) && (local_24 = false, param_4 == -1)) {
      if ((int *)param_3[2] < (int *)param_3[3]) {
        param_4 = *(int *)param_3[2];
      }
      else {
        param_4 = (**(code **)(*param_3 + 0x24))(param_3);
      }
      local_24 = param_4 == -1;
      if (local_24) {
        param_3 = (int *)0x0;
      }
    }
    bVar7 = true;
    if ((local_1c != (int *)0x0) && (bVar7 = false, local_18 == -1)) {
      if ((int *)local_1c[2] < (int *)local_1c[3]) {
        local_18 = *(int *)local_1c[2];
      }
      else {
        local_18 = (**(code **)(*local_1c + 0x24))(local_1c);
      }
      bVar7 = local_18 == -1;
      piVar5 = (int *)0x0;
      if (!bVar7) {
        piVar5 = local_1c;
      }
      local_1c = piVar5;
    }
    if (local_24 == bVar7) break;
    if (local_20 == param_10) goto LAB_0028c016;
    iVar3 = -1;
    if ((param_3 != (int *)0x0) && (iVar3 = param_4, param_4 == -1)) {
      if ((int *)param_3[2] < (int *)param_3[3]) {
        iVar3 = *(int *)param_3[2];
      }
      else {
        iVar3 = (**(code **)(*param_3 + 0x24))(param_3);
      }
      param_4 = iVar3;
      if (iVar3 == -1) {
        param_3 = (int *)0x0;
      }
    }
    cVar1 = (**(code **)(*piVar2 + 0x30))(piVar2,iVar3,0x2a);
    if (9 < (byte)(cVar1 - 0x30U)) goto LAB_0028bff9;
    iVar4 = cVar1 + -0x30 + iVar4 * 10;
    if ((param_9 < iVar4 * iVar6) || (iVar4 * iVar6 + iVar6 <= param_8)) goto LAB_0028bff9;
    iVar6 = iVar6 / 10;
    if (param_3 != (int *)0x0) {
      if ((uint)param_3[2] < (uint)param_3[3]) {
        param_3[2] = param_3[2] + 4;
      }
      else {
        (**(code **)(*param_3 + 0x28))(param_3);
      }
      param_4 = -1;
    }
    local_20 = local_20 + 1;
  }
  if (local_20 == param_10) goto LAB_0028c016;
LAB_0028bff9:
  if ((local_20 == 2) && (param_10 == 4)) {
    iVar4 = iVar4 + -100;
LAB_0028c016:
    *param_7 = iVar4;
  }
  else {
    *param_12 = *param_12 | 4;
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  return;
}



/* 0x0027c410 FUN_0028c410 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0028c410(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00287700(&DAT_0034a904);
  if ((*(uint *)(*param_1 + 8) <= uVar1) ||
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1940();
  }
  iVar2 = __dynamic_cast(iVar2,&PTR_PTR_00341d20,&PTR_PTR_00341f80,0);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __cxa_bad_cast();
  }
  return;
}



/* 0x0027c480 FUN_0028c480 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0028c480(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  char *pcVar5;
  void *pvVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x28c48b;
  *(undefined1 *)(param_1 + 0x124) = 1;
  piVar4 = (int *)FUN_0028c410(param_2);
                    /* try { // try from 0028c4b8 to 0028c4dd has its CatchHandler @ 0028c890 */
  (**(code **)(*piVar4 + 0x10))(&local_34,piVar4);
  uVar9 = *(uint *)(local_34 + -0xc);
  *(uint *)(param_1 + 0xc) = uVar9;
  if ((undefined4 *)(local_34 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_34 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_34 + -0xc),local_20);
    }
    uVar9 = *(uint *)(param_1 + 0xc);
  }
  pcVar5 = operator_new__(uVar9);
  uVar8 = *(undefined4 *)(param_1 + 0xc);
                    /* try { // try from 0028c4f6 to 0028c4f8 has its CatchHandler @ 0028c85c */
  (**(code **)(*piVar4 + 0x10))(&local_30,piVar4);
                    /* try { // try from 0028c518 to 0028c51c has its CatchHandler @ 0028c833 */
  FUN_002a2d50(&local_30,pcVar5,uVar8,0);
  if ((undefined4 *)(local_30 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_30 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_30 + -0xc),local_20);
    }
  }
  *(char **)(param_1 + 8) = pcVar5;
  bVar3 = false;
  if (*(int *)(param_1 + 0xc) != 0) {
    bVar3 = (byte)(*pcVar5 - 1U) < 0x7e;
  }
  *(bool *)(param_1 + 0x10) = bVar3;
                    /* try { // try from 0028c55e to 0028c560 has its CatchHandler @ 0028c7eb */
  (**(code **)(*piVar4 + 0x14))(&local_2c,piVar4);
  uVar9 = *(uint *)(local_2c + -0xc);
  *(uint *)(param_1 + 0x18) = uVar9;
  if ((undefined4 *)(local_2c + -0xc) != &DAT_0034a918) {
    LOCK();
    piVar1 = (int *)(local_2c + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_0029f610((undefined4 *)(local_2c + -0xc),local_20);
    }
    uVar9 = *(uint *)(param_1 + 0x18);
  }
  uVar7 = 0xffffffff;
  if (uVar9 < 0x1fc00001) {
    uVar7 = uVar9 * 4;
  }
                    /* try { // try from 0028c594 to 0028c598 has its CatchHandler @ 0028c8a8 */
  pvVar6 = operator_new__(uVar7);
  uVar8 = *(undefined4 *)(param_1 + 0x18);
                    /* try { // try from 0028c5b3 to 0028c5b5 has its CatchHandler @ 0028c8c8 */
  (**(code **)(*piVar4 + 0x14))(&local_28,piVar4);
                    /* try { // try from 0028c5d5 to 0028c5d9 has its CatchHandler @ 0028c8ad */
  FUN_0029e850(&local_28,pvVar6,uVar8,0);
  if ((undefined4 *)(local_28 + -0xc) != &DAT_0034a918) {
    LOCK();
    piVar1 = (int *)(local_28 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_0029f610((undefined4 *)(local_28 + -0xc),local_20);
    }
  }
  *(void **)(param_1 + 0x14) = pvVar6;
                    /* try { // try from 0028c603 to 0028c605 has its CatchHandler @ 0028c8a6 */
  (**(code **)(*piVar4 + 0x18))(&local_24,piVar4);
  uVar9 = *(uint *)(local_24 + -0xc);
  *(uint *)(param_1 + 0x20) = uVar9;
  if ((undefined4 *)(local_24 + -0xc) != &DAT_0034a918) {
    LOCK();
    piVar1 = (int *)(local_24 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_0029f610((undefined4 *)(local_24 + -0xc),local_20);
    }
    uVar9 = *(uint *)(param_1 + 0x20);
  }
  uVar7 = 0xffffffff;
  if (uVar9 < 0x1fc00001) {
    uVar7 = uVar9 * 4;
  }
                    /* try { // try from 0028c639 to 0028c63d has its CatchHandler @ 0028c89a */
  pvVar6 = operator_new__(uVar7);
  uVar8 = *(undefined4 *)(param_1 + 0x20);
                    /* try { // try from 0028c658 to 0028c65a has its CatchHandler @ 0028c88b */
  (**(code **)(*piVar4 + 0x18))(local_20,piVar4);
                    /* try { // try from 0028c67a to 0028c67e has its CatchHandler @ 0028c86d */
  FUN_0029e850(local_20,pvVar6,uVar8,0);
  if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a918) {
    LOCK();
    piVar1 = (int *)(local_20[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_0029f610((undefined4 *)(local_20[0] + -0xc),&local_24);
    }
  }
  *(void **)(param_1 + 0x1c) = pvVar6;
                    /* try { // try from 0028c69c to 0028c700 has its CatchHandler @ 0028c88b */
  uVar8 = (**(code **)(*piVar4 + 8))(piVar4);
  *(undefined4 *)(param_1 + 0x24) = uVar8;
  uVar8 = (**(code **)(*piVar4 + 0xc))(piVar4);
  *(undefined4 *)(param_1 + 0x28) = uVar8;
  piVar4 = (int *)FUN_0028bd40(param_2);
  (**(code **)(*piVar4 + 0x2c))
            (piVar4,PTR_s___xX0123456789abcdef0123456789AB_003441f8,
             PTR_s___xX0123456789abcdef0123456789AB_003441f8 + 0x24,param_1 + 0x2c);
  (**(code **)(*piVar4 + 0x2c))
            (piVar4,PTR_s___xX0123456789abcdefABCDEF_003441fc,
             PTR_s___xX0123456789abcdefABCDEF_003441fc + 0x1a,param_1 + 0xbc);
  return;
}



/* 0x0027c8d0 FUN_0028c8d0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0028c8d0(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00287700(&DAT_0034a8fc);
  if ((*(uint *)(*param_1 + 8) <= uVar1) ||
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1940();
  }
  iVar2 = __dynamic_cast(iVar2,&PTR_PTR_00341d20,&PTR_PTR_00341fa4,0);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __cxa_bad_cast();
  }
  return;
}



/* 0x0027c940 FUN_0028c940 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0028c940(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00287700(&DAT_0034a900);
  if ((*(uint *)(*param_1 + 8) <= uVar1) ||
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1940();
  }
  iVar2 = __dynamic_cast(iVar2,&PTR_PTR_00341d20,&PTR_PTR_00341f98,0);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __cxa_bad_cast();
  }
  return;
}



/* 0x0027c9b0 FUN_0028c9b0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0028c9b0(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00287700(&DAT_0034a910);
  if ((*(uint *)(*param_1 + 8) <= uVar1) ||
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1940();
  }
  iVar2 = __dynamic_cast(iVar2,&PTR_PTR_00341d20,&PTR_PTR_00341fe0,0);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __cxa_bad_cast();
  }
  return;
}



/* 0x0027ca20 FUN_0028ca20 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0028ca20(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  undefined4 uVar5;
  char *pcVar6;
  void *pvVar7;
  uint uVar8;
  uint uVar9;
  undefined4 local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x28ca2b;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  piVar4 = (int *)FUN_0028c9b0(param_2);
  uVar5 = (**(code **)(*piVar4 + 8))(piVar4);
  *(undefined4 *)(param_1 + 0x14) = uVar5;
  uVar5 = (**(code **)(*piVar4 + 0xc))(piVar4);
  *(undefined4 *)(param_1 + 0x18) = uVar5;
  uVar5 = (**(code **)(*piVar4 + 0x20))(piVar4);
  *(undefined4 *)(param_1 + 0x34) = uVar5;
                    /* try { // try from 0028ca76 to 0028ca9b has its CatchHandler @ 0028cfb2 */
  (**(code **)(*piVar4 + 0x10))(&local_3c,piVar4);
  uVar9 = *(uint *)(local_3c + -0xc);
  *(uint *)(param_1 + 0xc) = uVar9;
  if ((undefined4 *)(local_3c + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_3c + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_3c + -0xc),local_20);
    }
    uVar9 = *(uint *)(param_1 + 0xc);
  }
  pcVar6 = operator_new__(uVar9);
  uVar5 = *(undefined4 *)(param_1 + 0xc);
                    /* try { // try from 0028cab4 to 0028cab6 has its CatchHandler @ 0028cf26 */
  (**(code **)(*piVar4 + 0x10))(&local_38,piVar4);
                    /* try { // try from 0028cad6 to 0028cada has its CatchHandler @ 0028cef6 */
  FUN_002a2d50(&local_38,pcVar6,uVar5,0);
  if ((undefined4 *)(local_38 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_38 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_38 + -0xc),local_20);
    }
  }
  *(char **)(param_1 + 8) = pcVar6;
  bVar3 = false;
  if (*(int *)(param_1 + 0xc) != 0) {
    bVar3 = (byte)(*pcVar6 - 1U) < 0x7e;
  }
  *(bool *)(param_1 + 0x10) = bVar3;
                    /* try { // try from 0028cb1c to 0028cb1e has its CatchHandler @ 0028ce98 */
  (**(code **)(*piVar4 + 0x14))(&local_34,piVar4);
  uVar9 = *(uint *)(local_34 + -0xc);
  *(uint *)(param_1 + 0x20) = uVar9;
  if ((undefined4 *)(local_34 + -0xc) != &DAT_0034a918) {
    LOCK();
    piVar1 = (int *)(local_34 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_0029f610((undefined4 *)(local_34 + -0xc),local_20);
    }
    uVar9 = *(uint *)(param_1 + 0x20);
  }
  uVar8 = 0xffffffff;
  if (uVar9 < 0x1fc00001) {
    uVar8 = uVar9 * 4;
  }
                    /* try { // try from 0028cb52 to 0028cb56 has its CatchHandler @ 0028cf4d */
  pvVar7 = operator_new__(uVar8);
  uVar5 = *(undefined4 *)(param_1 + 0x20);
                    /* try { // try from 0028cb71 to 0028cb73 has its CatchHandler @ 0028cf7e */
  (**(code **)(*piVar4 + 0x14))(&local_30,piVar4);
                    /* try { // try from 0028cb93 to 0028cb97 has its CatchHandler @ 0028cf52 */
  FUN_0029e850(&local_30,pvVar7,uVar5,0);
  if ((undefined4 *)(local_30 + -0xc) != &DAT_0034a918) {
    LOCK();
    piVar1 = (int *)(local_30 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_0029f610((undefined4 *)(local_30 + -0xc),local_20);
    }
  }
  *(void **)(param_1 + 0x1c) = pvVar7;
                    /* try { // try from 0028cbbc to 0028cbbe has its CatchHandler @ 0028cf3a */
  (**(code **)(*piVar4 + 0x18))(&local_2c,piVar4);
  uVar9 = *(uint *)(local_2c + -0xc);
  *(uint *)(param_1 + 0x28) = uVar9;
  if ((undefined4 *)(local_2c + -0xc) != &DAT_0034a918) {
    LOCK();
    piVar1 = (int *)(local_2c + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_0029f610((undefined4 *)(local_2c + -0xc),local_20);
    }
    uVar9 = *(uint *)(param_1 + 0x28);
  }
  uVar8 = 0xffffffff;
  if (uVar9 < 0x1fc00001) {
    uVar8 = uVar9 * 4;
  }
                    /* try { // try from 0028cbf2 to 0028cbf6 has its CatchHandler @ 0028cfa9 */
  pvVar7 = operator_new__(uVar8);
  uVar5 = *(undefined4 *)(param_1 + 0x28);
                    /* try { // try from 0028cc11 to 0028cc13 has its CatchHandler @ 0028cfa5 */
  (**(code **)(*piVar4 + 0x18))(&local_28,piVar4);
                    /* try { // try from 0028cc33 to 0028cc37 has its CatchHandler @ 0028cf80 */
  FUN_0029e850(&local_28,pvVar7,uVar5,0);
  if ((undefined4 *)(local_28 + -0xc) != &DAT_0034a918) {
    LOCK();
    piVar1 = (int *)(local_28 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_0029f610((undefined4 *)(local_28 + -0xc),local_20);
    }
  }
  *(void **)(param_1 + 0x24) = pvVar7;
                    /* try { // try from 0028cc61 to 0028cc63 has its CatchHandler @ 0028cfa7 */
  (**(code **)(*piVar4 + 0x1c))(&local_24,piVar4);
  uVar9 = *(uint *)(local_24 + -0xc);
  *(uint *)(param_1 + 0x30) = uVar9;
  if ((undefined4 *)(local_24 + -0xc) != &DAT_0034a918) {
    LOCK();
    piVar1 = (int *)(local_24 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_0029f610((undefined4 *)(local_24 + -0xc),local_20);
    }
    uVar9 = *(uint *)(param_1 + 0x30);
  }
  uVar8 = 0xffffffff;
  if (uVar9 < 0x1fc00001) {
    uVar8 = uVar9 * 4;
  }
                    /* try { // try from 0028cc97 to 0028cc9b has its CatchHandler @ 0028cfbf */
  pvVar7 = operator_new__(uVar8);
  uVar5 = *(undefined4 *)(param_1 + 0x30);
                    /* try { // try from 0028ccb6 to 0028ccb8 has its CatchHandler @ 0028cfe0 */
  (**(code **)(*piVar4 + 0x1c))(local_20,piVar4);
                    /* try { // try from 0028ccd8 to 0028ccdc has its CatchHandler @ 0028cfc2 */
  FUN_0029e850(local_20,pvVar7,uVar5,0);
  if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a918) {
    LOCK();
    piVar1 = (int *)(local_20[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_0029f610((undefined4 *)(local_20[0] + -0xc),&local_24);
    }
  }
  *(void **)(param_1 + 0x2c) = pvVar7;
                    /* try { // try from 0028cd06 to 0028cd56 has its CatchHandler @ 0028cfe0 */
  (**(code **)(*piVar4 + 0x24))(&local_40,piVar4);
  *(undefined4 *)(param_1 + 0x38) = local_40;
  (**(code **)(*piVar4 + 0x28))(&local_40,piVar4);
  *(undefined4 *)(param_1 + 0x3c) = local_40;
  piVar4 = (int *)FUN_0028bd40(param_2);
  (**(code **)(*piVar4 + 0x2c))(piVar4,PTR_DAT_00344200,PTR_DAT_00344200 + 0xb,param_1 + 0x40);
  return;
}



/* 0x0027cff0 FUN_0028cff0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0028cff0(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00287700(&DAT_0034a914);
  if ((*(uint *)(*param_1 + 8) <= uVar1) ||
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1940();
  }
  iVar2 = __dynamic_cast(iVar2,&PTR_PTR_00341d20,&PTR_PTR_00342000,0);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __cxa_bad_cast();
  }
  return;
}



/* 0x0027d060 FUN_0028d060 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0028d060(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  undefined4 uVar5;
  char *pcVar6;
  void *pvVar7;
  uint uVar8;
  uint uVar9;
  undefined4 local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x28d06b;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  piVar4 = (int *)FUN_0028cff0(param_2);
  uVar5 = (**(code **)(*piVar4 + 8))(piVar4);
  *(undefined4 *)(param_1 + 0x14) = uVar5;
  uVar5 = (**(code **)(*piVar4 + 0xc))(piVar4);
  *(undefined4 *)(param_1 + 0x18) = uVar5;
  uVar5 = (**(code **)(*piVar4 + 0x20))(piVar4);
  *(undefined4 *)(param_1 + 0x34) = uVar5;
                    /* try { // try from 0028d0b6 to 0028d0db has its CatchHandler @ 0028d5f2 */
  (**(code **)(*piVar4 + 0x10))(&local_3c,piVar4);
  uVar9 = *(uint *)(local_3c + -0xc);
  *(uint *)(param_1 + 0xc) = uVar9;
  if ((undefined4 *)(local_3c + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_3c + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_3c + -0xc),local_20);
    }
    uVar9 = *(uint *)(param_1 + 0xc);
  }
  pcVar6 = operator_new__(uVar9);
  uVar5 = *(undefined4 *)(param_1 + 0xc);
                    /* try { // try from 0028d0f4 to 0028d0f6 has its CatchHandler @ 0028d566 */
  (**(code **)(*piVar4 + 0x10))(&local_38,piVar4);
                    /* try { // try from 0028d116 to 0028d11a has its CatchHandler @ 0028d536 */
  FUN_002a2d50(&local_38,pcVar6,uVar5,0);
  if ((undefined4 *)(local_38 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_38 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_38 + -0xc),local_20);
    }
  }
  *(char **)(param_1 + 8) = pcVar6;
  bVar3 = false;
  if (*(int *)(param_1 + 0xc) != 0) {
    bVar3 = (byte)(*pcVar6 - 1U) < 0x7e;
  }
  *(bool *)(param_1 + 0x10) = bVar3;
                    /* try { // try from 0028d15c to 0028d15e has its CatchHandler @ 0028d4d8 */
  (**(code **)(*piVar4 + 0x14))(&local_34,piVar4);
  uVar9 = *(uint *)(local_34 + -0xc);
  *(uint *)(param_1 + 0x20) = uVar9;
  if ((undefined4 *)(local_34 + -0xc) != &DAT_0034a918) {
    LOCK();
    piVar1 = (int *)(local_34 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_0029f610((undefined4 *)(local_34 + -0xc),local_20);
    }
    uVar9 = *(uint *)(param_1 + 0x20);
  }
  uVar8 = 0xffffffff;
  if (uVar9 < 0x1fc00001) {
    uVar8 = uVar9 * 4;
  }
                    /* try { // try from 0028d192 to 0028d196 has its CatchHandler @ 0028d58d */
  pvVar7 = operator_new__(uVar8);
  uVar5 = *(undefined4 *)(param_1 + 0x20);
                    /* try { // try from 0028d1b1 to 0028d1b3 has its CatchHandler @ 0028d5be */
  (**(code **)(*piVar4 + 0x14))(&local_30,piVar4);
                    /* try { // try from 0028d1d3 to 0028d1d7 has its CatchHandler @ 0028d592 */
  FUN_0029e850(&local_30,pvVar7,uVar5,0);
  if ((undefined4 *)(local_30 + -0xc) != &DAT_0034a918) {
    LOCK();
    piVar1 = (int *)(local_30 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_0029f610((undefined4 *)(local_30 + -0xc),local_20);
    }
  }
  *(void **)(param_1 + 0x1c) = pvVar7;
                    /* try { // try from 0028d1fc to 0028d1fe has its CatchHandler @ 0028d57a */
  (**(code **)(*piVar4 + 0x18))(&local_2c,piVar4);
  uVar9 = *(uint *)(local_2c + -0xc);
  *(uint *)(param_1 + 0x28) = uVar9;
  if ((undefined4 *)(local_2c + -0xc) != &DAT_0034a918) {
    LOCK();
    piVar1 = (int *)(local_2c + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_0029f610((undefined4 *)(local_2c + -0xc),local_20);
    }
    uVar9 = *(uint *)(param_1 + 0x28);
  }
  uVar8 = 0xffffffff;
  if (uVar9 < 0x1fc00001) {
    uVar8 = uVar9 * 4;
  }
                    /* try { // try from 0028d232 to 0028d236 has its CatchHandler @ 0028d5e9 */
  pvVar7 = operator_new__(uVar8);
  uVar5 = *(undefined4 *)(param_1 + 0x28);
                    /* try { // try from 0028d251 to 0028d253 has its CatchHandler @ 0028d5e5 */
  (**(code **)(*piVar4 + 0x18))(&local_28,piVar4);
                    /* try { // try from 0028d273 to 0028d277 has its CatchHandler @ 0028d5c0 */
  FUN_0029e850(&local_28,pvVar7,uVar5,0);
  if ((undefined4 *)(local_28 + -0xc) != &DAT_0034a918) {
    LOCK();
    piVar1 = (int *)(local_28 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_0029f610((undefined4 *)(local_28 + -0xc),local_20);
    }
  }
  *(void **)(param_1 + 0x24) = pvVar7;
                    /* try { // try from 0028d2a1 to 0028d2a3 has its CatchHandler @ 0028d5e7 */
  (**(code **)(*piVar4 + 0x1c))(&local_24,piVar4);
  uVar9 = *(uint *)(local_24 + -0xc);
  *(uint *)(param_1 + 0x30) = uVar9;
  if ((undefined4 *)(local_24 + -0xc) != &DAT_0034a918) {
    LOCK();
    piVar1 = (int *)(local_24 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_0029f610((undefined4 *)(local_24 + -0xc),local_20);
    }
    uVar9 = *(uint *)(param_1 + 0x30);
  }
  uVar8 = 0xffffffff;
  if (uVar9 < 0x1fc00001) {
    uVar8 = uVar9 * 4;
  }
                    /* try { // try from 0028d2d7 to 0028d2db has its CatchHandler @ 0028d5ff */
  pvVar7 = operator_new__(uVar8);
  uVar5 = *(undefined4 *)(param_1 + 0x30);
                    /* try { // try from 0028d2f6 to 0028d2f8 has its CatchHandler @ 0028d620 */
  (**(code **)(*piVar4 + 0x1c))(local_20,piVar4);
                    /* try { // try from 0028d318 to 0028d31c has its CatchHandler @ 0028d602 */
  FUN_0029e850(local_20,pvVar7,uVar5,0);
  if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a918) {
    LOCK();
    piVar1 = (int *)(local_20[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_0029f610((undefined4 *)(local_20[0] + -0xc),&local_24);
    }
  }
  *(void **)(param_1 + 0x2c) = pvVar7;
                    /* try { // try from 0028d346 to 0028d396 has its CatchHandler @ 0028d620 */
  (**(code **)(*piVar4 + 0x24))(&local_40,piVar4);
  *(undefined4 *)(param_1 + 0x38) = local_40;
  (**(code **)(*piVar4 + 0x28))(&local_40,piVar4);
  *(undefined4 *)(param_1 + 0x3c) = local_40;
  piVar4 = (int *)FUN_0028bd40(param_2);
  (**(code **)(*piVar4 + 0x2c))(piVar4,PTR_DAT_00344200,PTR_DAT_00344200 + 0xb,param_1 + 0x40);
  return;
}



/* 0x0027d710 FUN_0028d710 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0028d710(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00287700(&DAT_0034a8f8);
  if ((*(uint *)(*param_1 + 8) <= uVar1) ||
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1940();
  }
  iVar2 = __dynamic_cast(iVar2,&PTR_PTR_00341d20,&PTR_PTR_00341fbc,0);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __cxa_bad_cast();
  }
  return;
}



/* 0x0027da10 FUN_0028da10 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

bool FUN_0028da10(int *param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  
  uVar1 = FUN_00287700(&DAT_0034a858);
  bVar3 = false;
  if ((uVar1 < *(uint *)(*param_1 + 8)) &&
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 != 0)) {
    iVar2 = __dynamic_cast(iVar2,&PTR_PTR_00341d20,&PTR_PTR_00341c40,0);
    bVar3 = iVar2 != 0;
  }
  return bVar3;
}



/* 0x0027dbd0 FUN_0028dbd0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

bool FUN_0028dbd0(int *param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  
  uVar1 = FUN_00287700(&DAT_0034a8fc);
  bVar3 = false;
  if ((uVar1 < *(uint *)(*param_1 + 8)) &&
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 != 0)) {
    iVar2 = __dynamic_cast(iVar2,&PTR_PTR_00341d20,&PTR_PTR_00341fa4,0);
    bVar3 = iVar2 != 0;
  }
  return bVar3;
}



/* 0x0027dc40 FUN_0028dc40 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

bool FUN_0028dc40(int *param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  
  uVar1 = FUN_00287700(&DAT_0034a900);
  bVar3 = false;
  if ((uVar1 < *(uint *)(*param_1 + 8)) &&
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 != 0)) {
    iVar2 = __dynamic_cast(iVar2,&PTR_PTR_00341d20,&PTR_PTR_00341f98,0);
    bVar3 = iVar2 != 0;
  }
  return bVar3;
}



/* 0x0027dfc0 FUN_0028dfc0 */

void FUN_0028dfc0(undefined4 *param_1,undefined4 param_2,char *param_3,int param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;
  int iVar6;
  undefined4 *puVar7;
  int local_18;
  
  cVar1 = *param_3;
  local_18 = 0;
  uVar3 = 0;
  iVar6 = (int)cVar1;
  while (iVar6 < (int)param_6 - (int)param_5 >> 2) {
    while( true ) {
      if (0x7d < (byte)(cVar1 - 1U)) goto LAB_0028e049;
      param_6 = param_6 + -iVar6;
      if (param_4 - 1U <= uVar3) break;
      uVar3 = uVar3 + 1;
      cVar1 = param_3[uVar3];
      iVar6 = (int)cVar1;
      if ((int)param_6 - (int)param_5 >> 2 <= iVar6) goto LAB_0028e049;
    }
    local_18 = local_18 + 1;
  }
LAB_0028e049:
  if (param_6 != param_5) {
    puVar4 = param_5;
    puVar7 = param_1;
    do {
      puVar5 = puVar4 + 1;
      *puVar7 = *puVar4;
      puVar4 = puVar5;
      puVar7 = puVar7 + 1;
    } while (param_6 != puVar5);
    iVar6 = ((int)param_6 - (int)(param_5 + 1) & 0xfffffffcU) + 4;
    param_1 = (undefined4 *)((int)param_1 + iVar6);
    param_5 = (undefined4 *)((int)param_5 + iVar6);
  }
  while (local_18 = local_18 + -1, local_18 != -1) {
    while( true ) {
      *param_1 = param_2;
      bVar2 = param_3[uVar3];
      if ((char)bVar2 < '\x01') break;
      iVar6 = 0;
      do {
        *(undefined4 *)((int)param_1 + iVar6 + 4) = *(undefined4 *)((int)param_5 + iVar6);
        iVar6 = iVar6 + 4;
      } while (iVar6 != (bVar2 - 1 & 0xff) * 4 + 4);
      local_18 = local_18 + -1;
      param_5 = (undefined4 *)((int)param_5 + iVar6);
      param_1 = (undefined4 *)((int)(param_1 + 1) + iVar6);
      if (local_18 == -1) goto joined_r0x0028e10e;
    }
    param_1 = param_1 + 1;
  }
joined_r0x0028e10e:
  while (puVar4 = param_1, uVar3 = uVar3 - 1, uVar3 != 0xffffffff) {
    *puVar4 = param_2;
    bVar2 = param_3[uVar3];
    param_1 = puVar4 + 1;
    if ('\0' < (char)bVar2) {
      iVar6 = 0;
      do {
        *(undefined4 *)((int)puVar4 + iVar6 + 4) = *(undefined4 *)((int)param_5 + iVar6);
        iVar6 = iVar6 + 4;
      } while (iVar6 != (bVar2 - 1 & 0xff) * 4 + 4);
      param_5 = (undefined4 *)((int)param_5 + iVar6);
      param_1 = (undefined4 *)((int)(puVar4 + 1) + iVar6);
    }
  }
  return;
}



/* 0x0027e190 FUN_0028e190 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0028e190(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 wchar_t *param_5,int param_6,int param_7,int *param_8)

{
  wchar_t *__s1;
  int iVar1;
  
  if (param_5 == (wchar_t *)0x0) {
    iVar1 = FUN_0028dfc0(param_6,param_4,param_2,param_3,param_7,param_7 + *param_8 * 4);
    *param_8 = iVar1 - param_6 >> 2;
    return;
  }
  iVar1 = (int)param_5 - param_7 >> 2;
  __s1 = (wchar_t *)FUN_0028dfc0(param_6,param_4,param_2,param_3,param_7,param_7 + iVar1 * 4);
  wmemcpy(__s1,param_5,*param_8 - iVar1);
  *param_8 = (((int)__s1 - param_6 >> 2) - iVar1) + *param_8;
  return;
}



/* 0x0027e260 FUN_0028e260 */

void FUN_0028e260(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,int param_7,int *param_8)

{
  int iVar1;
  
  iVar1 = FUN_0028dfc0(param_6,param_4,param_2,param_3,param_7,param_7 + *param_8 * 4);
  *param_8 = iVar1 - param_6 >> 2;
  return;
}



/* 0x0027e2b0 FUN_0028e2b0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0028e2b0(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5
                 ,undefined4 param_6,int *param_7)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined4 local_5c;
  char local_55;
  uint local_50;
  undefined4 *local_3c;
  undefined1 local_29;
  undefined *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x28e2b9;
  local_55 = (char)param_4;
  piVar7 = (int *)FUN_0028bd40(param_5 + 0x6c);
  iVar8 = FUN_00287700(&DAT_0034a910);
  piVar2 = (int *)(*(int *)(*(int *)(param_5 + 0x6c) + 0xc) + iVar8 * 4);
  iVar14 = *piVar2;
  if (iVar14 == 0) {
                    /* try { // try from 0028e8bf to 0028e8c3 has its CatchHandler @ 0028ea34 */
    puVar10 = operator_new(0x70);
    puVar10[1] = 0;
    puVar10[2] = 0;
    *puVar10 = &PTR_FUN_00342560;
    puVar10[3] = 0;
    *(undefined1 *)(puVar10 + 4) = 0;
    puVar10[5] = 0;
    puVar10[6] = 0;
    puVar10[7] = 0;
    puVar10[8] = 0;
    puVar10[9] = 0;
    puVar10[10] = 0;
    puVar10[0xb] = 0;
    puVar10[0xc] = 0;
    puVar10[0xd] = 0;
    *(undefined1 *)(puVar10 + 0xe) = 0;
    *(undefined1 *)((int)puVar10 + 0x39) = 0;
    *(undefined1 *)((int)puVar10 + 0x3a) = 0;
    *(undefined1 *)((int)puVar10 + 0x3b) = 0;
    *(undefined1 *)(puVar10 + 0xf) = 0;
    *(undefined1 *)((int)puVar10 + 0x3d) = 0;
    *(undefined1 *)((int)puVar10 + 0x3e) = 0;
    *(undefined1 *)((int)puVar10 + 0x3f) = 0;
    *(undefined1 *)(puVar10 + 0x1b) = 0;
                    /* try { // try from 0028e955 to 0028e959 has its CatchHandler @ 0028ea1f */
    FUN_0028ca20(puVar10,param_5 + 0x6c);
    FUN_002875f0(*(undefined4 *)(param_5 + 0x6c),puVar10,iVar8);
    iVar14 = *piVar2;
  }
  param_7 = (int *)*param_7;
  if (*param_7 == *(int *)(iVar14 + 0x40)) {
    local_20 = *(undefined4 *)(iVar14 + 0x3c);
    local_3c = *(undefined4 **)(iVar14 + 0x2c);
    local_50 = *(uint *)(iVar14 + 0x30);
    iVar8 = param_7[-3];
    if (iVar8 != 0) {
      param_7 = param_7 + 1;
    }
  }
  else {
    local_20 = *(undefined4 *)(iVar14 + 0x38);
    local_3c = *(undefined4 **)(iVar14 + 0x24);
    local_50 = *(uint *)(iVar14 + 0x28);
    iVar8 = param_7[-3];
  }
  iVar8 = (**(code **)(*piVar7 + 0x14))(piVar7,4,param_7,param_7 + iVar8);
  iVar8 = iVar8 - (int)param_7 >> 2;
  if (iVar8 == 0) {
LAB_0028e376:
    *(undefined4 *)(param_5 + 8) = 0;
    local_5c = CONCAT31((int3)((uint)param_4 >> 8),local_55);
    *param_1 = param_3;
    param_1[1] = local_5c;
    return;
  }
  local_28 = &DAT_0034a924;
                    /* try { // try from 0028e3d4 to 0028e554 has its CatchHandler @ 0028ea17 */
  FUN_002a0510(&local_28,iVar8 * 2);
  iVar9 = *(int *)(iVar14 + 0x34);
  iVar12 = iVar8 - iVar9;
  if (0 < iVar12) {
    if (iVar9 < 0) {
      iVar12 = iVar8;
    }
    if (*(int *)(iVar14 + 0xc) == 0) {
                    /* try { // try from 0028e84f to 0028e853 has its CatchHandler @ 0028ea17 */
      FUN_0029ff30(&local_28,param_7,iVar12);
      iVar9 = *(int *)(iVar14 + 0x34);
    }
    else {
      FUN_0029fbf0(&local_28,0,*(undefined4 *)(local_28 + -0xc),iVar12 * 2,0);
      uVar3 = *(undefined4 *)(iVar14 + 0xc);
      uVar4 = *(undefined4 *)(iVar14 + 8);
      uVar5 = *(undefined4 *)(iVar14 + 0x18);
      if (-1 < *(int *)(local_28 + -4)) {
        FUN_0029f860(&local_28);
      }
      iVar9 = FUN_0028dfc0(local_28,uVar5,uVar4,uVar3,param_7,param_7 + iVar12);
      if (-1 < *(int *)(local_28 + -4)) {
        FUN_0029f860(&local_28);
      }
      uVar11 = iVar9 - (int)local_28 >> 2;
      if (*(uint *)(local_28 + -0xc) < uVar11) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0028ea61 to 0028ea65 has its CatchHandler @ 0028ea17 */
        FUN_002a1ca0("basic_string::erase");
      }
      FUN_0029f6b0(&local_28,uVar11,*(uint *)(local_28 + -0xc) - uVar11,0);
      iVar9 = *(int *)(iVar14 + 0x34);
    }
  }
  if (0 < iVar9) {
    uVar3 = *(undefined4 *)(iVar14 + 0x14);
    iVar9 = *(int *)(local_28 + -0xc);
    uVar11 = iVar9 + 1;
    if ((*(uint *)(local_28 + -8) < uVar11) || (0 < *(int *)(local_28 + -4))) {
      FUN_002a0510(&local_28,uVar11);
      iVar9 = *(int *)(local_28 + -0xc);
    }
    *(undefined4 *)(local_28 + iVar9 * 4) = uVar3;
    if (local_28 != &DAT_0034a924) {
      *(undefined4 *)(local_28 + -4) = 0;
      *(uint *)(local_28 + -0xc) = uVar11;
      *(undefined4 *)(local_28 + uVar11 * 4) = 0;
    }
    if (iVar12 < 0) {
                    /* try { // try from 0028e996 to 0028e9ae has its CatchHandler @ 0028ea17 */
      FUN_002a08f0(&local_28,-iVar12,*(undefined4 *)(iVar14 + 0x44));
      FUN_002a0760(&local_28,param_7,iVar8);
    }
    else {
      FUN_002a0760(&local_28,param_7 + iVar12,*(undefined4 *)(iVar14 + 0x34));
    }
  }
  iVar8 = 0;
  uVar11 = *(uint *)(param_5 + 0xc) & 0xb0;
  if ((*(uint *)(param_5 + 0xc) & 0x200) != 0) {
    iVar8 = *(int *)(iVar14 + 0x20);
  }
  uVar13 = local_50 + *(int *)(local_28 + -0xc) + iVar8;
  local_24 = &DAT_0034a924;
                    /* try { // try from 0028e5a8 to 0028e7fb has its CatchHandler @ 0028e9e3 */
  FUN_002a0510(&local_24,uVar13 * 2);
  uVar6 = *(uint *)(param_5 + 8);
  iVar8 = 1;
LAB_0028e5e1:
  switch(*(undefined1 *)((int)&local_24 + iVar8 + 3)) {
  case 0:
    if (uVar13 >= uVar6 || uVar11 != 0x10) break;
code_r0x0028e6cb:
    FUN_002a08f0(&local_24,uVar6 - uVar13,param_6);
    if (iVar8 != 4) goto code_r0x0028e805;
LAB_0028e700:
    if (1 < local_50) {
      FUN_002a0760(&local_24,local_3c + 1,local_50 - 1);
    }
LAB_0028e729:
    uVar13 = *(uint *)(local_24 + -0xc);
    if (uVar13 < uVar6) {
      if (uVar11 == 0x20) {
                    /* try { // try from 0028e883 to 0028e8a5 has its CatchHandler @ 0028e9e3 */
        FUN_002a08f0(&local_24,uVar6 - uVar13,param_6);
      }
      else {
        FUN_0029fbf0(&local_24,0,0,uVar6 - uVar13,param_6);
      }
      uVar13 = uVar6;
    }
    if ((local_55 == '\0') &&
       (uVar11 = (**(code **)(*param_3 + 0x30))(param_3,local_24,uVar13), uVar13 != uVar11)) {
      local_55 = '\x01';
    }
    if ((undefined4 *)(local_24 + -0xc) != &DAT_0034a918) {
      LOCK();
      piVar2 = (int *)(local_24 + -4);
      iVar14 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar14 < 1) {
        FUN_0029f610(local_24 + -0xc,&local_29);
      }
    }
    if ((undefined4 *)(local_28 + -0xc) != &DAT_0034a918) {
      LOCK();
      piVar2 = (int *)(local_28 + -4);
      iVar14 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar14 < 1) {
        FUN_0029f610(local_28 + -0xc,&local_29);
      }
    }
    goto LAB_0028e376;
  case 1:
    if (uVar13 < uVar6 && uVar11 == 0x10) goto code_r0x0028e6cb;
    iVar9 = *(int *)(local_24 + -0xc);
    uVar1 = iVar9 + 1;
    if ((*(uint *)(local_24 + -8) < uVar1) || (0 < *(int *)(local_24 + -4))) {
      FUN_002a0510(&local_24,uVar1);
      iVar9 = *(int *)(local_24 + -0xc);
    }
    *(undefined4 *)(local_24 + iVar9 * 4) = param_6;
    if (local_24 != &DAT_0034a924) {
      *(undefined4 *)(local_24 + -4) = 0;
      *(uint *)(local_24 + -0xc) = uVar1;
      *(undefined4 *)(local_24 + uVar1 * 4) = 0;
    }
    break;
  case 2:
    if ((*(byte *)(param_5 + 0xd) & 2) != 0) {
      FUN_002a0760(&local_24,*(undefined4 *)(iVar14 + 0x1c),*(undefined4 *)(iVar14 + 0x20));
    }
    break;
  case 3:
    if (local_50 == 0) {
      if (iVar8 != 4) goto code_r0x0028e805;
      goto LAB_0028e729;
    }
    func_0x002a0a60(&local_24,*local_3c);
    break;
  case 4:
    FUN_002a05e0(&local_24,&local_28);
  }
  if (iVar8 == 4) goto LAB_0028e700;
code_r0x0028e805:
  iVar8 = iVar8 + 1;
  goto LAB_0028e5e1;
}



/* 0x0027ea80 FUN_0028ea80 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0028ea80(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5
                 ,undefined4 param_6,int *param_7)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined4 local_5c;
  char local_55;
  uint local_50;
  undefined4 *local_3c;
  undefined1 local_29;
  undefined *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x28ea89;
  local_55 = (char)param_4;
  piVar7 = (int *)FUN_0028bd40(param_5 + 0x6c);
  iVar8 = FUN_00287700(&DAT_0034a914);
  piVar2 = (int *)(*(int *)(*(int *)(param_5 + 0x6c) + 0xc) + iVar8 * 4);
  iVar14 = *piVar2;
  if (iVar14 == 0) {
                    /* try { // try from 0028f08f to 0028f093 has its CatchHandler @ 0028f204 */
    puVar10 = operator_new(0x70);
    puVar10[1] = 0;
    puVar10[2] = 0;
    *puVar10 = &PTR_FUN_00342550;
    puVar10[3] = 0;
    *(undefined1 *)(puVar10 + 4) = 0;
    puVar10[5] = 0;
    puVar10[6] = 0;
    puVar10[7] = 0;
    puVar10[8] = 0;
    puVar10[9] = 0;
    puVar10[10] = 0;
    puVar10[0xb] = 0;
    puVar10[0xc] = 0;
    puVar10[0xd] = 0;
    *(undefined1 *)(puVar10 + 0xe) = 0;
    *(undefined1 *)((int)puVar10 + 0x39) = 0;
    *(undefined1 *)((int)puVar10 + 0x3a) = 0;
    *(undefined1 *)((int)puVar10 + 0x3b) = 0;
    *(undefined1 *)(puVar10 + 0xf) = 0;
    *(undefined1 *)((int)puVar10 + 0x3d) = 0;
    *(undefined1 *)((int)puVar10 + 0x3e) = 0;
    *(undefined1 *)((int)puVar10 + 0x3f) = 0;
    *(undefined1 *)(puVar10 + 0x1b) = 0;
                    /* try { // try from 0028f125 to 0028f129 has its CatchHandler @ 0028f1ef */
    FUN_0028d060(puVar10,param_5 + 0x6c);
    FUN_002875f0(*(undefined4 *)(param_5 + 0x6c),puVar10,iVar8);
    iVar14 = *piVar2;
  }
  param_7 = (int *)*param_7;
  if (*param_7 == *(int *)(iVar14 + 0x40)) {
    local_20 = *(undefined4 *)(iVar14 + 0x3c);
    local_3c = *(undefined4 **)(iVar14 + 0x2c);
    local_50 = *(uint *)(iVar14 + 0x30);
    iVar8 = param_7[-3];
    if (iVar8 != 0) {
      param_7 = param_7 + 1;
    }
  }
  else {
    local_20 = *(undefined4 *)(iVar14 + 0x38);
    local_3c = *(undefined4 **)(iVar14 + 0x24);
    local_50 = *(uint *)(iVar14 + 0x28);
    iVar8 = param_7[-3];
  }
  iVar8 = (**(code **)(*piVar7 + 0x14))(piVar7,4,param_7,param_7 + iVar8);
  iVar8 = iVar8 - (int)param_7 >> 2;
  if (iVar8 == 0) {
LAB_0028eb46:
    *(undefined4 *)(param_5 + 8) = 0;
    local_5c = CONCAT31((int3)((uint)param_4 >> 8),local_55);
    *param_1 = param_3;
    param_1[1] = local_5c;
    return;
  }
  local_28 = &DAT_0034a924;
                    /* try { // try from 0028eba4 to 0028ed24 has its CatchHandler @ 0028f1e7 */
  FUN_002a0510(&local_28,iVar8 * 2);
  iVar9 = *(int *)(iVar14 + 0x34);
  iVar12 = iVar8 - iVar9;
  if (0 < iVar12) {
    if (iVar9 < 0) {
      iVar12 = iVar8;
    }
    if (*(int *)(iVar14 + 0xc) == 0) {
                    /* try { // try from 0028f01f to 0028f023 has its CatchHandler @ 0028f1e7 */
      FUN_0029ff30(&local_28,param_7,iVar12);
      iVar9 = *(int *)(iVar14 + 0x34);
    }
    else {
      FUN_0029fbf0(&local_28,0,*(undefined4 *)(local_28 + -0xc),iVar12 * 2,0);
      uVar3 = *(undefined4 *)(iVar14 + 0xc);
      uVar4 = *(undefined4 *)(iVar14 + 8);
      uVar5 = *(undefined4 *)(iVar14 + 0x18);
      if (-1 < *(int *)(local_28 + -4)) {
        FUN_0029f860(&local_28);
      }
      iVar9 = FUN_0028dfc0(local_28,uVar5,uVar4,uVar3,param_7,param_7 + iVar12);
      if (-1 < *(int *)(local_28 + -4)) {
        FUN_0029f860(&local_28);
      }
      uVar11 = iVar9 - (int)local_28 >> 2;
      if (*(uint *)(local_28 + -0xc) < uVar11) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0028f231 to 0028f235 has its CatchHandler @ 0028f1e7 */
        FUN_002a1ca0("basic_string::erase");
      }
      FUN_0029f6b0(&local_28,uVar11,*(uint *)(local_28 + -0xc) - uVar11,0);
      iVar9 = *(int *)(iVar14 + 0x34);
    }
  }
  if (0 < iVar9) {
    uVar3 = *(undefined4 *)(iVar14 + 0x14);
    iVar9 = *(int *)(local_28 + -0xc);
    uVar11 = iVar9 + 1;
    if ((*(uint *)(local_28 + -8) < uVar11) || (0 < *(int *)(local_28 + -4))) {
      FUN_002a0510(&local_28,uVar11);
      iVar9 = *(int *)(local_28 + -0xc);
    }
    *(undefined4 *)(local_28 + iVar9 * 4) = uVar3;
    if (local_28 != &DAT_0034a924) {
      *(undefined4 *)(local_28 + -4) = 0;
      *(uint *)(local_28 + -0xc) = uVar11;
      *(undefined4 *)(local_28 + uVar11 * 4) = 0;
    }
    if (iVar12 < 0) {
                    /* try { // try from 0028f166 to 0028f17e has its CatchHandler @ 0028f1e7 */
      FUN_002a08f0(&local_28,-iVar12,*(undefined4 *)(iVar14 + 0x44));
      FUN_002a0760(&local_28,param_7,iVar8);
    }
    else {
      FUN_002a0760(&local_28,param_7 + iVar12,*(undefined4 *)(iVar14 + 0x34));
    }
  }
  iVar8 = 0;
  uVar11 = *(uint *)(param_5 + 0xc) & 0xb0;
  if ((*(uint *)(param_5 + 0xc) & 0x200) != 0) {
    iVar8 = *(int *)(iVar14 + 0x20);
  }
  uVar13 = local_50 + *(int *)(local_28 + -0xc) + iVar8;
  local_24 = &DAT_0034a924;
                    /* try { // try from 0028ed78 to 0028efcb has its CatchHandler @ 0028f1b3 */
  FUN_002a0510(&local_24,uVar13 * 2);
  uVar6 = *(uint *)(param_5 + 8);
  iVar8 = 1;
LAB_0028edb1:
  switch(*(undefined1 *)((int)&local_24 + iVar8 + 3)) {
  case 0:
    if (uVar13 >= uVar6 || uVar11 != 0x10) break;
code_r0x0028ee9b:
    FUN_002a08f0(&local_24,uVar6 - uVar13,param_6);
    if (iVar8 != 4) goto code_r0x0028efd5;
LAB_0028eed0:
    if (1 < local_50) {
      FUN_002a0760(&local_24,local_3c + 1,local_50 - 1);
    }
LAB_0028eef9:
    uVar13 = *(uint *)(local_24 + -0xc);
    if (uVar13 < uVar6) {
      if (uVar11 == 0x20) {
                    /* try { // try from 0028f053 to 0028f075 has its CatchHandler @ 0028f1b3 */
        FUN_002a08f0(&local_24,uVar6 - uVar13,param_6);
      }
      else {
        FUN_0029fbf0(&local_24,0,0,uVar6 - uVar13,param_6);
      }
      uVar13 = uVar6;
    }
    if ((local_55 == '\0') &&
       (uVar11 = (**(code **)(*param_3 + 0x30))(param_3,local_24,uVar13), uVar13 != uVar11)) {
      local_55 = '\x01';
    }
    if ((undefined4 *)(local_24 + -0xc) != &DAT_0034a918) {
      LOCK();
      piVar2 = (int *)(local_24 + -4);
      iVar14 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar14 < 1) {
        FUN_0029f610(local_24 + -0xc,&local_29);
      }
    }
    if ((undefined4 *)(local_28 + -0xc) != &DAT_0034a918) {
      LOCK();
      piVar2 = (int *)(local_28 + -4);
      iVar14 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar14 < 1) {
        FUN_0029f610(local_28 + -0xc,&local_29);
      }
    }
    goto LAB_0028eb46;
  case 1:
    if (uVar13 < uVar6 && uVar11 == 0x10) goto code_r0x0028ee9b;
    iVar9 = *(int *)(local_24 + -0xc);
    uVar1 = iVar9 + 1;
    if ((*(uint *)(local_24 + -8) < uVar1) || (0 < *(int *)(local_24 + -4))) {
      FUN_002a0510(&local_24,uVar1);
      iVar9 = *(int *)(local_24 + -0xc);
    }
    *(undefined4 *)(local_24 + iVar9 * 4) = param_6;
    if (local_24 != &DAT_0034a924) {
      *(undefined4 *)(local_24 + -4) = 0;
      *(uint *)(local_24 + -0xc) = uVar1;
      *(undefined4 *)(local_24 + uVar1 * 4) = 0;
    }
    break;
  case 2:
    if ((*(byte *)(param_5 + 0xd) & 2) != 0) {
      FUN_002a0760(&local_24,*(undefined4 *)(iVar14 + 0x1c),*(undefined4 *)(iVar14 + 0x20));
    }
    break;
  case 3:
    if (local_50 == 0) {
      if (iVar8 != 4) goto code_r0x0028efd5;
      goto LAB_0028eef9;
    }
    func_0x002a0a60(&local_24,*local_3c);
    break;
  case 4:
    FUN_002a05e0(&local_24,&local_28);
  }
  if (iVar8 == 4) goto LAB_0028eed0;
code_r0x0028efd5:
  iVar8 = iVar8 + 1;
  goto LAB_0028edb1;
}



/* 0x0027f460 FUN_0028f460 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0028f460(int param_1,wchar_t param_2,wchar_t *param_3,wchar_t *param_4,int param_5,
                 size_t param_6)

{
  uint uVar1;
  int *piVar2;
  wchar_t wVar3;
  wchar_t wVar4;
  int iVar5;
  size_t __n;
  int iVar6;
  
  __n = param_5 - param_6;
  uVar1 = *(uint *)(param_1 + 0xc) & 0xb0;
  if (uVar1 == 0x20) {
    wmemcpy(param_3,param_4,param_6);
    wmemset(param_3 + param_6,param_2,__n);
    return;
  }
  iVar5 = 0;
  iVar6 = 0;
  if (uVar1 == 0x10) {
    piVar2 = (int *)FUN_0028bd40(param_1 + 0x6c);
    wVar3 = (**(code **)(*piVar2 + 0x28))(piVar2,0x2d);
    wVar4 = *param_4;
    if (wVar4 != wVar3) {
      wVar3 = (**(code **)(*piVar2 + 0x28))(piVar2,0x2b);
      wVar4 = *param_4;
      if (wVar4 != wVar3) {
        wVar4 = (**(code **)(*piVar2 + 0x28))(piVar2,0x30);
        if (((*param_4 == wVar4) && (1 < (int)param_6)) &&
           ((wVar4 = (**(code **)(*piVar2 + 0x28))(piVar2,0x78), param_4[1] == wVar4 ||
            (wVar4 = (**(code **)(*piVar2 + 0x28))(piVar2,0x58), param_4[1] == wVar4)))) {
          iVar5 = 8;
          iVar6 = 2;
          *param_3 = *param_4;
          param_3[1] = param_4[1];
          param_3 = param_3 + 2;
        }
        else {
          iVar5 = 0;
          iVar6 = 0;
        }
        goto LAB_0028f499;
      }
    }
    iVar5 = 4;
    iVar6 = 1;
    *param_3 = wVar4;
    param_3 = param_3 + 1;
  }
LAB_0028f499:
  wmemset(param_3,param_2,__n);
  wmemcpy(param_3 + __n,(wchar_t *)(iVar5 + (int)param_4),param_6 - iVar6);
  return;
}



/* 0x0027f610 FUN_0028f610 */

void FUN_0028f610(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 *param_7)

{
  FUN_0028f460(param_4,param_2,param_5,param_6,param_3,*param_7);
  *param_7 = param_3;
  return;
}



/* 0x0027f660 FUN_0028f660 */

int FUN_0028f660(undefined4 *param_1,uint param_2,int param_3,uint param_4,char param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  if (param_5 == '\0') {
    if ((param_4 & 0x4a) == 0x40) {
      do {
        puVar2 = puVar2 + -1;
        uVar1 = param_2 & 7;
        param_2 = param_2 >> 3;
        *puVar2 = *(undefined4 *)(param_3 + 0x10 + uVar1 * 4);
      } while (param_2 != 0);
    }
    else {
      do {
        puVar2 = puVar2 + -1;
        uVar1 = param_2 & 0xf;
        param_2 = param_2 >> 4;
        *puVar2 = *(undefined4 *)
                   (param_3 + (uVar1 + (-(uint)((param_4 & 0x4000) == 0) & 0xfffffff0) + 0x14) * 4);
      } while (param_2 != 0);
    }
  }
  else {
    do {
      puVar2 = puVar2 + -1;
      uVar1 = param_2 / 10;
      *puVar2 = *(undefined4 *)(param_3 + 0x10 + (param_2 % 10) * 4);
      param_2 = uVar1;
    } while (uVar1 != 0);
  }
  return (int)param_1 - (int)puVar2 >> 2;
}



/* 0x0027f700 FUN_0028f700 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 *
FUN_0028f700(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,
            undefined4 param_6,int param_7)

{
  uint *puVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  undefined1 **ppuVar10;
  undefined4 *puVar11;
  undefined4 uStackY_d0;
  undefined1 *local_cc;
  int local_c8 [10];
  undefined4 auStackY_a0 [12];
  undefined4 uStackY_70;
  undefined1 local_50 [8];
  uint local_48;
  uint local_44;
  uint local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 *local_34;
  int *local_30;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x28f70b;
  local_30 = param_3;
  local_3c = param_4;
  uStackY_70 = 0x28f72f;
  iVar4 = FUN_00287700();
  puVar1 = (uint *)(*(int *)(*(int *)(param_5 + 0x6c) + 0xc) + iVar4 * 4);
  local_44 = *puVar1;
  if (local_44 == 0) {
                    /* try { // try from 0028f8ef to 0028f8f3 has its CatchHandler @ 0028f9f0 */
    uStackY_70 = 0x28f8f4;
    local_34 = operator_new(0x128);
    local_34[1] = 0;
    *local_34 = &DAT_00342570;
    local_34[2] = 0;
    local_34[3] = 0;
    *(undefined1 *)(local_34 + 4) = 0;
    local_34[5] = 0;
    local_34[6] = 0;
    local_34[7] = 0;
    local_34[8] = 0;
    local_34[9] = 0;
    local_34[10] = 0;
    *(undefined1 *)(local_34 + 0x49) = 0;
                    /* try { // try from 0028f958 to 0028f95c has its CatchHandler @ 0028f9d8 */
    uStackY_70 = 0x28f95d;
    FUN_0028c480();
    uStackY_70 = 0x28f976;
    FUN_002875f0();
    local_44 = *puVar1;
  }
  local_c8[1] = local_44 + 0x2c;
  local_c8[2] = *(uint *)(param_5 + 0xc);
  local_48 = local_c8[2] & 0x4a;
  if ((local_48 == 8 || local_48 == 0x40) || (local_c8[0] = 0, param_7 != 0)) {
    local_c8[0] = param_7;
  }
  local_c8[3] = (int)(local_48 != 8 && local_48 != 0x40);
  local_cc = local_50;
  uStackY_d0 = 0x28f7b1;
  local_40 = local_c8[3];
  local_38 = local_c8[1];
  local_34 = (undefined4 *)local_c8[2];
  local_20[0] = FUN_0028f660();
  uVar9 = local_44;
  ppuVar10 = &local_cc;
  puVar5 = auStackY_a0 + (0x14 - local_20[0]);
  uVar8 = local_40;
  if (*(char *)(local_44 + 0x10) != '\0') {
    local_44 = local_40;
    local_40 = uVar9;
    iVar4 = -(local_20[0] * 8 + 0x26U & 0xfffffff0);
    ppuVar10 = (undefined1 **)((int)local_c8 + iVar4 + -4);
    *(undefined4 **)((int)local_c8 + iVar4 + 0x14) = puVar5;
    puVar5 = (undefined4 *)((int)auStackY_a0 + iVar4 + 8);
    *(int **)((int)local_c8 + iVar4 + 0x18) = local_20;
    *(int *)((int)local_c8 + iVar4 + 0xc) = param_5;
    *(undefined4 **)((int)local_c8 + iVar4 + 0x10) = puVar5;
    *(undefined4 *)((int)local_c8 + iVar4 + 8) = *(undefined4 *)(uVar9 + 0x28);
    *(undefined4 *)((int)local_c8 + iVar4 + 4) = *(undefined4 *)(uVar9 + 0xc);
    *(undefined4 *)((int)local_c8 + iVar4) = *(undefined4 *)(uVar9 + 8);
    *(undefined4 *)((int)local_c8 + iVar4 + -4) = param_2;
    *(undefined4 *)((int)local_c8 + iVar4 + -8) = 0x28f8d2;
    FUN_0028e260();
    uVar8 = local_44;
    uVar9 = local_40;
  }
  puVar11 = puVar5;
  iVar4 = local_20[0];
  if (((uVar8 == 0) && (((uint)local_34 & 0x200) != 0)) && (param_7 != 0)) {
    if (local_48 == 0x40) {
      iVar4 = local_20[0] + 1;
      puVar11 = puVar5 + -1;
      local_20[0] = iVar4;
      *puVar11 = *(undefined4 *)(uVar9 + 0x3c);
    }
    else {
      iVar4 = local_20[0] + 2;
      puVar11 = puVar5 + -2;
      local_20[0] = iVar4;
      puVar5[-1] = *(undefined4 *)(local_38 + ((((uint)local_34 & 0x4000) != 0) + 2) * 4);
      *puVar11 = *(undefined4 *)(uVar9 + 0x3c);
    }
  }
  iVar6 = *(int *)(param_5 + 8);
  puVar5 = ppuVar10;
  if (iVar4 < iVar6) {
    iVar4 = -(iVar6 * 4 + 0x1eU & 0xfffffff0);
    puVar5 = (undefined4 *)((int)ppuVar10 + iVar4);
    *(undefined4 **)((int)ppuVar10 + iVar4 + 0x14) = puVar11;
    puVar11 = (undefined4 *)((uint)((int)ppuVar10 + iVar4 + 0x2f) & 0xfffffff0);
    *(int **)((int)ppuVar10 + iVar4 + 0x18) = local_20;
    *(int *)((int)ppuVar10 + iVar4 + 8) = iVar6;
    *(int *)((int)ppuVar10 + iVar4 + 0xc) = param_5;
    *(undefined4 **)((int)ppuVar10 + iVar4 + 0x10) = puVar11;
    *(undefined4 *)((int)ppuVar10 + iVar4 + 4) = param_6;
    *(undefined4 *)((int)ppuVar10 + iVar4) = param_2;
    *(undefined4 *)((int)ppuVar10 + iVar4 + -4) = 0x28f821;
    FUN_0028f610();
    iVar4 = local_20[0];
  }
  piVar3 = local_30;
  cVar7 = (char)local_3c;
  *(undefined4 *)(param_5 + 8) = 0;
  if (cVar7 == '\0') {
    iVar6 = *local_30;
    puVar5[2] = iVar4;
    puVar5[1] = puVar11;
    *puVar5 = piVar3;
    pcVar2 = *(code **)(iVar6 + 0x30);
    puVar5[-1] = 0x28f84c;
    iVar6 = (*pcVar2)();
    if (iVar6 != iVar4) {
      cVar7 = '\x01';
    }
  }
  *param_1 = local_30;
  *(char *)(param_1 + 1) = cVar7;
  return param_1;
}



/* 0x0027fae0 FUN_0028fae0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_0028fae0(undefined4 *param_1,uint param_2,uint param_3,int param_4,uint param_5,char param_6
                )

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  longlong lVar4;
  uint local_2c;
  uint local_28;
  
  local_2c = param_2;
  local_28 = param_3;
  lVar4 = CONCAT44(param_3,param_2);
  puVar3 = param_1;
  if (param_6 == '\0') {
    if ((param_5 & 0x4a) == 0x40) {
      do {
        puVar3 = puVar3 + -1;
        uVar2 = param_2 & 7;
        param_2 = param_2 >> 3 | param_3 << 0x1d;
        param_3 = param_3 >> 3;
        *puVar3 = *(undefined4 *)(param_4 + 0x10 + uVar2 * 4);
      } while (param_3 != 0 || param_2 != 0);
    }
    else {
      do {
        puVar3 = puVar3 + -1;
        *puVar3 = *(undefined4 *)
                   (param_4 +
                   ((-(uint)((param_5 & 0x4000) == 0) & 0xfffffff0) + 0x14 + (local_2c & 0xf)) * 4);
        local_2c = local_2c >> 4 | local_28 << 0x1c;
        local_28 = local_28 >> 4;
      } while (local_28 != 0 || local_2c != 0);
    }
  }
  else {
    do {
      puVar3 = puVar3 + -1;
      iVar1 = __umoddi3(lVar4,10,0);
      *puVar3 = *(undefined4 *)(param_4 + 0x10 + iVar1 * 4);
      lVar4 = __udivdi3(lVar4,10,0);
    } while (lVar4 != 0);
  }
  return (int)param_1 - (int)puVar3 >> 2;
}



/* 0x0027fc20 FUN_0028fc20 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 *
FUN_0028fc20(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,
            undefined4 param_6,int param_7,int param_8)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  char cVar6;
  undefined1 **ppuVar7;
  undefined4 *puVar8;
  undefined4 uStackY_130;
  undefined1 *local_12c;
  int local_128 [10];
  undefined4 auStackY_100 [2];
  undefined4 auStackY_f8 [30];
  undefined4 uStackY_80;
  undefined1 local_60 [16];
  uint local_50;
  uint local_4c;
  undefined4 *local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  int local_38;
  int *local_34;
  int *local_30;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x28fc2b;
  local_30 = param_3;
  local_44 = param_4;
  local_3c = param_7;
  local_40 = param_8;
  uStackY_80 = 0x28fc5b;
  iVar3 = FUN_00287700();
  local_34 = (int *)(*(int *)(*(int *)(param_5 + 0x6c) + 0xc) + iVar3 * 4);
  iVar3 = *local_34;
  if (iVar3 == 0) {
                    /* try { // try from 0028fe27 to 0028fe2b has its CatchHandler @ 0028ff24 */
    uStackY_80 = 0x28fe2c;
    puVar5 = operator_new(0x128);
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = &DAT_00342570;
    puVar5[3] = 0;
    *(undefined1 *)(puVar5 + 4) = 0;
    puVar5[5] = 0;
    puVar5[6] = 0;
    puVar5[7] = 0;
    puVar5[8] = 0;
    puVar5[9] = 0;
    puVar5[10] = 0;
    *(undefined1 *)(puVar5 + 0x49) = 0;
                    /* try { // try from 0028fe8d to 0028fe91 has its CatchHandler @ 0028ff0f */
    uStackY_80 = 0x28fe92;
    FUN_0028c480();
    uStackY_80 = 0x28fea8;
    FUN_002875f0();
    iVar3 = *local_34;
  }
  local_128[2] = iVar3 + 0x2c;
  local_48 = auStackY_100;
  local_128[3] = *(uint *)(param_5 + 0xc);
  local_50 = local_128[3] & 0x4a;
  if ((local_50 != 8 && local_50 != 0x40) && (local_3c == 0 && local_40 == 0)) {
    local_128[0] = 0;
    local_128[1] = 0;
  }
  else {
    local_128[1] = local_40;
    local_128[0] = local_3c;
  }
  local_128[4] = (int)(local_50 != 8 && local_50 != 0x40);
  local_12c = local_60;
  uStackY_130 = 0x28fceb;
  local_4c = local_128[4];
  local_38 = local_128[2];
  local_34 = (int *)local_128[3];
  local_20[0] = FUN_0028fae0();
  ppuVar7 = &local_12c;
  puVar5 = local_48 + (0x28 - local_20[0]);
  if (*(char *)(iVar3 + 0x10) != '\0') {
    iVar4 = -(local_20[0] * 8 + 0x26U & 0xfffffff0);
    ppuVar7 = (undefined1 **)((int)local_128 + iVar4 + -4);
    *(undefined4 **)((int)local_128 + iVar4 + 0x14) = local_48 + (0x28 - local_20[0]);
    *(int **)((int)local_128 + iVar4 + 0x18) = local_20;
    *(undefined4 **)((int)local_128 + iVar4 + 0x10) = (undefined4 *)((int)auStackY_f8 + iVar4);
    *(int *)((int)local_128 + iVar4 + 0xc) = param_5;
    local_48 = (undefined4 *)((int)auStackY_f8 + iVar4);
    *(undefined4 *)((int)local_128 + iVar4 + 8) = *(undefined4 *)(iVar3 + 0x28);
    *(undefined4 *)((int)local_128 + iVar4 + 4) = *(undefined4 *)(iVar3 + 0xc);
    *(undefined4 *)((int)local_128 + iVar4) = *(undefined4 *)(iVar3 + 8);
    *(undefined4 *)((int)local_128 + iVar4 + -4) = param_2;
    *(undefined4 *)((int)local_128 + iVar4 + -8) = 0x28fe0f;
    FUN_0028e260();
    puVar5 = local_48;
  }
  puVar8 = puVar5;
  if (((local_4c == 0) && (((uint)local_34 & 0x200) != 0)) && (local_40 != 0 || local_3c != 0)) {
    if (local_50 == 0x40) {
      puVar8 = puVar5 + -1;
      *puVar8 = *(undefined4 *)(iVar3 + 0x3c);
      local_20[0] = local_20[0] + 1;
    }
    else {
      puVar8 = puVar5 + -2;
      puVar5[-1] = *(undefined4 *)(local_38 + ((((uint)local_34 & 0x4000) != 0) + 2) * 4);
      *puVar8 = *(undefined4 *)(iVar3 + 0x3c);
      local_20[0] = local_20[0] + 2;
    }
  }
  iVar3 = *(int *)(param_5 + 8);
  puVar5 = ppuVar7;
  if (local_20[0] < iVar3) {
    iVar4 = -(iVar3 * 4 + 0x1eU & 0xfffffff0);
    puVar5 = (undefined4 *)((int)ppuVar7 + iVar4);
    *(undefined4 **)((int)ppuVar7 + iVar4 + 0x14) = puVar8;
    puVar8 = (undefined4 *)((uint)((int)ppuVar7 + iVar4 + 0x2f) & 0xfffffff0);
    *(int **)((int)ppuVar7 + iVar4 + 0x18) = local_20;
    *(int *)((int)ppuVar7 + iVar4 + 8) = iVar3;
    *(int *)((int)ppuVar7 + iVar4 + 0xc) = param_5;
    *(undefined4 **)((int)ppuVar7 + iVar4 + 0x10) = puVar8;
    *(undefined4 *)((int)ppuVar7 + iVar4 + 4) = param_6;
    *(undefined4 *)((int)ppuVar7 + iVar4) = param_2;
    *(undefined4 *)((int)ppuVar7 + iVar4 + -4) = 0x28fd5b;
    FUN_0028f610();
  }
  iVar3 = local_20[0];
  piVar2 = local_30;
  cVar6 = (char)local_44;
  *(undefined4 *)(param_5 + 8) = 0;
  if (cVar6 == '\0') {
    iVar4 = *local_30;
    puVar5[2] = local_20[0];
    puVar5[1] = puVar8;
    *puVar5 = piVar2;
    pcVar1 = *(code **)(iVar4 + 0x30);
    puVar5[-1] = 0x28fd86;
    iVar4 = (*pcVar1)();
    if (iVar4 != iVar3) {
      cVar6 = '\x01';
    }
  }
  *param_1 = local_30;
  *(char *)(param_1 + 1) = cVar6;
  return param_1;
}



/* 0x0027ff90 FUN_0028ff90 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_0028ff90(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = FUN_00287700(&DAT_0034a910);
  piVar1 = (int *)(*(int *)(*param_2 + 0xc) + iVar3 * 4);
  iVar2 = *piVar1;
  if (iVar2 == 0) {
                    /* try { // try from 0028ffd7 to 0028ffdb has its CatchHandler @ 00290093 */
    puVar4 = operator_new(0x70);
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = &PTR_FUN_00342560;
    puVar4[3] = 0;
    *(undefined1 *)(puVar4 + 4) = 0;
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[10] = 0;
    puVar4[0xb] = 0;
    puVar4[0xc] = 0;
    puVar4[0xd] = 0;
    *(undefined1 *)(puVar4 + 0xe) = 0;
    *(undefined1 *)((int)puVar4 + 0x39) = 0;
    *(undefined1 *)((int)puVar4 + 0x3a) = 0;
    *(undefined1 *)((int)puVar4 + 0x3b) = 0;
    *(undefined1 *)(puVar4 + 0xf) = 0;
    *(undefined1 *)((int)puVar4 + 0x3d) = 0;
    *(undefined1 *)((int)puVar4 + 0x3e) = 0;
    *(undefined1 *)((int)puVar4 + 0x3f) = 0;
    *(undefined1 *)(puVar4 + 0x1b) = 0;
                    /* try { // try from 0029006d to 00290071 has its CatchHandler @ 002900a0 */
    FUN_0028ca20(puVar4,param_2);
    FUN_002875f0(*param_2,puVar4,iVar3);
    return *piVar1;
  }
  return iVar2;
}


