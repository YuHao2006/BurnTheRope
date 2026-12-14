/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x001cb650 FUN_001db650 */

undefined4 FUN_001db650(undefined4 param_1,int param_2)

{
  undefined1 auStack_c [4];
  
  FUN_001ec568(param_1,*(undefined4 *)(*(int *)(param_2 + 8) + 8),auStack_c);
  return param_1;
}



/* 0x001cb668 FUN_001db668 */

undefined4 FUN_001db668(undefined4 param_1,int param_2)

{
  undefined1 auStack_c [4];
  
  FUN_001ea298(param_1,*(undefined4 *)(*(int *)(param_2 + 8) + 0x1c),auStack_c);
  return param_1;
}



/* 0x001cb680 FUN_001db680 */

undefined4 FUN_001db680(undefined4 param_1,int param_2)

{
  undefined1 auStack_c [4];
  
  FUN_001ea298(param_1,*(undefined4 *)(*(int *)(param_2 + 8) + 0x24),auStack_c);
  return param_1;
}



/* 0x001cb698 FUN_001db698 */

undefined4 FUN_001db698(undefined4 param_1,int param_2)

{
  undefined1 auStack_c [4];
  
  FUN_001ea298(param_1,*(undefined4 *)(*(int *)(param_2 + 8) + 0x2c),auStack_c);
  return param_1;
}



/* 0x001cb6b0 FUN_001db6b0 */

undefined4 FUN_001db6b0(undefined4 param_1,int param_2)

{
  undefined1 auStack_c [4];
  
  FUN_001ea298(param_1,*(undefined4 *)(*(int *)(param_2 + 8) + 0x1c),auStack_c);
  return param_1;
}



/* 0x001cb6c8 FUN_001db6c8 */

undefined4 FUN_001db6c8(undefined4 param_1,int param_2)

{
  undefined1 auStack_c [4];
  
  FUN_001ea298(param_1,*(undefined4 *)(*(int *)(param_2 + 8) + 0x24),auStack_c);
  return param_1;
}



/* 0x001cb6e0 FUN_001db6e0 */

undefined4 FUN_001db6e0(undefined4 param_1,int param_2)

{
  undefined1 auStack_c [4];
  
  FUN_001ea298(param_1,*(undefined4 *)(*(int *)(param_2 + 8) + 0x2c),auStack_c);
  return param_1;
}



/* 0x001cb6f8 FUN_001db6f8 */

undefined4 FUN_001db6f8(undefined4 param_1,int param_2)

{
  undefined1 auStack_c [4];
  
  FUN_001ea298(param_1,*(undefined4 *)(*(int *)(param_2 + 8) + 0x14),auStack_c);
  return param_1;
}



/* 0x001cb710 FUN_001db710 */

undefined4 FUN_001db710(undefined4 param_1,int param_2)

{
  undefined1 auStack_c [4];
  
  FUN_001ea298(param_1,*(undefined4 *)(*(int *)(param_2 + 8) + 0x1c),auStack_c);
  return param_1;
}



/* 0x001cb768 FUN_001db768 */

undefined4 * FUN_001db768(undefined4 *param_1)

{
  *param_1 = &DAT_0023a410;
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
  FUN_001da358(param_1);
  return param_1;
}



/* 0x001cb7f4 FUN_001db7f4 */

void * FUN_001db7f4(void *param_1)

{
  FUN_001db768();
  operator_delete(param_1);
  return param_1;
}



/* 0x001cb808 FUN_001db808 */

undefined4 * FUN_001db808(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001db518_1_0023a330;
  FUN_001da358();
  operator_delete(param_1);
  return param_1;
}



/* 0x001cb85c FUN_001db85c */

undefined4 * FUN_001db85c(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_001db548_1_0023a140;
  FUN_001da358();
  operator_delete(param_1);
  return param_1;
}



/* 0x001cb8b0 FUN_001db8b0 */

undefined4 * FUN_001db8b0(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_001db590_1_0023a360;
  FUN_001da358();
  operator_delete(param_1);
  return param_1;
}



/* 0x001cb970 FUN_001db970 */

undefined4 * FUN_001db970(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001db970_1_0023a240;
  FUN_001d7bf0(param_1 + 2);
  FUN_001da358(param_1);
  return param_1;
}



/* 0x001cb99c FUN_001db99c */

void * FUN_001db99c(void *param_1)

{
  FUN_001db970();
  operator_delete(param_1);
  return param_1;
}



/* 0x001cb9b0 FUN_001db9b0 */

undefined4 * FUN_001db9b0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001db9b0_1_0023a3e0;
  FUN_001db970();
  return param_1;
}



/* 0x001cbb18 FUN_001dbb18 */

undefined4 * FUN_001dbb18(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001dbb18_1_0023a290;
  FUN_001d3dcc();
  return param_1;
}



/* 0x001cbce8 FUN_001dbce8 */

undefined4 * FUN_001dbce8(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  wchar_t *__s;
  uint uVar1;
  void *pvVar2;
  size_t sVar3;
  int iVar4;
  undefined *puVar5;
  uint uVar6;
  wchar_t *pwVar7;
  wchar_t *pwVar8;
  undefined1 *puVar9;
  undefined1 auStack_2c [8];
  
  puVar9 = auStack_2c;
  *param_1 = &DAT_002429fc;
  __s = (wchar_t *)FUN_001e9f80(param_3,param_4,auStack_2c,0);
  uVar6 = param_4 - param_3 >> 1;
  pwVar7 = __s + __s[-3];
  if (uVar6 < 0x1fc00001) {
    uVar1 = uVar6 << 2;
  }
  else {
    uVar1 = 0xffffffff;
  }
  pvVar2 = operator_new__(uVar1);
  pwVar8 = __s;
  while( true ) {
    uVar1 = FUN_001da34c(param_2,pvVar2,__s,uVar6,pwVar8,puVar9);
    if (uVar6 <= uVar1) {
      uVar6 = uVar1 + 1;
      if (pvVar2 != (void *)0x0) {
        operator_delete__(pvVar2);
      }
      if (uVar6 < 0x1fc00001) {
        uVar1 = uVar6 * 4;
      }
      else {
        uVar1 = 0xffffffff;
      }
      pvVar2 = operator_new__(uVar1);
      uVar1 = FUN_001da34c(param_2,pvVar2,__s,uVar6);
    }
    FUN_001e997c(param_1,pvVar2,uVar1);
    sVar3 = wcslen(__s);
    if (__s + sVar3 == pwVar7) break;
    puVar5 = (undefined *)*param_1;
    __s = __s + sVar3 + 1;
    iVar4 = *(int *)(puVar5 + -0xc);
    uVar1 = iVar4 + 1;
    if ((*(uint *)(puVar5 + -8) < uVar1) || (0 < *(int *)(puVar5 + -4))) {
      FUN_001e97ec(param_1,uVar1);
      puVar5 = (undefined *)*param_1;
      iVar4 = *(int *)(puVar5 + -0xc);
    }
    *(undefined4 *)(puVar5 + iVar4 * 4) = 0;
    if (puVar5 != &DAT_002429fc) {
      *(undefined4 *)(puVar5 + -4) = 0;
      *(uint *)(puVar5 + -0xc) = uVar1;
      *(undefined4 *)(puVar5 + uVar1 * 4) = 0;
    }
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  FUN_001e9014(pwVar8 + -3,auStack_2c);
  return param_1;
}



/* 0x001cbecc FUN_001dbecc */

void FUN_001dbecc(int *param_1)

{
  (**(code **)(*param_1 + 0xc))();
  return;
}



/* 0x001cbed8 FUN_001dbed8 */

undefined4 FUN_001dbed8(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x10))();
  return param_1;
}



/* 0x001cbee8 FUN_001dbee8 */

undefined4 FUN_001dbee8(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x14))();
  return param_1;
}



/* 0x001cbef8 FUN_001dbef8 */

undefined4 FUN_001dbef8(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x18))();
  return param_1;
}



/* 0x001cbf08 FUN_001dbf08 */

undefined4 FUN_001dbf08(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x1c))();
  return param_1;
}



/* 0x001cbf18 FUN_001dbf18 */

void FUN_001dbf18(int *param_1)

{
  (**(code **)(*param_1 + 0x20))();
  return;
}



/* 0x001cbf24 FUN_001dbf24 */

undefined4 FUN_001dbf24(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x24))();
  return uVar1;
}



/* 0x001cbf54 FUN_001dbf54 */

undefined4 FUN_001dbf54(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x28))();
  return uVar1;
}



/* 0x001cc028 FUN_001dc028 */

void FUN_001dc028(int *param_1)

{
  (**(code **)(*param_1 + 0xc))();
  return;
}



/* 0x001cc034 FUN_001dc034 */

undefined4 FUN_001dc034(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x10))();
  return param_1;
}



/* 0x001cc044 FUN_001dc044 */

undefined4 FUN_001dc044(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x14))();
  return param_1;
}



/* 0x001cc054 FUN_001dc054 */

undefined4 FUN_001dc054(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x18))();
  return param_1;
}



/* 0x001cc064 FUN_001dc064 */

undefined4 FUN_001dc064(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x1c))();
  return param_1;
}



/* 0x001cc074 FUN_001dc074 */

void FUN_001dc074(int *param_1)

{
  (**(code **)(*param_1 + 0x20))();
  return;
}



/* 0x001cc080 FUN_001dc080 */

undefined4 FUN_001dc080(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x24))();
  return uVar1;
}



/* 0x001cc0b0 FUN_001dc0b0 */

undefined4 FUN_001dc0b0(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x28))();
  return uVar1;
}



/* 0x001cc310 FUN_001dc310 */

undefined4
FUN_001dc310(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined1 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  (**(code **)(*param_2 + 0xc))
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  return param_1;
}



/* 0x001cc39c FUN_001dc39c */

undefined4
FUN_001dc39c(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  (**(code **)(*param_2 + 0xc))(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return param_1;
}



/* 0x001cc46c FUN_001dc46c */

void FUN_001dc46c(int *param_1)

{
  (**(code **)(*param_1 + 0xc))();
  return;
}



/* 0x001cc478 FUN_001dc478 */

undefined4 FUN_001dc478(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x10))();
  return param_1;
}



/* 0x001cc488 FUN_001dc488 */

undefined4 FUN_001dc488(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x14))();
  return param_1;
}



/* 0x001cc498 FUN_001dc498 */

undefined4 FUN_001dc498(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x18))();
  return param_1;
}



/* 0x001cc5c0 FUN_001dc5c0 */

undefined4
FUN_001dc5c0(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  (**(code **)(*param_2 + 0xc))
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}



/* 0x001cc5fc FUN_001dc5fc */

undefined4
FUN_001dc5fc(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  (**(code **)(*param_2 + 0x10))
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}



/* 0x001cc638 FUN_001dc638 */

undefined4
FUN_001dc638(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  (**(code **)(*param_2 + 0x14))
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}



/* 0x001cc674 FUN_001dc674 */

undefined4
FUN_001dc674(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  (**(code **)(*param_2 + 0x18))
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}



/* 0x001cc6b0 FUN_001dc6b0 */

undefined4
FUN_001dc6b0(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  (**(code **)(*param_2 + 0x1c))
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}



/* 0x001cc6ec FUN_001dc6ec */

undefined4
FUN_001dc6ec(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  (**(code **)(*param_2 + 0x20))
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}



/* 0x001cc728 FUN_001dc728 */

undefined4
FUN_001dc728(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  (**(code **)(*param_2 + 0x24))
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}



/* 0x001cc764 FUN_001dc764 */

undefined4
FUN_001dc764(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  (**(code **)(*param_2 + 0x28))
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}



/* 0x001cc7a0 FUN_001dc7a0 */

undefined4
FUN_001dc7a0(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  (**(code **)(*param_2 + 0x2c))
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}



/* 0x001cc7dc FUN_001dc7dc */

undefined4
FUN_001dc7dc(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  (**(code **)(*param_2 + 0x30))
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}



/* 0x001cc85c FUN_001dc85c */

undefined4
FUN_001dc85c(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  (**(code **)(*param_2 + 0xc))(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return param_1;
}



/* 0x001cc888 FUN_001dc888 */

undefined4
FUN_001dc888(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  (**(code **)(*param_2 + 0x10))(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return param_1;
}



/* 0x001cc8b4 FUN_001dc8b4 */

undefined4
FUN_001dc8b4(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  (**(code **)(*param_2 + 0x14))(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return param_1;
}



/* 0x001cc8e4 FUN_001dc8e4 */

undefined4
FUN_001dc8e4(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  (**(code **)(*param_2 + 0x18))(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return param_1;
}



/* 0x001cc914 FUN_001dc914 */

undefined4
FUN_001dc914(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  (**(code **)(*param_2 + 0x1c))(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return param_1;
}



/* 0x001cc940 FUN_001dc940 */

undefined4
FUN_001dc940(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  (**(code **)(*param_2 + 0x20))(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return param_1;
}



/* 0x001cc96c FUN_001dc96c */

undefined4
FUN_001dc96c(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  (**(code **)(*param_2 + 0x24))(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return param_1;
}



/* 0x001cc998 FUN_001dc998 */

undefined4 * FUN_001dc998(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  param_1[2] = 0;
  param_1[1] = (uint)(param_2 != 0);
  *param_1 = &DAT_0023a1c0;
  uVar1 = FUN_001da710();
  param_1[4] = uVar1;
  FUN_001d7fc4(param_1,0);
  return param_1;
}



/* 0x001cc9d4 FUN_001dc9d4 */

undefined4 * FUN_001dc9d4(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  param_1[2] = param_2;
  param_1[1] = (uint)(param_3 != 0);
  *param_1 = &DAT_0023a1c0;
  uVar1 = FUN_001da710();
  param_1[4] = uVar1;
  FUN_001d7fc4(param_1,0);
  return param_1;
}



/* 0x001cca0c FUN_001dca0c */

undefined4 * FUN_001dca0c(undefined4 *param_1,undefined4 param_2,char *param_3,int param_4)

{
  char *__s2;
  int iVar1;
  size_t sVar2;
  void *pvVar3;
  
  param_1[1] = (uint)(param_4 != 0);
  param_1[2] = 0;
  *param_1 = &DAT_0023a1c0;
  __s2 = (char *)FUN_001da710();
  iVar1 = strcmp(param_3,__s2);
  if (iVar1 == 0) {
    param_1[4] = __s2;
  }
  else {
    sVar2 = strlen(param_3);
    pvVar3 = operator_new__(sVar2 + 1);
    pvVar3 = memcpy(pvVar3,param_3,sVar2 + 1);
    param_1[4] = pvVar3;
  }
  FUN_001d7fc4(param_1,param_2);
  return param_1;
}



/* 0x001ccd14 FUN_001dcd14 */

undefined4
FUN_001dcd14(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  (**(code **)(*param_2 + 0xc))
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}



/* 0x001ccd50 FUN_001dcd50 */

undefined4
FUN_001dcd50(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  (**(code **)(*param_2 + 0x10))
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}



/* 0x001ccd8c FUN_001dcd8c */

undefined4
FUN_001dcd8c(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  (**(code **)(*param_2 + 0x14))
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}



/* 0x001ccdc8 FUN_001dcdc8 */

undefined4
FUN_001dcdc8(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  (**(code **)(*param_2 + 0x18))
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}



/* 0x001cce04 FUN_001dce04 */

undefined4
FUN_001dce04(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  (**(code **)(*param_2 + 0x1c))
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}



/* 0x001cce58 FUN_001dce58 */

undefined4 * FUN_001dce58(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  param_1[1] = (uint)(param_2 != 0);
  *param_1 = &PTR_FUN_001db970_1_0023a240;
  uVar1 = FUN_001da6ec();
  param_1[2] = uVar1;
  return param_1;
}



/* 0x001ccebc FUN_001dcebc */

void FUN_001dcebc(int *param_1)

{
  (**(code **)(*param_1 + 8))();
  return;
}



/* 0x001ccec8 FUN_001dcec8 */

undefined4 FUN_001dcec8(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0xc))();
  return param_1;
}



/* 0x001ccee4 FUN_001dcee4 */

void FUN_001dcee4(int *param_1)

{
  (**(code **)(*param_1 + 0x10))();
  return;
}



/* 0x001cd030 FUN_001dd030 */

undefined4 FUN_001dd030(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0xc))();
  return param_1;
}



/* 0x001cd040 FUN_001dd040 */

void FUN_001dd040(int *param_1)

{
  (**(code **)(*param_1 + 0x10))();
  return;
}



/* 0x001cd0c8 FUN_001dd0c8 */

void FUN_001dd0c8(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_001daa84(&DAT_0024296c);
  if ((uVar1 < *(uint *)(*param_1 + 8)) &&
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 != 0)) {
    iVar2 = __dynamic_cast(iVar2,&DAT_00239eb0,&PTR_PTR_00239df0,0);
    if (iVar2 != 0) {
      return;
    }
  }
  else {
    FUN_001ea37c();
  }
                    /* WARNING: Subroutine does not return */
  __cxa_bad_cast();
}



/* 0x001cd230 FUN_001dd230 */

undefined4 *
FUN_001dd230(undefined4 *param_1,undefined4 param_2,int *param_3,int param_4,int *param_5,
            int param_6,int *param_7,int param_8,int param_9,int param_10,int param_11,
            uint *param_12)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r1;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  uVar8 = FUN_001dd0c8(param_11 + 0x6c);
  iVar1 = (int)((ulonglong)uVar8 >> 0x20);
  if (param_10 == 2) {
    iVar3 = 10;
  }
  else if (param_10 == 4) {
    iVar3 = 1000;
  }
  else {
    iVar3 = 1;
  }
  iVar4 = 0;
  iVar5 = 0;
  while( true ) {
    bVar6 = true;
    uVar9 = CONCAT44(iVar1,param_4);
    if ((param_3 != (int *)0x0) && (bVar6 = false, uVar9 = CONCAT44(iVar1,param_4), param_4 == -1))
    {
      if ((undefined4 *)param_3[2] < (undefined4 *)param_3[3]) {
        uVar9 = CONCAT44(iVar1,*(undefined4 *)param_3[2]);
      }
      else {
        uVar9 = (**(code **)(*param_3 + 0x24))(param_3);
      }
      bVar6 = (int)uVar9 == -1;
      if (bVar6) {
        param_3 = (int *)0x0;
      }
    }
    uVar2 = (undefined4)((ulonglong)uVar9 >> 0x20);
    param_4 = (int)uVar9;
    bVar7 = true;
    uVar9 = CONCAT44(uVar2,param_6);
    if ((param_5 != (int *)0x0) && (bVar7 = false, uVar9 = CONCAT44(uVar2,param_6), param_6 == -1))
    {
      if ((undefined4 *)param_5[2] < (undefined4 *)param_5[3]) {
        uVar9 = CONCAT44((undefined4 *)param_5[3],*(undefined4 *)param_5[2]);
      }
      else {
        uVar9 = (**(code **)(*param_5 + 0x24))(param_5);
      }
      bVar7 = (int)uVar9 == -1;
      if (bVar7) {
        param_5 = (int *)0x0;
      }
    }
    param_6 = (int)uVar9;
    if (bVar6 == bVar7) break;
    if (iVar5 == param_10) goto LAB_001dd2da;
    if (param_3 == (int *)0x0) {
      iVar1 = -1;
    }
    else {
      iVar1 = param_4;
      if (param_4 == -1) {
        if ((int *)param_3[2] < (int *)param_3[3]) {
          iVar1 = *(int *)param_3[2];
        }
        else {
          iVar1 = (**(code **)(*param_3 + 0x24))(param_3,(int)((ulonglong)uVar9 >> 0x20));
        }
        param_4 = iVar1;
        if (iVar1 == -1) {
          param_3 = (int *)0x0;
          param_4 = -1;
        }
      }
    }
    iVar1 = (**(code **)(*(int *)uVar8 + 0x30))((int *)uVar8,iVar1,0x2a);
    if (9 < (iVar1 - 0x30U & 0xff)) goto LAB_001dd2a8;
    iVar4 = (iVar1 - 0x30U) + iVar4 * 10;
    if ((param_9 < iVar3 * iVar4) || (iVar3 * iVar4 + iVar3 <= param_8)) goto LAB_001dd2a8;
    iVar3 = iVar3 / 10;
    iVar1 = param_8;
    if (param_3 != (int *)0x0) {
      if ((uint)param_3[2] < (uint)param_3[3]) {
        param_3[2] = param_3[2] + 4;
      }
      else {
        (**(code **)(*param_3 + 0x28))(param_3);
        iVar1 = extraout_r1;
      }
      param_4 = -1;
    }
    iVar5 = iVar5 + 1;
  }
  if (iVar5 == param_10) {
LAB_001dd2da:
    *param_7 = iVar4;
    goto LAB_001dd2c6;
  }
LAB_001dd2a8:
  if (iVar5 == 2 && param_10 == 4) {
    *param_7 = iVar4 + -100;
  }
  else {
    *param_12 = *param_12 | 4;
  }
LAB_001dd2c6:
  *param_1 = param_3;
  param_1[1] = param_4;
  return param_1;
}



/* 0x001cd3cc FUN_001dd3cc */

undefined4 *
FUN_001dd3cc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int *param_5,int param_6,int param_7,uint *param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  bool bVar5;
  int *local_38;
  int iStack_34;
  int *local_30;
  int local_2c;
  int local_28;
  int local_24 [2];
  
  local_30 = (int *)param_3;
  local_2c = param_4;
  FUN_001dd0c8(param_7 + 0x6c);
  local_24[0] = 0;
  FUN_001dd230(&local_38,param_2,local_30,local_2c,param_5,param_6,&local_28,0,9999,4,param_7,
               local_24);
  local_30 = local_38;
  local_2c = iStack_34;
  if (local_24[0] == 0) {
    if (local_28 < 0) {
      local_28 = local_28 + 100;
    }
    else {
      local_28 = local_28 + -0x76c;
    }
    *(int *)(param_9 + 0x14) = local_28;
  }
  else {
    *param_8 = *param_8 | 4;
  }
  uVar4 = 1;
  piVar3 = local_38;
  if ((local_38 != (int *)0x0) && (uVar4 = (uint)(iStack_34 == -1), iStack_34 == -1)) {
    if ((int *)local_38[2] < (int *)local_38[3]) {
      iStack_34 = *(int *)local_38[2];
    }
    else {
      iStack_34 = (**(code **)(*local_38 + 0x24))(local_38);
    }
    if (iStack_34 == -1) {
      piVar3 = (int *)0x0;
    }
    uVar4 = (uint)(iStack_34 == -1);
  }
  uVar2 = 1;
  if (param_5 != (int *)0x0) {
    if (param_6 == -1) {
      if ((int *)param_5[2] < (int *)param_5[3]) {
        iVar1 = *(int *)param_5[2];
      }
      else {
        iVar1 = (**(code **)(*param_5 + 0x24))();
      }
      uVar2 = (uint)(iVar1 == -1);
    }
    else {
      uVar2 = 0;
    }
  }
  bVar5 = uVar2 == uVar4;
  *param_1 = piVar3;
  if (bVar5) {
    uVar2 = *param_8;
  }
  param_1[1] = iStack_34;
  if (bVar5) {
    *param_8 = uVar2 | 2;
  }
  return param_1;
}



/* 0x001cd4d8 FUN_001dd4d8 */

void FUN_001dd4d8(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_001daa84(&DAT_00241b98);
  if ((uVar1 < *(uint *)(*param_1 + 8)) &&
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 != 0)) {
    iVar2 = __dynamic_cast(iVar2,&DAT_00239eb0,&PTR_PTR_002398b8,0);
    if (iVar2 != 0) {
      return;
    }
  }
  else {
    FUN_001ea37c();
  }
                    /* WARNING: Subroutine does not return */
  __cxa_bad_cast();
}



/* 0x001cd524 FUN_001dd524 */

void FUN_001dd524(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_001daa84(&DAT_002429c0);
  if ((uVar1 < *(uint *)(*param_1 + 8)) &&
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 != 0)) {
    iVar2 = __dynamic_cast(iVar2,&DAT_00239eb0,&PTR_PTR_0023a594,0);
    if (iVar2 != 0) {
      return;
    }
  }
  else {
    FUN_001ea37c();
  }
                    /* WARNING: Subroutine does not return */
  __cxa_bad_cast();
}



/* 0x001cd568 FUN_001dd568 */

void FUN_001dd568(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_001daa84(&DAT_002429dc);
  if ((uVar1 < *(uint *)(*param_1 + 8)) &&
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 != 0)) {
    iVar2 = __dynamic_cast(iVar2,&DAT_00239eb0,&PTR_PTR_0023a544,0);
    if (iVar2 != 0) {
      return;
    }
  }
  else {
    FUN_001ea37c();
  }
                    /* WARNING: Subroutine does not return */
  __cxa_bad_cast();
}



/* 0x001cd5ac FUN_001dd5ac */

void FUN_001dd5ac(int param_1,undefined4 param_2)

{
  uint *puVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  char *pcVar5;
  void *pvVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 uVar9;
  int *piVar10;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c [2];
  
  *(undefined1 *)(param_1 + 0x124) = 1;
  piVar3 = (int *)FUN_001dd568(param_2);
  (**(code **)(*piVar3 + 0x10))(&local_40,piVar3);
  puVar1 = (uint *)(local_40 + -0xc);
  uVar4 = *puVar1;
  *(uint *)(param_1 + 0xc) = uVar4;
  if (puVar1 != &DAT_00242a08) {
    piVar10 = (int *)(local_40 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar10);
      iVar8 = *piVar10;
      bVar2 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar2);
    *piVar10 = iVar8 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar8 < 1) {
      operator_delete(puVar1);
    }
    uVar4 = *(uint *)(param_1 + 0xc);
  }
  pcVar5 = operator_new__(uVar4);
  (**(code **)(*piVar3 + 0x10))(&local_3c,piVar3);
  FUN_001ead84(&local_3c,pcVar5,*(undefined4 *)(param_1 + 0xc),0);
  if ((undefined4 *)(local_3c + -0xc) != &DAT_00242a08) {
    piVar10 = (int *)(local_3c + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar10);
      iVar8 = *piVar10;
      bVar2 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar2);
    *piVar10 = iVar8 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar8 < 1) {
      operator_delete((undefined4 *)(local_3c + -0xc));
    }
  }
  *(char **)(param_1 + 8) = pcVar5;
  uVar9 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    if (*pcVar5 < '\x01') {
      uVar9 = 0;
    }
    else {
      uVar9 = 1;
    }
  }
  iVar8 = *piVar3;
  *(undefined1 *)(param_1 + 0x10) = uVar9;
  (**(code **)(iVar8 + 0x14))(&local_38,piVar3);
  puVar1 = (uint *)(local_38 + -0xc);
  uVar4 = *puVar1;
  *(uint *)(param_1 + 0x18) = uVar4;
  if (puVar1 != &DAT_002429f0) {
    piVar10 = (int *)(local_38 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar10);
      iVar8 = *piVar10;
      bVar2 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar2);
    *piVar10 = iVar8 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar8 < 1) {
      operator_delete(puVar1);
    }
    uVar4 = *(uint *)(param_1 + 0x18);
  }
  if (uVar4 < 0x1fc00001) {
    uVar4 = uVar4 << 2;
  }
  else {
    uVar4 = 0xffffffff;
  }
  pvVar6 = operator_new__(uVar4);
  (**(code **)(*piVar3 + 0x14))(&local_34,piVar3);
  FUN_001e8930(&local_34,pvVar6,*(undefined4 *)(param_1 + 0x18),0);
  if ((undefined4 *)(local_34 + -0xc) != &DAT_002429f0) {
    piVar10 = (int *)(local_34 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar10);
      iVar8 = *piVar10;
      bVar2 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar2);
    *piVar10 = iVar8 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar8 < 1) {
      operator_delete((undefined4 *)(local_34 + -0xc));
    }
  }
  iVar8 = *piVar3;
  *(void **)(param_1 + 0x14) = pvVar6;
  (**(code **)(iVar8 + 0x18))(&local_30,piVar3);
  puVar1 = (uint *)(local_30 + -0xc);
  uVar4 = *puVar1;
  *(uint *)(param_1 + 0x20) = uVar4;
  if (puVar1 != &DAT_002429f0) {
    piVar10 = (int *)(local_30 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar10);
      iVar8 = *piVar10;
      bVar2 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar2);
    *piVar10 = iVar8 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar8 < 1) {
      operator_delete(puVar1);
    }
    uVar4 = *(uint *)(param_1 + 0x20);
  }
  if (uVar4 < 0x1fc00001) {
    uVar4 = uVar4 << 2;
  }
  else {
    uVar4 = 0xffffffff;
  }
  pvVar6 = operator_new__(uVar4);
  (**(code **)(*piVar3 + 0x18))(local_2c,piVar3);
  FUN_001e8930(local_2c,pvVar6,*(undefined4 *)(param_1 + 0x20),0);
  if ((undefined4 *)(local_2c[0] + -0xc) != &DAT_002429f0) {
    piVar10 = (int *)(local_2c[0] + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar10);
      iVar8 = *piVar10;
      bVar2 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar2);
    *piVar10 = iVar8 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar8 < 1) {
      operator_delete((undefined4 *)(local_2c[0] + -0xc));
    }
  }
  iVar8 = *piVar3;
  *(void **)(param_1 + 0x1c) = pvVar6;
  uVar7 = (**(code **)(iVar8 + 8))(piVar3);
  iVar8 = *piVar3;
  *(undefined4 *)(param_1 + 0x24) = uVar7;
  uVar7 = (**(code **)(iVar8 + 0xc))(piVar3);
  *(undefined4 *)(param_1 + 0x28) = uVar7;
  piVar3 = (int *)FUN_001dd0c8(param_2);
  (**(code **)(*piVar3 + 0x2c))(piVar3,DAT_0023c214,DAT_0023c214 + 0x24,param_1 + 0x2c);
  (**(code **)(*piVar3 + 0x2c))(piVar3,DAT_0023c210,DAT_0023c210 + 0x1a,param_1 + 0xbc);
  return;
}



/* 0x001cd8b8 FUN_001dd8b8 */

void FUN_001dd8b8(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_001daa84(&DAT_002429d4);
  if ((uVar1 < *(uint *)(*param_1 + 8)) &&
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 != 0)) {
    iVar2 = __dynamic_cast(iVar2,&DAT_00239eb0,&PTR_PTR_0023a4a8,0);
    if (iVar2 != 0) {
      return;
    }
  }
  else {
    FUN_001ea37c();
  }
                    /* WARNING: Subroutine does not return */
  __cxa_bad_cast();
}



/* 0x001cd8fc FUN_001dd8fc */

void FUN_001dd8fc(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_001daa84(&DAT_002429d8);
  if ((uVar1 < *(uint *)(*param_1 + 8)) &&
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 != 0)) {
    iVar2 = __dynamic_cast(iVar2,&DAT_00239eb0,&PTR_PTR_0023a518,0);
    if (iVar2 != 0) {
      return;
    }
  }
  else {
    FUN_001ea37c();
  }
                    /* WARNING: Subroutine does not return */
  __cxa_bad_cast();
}



/* 0x001cd940 FUN_001dd940 */

void FUN_001dd940(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_001daa84(&DAT_002429e8);
  if ((uVar1 < *(uint *)(*param_1 + 8)) &&
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 != 0)) {
    iVar2 = __dynamic_cast(iVar2,&DAT_00239eb0,&DAT_0023a568,0);
    if (iVar2 != 0) {
      return;
    }
  }
  else {
    FUN_001ea37c();
  }
                    /* WARNING: Subroutine does not return */
  __cxa_bad_cast();
}



/* 0x001cd984 FUN_001dd984 */

void FUN_001dd984(int param_1,undefined4 param_2)

{
  uint *puVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  void *pvVar7;
  int iVar8;
  undefined1 uVar9;
  code *pcVar10;
  int *piVar11;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  *(undefined1 *)(param_1 + 0x6c) = 1;
  piVar3 = (int *)FUN_001dd940(param_2);
  uVar4 = (**(code **)(*piVar3 + 8))();
  pcVar10 = *(code **)(*piVar3 + 0xc);
  *(undefined4 *)(param_1 + 0x14) = uVar4;
  uVar4 = (*pcVar10)(piVar3);
  pcVar10 = *(code **)(*piVar3 + 0x20);
  *(undefined4 *)(param_1 + 0x18) = uVar4;
  uVar4 = (*pcVar10)(piVar3);
  pcVar10 = *(code **)(*piVar3 + 0x10);
  *(undefined4 *)(param_1 + 0x34) = uVar4;
  (*pcVar10)(&local_58,piVar3);
  puVar1 = (uint *)(local_58 + -0xc);
  uVar5 = *puVar1;
  *(uint *)(param_1 + 0xc) = uVar5;
  if (puVar1 != &DAT_00242a08) {
    piVar11 = (int *)(local_58 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar11);
      iVar8 = *piVar11;
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = iVar8 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar8 < 1) {
      operator_delete(puVar1);
    }
    uVar5 = *(uint *)(param_1 + 0xc);
  }
  pcVar6 = operator_new__(uVar5);
  (**(code **)(*piVar3 + 0x10))(&local_54,piVar3);
  FUN_001ead84(&local_54,pcVar6,*(undefined4 *)(param_1 + 0xc),0);
  if ((undefined4 *)(local_54 + -0xc) != &DAT_00242a08) {
    piVar11 = (int *)(local_54 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar11);
      iVar8 = *piVar11;
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = iVar8 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar8 < 1) {
      operator_delete((undefined4 *)(local_54 + -0xc));
    }
  }
  *(char **)(param_1 + 8) = pcVar6;
  uVar9 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    if (*pcVar6 < '\x01') {
      uVar9 = 0;
    }
    else {
      uVar9 = 1;
    }
  }
  iVar8 = *piVar3;
  *(undefined1 *)(param_1 + 0x10) = uVar9;
  (**(code **)(iVar8 + 0x14))(&local_50,piVar3);
  puVar1 = (uint *)(local_50 + -0xc);
  uVar5 = *puVar1;
  *(uint *)(param_1 + 0x20) = uVar5;
  if (puVar1 != &DAT_002429f0) {
    piVar11 = (int *)(local_50 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar11);
      iVar8 = *piVar11;
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = iVar8 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar8 < 1) {
      operator_delete(puVar1);
    }
    uVar5 = *(uint *)(param_1 + 0x20);
  }
  if (uVar5 < 0x1fc00001) {
    uVar5 = uVar5 << 2;
  }
  else {
    uVar5 = 0xffffffff;
  }
  pvVar7 = operator_new__(uVar5);
  (**(code **)(*piVar3 + 0x14))(&local_4c,piVar3);
  FUN_001e8930(&local_4c,pvVar7,*(undefined4 *)(param_1 + 0x20),0);
  if ((undefined4 *)(local_4c + -0xc) != &DAT_002429f0) {
    piVar11 = (int *)(local_4c + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar11);
      iVar8 = *piVar11;
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = iVar8 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar8 < 1) {
      operator_delete((undefined4 *)(local_4c + -0xc));
    }
  }
  iVar8 = *piVar3;
  *(void **)(param_1 + 0x1c) = pvVar7;
  (**(code **)(iVar8 + 0x18))(&local_48,piVar3);
  puVar1 = (uint *)(local_48 + -0xc);
  uVar5 = *puVar1;
  *(uint *)(param_1 + 0x28) = uVar5;
  if (puVar1 != &DAT_002429f0) {
    piVar11 = (int *)(local_48 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar11);
      iVar8 = *piVar11;
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = iVar8 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar8 < 1) {
      operator_delete(puVar1);
    }
    uVar5 = *(uint *)(param_1 + 0x28);
  }
  if (uVar5 < 0x1fc00001) {
    uVar5 = uVar5 << 2;
  }
  else {
    uVar5 = 0xffffffff;
  }
  pvVar7 = operator_new__(uVar5);
  (**(code **)(*piVar3 + 0x18))(&local_44,piVar3);
  FUN_001e8930(&local_44,pvVar7,*(undefined4 *)(param_1 + 0x28),0);
  if ((undefined4 *)(local_44 + -0xc) != &DAT_002429f0) {
    piVar11 = (int *)(local_44 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar11);
      iVar8 = *piVar11;
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = iVar8 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar8 < 1) {
      operator_delete((undefined4 *)(local_44 + -0xc));
    }
  }
  iVar8 = *piVar3;
  *(void **)(param_1 + 0x24) = pvVar7;
  (**(code **)(iVar8 + 0x1c))(&local_40,piVar3);
  puVar1 = (uint *)(local_40 + -0xc);
  uVar5 = *puVar1;
  *(uint *)(param_1 + 0x30) = uVar5;
  if (puVar1 != &DAT_002429f0) {
    piVar11 = (int *)(local_40 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar11);
      iVar8 = *piVar11;
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = iVar8 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar8 < 1) {
      operator_delete(puVar1);
    }
    uVar5 = *(uint *)(param_1 + 0x30);
  }
  if (uVar5 < 0x1fc00001) {
    uVar5 = uVar5 << 2;
  }
  else {
    uVar5 = 0xffffffff;
  }
  pvVar7 = operator_new__(uVar5);
  (**(code **)(*piVar3 + 0x1c))(&local_3c,piVar3);
  FUN_001e8930(&local_3c,pvVar7,*(undefined4 *)(param_1 + 0x30),0);
  if ((undefined4 *)(local_3c + -0xc) != &DAT_002429f0) {
    piVar11 = (int *)(local_3c + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar11);
      iVar8 = *piVar11;
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = iVar8 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar8 < 1) {
      operator_delete((undefined4 *)(local_3c + -0xc));
    }
  }
  iVar8 = *piVar3;
  *(void **)(param_1 + 0x2c) = pvVar7;
  local_38 = (**(code **)(iVar8 + 0x24))(piVar3);
  *(undefined4 *)(param_1 + 0x38) = local_38;
  local_34 = local_38;
  local_30 = (**(code **)(*piVar3 + 0x28))(piVar3);
  *(undefined4 *)(param_1 + 0x3c) = local_30;
  local_2c = local_30;
  piVar3 = (int *)FUN_001dd0c8(param_2);
  (**(code **)(*piVar3 + 0x2c))(piVar3,DAT_0023c218,DAT_0023c218 + 0xb,param_1 + 0x40);
  return;
}



/* 0x001cdd7c FUN_001ddd7c */

void FUN_001ddd7c(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_001daa84(&DAT_002429ec);
  if ((uVar1 < *(uint *)(*param_1 + 8)) &&
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 != 0)) {
    iVar2 = __dynamic_cast(iVar2,&DAT_00239eb0,&DAT_0023a4c0,0);
    if (iVar2 != 0) {
      return;
    }
  }
  else {
    FUN_001ea37c();
  }
                    /* WARNING: Subroutine does not return */
  __cxa_bad_cast();
}



/* 0x001cddc0 FUN_001dddc0 */

void FUN_001dddc0(int param_1,undefined4 param_2)

{
  uint *puVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  void *pvVar7;
  int iVar8;
  undefined1 uVar9;
  code *pcVar10;
  int *piVar11;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  *(undefined1 *)(param_1 + 0x6c) = 1;
  piVar3 = (int *)FUN_001ddd7c(param_2);
  uVar4 = (**(code **)(*piVar3 + 8))();
  pcVar10 = *(code **)(*piVar3 + 0xc);
  *(undefined4 *)(param_1 + 0x14) = uVar4;
  uVar4 = (*pcVar10)(piVar3);
  pcVar10 = *(code **)(*piVar3 + 0x20);
  *(undefined4 *)(param_1 + 0x18) = uVar4;
  uVar4 = (*pcVar10)(piVar3);
  pcVar10 = *(code **)(*piVar3 + 0x10);
  *(undefined4 *)(param_1 + 0x34) = uVar4;
  (*pcVar10)(&local_58,piVar3);
  puVar1 = (uint *)(local_58 + -0xc);
  uVar5 = *puVar1;
  *(uint *)(param_1 + 0xc) = uVar5;
  if (puVar1 != &DAT_00242a08) {
    piVar11 = (int *)(local_58 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar11);
      iVar8 = *piVar11;
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = iVar8 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar8 < 1) {
      operator_delete(puVar1);
    }
    uVar5 = *(uint *)(param_1 + 0xc);
  }
  pcVar6 = operator_new__(uVar5);
  (**(code **)(*piVar3 + 0x10))(&local_54,piVar3);
  FUN_001ead84(&local_54,pcVar6,*(undefined4 *)(param_1 + 0xc),0);
  if ((undefined4 *)(local_54 + -0xc) != &DAT_00242a08) {
    piVar11 = (int *)(local_54 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar11);
      iVar8 = *piVar11;
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = iVar8 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar8 < 1) {
      operator_delete((undefined4 *)(local_54 + -0xc));
    }
  }
  *(char **)(param_1 + 8) = pcVar6;
  uVar9 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    if (*pcVar6 < '\x01') {
      uVar9 = 0;
    }
    else {
      uVar9 = 1;
    }
  }
  iVar8 = *piVar3;
  *(undefined1 *)(param_1 + 0x10) = uVar9;
  (**(code **)(iVar8 + 0x14))(&local_50,piVar3);
  puVar1 = (uint *)(local_50 + -0xc);
  uVar5 = *puVar1;
  *(uint *)(param_1 + 0x20) = uVar5;
  if (puVar1 != &DAT_002429f0) {
    piVar11 = (int *)(local_50 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar11);
      iVar8 = *piVar11;
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = iVar8 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar8 < 1) {
      operator_delete(puVar1);
    }
    uVar5 = *(uint *)(param_1 + 0x20);
  }
  if (uVar5 < 0x1fc00001) {
    uVar5 = uVar5 << 2;
  }
  else {
    uVar5 = 0xffffffff;
  }
  pvVar7 = operator_new__(uVar5);
  (**(code **)(*piVar3 + 0x14))(&local_4c,piVar3);
  FUN_001e8930(&local_4c,pvVar7,*(undefined4 *)(param_1 + 0x20),0);
  if ((undefined4 *)(local_4c + -0xc) != &DAT_002429f0) {
    piVar11 = (int *)(local_4c + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar11);
      iVar8 = *piVar11;
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = iVar8 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar8 < 1) {
      operator_delete((undefined4 *)(local_4c + -0xc));
    }
  }
  iVar8 = *piVar3;
  *(void **)(param_1 + 0x1c) = pvVar7;
  (**(code **)(iVar8 + 0x18))(&local_48,piVar3);
  puVar1 = (uint *)(local_48 + -0xc);
  uVar5 = *puVar1;
  *(uint *)(param_1 + 0x28) = uVar5;
  if (puVar1 != &DAT_002429f0) {
    piVar11 = (int *)(local_48 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar11);
      iVar8 = *piVar11;
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = iVar8 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar8 < 1) {
      operator_delete(puVar1);
    }
    uVar5 = *(uint *)(param_1 + 0x28);
  }
  if (uVar5 < 0x1fc00001) {
    uVar5 = uVar5 << 2;
  }
  else {
    uVar5 = 0xffffffff;
  }
  pvVar7 = operator_new__(uVar5);
  (**(code **)(*piVar3 + 0x18))(&local_44,piVar3);
  FUN_001e8930(&local_44,pvVar7,*(undefined4 *)(param_1 + 0x28),0);
  if ((undefined4 *)(local_44 + -0xc) != &DAT_002429f0) {
    piVar11 = (int *)(local_44 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar11);
      iVar8 = *piVar11;
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = iVar8 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar8 < 1) {
      operator_delete((undefined4 *)(local_44 + -0xc));
    }
  }
  iVar8 = *piVar3;
  *(void **)(param_1 + 0x24) = pvVar7;
  (**(code **)(iVar8 + 0x1c))(&local_40,piVar3);
  puVar1 = (uint *)(local_40 + -0xc);
  uVar5 = *puVar1;
  *(uint *)(param_1 + 0x30) = uVar5;
  if (puVar1 != &DAT_002429f0) {
    piVar11 = (int *)(local_40 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar11);
      iVar8 = *piVar11;
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = iVar8 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar8 < 1) {
      operator_delete(puVar1);
    }
    uVar5 = *(uint *)(param_1 + 0x30);
  }
  if (uVar5 < 0x1fc00001) {
    uVar5 = uVar5 << 2;
  }
  else {
    uVar5 = 0xffffffff;
  }
  pvVar7 = operator_new__(uVar5);
  (**(code **)(*piVar3 + 0x1c))(&local_3c,piVar3);
  FUN_001e8930(&local_3c,pvVar7,*(undefined4 *)(param_1 + 0x30),0);
  if ((undefined4 *)(local_3c + -0xc) != &DAT_002429f0) {
    piVar11 = (int *)(local_3c + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar11);
      iVar8 = *piVar11;
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = iVar8 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar8 < 1) {
      operator_delete((undefined4 *)(local_3c + -0xc));
    }
  }
  iVar8 = *piVar3;
  *(void **)(param_1 + 0x2c) = pvVar7;
  local_38 = (**(code **)(iVar8 + 0x24))(piVar3);
  *(undefined4 *)(param_1 + 0x38) = local_38;
  local_34 = local_38;
  local_30 = (**(code **)(*piVar3 + 0x28))(piVar3);
  *(undefined4 *)(param_1 + 0x3c) = local_30;
  local_2c = local_30;
  piVar3 = (int *)FUN_001dd0c8(param_2);
  (**(code **)(*piVar3 + 0x2c))(piVar3,DAT_0023c218,DAT_0023c218 + 0xb,param_1 + 0x40);
  return;
}



/* 0x001ce1b8 FUN_001de1b8 */

void FUN_001de1b8(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_001daa84(&DAT_002429e0);
  if ((uVar1 < *(uint *)(*param_1 + 8)) &&
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 != 0)) {
    iVar2 = __dynamic_cast(iVar2,&DAT_00239eb0,&PTR_PTR_0023a478,0);
    if (iVar2 != 0) {
      return;
    }
  }
  else {
    FUN_001ea37c();
  }
                    /* WARNING: Subroutine does not return */
  __cxa_bad_cast();
}



/* 0x001ce240 FUN_001de240 */

void FUN_001de240(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_001daa84(&DAT_002429d0);
  if ((uVar1 < *(uint *)(*param_1 + 8)) &&
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 != 0)) {
    iVar2 = __dynamic_cast(iVar2,&DAT_00239eb0,&PTR_PTR_0023a5c0,0);
    if (iVar2 != 0) {
      return;
    }
  }
  else {
    FUN_001ea37c();
  }
                    /* WARNING: Subroutine does not return */
  __cxa_bad_cast();
}



/* 0x001ce284 FUN_001de284 */

undefined4 *
FUN_001de284(undefined4 *param_1,undefined4 param_2,int *param_3,char param_4,int param_5,
            undefined4 param_6,undefined4 param_7,byte param_8,byte param_9)

{
  int *piVar1;
  undefined4 uVar2;
  size_t sVar3;
  size_t sVar4;
  undefined4 local_230;
  uint local_22c;
  uint local_228;
  undefined4 local_224;
  wchar_t awStack_220 [128];
  
  piVar1 = (int *)FUN_001dd0c8(param_5 + 0x6c);
  uVar2 = FUN_001de240(param_5 + 0x6c);
  local_230 = (**(code **)(*piVar1 + 0x28))(piVar1,0x25);
  if (param_9 == 0) {
    local_228 = 0;
    local_22c = (uint)param_8;
  }
  else {
    local_224 = 0;
    local_22c = (uint)param_9;
    local_228 = (uint)param_8;
  }
  FUN_001d7f3c(uVar2,awStack_220,0x80,&local_230,param_7);
  sVar3 = wcslen(awStack_220);
  if ((param_4 == '\0') &&
     (sVar4 = (**(code **)(*param_3 + 0x30))(param_3,awStack_220,sVar3), sVar3 != sVar4)) {
    param_4 = '\x01';
  }
  *param_1 = param_3;
  *(char *)(param_1 + 1) = param_4;
  return param_1;
}



/* 0x001ce318 FUN_001de318 */

void FUN_001de318(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_001daa84(&DAT_002429cc);
  if ((uVar1 < *(uint *)(*param_1 + 8)) &&
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 != 0)) {
    iVar2 = __dynamic_cast(iVar2,&DAT_00239eb0,&PTR_PTR_0023a490,0);
    if (iVar2 != 0) {
      return;
    }
  }
  else {
    FUN_001ea37c();
  }
                    /* WARNING: Subroutine does not return */
  __cxa_bad_cast();
}



/* 0x001ce35c FUN_001de35c */

void FUN_001de35c(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_001daa84(&DAT_002429c8);
  if ((uVar1 < *(uint *)(*param_1 + 8)) &&
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 != 0)) {
    iVar2 = __dynamic_cast(iVar2,&DAT_00239eb0,&DAT_0023a428,0);
    if (iVar2 != 0) {
      return;
    }
  }
  else {
    FUN_001ea37c();
  }
                    /* WARNING: Subroutine does not return */
  __cxa_bad_cast();
}



/* 0x001ce3e4 FUN_001de3e4 */

bool FUN_001de3e4(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_001daa84(&DAT_0024296c);
  if ((uVar1 < *(uint *)(*param_1 + 8)) &&
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 != 0)) {
    iVar2 = __dynamic_cast(iVar2,&DAT_00239eb0,&PTR_PTR_00239df0,0);
    return iVar2 != 0;
  }
  return false;
}



/* 0x001ce504 FUN_001de504 */

bool FUN_001de504(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_001daa84(&DAT_002429d4);
  if ((uVar1 < *(uint *)(*param_1 + 8)) &&
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 != 0)) {
    iVar2 = __dynamic_cast(iVar2,&DAT_00239eb0,&PTR_PTR_0023a4a8,0);
    return iVar2 != 0;
  }
  return false;
}



/* 0x001ce548 FUN_001de548 */

bool FUN_001de548(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_001daa84(&DAT_002429d8);
  if ((uVar1 < *(uint *)(*param_1 + 8)) &&
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 != 0)) {
    iVar2 = __dynamic_cast(iVar2,&DAT_00239eb0,&PTR_PTR_0023a518,0);
    return iVar2 != 0;
  }
  return false;
}



/* 0x001ce58c FUN_001de58c */

bool FUN_001de58c(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_001daa84(&DAT_002429ec);
  if ((uVar1 < *(uint *)(*param_1 + 8)) &&
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 != 0)) {
    iVar2 = __dynamic_cast(iVar2,&DAT_00239eb0,&DAT_0023a4c0,0);
    return iVar2 != 0;
  }
  return false;
}



/* 0x001ce768 FUN_001de768 */

void FUN_001de768(undefined4 *param_1,undefined4 param_2,byte *param_3,int param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  byte bVar1;
  undefined4 *puVar2;
  byte bVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  iVar9 = 0;
  uVar7 = (uint)*param_3;
  uVar8 = 0;
  while (((int)uVar7 < (int)param_6 - (int)param_5 >> 2 && ('\0' < (char)uVar7))) {
    param_6 = param_6 + -uVar7;
    if (uVar8 < param_4 - 1U) {
      uVar8 = uVar8 + 1;
      uVar7 = (uint)param_3[uVar8];
    }
    else {
      iVar9 = iVar9 + 1;
    }
  }
  puVar4 = param_5;
  puVar2 = param_1;
  if (param_6 != param_5) {
    do {
      puVar5 = puVar4 + 1;
      *puVar2 = *puVar4;
      puVar4 = puVar5;
      puVar2 = puVar2 + 1;
    } while (param_6 != puVar5);
    iVar6 = ((int)param_6 - (int)(param_5 + 1) & 0xfffffffcU) + 4;
    param_5 = (undefined4 *)((int)param_5 + iVar6);
    param_1 = (undefined4 *)((int)param_1 + iVar6);
  }
  while (iVar9 != 0) {
    while( true ) {
      iVar9 = iVar9 + -1;
      *param_1 = param_2;
      puVar4 = param_1 + 1;
      bVar1 = param_3[uVar8];
      if (bVar1 == 0) break;
      puVar2 = param_5;
      bVar3 = bVar1;
      do {
        bVar3 = bVar3 - 1;
        param_1 = param_1 + 1;
        *param_1 = *puVar2;
        puVar2 = puVar2 + 1;
      } while (bVar3 != 0);
      iVar6 = (byte)(bVar1 - 1) + 1;
      param_1 = puVar4 + iVar6;
      param_5 = param_5 + iVar6;
      if (iVar9 == 0) goto LAB_001de808;
    }
    param_1 = puVar4;
  }
LAB_001de808:
  param_3 = param_3 + uVar8;
  do {
    if (uVar8 == 0) {
      return;
    }
    while( true ) {
      uVar8 = uVar8 - 1;
      *param_1 = param_2;
      puVar4 = param_1 + 1;
      param_3 = param_3 + -1;
      bVar1 = *param_3;
      if (bVar1 == 0) break;
      puVar2 = param_5;
      bVar3 = bVar1;
      do {
        bVar3 = bVar3 - 1;
        param_1 = param_1 + 1;
        *param_1 = *puVar2;
        puVar2 = puVar2 + 1;
      } while (bVar3 != 0);
      iVar9 = (byte)(bVar1 - 1) + 1;
      param_1 = puVar4 + iVar9;
      param_5 = param_5 + iVar9;
      if (uVar8 == 0) {
        return;
      }
    }
    param_1 = puVar4;
  } while( true );
}



/* 0x001ce858 FUN_001de858 */

void FUN_001de858(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 wchar_t *param_5,int param_6,int param_7,int *param_8)

{
  wchar_t *__s1;
  int iVar1;
  
  if (param_5 == (wchar_t *)0x0) {
    iVar1 = FUN_001de768(param_6,param_4,param_2,param_3,param_7,param_7 + *param_8 * 4);
    *param_8 = iVar1 - param_6 >> 2;
    return;
  }
  iVar1 = (int)param_5 - param_7 >> 2;
  __s1 = (wchar_t *)FUN_001de768(param_6,param_4,param_2,param_3,param_7,param_7 + iVar1 * 4);
  wmemcpy(__s1,param_5,*param_8 - iVar1);
  *param_8 = (*param_8 - iVar1) + ((int)__s1 - param_6 >> 2);
  return;
}



/* 0x001ce8cc FUN_001de8cc */

void FUN_001de8cc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,int param_7,int *param_8)

{
  int iVar1;
  
  iVar1 = FUN_001de768(param_6,param_4,param_2,param_3,param_7,param_7 + *param_8 * 4);
  *param_8 = iVar1 - param_6 >> 2;
  return;
}



/* 0x001ce8f8 FUN_001de8f8 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 *
FUN_001de8f8(undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int param_5,
            undefined4 param_6,undefined4 *param_7)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  undefined1 local_58;
  uint local_54;
  undefined4 *local_50;
  undefined4 local_3c;
  undefined1 uStack_35;
  undefined4 local_34;
  undefined *local_30;
  undefined *local_2c [2];
  
  local_58 = (undefined1)param_4;
  piVar2 = (int *)FUN_001dd0c8(param_5 + 0x6c);
  iVar3 = FUN_001daa84(&DAT_002429e8);
  iVar9 = *(int *)(*(int *)(param_5 + 0x6c) + 0xc);
  iVar8 = *(int *)(iVar9 + iVar3 * 4);
  if (iVar8 == 0) {
    puVar6 = operator_new(0x70);
    puVar6[1] = 0;
    puVar6[2] = 0;
    puVar6[3] = 0;
    *puVar6 = &DAT_0023a410;
    *(undefined1 *)(puVar6 + 4) = 0;
    puVar6[5] = 0;
    puVar6[6] = 0;
    puVar6[7] = 0;
    puVar6[8] = 0;
    puVar6[9] = 0;
    puVar6[10] = 0;
    puVar6[0xb] = 0;
    puVar6[0xc] = 0;
    puVar6[0xd] = 0;
    *(undefined1 *)(puVar6 + 0xe) = 0;
    *(undefined1 *)((int)puVar6 + 0x39) = 0;
    *(undefined1 *)((int)puVar6 + 0x3a) = 0;
    *(undefined1 *)((int)puVar6 + 0x3b) = 0;
    *(undefined1 *)(puVar6 + 0xf) = 0;
    *(undefined1 *)((int)puVar6 + 0x3d) = 0;
    *(undefined1 *)((int)puVar6 + 0x3e) = 0;
    *(undefined1 *)((int)puVar6 + 0x3f) = 0;
    *(undefined1 *)(puVar6 + 0x1b) = 0;
    FUN_001dd984(puVar6,param_5 + 0x6c);
    FUN_001da9ac(*(undefined4 *)(param_5 + 0x6c),puVar6,iVar3);
    iVar8 = *(int *)(iVar9 + iVar3 * 4);
  }
  piVar10 = (int *)*param_7;
  if (*piVar10 == *(int *)(iVar8 + 0x40)) {
    local_34 = *(undefined4 *)(iVar8 + 0x3c);
    local_50 = *(undefined4 **)(iVar8 + 0x2c);
    local_54 = *(uint *)(iVar8 + 0x30);
    iVar3 = piVar10[-3];
    if (iVar3 != 0) {
      piVar10 = piVar10 + 1;
    }
  }
  else {
    local_34 = *(undefined4 *)(iVar8 + 0x38);
    local_50 = *(undefined4 **)(iVar8 + 0x24);
    local_54 = *(uint *)(iVar8 + 0x28);
    iVar3 = piVar10[-3];
  }
  iVar3 = (**(code **)(*piVar2 + 0x14))(piVar2,4,piVar10,piVar10 + iVar3);
  uVar4 = iVar3 - (int)piVar10 >> 2;
  if (uVar4 == 0) {
LAB_001de972:
    *(undefined4 *)(param_5 + 8) = 0;
    local_3c = CONCAT31((int3)(param_4 >> 8),local_58);
    *param_1 = param_3;
    param_1[1] = local_3c;
    return param_1;
  }
  local_30 = &DAT_002429fc;
  FUN_001e97ec(&local_30,uVar4 << 1);
  iVar3 = *(int *)(iVar8 + 0x34);
  uVar11 = uVar4 - iVar3;
  if (0 < (int)uVar11) {
    uVar11 = uVar11 & ~(iVar3 >> 0x20);
    if (iVar3 < 0) {
      uVar11 = uVar4;
    }
    if (*(int *)(iVar8 + 0xc) == 0) {
      FUN_001e9490(&local_30,piVar10,uVar11);
      iVar3 = *(int *)(iVar8 + 0x34);
    }
    else {
      FUN_001e931c(&local_30,0,*(undefined4 *)(local_30 + -0xc),uVar11 << 1,0);
      if (-1 < *(int *)(local_30 + -4)) {
        FUN_001e9144(&local_30);
      }
      iVar3 = FUN_001de768(local_30,*(undefined4 *)(iVar8 + 0x18),*(undefined4 *)(iVar8 + 8),
                           *(undefined4 *)(iVar8 + 0xc),piVar10,piVar10 + uVar11);
      if (-1 < *(int *)(local_30 + -4)) {
        FUN_001e9144(&local_30);
      }
      uVar12 = iVar3 - (int)local_30 >> 2;
      if (*(uint *)(local_30 + -0xc) < uVar12) {
                    /* WARNING: Subroutine does not return */
        FUN_001ea54c("basic_string::erase");
      }
      FUN_001e904c(&local_30,uVar12,*(uint *)(local_30 + -0xc) - uVar12,0);
      iVar3 = *(int *)(iVar8 + 0x34);
    }
  }
  if (0 < iVar3) {
    uVar7 = *(undefined4 *)(iVar8 + 0x14);
    iVar3 = *(int *)(local_30 + -0xc);
    uVar12 = iVar3 + 1;
    if ((*(uint *)(local_30 + -8) < uVar12) || (0 < *(int *)(local_30 + -4))) {
      FUN_001e97ec(&local_30,uVar12);
      iVar3 = *(int *)(local_30 + -0xc);
    }
    *(undefined4 *)(local_30 + iVar3 * 4) = uVar7;
    if (local_30 != &DAT_002429fc) {
      *(uint *)(local_30 + -0xc) = uVar12;
      *(undefined4 *)(local_30 + -4) = 0;
      *(undefined4 *)(local_30 + uVar12 * 4) = 0;
    }
    if ((int)uVar11 < 0) {
      FUN_001e9a88(&local_30,-uVar11,*(undefined4 *)(iVar8 + 0x44));
      FUN_001e997c(&local_30,piVar10,uVar4);
    }
    else {
      FUN_001e997c(&local_30,piVar10 + uVar11,*(undefined4 *)(iVar8 + 0x34));
    }
  }
  uVar4 = *(uint *)(param_5 + 0xc) & 0xb0;
  iVar3 = 0;
  if ((*(uint *)(param_5 + 0xc) & 0x200) != 0) {
    iVar3 = *(int *)(iVar8 + 0x20);
  }
  uVar11 = *(int *)(local_30 + -0xc) + local_54 + iVar3;
  local_2c[0] = &DAT_002429fc;
  FUN_001e97ec(local_2c,uVar11 * 2);
  uVar12 = *(uint *)(param_5 + 8);
  iVar3 = 1;
LAB_001deaee:
  switch(*(undefined1 *)((int)local_2c + iVar3 + -9)) {
  case 0:
    if (uVar4 != 0x10 || uVar11 >= uVar12) break;
LAB_001deb28:
    FUN_001e9a88(local_2c,uVar12 - uVar11,param_6);
    if (iVar3 != 4) goto LAB_001deb10;
LAB_001deb36:
    if (1 < local_54) {
      FUN_001e997c(local_2c,local_50 + 1,local_54 - 1);
    }
LAB_001deb4a:
    uVar11 = *(uint *)(local_2c[0] + -0xc);
    if (uVar11 < uVar12) {
      if (uVar4 == 0x20) {
        FUN_001e9a88(local_2c,uVar12 - uVar11,param_6);
        uVar11 = uVar12;
      }
      else {
        FUN_001e931c(local_2c,0,0,uVar12 - uVar11,param_6);
        uVar11 = uVar12;
      }
    }
    if (((param_4 & 0xff) == 0) &&
       (uVar4 = (**(code **)(*param_3 + 0x30))(param_3,local_2c[0],uVar11), uVar11 != uVar4)) {
      local_58 = 1;
    }
    if ((undefined4 *)(local_2c[0] + -0xc) != &DAT_002429f0) {
      piVar2 = (int *)(local_2c[0] + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar2);
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar3 < 1) {
        operator_delete(local_2c[0] + -0xc);
      }
    }
    if ((undefined4 *)(local_30 + -0xc) != &DAT_002429f0) {
      piVar2 = (int *)(local_30 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar2);
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar3 < 1) {
        operator_delete(local_30 + -0xc);
      }
    }
    goto LAB_001de972;
  case 1:
    if (uVar4 == 0x10 && uVar11 < uVar12) goto LAB_001deb28;
    iVar9 = *(int *)(local_2c[0] + -0xc);
    uVar5 = iVar9 + 1;
    if ((*(uint *)(local_2c[0] + -8) < uVar5) || (0 < *(int *)(local_2c[0] + -4))) {
      FUN_001e97ec(local_2c,uVar5);
      iVar9 = *(int *)(local_2c[0] + -0xc);
    }
    *(undefined4 *)(local_2c[0] + iVar9 * 4) = param_6;
    if (local_2c[0] != &DAT_002429fc) {
      *(undefined4 *)(local_2c[0] + -4) = 0;
      *(uint *)(local_2c[0] + -0xc) = uVar5;
      *(undefined4 *)(local_2c[0] + uVar5 * 4) = 0;
    }
    break;
  case 2:
    if (*(int *)(param_5 + 0xc) << 0x16 < 0) {
      FUN_001e997c(local_2c,*(undefined4 *)(iVar8 + 0x1c),*(undefined4 *)(iVar8 + 0x20));
    }
    break;
  case 3:
    if (local_54 == 0) {
      if (iVar3 != 4) goto LAB_001deb10;
      goto LAB_001deb4a;
    }
    FUN_001e9b54(local_2c,*local_50);
    break;
  case 4:
    FUN_001e986c(local_2c,&local_30);
  }
  if (iVar3 == 4) goto LAB_001deb36;
LAB_001deb10:
  iVar3 = iVar3 + 1;
  goto LAB_001deaee;
}



/* 0x001ced78 FUN_001ded78 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 *
FUN_001ded78(undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int param_5,
            undefined4 param_6,undefined4 *param_7)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  undefined1 local_58;
  uint local_54;
  undefined4 *local_50;
  undefined4 local_3c;
  undefined1 uStack_35;
  undefined4 local_34;
  undefined *local_30;
  undefined *local_2c [2];
  
  local_58 = (undefined1)param_4;
  piVar2 = (int *)FUN_001dd0c8(param_5 + 0x6c);
  iVar3 = FUN_001daa84(&DAT_002429ec);
  iVar9 = *(int *)(*(int *)(param_5 + 0x6c) + 0xc);
  iVar8 = *(int *)(iVar9 + iVar3 * 4);
  if (iVar8 == 0) {
    puVar6 = operator_new(0x70);
    puVar6[1] = 0;
    puVar6[2] = 0;
    puVar6[3] = 0;
    *puVar6 = &DAT_0023a400;
    *(undefined1 *)(puVar6 + 4) = 0;
    puVar6[5] = 0;
    puVar6[6] = 0;
    puVar6[7] = 0;
    puVar6[8] = 0;
    puVar6[9] = 0;
    puVar6[10] = 0;
    puVar6[0xb] = 0;
    puVar6[0xc] = 0;
    puVar6[0xd] = 0;
    *(undefined1 *)(puVar6 + 0xe) = 0;
    *(undefined1 *)((int)puVar6 + 0x39) = 0;
    *(undefined1 *)((int)puVar6 + 0x3a) = 0;
    *(undefined1 *)((int)puVar6 + 0x3b) = 0;
    *(undefined1 *)(puVar6 + 0xf) = 0;
    *(undefined1 *)((int)puVar6 + 0x3d) = 0;
    *(undefined1 *)((int)puVar6 + 0x3e) = 0;
    *(undefined1 *)((int)puVar6 + 0x3f) = 0;
    *(undefined1 *)(puVar6 + 0x1b) = 0;
    FUN_001dddc0(puVar6,param_5 + 0x6c);
    FUN_001da9ac(*(undefined4 *)(param_5 + 0x6c),puVar6,iVar3);
    iVar8 = *(int *)(iVar9 + iVar3 * 4);
  }
  piVar10 = (int *)*param_7;
  if (*piVar10 == *(int *)(iVar8 + 0x40)) {
    local_34 = *(undefined4 *)(iVar8 + 0x3c);
    local_50 = *(undefined4 **)(iVar8 + 0x2c);
    local_54 = *(uint *)(iVar8 + 0x30);
    iVar3 = piVar10[-3];
    if (iVar3 != 0) {
      piVar10 = piVar10 + 1;
    }
  }
  else {
    local_34 = *(undefined4 *)(iVar8 + 0x38);
    local_50 = *(undefined4 **)(iVar8 + 0x24);
    local_54 = *(uint *)(iVar8 + 0x28);
    iVar3 = piVar10[-3];
  }
  iVar3 = (**(code **)(*piVar2 + 0x14))(piVar2,4,piVar10,piVar10 + iVar3);
  uVar4 = iVar3 - (int)piVar10 >> 2;
  if (uVar4 == 0) {
LAB_001dedf2:
    *(undefined4 *)(param_5 + 8) = 0;
    local_3c = CONCAT31((int3)(param_4 >> 8),local_58);
    *param_1 = param_3;
    param_1[1] = local_3c;
    return param_1;
  }
  local_30 = &DAT_002429fc;
  FUN_001e97ec(&local_30,uVar4 << 1);
  iVar3 = *(int *)(iVar8 + 0x34);
  uVar11 = uVar4 - iVar3;
  if (0 < (int)uVar11) {
    uVar11 = uVar11 & ~(iVar3 >> 0x20);
    if (iVar3 < 0) {
      uVar11 = uVar4;
    }
    if (*(int *)(iVar8 + 0xc) == 0) {
      FUN_001e9490(&local_30,piVar10,uVar11);
      iVar3 = *(int *)(iVar8 + 0x34);
    }
    else {
      FUN_001e931c(&local_30,0,*(undefined4 *)(local_30 + -0xc),uVar11 << 1,0);
      if (-1 < *(int *)(local_30 + -4)) {
        FUN_001e9144(&local_30);
      }
      iVar3 = FUN_001de768(local_30,*(undefined4 *)(iVar8 + 0x18),*(undefined4 *)(iVar8 + 8),
                           *(undefined4 *)(iVar8 + 0xc),piVar10,piVar10 + uVar11);
      if (-1 < *(int *)(local_30 + -4)) {
        FUN_001e9144(&local_30);
      }
      uVar12 = iVar3 - (int)local_30 >> 2;
      if (*(uint *)(local_30 + -0xc) < uVar12) {
                    /* WARNING: Subroutine does not return */
        FUN_001ea54c("basic_string::erase");
      }
      FUN_001e904c(&local_30,uVar12,*(uint *)(local_30 + -0xc) - uVar12,0);
      iVar3 = *(int *)(iVar8 + 0x34);
    }
  }
  if (0 < iVar3) {
    uVar7 = *(undefined4 *)(iVar8 + 0x14);
    iVar3 = *(int *)(local_30 + -0xc);
    uVar12 = iVar3 + 1;
    if ((*(uint *)(local_30 + -8) < uVar12) || (0 < *(int *)(local_30 + -4))) {
      FUN_001e97ec(&local_30,uVar12);
      iVar3 = *(int *)(local_30 + -0xc);
    }
    *(undefined4 *)(local_30 + iVar3 * 4) = uVar7;
    if (local_30 != &DAT_002429fc) {
      *(uint *)(local_30 + -0xc) = uVar12;
      *(undefined4 *)(local_30 + -4) = 0;
      *(undefined4 *)(local_30 + uVar12 * 4) = 0;
    }
    if ((int)uVar11 < 0) {
      FUN_001e9a88(&local_30,-uVar11,*(undefined4 *)(iVar8 + 0x44));
      FUN_001e997c(&local_30,piVar10,uVar4);
    }
    else {
      FUN_001e997c(&local_30,piVar10 + uVar11,*(undefined4 *)(iVar8 + 0x34));
    }
  }
  uVar4 = *(uint *)(param_5 + 0xc) & 0xb0;
  iVar3 = 0;
  if ((*(uint *)(param_5 + 0xc) & 0x200) != 0) {
    iVar3 = *(int *)(iVar8 + 0x20);
  }
  uVar11 = *(int *)(local_30 + -0xc) + local_54 + iVar3;
  local_2c[0] = &DAT_002429fc;
  FUN_001e97ec(local_2c,uVar11 * 2);
  uVar12 = *(uint *)(param_5 + 8);
  iVar3 = 1;
LAB_001def6e:
  switch(*(undefined1 *)((int)local_2c + iVar3 + -9)) {
  case 0:
    if (uVar4 != 0x10 || uVar11 >= uVar12) break;
LAB_001defa8:
    FUN_001e9a88(local_2c,uVar12 - uVar11,param_6);
    if (iVar3 != 4) goto LAB_001def90;
LAB_001defb6:
    if (1 < local_54) {
      FUN_001e997c(local_2c,local_50 + 1,local_54 - 1);
    }
LAB_001defca:
    uVar11 = *(uint *)(local_2c[0] + -0xc);
    if (uVar11 < uVar12) {
      if (uVar4 == 0x20) {
        FUN_001e9a88(local_2c,uVar12 - uVar11,param_6);
        uVar11 = uVar12;
      }
      else {
        FUN_001e931c(local_2c,0,0,uVar12 - uVar11,param_6);
        uVar11 = uVar12;
      }
    }
    if (((param_4 & 0xff) == 0) &&
       (uVar4 = (**(code **)(*param_3 + 0x30))(param_3,local_2c[0],uVar11), uVar11 != uVar4)) {
      local_58 = 1;
    }
    if ((undefined4 *)(local_2c[0] + -0xc) != &DAT_002429f0) {
      piVar2 = (int *)(local_2c[0] + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar2);
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar3 < 1) {
        operator_delete(local_2c[0] + -0xc);
      }
    }
    if ((undefined4 *)(local_30 + -0xc) != &DAT_002429f0) {
      piVar2 = (int *)(local_30 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar2);
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar3 < 1) {
        operator_delete(local_30 + -0xc);
      }
    }
    goto LAB_001dedf2;
  case 1:
    if (uVar4 == 0x10 && uVar11 < uVar12) goto LAB_001defa8;
    iVar9 = *(int *)(local_2c[0] + -0xc);
    uVar5 = iVar9 + 1;
    if ((*(uint *)(local_2c[0] + -8) < uVar5) || (0 < *(int *)(local_2c[0] + -4))) {
      FUN_001e97ec(local_2c,uVar5);
      iVar9 = *(int *)(local_2c[0] + -0xc);
    }
    *(undefined4 *)(local_2c[0] + iVar9 * 4) = param_6;
    if (local_2c[0] != &DAT_002429fc) {
      *(undefined4 *)(local_2c[0] + -4) = 0;
      *(uint *)(local_2c[0] + -0xc) = uVar5;
      *(undefined4 *)(local_2c[0] + uVar5 * 4) = 0;
    }
    break;
  case 2:
    if (*(int *)(param_5 + 0xc) << 0x16 < 0) {
      FUN_001e997c(local_2c,*(undefined4 *)(iVar8 + 0x1c),*(undefined4 *)(iVar8 + 0x20));
    }
    break;
  case 3:
    if (local_54 == 0) {
      if (iVar3 != 4) goto LAB_001def90;
      goto LAB_001defca;
    }
    FUN_001e9b54(local_2c,*local_50);
    break;
  case 4:
    FUN_001e986c(local_2c,&local_30);
  }
  if (iVar3 == 4) goto LAB_001defb6;
LAB_001def90:
  iVar3 = iVar3 + 1;
  goto LAB_001def6e;
}



/* 0x001cf1f8 FUN_001df1f8 */

undefined4
FUN_001df1f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            byte param_5,int param_6,undefined4 param_7)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_198 [324];
  uint local_54;
  undefined4 local_50;
  undefined1 *local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  int local_34 [2];
  
  local_54 = (uint)param_5;
  local_50 = param_2;
  local_48 = param_3;
  uStack_44 = param_4;
  FUN_001da398(auStack_38,param_6 + 0x6c);
  piVar2 = (int *)FUN_001dd0c8(auStack_38);
  local_34[0] = FUN_001da6ec();
  iVar3 = FUN_001ca2d0(local_34,auStack_198,0,"%.*Lf",0);
  local_4c = auStack_3c;
  FUN_001e8ff8(local_34,iVar3,0,auStack_3c);
  if (-1 < *(int *)(local_34[0] + -4)) {
    FUN_001e9144(local_34);
  }
  (**(code **)(*piVar2 + 0x2c))(piVar2,auStack_198,auStack_198 + iVar3,local_34[0]);
  if (local_54 == 0) {
    FUN_001ded78(param_1,local_50,local_48,uStack_44,param_6,param_7,local_34);
  }
  else {
    FUN_001de8f8(param_1,local_50,local_48,uStack_44,param_6,param_7,local_34);
  }
  if ((undefined4 *)(local_34[0] + -0xc) != &DAT_002429f0) {
    piVar2 = (int *)(local_34[0] + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)(local_34[0] + -0xc));
    }
  }
  FUN_001da854(auStack_38);
  return param_1;
}



/* 0x001cf32c FUN_001df32c */

undefined4
FUN_001df32c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            char param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  if (param_5 == '\0') {
    FUN_001ded78();
    return param_1;
  }
  FUN_001de8f8(param_1,param_2,param_3,param_4,param_6,param_7,param_8);
  return param_1;
}



/* 0x001cf364 FUN_001df364 */

void FUN_001df364(int param_1,wchar_t param_2,wchar_t *param_3,wchar_t *param_4,int param_5,
                 size_t param_6)

{
  int *piVar1;
  wchar_t wVar2;
  wchar_t wVar3;
  wchar_t *__s;
  uint uVar4;
  int iVar5;
  size_t __n;
  int iVar6;
  
  uVar4 = *(uint *)(param_1 + 0xc) & 0xb0;
  __n = param_5 - param_6;
  if (uVar4 == 0x20) {
    wmemcpy(param_3,param_4,param_6);
    wmemset(param_3 + param_6,param_2,__n);
    return;
  }
  if (uVar4 == 0x10) {
    piVar1 = (int *)FUN_001dd0c8(param_1 + 0x6c);
    wVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,0x2d);
    wVar3 = *param_4;
    if (wVar3 != wVar2) {
      wVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,0x2b);
      wVar3 = *param_4;
      if (wVar3 != wVar2) {
        wVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,0x30);
        if (((*param_4 == wVar2) && (1 < (int)param_6)) &&
           ((wVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,0x78), param_4[1] == wVar2 ||
            (wVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,0x58), param_4[1] == wVar2)))) {
          iVar5 = 8;
          iVar6 = 2;
          *param_3 = *param_4;
          param_3[1] = param_4[1];
          __s = param_3 + 2;
          goto LAB_001df388;
        }
        goto LAB_001df384;
      }
    }
    __s = param_3 + 1;
    *param_3 = wVar3;
    iVar5 = 4;
    iVar6 = 1;
  }
  else {
LAB_001df384:
    iVar5 = 0;
    iVar6 = 0;
    __s = param_3;
  }
LAB_001df388:
  wmemset(__s,param_2,__n);
  wmemcpy(__s + __n,(wchar_t *)((int)param_4 + iVar5),param_6 - iVar6);
  return;
}



/* 0x001cf448 FUN_001df448 */

void FUN_001df448(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 *param_7)

{
  FUN_001df364(param_4,param_2,param_5,param_6,param_3,*param_7);
  *param_7 = param_3;
  return;
}



/* 0x001cf468 FUN_001df468 */

int FUN_001df468(undefined4 *param_1,uint param_2,int param_3,uint param_4,char param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar4 = param_1;
  if (param_5 == '\0') {
    if ((param_4 & 0x4a) == 0x40) {
      do {
        puVar4 = puVar4 + -1;
        uVar2 = param_2 & 7;
        param_2 = param_2 >> 3;
        *puVar4 = *(undefined4 *)(param_3 + (uVar2 + 4) * 4);
      } while (param_2 != 0);
    }
    else {
      if ((param_4 & 0x4000) == 0) {
        iVar3 = 4;
        puVar1 = param_1 + -1;
      }
      else {
        iVar3 = 0x14;
        puVar1 = param_1 + -1;
      }
      do {
        puVar4 = puVar1;
        uVar2 = param_2 & 0xf;
        param_2 = param_2 >> 4;
        *puVar4 = *(undefined4 *)(param_3 + (uVar2 + iVar3) * 4);
        puVar1 = puVar4 + -1;
      } while (param_2 != 0);
    }
  }
  else {
    do {
      puVar4 = puVar4 + -1;
      uVar2 = param_2 / 10;
      *puVar4 = *(undefined4 *)(param_3 + (param_2 % 10 + 4) * 4);
      param_2 = uVar2;
    } while (uVar2 != 0);
  }
  return (int)param_1 - (int)puVar4 >> 2;
}



/* 0x001cf4e8 FUN_001df4e8 */

undefined4 *
FUN_001df4e8(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,
            undefined4 param_6,int param_7)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  uint local_a8 [24];
  undefined1 auStack_48 [8];
  uint *local_40;
  undefined4 local_3c;
  int *local_38;
  undefined4 local_34;
  int local_2c [2];
  
  local_3c = param_2;
  local_38 = param_3;
  local_34 = param_4;
  iVar2 = FUN_001daa84(&DAT_002429dc);
  iVar11 = *(int *)(*(int *)(param_5 + 0x6c) + 0xc);
  iVar9 = *(int *)(iVar11 + iVar2 * 4);
  if (iVar9 == 0) {
    puVar3 = operator_new(0x128);
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    *puVar3 = &DAT_0023a420;
    *(undefined1 *)(puVar3 + 4) = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    *(undefined1 *)(puVar3 + 0x49) = 0;
    FUN_001dd5ac(puVar3,param_5 + 0x6c);
    FUN_001da9ac(*(undefined4 *)(param_5 + 0x6c),puVar3,iVar2);
    iVar9 = *(int *)(iVar11 + iVar2 * 4);
  }
  uVar12 = *(uint *)(param_5 + 0xc);
  puVar16 = local_a8;
  uVar13 = uVar12 & 0x4a;
  uVar10 = (uint)(uVar13 != 8 && uVar13 != 0x40);
  if (param_7 == 0) {
    uVar4 = uVar10;
  }
  else {
    uVar4 = 0;
  }
  local_40 = local_a8 + 4;
  iVar2 = param_7;
  if (uVar4 != 0) {
    iVar2 = 0;
  }
  local_a8[0] = uVar10;
  local_2c[0] = FUN_001df468(auStack_48,iVar2,iVar9 + 0x2c,uVar12);
  puVar15 = local_40 + (0x14 - local_2c[0]);
  if (*(char *)(iVar9 + 0x10) != '\0') {
    uVar5 = *(undefined4 *)(iVar9 + 8);
    uVar6 = *(undefined4 *)(iVar9 + 0xc);
    iVar2 = -(local_2c[0] * 8 + 0x10);
    puVar16 = (uint *)((int)local_a8 + iVar2);
    uVar7 = *(undefined4 *)(iVar9 + 0x28);
    *(uint **)((int)local_a8 + iVar2 + 8) = local_40 + (0x14 - local_2c[0]);
    puVar15 = (uint *)((int)local_a8 + iVar2 + 0x18);
    *(int **)((int)local_a8 + iVar2 + 0xc) = local_2c;
    *(uint **)((int)local_a8 + iVar2 + 4) = puVar15;
    *(int *)((int)local_a8 + iVar2) = param_5;
    local_40 = puVar15;
    FUN_001de8cc(local_3c,uVar5,uVar6,uVar7);
    puVar15 = local_40;
  }
  uVar5 = local_3c;
  puVar14 = puVar15;
  if (((uVar10 == 0) && ((uVar12 & 0x200) != 0)) && (param_7 != 0)) {
    if (uVar13 == 0x40) {
      puVar14 = puVar15 + -1;
      *puVar14 = *(uint *)(iVar9 + 0x3c);
      local_2c[0] = local_2c[0] + 1;
    }
    else {
      puVar14 = puVar15 + -2;
      puVar15[-1] = *(uint *)(iVar9 + 0x2c + (2 - ((int)(uVar12 << 0x11) >> 0x1f)) * 4);
      *puVar14 = *(uint *)(iVar9 + 0x3c);
      local_2c[0] = local_2c[0] + 2;
    }
  }
  iVar2 = *(int *)(param_5 + 8);
  puVar15 = puVar14;
  if (local_2c[0] < iVar2) {
    iVar9 = -(iVar2 * 4 + 0xeU & 0xfffffff8);
    puVar15 = (uint *)((int)puVar16 + iVar9 + 0x10);
    *(uint **)((int)puVar16 + iVar9 + 4) = puVar14;
    *(int **)((int)puVar16 + iVar9 + 8) = local_2c;
    *(uint **)((int)puVar16 + iVar9) = puVar15;
    FUN_001df448(uVar5,param_6,iVar2,param_5);
  }
  piVar1 = local_38;
  cVar8 = (char)local_34;
  *(undefined4 *)(param_5 + 8) = 0;
  if (((char)local_34 == '\0') &&
     (local_40 = (uint *)local_2c[0],
     iVar2 = (**(code **)(*local_38 + 0x30))(local_38,puVar15,local_2c[0]),
     (uint *)iVar2 != local_40)) {
    cVar8 = '\x01';
  }
  *param_1 = piVar1;
  *(char *)(param_1 + 1) = cVar8;
  return param_1;
}



/* 0x001cf6f4 FUN_001df6f4 */

undefined4 *
FUN_001df6f4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5,undefined4 param_6,undefined4 param_7)

{
  uint uVar1;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 uStack_24;
  
  uVar1 = *(uint *)(param_5 + 0xc);
  *(uint *)(param_5 + 0xc) = uVar1 & 0xffffbfb5 | 0x208;
  FUN_001df4e8(&local_28,param_2,param_3,param_4,param_5,param_6,param_7);
  *(uint *)(param_5 + 0xc) = uVar1;
  local_2c = CONCAT31((int3)((uint)param_4 >> 8),uStack_24);
  *param_1 = local_28;
  param_1[1] = local_2c;
  return param_1;
}



/* 0x001cf74c FUN_001df74c */

int FUN_001df74c(undefined4 *param_1,undefined4 param_2,uint param_3,uint param_4,int param_5,
                uint param_6,char param_7)

{
  undefined4 *puVar1;
  int iVar2;
  int extraout_r2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  longlong lVar6;
  
  lVar6 = CONCAT44(param_4,param_3);
  puVar5 = param_1;
  if (param_7 == '\0') {
    if ((param_6 & 0x4a) == 0x40) {
      do {
        puVar5 = puVar5 + -1;
        uVar4 = param_3 & 7;
        param_3 = param_3 >> 3 | param_4 << 0x1d;
        param_4 = param_4 >> 3;
        *puVar5 = *(undefined4 *)(param_5 + (uVar4 + 4) * 4);
      } while (param_3 != 0 || param_4 != 0);
    }
    else {
      if ((param_6 & 0x4000) == 0) {
        iVar2 = 4;
        puVar1 = param_1 + -1;
      }
      else {
        iVar2 = 0x14;
        puVar1 = param_1 + -1;
      }
      do {
        puVar5 = puVar1;
        uVar4 = param_3 & 0xf;
        param_3 = param_3 >> 4 | param_4 << 0x1c;
        param_4 = param_4 >> 4;
        *puVar5 = *(undefined4 *)(param_5 + (uVar4 + iVar2) * 4);
        puVar1 = puVar5 + -1;
      } while (param_3 != 0 || param_4 != 0);
    }
  }
  else {
    do {
      uVar3 = (undefined4)((ulonglong)lVar6 >> 0x20);
      puVar5 = puVar5 + -1;
      __aeabi_uldivmod((int)lVar6,uVar3,10,0,param_4);
      *puVar5 = *(undefined4 *)(param_5 + (extraout_r2 + 4) * 4);
      lVar6 = __aeabi_uldivmod((int)lVar6,uVar3,10,0);
    } while (lVar6 != 0);
  }
  return (int)param_1 - (int)puVar5 >> 2;
}



/* 0x001cf800 FUN_001df800 */

undefined4 *
FUN_001df800(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,
            undefined4 param_6,uint param_7,uint param_8)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int local_100 [44];
  undefined1 auStack_50 [12];
  int *local_44;
  undefined4 local_40;
  int local_3c;
  int *local_38;
  undefined4 local_34;
  int local_2c [2];
  
  local_40 = param_2;
  local_38 = param_3;
  local_34 = param_4;
  iVar1 = FUN_001daa84(&DAT_002429dc);
  iVar11 = *(int *)(*(int *)(param_5 + 0x6c) + 0xc);
  iVar9 = *(int *)(iVar11 + iVar1 * 4);
  if (iVar9 == 0) {
    puVar2 = operator_new(0x128);
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    *puVar2 = &DAT_0023a420;
    *(undefined1 *)(puVar2 + 4) = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    *(undefined1 *)(puVar2 + 0x49) = 0;
    FUN_001dd5ac(puVar2,param_5 + 0x6c);
    FUN_001da9ac(*(undefined4 *)(param_5 + 0x6c),puVar2,iVar1);
    iVar9 = *(int *)(iVar11 + iVar1 * 4);
  }
  uVar12 = *(uint *)(param_5 + 0xc);
  piVar16 = local_100;
  local_100[0] = iVar9 + 0x2c;
  uVar13 = uVar12 & 0x4a;
  uVar10 = (uint)(uVar13 != 8 && uVar13 != 0x40);
  if ((param_7 | param_8) == 0) {
    uVar4 = uVar10;
  }
  else {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
    uVar4 = param_7;
    uVar6 = param_8;
  }
  else {
    uVar4 = 0;
    uVar6 = 0;
  }
  local_100[1] = uVar12;
  local_100[2] = uVar10;
  local_3c = local_100[0];
  local_2c[0] = FUN_001df74c(auStack_50,param_7 | param_8,uVar4,uVar6);
  piVar15 = local_100 + (0x2c - local_2c[0]);
  if (*(char *)(iVar9 + 0x10) != '\0') {
    uVar3 = *(undefined4 *)(iVar9 + 8);
    uVar5 = *(undefined4 *)(iVar9 + 0xc);
    iVar1 = -(local_2c[0] * 8 + 0x10);
    piVar16 = (int *)((int)local_100 + iVar1);
    uVar7 = *(undefined4 *)(iVar9 + 0x28);
    *(int **)((int)local_100 + iVar1 + 8) = local_100 + (0x2c - local_2c[0]);
    piVar15 = (int *)((int)local_100 + iVar1 + 0x18);
    *(int **)((int)local_100 + iVar1 + 0xc) = local_2c;
    *(int **)((int)local_100 + iVar1 + 4) = piVar15;
    *(int *)((int)local_100 + iVar1) = param_5;
    local_44 = piVar15;
    FUN_001de8cc(local_40,uVar3,uVar5,uVar7);
    piVar15 = local_44;
  }
  iVar1 = local_2c[0];
  piVar14 = piVar15;
  if (((uVar10 == 0) && ((uVar12 & 0x200) != 0)) && (param_8 != 0 || param_7 != 0)) {
    if (uVar13 == 0x40) {
      iVar1 = local_2c[0] + 1;
      piVar14 = piVar15 + -1;
      local_2c[0] = iVar1;
      *piVar14 = *(int *)(iVar9 + 0x3c);
    }
    else {
      iVar1 = local_2c[0] + 2;
      piVar14 = piVar15 + -2;
      local_2c[0] = iVar1;
      piVar15[-1] = *(int *)(local_3c + (2 - ((int)(uVar12 << 0x11) >> 0x1f)) * 4);
      *piVar14 = *(int *)(iVar9 + 0x3c);
    }
  }
  uVar3 = local_40;
  iVar9 = *(int *)(param_5 + 8);
  piVar15 = piVar14;
  if (iVar1 < iVar9) {
    iVar1 = -(iVar9 * 4 + 0xeU & 0xfffffff8);
    piVar15 = (int *)((int)piVar16 + iVar1 + 0x10);
    *(int **)((int)piVar16 + iVar1 + 4) = piVar14;
    *(int **)((int)piVar16 + iVar1 + 8) = local_2c;
    *(int **)((int)piVar16 + iVar1) = piVar15;
    FUN_001df448(uVar3,param_6,iVar9,param_5);
    iVar1 = local_2c[0];
  }
  piVar14 = local_38;
  cVar8 = (char)local_34;
  *(undefined4 *)(param_5 + 8) = 0;
  if (((char)local_34 == '\0') &&
     (local_44 = (int *)iVar1, iVar1 = (**(code **)(*local_38 + 0x30))(local_38,piVar15,iVar1),
     (int *)iVar1 != local_44)) {
    cVar8 = '\x01';
  }
  *param_1 = piVar14;
  *(char *)(param_1 + 1) = cVar8;
  return param_1;
}



/* 0x001cfa18 FUN_001dfa18 */

int FUN_001dfa18(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar1 = FUN_001daa84(&DAT_002429e8);
  iVar4 = *(int *)(*param_2 + 0xc);
  iVar2 = *(int *)(iVar4 + iVar1 * 4);
  if (iVar2 == 0) {
    puVar3 = operator_new(0x70);
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    *puVar3 = &DAT_0023a410;
    *(undefined1 *)(puVar3 + 4) = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    puVar3[0xc] = 0;
    puVar3[0xd] = 0;
    *(undefined1 *)(puVar3 + 0xe) = 0;
    *(undefined1 *)((int)puVar3 + 0x39) = 0;
    *(undefined1 *)((int)puVar3 + 0x3a) = 0;
    *(undefined1 *)((int)puVar3 + 0x3b) = 0;
    *(undefined1 *)(puVar3 + 0xf) = 0;
    *(undefined1 *)((int)puVar3 + 0x3d) = 0;
    *(undefined1 *)((int)puVar3 + 0x3e) = 0;
    *(undefined1 *)((int)puVar3 + 0x3f) = 0;
    *(undefined1 *)(puVar3 + 0x1b) = 0;
    FUN_001dd984(puVar3,param_2,&DAT_0023a410,0,param_4);
    FUN_001da9ac(*param_2,puVar3,iVar1);
    return *(int *)(iVar4 + iVar1 * 4);
  }
  return iVar2;
}



/* 0x001cfac0 FUN_001dfac0 */

int * FUN_001dfac0(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    if ((uint)piVar1[2] < (uint)piVar1[3]) {
      piVar1[2] = piVar1[2] + 4;
    }
    else {
      (**(code **)(*piVar1 + 0x28))();
    }
    param_1[1] = -1;
  }
  return param_1;
}



/* 0x001cfae8 FUN_001dfae8 */

int FUN_001dfae8(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar1 = FUN_001daa84(&DAT_002429ec);
  iVar4 = *(int *)(*param_2 + 0xc);
  iVar2 = *(int *)(iVar4 + iVar1 * 4);
  if (iVar2 == 0) {
    puVar3 = operator_new(0x70);
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    *puVar3 = &DAT_0023a400;
    *(undefined1 *)(puVar3 + 4) = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    puVar3[0xc] = 0;
    puVar3[0xd] = 0;
    *(undefined1 *)(puVar3 + 0xe) = 0;
    *(undefined1 *)((int)puVar3 + 0x39) = 0;
    *(undefined1 *)((int)puVar3 + 0x3a) = 0;
    *(undefined1 *)((int)puVar3 + 0x3b) = 0;
    *(undefined1 *)(puVar3 + 0xf) = 0;
    *(undefined1 *)((int)puVar3 + 0x3d) = 0;
    *(undefined1 *)((int)puVar3 + 0x3e) = 0;
    *(undefined1 *)((int)puVar3 + 0x3f) = 0;
    *(undefined1 *)(puVar3 + 0x1b) = 0;
    FUN_001dddc0(puVar3,param_2,&DAT_0023a400,0,param_4);
    FUN_001da9ac(*param_2,puVar3,iVar1);
    return *(int *)(iVar4 + iVar1 * 4);
  }
  return iVar2;
}



/* 0x001cfb90 FUN_001dfb90 */

int FUN_001dfb90(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar1 = FUN_001daa84(&DAT_002429dc);
  iVar4 = *(int *)(*param_2 + 0xc);
  iVar2 = *(int *)(iVar4 + iVar1 * 4);
  if (iVar2 == 0) {
    puVar3 = operator_new(0x128);
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    *puVar3 = &DAT_0023a420;
    *(undefined1 *)(puVar3 + 4) = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    *(undefined1 *)(puVar3 + 0x49) = 0;
    FUN_001dd5ac(puVar3,param_2,&DAT_0023a420,0,param_4);
    FUN_001da9ac(*param_2,puVar3,iVar1);
    return *(int *)(iVar4 + iVar1 * 4);
  }
  return iVar2;
}



/* 0x001cfc14 FUN_001dfc14 */

undefined4 *
FUN_001dfc14(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,
            undefined4 param_6,int param_7)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint *puVar9;
  char cVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  uint local_b0 [24];
  undefined1 auStack_50 [12];
  int local_44;
  undefined4 local_40;
  int local_3c;
  int *local_38;
  undefined4 local_34;
  undefined1 auStack_30 [4];
  int local_2c [2];
  
  local_40 = param_2;
  local_38 = param_3;
  local_34 = param_4;
  iVar3 = FUN_001dfb90(auStack_30,param_5 + 0x6c);
  uVar13 = *(uint *)(param_5 + 0xc);
  puVar15 = local_b0;
  uVar14 = uVar13 & 0x4a;
  uVar12 = (uint)(uVar14 != 8 && uVar14 != 0x40);
  uVar6 = uVar12 ^ 1;
  local_3c = iVar3 + 0x2c;
  if (0 < param_7) {
    uVar6 = 1;
  }
  iVar7 = param_7;
  if (uVar6 == 0) {
    iVar7 = -param_7;
  }
  local_b0[0] = uVar12;
  local_2c[0] = FUN_001df468(auStack_50,iVar7,local_3c,uVar13);
  puVar11 = local_b0 + (0x18 - local_2c[0]);
  if (*(char *)(iVar3 + 0x10) != '\0') {
    uVar4 = *(undefined4 *)(iVar3 + 8);
    uVar5 = *(undefined4 *)(iVar3 + 0xc);
    iVar7 = -(local_2c[0] * 8 + 0x10);
    puVar15 = (uint *)((int)local_b0 + iVar7);
    uVar8 = *(undefined4 *)(iVar3 + 0x28);
    *(uint **)((int)local_b0 + iVar7 + 8) = puVar11;
    puVar11 = (uint *)((int)local_b0 + iVar7 + 0x18);
    *(int **)((int)local_b0 + iVar7 + 0xc) = local_2c;
    *(int *)((int)local_b0 + iVar7) = param_5;
    uVar1 = local_40;
    *(uint **)((int)local_b0 + iVar7 + 4) = puVar11;
    FUN_001de8cc(uVar1,uVar4,uVar5,uVar8);
  }
  iVar7 = local_2c[0];
  puVar9 = puVar11;
  if (uVar12 == 0) {
    if (((uVar13 & 0x200) != 0) && (param_7 != 0)) {
      if (uVar14 == 0x40) {
        iVar7 = local_2c[0] + 1;
        puVar9 = puVar11 + -1;
        local_2c[0] = iVar7;
        *puVar9 = *(uint *)(iVar3 + 0x3c);
      }
      else {
        iVar7 = local_2c[0] + 2;
        puVar9 = puVar11 + -2;
        local_2c[0] = iVar7;
        puVar11[-1] = *(uint *)(local_3c + (2 - ((int)(uVar13 << 0x11) >> 0x1f)) * 4);
        *puVar9 = *(uint *)(iVar3 + 0x3c);
      }
    }
  }
  else if (param_7 < 0) {
    iVar7 = local_2c[0] + 1;
    local_2c[0] = iVar7;
    puVar11[-1] = *(uint *)(iVar3 + 0x2c);
    puVar9 = puVar11 + -1;
  }
  else if ((uVar13 & 0x800) != 0) {
    iVar7 = local_2c[0] + 1;
    local_2c[0] = iVar7;
    puVar11[-1] = *(uint *)(iVar3 + 0x30);
    puVar9 = puVar11 + -1;
  }
  uVar1 = local_40;
  iVar3 = *(int *)(param_5 + 8);
  local_44 = iVar7;
  puVar11 = puVar9;
  if (iVar7 < iVar3) {
    iVar7 = -(iVar3 * 4 + 0xeU & 0xfffffff8);
    puVar11 = (uint *)((int)puVar15 + iVar7 + 0x10);
    *(uint **)((int)puVar15 + iVar7 + 4) = puVar9;
    *(uint **)((int)puVar15 + iVar7) = puVar11;
    *(int **)((int)puVar15 + iVar7 + 8) = local_2c;
    FUN_001df448(uVar1,param_6,iVar3,param_5);
    local_44 = local_2c[0];
  }
  piVar2 = local_38;
  cVar10 = (char)local_34;
  *(undefined4 *)(param_5 + 8) = 0;
  if (((char)local_34 == '\0') &&
     (iVar3 = (**(code **)(*local_38 + 0x30))(local_38,puVar11,local_44), iVar3 != local_44)) {
    cVar10 = '\x01';
  }
  *param_1 = piVar2;
  *(char *)(param_1 + 1) = cVar10;
  return param_1;
}



/* 0x001cfda0 FUN_001dfda0 */

undefined4
FUN_001dfda0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_001dfc14(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return param_1;
}



/* 0x001cfdcc FUN_001dfdcc */

undefined4 *
FUN_001dfdcc(undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int param_5,
            wchar_t param_6,char param_7)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 uVar7;
  wchar_t wStack_48;
  wchar_t *local_44;
  undefined4 local_40;
  size_t local_3c;
  int *local_38;
  uint local_34;
  int *local_30;
  undefined1 local_2c;
  
  uVar6 = *(uint *)(param_5 + 0xc);
  local_34._0_1_ = (undefined1)param_4;
  uVar7 = (undefined1)local_34;
  uVar5 = param_4 & 0xff;
  local_38 = param_3;
  local_34 = param_4;
  if ((uVar6 & 1) == 0) {
    FUN_001dfc14(&local_30,param_2,param_3,param_4,param_5,param_6,param_7);
    uVar7 = local_2c;
    goto LAB_001dfe14;
  }
  iVar1 = FUN_001dfb90(&local_30,param_5 + 0x6c);
  local_30 = param_3;
  if (param_7 == '\0') {
    iVar4 = *(int *)(iVar1 + 0x20);
    iVar3 = *(int *)(param_5 + 8);
    local_40 = *(undefined4 *)(iVar1 + 0x1c);
    if (iVar3 <= iVar4) goto LAB_001dfec4;
  }
  else {
    iVar4 = *(int *)(iVar1 + 0x18);
    iVar3 = *(int *)(param_5 + 8);
    local_40 = *(undefined4 *)(iVar1 + 0x14);
    if (iVar3 <= iVar4) {
LAB_001dfec4:
      *(undefined4 *)(param_5 + 8) = 0;
      if ((uVar5 == 0) &&
         (iVar1 = (**(code **)(*param_3 + 0x30))(param_3,local_40,iVar4), iVar4 != iVar1)) {
        uVar7 = 1;
      }
      goto LAB_001dfe14;
    }
  }
  local_3c = iVar3 - iVar4;
  local_44 = (wchar_t *)((int)&wStack_48 - (local_3c * 4 + 0xe & 0xfffffff8));
  wmemset(local_44,param_6,local_3c);
  *(undefined4 *)(param_5 + 8) = 0;
  if ((uVar6 & 0xb0) == 0x20) {
    if (uVar5 != 0) goto LAB_001dfe14;
    iVar1 = (**(code **)(*param_3 + 0x30))(param_3,local_40,iVar4);
    if (iVar4 == iVar1) {
      sVar2 = (**(code **)(*param_3 + 0x30))(param_3,local_44,local_3c);
      uVar7 = local_3c != sVar2;
      goto LAB_001dfe14;
    }
  }
  else {
    if (uVar5 != 0) goto LAB_001dfe14;
    sVar2 = (**(code **)(*param_3 + 0x30))(param_3,local_44,local_3c);
    if (local_3c == sVar2) {
      iVar1 = (**(code **)(*param_3 + 0x30))(param_3,local_40,iVar4);
      uVar7 = iVar4 != iVar1;
      goto LAB_001dfe14;
    }
  }
  uVar7 = 1;
LAB_001dfe14:
  local_34 = CONCAT31(local_34._1_3_,uVar7);
  *param_1 = local_30;
  param_1[1] = local_34;
  return param_1;
}



/* 0x001cff20 FUN_001dff20 */

undefined4 *
FUN_001dff20(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,
            undefined4 param_6,int param_7,int param_8)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  char cVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  int local_100 [44];
  undefined1 auStack_50 [12];
  int local_44;
  undefined4 local_40;
  int local_3c;
  int *local_38;
  undefined4 local_34;
  undefined1 auStack_30 [4];
  int local_2c [2];
  
  local_40 = param_2;
  local_38 = param_3;
  local_34 = param_4;
  iVar2 = FUN_001dfb90(auStack_30,param_5 + 0x6c);
  uVar13 = *(uint *)(param_5 + 0xc);
  piVar15 = local_100;
  uVar14 = uVar13 & 0x4a;
  uVar12 = (uint)(uVar14 != 8 && uVar14 != 0x40);
  uVar5 = uVar12 ^ 1;
  local_100[0] = iVar2 + 0x2c;
  if ((int)(uint)(param_7 == 0) <= param_8) {
    uVar5 = 1;
  }
  if (uVar5 == 0) {
    iVar7 = -param_7;
    iVar6 = -param_8 - (uint)(param_7 != 0);
  }
  else {
    iVar7 = param_7;
    iVar6 = param_8;
  }
  local_100[1] = uVar13;
  local_100[2] = uVar12;
  local_3c = local_100[0];
  local_2c[0] = FUN_001df74c(auStack_50,param_8 - (uint)(param_7 == 0),iVar7,iVar6);
  piVar11 = local_100 + (0x2c - local_2c[0]);
  if (*(char *)(iVar2 + 0x10) != '\0') {
    uVar3 = *(undefined4 *)(iVar2 + 8);
    uVar4 = *(undefined4 *)(iVar2 + 0xc);
    iVar7 = -(local_2c[0] * 8 + 0x10);
    piVar15 = (int *)((int)local_100 + iVar7);
    uVar8 = *(undefined4 *)(iVar2 + 0x28);
    *(int **)((int)local_100 + iVar7 + 8) = piVar11;
    piVar11 = (int *)((int)local_100 + iVar7 + 0x18);
    *(int **)((int)local_100 + iVar7 + 0xc) = local_2c;
    *(int *)((int)local_100 + iVar7) = param_5;
    uVar1 = local_40;
    *(int **)((int)local_100 + iVar7 + 4) = piVar11;
    FUN_001de8cc(uVar1,uVar3,uVar4,uVar8);
  }
  iVar7 = local_2c[0];
  piVar9 = piVar11;
  if (uVar12 == 0) {
    if (((uVar13 & 0x200) != 0) && (param_8 != 0 || param_7 != 0)) {
      if (uVar14 == 0x40) {
        iVar7 = local_2c[0] + 1;
        piVar9 = piVar11 + -1;
        local_2c[0] = iVar7;
        *piVar9 = *(int *)(iVar2 + 0x3c);
      }
      else {
        iVar7 = local_2c[0] + 2;
        piVar9 = piVar11 + -2;
        local_2c[0] = iVar7;
        piVar11[-1] = *(int *)(local_3c + (2 - ((int)(uVar13 << 0x11) >> 0x1f)) * 4);
        *piVar9 = *(int *)(iVar2 + 0x3c);
      }
    }
  }
  else if (param_8 < 0) {
    iVar7 = local_2c[0] + 1;
    local_2c[0] = iVar7;
    piVar11[-1] = *(int *)(iVar2 + 0x2c);
    piVar9 = piVar11 + -1;
  }
  else if ((uVar13 & 0x800) != 0) {
    iVar7 = local_2c[0] + 1;
    local_2c[0] = iVar7;
    piVar11[-1] = *(int *)(iVar2 + 0x30);
    piVar9 = piVar11 + -1;
  }
  uVar1 = local_40;
  iVar2 = *(int *)(param_5 + 8);
  local_44 = iVar7;
  piVar11 = piVar9;
  if (iVar7 < iVar2) {
    iVar7 = -(iVar2 * 4 + 0xeU & 0xfffffff8);
    piVar11 = (int *)((int)piVar15 + iVar7 + 0x10);
    *(int **)((int)piVar15 + iVar7 + 4) = piVar9;
    *(int **)((int)piVar15 + iVar7) = piVar11;
    *(int **)((int)piVar15 + iVar7 + 8) = local_2c;
    FUN_001df448(uVar1,param_6,iVar2,param_5);
    local_44 = local_2c[0];
  }
  piVar9 = local_38;
  cVar10 = (char)local_34;
  *(undefined4 *)(param_5 + 8) = 0;
  if (((char)local_34 == '\0') &&
     (iVar2 = (**(code **)(*local_38 + 0x30))(local_38,piVar11,local_44), iVar2 != local_44)) {
    cVar10 = '\x01';
  }
  *param_1 = piVar9;
  *(char *)(param_1 + 1) = cVar10;
  return param_1;
}



/* 0x001d00c8 FUN_001e00c8 */

undefined4
FUN_001e00c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  FUN_001dff20(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return param_1;
}



/* 0x001d00f8 FUN_001e00f8 */

undefined4 *
FUN_001e00f8(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,
            undefined4 param_6,undefined1 param_7,undefined4 param_8,undefined8 param_9)

{
  char *__s;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  void *pvVar6;
  size_t sVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  size_t sVar12;
  undefined4 uVar13;
  char cVar14;
  int *piVar15;
  int *piVar16;
  uint uVar17;
  undefined1 *puVar18;
  bool bVar19;
  bool bVar20;
  uint auStack_70 [2];
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 local_5c;
  int *local_58;
  undefined4 local_54;
  undefined1 auStack_4c [4];
  size_t local_48;
  undefined4 local_44;
  undefined1 auStack_40 [20];
  
  local_5c = param_2;
  local_58 = param_3;
  local_54 = param_4;
  iVar3 = FUN_001dfb90(auStack_4c,param_5 + 0x6c);
  uVar10 = *(uint *)(param_5 + 4);
  uVar17 = uVar10 & ~((int)uVar10 >> 0x20);
  if ((int)uVar10 < 0) {
    uVar17 = 6;
  }
  FUN_001ed6bc(param_5,auStack_40,param_7);
  if (*(int *)(param_5 + 0xc) << 0x1d < 0) {
    iVar11 = uVar17 + 0x138;
  }
  else {
    iVar11 = uVar17 + 0x1e;
  }
  iVar11 = -(iVar11 + 0xeU & 0xfffffff8);
  uVar4 = FUN_001da6ec();
  __s = auStack_4c + iVar11 + -0x14;
  *(uint *)((int)auStack_70 + iVar11) = uVar17;
  *(undefined8 *)((int)auStack_70 + iVar11 + 8) = param_9;
  local_44 = uVar4;
  local_48 = FUN_001ca2d0(&local_44,__s,0,auStack_40);
  piVar5 = (int *)FUN_001dd0c8(param_5 + 0x6c);
  iVar1 = -(local_48 * 4 + 0xe & 0xfffffff8);
  piVar15 = (int *)(auStack_4c + iVar1 + iVar11 + -0x14);
  (**(code **)(*piVar5 + 0x2c))(piVar5,__s,__s + local_48,piVar15);
  sVar12 = local_48;
  pvVar6 = memchr(__s,0x2e,local_48);
  piVar5 = (int *)0x0;
  if (pvVar6 != (void *)0x0) {
    piVar5 = piVar15 + ((int)pvVar6 - (int)__s);
    piVar15[(int)pvVar6 - (int)__s] = *(int *)(iVar3 + 0x24);
  }
  piVar16 = piVar15;
  puVar18 = (undefined1 *)((int)auStack_70 + iVar1 + iVar11);
  if ((*(char *)(iVar3 + 0x10) != '\0') &&
     ((piVar5 != (int *)0x0 || (int)sVar12 < 3 ||
      (((puVar18 = (undefined1 *)((int)auStack_70 + iVar1 + iVar11),
        (byte)auStack_4c[iVar11 + -0x13] < 0x3a &&
        (puVar18 = (undefined1 *)((int)auStack_70 + iVar1 + iVar11),
        0x2f < (byte)auStack_4c[iVar11 + -0x13])) &&
       (puVar18 = (undefined1 *)((int)auStack_70 + iVar1 + iVar11),
       (byte)auStack_4c[iVar11 + -0x12] - 0x30 < 10)))))) {
    iVar8 = sVar12 * 8 + 8;
    uVar4 = *(undefined4 *)(iVar3 + 8);
    bVar19 = *__s != '-';
    bVar20 = *__s != '+';
    iVar2 = -iVar8;
    puVar18 = (undefined1 *)((int)auStack_70 + iVar2 + iVar1 + iVar11);
    if (bVar19 && bVar20) {
      sVar12 = 0;
      sVar7 = sVar12;
    }
    else {
      iVar8 = *piVar15;
      sVar7 = 4;
    }
    piVar16 = (int *)(auStack_4c + iVar2 + iVar1 + iVar11 + -0x14);
    if (!bVar19 || !bVar20) {
      sVar12 = sVar12 - 1;
      *piVar16 = iVar8;
    }
    uVar13 = *(undefined4 *)(iVar3 + 0x28);
    uVar9 = *(undefined4 *)(iVar3 + 0xc);
    *(size_t *)((int)auStack_70 + iVar2 + iVar1 + iVar11 + 8) = (int)piVar15 + sVar7;
    *(int **)((int)auStack_70 + iVar2 + iVar1 + iVar11) = piVar5;
    *(size_t *)((int)auStack_70 + iVar2 + iVar1 + iVar11 + 4) = (int)piVar16 + sVar7;
    *(size_t **)((int)auStack_70 + iVar2 + iVar1 + iVar11 + 0xc) = &local_48;
    sVar7 = sVar12;
    if (!bVar19 || !bVar20) {
      sVar7 = 1;
      local_48 = sVar12;
    }
    FUN_001de858(local_5c,uVar4,uVar9,uVar13);
    sVar12 = sVar7 + local_48;
    local_48 = sVar12;
  }
  uVar4 = local_5c;
  iVar3 = *(int *)(param_5 + 8);
  piVar5 = piVar16;
  if ((int)sVar12 < iVar3) {
    iVar11 = -(iVar3 * 4 + 0xeU & 0xfffffff8);
    piVar5 = (int *)(puVar18 + iVar11 + 0x10);
    *(int **)(puVar18 + iVar11 + 4) = piVar16;
    *(size_t **)(puVar18 + iVar11 + 8) = &local_48;
    *(int **)(puVar18 + iVar11) = piVar5;
    FUN_001df448(uVar4,param_6,iVar3,param_5);
    sVar12 = local_48;
  }
  piVar15 = local_58;
  cVar14 = (char)local_54;
  *(undefined4 *)(param_5 + 8) = 0;
  if (((char)local_54 == '\0') &&
     (sVar7 = (**(code **)(*local_58 + 0x30))(local_58,piVar5,sVar12), sVar12 != sVar7)) {
    cVar14 = '\x01';
  }
  *param_1 = piVar15;
  *(char *)(param_1 + 1) = cVar14;
  return param_1;
}



/* 0x001d02b4 FUN_001e02b4 */

undefined4
FUN_001e02b4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  FUN_001e00f8(param_1,param_2,param_3,param_4,param_5,param_6,0);
  return param_1;
}



/* 0x001d02e8 FUN_001e02e8 */

undefined4 *
FUN_001e02e8(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,
            undefined4 param_6,undefined1 param_7,undefined4 param_8,undefined8 param_9)

{
  char *__s;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  void *pvVar6;
  size_t sVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  size_t sVar12;
  undefined4 uVar13;
  char cVar14;
  int *piVar15;
  int *piVar16;
  uint uVar17;
  undefined1 *puVar18;
  bool bVar19;
  bool bVar20;
  uint auStack_70 [2];
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 local_5c;
  int *local_58;
  undefined4 local_54;
  undefined1 auStack_4c [4];
  size_t local_48;
  undefined4 local_44;
  undefined1 auStack_40 [20];
  
  local_5c = param_2;
  local_58 = param_3;
  local_54 = param_4;
  iVar3 = FUN_001dfb90(auStack_4c,param_5 + 0x6c);
  uVar10 = *(uint *)(param_5 + 4);
  uVar17 = uVar10 & ~((int)uVar10 >> 0x20);
  if ((int)uVar10 < 0) {
    uVar17 = 6;
  }
  FUN_001ed6bc(param_5,auStack_40,param_7);
  if (*(int *)(param_5 + 0xc) << 0x1d < 0) {
    iVar11 = uVar17 + 0x138;
  }
  else {
    iVar11 = uVar17 + 0x1e;
  }
  iVar11 = -(iVar11 + 0xeU & 0xfffffff8);
  uVar4 = FUN_001da6ec();
  __s = auStack_4c + iVar11 + -0x14;
  *(uint *)((int)auStack_70 + iVar11) = uVar17;
  *(undefined8 *)((int)auStack_70 + iVar11 + 8) = param_9;
  local_44 = uVar4;
  local_48 = FUN_001ca2d0(&local_44,__s,0,auStack_40);
  piVar5 = (int *)FUN_001dd0c8(param_5 + 0x6c);
  iVar1 = -(local_48 * 4 + 0xe & 0xfffffff8);
  piVar15 = (int *)(auStack_4c + iVar1 + iVar11 + -0x14);
  (**(code **)(*piVar5 + 0x2c))(piVar5,__s,__s + local_48,piVar15);
  sVar12 = local_48;
  pvVar6 = memchr(__s,0x2e,local_48);
  piVar5 = (int *)0x0;
  if (pvVar6 != (void *)0x0) {
    piVar5 = piVar15 + ((int)pvVar6 - (int)__s);
    piVar15[(int)pvVar6 - (int)__s] = *(int *)(iVar3 + 0x24);
  }
  piVar16 = piVar15;
  puVar18 = (undefined1 *)((int)auStack_70 + iVar1 + iVar11);
  if ((*(char *)(iVar3 + 0x10) != '\0') &&
     ((piVar5 != (int *)0x0 || (int)sVar12 < 3 ||
      (((puVar18 = (undefined1 *)((int)auStack_70 + iVar1 + iVar11),
        (byte)auStack_4c[iVar11 + -0x13] < 0x3a &&
        (puVar18 = (undefined1 *)((int)auStack_70 + iVar1 + iVar11),
        0x2f < (byte)auStack_4c[iVar11 + -0x13])) &&
       (puVar18 = (undefined1 *)((int)auStack_70 + iVar1 + iVar11),
       (byte)auStack_4c[iVar11 + -0x12] - 0x30 < 10)))))) {
    iVar8 = sVar12 * 8 + 8;
    uVar4 = *(undefined4 *)(iVar3 + 8);
    bVar19 = *__s != '-';
    bVar20 = *__s != '+';
    iVar2 = -iVar8;
    puVar18 = (undefined1 *)((int)auStack_70 + iVar2 + iVar1 + iVar11);
    if (bVar19 && bVar20) {
      sVar12 = 0;
      sVar7 = sVar12;
    }
    else {
      iVar8 = *piVar15;
      sVar7 = 4;
    }
    piVar16 = (int *)(auStack_4c + iVar2 + iVar1 + iVar11 + -0x14);
    if (!bVar19 || !bVar20) {
      sVar12 = sVar12 - 1;
      *piVar16 = iVar8;
    }
    uVar13 = *(undefined4 *)(iVar3 + 0x28);
    uVar9 = *(undefined4 *)(iVar3 + 0xc);
    *(size_t *)((int)auStack_70 + iVar2 + iVar1 + iVar11 + 8) = (int)piVar15 + sVar7;
    *(int **)((int)auStack_70 + iVar2 + iVar1 + iVar11) = piVar5;
    *(size_t *)((int)auStack_70 + iVar2 + iVar1 + iVar11 + 4) = (int)piVar16 + sVar7;
    *(size_t **)((int)auStack_70 + iVar2 + iVar1 + iVar11 + 0xc) = &local_48;
    sVar7 = sVar12;
    if (!bVar19 || !bVar20) {
      sVar7 = 1;
      local_48 = sVar12;
    }
    FUN_001de858(local_5c,uVar4,uVar9,uVar13);
    sVar12 = sVar7 + local_48;
    local_48 = sVar12;
  }
  uVar4 = local_5c;
  iVar3 = *(int *)(param_5 + 8);
  piVar5 = piVar16;
  if ((int)sVar12 < iVar3) {
    iVar11 = -(iVar3 * 4 + 0xeU & 0xfffffff8);
    piVar5 = (int *)(puVar18 + iVar11 + 0x10);
    *(int **)(puVar18 + iVar11 + 4) = piVar16;
    *(size_t **)(puVar18 + iVar11 + 8) = &local_48;
    *(int **)(puVar18 + iVar11) = piVar5;
    FUN_001df448(uVar4,param_6,iVar3,param_5);
    sVar12 = local_48;
  }
  piVar15 = local_58;
  cVar14 = (char)local_54;
  *(undefined4 *)(param_5 + 8) = 0;
  if (((char)local_54 == '\0') &&
     (sVar7 = (**(code **)(*local_58 + 0x30))(local_58,piVar5,sVar12), sVar12 != sVar7)) {
    cVar14 = '\x01';
  }
  *param_1 = piVar15;
  *(char *)(param_1 + 1) = cVar14;
  return param_1;
}



/* 0x001d04a4 FUN_001e04a4 */

undefined4
FUN_001e04a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  FUN_001e02e8(param_1,param_2,param_3,param_4,param_5,param_6,0x4c);
  return param_1;
}



/* 0x001d04d8 FUN_001e04d8 */

int FUN_001e04d8(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  iVar2 = -1;
  if ((piVar1 == (int *)0x0) || (iVar2 = param_1[1], iVar2 != -1)) {
    return iVar2;
  }
  if ((int *)piVar1[2] < (int *)piVar1[3]) {
    iVar2 = *(int *)piVar1[2];
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x24))();
  }
  if (iVar2 == -1) {
    *param_1 = 0;
  }
  else {
    param_1[1] = iVar2;
  }
  return iVar2;
}



/* 0x001d0510 FUN_001e0510 */

bool FUN_001e0510(int *param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  
  piVar2 = (int *)*param_1;
  bVar4 = true;
  if (piVar2 != (int *)0x0) {
    if (param_1[1] == -1) {
      if ((int *)piVar2[2] < (int *)piVar2[3]) {
        iVar3 = *(int *)piVar2[2];
      }
      else {
        iVar3 = (**(code **)(*piVar2 + 0x24))();
      }
      if (iVar3 != -1) {
        param_1[1] = iVar3;
      }
      else {
        *param_1 = 0;
      }
      piVar2 = (int *)*param_2;
      bVar4 = iVar3 == -1;
      goto joined_r0x001e052a;
    }
    bVar4 = false;
  }
  piVar2 = (int *)*param_2;
joined_r0x001e052a:
  if (piVar2 == (int *)0x0) {
    bVar1 = true;
  }
  else if (param_2[1] == -1) {
    if ((int *)piVar2[2] < (int *)piVar2[3]) {
      iVar3 = *(int *)piVar2[2];
    }
    else {
      iVar3 = (**(code **)(*piVar2 + 0x24))();
    }
    if (iVar3 != -1) {
      param_2[1] = iVar3;
    }
    else {
      *param_2 = 0;
    }
    bVar1 = iVar3 == -1;
  }
  else {
    bVar1 = false;
  }
  return bVar1 == bVar4;
}



/* 0x001d0598 FUN_001e0598 */

undefined4 *
FUN_001e0598(undefined4 *param_1,undefined4 param_2,int *param_3,int param_4,undefined1 param_5,
            undefined4 param_6,int *param_7,int param_8,int param_9,int param_10,uint *param_11)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  size_t sVar5;
  int iVar6;
  wchar_t wVar7;
  uint uVar8;
  size_t sVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  wchar_t *pwVar13;
  uint uVar14;
  undefined4 *puVar15;
  wchar_t wVar16;
  undefined1 uStack00000000;
  int local_40 [2];
  undefined4 *local_38;
  int **local_34;
  int *local_30;
  int local_2c;
  
  iVar6 = param_9;
  iVar10 = param_8;
  local_38 = param_1;
  local_34 = &local_30;
  local_30 = param_3;
  local_2c = param_4;
  piVar1 = (int *)FUN_001dd0c8(param_10 + 0x6c);
  iVar12 = -(iVar6 * 4 + 0xeU & 0xfffffff8);
  iVar2 = FUN_001e0510(&local_30,&param_5);
  if ((iVar2 == 0) && (iVar2 = FUN_001e04d8(&local_30), iVar6 != 0)) {
    puVar15 = (undefined4 *)(iVar10 + -4);
    local_40[1] = iVar10;
    uVar8 = 0;
    iVar10 = 0;
    do {
      while ((puVar15 = puVar15 + 1, *(int *)*puVar15 == iVar2 ||
             (iVar3 = (**(code **)(*piVar1 + 0x18))(piVar1), iVar2 == iVar3))) {
        *(int *)((int)local_40 + uVar8 * 4 + iVar12) = iVar10;
        iVar10 = iVar10 + 1;
        uVar8 = uVar8 + 1;
        if (iVar10 == iVar6) goto LAB_001e064a;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 != iVar6);
LAB_001e064a:
    iVar10 = local_40[1];
    uVar14 = 0;
    while (1 < uVar8) {
      uVar11 = 1;
      uVar4 = wcslen(*(wchar_t **)(iVar10 + *(int *)((int)local_40 + iVar12) * 4));
      piVar1 = (int *)((int)local_40 + iVar12);
      do {
        piVar1 = piVar1 + 1;
        uVar11 = uVar11 + 1;
        sVar5 = wcslen(*(wchar_t **)(iVar10 + *piVar1 * 4));
        if (sVar5 <= uVar4) {
          uVar4 = sVar5;
        }
      } while (uVar11 < uVar8);
      if (local_30 != (int *)0x0) {
        if ((uint)local_30[2] < (uint)local_30[3]) {
          local_30[2] = local_30[2] + 4;
        }
        else {
          (**(code **)(*local_30 + 0x28))();
        }
        local_2c = -1;
      }
      uVar14 = uVar14 + 1;
      if ((uVar4 <= uVar14) || (iVar6 = FUN_001e0510(&local_30,&param_5), iVar6 != 0))
      goto LAB_001e05de;
      uVar4 = 0;
      do {
        iVar6 = *(int *)(*(int *)(iVar10 + *(int *)((int)local_40 + uVar4 * 4 + iVar12) * 4) +
                        uVar14 * 4);
        iVar2 = -1;
        if ((local_30 != (int *)0x0) && (iVar2 = local_2c, local_2c == -1)) {
          if ((int *)local_30[2] < (int *)local_30[3]) {
            iVar2 = *(int *)local_30[2];
          }
          else {
            local_40[0] = iVar6;
            iVar2 = (**(code **)(*local_30 + 0x24))();
            iVar6 = local_40[0];
          }
          if (iVar2 == -1) {
            local_30 = (int *)0x0;
          }
          else {
            local_2c = iVar2;
          }
        }
        if (iVar6 == iVar2) {
          uVar4 = uVar4 + 1;
        }
        else {
          uVar8 = uVar8 - 1;
          *(undefined4 *)((int)local_40 + uVar4 * 4 + iVar12) =
               *(undefined4 *)((int)local_40 + uVar8 * 4 + iVar12);
        }
      } while (uVar4 < uVar8);
    }
    if (uVar8 == 1) {
      sVar9 = uVar14 + 1;
      FUN_001dfac0(&local_30);
      iVar12 = *(int *)((int)local_40 + iVar12);
      pwVar13 = *(wchar_t **)(iVar10 + iVar12 * 4);
      sVar5 = wcslen(pwVar13);
      if (sVar9 < sVar5) {
        pwVar13 = pwVar13 + uVar14;
        do {
          iVar10 = FUN_001e0510(&local_30,&param_5);
          if (iVar10 != 0) break;
          pwVar13 = pwVar13 + 1;
          wVar16 = *pwVar13;
          wVar7 = FUN_001e04d8(&local_30);
          if (wVar16 != wVar7) break;
          sVar9 = sVar9 + 1;
          FUN_001dfac0(&local_30);
        } while (sVar9 < sVar5);
      }
      if (sVar9 == sVar5) {
        *param_7 = iVar12;
        goto LAB_001e05e8;
      }
    }
  }
LAB_001e05de:
  *param_11 = *param_11 | 4;
LAB_001e05e8:
  piVar1 = local_34[1];
  *local_38 = *local_34;
  local_38[1] = piVar1;
  return local_38;
}



/* 0x001d077c FUN_001e077c */

undefined4 *
FUN_001e077c(undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
            int param_6,uint *param_7,int param_8,uint param_9,int param_10,uint *param_11)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  size_t sVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  bool bVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  bool bVar18;
  uint local_40;
  undefined4 *local_3c;
  int **local_38;
  int local_34;
  int *local_30;
  uint local_2c;
  
  iVar11 = param_8;
  local_3c = param_1;
  local_38 = &local_30;
  local_30 = param_3;
  local_2c = param_4;
  piVar3 = (int *)FUN_001dd0c8(param_10 + 0x6c);
  iVar2 = -(param_9 * 8 + 8);
  iVar4 = FUN_001e0510(&local_30,&param_5);
  if (iVar4 == 0) {
    iVar4 = FUN_001e04d8(&local_30);
    iVar7 = param_9 * 2;
    if (iVar7 == 0) goto LAB_001e07be;
    puVar14 = (undefined4 *)(iVar11 + -4);
    local_34 = iVar11;
    uVar9 = 0;
    iVar11 = 0;
    do {
      while ((puVar14 = puVar14 + 1, *(int *)*puVar14 == iVar4 ||
             (iVar5 = (**(code **)(*piVar3 + 0x18))(piVar3), iVar4 == iVar5))) {
        *(int *)((int)&local_40 + uVar9 * 4 + iVar2) = iVar11;
        iVar11 = iVar11 + 1;
        uVar9 = uVar9 + 1;
        if (iVar11 == iVar7) goto LAB_001e0952;
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 != iVar7);
LAB_001e0952:
    iVar11 = local_34;
    puVar10 = (uint *)0x0;
    uVar15 = 0;
    if (uVar9 != 0) {
      iVar7 = 0;
      FUN_001dfac0(&local_30);
      uVar15 = 0;
      iVar4 = -(uVar9 * 4 + 0xe & 0xfffffff8);
      puVar10 = (uint *)((int)&local_40 + iVar4 + iVar2);
      do {
        uVar15 = uVar15 + 1;
        sVar6 = wcslen(*(wchar_t **)(iVar11 + *(int *)((int)&local_40 + iVar7 + iVar2) * 4));
        *(size_t *)((int)&local_40 + iVar7 + iVar4 + iVar2) = sVar6;
        iVar7 = iVar7 + 4;
      } while (uVar15 != uVar9);
      uVar15 = 1;
    }
  }
  else {
LAB_001e07be:
    uVar9 = 0;
    uVar15 = 0;
    puVar10 = (uint *)0x0;
  }
  local_34 = uVar15 << 2;
  while( true ) {
    bVar12 = true;
    if ((local_30 != (int *)0x0) && (bVar12 = false, local_2c == 0xffffffff)) {
      if ((uint *)local_30[2] < (uint *)local_30[3]) {
        uVar16 = *(uint *)local_30[2];
      }
      else {
        uVar16 = (**(code **)(*local_30 + 0x24))();
      }
      if (uVar16 != 0xffffffff) {
        local_2c = uVar16;
      }
      else {
        local_30 = (int *)0x0;
      }
      bVar12 = uVar16 == 0xffffffff;
    }
    bVar18 = true;
    if (param_5 != (int *)0x0) {
      if (param_6 == -1) {
        if ((int *)param_5[2] < (int *)param_5[3]) {
          iVar4 = *(int *)param_5[2];
        }
        else {
          iVar4 = (**(code **)(*param_5 + 0x24))();
        }
        bVar18 = iVar4 == -1;
        if (bVar18) {
          param_5 = (int *)0x0;
          iVar4 = param_6;
        }
        param_6 = iVar4;
      }
      else {
        bVar18 = false;
      }
    }
    if (bVar18 == bVar12) break;
    uVar16 = 0xffffffff;
    if ((local_30 != (int *)0x0) && (uVar16 = local_2c, local_2c == 0xffffffff)) {
      if ((uint *)local_30[2] < (uint *)local_30[3]) {
        uVar16 = *(uint *)local_30[2];
      }
      else {
        uVar16 = (**(code **)(*local_30 + 0x24))(local_30);
      }
      if (uVar16 == 0xffffffff) {
        local_30 = (int *)0x0;
      }
      else {
        local_2c = uVar16;
      }
    }
    if (uVar9 == 0) goto LAB_001e088c;
    uVar8 = 0;
    local_40 = uVar16;
    uVar16 = 0;
    do {
      puVar1 = puVar10 + uVar8;
      iVar7 = uVar8 * 4;
      iVar4 = uVar8 * 4;
      puVar17 = puVar10 + uVar8;
      if (*puVar1 <= uVar15) {
        uVar16 = uVar16 + 1;
        uVar8 = uVar8 + 1;
      }
      if (*puVar1 > uVar15) {
        if (*(uint *)(*(int *)(iVar11 + *(int *)((int)&local_40 + iVar4 + iVar2) * 4) + local_34) ==
            local_40) {
          uVar8 = uVar8 + 1;
        }
        else {
          uVar9 = uVar9 - 1;
          uVar13 = puVar10[uVar9];
          *(undefined4 *)((int)&local_40 + iVar7 + iVar2) =
               *(undefined4 *)((int)&local_40 + uVar9 * 4 + iVar2);
          *puVar17 = uVar13;
        }
      }
    } while (uVar8 < uVar9);
    if (uVar9 == uVar16) break;
    if (local_30 != (int *)0x0) {
      if ((uint)local_30[2] < (uint)local_30[3]) {
        local_30[2] = local_30[2] + 4;
      }
      else {
        (**(code **)(*local_30 + 0x28))();
      }
      local_2c = 0xffffffff;
    }
    uVar15 = uVar15 + 1;
    local_34 = local_34 + 4;
  }
  if (uVar9 == 1) {
    uVar9 = *puVar10;
joined_r0x001e09ce:
    if (uVar15 == uVar9) {
LAB_001e08f2:
      uVar9 = *(uint *)((int)&local_40 + iVar2);
      if (param_9 <= uVar9) {
        uVar9 = uVar9 - param_9;
      }
      *param_7 = uVar9;
      goto LAB_001e0896;
    }
  }
  else if (uVar9 == 2) {
    if (uVar15 != *puVar10) {
      uVar9 = puVar10[1];
      goto joined_r0x001e09ce;
    }
    goto LAB_001e08f2;
  }
LAB_001e088c:
  *param_11 = *param_11 | 4;
LAB_001e0896:
  piVar3 = local_38[1];
  *local_3c = *local_38;
  local_3c[1] = piVar3;
  return local_3c;
}



/* 0x001d09d4 FUN_001e09d4 */

undefined4 *
FUN_001e09d4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int *param_5,int param_6,int param_7,uint *param_8,int param_9)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  bool bVar6;
  int *local_70;
  int iStack_6c;
  int *local_68;
  int local_64;
  undefined4 local_60;
  int local_5c;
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
  
  local_68 = (int *)param_3;
  local_64 = param_4;
  iVar1 = FUN_001de240(param_7 + 0x6c);
  FUN_001dd0c8(param_7 + 0x6c);
  iVar2 = *(int *)(iVar1 + 8);
  local_50 = *(undefined4 *)(iVar2 + 0x50);
  local_58 = *(undefined4 *)(iVar2 + 0x48);
  local_54 = *(undefined4 *)(iVar2 + 0x4c);
  local_4c = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x54);
  local_48 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x58);
  local_44 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x5c);
  local_40 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x60);
  local_3c = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x2c);
  local_38 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x30);
  local_34 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x34);
  local_30 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x38);
  local_2c = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x3c);
  local_5c = 0;
  local_28 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x40);
  local_24 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x44);
  FUN_001e077c(&local_70,param_2,local_68,local_64,param_5,param_6,&local_60,&local_58,7,param_7,
               &local_5c);
  local_68 = local_70;
  local_64 = iStack_6c;
  if (local_5c == 0) {
    *(undefined4 *)(param_9 + 0x18) = local_60;
  }
  else {
    *param_8 = *param_8 | 4;
  }
  uVar5 = 1;
  piVar4 = local_70;
  if ((local_70 != (int *)0x0) && (uVar5 = (uint)(iStack_6c == -1), iStack_6c == -1)) {
    if ((int *)local_70[2] < (int *)local_70[3]) {
      iStack_6c = *(int *)local_70[2];
    }
    else {
      iStack_6c = (**(code **)(*local_70 + 0x24))(local_70);
    }
    if (iStack_6c == -1) {
      piVar4 = (int *)0x0;
    }
    uVar5 = (uint)(iStack_6c == -1);
  }
  uVar3 = 1;
  if (param_5 != (int *)0x0) {
    if (param_6 == -1) {
      if ((int *)param_5[2] < (int *)param_5[3]) {
        iVar1 = *(int *)param_5[2];
      }
      else {
        iVar1 = (**(code **)(*param_5 + 0x24))();
      }
      uVar3 = (uint)(iVar1 == -1);
    }
    else {
      uVar3 = 0;
    }
  }
  bVar6 = uVar3 == uVar5;
  *param_1 = piVar4;
  if (bVar6) {
    uVar3 = *param_8;
  }
  param_1[1] = iStack_6c;
  if (bVar6) {
    *param_8 = uVar3 | 2;
  }
  return param_1;
}



/* 0x001d0b24 FUN_001e0b24 */

undefined4 *
FUN_001e0b24(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int *param_5,int param_6,int param_7,uint *param_8,int param_9)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  bool bVar6;
  int *local_98;
  int iStack_94;
  int *local_90;
  int local_8c;
  undefined4 local_88;
  int local_84;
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
  
  local_90 = (int *)param_3;
  local_8c = param_4;
  iVar1 = FUN_001de240(param_7 + 0x6c);
  FUN_001dd0c8(param_7 + 0x6c);
  iVar2 = *(int *)(iVar1 + 8);
  local_78 = *(undefined4 *)(iVar2 + 0x9c);
  local_80 = *(undefined4 *)(iVar2 + 0x94);
  local_7c = *(undefined4 *)(iVar2 + 0x98);
  local_74 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0xa0);
  local_70 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0xa4);
  local_6c = *(undefined4 *)(*(int *)(iVar1 + 8) + 0xa8);
  local_68 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0xac);
  local_64 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0xb0);
  local_60 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0xb4);
  local_5c = *(undefined4 *)(*(int *)(iVar1 + 8) + 0xb8);
  local_58 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0xbc);
  local_54 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0xc0);
  local_50 = *(undefined4 *)(*(int *)(iVar1 + 8) + 100);
  local_4c = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x68);
  local_48 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x6c);
  local_44 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x70);
  local_40 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x74);
  local_3c = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x78);
  local_38 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x7c);
  local_34 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x80);
  local_30 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x84);
  local_2c = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x88);
  local_28 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x8c);
  local_24 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x90);
  local_84 = 0;
  FUN_001e077c(&local_98,param_2,local_90,local_8c,param_5,param_6,&local_88,&local_80,0xc,param_7,
               &local_84);
  local_90 = local_98;
  local_8c = iStack_94;
  if (local_84 == 0) {
    *(undefined4 *)(param_9 + 0x10) = local_88;
  }
  else {
    *param_8 = *param_8 | 4;
  }
  uVar5 = 1;
  piVar4 = local_98;
  if ((local_98 != (int *)0x0) && (uVar5 = (uint)(iStack_94 == -1), iStack_94 == -1)) {
    if ((int *)local_98[2] < (int *)local_98[3]) {
      iStack_94 = *(int *)local_98[2];
    }
    else {
      iStack_94 = (**(code **)(*local_98 + 0x24))(local_98);
    }
    if (iStack_94 == -1) {
      piVar4 = (int *)0x0;
    }
    uVar5 = (uint)(iStack_94 == -1);
  }
  uVar3 = 1;
  if (param_5 != (int *)0x0) {
    if (param_6 == -1) {
      if ((int *)param_5[2] < (int *)param_5[3]) {
        iVar1 = *(int *)param_5[2];
      }
      else {
        iVar1 = (**(code **)(*param_5 + 0x24))();
      }
      uVar3 = (uint)(iVar1 == -1);
    }
    else {
      uVar3 = 0;
    }
  }
  bVar6 = uVar5 == uVar3;
  *param_1 = piVar4;
  if (bVar6) {
    uVar3 = *param_8;
  }
  param_1[1] = iStack_94;
  if (bVar6) {
    *param_8 = uVar3 | 2;
  }
  return param_1;
}



/* 0x001d0cd8 FUN_001e0cd8 */

undefined4 *
FUN_001e0cd8(undefined4 *param_1,undefined4 param_2,int *param_3,wchar_t param_4,int *param_5,
            int param_6,int param_7,uint *param_8,int param_9,wchar_t *param_10)

{
  wchar_t *__s;
  int iVar1;
  int *piVar2;
  size_t sVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined *puVar8;
  undefined4 uVar9;
  wchar_t wVar10;
  int iVar11;
  wchar_t wVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  bool bVar16;
  char *local_88;
  char *local_84;
  char *local_80;
  undefined *local_78;
  undefined *local_74;
  int *local_70;
  wchar_t wStack_6c;
  int *local_68;
  wchar_t local_64;
  uint local_60;
  int local_5c;
  int local_58;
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
  
  __s = param_10;
  iVar11 = param_7 + 0x6c;
  local_68 = param_3;
  local_64 = param_4;
  iVar1 = FUN_001de240(iVar11);
  piVar2 = (int *)FUN_001dd0c8(iVar11);
  local_88 = "%H:%M:%S";
  sVar3 = wcslen(__s);
  local_84 = "%H:%M";
  uVar14 = 0;
  local_60 = 0;
  local_80 = "%m/%d/%y";
  local_78 = &DAT_0021cbb6;
  local_74 = &DAT_0021cbad;
LAB_001e0d88:
  bVar15 = true;
  if ((local_68 != (int *)0x0) && (bVar15 = false, local_64 == L'\xffffffff')) {
    if ((wchar_t *)local_68[2] < (wchar_t *)local_68[3]) {
      wVar10 = *(wchar_t *)local_68[2];
    }
    else {
      wVar10 = (**(code **)(*local_68 + 0x24))();
    }
    bVar15 = wVar10 == L'\xffffffff';
    if (bVar15) {
      local_68 = (int *)0x0;
      wVar10 = local_64;
    }
    local_64 = wVar10;
  }
  bVar16 = true;
  if (param_5 != (int *)0x0) {
    if (param_6 == -1) {
      if ((int *)param_5[2] < (int *)param_5[3]) {
        iVar11 = *(int *)param_5[2];
      }
      else {
        iVar11 = (**(code **)(*param_5 + 0x24))();
      }
      bVar16 = iVar11 == -1;
      if (bVar16) {
        param_5 = (int *)0x0;
        iVar11 = param_6;
      }
      param_6 = iVar11;
    }
    else {
      bVar16 = false;
    }
  }
  if ((bVar16 == bVar15) || (local_60 != 0 || sVar3 <= uVar14)) {
    if ((local_60 != 0) || (uVar14 != sVar3)) {
      *param_8 = *param_8 | 4;
    }
    *param_1 = local_68;
    param_1[1] = local_64;
    return param_1;
  }
  iVar11 = (**(code **)(*piVar2 + 0x30))(piVar2,__s[uVar14],0);
  if (iVar11 != 0x25) {
    wVar12 = __s[uVar14];
    wVar10 = L'\xffffffff';
    uVar13 = uVar14;
    if ((local_68 == (int *)0x0) || (wVar10 = local_64, local_64 != L'\xffffffff')) {
      if (wVar12 == wVar10) goto LAB_001e0ec0;
    }
    else {
      if ((wchar_t *)local_68[2] < (wchar_t *)local_68[3]) {
        wVar10 = *(wchar_t *)local_68[2];
      }
      else {
        wVar10 = (**(code **)(*local_68 + 0x24))();
      }
      if (wVar10 == L'\xffffffff') {
        local_68 = (int *)0x0;
      }
      else {
        local_64 = wVar10;
      }
      if (wVar12 == wVar10) {
LAB_001e0ec0:
        FUN_001dfac0(&local_68);
        goto LAB_001e0d84;
      }
    }
    local_60 = local_60 | 4;
    goto LAB_001e0d84;
  }
  uVar13 = uVar14 + 1;
  iVar11 = (**(code **)(*piVar2 + 0x30))(piVar2,__s[uVar14 + 1],0);
  local_5c = 0;
  if (iVar11 == 0x45 || iVar11 == 0x4f) {
    uVar13 = uVar14 + 2;
    iVar11 = (**(code **)(*piVar2 + 0x30))(piVar2,__s[uVar14 + 2]);
  }
  switch(iVar11) {
  case 0x41:
    iVar11 = *(int *)(iVar1 + 8);
    local_58 = *(int *)(iVar11 + 0x2c);
    local_54 = *(undefined4 *)(iVar11 + 0x30);
    local_50 = *(undefined4 *)(iVar11 + 0x34);
    local_4c = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x38);
    local_48 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x3c);
    local_44 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x40);
    local_40 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x44);
    goto LAB_001e0f74;
  case 0x42:
    iVar11 = *(int *)(iVar1 + 8);
    local_58 = *(int *)(iVar11 + 100);
    local_54 = *(undefined4 *)(iVar11 + 0x68);
    local_50 = *(undefined4 *)(iVar11 + 0x6c);
    local_4c = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x70);
    local_48 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x74);
    local_44 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x78);
    local_40 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x7c);
    local_3c = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x80);
    local_38 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x84);
    local_34 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x88);
    local_30 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x8c);
    local_2c = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x90);
    goto LAB_001e100e;
  case 0x43:
  case 0x59:
  case 0x79:
    FUN_001dd230(&local_70,param_2,local_68,local_64,param_5,param_6,&local_5c,0,9999,4,param_7,
                 &local_60);
    local_68 = local_70;
    local_64 = wStack_6c;
    if (local_60 == 0) {
      if (local_5c < 0) {
        iVar11 = local_5c + 100;
      }
      else {
        iVar11 = local_5c + -0x76c;
      }
      *(int *)(param_9 + 0x14) = iVar11;
    }
    break;
  case 0x44:
    iVar11 = *piVar2;
    pcVar7 = local_80;
    puVar8 = local_74;
    goto LAB_001e10a4;
  default:
    goto switchD_001e0e2e_caseD_45;
  case 0x48:
    uVar6 = 0;
    iVar11 = param_9 + 8;
    uVar9 = 0x17;
    goto LAB_001e10f4;
  case 0x49:
    uVar6 = 1;
    iVar11 = param_9 + 8;
    uVar9 = 0xc;
    goto LAB_001e10f4;
  case 0x4d:
    uVar6 = 0;
    iVar11 = param_9 + 4;
    uVar9 = 0x3b;
    goto LAB_001e10f4;
  case 0x52:
    iVar11 = *piVar2;
    pcVar7 = local_84;
    puVar8 = local_78;
    goto LAB_001e10a4;
  case 0x53:
    FUN_001dd230(&local_70,param_2,local_68,local_64,param_5,param_6,param_9,0,0x3d,2,param_7,
                 &local_60);
    local_68 = local_70;
    local_64 = wStack_6c;
    break;
  case 0x54:
    iVar11 = *piVar2;
    pcVar7 = local_88;
    puVar8 = &DAT_0021cbc1;
LAB_001e10a4:
    (**(code **)(iVar11 + 0x2c))(piVar2,pcVar7,puVar8,&local_58);
    FUN_001e0cd8(&local_70,param_2,local_68,local_64,param_5,param_6,param_7,&local_60,param_9,
                 &local_58);
    local_68 = local_70;
    local_64 = wStack_6c;
    break;
  case 0x58:
    FUN_001e0cd8(&local_70,param_2,local_68,local_64,param_5,param_6,param_7,&local_60,param_9,
                 *(undefined4 *)(*(int *)(iVar1 + 8) + 0x10));
    local_68 = local_70;
    local_64 = wStack_6c;
    break;
  case 0x5a:
    uVar6 = FUN_001e04d8(&local_68);
    iVar11 = (**(code **)(*piVar2 + 8))(piVar2,1,uVar6);
    if (iVar11 == 0) goto switchD_001e0e2e_caseD_45;
    FUN_001e0598(&local_70,param_2,local_68,local_64,param_5,param_6,&local_58,&PTR_DAT_0023c254,0xe
                 ,param_7,&local_60);
    local_68 = local_70;
    local_64 = wStack_6c;
    iVar11 = FUN_001e0510(&local_68,&param_5);
    if (((iVar11 == 0) && (local_60 == 0)) && (local_58 == 0)) {
      iVar11 = FUN_001e04d8(&local_68);
      iVar4 = (**(code **)(*piVar2 + 0x28))(piVar2,0x2d);
      if (iVar11 != iVar4) {
        iVar11 = FUN_001e04d8(&local_68);
        iVar4 = (**(code **)(*piVar2 + 0x28))(piVar2,0x2b);
        if (iVar11 != iVar4) break;
      }
      uVar6 = 0;
      FUN_001dd230(&local_70,param_2,local_68,local_64,param_5,param_6,&local_58,0,0x17,2,param_7,
                   &local_60,0);
      local_68 = local_70;
      local_64 = wStack_6c;
      FUN_001dd230(&local_70,param_2,local_70,wStack_6c,param_5,param_6,&local_58,uVar6,0x3b,2,
                   param_7,&local_60);
      local_68 = local_70;
      local_64 = wStack_6c;
    }
    break;
  case 0x61:
    iVar11 = *(int *)(iVar1 + 8);
    local_58 = *(int *)(iVar11 + 0x48);
    local_54 = *(undefined4 *)(iVar11 + 0x4c);
    local_50 = *(undefined4 *)(iVar11 + 0x50);
    local_4c = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x54);
    local_48 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x58);
    local_44 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x5c);
    local_40 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x60);
LAB_001e0f74:
    FUN_001e0598(&local_70,param_2,local_68,local_64,param_5,param_6,param_9 + 0x18,&local_58,7,
                 param_7,&local_60);
    local_68 = local_70;
    local_64 = wStack_6c;
    break;
  case 0x62:
  case 0x68:
    iVar11 = *(int *)(iVar1 + 8);
    local_58 = *(int *)(iVar11 + 0x94);
    local_54 = *(undefined4 *)(iVar11 + 0x98);
    local_50 = *(undefined4 *)(iVar11 + 0x9c);
    local_4c = *(undefined4 *)(*(int *)(iVar1 + 8) + 0xa0);
    local_48 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0xa4);
    local_44 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0xa8);
    local_40 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0xac);
    local_3c = *(undefined4 *)(*(int *)(iVar1 + 8) + 0xb0);
    local_38 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0xb4);
    local_34 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0xb8);
    local_30 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0xbc);
    local_2c = *(undefined4 *)(*(int *)(iVar1 + 8) + 0xc0);
LAB_001e100e:
    FUN_001e0598(&local_70,param_2,local_68,local_64,param_5,param_6,param_9 + 0x10,&local_58,0xc,
                 param_7,&local_60);
    local_68 = local_70;
    local_64 = wStack_6c;
    break;
  case 99:
    FUN_001e0cd8(&local_70,param_2,local_68,local_64,param_5,param_6,param_7,&local_60,param_9,
                 *(undefined4 *)(*(int *)(iVar1 + 8) + 0x18));
    local_68 = local_70;
    local_64 = wStack_6c;
    break;
  case 100:
    uVar6 = 1;
LAB_001e140a:
    iVar11 = param_9 + 0xc;
    uVar9 = 0x1f;
LAB_001e10f4:
    FUN_001dd230(&local_70,param_2,local_68,local_64,param_5,param_6,iVar11,uVar6,uVar9,2,param_7,
                 &local_60);
    local_68 = local_70;
    local_64 = wStack_6c;
    break;
  case 0x65:
    uVar6 = FUN_001e04d8(&local_68);
    iVar11 = (**(code **)(*piVar2 + 8))(piVar2,8,uVar6);
    if (iVar11 == 0) {
      uVar6 = 10;
      goto LAB_001e140a;
    }
    puVar5 = (undefined4 *)FUN_001dfac0(&local_68);
    FUN_001dd230(&local_70,param_2,*puVar5,puVar5[1],param_5,param_6,param_9 + 0xc,1,9,1,param_7,
                 &local_60);
    local_68 = local_70;
    local_64 = wStack_6c;
    break;
  case 0x6d:
    FUN_001dd230(&local_70,param_2,local_68,local_64,param_5,param_6,&local_5c,1,0xc,2,param_7,
                 &local_60);
    local_68 = local_70;
    local_64 = wStack_6c;
    if (local_60 == 0) {
      *(int *)(param_9 + 0x10) = local_5c + -1;
    }
    break;
  case 0x6e:
    uVar6 = FUN_001e04d8(&local_68);
    iVar11 = (**(code **)(*piVar2 + 0x30))(piVar2,uVar6,0);
    if (iVar11 != 10) goto switchD_001e0e2e_caseD_45;
LAB_001e14d2:
    FUN_001dfac0(&local_68);
    break;
  case 0x74:
    uVar6 = FUN_001e04d8(&local_68);
    iVar11 = (**(code **)(*piVar2 + 0x30))(piVar2,uVar6,0);
    if (iVar11 == 9) goto LAB_001e14d2;
    goto switchD_001e0e2e_caseD_45;
  case 0x78:
    FUN_001e0cd8(&local_70,param_2,local_68,local_64,param_5,param_6,param_7,&local_60,param_9,
                 *(undefined4 *)(*(int *)(iVar1 + 8) + 8));
    local_68 = local_70;
    local_64 = wStack_6c;
  }
LAB_001e0d84:
  uVar14 = uVar13 + 1;
  goto LAB_001e0d88;
switchD_001e0e2e_caseD_45:
  local_60 = local_60 | 4;
  goto LAB_001e0d84;
}



/* 0x001d1518 FUN_001e1518 */

undefined4 *
FUN_001e1518(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int *param_5,int param_6,int param_7,uint *param_8,undefined4 param_9)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  bool bVar6;
  int *local_30;
  int iStack_2c;
  int *local_28;
  int local_24;
  
  local_28 = (int *)param_3;
  local_24 = param_4;
  iVar1 = FUN_001de240(param_7 + 0x6c);
  uVar5 = 1;
  FUN_001e0cd8(&local_30,param_2,local_28,local_24,param_5,param_6,param_7,param_8,param_9,
               *(undefined4 *)(*(int *)(iVar1 + 8) + 0x10));
  local_28 = local_30;
  local_24 = iStack_2c;
  piVar4 = local_30;
  iVar1 = iStack_2c;
  if ((local_30 != (int *)0x0) && (uVar5 = (uint)(iStack_2c == -1), iStack_2c == -1)) {
    if ((int *)local_30[2] < (int *)local_30[3]) {
      iVar1 = *(int *)local_30[2];
    }
    else {
      iVar1 = (**(code **)(*local_30 + 0x24))(local_30);
    }
    if (iVar1 == -1) {
      piVar4 = (int *)0x0;
    }
    uVar5 = (uint)(iVar1 == -1);
  }
  uVar3 = 1;
  if (param_5 != (int *)0x0) {
    if (param_6 == -1) {
      if ((int *)param_5[2] < (int *)param_5[3]) {
        iVar2 = *(int *)param_5[2];
      }
      else {
        iVar2 = (**(code **)(*param_5 + 0x24))();
      }
      uVar3 = (uint)(iVar2 == -1);
    }
    else {
      uVar3 = 0;
    }
  }
  bVar6 = uVar3 == uVar5;
  *param_1 = piVar4;
  if (bVar6) {
    uVar3 = *param_8;
  }
  param_1[1] = iVar1;
  if (bVar6) {
    *param_8 = uVar3 | 2;
  }
  return param_1;
}



/* 0x001d15e8 FUN_001e15e8 */

undefined4 *
FUN_001e15e8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int *param_5,int param_6,int param_7,uint *param_8,undefined4 param_9)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  bool bVar6;
  int *local_30;
  int iStack_2c;
  int *local_28;
  int local_24;
  
  local_28 = (int *)param_3;
  local_24 = param_4;
  iVar1 = FUN_001de240(param_7 + 0x6c);
  uVar5 = 1;
  FUN_001e0cd8(&local_30,param_2,local_28,local_24,param_5,param_6,param_7,param_8,param_9,
               *(undefined4 *)(*(int *)(iVar1 + 8) + 8));
  local_28 = local_30;
  local_24 = iStack_2c;
  piVar4 = local_30;
  iVar1 = iStack_2c;
  if ((local_30 != (int *)0x0) && (uVar5 = (uint)(iStack_2c == -1), iStack_2c == -1)) {
    if ((int *)local_30[2] < (int *)local_30[3]) {
      iVar1 = *(int *)local_30[2];
    }
    else {
      iVar1 = (**(code **)(*local_30 + 0x24))(local_30);
    }
    if (iVar1 == -1) {
      piVar4 = (int *)0x0;
    }
    uVar5 = (uint)(iVar1 == -1);
  }
  uVar3 = 1;
  if (param_5 != (int *)0x0) {
    if (param_6 == -1) {
      if ((int *)param_5[2] < (int *)param_5[3]) {
        iVar2 = *(int *)param_5[2];
      }
      else {
        iVar2 = (**(code **)(*param_5 + 0x24))();
      }
      uVar3 = (uint)(iVar2 == -1);
    }
    else {
      uVar3 = 0;
    }
  }
  bVar6 = uVar3 == uVar5;
  *param_1 = piVar4;
  if (bVar6) {
    uVar3 = *param_8;
  }
  param_1[1] = iVar1;
  if (bVar6) {
    *param_8 = uVar3 | 2;
  }
  return param_1;
}



/* 0x001d16b8 FUN_001e16b8 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * FUN_001e16b8(int *param_1,undefined4 param_2,int *param_3,wchar_t param_4,int *param_5,
                  int param_6,int param_7,uint *param_8,undefined4 param_9)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  wchar_t wVar4;
  int *piVar5;
  wchar_t *pwVar6;
  int iVar7;
  int iVar8;
  undefined1 uVar9;
  char *pcVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  wchar_t wVar15;
  int iVar16;
  uint uVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  uint local_78;
  uint local_60;
  uint local_5c;
  int *local_48;
  wchar_t local_44;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  undefined1 *local_34;
  char *local_30;
  char local_2c [8];
  
  iVar12 = param_7 + 0x6c;
  local_48 = param_3;
  local_44 = param_4;
  piVar5 = (int *)FUN_001dd0c8(iVar12);
  iVar12 = FUN_001dfae8(auStack_3c,iVar12);
  if (*(int *)(iVar12 + 0x28) == 0) {
    bVar18 = false;
  }
  else {
    bVar18 = *(int *)(iVar12 + 0x30) != 0;
  }
  local_34 = &DAT_00242a14;
  if (*(char *)(iVar12 + 0x10) != '\0') {
    FUN_001ebba8(&local_34,0x20);
  }
  local_30 = &DAT_00242a14;
  FUN_001ebba8(&local_30,0x20);
  uVar11 = *(undefined4 *)(iVar12 + 0x3c);
  uVar17 = 0;
  local_78 = 0;
  bVar3 = false;
  local_2c[0] = (char)uVar11;
  local_2c[2] = (char)((uint)uVar11 >> 0x10);
  local_2c[3] = (char)((uint)uVar11 >> 0x18);
  local_5c = 0;
  local_60 = 0;
  bVar2 = false;
LAB_001e1762:
  do {
    switch(local_2c[local_78]) {
    case '\0':
switchD_001e176e_caseD_0:
      bVar19 = true;
      goto joined_r0x001e1952;
    case '\x01':
      iVar7 = FUN_001e0510(&local_48,&param_5);
      if (iVar7 == 0) {
        uVar11 = FUN_001e04d8(&local_48);
        iVar7 = (**(code **)(*piVar5 + 8))(piVar5,8,uVar11);
        if (iVar7 != 0) {
          FUN_001dfac0(&local_48);
          goto switchD_001e176e_caseD_0;
        }
      }
      bVar19 = false;
joined_r0x001e1952:
      if (local_78 != 3) {
        if (local_48 == (int *)0x0) goto LAB_001e1aa0;
LAB_001e17ae:
        if (local_44 == L'\xffffffff') {
          if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
            wVar15 = *(wchar_t *)local_48[2];
          }
          else {
            wVar15 = (**(code **)(*local_48 + 0x24))();
          }
          wVar4 = wVar15;
          if (wVar15 == L'\xffffffff') {
            local_48 = (int *)0x0;
            wVar4 = local_44;
          }
          local_44 = wVar4;
          uVar13 = (uint)(wVar15 == L'\xffffffff');
        }
        else {
          uVar13 = 0;
        }
LAB_001e17ba:
        if (param_5 == (int *)0x0) goto LAB_001e1aaa;
        do {
          if (param_6 == -1) {
            if ((int *)param_5[2] < (int *)param_5[3]) {
              iVar7 = *(int *)param_5[2];
            }
            else {
              iVar7 = (**(code **)(*param_5 + 0x24))();
            }
            iVar16 = iVar7;
            if (iVar7 == -1) {
              param_5 = (int *)0x0;
              iVar16 = param_6;
            }
            param_6 = iVar16;
            uVar14 = (uint)(iVar7 == -1);
          }
          else {
            uVar14 = 0;
          }
          while( true ) {
            if (uVar14 == uVar13) goto LAB_001e17d4;
            if (local_48 == (int *)0x0) {
              wVar15 = L'\xffffffff';
            }
            else {
              wVar15 = local_44;
              if (local_44 == L'\xffffffff') {
                if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
                  wVar15 = *(wchar_t *)local_48[2];
                }
                else {
                  wVar15 = (**(code **)(*local_48 + 0x24))();
                }
                if (wVar15 == L'\xffffffff') {
                  local_48 = (int *)0x0;
                }
                else {
                  local_44 = wVar15;
                }
              }
            }
            uVar13 = (**(code **)(*piVar5 + 8))(piVar5,8,wVar15);
            if (uVar13 == 0) goto LAB_001e17d4;
            if (local_48 == (int *)0x0) goto LAB_001e17ba;
            if ((uint)local_48[2] < (uint)local_48[3]) {
              local_48[2] = local_48[2] + 4;
            }
            else {
              (**(code **)(*local_48 + 0x28))();
            }
            local_44 = L'\xffffffff';
            if (local_48 != (int *)0x0) goto LAB_001e17ae;
LAB_001e1aa0:
            uVar13 = 1;
            if (param_5 != (int *)0x0) break;
LAB_001e1aaa:
            uVar14 = 1;
          }
        } while( true );
      }
      bVar18 = bVar19;
      if (local_60 < 2) {
        bVar18 = false;
      }
      goto LAB_001e1962;
    case '\x02':
      if (*(int *)(param_7 + 0xc) << 0x16 < 0) {
LAB_001e1bf8:
        iVar7 = *(int *)(iVar12 + 0x20);
      }
      else {
        uVar13 = 1 - local_78;
        if (1 < local_78) {
          uVar13 = 0;
        }
        if (1 < local_60) {
          uVar13 = uVar13 | 1;
        }
        if (uVar13 != 0) goto LAB_001e1bf8;
        if (local_78 != 1) {
          if (local_78 != 2) goto switchD_001e176e_default;
          if ((local_2c[3] == '\x04') || ((bVar18 && (local_2c[3] == '\x03')))) goto LAB_001e1bf8;
          local_78 = 3;
          goto LAB_001e1762;
        }
        if ((bVar18) || (local_2c[0] == '\x03')) goto LAB_001e1bf8;
        if (local_2c[2] != '\x01') {
          local_78 = 2;
          goto LAB_001e1762;
        }
        iVar7 = *(int *)(iVar12 + 0x20);
      }
      iVar16 = 0;
      if (local_48 == (int *)0x0) goto LAB_001e1c64;
LAB_001e1c04:
      if (local_44 == L'\xffffffff') {
        if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
          wVar15 = *(wchar_t *)local_48[2];
        }
        else {
          wVar15 = (**(code **)(*local_48 + 0x24))();
        }
        bVar19 = wVar15 == L'\xffffffff';
        if (bVar19) {
          local_48 = (int *)0x0;
          wVar15 = local_44;
        }
        local_44 = wVar15;
      }
      else {
        bVar19 = false;
      }
      if (param_5 == (int *)0x0) goto LAB_001e1c6c;
      while( true ) {
        if (param_6 == -1) {
          if ((int *)param_5[2] < (int *)param_5[3]) {
            iVar8 = *(int *)param_5[2];
          }
          else {
            iVar8 = (**(code **)(*param_5 + 0x24))();
          }
          bVar20 = iVar8 == -1;
          if (bVar20) {
            param_5 = (int *)0x0;
            iVar8 = param_6;
          }
          param_6 = iVar8;
        }
        else {
          bVar20 = false;
        }
        if (bVar20 == bVar19) break;
        while( true ) {
          if (iVar16 == iVar7) goto switchD_001e176e_default;
          iVar8 = FUN_001e04d8(&local_48);
          if (*(int *)(*(int *)(iVar12 + 0x1c) + iVar16 * 4) != iVar8) goto LAB_001e1c38;
          if (local_48 != (int *)0x0) {
            if ((uint)local_48[2] < (uint)local_48[3]) {
              local_48[2] = local_48[2] + 4;
            }
            else {
              (**(code **)(*local_48 + 0x28))();
            }
            local_44 = L'\xffffffff';
          }
          iVar16 = iVar16 + 1;
          if (local_48 != (int *)0x0) goto LAB_001e1c04;
LAB_001e1c64:
          bVar19 = true;
          if (param_5 != (int *)0x0) break;
LAB_001e1c6c:
          if (bVar19 == true) goto LAB_001e1c72;
        }
      }
LAB_001e1c72:
      if (iVar16 != iVar7) {
LAB_001e1c38:
        if ((iVar16 == 0) && (-1 < *(int *)(param_7 + 0xc) << 0x16)) goto switchD_001e176e_default;
        goto LAB_001e18be;
      }
    default:
switchD_001e176e_default:
      bVar19 = true;
      break;
    case '\x03':
      if (((*(int *)(iVar12 + 0x28) != 0) && (iVar7 = FUN_001e0510(&local_48,&param_5), iVar7 == 0))
         && (iVar7 = FUN_001e04d8(&local_48), **(int **)(iVar12 + 0x24) == iVar7)) {
        local_60 = *(uint *)(iVar12 + 0x28);
        FUN_001dfac0(&local_48);
        goto switchD_001e176e_default;
      }
      if (((*(int *)(iVar12 + 0x30) == 0) || (iVar7 = FUN_001e0510(&local_48,&param_5), iVar7 != 0))
         || (iVar7 = FUN_001e04d8(&local_48), **(int **)(iVar12 + 0x2c) != iVar7)) {
        bVar19 = (bool)(bVar18 ^ 1);
        if ((*(int *)(iVar12 + 0x28) != 0) && (*(int *)(iVar12 + 0x30) == 0)) {
          bVar2 = true;
          bVar19 = true;
        }
      }
      else {
        local_60 = *(uint *)(iVar12 + 0x30);
        FUN_001dfac0(&local_48);
        bVar2 = true;
        bVar19 = true;
      }
      break;
    case '\x04':
      if (local_48 == (int *)0x0) goto LAB_001e18a4;
LAB_001e17f6:
      if (local_44 == L'\xffffffff') {
        if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
          wVar15 = *(wchar_t *)local_48[2];
        }
        else {
          wVar15 = (**(code **)(*local_48 + 0x24))();
        }
        bVar19 = wVar15 == L'\xffffffff';
        if (bVar19) {
          local_48 = (int *)0x0;
          wVar15 = local_44;
        }
        local_44 = wVar15;
      }
      else {
        bVar19 = false;
      }
      if (param_5 == (int *)0x0) goto LAB_001e18ac;
      while( true ) {
        if (param_6 == -1) {
          if ((int *)param_5[2] < (int *)param_5[3]) {
            iVar7 = *(int *)param_5[2];
          }
          else {
            iVar7 = (**(code **)(*param_5 + 0x24))();
          }
          bVar20 = iVar7 == -1;
          if (bVar20) {
            param_5 = (int *)0x0;
            iVar7 = param_6;
          }
          param_6 = iVar7;
        }
        else {
          bVar20 = false;
        }
        uVar13 = uVar17;
        if (bVar19 == bVar20) break;
        while( true ) {
          if (local_48 == (int *)0x0) {
            wVar15 = L'\xffffffff';
          }
          else {
            wVar15 = local_44;
            if (local_44 == L'\xffffffff') {
              if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
                wVar15 = *(wchar_t *)local_48[2];
              }
              else {
                wVar15 = (**(code **)(*local_48 + 0x24))();
              }
              if (wVar15 == L'\xffffffff') {
                local_48 = (int *)0x0;
              }
              else {
                local_44 = wVar15;
              }
            }
          }
          pwVar6 = wmemchr((wchar_t *)(iVar12 + 0x44),wVar15,10);
          if (pwVar6 == (wchar_t *)0x0) {
            if ((*(wchar_t *)(iVar12 + 0x14) != wVar15) || (bVar3)) {
              if ((*(char *)(iVar12 + 0x10) == '\0') ||
                 ((*(wchar_t *)(iVar12 + 0x18) != wVar15 || (bVar3)))) goto LAB_001e18b2;
              if (uVar13 == 0) {
                bVar19 = false;
                goto LAB_001e18b4;
              }
              iVar7 = *(int *)(local_34 + -0xc);
              uVar14 = iVar7 + 1;
              if ((*(uint *)(local_34 + -8) < uVar14) || (0 < *(int *)(local_34 + -4))) {
                FUN_001ebba8(&local_34,uVar14);
                iVar7 = *(int *)(local_34 + -0xc);
              }
              local_34[iVar7] = (char)uVar13;
              if (local_34 != &DAT_00242a14) {
                *(uint *)(local_34 + -0xc) = uVar14;
                uVar9 = 0;
                *(undefined4 *)(local_34 + -4) = 0;
              }
              else {
                uVar9 = 8;
              }
              uVar17 = 0;
              if (local_34 != &DAT_00242a14) {
                local_34[uVar14] = uVar9;
              }
            }
            else {
              if (*(int *)(iVar12 + 0x34) < 1) goto LAB_001e18b2;
              bVar3 = true;
              uVar17 = 0;
              local_5c = uVar13;
            }
          }
          else {
            iVar7 = *(int *)(local_30 + -0xc);
            uVar14 = iVar7 + 1;
            cVar1 = *(char *)(DAT_0023c218 + ((int)pwVar6 - (iVar12 + 0x40) >> 2));
            if ((*(uint *)(local_30 + -8) < uVar14) || (0 < *(int *)(local_30 + -4))) {
              FUN_001ebba8(&local_30,uVar14);
              iVar7 = *(int *)(local_30 + -0xc);
            }
            local_30[iVar7] = cVar1;
            uVar17 = uVar13 + 1;
            pcVar10 = local_30 + -0xc;
            bVar19 = pcVar10 != (char *)&DAT_00242a08;
            if (bVar19) {
              *(uint *)(local_30 + -0xc) = uVar14;
              pcVar10 = (char *)0x0;
              local_30[-0xffffffff00000004] = '\0';
              local_30[-0xffffffff00000003] = '\0';
              local_30[-0xffffffff00000002] = '\0';
              local_30[-0xffffffff00000001] = '\0';
            }
            if (bVar19) {
              local_30[uVar14] = (char)pcVar10;
            }
          }
          if (local_48 != (int *)0x0) {
            if ((uint)local_48[2] < (uint)local_48[3]) {
              local_48[2] = local_48[2] + 4;
            }
            else {
              (**(code **)(*local_48 + 0x28))();
            }
            local_44 = L'\xffffffff';
            if (local_48 != (int *)0x0) goto LAB_001e17f6;
          }
LAB_001e18a4:
          bVar19 = true;
          if (param_5 != (int *)0x0) break;
LAB_001e18ac:
          uVar13 = uVar17;
          if (bVar19 == true) goto LAB_001e18b2;
        }
      }
LAB_001e18b2:
      bVar19 = true;
LAB_001e18b4:
      uVar17 = uVar13;
      if (*(int *)(local_30 + -0xc) == 0) goto LAB_001e18be;
    }
LAB_001e17d4:
    local_78 = local_78 + 1;
    bVar20 = bVar19;
    if (3 < (int)local_78) {
      bVar20 = false;
    }
  } while (bVar20);
  bVar18 = bVar19;
  if (local_60 < 2) {
    bVar18 = false;
  }
LAB_001e1962:
  if (bVar18) {
    if (bVar2) {
      piVar5 = *(int **)(iVar12 + 0x2c);
    }
    else {
      piVar5 = *(int **)(iVar12 + 0x24);
    }
    for (uVar13 = 1; (iVar7 = FUN_001e0510(&local_48,&param_5), iVar7 == 0 && (uVar13 < local_60));
        uVar13 = uVar13 + 1) {
      iVar7 = FUN_001e04d8(&local_48);
      piVar5 = piVar5 + 1;
      if (*piVar5 != iVar7) goto LAB_001e18be;
      FUN_001dfac0(&local_48);
    }
    if (uVar13 == local_60) goto LAB_001e196c;
  }
  else if (bVar19) {
LAB_001e196c:
    if ((1 < *(uint *)(local_30 + -0xc)) && (iVar7 = FUN_001eb0ac(&local_30,0x30,0), iVar7 != 0)) {
      FUN_001eb688(&local_30,0);
    }
    if (bVar2) {
      if (-1 < *(int *)(local_30 + -4)) {
        FUN_001eb538(&local_30);
      }
      if (*local_30 != '0') {
        if (-1 < *(int *)(local_30 + -4)) {
          FUN_001eb538(&local_30);
        }
        FUN_001eb6fc(&local_30,0,0,1,0x2d);
        local_30[-0xffffffff00000004] = -1;
        local_30[-0xffffffff00000003] = -1;
        local_30[-0xffffffff00000002] = -1;
        local_30[-0xffffffff00000001] = -1;
      }
    }
    if (*(int *)(local_34 + -0xc) != 0) {
      uVar13 = uVar17;
      if (bVar3) {
        uVar13 = local_5c;
      }
      FUN_001ebf14(&local_34,uVar13 & 0xff);
      iVar7 = FUN_001ed734(*(undefined4 *)(iVar12 + 8),*(undefined4 *)(iVar12 + 0xc),&local_34);
      if (iVar7 == 0) {
        *param_8 = *param_8 | 4;
      }
    }
    if ((!bVar3) || (*(uint *)(iVar12 + 0x34) == uVar17)) {
      FUN_001eadc4(param_9,&local_30);
      goto LAB_001e18c8;
    }
  }
LAB_001e18be:
  *param_8 = *param_8 | 4;
LAB_001e18c8:
  iVar12 = FUN_001e0510(&local_48,&param_5);
  if (iVar12 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = (int)local_48;
  param_1[1] = local_44;
  FUN_001eb408(local_30 + -0xc,auStack_38);
  FUN_001eb408(local_34 + -0xc,auStack_38);
  return param_1;
}



/* 0x001d1e3c FUN_001e1e3c */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * FUN_001e1e3c(int *param_1,undefined4 param_2,int *param_3,wchar_t param_4,int *param_5,
                  int param_6,int param_7,uint *param_8,undefined4 param_9)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  wchar_t wVar4;
  int *piVar5;
  wchar_t *pwVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  int iVar10;
  int extraout_r1;
  undefined1 uVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  wchar_t wVar16;
  uint uVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  uint local_78;
  uint local_60;
  uint local_5c;
  int *local_48;
  wchar_t local_44;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  undefined1 *local_34;
  char *local_30;
  char local_2c [8];
  
  iVar13 = param_7 + 0x6c;
  local_48 = param_3;
  local_44 = param_4;
  piVar5 = (int *)FUN_001dd0c8(iVar13);
  iVar13 = FUN_001dfa18(auStack_3c,iVar13);
  if (*(int *)(iVar13 + 0x28) == 0) {
    bVar18 = false;
  }
  else {
    bVar18 = *(int *)(iVar13 + 0x30) != 0;
  }
  local_34 = &DAT_00242a14;
  if (*(char *)(iVar13 + 0x10) != '\0') {
    FUN_001ebba8(&local_34,0x20);
  }
  local_30 = &DAT_00242a14;
  FUN_001ebba8(&local_30,0x20);
  uVar12 = *(undefined4 *)(iVar13 + 0x3c);
  uVar17 = 0;
  local_78 = 0;
  bVar3 = false;
  local_5c = 0;
  local_2c[0] = (char)uVar12;
  local_2c[2] = (char)((uint)uVar12 >> 0x10);
  local_2c[3] = (char)((uint)uVar12 >> 0x18);
  local_60 = 0;
  bVar2 = false;
LAB_001e1ee6:
  do {
    switch(local_2c[local_78]) {
    case '\0':
switchD_001e1ef2_caseD_0:
      bVar20 = true;
      goto joined_r0x001e20d8;
    case '\x01':
      iVar7 = FUN_001e0510(&local_48,&param_5);
      if (iVar7 == 0) {
        uVar12 = FUN_001e04d8(&local_48);
        iVar7 = (**(code **)(*piVar5 + 8))(piVar5,8,uVar12);
        if (iVar7 != 0) {
          FUN_001dfac0(&local_48);
          goto switchD_001e1ef2_caseD_0;
        }
      }
      bVar20 = false;
joined_r0x001e20d8:
      if (local_78 != 3) {
        if (local_48 == (int *)0x0) goto LAB_001e2226;
LAB_001e1f32:
        if (local_44 == L'\xffffffff') {
          if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
            wVar16 = *(wchar_t *)local_48[2];
          }
          else {
            wVar16 = (**(code **)(*local_48 + 0x24))();
          }
          wVar4 = wVar16;
          if (wVar16 == L'\xffffffff') {
            local_48 = (int *)0x0;
            wVar4 = local_44;
          }
          local_44 = wVar4;
          uVar14 = (uint)(wVar16 == L'\xffffffff');
        }
        else {
          uVar14 = 0;
        }
LAB_001e1f3e:
        if (param_5 == (int *)0x0) goto LAB_001e2230;
        do {
          if (param_6 == -1) {
            if ((int *)param_5[2] < (int *)param_5[3]) {
              iVar7 = *(int *)param_5[2];
            }
            else {
              iVar7 = (**(code **)(*param_5 + 0x24))();
            }
            iVar10 = iVar7;
            if (iVar7 == -1) {
              param_5 = (int *)0x0;
              iVar10 = param_6;
            }
            param_6 = iVar10;
            uVar15 = (uint)(iVar7 == -1);
          }
          else {
            uVar15 = 0;
          }
          while( true ) {
            if (uVar15 == uVar14) goto LAB_001e1f58;
            if (local_48 == (int *)0x0) {
              wVar16 = L'\xffffffff';
            }
            else {
              wVar16 = local_44;
              if (local_44 == L'\xffffffff') {
                if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
                  wVar16 = *(wchar_t *)local_48[2];
                }
                else {
                  wVar16 = (**(code **)(*local_48 + 0x24))();
                }
                if (wVar16 == L'\xffffffff') {
                  local_48 = (int *)0x0;
                }
                else {
                  local_44 = wVar16;
                }
              }
            }
            uVar14 = (**(code **)(*piVar5 + 8))(piVar5,8,wVar16);
            if (uVar14 == 0) goto LAB_001e1f58;
            if (local_48 == (int *)0x0) goto LAB_001e1f3e;
            if ((uint)local_48[2] < (uint)local_48[3]) {
              local_48[2] = local_48[2] + 4;
            }
            else {
              (**(code **)(*local_48 + 0x28))();
            }
            local_44 = L'\xffffffff';
            if (local_48 != (int *)0x0) goto LAB_001e1f32;
LAB_001e2226:
            uVar14 = 1;
            if (param_5 != (int *)0x0) break;
LAB_001e2230:
            uVar15 = 1;
          }
        } while( true );
      }
      goto LAB_001e20dc;
    case '\x02':
      if (*(int *)(param_7 + 0xc) << 0x16 < 0) {
LAB_001e237e:
        iVar7 = *(int *)(iVar13 + 0x20);
      }
      else {
        uVar14 = 1 - local_78;
        if (1 < local_78) {
          uVar14 = 0;
        }
        if (1 < local_60) {
          uVar14 = uVar14 | 1;
        }
        if (uVar14 != 0) goto LAB_001e237e;
        if (local_78 != 1) {
          if (local_78 != 2) goto switchD_001e1ef2_default;
          if ((local_2c[3] == '\x04') || ((bVar18 && (local_2c[3] == '\x03')))) goto LAB_001e237e;
          local_78 = 3;
          goto LAB_001e1ee6;
        }
        if ((bVar18) || (local_2c[0] == '\x03')) goto LAB_001e237e;
        if (local_2c[2] != '\x01') {
          local_78 = 2;
          goto LAB_001e1ee6;
        }
        iVar7 = *(int *)(iVar13 + 0x20);
      }
      iVar10 = 0;
      if (local_48 == (int *)0x0) goto LAB_001e23ea;
LAB_001e238a:
      if (local_44 == L'\xffffffff') {
        if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
          wVar16 = *(wchar_t *)local_48[2];
        }
        else {
          wVar16 = (**(code **)(*local_48 + 0x24))();
        }
        bVar20 = wVar16 == L'\xffffffff';
        if (bVar20) {
          local_48 = (int *)0x0;
          wVar16 = local_44;
        }
        local_44 = wVar16;
      }
      else {
        bVar20 = false;
      }
      if (param_5 == (int *)0x0) goto LAB_001e23f2;
      while( true ) {
        if (param_6 == -1) {
          if ((int *)param_5[2] < (int *)param_5[3]) {
            iVar8 = *(int *)param_5[2];
          }
          else {
            iVar8 = (**(code **)(*param_5 + 0x24))();
          }
          bVar19 = iVar8 == -1;
          if (bVar19) {
            param_5 = (int *)0x0;
            iVar8 = param_6;
          }
          param_6 = iVar8;
        }
        else {
          bVar19 = false;
        }
        if (bVar20 == bVar19) break;
        while( true ) {
          if (iVar10 == iVar7) goto switchD_001e1ef2_default;
          iVar8 = FUN_001e04d8(&local_48);
          if (*(int *)(*(int *)(iVar13 + 0x1c) + iVar10 * 4) != iVar8) goto LAB_001e23be;
          if (local_48 != (int *)0x0) {
            if ((uint)local_48[2] < (uint)local_48[3]) {
              local_48[2] = local_48[2] + 4;
            }
            else {
              (**(code **)(*local_48 + 0x28))();
            }
            local_44 = L'\xffffffff';
          }
          iVar10 = iVar10 + 1;
          if (local_48 != (int *)0x0) goto LAB_001e238a;
LAB_001e23ea:
          bVar20 = true;
          if (param_5 != (int *)0x0) break;
LAB_001e23f2:
          if (bVar20 == true) goto LAB_001e23f8;
        }
      }
LAB_001e23f8:
      if (iVar10 != iVar7) {
LAB_001e23be:
        if ((iVar10 == 0) && (-1 < *(int *)(param_7 + 0xc) << 0x16)) goto switchD_001e1ef2_default;
        goto LAB_001e2042;
      }
    default:
switchD_001e1ef2_default:
      bVar20 = true;
      break;
    case '\x03':
      if (((*(int *)(iVar13 + 0x28) != 0) && (iVar7 = FUN_001e0510(&local_48,&param_5), iVar7 == 0))
         && (iVar7 = FUN_001e04d8(&local_48), **(int **)(iVar13 + 0x24) == iVar7)) {
        local_60 = *(uint *)(iVar13 + 0x28);
        FUN_001dfac0(&local_48);
        goto switchD_001e1ef2_default;
      }
      if (((*(int *)(iVar13 + 0x30) == 0) || (iVar7 = FUN_001e0510(&local_48,&param_5), iVar7 != 0))
         || (iVar7 = FUN_001e04d8(&local_48), **(int **)(iVar13 + 0x2c) != iVar7)) {
        bVar20 = (bool)(bVar18 ^ 1);
        if ((*(int *)(iVar13 + 0x28) != 0) && (*(int *)(iVar13 + 0x30) == 0)) {
          bVar2 = true;
          bVar20 = true;
        }
      }
      else {
        local_60 = *(uint *)(iVar13 + 0x30);
        FUN_001dfac0(&local_48);
        bVar2 = true;
        bVar20 = true;
      }
      break;
    case '\x04':
      if (local_48 == (int *)0x0) goto LAB_001e2028;
LAB_001e1f7a:
      if (local_44 == L'\xffffffff') {
        if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
          wVar16 = *(wchar_t *)local_48[2];
        }
        else {
          wVar16 = (**(code **)(*local_48 + 0x24))();
        }
        bVar20 = wVar16 == L'\xffffffff';
        if (bVar20) {
          local_48 = (int *)0x0;
          wVar16 = local_44;
        }
        local_44 = wVar16;
      }
      else {
        bVar20 = false;
      }
      if (param_5 == (int *)0x0) goto LAB_001e2030;
      while( true ) {
        if (param_6 == -1) {
          if ((int *)param_5[2] < (int *)param_5[3]) {
            iVar7 = *(int *)param_5[2];
          }
          else {
            iVar7 = (**(code **)(*param_5 + 0x24))();
          }
          bVar19 = iVar7 == -1;
          if (bVar19) {
            param_5 = (int *)0x0;
            iVar7 = param_6;
          }
          param_6 = iVar7;
        }
        else {
          bVar19 = false;
        }
        uVar14 = uVar17;
        if (bVar19 == bVar20) break;
        while( true ) {
          if (local_48 == (int *)0x0) {
            wVar16 = L'\xffffffff';
          }
          else {
            wVar16 = local_44;
            if (local_44 == L'\xffffffff') {
              if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
                wVar16 = *(wchar_t *)local_48[2];
              }
              else {
                wVar16 = (**(code **)(*local_48 + 0x24))();
              }
              if (wVar16 == L'\xffffffff') {
                local_48 = (int *)0x0;
              }
              else {
                local_44 = wVar16;
              }
            }
          }
          pwVar6 = wmemchr((wchar_t *)(iVar13 + 0x44),wVar16,10);
          if (pwVar6 == (wchar_t *)0x0) {
            if ((*(wchar_t *)(iVar13 + 0x14) != wVar16) || (bVar3)) {
              if ((*(char *)(iVar13 + 0x10) == '\0') ||
                 ((*(wchar_t *)(iVar13 + 0x18) != wVar16 || (bVar3)))) goto LAB_001e2036;
              if (uVar14 == 0) {
                bVar20 = false;
                goto LAB_001e2038;
              }
              iVar7 = *(int *)(local_34 + -0xc);
              uVar15 = iVar7 + 1;
              if ((*(uint *)(local_34 + -8) < uVar15) || (0 < *(int *)(local_34 + -4))) {
                FUN_001ebba8(&local_34,uVar15);
                iVar7 = *(int *)(local_34 + -0xc);
              }
              local_34[iVar7] = (char)uVar14;
              if (local_34 != &DAT_00242a14) {
                *(uint *)(local_34 + -0xc) = uVar15;
                uVar11 = 0;
                *(undefined4 *)(local_34 + -4) = 0;
              }
              else {
                uVar11 = 8;
              }
              uVar17 = 0;
              if (local_34 != &DAT_00242a14) {
                local_34[uVar15] = uVar11;
              }
            }
            else {
              if (*(int *)(iVar13 + 0x34) < 1) goto LAB_001e2036;
              bVar3 = true;
              uVar17 = 0;
              local_5c = uVar14;
            }
          }
          else {
            iVar7 = *(int *)(local_30 + -0xc);
            uVar15 = iVar7 + 1;
            cVar1 = *(char *)(DAT_0023c218 + ((int)pwVar6 - (iVar13 + 0x40) >> 2));
            if ((*(uint *)(local_30 + -8) < uVar15) ||
               (iVar10 = *(int *)(local_30 + -4), 0 < iVar10)) {
              FUN_001ebba8(&local_30,uVar15);
              iVar7 = *(int *)(local_30 + -0xc);
              iVar10 = extraout_r1;
            }
            cVar9 = (char)iVar10;
            local_30[iVar7] = cVar1;
            uVar17 = uVar14 + 1;
            if (local_30 != &DAT_00242a14) {
              *(uint *)(local_30 + -0xc) = uVar15;
              cVar9 = '\0';
              local_30[-0xffffffff00000004] = '\0';
              local_30[-0xffffffff00000003] = '\0';
              local_30[-0xffffffff00000002] = '\0';
              local_30[-0xffffffff00000001] = '\0';
            }
            if (local_30 != &DAT_00242a14) {
              local_30[uVar15] = cVar9;
            }
          }
          if (local_48 != (int *)0x0) {
            if ((uint)local_48[2] < (uint)local_48[3]) {
              local_48[2] = local_48[2] + 4;
            }
            else {
              (**(code **)(*local_48 + 0x28))();
            }
            local_44 = L'\xffffffff';
            if (local_48 != (int *)0x0) goto LAB_001e1f7a;
          }
LAB_001e2028:
          bVar20 = true;
          if (param_5 != (int *)0x0) break;
LAB_001e2030:
          uVar14 = uVar17;
          if (bVar20 == true) goto LAB_001e2036;
        }
      }
LAB_001e2036:
      bVar20 = true;
LAB_001e2038:
      uVar17 = uVar14;
      if (*(int *)(local_30 + -0xc) == 0) goto LAB_001e2042;
    }
LAB_001e1f58:
    local_78 = local_78 + 1;
    bVar19 = bVar20;
    if (3 < (int)local_78) {
      bVar19 = false;
    }
  } while (bVar19);
LAB_001e20dc:
  if (local_60 < 2) {
    bVar18 = false;
  }
  else {
    bVar18 = bVar20;
  }
  if (bVar18) {
    if (bVar2) {
      piVar5 = *(int **)(iVar13 + 0x2c);
    }
    else {
      piVar5 = *(int **)(iVar13 + 0x24);
    }
    for (uVar14 = 1; (iVar7 = FUN_001e0510(&local_48,&param_5), iVar7 == 0 && (uVar14 < local_60));
        uVar14 = uVar14 + 1) {
      iVar7 = FUN_001e04d8(&local_48);
      piVar5 = piVar5 + 1;
      if (*piVar5 != iVar7) goto LAB_001e2042;
      FUN_001dfac0(&local_48);
    }
    if (uVar14 == local_60) goto LAB_001e20f2;
  }
  else if (bVar20) {
LAB_001e20f2:
    if ((1 < *(uint *)(local_30 + -0xc)) && (iVar7 = FUN_001eb0ac(&local_30,0x30,0), iVar7 != 0)) {
      FUN_001eb688(&local_30,0);
    }
    if (bVar2) {
      if (-1 < *(int *)(local_30 + -4)) {
        FUN_001eb538(&local_30);
      }
      if (*local_30 != '0') {
        if (-1 < *(int *)(local_30 + -4)) {
          FUN_001eb538(&local_30);
        }
        FUN_001eb6fc(&local_30,0,0,1,0x2d);
        local_30[-0xffffffff00000004] = -1;
        local_30[-0xffffffff00000003] = -1;
        local_30[-0xffffffff00000002] = -1;
        local_30[-0xffffffff00000001] = -1;
      }
    }
    if (*(int *)(local_34 + -0xc) != 0) {
      uVar14 = uVar17;
      if (bVar3) {
        uVar14 = local_5c;
      }
      FUN_001ebf14(&local_34,uVar14 & 0xff);
      iVar7 = FUN_001ed734(*(undefined4 *)(iVar13 + 8),*(undefined4 *)(iVar13 + 0xc),&local_34);
      if (iVar7 == 0) {
        *param_8 = *param_8 | 4;
      }
    }
    if ((!bVar3) || (*(uint *)(iVar13 + 0x34) == uVar17)) {
      FUN_001eadc4(param_9,&local_30);
      goto LAB_001e204c;
    }
  }
LAB_001e2042:
  *param_8 = *param_8 | 4;
LAB_001e204c:
  iVar13 = FUN_001e0510(&local_48,&param_5);
  if (iVar13 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = (int)local_48;
  param_1[1] = local_44;
  if (local_30 + -0xc != (char *)&DAT_00242a08) {
    piVar5 = (int *)(local_30 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar5);
      iVar13 = *piVar5;
      bVar18 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar18);
    *piVar5 = iVar13 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar13 < 1) {
      operator_delete(local_30 + -0xc);
    }
  }
  FUN_001eb408(local_34 + -0xc,auStack_38);
  return param_1;
}



/* 0x001d25dc FUN_001e25dc */

undefined4 *
FUN_001e25dc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,char param_7,undefined4 param_8,
            _Ios_Iostate *param_9,longdouble *param_10)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  int *local_24 [2];
  
  local_28 = &DAT_00242a14;
  local_30 = param_3;
  uStack_2c = param_4;
  if (param_7 == '\0') {
    FUN_001e16b8(&local_38,param_2,param_3,param_4,param_5,param_6,param_8,param_9,&local_28);
  }
  else {
    FUN_001e1e3c();
  }
  pcVar2 = local_28;
  local_30 = local_38;
  uStack_2c = uStack_34;
  local_24[0] = (int *)FUN_001da6ec();
  std::__convert_to_v<long_double>(pcVar2,param_10,param_9,local_24);
  *param_1 = local_30;
  param_1[1] = uStack_2c;
  if (local_28 + -0xc != (char *)&DAT_00242a08) {
    piVar4 = (int *)(local_28 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(local_28 + -0xc);
    }
  }
  return param_1;
}



/* 0x001d26a4 FUN_001e26a4 */

undefined4 *
FUN_001e26a4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,char param_7,int param_8,undefined4 param_9,
            int *param_10)

{
  bool bVar1;
  undefined1 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined1 *local_2c [2];
  
  local_38 = param_3;
  uStack_34 = param_4;
  piVar3 = (int *)FUN_001dd0c8(param_8 + 0x6c);
  local_2c[0] = &DAT_00242a14;
  if (param_7 == '\0') {
    FUN_001e16b8(&local_40,param_2,local_38,uStack_34,param_5,param_6,param_8,param_9,local_2c);
  }
  else {
    FUN_001e1e3c(&local_40,param_2,local_38,uStack_34,param_5,param_6,param_8,param_9,local_2c);
  }
  iVar5 = *(int *)(local_2c[0] + -0xc);
  local_38 = local_40;
  uStack_34 = uStack_3c;
  if (iVar5 != 0) {
    FUN_001e9b0c(param_10,iVar5,0);
    puVar2 = local_2c[0];
    iVar4 = *param_10;
    puVar6 = local_2c[0] + iVar5;
    if (-1 < *(int *)(iVar4 + -4)) {
      FUN_001e9144(param_10);
      iVar4 = *param_10;
    }
    (**(code **)(*piVar3 + 0x2c))(piVar3,puVar2,puVar6,iVar4);
  }
  *param_1 = local_38;
  param_1[1] = uStack_34;
  if ((undefined4 *)(local_2c[0] + -0xc) != &DAT_00242a08) {
    piVar3 = (int *)(local_2c[0] + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar5 < 1) {
      operator_delete(local_2c[0] + -0xc);
    }
  }
  return param_1;
}



/* 0x001d27bc FUN_001e27bc */

undefined4 *
FUN_001e27bc(undefined4 *param_1,undefined4 param_2,int *param_3,int param_4,int *param_5,
            int param_6,int param_7,undefined4 *param_8,int *param_9)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  wchar_t *pwVar5;
  undefined4 uVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  int iVar10;
  undefined1 *puVar11;
  wchar_t __c;
  uint uVar12;
  wchar_t wVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  int *local_40;
  int local_3c;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 *local_2c [2];
  
  piVar2 = param_9;
  __c = L'\0';
  local_40 = param_3;
  local_3c = param_4;
  iVar3 = FUN_001dfb90(auStack_34,param_7 + 0x6c);
  iVar4 = FUN_001e0510(&local_40,&param_5);
  if (iVar4 == 0) {
    __c = FUN_001e04d8(&local_40);
    bVar19 = *(wchar_t *)(iVar3 + 0xc0) == __c;
    if ((!bVar19) && (*(wchar_t *)(iVar3 + 0xbc) != __c)) {
      cVar7 = *(char *)(iVar3 + 0x10);
LAB_001e2c8e:
      uVar15 = 0;
      bVar19 = false;
      do {
        bVar18 = false;
        if ((cVar7 != '\0') && (*(wchar_t *)(iVar3 + 0x28) == __c)) goto LAB_001e2c04;
        if ((*(wchar_t *)(iVar3 + 0x24) == __c) ||
           (wVar13 = *(wchar_t *)(iVar3 + 0xcc), wVar13 != __c)) goto LAB_001e27f8;
        if (!bVar19) {
          FUN_001ebf14(piVar2,0x30);
        }
        uVar15 = uVar15 + 1;
        if (local_40 == (int *)0x0) {
LAB_001e2d30:
          bVar19 = true;
        }
        else {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 4;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
            local_3c = -1;
            if (local_40 == (int *)0x0) goto LAB_001e2d30;
          }
          local_3c = -1;
          if ((int *)local_40[2] < (int *)local_40[3]) {
            iVar4 = *(int *)local_40[2];
          }
          else {
            iVar4 = (**(code **)(*local_40 + 0x24))();
          }
          if (iVar4 == -1) {
            bVar19 = true;
            local_40 = (int *)0x0;
          }
          else {
            bVar19 = false;
            local_3c = iVar4;
          }
        }
        bVar18 = true;
        if (param_5 != (int *)0x0) {
          if (param_6 == -1) {
            if ((int *)param_5[2] < (int *)param_5[3]) {
              iVar4 = *(int *)param_5[2];
            }
            else {
              iVar4 = (**(code **)(*param_5 + 0x24))();
            }
            bVar18 = iVar4 == -1;
            if (bVar18) {
              param_5 = (int *)0x0;
              iVar4 = param_6;
            }
            param_6 = iVar4;
          }
          else {
            bVar18 = false;
          }
        }
        if (bVar18 == bVar19) goto code_r0x001e2cfc;
        bVar19 = true;
        __c = FUN_001e04d8(&local_40);
        cVar7 = *(char *)(iVar3 + 0x10);
      } while( true );
    }
    cVar7 = *(char *)(iVar3 + 0x10);
    if ((cVar7 != '\0') && (*(wchar_t *)(iVar3 + 0x28) == __c)) {
      cVar7 = '\x01';
      goto LAB_001e2c8e;
    }
    if (*(wchar_t *)(iVar3 + 0x24) == __c) goto LAB_001e2c8e;
    if (bVar19) {
      uVar6 = 0x2b;
    }
    else {
      uVar6 = 0x2d;
    }
    FUN_001ebf14(piVar2,uVar6);
    uVar6 = FUN_001dfac0(&local_40);
    iVar4 = FUN_001e0510(uVar6,&param_5);
    if (iVar4 == 0) {
      __c = FUN_001e04d8(&local_40);
      cVar7 = *(char *)(iVar3 + 0x10);
      goto LAB_001e2c8e;
    }
  }
  cVar7 = *(char *)(iVar3 + 0x10);
  uVar15 = 0;
  bVar19 = false;
  bVar18 = true;
  goto LAB_001e27f8;
LAB_001e2d72:
  bVar18 = true;
  goto LAB_001e29f0;
code_r0x001e2cfc:
  bVar18 = true;
  cVar7 = *(char *)(iVar3 + 0x10);
  bVar19 = true;
  __c = wVar13;
LAB_001e27f8:
  local_2c[0] = &DAT_00242a14;
  if (cVar7 != '\0') {
LAB_001e2c04:
    local_2c[0] = &DAT_00242a14;
    FUN_001ebba8(local_2c,0x20);
  }
  cVar7 = *(char *)(iVar3 + 0x124);
  bVar1 = bVar18;
  if (cVar7 == '\0') {
    if (!bVar18) {
LAB_001e2824:
      uVar14 = __c + L'\xffffffd0';
      if (9 < uVar14) goto LAB_001e28d2;
      do {
        iVar10 = *piVar2;
        iVar4 = *(int *)(iVar10 + -0xc);
        uVar12 = iVar4 + 1;
        if ((*(uint *)(iVar10 + -8) < uVar12) || (0 < *(int *)(iVar10 + -4))) {
          FUN_001ebba8(piVar2,uVar12);
          iVar10 = *piVar2;
          iVar4 = *(int *)(iVar10 + -0xc);
        }
        *(char *)(iVar10 + iVar4) = (char)uVar14 + '0';
        puVar11 = (undefined1 *)*piVar2;
        if (puVar11 == &DAT_00242a14) {
          bVar19 = true;
        }
        else {
          *(uint *)(puVar11 + -0xc) = uVar12;
          *(undefined4 *)(puVar11 + -4) = 0;
          bVar19 = true;
          puVar11[uVar12] = 0;
        }
LAB_001e286e:
        if (local_40 == (int *)0x0) {
LAB_001e2a7e:
          bVar16 = true;
          if (param_5 == (int *)0x0) goto LAB_001e2a88;
LAB_001e28ae:
          if (param_6 == -1) {
            if ((int *)param_5[2] < (int *)param_5[3]) {
              iVar4 = *(int *)param_5[2];
            }
            else {
              iVar4 = (**(code **)(*param_5 + 0x24))();
            }
            bVar17 = iVar4 == -1;
            if (bVar17) {
              param_5 = (int *)0x0;
              iVar4 = param_6;
            }
            param_6 = iVar4;
          }
          else {
            bVar17 = false;
          }
        }
        else {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 4;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
            local_3c = -1;
            if (local_40 == (int *)0x0) goto LAB_001e2a7e;
          }
          local_3c = -1;
          if ((int *)local_40[2] < (int *)local_40[3]) {
            iVar4 = *(int *)local_40[2];
          }
          else {
            iVar4 = (**(code **)(*local_40 + 0x24))();
          }
          bVar16 = iVar4 == -1;
          if (bVar16) {
            local_40 = (int *)0x0;
            iVar4 = local_3c;
          }
          local_3c = iVar4;
          if (param_5 != (int *)0x0) goto LAB_001e28ae;
LAB_001e2a88:
          bVar17 = true;
        }
        if (bVar17 == bVar16) goto LAB_001e29f0;
        __c = FUN_001e04d8(&local_40);
        uVar14 = __c + L'\xffffffd0';
      } while (uVar14 < 10);
LAB_001e28d2:
      if ((*(wchar_t *)(iVar3 + 0x24) != __c) || (!(bool)((bVar1 ^ 1U) & (bVar18 ^ 1U)))) {
        if (((*(wchar_t *)(iVar3 + 0x104) != __c) && (*(wchar_t *)(iVar3 + 0x11c) != __c)) ||
           (!(bool)(bVar19 & (bVar18 ^ 1U)))) goto LAB_001e29f0;
        FUN_001ebf14(piVar2,0x65);
        if (local_40 != (int *)0x0) {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 4;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
          }
          local_3c = -1;
        }
        iVar4 = FUN_001e0510(&local_40,&param_5);
        if (iVar4 != 0) goto LAB_001e2d72;
        __c = FUN_001e04d8(&local_40);
        if (*(wchar_t *)(iVar3 + 0xc0) == __c) {
          uVar6 = 0x2b;
        }
        else {
          if (*(wchar_t *)(iVar3 + 0xbc) != __c) {
            bVar18 = true;
            bVar19 = true;
            goto LAB_001e2824;
          }
          uVar6 = 0x2d;
        }
        FUN_001ebf14(piVar2,uVar6);
        bVar18 = true;
        bVar19 = true;
      }
      else {
        FUN_001ebf14(piVar2,0x2e);
        bVar18 = false;
        bVar1 = true;
      }
      goto LAB_001e286e;
    }
  }
  else if (!bVar18) {
    cVar8 = *(char *)(iVar3 + 0x10);
LAB_001e2962:
    do {
      if (cVar8 == '\0') goto LAB_001e296c;
      while (__c != *(wchar_t *)(iVar3 + 0x28)) {
LAB_001e296c:
        if (__c == *(wchar_t *)(iVar3 + 0x24)) {
          if (!(bool)((bVar18 ^ 1U) & (bVar1 ^ 1U))) goto LAB_001e29f0;
          if (*(int *)(local_2c[0] + -0xc) != 0) {
            FUN_001ebf14(local_2c,uVar15 & 0xff);
          }
          FUN_001ebf14(piVar2,0x2e);
          bVar18 = false;
          bVar1 = true;
          goto LAB_001e29a8;
        }
        pwVar5 = wmemchr((wchar_t *)(iVar3 + 0xcc),__c,10);
        if (pwVar5 != (wchar_t *)0x0) {
          FUN_001ebf14(piVar2,((int)pwVar5 - (iVar3 + 0xcc) >> 2) + 0x30U & 0xff);
          uVar15 = uVar15 + 1;
          bVar19 = true;
          goto LAB_001e29a8;
        }
        if (((__c != *(wchar_t *)(iVar3 + 0x104)) && (__c != *(wchar_t *)(iVar3 + 0x11c))) ||
           (!(bool)(bVar19 & (bVar18 ^ 1U)))) goto LAB_001e29f0;
        if ((*(int *)(local_2c[0] + -0xc) != 0) && (!bVar1)) {
          FUN_001ebf14(local_2c,uVar15 & 0xff);
        }
        FUN_001ebf14(piVar2,0x65);
        uVar6 = FUN_001dfac0(&local_40);
        iVar4 = FUN_001e0510(uVar6,&param_5);
        if (iVar4 != 0) goto LAB_001e2d72;
        __c = FUN_001e04d8(&local_40);
        bVar19 = *(wchar_t *)(iVar3 + 0xc0) == __c;
        if ((!bVar19) && (*(wchar_t *)(iVar3 + 0xbc) != __c)) {
          bVar18 = true;
          cVar8 = *(char *)(iVar3 + 0x10);
          bVar19 = true;
          goto LAB_001e2962;
        }
        cVar8 = *(char *)(iVar3 + 0x10);
        if ((cVar8 == '\0') || (*(wchar_t *)(iVar3 + 0x28) != __c)) {
          if (*(wchar_t *)(iVar3 + 0x24) == __c) {
            bVar18 = true;
            bVar19 = true;
            goto LAB_001e2962;
          }
          if (bVar19) {
            uVar6 = 0x2b;
          }
          else {
            uVar6 = 0x2d;
          }
          FUN_001ebf14(piVar2,uVar6);
          bVar18 = true;
          bVar19 = true;
          goto LAB_001e29a8;
        }
        bVar18 = true;
        bVar19 = true;
      }
      if (!(bool)((bVar18 ^ 1U) & (bVar1 ^ 1U))) goto LAB_001e29f0;
      if (uVar15 == 0) {
        FUN_001eb440(piVar2,0,*(undefined4 *)(*piVar2 + -0xc),0);
        break;
      }
      FUN_001ebf14(local_2c,uVar15 & 0xff);
      bVar18 = false;
      bVar1 = false;
      uVar15 = 0;
LAB_001e29a8:
      cVar8 = cVar7;
      if (local_40 == (int *)0x0) {
LAB_001e2a50:
        if (param_5 == (int *)0x0) goto LAB_001e2a58;
LAB_001e29e2:
        if (param_6 == -1) {
          if ((int *)param_5[2] < (int *)param_5[3]) {
            iVar4 = *(int *)param_5[2];
          }
          else {
            iVar4 = (**(code **)(*param_5 + 0x24))();
          }
          if (iVar4 == -1) {
            param_5 = (int *)0x0;
            cVar9 = cVar7;
          }
          else {
            param_6 = iVar4;
            cVar9 = '\0';
          }
        }
        else {
          cVar9 = '\0';
        }
        if (cVar8 == cVar9) goto LAB_001e29f0;
      }
      else {
        if ((uint)local_40[2] < (uint)local_40[3]) {
          local_40[2] = local_40[2] + 4;
        }
        else {
          (**(code **)(*local_40 + 0x28))();
          local_3c = -1;
          if (local_40 == (int *)0x0) goto LAB_001e2a50;
        }
        local_3c = -1;
        if ((int *)local_40[2] < (int *)local_40[3]) {
          iVar4 = *(int *)local_40[2];
        }
        else {
          iVar4 = (**(code **)(*local_40 + 0x24))();
        }
        if (iVar4 == -1) {
          local_40 = (int *)0x0;
        }
        else {
          local_3c = iVar4;
          cVar8 = '\0';
        }
        if (param_5 != (int *)0x0) goto LAB_001e29e2;
LAB_001e2a58:
        if (cVar8 == cVar7) goto LAB_001e29f0;
      }
      __c = FUN_001e04d8(&local_40);
      cVar8 = *(char *)(iVar3 + 0x10);
    } while( true );
  }
  bVar18 = false;
  bVar1 = false;
LAB_001e29f0:
  puVar11 = local_2c[0];
  if (*(int *)(local_2c[0] + -0xc) != 0) {
    if ((bool)((bVar18 ^ 1U) & (bVar1 ^ 1U))) {
      FUN_001ebf14(local_2c,uVar15 & 0xff);
    }
    puVar11 = local_2c[0];
    iVar3 = FUN_001ed734(*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc),local_2c);
    if (iVar3 == 0) {
      *param_8 = 4;
    }
  }
  *param_1 = local_40;
  param_1[1] = local_3c;
  FUN_001eb408(puVar11 + -0xc,auStack_30);
  return param_1;
}



/* 0x001d2ddc FUN_001e2ddc */

undefined4 *
FUN_001e2ddc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int *param_5,int param_6,undefined4 param_7,_Ios_Iostate *param_8,float *param_9)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  int *local_40;
  int iStack_3c;
  int *local_38;
  int local_34;
  char *local_30;
  int *local_2c [2];
  
  local_30 = &DAT_00242a14;
  local_38 = (int *)param_3;
  local_34 = param_4;
  FUN_001ebba8(&local_30,0x20);
  FUN_001e27bc(&local_40,param_2,local_38,local_34,param_5,param_6,param_7,param_8,&local_30);
  pcVar1 = local_30;
  local_38 = local_40;
  local_34 = iStack_3c;
  local_2c[0] = (int *)FUN_001da6ec();
  std::__convert_to_v<float>(pcVar1,param_9,param_8,local_2c);
  if (local_38 == (int *)0x0) {
    uVar6 = 1;
  }
  else if (local_34 == -1) {
    if ((int *)local_38[2] < (int *)local_38[3]) {
      iVar3 = *(int *)local_38[2];
    }
    else {
      iVar3 = (**(code **)(*local_38 + 0x24))();
    }
    iVar2 = iVar3;
    if (iVar3 == -1) {
      local_38 = (int *)0x0;
      iVar2 = local_34;
    }
    local_34 = iVar2;
    uVar6 = (uint)(iVar3 == -1);
  }
  else {
    uVar6 = 0;
  }
  if (param_5 == (int *)0x0) {
    uVar5 = 1;
  }
  else if (param_6 == -1) {
    if ((int *)param_5[2] < (int *)param_5[3]) {
      iVar3 = *(int *)param_5[2];
    }
    else {
      iVar3 = (**(code **)(*param_5 + 0x24))();
    }
    uVar5 = (uint)(iVar3 == -1);
  }
  else {
    uVar5 = 0;
  }
  bVar7 = uVar6 == uVar5;
  if (bVar7) {
    uVar5 = *(uint *)param_8 | 2;
  }
  *param_1 = local_38;
  param_1[1] = local_34;
  if (bVar7) {
    *(uint *)param_8 = uVar5;
  }
  if (local_30 + -0xc != (char *)&DAT_00242a08) {
    piVar4 = (int *)(local_30 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar7 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar7);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(local_30 + -0xc);
    }
  }
  return param_1;
}



/* 0x001d2f30 FUN_001e2f30 */

undefined4 *
FUN_001e2f30(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int *param_5,int param_6,undefined4 param_7,_Ios_Iostate *param_8,double *param_9)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  int *local_40;
  int iStack_3c;
  int *local_38;
  int local_34;
  char *local_30;
  int *local_2c [2];
  
  local_30 = &DAT_00242a14;
  local_38 = (int *)param_3;
  local_34 = param_4;
  FUN_001ebba8(&local_30,0x20);
  FUN_001e27bc(&local_40,param_2,local_38,local_34,param_5,param_6,param_7,param_8,&local_30);
  pcVar1 = local_30;
  local_38 = local_40;
  local_34 = iStack_3c;
  local_2c[0] = (int *)FUN_001da6ec();
  std::__convert_to_v<double>(pcVar1,param_9,param_8,local_2c);
  if (local_38 == (int *)0x0) {
    uVar6 = 1;
  }
  else if (local_34 == -1) {
    if ((int *)local_38[2] < (int *)local_38[3]) {
      iVar3 = *(int *)local_38[2];
    }
    else {
      iVar3 = (**(code **)(*local_38 + 0x24))();
    }
    iVar2 = iVar3;
    if (iVar3 == -1) {
      local_38 = (int *)0x0;
      iVar2 = local_34;
    }
    local_34 = iVar2;
    uVar6 = (uint)(iVar3 == -1);
  }
  else {
    uVar6 = 0;
  }
  if (param_5 == (int *)0x0) {
    uVar5 = 1;
  }
  else if (param_6 == -1) {
    if ((int *)param_5[2] < (int *)param_5[3]) {
      iVar3 = *(int *)param_5[2];
    }
    else {
      iVar3 = (**(code **)(*param_5 + 0x24))();
    }
    uVar5 = (uint)(iVar3 == -1);
  }
  else {
    uVar5 = 0;
  }
  bVar7 = uVar6 == uVar5;
  if (bVar7) {
    uVar5 = *(uint *)param_8 | 2;
  }
  *param_1 = local_38;
  param_1[1] = local_34;
  if (bVar7) {
    *(uint *)param_8 = uVar5;
  }
  if (local_30 + -0xc != (char *)&DAT_00242a08) {
    piVar4 = (int *)(local_30 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar7 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar7);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(local_30 + -0xc);
    }
  }
  return param_1;
}



/* 0x001d3084 FUN_001e3084 */

undefined4 *
FUN_001e3084(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int *param_5,int param_6,undefined4 param_7,_Ios_Iostate *param_8,longdouble *param_9)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  int *local_40;
  int iStack_3c;
  int *local_38;
  int local_34;
  char *local_30;
  int *local_2c [2];
  
  local_30 = &DAT_00242a14;
  local_38 = (int *)param_3;
  local_34 = param_4;
  FUN_001ebba8(&local_30,0x20);
  FUN_001e27bc(&local_40,param_2,local_38,local_34,param_5,param_6,param_7,param_8,&local_30);
  pcVar1 = local_30;
  local_38 = local_40;
  local_34 = iStack_3c;
  local_2c[0] = (int *)FUN_001da6ec();
  std::__convert_to_v<long_double>(pcVar1,param_9,param_8,local_2c);
  if (local_38 == (int *)0x0) {
    uVar6 = 1;
  }
  else if (local_34 == -1) {
    if ((int *)local_38[2] < (int *)local_38[3]) {
      iVar3 = *(int *)local_38[2];
    }
    else {
      iVar3 = (**(code **)(*local_38 + 0x24))();
    }
    iVar2 = iVar3;
    if (iVar3 == -1) {
      local_38 = (int *)0x0;
      iVar2 = local_34;
    }
    local_34 = iVar2;
    uVar6 = (uint)(iVar3 == -1);
  }
  else {
    uVar6 = 0;
  }
  if (param_5 == (int *)0x0) {
    uVar5 = 1;
  }
  else if (param_6 == -1) {
    if ((int *)param_5[2] < (int *)param_5[3]) {
      iVar3 = *(int *)param_5[2];
    }
    else {
      iVar3 = (**(code **)(*param_5 + 0x24))();
    }
    uVar5 = (uint)(iVar3 == -1);
  }
  else {
    uVar5 = 0;
  }
  bVar7 = uVar6 == uVar5;
  if (bVar7) {
    uVar5 = *(uint *)param_8 | 2;
  }
  *param_1 = local_38;
  param_1[1] = local_34;
  if (bVar7) {
    *(uint *)param_8 = uVar5;
  }
  if (local_30 + -0xc != (char *)&DAT_00242a08) {
    piVar4 = (int *)(local_30 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar7 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar7);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(local_30 + -0xc);
    }
  }
  return param_1;
}



/* 0x001d31d8 FUN_001e31d8 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * FUN_001e31d8(int *param_1,undefined4 param_2,int *param_3,int param_4,int *param_5,int param_6
                  ,int param_7,uint *param_8,uint *param_9)

{
  char cVar1;
  int iVar2;
  int iVar3;
  wchar_t __c;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  wchar_t *pwVar7;
  bool bVar8;
  char cVar9;
  char cVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  uint local_58;
  int *local_40;
  int local_3c;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 *local_2c [2];
  
  iVar3 = param_7;
  local_40 = param_3;
  local_3c = param_4;
  iVar2 = FUN_001dfb90(auStack_34,param_7 + 0x6c);
  uVar13 = *(uint *)(iVar3 + 0xc) & 0x4a;
  if (uVar13 == 0x40) {
    local_58 = 8;
  }
  else if (uVar13 == 8) {
    local_58 = 0x10;
  }
  else {
    local_58 = 10;
  }
  iVar3 = FUN_001e0510(&local_40,&param_5);
  if (iVar3 == 0) {
    __c = FUN_001e04d8(&local_40);
    bVar19 = *(wchar_t *)(iVar2 + 0xbc) == __c;
    if ((!bVar19) && (*(wchar_t *)(iVar2 + 0xc0) != __c)) {
      cVar10 = *(char *)(iVar2 + 0x10);
LAB_001e3588:
      uVar16 = 0;
      bVar8 = false;
      do {
        uVar12 = 0;
        if (((cVar10 != '\0') && (*(wchar_t *)(iVar2 + 0x28) == __c)) ||
           (*(wchar_t *)(iVar2 + 0x24) == __c)) goto joined_r0x001e3610;
        if (*(wchar_t *)(iVar2 + 0xcc) == __c) {
          bVar8 = (bool)(bVar8 ^ 1);
          if (local_58 == 10) {
            bVar8 = true;
          }
          if (!bVar8) goto LAB_001e35c0;
          if (uVar13 == 0) {
            bVar8 = true;
            local_58 = 8;
            uVar16 = uVar13;
          }
          else if (local_58 == 8) {
            bVar8 = true;
            uVar16 = 0;
          }
          else {
            bVar8 = true;
            uVar16 = uVar16 + 1;
          }
        }
        else {
          if (!bVar8) goto joined_r0x001e3610;
LAB_001e35c0:
          if ((*(wchar_t *)(iVar2 + 0xc4) != __c) && (*(wchar_t *)(iVar2 + 200) != __c)) {
            bVar8 = true;
            goto joined_r0x001e3610;
          }
          if (uVar13 == 0) {
            local_58 = 0x10;
            bVar8 = false;
            uVar16 = uVar13;
          }
          else {
            if (local_58 != 0x10) {
              bVar8 = true;
              goto LAB_001e3272;
            }
            bVar8 = false;
            uVar16 = 0;
          }
        }
        if (local_40 != (int *)0x0) {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 4;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
          }
          local_3c = -1;
        }
        iVar3 = FUN_001e0510(&local_40,&param_5);
        if (iVar3 != 0) {
          uVar12 = 1;
          cVar10 = *(char *)(iVar2 + 0x10);
          goto joined_r0x001e3610;
        }
        __c = FUN_001e04d8(&local_40);
        if (!bVar8) goto LAB_001e36e8;
        cVar10 = *(char *)(iVar2 + 0x10);
      } while( true );
    }
    cVar10 = *(char *)(iVar2 + 0x10);
    if ((cVar10 != '\0') && (*(wchar_t *)(iVar2 + 0x28) == __c)) {
      cVar10 = '\x01';
      goto LAB_001e3588;
    }
    if (*(wchar_t *)(iVar2 + 0x24) == __c) goto LAB_001e3588;
    uVar4 = FUN_001dfac0(&local_40);
    iVar3 = FUN_001e0510(uVar4,&param_5);
    if (iVar3 == 0) {
      __c = FUN_001e04d8(&local_40);
      cVar10 = *(char *)(iVar2 + 0x10);
      goto LAB_001e3588;
    }
  }
  else {
    __c = L'\0';
    bVar19 = false;
  }
  cVar10 = *(char *)(iVar2 + 0x10);
  uVar12 = 1;
  uVar16 = 0;
  bVar8 = false;
joined_r0x001e3610:
  if (local_58 == 0x10) {
    uVar13 = 0x16;
  }
  else {
LAB_001e3272:
    uVar13 = local_58;
  }
  local_2c[0] = &DAT_00242a14;
  if (cVar10 != '\0') {
    FUN_001ebba8(local_2c,0x20);
  }
  if (bVar19) {
    iVar3 = -0x80000000;
  }
  else {
    iVar3 = 0x7fffffff;
  }
  uVar5 = __udivsi3(iVar3,local_58);
  cVar10 = *(char *)(iVar2 + 0x124);
  uVar14 = uVar12;
  uVar15 = uVar12;
  if (cVar10 == '\0') {
    if (uVar12 == 0) {
      do {
        if (uVar13 < 0xb) {
          if (((uint)__c < 0x30) || ((uint)(uVar13 + L'0') <= (uint)__c)) goto LAB_001e343a;
          uVar11 = __c + L'\xffffffd0';
        }
        else {
          uVar11 = __c + L'\xffffffd0';
          if (9 < uVar11) {
            if ((uint)(__c + L'\xffffff9f') < 6) {
              uVar11 = __c + L'\xffffffa9';
            }
            else {
              if (5 < (uint)(__c + L'\xffffffbf')) goto LAB_001e343a;
              uVar11 = __c + L'\xffffffc9';
            }
          }
        }
        if (uVar5 < uVar14) {
          uVar15 = 1;
        }
        else {
          uVar16 = uVar16 + 1;
          if (iVar3 - uVar11 < local_58 * uVar14) {
            uVar15 = 1;
          }
          uVar14 = local_58 * uVar14 + uVar11;
        }
        if (local_40 == (int *)0x0) {
LAB_001e33d6:
          bVar17 = true;
          if (param_5 != (int *)0x0) goto LAB_001e3338;
LAB_001e33de:
          if (bVar17 == true) goto LAB_001e3346;
        }
        else {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 4;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
            local_3c = -1;
            if (local_40 == (int *)0x0) goto LAB_001e33d6;
          }
          local_3c = -1;
          if ((int *)local_40[2] < (int *)local_40[3]) {
            iVar6 = *(int *)local_40[2];
          }
          else {
            iVar6 = (**(code **)(*local_40 + 0x24))();
          }
          bVar17 = iVar6 == -1;
          if (bVar17) {
            local_40 = (int *)0x0;
            iVar6 = local_3c;
          }
          local_3c = iVar6;
          if (param_5 == (int *)0x0) goto LAB_001e33de;
LAB_001e3338:
          if (param_6 == -1) {
            if ((int *)param_5[2] < (int *)param_5[3]) {
              iVar6 = *(int *)param_5[2];
            }
            else {
              iVar6 = (**(code **)(*param_5 + 0x24))();
            }
            bVar18 = iVar6 == -1;
            if (bVar18) {
              param_5 = (int *)0x0;
              iVar6 = param_6;
            }
            param_6 = iVar6;
          }
          else {
            bVar18 = false;
          }
          if (bVar18 == bVar17) goto LAB_001e3346;
        }
        __c = FUN_001e04d8(&local_40);
      } while( true );
    }
    bVar17 = false;
    uVar14 = 0;
    uVar15 = 0;
  }
  else {
    if (uVar12 == 0) {
      do {
        if ((*(char *)(iVar2 + 0x10) == '\0') || (__c != *(wchar_t *)(iVar2 + 0x28))) {
          if ((__c == *(wchar_t *)(iVar2 + 0x24)) ||
             (pwVar7 = wmemchr((wchar_t *)(iVar2 + 0xcc),__c,uVar13), pwVar7 == (wchar_t *)0x0))
          goto LAB_001e343a;
          iVar6 = (int)pwVar7 - (iVar2 + 0xcc) >> 2;
          if (0xf < iVar6) {
            iVar6 = iVar6 + -6;
          }
          if (uVar5 < uVar14) {
            uVar15 = 1;
          }
          else {
            uVar16 = uVar16 + 1;
            if ((uint)(iVar3 - iVar6) < local_58 * uVar14) {
              uVar15 = 1;
            }
            uVar14 = local_58 * uVar14 + iVar6;
          }
        }
        else {
          if (uVar16 == 0) {
            bVar17 = true;
            goto LAB_001e334a;
          }
          FUN_001ebf14(local_2c,uVar16 & 0xff);
          uVar16 = 0;
        }
        cVar1 = cVar10;
        if (local_40 != (int *)0x0) {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 4;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
            local_3c = -1;
            if (local_40 == (int *)0x0) goto joined_r0x001e353e;
          }
          local_3c = -1;
          if ((int *)local_40[2] < (int *)local_40[3]) {
            iVar6 = *(int *)local_40[2];
          }
          else {
            iVar6 = (**(code **)(*local_40 + 0x24))();
          }
          if (iVar6 == -1) {
            local_40 = (int *)0x0;
          }
          else {
            cVar1 = '\0';
            local_3c = iVar6;
          }
        }
joined_r0x001e353e:
        cVar9 = cVar10;
        if (param_5 != (int *)0x0) {
          if (param_6 == -1) {
            if ((int *)param_5[2] < (int *)param_5[3]) {
              iVar6 = *(int *)param_5[2];
            }
            else {
              iVar6 = (**(code **)(*param_5 + 0x24))();
            }
            if (iVar6 == -1) {
              param_5 = (int *)0x0;
            }
            else {
              param_6 = iVar6;
              cVar9 = '\0';
            }
          }
          else {
            cVar9 = '\0';
          }
        }
        if (cVar1 == cVar9) goto LAB_001e3346;
        __c = FUN_001e04d8(&local_40);
      } while( true );
    }
    uVar14 = 0;
    uVar15 = 0;
    bVar17 = false;
  }
LAB_001e334a:
  iVar3 = *(int *)(local_2c[0] + -0xc);
joined_r0x001e3352:
  if (iVar3 != 0) {
    FUN_001ebf14(local_2c,uVar16 & 0xff);
    iVar3 = FUN_001ed734(*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc),local_2c);
    if (iVar3 == 0) {
      *param_8 = 4;
    }
  }
  bVar8 = (bool)(bVar8 ^ 1);
  if (uVar16 != 0) {
    bVar8 = false;
  }
  if (((bVar8) && (*(int *)(local_2c[0] + -0xc) == 0)) || (bVar17)) {
    *param_9 = 0;
    *param_8 = 4;
  }
  else if (uVar15 == 0) {
    if (bVar19) {
      uVar14 = -uVar14;
    }
    *param_9 = uVar14;
  }
  else {
    if (bVar19) {
      *param_9 = 0x80000000;
    }
    else {
      *param_9 = 0x7fffffff;
    }
    *param_8 = 4;
  }
  if (uVar12 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = (int)local_40;
  param_1[1] = local_3c;
  FUN_001eb408(local_2c[0] + -0xc,auStack_30);
  return param_1;
LAB_001e36e8:
  cVar10 = *(char *)(iVar2 + 0x10);
  goto joined_r0x001e3610;
LAB_001e343a:
  bVar17 = false;
  iVar3 = *(int *)(local_2c[0] + -0xc);
  goto joined_r0x001e3352;
LAB_001e3346:
  bVar17 = false;
  uVar12 = 1;
  goto LAB_001e334a;
}



/* 0x001d3730 FUN_001e3730 */

undefined4
FUN_001e3730(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  FUN_001e31d8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}



/* 0x001d376c FUN_001e376c */

int * FUN_001e376c(int *param_1,undefined4 param_2,int *param_3,int param_4,int *param_5,int param_6
                  ,int param_7,uint *param_8,byte *param_9)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  int *local_40;
  int iStack_3c;
  int *local_38;
  int local_34;
  uint local_2c [2];
  
  local_38 = param_3;
  local_34 = param_4;
  if (*(int *)(param_7 + 0xc) << 0x1f < 0) {
    iVar1 = FUN_001dfb90(local_2c,param_7 + 0x6c);
    uVar3 = 0;
    bVar9 = true;
    bVar6 = *(int *)(iVar1 + 0x20) == 0;
    bVar7 = *(int *)(iVar1 + 0x18) == 0;
    bVar8 = true;
LAB_001e380c:
    bVar4 = bVar7 ^ 1U | bVar6 ^ 1U;
    if (bVar4 != 0) {
      do {
        bVar5 = bVar4;
        if (local_38 != (int *)0x0) {
          if (local_34 == -1) {
            if ((int *)local_38[2] < (int *)local_38[3]) {
              iVar2 = *(int *)local_38[2];
            }
            else {
              iVar2 = (**(code **)(*local_38 + 0x24))();
            }
            if (iVar2 == -1) {
              local_38 = (int *)0x0;
            }
            else {
              local_34 = iVar2;
              bVar5 = 0;
            }
          }
          else {
            bVar5 = 0;
          }
        }
        if (param_5 != (int *)0x0) {
          if (param_6 == -1) {
            if ((int *)param_5[2] < (int *)param_5[3]) {
              iVar2 = *(int *)param_5[2];
            }
            else {
              iVar2 = (**(code **)(*param_5 + 0x24))();
            }
            if (iVar2 == -1) {
              param_5 = (int *)0x0;
            }
            else {
              bVar4 = 0;
              param_6 = iVar2;
            }
          }
          else {
            bVar4 = 0;
          }
        }
        if (bVar4 == bVar5) {
          bVar6 = true;
          goto LAB_001e38d4;
        }
        iVar2 = -1;
        if ((local_38 != (int *)0x0) && (iVar2 = local_34, local_34 == -1)) {
          if ((int *)local_38[2] < (int *)local_38[3]) {
            iVar2 = *(int *)local_38[2];
          }
          else {
            iVar2 = (**(code **)(*local_38 + 0x24))();
          }
          if (iVar2 == -1) {
            local_38 = (int *)0x0;
          }
          else {
            local_34 = iVar2;
          }
        }
        if (bVar6 == false) {
          bVar8 = *(int *)(*(int *)(iVar1 + 0x1c) + uVar3 * 4) == iVar2;
        }
        if (((bVar8 ^ 1U) & bVar7) != 0) {
LAB_001e3996:
          bVar6 = false;
          goto LAB_001e38de;
        }
        if (bVar7 == false) {
          bVar9 = *(int *)(*(int *)(iVar1 + 0x14) + uVar3 * 4) == iVar2;
        }
        if ((bVar6 & (bVar9 ^ 1U)) != 0) {
          bVar9 = false;
          bVar6 = false;
          goto LAB_001e38d4;
        }
        if ((byte)((bVar9 ^ 1U) & (bVar8 ^ 1U)) != 0) {
          bVar9 = false;
          goto LAB_001e3996;
        }
        uVar3 = uVar3 + 1;
        if (local_38 != (int *)0x0) {
          if ((uint)local_38[2] < (uint)local_38[3]) {
            local_38[2] = local_38[2] + 4;
          }
          else {
            (**(code **)(*local_38 + 0x28))();
          }
          local_34 = -1;
        }
        bVar6 = true;
        if (bVar8 != false) {
          if (uVar3 < *(uint *)(iVar1 + 0x20)) {
            bVar6 = false;
          }
          else {
            bVar6 = true;
          }
        }
        bVar7 = true;
        if (bVar9 == false) goto LAB_001e380c;
        bVar7 = *(uint *)(iVar1 + 0x18) <= uVar3;
        bVar4 = !bVar7 | bVar6 ^ 1U;
        if (bVar4 == 0) break;
      } while( true );
    }
    bVar6 = false;
LAB_001e38d4:
    if (((bVar8 == false) || (uVar3 != *(uint *)(iVar1 + 0x20))) || (uVar3 == 0)) {
LAB_001e38de:
      if (((bVar9 == false) || (*(uint *)(iVar1 + 0x18) != uVar3)) || (uVar3 == 0)) {
        *param_9 = 0;
        *param_8 = 4;
        if (bVar6) {
          *param_8 = 6;
        }
      }
      else {
        if (bVar6) {
          uVar3 = 2;
        }
        else {
          uVar3 = 0;
        }
        *param_9 = 1;
        *param_8 = uVar3;
      }
    }
    else {
      *param_9 = 0;
      if ((bVar9 == false) || (*(uint *)(iVar1 + 0x18) != uVar3)) {
        if (bVar6) {
          uVar3 = 2;
        }
        else {
          uVar3 = 0;
        }
        *param_8 = uVar3;
      }
      else {
        *param_8 = 4;
      }
    }
  }
  else {
    local_2c[0] = 0xffffffff;
    FUN_001e31d8(&local_40,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_2c);
    local_38 = local_40;
    local_34 = iStack_3c;
    if (local_2c[0] < 2) {
      *param_9 = (byte)local_2c[0] & 1;
    }
    else {
      *param_9 = 1;
      *param_8 = 4;
      iVar1 = FUN_001e0510(&local_38,&param_5);
      if (iVar1 != 0) {
        *param_8 = *param_8 | 2;
      }
    }
  }
  *param_1 = (int)local_38;
  param_1[1] = local_34;
  return param_1;
}



/* 0x001d3a18 FUN_001e3a18 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * FUN_001e3a18(int *param_1,undefined4 param_2,int *param_3,int param_4,int *param_5,int param_6
                  ,int param_7,uint *param_8,short *param_9)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  wchar_t __c;
  undefined4 uVar5;
  wchar_t *pwVar6;
  short sVar7;
  bool bVar8;
  char cVar9;
  char cVar10;
  uint uVar11;
  bool bVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  uint uVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  uint local_54;
  int *local_40;
  int local_3c;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 *local_2c [2];
  
  iVar4 = param_7;
  local_40 = param_3;
  local_3c = param_4;
  iVar3 = FUN_001dfb90(auStack_34,param_7 + 0x6c);
  uVar13 = *(uint *)(iVar4 + 0xc) & 0x4a;
  if (uVar13 == 0x40) {
    local_54 = 8;
  }
  else if (uVar13 == 8) {
    local_54 = 0x10;
  }
  else {
    local_54 = 10;
  }
  iVar4 = FUN_001e0510(&local_40,&param_5);
  if (iVar4 == 0) {
    __c = FUN_001e04d8(&local_40);
    bVar19 = *(wchar_t *)(iVar3 + 0xbc) == __c;
    if ((!bVar19) && (*(wchar_t *)(iVar3 + 0xc0) != __c)) {
      cVar10 = *(char *)(iVar3 + 0x10);
LAB_001e3db8:
      uVar16 = 0;
      bVar8 = false;
      do {
        bVar12 = false;
        if (((cVar10 != '\0') && (*(wchar_t *)(iVar3 + 0x28) == __c)) ||
           (*(wchar_t *)(iVar3 + 0x24) == __c)) goto joined_r0x001e3e3e;
        if (*(wchar_t *)(iVar3 + 0xcc) == __c) {
          bVar8 = (bool)(bVar8 ^ 1);
          if (local_54 == 10) {
            bVar8 = true;
          }
          if (!bVar8) goto LAB_001e3dee;
          if (uVar13 == 0) {
            bVar8 = true;
            local_54 = 8;
            uVar16 = uVar13;
          }
          else if (local_54 == 8) {
            bVar8 = true;
            uVar16 = 0;
          }
          else {
            bVar8 = true;
            uVar16 = uVar16 + 1;
          }
        }
        else {
          if (!bVar8) goto joined_r0x001e3e3e;
LAB_001e3dee:
          if ((*(wchar_t *)(iVar3 + 0xc4) != __c) && (*(wchar_t *)(iVar3 + 200) != __c)) {
            bVar8 = true;
            goto joined_r0x001e3e3e;
          }
          if (uVar13 == 0) {
            local_54 = 0x10;
            bVar8 = false;
            uVar16 = uVar13;
          }
          else {
            if (local_54 != 0x10) {
              bVar8 = true;
              goto LAB_001e3ab2;
            }
            bVar8 = false;
            uVar16 = 0;
          }
        }
        if (local_40 != (int *)0x0) {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 4;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
          }
          local_3c = -1;
        }
        iVar4 = FUN_001e0510(&local_40,&param_5);
        if (iVar4 != 0) {
          bVar12 = true;
          cVar10 = *(char *)(iVar3 + 0x10);
          goto joined_r0x001e3e3e;
        }
        __c = FUN_001e04d8(&local_40);
        if (!bVar8) goto LAB_001e3f0c;
        cVar10 = *(char *)(iVar3 + 0x10);
      } while( true );
    }
    cVar10 = *(char *)(iVar3 + 0x10);
    if ((cVar10 != '\0') && (*(wchar_t *)(iVar3 + 0x28) == __c)) {
      cVar10 = '\x01';
      goto LAB_001e3db8;
    }
    if (*(wchar_t *)(iVar3 + 0x24) == __c) goto LAB_001e3db8;
    uVar5 = FUN_001dfac0(&local_40);
    iVar4 = FUN_001e0510(uVar5,&param_5);
    if (iVar4 == 0) {
      __c = FUN_001e04d8(&local_40);
      cVar10 = *(char *)(iVar3 + 0x10);
      goto LAB_001e3db8;
    }
  }
  else {
    __c = L'\0';
    bVar19 = false;
  }
  cVar10 = *(char *)(iVar3 + 0x10);
  bVar12 = true;
  uVar16 = 0;
  bVar8 = false;
joined_r0x001e3e3e:
  if (local_54 == 0x10) {
    uVar13 = 0x16;
  }
  else {
LAB_001e3ab2:
    uVar13 = local_54;
  }
  local_2c[0] = &DAT_00242a14;
  if (cVar10 != '\0') {
    FUN_001ebba8(local_2c,0x20);
  }
  uVar2 = __divsi3(0xffff,local_54);
  cVar10 = *(char *)(iVar3 + 0x124);
  bVar15 = bVar12;
  if (cVar10 == '\0') {
    if (!bVar12) {
      uVar14 = 0;
      do {
        sVar7 = (short)uVar14;
        if (uVar13 < 0xb) {
          if (((uint)__c < 0x30) || ((uint)(uVar13 + L'0') <= (uint)__c)) goto LAB_001e3c64;
          uVar11 = __c + L'\xffffffd0';
        }
        else {
          uVar11 = __c + L'\xffffffd0';
          if (9 < uVar11) {
            if ((uint)(__c + L'\xffffff9f') < 6) {
              uVar11 = __c + L'\xffffffa9';
            }
            else {
              if (5 < (uint)(__c + L'\xffffffbf')) goto LAB_001e3c64;
              uVar11 = __c + L'\xffffffc9';
            }
          }
        }
        if (uVar2 < uVar14) {
          bVar15 = true;
        }
        else {
          uVar16 = uVar16 + 1;
          uVar14 = local_54 * uVar14 & 0xffff;
          if ((int)(0xffff - uVar11) < (int)uVar14) {
            bVar15 = true;
          }
          uVar14 = uVar14 + uVar11 & 0xffff;
        }
        sVar7 = (short)uVar14;
        if (local_40 == (int *)0x0) {
LAB_001e3c00:
          bVar17 = true;
          if (param_5 != (int *)0x0) goto LAB_001e3b74;
LAB_001e3c08:
          if (bVar17 == true) goto LAB_001e3b82;
        }
        else {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 4;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
            local_3c = -1;
            if (local_40 == (int *)0x0) goto LAB_001e3c00;
          }
          local_3c = -1;
          if ((int *)local_40[2] < (int *)local_40[3]) {
            iVar4 = *(int *)local_40[2];
          }
          else {
            iVar4 = (**(code **)(*local_40 + 0x24))();
          }
          bVar17 = iVar4 == -1;
          if (bVar17) {
            local_40 = (int *)0x0;
            iVar4 = local_3c;
          }
          local_3c = iVar4;
          if (param_5 == (int *)0x0) goto LAB_001e3c08;
LAB_001e3b74:
          if (param_6 == -1) {
            if ((int *)param_5[2] < (int *)param_5[3]) {
              iVar4 = *(int *)param_5[2];
            }
            else {
              iVar4 = (**(code **)(*param_5 + 0x24))();
            }
            bVar18 = iVar4 == -1;
            if (bVar18) {
              param_5 = (int *)0x0;
              iVar4 = param_6;
            }
            param_6 = iVar4;
          }
          else {
            bVar18 = false;
          }
          if (bVar18 == bVar17) goto LAB_001e3b82;
        }
        __c = FUN_001e04d8(&local_40);
      } while( true );
    }
    bVar17 = false;
    sVar7 = 0;
    bVar15 = false;
  }
  else {
    if (!bVar12) {
      uVar14 = 0;
      do {
        sVar7 = (short)uVar14;
        if ((*(char *)(iVar3 + 0x10) == '\0') || (__c != *(wchar_t *)(iVar3 + 0x28))) {
          if ((__c == *(wchar_t *)(iVar3 + 0x24)) ||
             (pwVar6 = wmemchr((wchar_t *)(iVar3 + 0xcc),__c,uVar13), pwVar6 == (wchar_t *)0x0))
          goto LAB_001e3c64;
          iVar4 = (int)pwVar6 - (iVar3 + 0xcc) >> 2;
          if (0xf < iVar4) {
            iVar4 = iVar4 + -6;
          }
          if (uVar2 < uVar14) {
            bVar15 = true;
          }
          else {
            uVar16 = uVar16 + 1;
            uVar14 = local_54 * uVar14 & 0xffff;
            if (0xffff - iVar4 < (int)uVar14) {
              bVar15 = true;
            }
            uVar14 = uVar14 + iVar4 & 0xffff;
          }
        }
        else {
          if (uVar16 == 0) {
            bVar17 = true;
            goto LAB_001e3b86;
          }
          FUN_001ebf14(local_2c,uVar16 & 0xff);
          uVar16 = 0;
        }
        sVar7 = (short)uVar14;
        cVar1 = cVar10;
        if (local_40 != (int *)0x0) {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 4;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
            local_3c = -1;
            if (local_40 == (int *)0x0) goto joined_r0x001e3d6e;
          }
          local_3c = -1;
          if ((int *)local_40[2] < (int *)local_40[3]) {
            iVar4 = *(int *)local_40[2];
          }
          else {
            iVar4 = (**(code **)(*local_40 + 0x24))();
          }
          if (iVar4 == -1) {
            local_40 = (int *)0x0;
          }
          else {
            cVar1 = '\0';
            local_3c = iVar4;
          }
        }
joined_r0x001e3d6e:
        cVar9 = cVar10;
        if (param_5 != (int *)0x0) {
          if (param_6 == -1) {
            if ((int *)param_5[2] < (int *)param_5[3]) {
              iVar4 = *(int *)param_5[2];
            }
            else {
              iVar4 = (**(code **)(*param_5 + 0x24))();
            }
            if (iVar4 == -1) {
              param_5 = (int *)0x0;
            }
            else {
              param_6 = iVar4;
              cVar9 = '\0';
            }
          }
          else {
            cVar9 = '\0';
          }
        }
        if (cVar1 == cVar9) goto LAB_001e3b82;
        __c = FUN_001e04d8(&local_40);
      } while( true );
    }
    sVar7 = 0;
    bVar15 = false;
    bVar17 = false;
  }
LAB_001e3b86:
  iVar4 = *(int *)(local_2c[0] + -0xc);
joined_r0x001e3b8e:
  if (iVar4 != 0) {
    FUN_001ebf14(local_2c,uVar16 & 0xff);
    iVar4 = FUN_001ed734(*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc),local_2c);
    if (iVar4 == 0) {
      *param_8 = 4;
    }
  }
  bVar8 = (bool)(bVar8 ^ 1);
  if (uVar16 != 0) {
    bVar8 = false;
  }
  if (((bVar8) && (*(int *)(local_2c[0] + -0xc) == 0)) || (bVar17)) {
    sVar7 = 0;
  }
  else {
    if (!bVar15) {
      if (bVar19) {
        sVar7 = -sVar7;
      }
      *param_9 = sVar7;
      goto LAB_001e3bb6;
    }
    sVar7 = -1;
  }
  *param_9 = sVar7;
  *param_8 = 4;
LAB_001e3bb6:
  if (bVar12) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = (int)local_40;
  param_1[1] = local_3c;
  FUN_001eb408(local_2c[0] + -0xc,auStack_30);
  return param_1;
LAB_001e3f0c:
  cVar10 = *(char *)(iVar3 + 0x10);
  goto joined_r0x001e3e3e;
LAB_001e3c64:
  bVar17 = false;
  iVar4 = *(int *)(local_2c[0] + -0xc);
  goto joined_r0x001e3b8e;
LAB_001e3b82:
  bVar17 = false;
  bVar12 = true;
  goto LAB_001e3b86;
}



/* 0x001d3f54 FUN_001e3f54 */

undefined4
FUN_001e3f54(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  FUN_001e3a18(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}



/* 0x001d3f90 FUN_001e3f90 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * FUN_001e3f90(int *param_1,undefined4 param_2,int *param_3,int param_4,int *param_5,int param_6
                  ,int param_7,uint *param_8,uint *param_9)

{
  char cVar1;
  int iVar2;
  int iVar3;
  wchar_t __c;
  undefined4 uVar4;
  uint uVar5;
  wchar_t *pwVar6;
  bool bVar7;
  char cVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  uint local_54;
  int *local_40;
  int local_3c;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 *local_2c [2];
  
  iVar3 = param_7;
  local_40 = param_3;
  local_3c = param_4;
  iVar2 = FUN_001dfb90(auStack_34,param_7 + 0x6c);
  uVar12 = *(uint *)(iVar3 + 0xc) & 0x4a;
  if (uVar12 == 0x40) {
    local_54 = 8;
  }
  else if (uVar12 == 8) {
    local_54 = 0x10;
  }
  else {
    local_54 = 10;
  }
  iVar3 = FUN_001e0510(&local_40,&param_5);
  if (iVar3 == 0) {
    __c = FUN_001e04d8(&local_40);
    bVar18 = *(wchar_t *)(iVar2 + 0xbc) == __c;
    if ((!bVar18) && (*(wchar_t *)(iVar2 + 0xc0) != __c)) {
      cVar9 = *(char *)(iVar2 + 0x10);
LAB_001e431e:
      uVar15 = 0;
      bVar7 = false;
      do {
        uVar11 = 0;
        if (((cVar9 != '\0') && (*(wchar_t *)(iVar2 + 0x28) == __c)) ||
           (*(wchar_t *)(iVar2 + 0x24) == __c)) goto joined_r0x001e43a2;
        if (*(wchar_t *)(iVar2 + 0xcc) == __c) {
          bVar7 = (bool)(bVar7 ^ 1);
          if (local_54 == 10) {
            bVar7 = true;
          }
          if (!bVar7) goto LAB_001e4352;
          if (uVar12 == 0) {
            bVar7 = true;
            local_54 = 8;
            uVar15 = uVar12;
          }
          else if (local_54 == 8) {
            bVar7 = true;
            uVar15 = 0;
          }
          else {
            bVar7 = true;
            uVar15 = uVar15 + 1;
          }
        }
        else {
          if (!bVar7) goto joined_r0x001e43a2;
LAB_001e4352:
          if ((*(wchar_t *)(iVar2 + 0xc4) != __c) && (*(wchar_t *)(iVar2 + 200) != __c)) {
            bVar7 = true;
            goto joined_r0x001e43a2;
          }
          if (uVar12 == 0) {
            local_54 = 0x10;
            bVar7 = false;
            uVar15 = uVar12;
          }
          else {
            if (local_54 != 0x10) {
              bVar7 = true;
              goto LAB_001e402a;
            }
            bVar7 = false;
            uVar15 = 0;
          }
        }
        if (local_40 != (int *)0x0) {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 4;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
          }
          local_3c = -1;
        }
        iVar3 = FUN_001e0510(&local_40,&param_5);
        if (iVar3 != 0) {
          uVar11 = 1;
          cVar9 = *(char *)(iVar2 + 0x10);
          goto joined_r0x001e43a2;
        }
        __c = FUN_001e04d8(&local_40);
        if (!bVar7) goto LAB_001e446e;
        cVar9 = *(char *)(iVar2 + 0x10);
      } while( true );
    }
    cVar9 = *(char *)(iVar2 + 0x10);
    if ((cVar9 != '\0') && (*(wchar_t *)(iVar2 + 0x28) == __c)) {
      cVar9 = '\x01';
      goto LAB_001e431e;
    }
    if (*(wchar_t *)(iVar2 + 0x24) == __c) goto LAB_001e431e;
    uVar4 = FUN_001dfac0(&local_40);
    iVar3 = FUN_001e0510(uVar4,&param_5);
    if (iVar3 == 0) {
      __c = FUN_001e04d8(&local_40);
      cVar9 = *(char *)(iVar2 + 0x10);
      goto LAB_001e431e;
    }
  }
  else {
    __c = L'\0';
    bVar18 = false;
  }
  cVar9 = *(char *)(iVar2 + 0x10);
  uVar11 = 1;
  uVar15 = 0;
  bVar7 = false;
joined_r0x001e43a2:
  if (local_54 == 0x10) {
    uVar12 = 0x16;
  }
  else {
LAB_001e402a:
    uVar12 = local_54;
  }
  local_2c[0] = &DAT_00242a14;
  if (cVar9 != '\0') {
    FUN_001ebba8(local_2c,0x20);
  }
  uVar5 = __udivsi3(0xffffffff,local_54);
  cVar9 = *(char *)(iVar2 + 0x124);
  uVar13 = uVar11;
  uVar14 = uVar11;
  if (cVar9 == '\0') {
    if (uVar11 == 0) {
      do {
        if (uVar12 < 0xb) {
          if (((uint)__c < 0x30) || ((uint)(uVar12 + L'0') <= (uint)__c)) goto LAB_001e41d2;
          uVar10 = __c + L'\xffffffd0';
        }
        else {
          uVar10 = __c + L'\xffffffd0';
          if (9 < uVar10) {
            if ((uint)(__c + L'\xffffff9f') < 6) {
              uVar10 = __c + L'\xffffffa9';
            }
            else {
              if (5 < (uint)(__c + L'\xffffffbf')) goto LAB_001e41d2;
              uVar10 = __c + L'\xffffffc9';
            }
          }
        }
        if (uVar5 < uVar13) {
          uVar14 = 1;
        }
        else {
          uVar15 = uVar15 + 1;
          if (~uVar10 < local_54 * uVar13) {
            uVar14 = 1;
          }
          uVar13 = local_54 * uVar13 + uVar10;
        }
        if (local_40 == (int *)0x0) {
LAB_001e416e:
          bVar16 = true;
          if (param_5 != (int *)0x0) goto LAB_001e40e2;
LAB_001e4176:
          if (bVar16 == true) goto LAB_001e40f0;
        }
        else {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 4;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
            local_3c = -1;
            if (local_40 == (int *)0x0) goto LAB_001e416e;
          }
          local_3c = -1;
          if ((int *)local_40[2] < (int *)local_40[3]) {
            iVar3 = *(int *)local_40[2];
          }
          else {
            iVar3 = (**(code **)(*local_40 + 0x24))();
          }
          bVar16 = iVar3 == -1;
          if (bVar16) {
            local_40 = (int *)0x0;
            iVar3 = local_3c;
          }
          local_3c = iVar3;
          if (param_5 == (int *)0x0) goto LAB_001e4176;
LAB_001e40e2:
          if (param_6 == -1) {
            if ((int *)param_5[2] < (int *)param_5[3]) {
              iVar3 = *(int *)param_5[2];
            }
            else {
              iVar3 = (**(code **)(*param_5 + 0x24))();
            }
            bVar17 = iVar3 == -1;
            if (bVar17) {
              param_5 = (int *)0x0;
              iVar3 = param_6;
            }
            param_6 = iVar3;
          }
          else {
            bVar17 = false;
          }
          if (bVar17 == bVar16) goto LAB_001e40f0;
        }
        __c = FUN_001e04d8(&local_40);
      } while( true );
    }
    bVar16 = false;
    uVar13 = 0;
    uVar14 = 0;
  }
  else {
    if (uVar11 == 0) {
      do {
        if ((*(char *)(iVar2 + 0x10) == '\0') || (__c != *(wchar_t *)(iVar2 + 0x28))) {
          if ((__c == *(wchar_t *)(iVar2 + 0x24)) ||
             (pwVar6 = wmemchr((wchar_t *)(iVar2 + 0xcc),__c,uVar12), pwVar6 == (wchar_t *)0x0))
          goto LAB_001e41d2;
          uVar10 = (int)pwVar6 - (iVar2 + 0xcc) >> 2;
          if (0xf < (int)uVar10) {
            uVar10 = uVar10 - 6;
          }
          if (uVar5 < uVar13) {
            uVar14 = 1;
          }
          else {
            uVar15 = uVar15 + 1;
            if (~uVar10 < local_54 * uVar13) {
              uVar14 = 1;
            }
            uVar13 = local_54 * uVar13 + uVar10;
          }
        }
        else {
          if (uVar15 == 0) {
            bVar16 = true;
            goto LAB_001e40f4;
          }
          FUN_001ebf14(local_2c,uVar15 & 0xff);
          uVar15 = 0;
        }
        cVar1 = cVar9;
        if (local_40 != (int *)0x0) {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 4;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
            local_3c = -1;
            if (local_40 == (int *)0x0) goto joined_r0x001e42d4;
          }
          local_3c = -1;
          if ((int *)local_40[2] < (int *)local_40[3]) {
            iVar3 = *(int *)local_40[2];
          }
          else {
            iVar3 = (**(code **)(*local_40 + 0x24))();
          }
          if (iVar3 == -1) {
            local_40 = (int *)0x0;
          }
          else {
            cVar1 = '\0';
            local_3c = iVar3;
          }
        }
joined_r0x001e42d4:
        cVar8 = cVar9;
        if (param_5 != (int *)0x0) {
          if (param_6 == -1) {
            if ((int *)param_5[2] < (int *)param_5[3]) {
              iVar3 = *(int *)param_5[2];
            }
            else {
              iVar3 = (**(code **)(*param_5 + 0x24))();
            }
            if (iVar3 == -1) {
              param_5 = (int *)0x0;
            }
            else {
              param_6 = iVar3;
              cVar8 = '\0';
            }
          }
          else {
            cVar8 = '\0';
          }
        }
        if (cVar1 == cVar8) goto LAB_001e40f0;
        __c = FUN_001e04d8(&local_40);
      } while( true );
    }
    uVar13 = 0;
    uVar14 = 0;
    bVar16 = false;
  }
LAB_001e40f4:
  iVar3 = *(int *)(local_2c[0] + -0xc);
joined_r0x001e40fc:
  if (iVar3 != 0) {
    FUN_001ebf14(local_2c,uVar15 & 0xff);
    iVar3 = FUN_001ed734(*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc),local_2c);
    if (iVar3 == 0) {
      *param_8 = 4;
    }
  }
  bVar7 = (bool)(bVar7 ^ 1);
  if (uVar15 != 0) {
    bVar7 = false;
  }
  if (((bVar7) && (*(int *)(local_2c[0] + -0xc) == 0)) || (bVar16)) {
    uVar12 = 0;
  }
  else {
    if (uVar14 == 0) {
      if (bVar18) {
        uVar13 = -uVar13;
      }
      *param_9 = uVar13;
      goto LAB_001e4124;
    }
    uVar12 = 0xffffffff;
  }
  *param_9 = uVar12;
  *param_8 = 4;
LAB_001e4124:
  if (uVar11 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = (int)local_40;
  param_1[1] = local_3c;
  FUN_001eb408(local_2c[0] + -0xc,auStack_30);
  return param_1;
LAB_001e446e:
  cVar9 = *(char *)(iVar2 + 0x10);
  goto joined_r0x001e43a2;
LAB_001e41d2:
  bVar16 = false;
  iVar3 = *(int *)(local_2c[0] + -0xc);
  goto joined_r0x001e40fc;
LAB_001e40f0:
  bVar16 = false;
  uVar11 = 1;
  goto LAB_001e40f4;
}



/* 0x001d44b8 FUN_001e44b8 */

undefined4
FUN_001e44b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  FUN_001e3f90(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}



/* 0x001d44f4 FUN_001e44f4 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * FUN_001e44f4(int *param_1,undefined4 param_2,int *param_3,int param_4,int *param_5,int param_6
                  ,int param_7,uint *param_8,uint *param_9)

{
  char cVar1;
  int iVar2;
  int iVar3;
  wchar_t __c;
  undefined4 uVar4;
  uint uVar5;
  wchar_t *pwVar6;
  bool bVar7;
  char cVar8;
  char cVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  uint local_58;
  int *local_40;
  int local_3c;
  undefined1 auStack_34 [8];
  undefined1 *local_2c [2];
  
  iVar3 = param_7;
  local_40 = param_3;
  local_3c = param_4;
  iVar2 = FUN_001dfb90(auStack_34,param_7 + 0x6c);
  uVar13 = *(uint *)(iVar3 + 0xc) & 0x4a;
  if (uVar13 == 0x40) {
    local_58 = 8;
  }
  else if (uVar13 == 8) {
    local_58 = 0x10;
  }
  else {
    local_58 = 10;
  }
  iVar3 = FUN_001e0510(&local_40,&param_5);
  if (iVar3 == 0) {
    __c = FUN_001e04d8(&local_40);
    bVar19 = *(wchar_t *)(iVar2 + 0xbc) == __c;
    if ((!bVar19) && (*(wchar_t *)(iVar2 + 0xc0) != __c)) {
      cVar9 = *(char *)(iVar2 + 0x10);
LAB_001e4888:
      uVar16 = 0;
      bVar7 = false;
      do {
        uVar12 = 0;
        if (((cVar9 != '\0') && (*(wchar_t *)(iVar2 + 0x28) == __c)) ||
           (*(wchar_t *)(iVar2 + 0x24) == __c)) goto joined_r0x001e490c;
        if (*(wchar_t *)(iVar2 + 0xcc) == __c) {
          bVar7 = (bool)(bVar7 ^ 1);
          if (local_58 == 10) {
            bVar7 = true;
          }
          if (!bVar7) goto LAB_001e48bc;
          if (uVar13 == 0) {
            bVar7 = true;
            local_58 = 8;
            uVar16 = uVar13;
          }
          else if (local_58 == 8) {
            bVar7 = true;
            uVar16 = 0;
          }
          else {
            bVar7 = true;
            uVar16 = uVar16 + 1;
          }
        }
        else {
          if (!bVar7) goto joined_r0x001e490c;
LAB_001e48bc:
          if ((*(wchar_t *)(iVar2 + 0xc4) != __c) && (*(wchar_t *)(iVar2 + 200) != __c)) {
            bVar7 = true;
            goto joined_r0x001e490c;
          }
          if (uVar13 == 0) {
            local_58 = 0x10;
            bVar7 = false;
            uVar16 = uVar13;
          }
          else {
            if (local_58 != 0x10) {
              bVar7 = true;
              goto LAB_001e458e;
            }
            bVar7 = false;
            uVar16 = 0;
          }
        }
        if (local_40 != (int *)0x0) {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 4;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
          }
          local_3c = -1;
        }
        iVar3 = FUN_001e0510(&local_40,&param_5);
        if (iVar3 != 0) {
          uVar12 = 1;
          cVar9 = *(char *)(iVar2 + 0x10);
          goto joined_r0x001e490c;
        }
        __c = FUN_001e04d8(&local_40);
        if (!bVar7) goto LAB_001e49d8;
        cVar9 = *(char *)(iVar2 + 0x10);
      } while( true );
    }
    cVar9 = *(char *)(iVar2 + 0x10);
    if ((cVar9 != '\0') && (*(wchar_t *)(iVar2 + 0x28) == __c)) {
      cVar9 = '\x01';
      goto LAB_001e4888;
    }
    if (*(wchar_t *)(iVar2 + 0x24) == __c) goto LAB_001e4888;
    uVar4 = FUN_001dfac0(&local_40);
    iVar3 = FUN_001e0510(uVar4,&param_5);
    if (iVar3 == 0) {
      __c = FUN_001e04d8(&local_40);
      cVar9 = *(char *)(iVar2 + 0x10);
      goto LAB_001e4888;
    }
  }
  else {
    __c = L'\0';
    bVar19 = false;
  }
  cVar9 = *(char *)(iVar2 + 0x10);
  uVar12 = 1;
  uVar16 = 0;
  bVar7 = false;
joined_r0x001e490c:
  if (local_58 == 0x10) {
    uVar13 = 0x16;
  }
  else {
LAB_001e458e:
    uVar13 = local_58;
  }
  local_2c[0] = &DAT_00242a14;
  if (cVar9 != '\0') {
    FUN_001ebba8(local_2c,0x20);
  }
  uVar5 = __udivsi3(0xffffffff,local_58);
  cVar9 = *(char *)(iVar2 + 0x124);
  uVar14 = uVar12;
  uVar15 = uVar12;
  if (cVar9 == '\0') {
    if (uVar12 == 0) {
      do {
        if (uVar13 < 0xb) {
          if (((uint)__c < 0x30) || ((uint)(uVar13 + L'0') <= (uint)__c)) goto LAB_001e473c;
          uVar11 = __c + L'\xffffffd0';
        }
        else {
          uVar11 = __c + L'\xffffffd0';
          if (9 < uVar11) {
            if ((uint)(__c + L'\xffffff9f') < 6) {
              uVar11 = __c + L'\xffffffa9';
            }
            else {
              if (5 < (uint)(__c + L'\xffffffbf')) goto LAB_001e473c;
              uVar11 = __c + L'\xffffffc9';
            }
          }
        }
        if (uVar5 < uVar14) {
          uVar15 = 1;
        }
        else {
          uVar16 = uVar16 + 1;
          if (~uVar11 < local_58 * uVar14) {
            uVar15 = 1;
          }
          uVar14 = local_58 * uVar14 + uVar11;
        }
        if (local_40 == (int *)0x0) {
LAB_001e46d8:
          bVar17 = true;
          if (param_5 != (int *)0x0) goto LAB_001e464a;
LAB_001e46e0:
          if (bVar17 == true) goto LAB_001e4658;
        }
        else {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 4;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
            local_3c = -1;
            if (local_40 == (int *)0x0) goto LAB_001e46d8;
          }
          local_3c = -1;
          if ((int *)local_40[2] < (int *)local_40[3]) {
            iVar3 = *(int *)local_40[2];
          }
          else {
            iVar3 = (**(code **)(*local_40 + 0x24))();
          }
          bVar17 = iVar3 == -1;
          if (bVar17) {
            local_40 = (int *)0x0;
            iVar3 = local_3c;
          }
          local_3c = iVar3;
          if (param_5 == (int *)0x0) goto LAB_001e46e0;
LAB_001e464a:
          if (param_6 == -1) {
            if ((int *)param_5[2] < (int *)param_5[3]) {
              iVar3 = *(int *)param_5[2];
            }
            else {
              iVar3 = (**(code **)(*param_5 + 0x24))();
            }
            bVar18 = iVar3 == -1;
            if (bVar18) {
              param_5 = (int *)0x0;
              iVar3 = param_6;
            }
            param_6 = iVar3;
          }
          else {
            bVar18 = false;
          }
          if (bVar17 == bVar18) goto LAB_001e4658;
        }
        __c = FUN_001e04d8(&local_40);
      } while( true );
    }
    bVar17 = false;
    uVar14 = 0;
    uVar15 = 0;
  }
  else {
    if (uVar12 == 0) {
      do {
        if ((*(char *)(iVar2 + 0x10) == '\0') || (__c != *(wchar_t *)(iVar2 + 0x28))) {
          if ((__c == *(wchar_t *)(iVar2 + 0x24)) ||
             (pwVar6 = wmemchr((wchar_t *)(iVar2 + 0xcc),__c,uVar13), pwVar6 == (wchar_t *)0x0))
          goto LAB_001e473c;
          uVar11 = (int)pwVar6 - (iVar2 + 0xcc) >> 2;
          if (0xf < (int)uVar11) {
            uVar11 = uVar11 - 6;
          }
          if (uVar5 < uVar14) {
            uVar15 = 1;
          }
          else {
            uVar16 = uVar16 + 1;
            if (~uVar11 < local_58 * uVar14) {
              uVar15 = 1;
            }
            uVar14 = local_58 * uVar14 + uVar11;
          }
        }
        else {
          if (uVar16 == 0) {
            bVar17 = true;
            goto LAB_001e465c;
          }
          FUN_001ebf14(local_2c,uVar16 & 0xff);
          uVar16 = 0;
        }
        cVar1 = cVar9;
        if (local_40 != (int *)0x0) {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 4;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
            local_3c = -1;
            if (local_40 == (int *)0x0) goto joined_r0x001e483e;
          }
          local_3c = -1;
          if ((int *)local_40[2] < (int *)local_40[3]) {
            iVar3 = *(int *)local_40[2];
          }
          else {
            iVar3 = (**(code **)(*local_40 + 0x24))();
          }
          if (iVar3 == -1) {
            local_40 = (int *)0x0;
          }
          else {
            cVar1 = '\0';
            local_3c = iVar3;
          }
        }
joined_r0x001e483e:
        cVar8 = cVar9;
        if (param_5 != (int *)0x0) {
          if (param_6 == -1) {
            if ((int *)param_5[2] < (int *)param_5[3]) {
              iVar3 = *(int *)param_5[2];
            }
            else {
              iVar3 = (**(code **)(*param_5 + 0x24))();
            }
            if (iVar3 == -1) {
              param_5 = (int *)0x0;
            }
            else {
              param_6 = iVar3;
              cVar8 = '\0';
            }
          }
          else {
            cVar8 = '\0';
          }
        }
        if (cVar1 == cVar8) goto LAB_001e4658;
        __c = FUN_001e04d8(&local_40);
      } while( true );
    }
    uVar14 = 0;
    uVar15 = 0;
    bVar17 = false;
  }
LAB_001e465c:
  iVar3 = *(int *)(local_2c[0] + -0xc);
joined_r0x001e4664:
  if (iVar3 != 0) {
    FUN_001ebf14(local_2c,uVar16 & 0xff);
    iVar3 = FUN_001ed734(*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc),local_2c);
    if (iVar3 == 0) {
      *param_8 = 4;
    }
  }
  bVar7 = (bool)(bVar7 ^ 1);
  if (uVar16 != 0) {
    bVar7 = false;
  }
  if (((bVar7) && (*(int *)(local_2c[0] + -0xc) == 0)) || (bVar17)) {
    uVar13 = 0;
  }
  else {
    if (uVar15 == 0) {
      if (bVar19) {
        uVar14 = -uVar14;
      }
      *param_9 = uVar14;
      goto LAB_001e468c;
    }
    uVar13 = 0xffffffff;
  }
  *param_9 = uVar13;
  *param_8 = 4;
LAB_001e468c:
  if (uVar12 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = (int)local_40;
  param_1[1] = local_3c;
  if ((undefined4 *)(local_2c[0] + -0xc) != &DAT_00242a08) {
    piVar10 = (int *)(local_2c[0] + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar10);
      iVar3 = *piVar10;
      bVar19 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar19);
    *piVar10 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(local_2c[0] + -0xc);
    }
  }
  return param_1;
LAB_001e49d8:
  cVar9 = *(char *)(iVar2 + 0x10);
  goto joined_r0x001e490c;
LAB_001e473c:
  bVar17 = false;
  iVar3 = *(int *)(local_2c[0] + -0xc);
  goto joined_r0x001e4664;
LAB_001e4658:
  bVar17 = false;
  uVar12 = 1;
  goto LAB_001e465c;
}



/* 0x001d4a48 FUN_001e4a48 */

undefined4
FUN_001e4a48(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  FUN_001e44f4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}



/* 0x001d4a84 FUN_001e4a84 */

undefined4 *
FUN_001e4a84(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8,undefined4 *param_9
            )

{
  uint uVar1;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_24 [2];
  
  uVar1 = *(uint *)(param_7 + 0xc);
  *(uint *)(param_7 + 0xc) = uVar1 & 0xffffffb5 | 8;
  local_30 = param_3;
  uStack_2c = param_4;
  FUN_001e44f4(&local_38,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_24);
  *(uint *)(param_7 + 0xc) = uVar1;
  *param_1 = local_38;
  param_1[1] = uStack_34;
  *param_9 = local_24[0];
  return param_1;
}



/* 0x001d4ae8 FUN_001e4ae8 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * FUN_001e4ae8(int *param_1,undefined4 param_2,int *param_3,int param_4,int *param_5,int param_6
                  ,int param_7,uint *param_8,uint *param_9)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  wchar_t __c;
  undefined4 uVar5;
  wchar_t *pwVar6;
  uint uVar7;
  uint uVar8;
  char cVar9;
  bool bVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  char cVar16;
  uint uVar17;
  int *piVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  undefined8 uVar22;
  uint local_74;
  uint local_70;
  uint local_60;
  int iStack_5c;
  int *local_40;
  int local_3c;
  undefined1 auStack_34 [8];
  undefined1 *local_2c [2];
  
  iVar4 = param_7;
  local_40 = param_3;
  local_3c = param_4;
  iVar3 = FUN_001dfb90(auStack_34,param_7 + 0x6c);
  uVar12 = *(uint *)(iVar4 + 0xc) & 0x4a;
  if (uVar12 == 0x40) {
    uVar13 = 8;
  }
  else if (uVar12 == 8) {
    uVar13 = 0x10;
  }
  else {
    uVar13 = 10;
  }
  iVar4 = FUN_001e0510(&local_40,&param_5);
  if (iVar4 == 0) {
    __c = FUN_001e04d8(&local_40);
    bVar20 = *(wchar_t *)(iVar3 + 0xbc) == __c;
    if ((!bVar20) && (*(wchar_t *)(iVar3 + 0xc0) != __c)) {
      cVar11 = *(char *)(iVar3 + 0x10);
LAB_001e4f2e:
      local_70 = 0;
      bVar10 = false;
      do {
        bVar1 = false;
        if (((cVar11 != '\0') && (*(wchar_t *)(iVar3 + 0x28) == __c)) ||
           (*(wchar_t *)(iVar3 + 0x24) == __c)) goto joined_r0x001e4fac;
        if (*(wchar_t *)(iVar3 + 0xcc) == __c) {
          bVar10 = (bool)(bVar10 ^ 1);
          if (uVar13 == 10) {
            bVar10 = true;
          }
          if (!bVar10) goto LAB_001e4f5c;
          if (uVar12 == 0) {
            bVar10 = true;
            uVar13 = 8;
            local_70 = uVar12;
          }
          else if (uVar13 == 8) {
            bVar10 = true;
            local_70 = 0;
          }
          else {
            bVar10 = true;
            local_70 = local_70 + 1;
          }
        }
        else {
          if (!bVar10) goto joined_r0x001e4fac;
LAB_001e4f5c:
          if ((*(wchar_t *)(iVar3 + 0xc4) != __c) && (*(wchar_t *)(iVar3 + 200) != __c)) {
            bVar10 = true;
            goto joined_r0x001e4fac;
          }
          if (uVar12 == 0) {
            uVar13 = 0x10;
            bVar10 = false;
            local_70 = uVar12;
          }
          else {
            if (uVar13 != 0x10) {
              bVar10 = true;
              goto LAB_001e4b78;
            }
            bVar10 = false;
            local_70 = 0;
          }
        }
        if (local_40 != (int *)0x0) {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 4;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
          }
          local_3c = -1;
        }
        iVar4 = FUN_001e0510(&local_40,&param_5);
        if (iVar4 != 0) {
          bVar1 = true;
          cVar11 = *(char *)(iVar3 + 0x10);
          goto joined_r0x001e4fac;
        }
        __c = FUN_001e04d8(&local_40);
        if (!bVar10) goto LAB_001e5090;
        cVar11 = *(char *)(iVar3 + 0x10);
      } while( true );
    }
    cVar11 = *(char *)(iVar3 + 0x10);
    if ((cVar11 != '\0') && (*(wchar_t *)(iVar3 + 0x28) == __c)) {
      cVar11 = '\x01';
      goto LAB_001e4f2e;
    }
    if (*(wchar_t *)(iVar3 + 0x24) == __c) goto LAB_001e4f2e;
    uVar5 = FUN_001dfac0(&local_40);
    iVar4 = FUN_001e0510(uVar5,&param_5);
    if (iVar4 == 0) {
      __c = FUN_001e04d8(&local_40);
      cVar11 = *(char *)(iVar3 + 0x10);
      goto LAB_001e4f2e;
    }
  }
  else {
    __c = L'\0';
    bVar20 = false;
  }
  cVar11 = *(char *)(iVar3 + 0x10);
  bVar1 = true;
  local_70 = 0;
  bVar10 = false;
joined_r0x001e4fac:
  if (uVar13 == 0x10) {
    local_74 = 0x16;
  }
  else {
LAB_001e4b78:
    local_74 = uVar13;
  }
  local_2c[0] = &DAT_00242a14;
  if (cVar11 != '\0') {
    FUN_001ebba8(local_2c,0x20);
  }
  if (bVar20) {
    local_60 = 0;
    iStack_5c = -0x80000000;
  }
  else {
    local_60 = 0xffffffff;
    iStack_5c = 0x7fffffff;
  }
  uVar22 = __aeabi_uldivmod(local_60,iStack_5c,uVar13,0);
  uVar12 = (uint)((ulonglong)uVar22 >> 0x20);
  cVar11 = *(char *)(iVar3 + 0x124);
  bVar2 = bVar1;
  if (cVar11 == '\0') {
    if (!bVar1) {
      uVar14 = 0;
      uVar15 = 0;
      do {
        if (local_74 < 0xb) {
          if (((uint)__c < 0x30) || ((uint)(local_74 + L'0') <= (uint)__c)) goto LAB_001e4d9c;
          uVar17 = __c + L'\xffffffd0';
        }
        else {
          uVar17 = __c + L'\xffffffd0';
          if (9 < uVar17) {
            if ((uint)(__c + L'\xffffff9f') < 6) {
              uVar17 = __c + L'\xffffffa9';
            }
            else {
              if (5 < (uint)(__c + L'\xffffffbf')) goto LAB_001e4d9c;
              uVar17 = __c + L'\xffffffc9';
            }
          }
        }
        bVar21 = uVar15 <= uVar12;
        if (uVar12 == uVar15) {
          bVar21 = uVar14 <= (uint)uVar22;
        }
        if (bVar21) {
          local_70 = local_70 + 1;
          uVar8 = (uint)((ulonglong)uVar14 * (ulonglong)uVar13);
          uVar7 = (iStack_5c - ((int)uVar17 >> 0x1f)) - (uint)(local_60 < uVar17);
          uVar15 = (int)((ulonglong)uVar14 * (ulonglong)uVar13 >> 0x20) + uVar13 * uVar15;
          bVar21 = uVar15 <= uVar7;
          if (uVar7 == uVar15) {
            bVar21 = uVar8 <= local_60 - uVar17;
          }
          if (!bVar21) {
            bVar2 = true;
          }
          uVar14 = uVar17 + uVar8;
          uVar15 = ((int)uVar17 >> 0x1f) + uVar15 + CARRY4(uVar17,uVar8);
        }
        else {
          bVar2 = true;
        }
        if (local_40 == (int *)0x0) {
LAB_001e4ee8:
          bVar21 = true;
          if (param_5 == (int *)0x0) goto LAB_001e4ef2;
LAB_001e4e90:
          if (param_6 == -1) {
            if ((int *)param_5[2] < (int *)param_5[3]) {
              iVar4 = *(int *)param_5[2];
            }
            else {
              iVar4 = (**(code **)(*param_5 + 0x24))();
            }
            bVar19 = iVar4 == -1;
            if (bVar19) {
              param_5 = (int *)0x0;
              iVar4 = param_6;
            }
            param_6 = iVar4;
          }
          else {
            bVar19 = false;
          }
        }
        else {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 4;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
            local_3c = -1;
            if (local_40 == (int *)0x0) goto LAB_001e4ee8;
          }
          local_3c = -1;
          if ((int *)local_40[2] < (int *)local_40[3]) {
            iVar4 = *(int *)local_40[2];
          }
          else {
            iVar4 = (**(code **)(*local_40 + 0x24))();
          }
          bVar21 = iVar4 == -1;
          if (bVar21) {
            local_40 = (int *)0x0;
            iVar4 = local_3c;
          }
          local_3c = iVar4;
          if (param_5 != (int *)0x0) goto LAB_001e4e90;
LAB_001e4ef2:
          bVar19 = true;
        }
        if (bVar21 == bVar19) goto LAB_001e4cae;
        __c = FUN_001e04d8(&local_40);
      } while( true );
    }
    uVar14 = 0;
    uVar15 = 0;
    bVar2 = false;
    bVar21 = false;
  }
  else {
    if (!bVar1) {
      uVar14 = 0;
      uVar15 = 0;
      do {
        if ((*(char *)(iVar3 + 0x10) == '\0') || (__c != *(wchar_t *)(iVar3 + 0x28))) {
          if ((__c == *(wchar_t *)(iVar3 + 0x24)) ||
             (pwVar6 = wmemchr((wchar_t *)(iVar3 + 0xcc),__c,local_74), pwVar6 == (wchar_t *)0x0))
          goto LAB_001e4d9c;
          uVar17 = (int)pwVar6 - (iVar3 + 0xcc) >> 2;
          if (0xf < (int)uVar17) {
            uVar17 = uVar17 - 6;
          }
          bVar21 = uVar15 <= uVar12;
          if (uVar12 == uVar15) {
            bVar21 = uVar14 <= (uint)uVar22;
          }
          if (bVar21) {
            local_70 = local_70 + 1;
            uVar7 = (uint)((ulonglong)uVar14 * (ulonglong)uVar13);
            uVar15 = (int)((ulonglong)uVar14 * (ulonglong)uVar13 >> 0x20) + uVar13 * uVar15;
            uVar14 = (iStack_5c - ((int)uVar17 >> 0x1f)) - (uint)(local_60 < uVar17);
            bVar21 = uVar15 <= uVar14;
            if (uVar14 == uVar15) {
              bVar21 = uVar7 <= local_60 - uVar17;
            }
            if (!bVar21) {
              bVar2 = true;
            }
            uVar14 = uVar17 + uVar7;
            uVar15 = ((int)uVar17 >> 0x1f) + uVar15 + CARRY4(uVar17,uVar7);
          }
          else {
            bVar2 = true;
          }
        }
        else {
          if (local_70 == 0) {
            bVar21 = true;
            goto LAB_001e4cb2;
          }
          FUN_001ebf14(local_2c,local_70 & 0xff);
          local_70 = 0;
        }
        cVar16 = cVar11;
        if (local_40 == (int *)0x0) {
LAB_001e4d4e:
          if (param_5 == (int *)0x0) goto LAB_001e4d58;
LAB_001e4ca0:
          if (param_6 == -1) {
            if ((int *)param_5[2] < (int *)param_5[3]) {
              iVar4 = *(int *)param_5[2];
            }
            else {
              iVar4 = (**(code **)(*param_5 + 0x24))();
            }
            if (iVar4 == -1) {
              param_5 = (int *)0x0;
              cVar9 = cVar11;
            }
            else {
              param_6 = iVar4;
              cVar9 = '\0';
            }
          }
          else {
            cVar9 = '\0';
          }
          if (cVar16 == cVar9) goto LAB_001e4cae;
        }
        else {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 4;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
            local_3c = -1;
            if (local_40 == (int *)0x0) goto LAB_001e4d4e;
          }
          local_3c = -1;
          if ((int *)local_40[2] < (int *)local_40[3]) {
            iVar4 = *(int *)local_40[2];
          }
          else {
            iVar4 = (**(code **)(*local_40 + 0x24))();
          }
          if (iVar4 == -1) {
            local_40 = (int *)0x0;
          }
          else {
            local_3c = iVar4;
            cVar16 = '\0';
          }
          if (param_5 != (int *)0x0) goto LAB_001e4ca0;
LAB_001e4d58:
          if (cVar16 == cVar11) goto LAB_001e4cae;
        }
        __c = FUN_001e04d8(&local_40);
      } while( true );
    }
    bVar2 = false;
    uVar14 = 0;
    uVar15 = 0;
    bVar21 = false;
  }
LAB_001e4cb2:
  iVar4 = *(int *)(local_2c[0] + -0xc);
joined_r0x001e4da8:
  if (iVar4 != 0) {
    FUN_001ebf14(local_2c,local_70 & 0xff);
    iVar4 = FUN_001ed734(*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc),local_2c);
    if (iVar4 == 0) {
      *param_8 = 4;
    }
  }
  bVar10 = (bool)(bVar10 ^ 1);
  if (local_70 != 0) {
    bVar10 = false;
  }
  if (((bVar10) && (*(int *)(local_2c[0] + -0xc) == 0)) || (bVar21)) {
    *param_9 = 0;
    param_9[1] = 0;
    *param_8 = 4;
  }
  else if (bVar2) {
    if (bVar20) {
      *param_9 = 0;
      param_9[1] = 0x80000000;
    }
    else {
      *param_9 = 0xffffffff;
      param_9[1] = 0x7fffffff;
    }
    *param_8 = 4;
  }
  else {
    uVar12 = -uVar14;
    uVar13 = -uVar15 - (uint)(uVar14 != 0);
    if (!bVar20) {
      uVar12 = uVar14;
      uVar13 = uVar15;
    }
    *param_9 = uVar12;
    param_9[1] = uVar13;
  }
  if (bVar1) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = (int)local_40;
  param_1[1] = local_3c;
  if ((undefined4 *)(local_2c[0] + -0xc) != &DAT_00242a08) {
    piVar18 = (int *)(local_2c[0] + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar18);
      iVar4 = *piVar18;
      bVar20 = (bool)hasExclusiveAccess(piVar18);
    } while (!bVar20);
    *piVar18 = iVar4 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar4 < 1) {
      operator_delete(local_2c[0] + -0xc);
    }
  }
  return param_1;
LAB_001e5090:
  cVar11 = *(char *)(iVar3 + 0x10);
  goto joined_r0x001e4fac;
LAB_001e4d9c:
  bVar21 = false;
  iVar4 = *(int *)(local_2c[0] + -0xc);
  goto joined_r0x001e4da8;
LAB_001e4cae:
  bVar21 = false;
  bVar1 = true;
  goto LAB_001e4cb2;
}



/* 0x001d5100 FUN_001e5100 */

undefined4
FUN_001e5100(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  FUN_001e4ae8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}


