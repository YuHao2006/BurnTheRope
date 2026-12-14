/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x001bbf18 FUN_001cbf18 */

void FUN_001cbf18(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_001daa84(&DAT_00241b7c);
  if ((uVar1 < *(uint *)(*param_1 + 8)) &&
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 != 0)) {
    iVar2 = __dynamic_cast(iVar2,&DAT_00239eb0,&PTR_PTR_002397d0,0);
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



/* 0x001bbf5c FUN_001cbf5c */

void FUN_001cbf5c(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_001daa84(&DAT_00241b8c);
  if ((uVar1 < *(uint *)(*param_1 + 8)) &&
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 != 0)) {
    iVar2 = __dynamic_cast(iVar2,&DAT_00239eb0,&DAT_00239780,0);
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



/* 0x001bbfa0 FUN_001cbfa0 */

void FUN_001cbfa0(int param_1,undefined4 param_2)

{
  uint *puVar1;
  bool bVar2;
  undefined1 uVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  void *pvVar8;
  int iVar9;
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
  
  *(undefined1 *)(param_1 + 0x43) = 1;
  piVar4 = (int *)FUN_001cbf5c(param_2);
  uVar3 = (**(code **)(*piVar4 + 8))();
  *(undefined1 *)(param_1 + 0x11) = uVar3;
  uVar3 = (**(code **)(*piVar4 + 0xc))(piVar4);
  *(undefined1 *)(param_1 + 0x12) = uVar3;
  uVar5 = (**(code **)(*piVar4 + 0x20))(piVar4);
  pcVar10 = *(code **)(*piVar4 + 0x10);
  *(undefined4 *)(param_1 + 0x2c) = uVar5;
  (*pcVar10)(&local_58,piVar4);
  puVar1 = (uint *)(local_58 + -0xc);
  uVar6 = *puVar1;
  *(uint *)(param_1 + 0xc) = uVar6;
  if (puVar1 != &DAT_00242a08) {
    piVar11 = (int *)(local_58 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar11);
      iVar9 = *piVar11;
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = iVar9 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar9 < 1) {
      operator_delete(puVar1);
    }
    uVar6 = *(uint *)(param_1 + 0xc);
  }
  pcVar7 = operator_new__(uVar6);
  (**(code **)(*piVar4 + 0x10))(&local_54,piVar4);
  FUN_001ead84(&local_54,pcVar7,*(undefined4 *)(param_1 + 0xc),0);
  if ((undefined4 *)(local_54 + -0xc) != &DAT_00242a08) {
    piVar11 = (int *)(local_54 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar11);
      iVar9 = *piVar11;
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = iVar9 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar9 < 1) {
      operator_delete((undefined4 *)(local_54 + -0xc));
    }
  }
  *(char **)(param_1 + 8) = pcVar7;
  uVar3 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    if (*pcVar7 < '\x01') {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  iVar9 = *piVar4;
  *(undefined1 *)(param_1 + 0x10) = uVar3;
  (**(code **)(iVar9 + 0x14))(&local_50,piVar4);
  puVar1 = (uint *)(local_50 + -0xc);
  uVar6 = *puVar1;
  *(uint *)(param_1 + 0x18) = uVar6;
  if (puVar1 != &DAT_00242a08) {
    piVar11 = (int *)(local_50 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar11);
      iVar9 = *piVar11;
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = iVar9 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar9 < 1) {
      operator_delete(puVar1);
    }
    uVar6 = *(uint *)(param_1 + 0x18);
  }
  pvVar8 = operator_new__(uVar6);
  (**(code **)(*piVar4 + 0x14))(&local_4c,piVar4);
  FUN_001ead84(&local_4c,pvVar8,*(undefined4 *)(param_1 + 0x18),0);
  if ((undefined4 *)(local_4c + -0xc) != &DAT_00242a08) {
    piVar11 = (int *)(local_4c + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar11);
      iVar9 = *piVar11;
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = iVar9 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar9 < 1) {
      operator_delete((undefined4 *)(local_4c + -0xc));
    }
  }
  iVar9 = *piVar4;
  *(void **)(param_1 + 0x14) = pvVar8;
  (**(code **)(iVar9 + 0x18))(&local_48,piVar4);
  puVar1 = (uint *)(local_48 + -0xc);
  uVar6 = *puVar1;
  *(uint *)(param_1 + 0x20) = uVar6;
  if (puVar1 != &DAT_00242a08) {
    piVar11 = (int *)(local_48 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar11);
      iVar9 = *piVar11;
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = iVar9 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar9 < 1) {
      operator_delete(puVar1);
    }
    uVar6 = *(uint *)(param_1 + 0x20);
  }
  pvVar8 = operator_new__(uVar6);
  (**(code **)(*piVar4 + 0x18))(&local_44,piVar4);
  FUN_001ead84(&local_44,pvVar8,*(undefined4 *)(param_1 + 0x20),0);
  if ((undefined4 *)(local_44 + -0xc) != &DAT_00242a08) {
    piVar11 = (int *)(local_44 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar11);
      iVar9 = *piVar11;
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = iVar9 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar9 < 1) {
      operator_delete((undefined4 *)(local_44 + -0xc));
    }
  }
  iVar9 = *piVar4;
  *(void **)(param_1 + 0x1c) = pvVar8;
  (**(code **)(iVar9 + 0x1c))(&local_40,piVar4);
  puVar1 = (uint *)(local_40 + -0xc);
  uVar6 = *puVar1;
  *(uint *)(param_1 + 0x28) = uVar6;
  if (puVar1 != &DAT_00242a08) {
    piVar11 = (int *)(local_40 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar11);
      iVar9 = *piVar11;
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = iVar9 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar9 < 1) {
      operator_delete(puVar1);
    }
    uVar6 = *(uint *)(param_1 + 0x28);
  }
  pvVar8 = operator_new__(uVar6);
  (**(code **)(*piVar4 + 0x1c))(&local_3c,piVar4);
  FUN_001ead84(&local_3c,pvVar8,*(undefined4 *)(param_1 + 0x28),0);
  if ((undefined4 *)(local_3c + -0xc) != &DAT_00242a08) {
    piVar11 = (int *)(local_3c + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar11);
      iVar9 = *piVar11;
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = iVar9 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar9 < 1) {
      operator_delete((undefined4 *)(local_3c + -0xc));
    }
  }
  iVar9 = *piVar4;
  *(void **)(param_1 + 0x24) = pvVar8;
  local_38 = (**(code **)(iVar9 + 0x24))(piVar4);
  *(undefined4 *)(param_1 + 0x30) = local_38;
  local_34 = local_38;
  local_30 = (**(code **)(*piVar4 + 0x28))(piVar4);
  *(undefined4 *)(param_1 + 0x34) = local_30;
  local_2c = local_30;
  piVar4 = (int *)FUN_001cb640(param_2);
  pvVar8 = DAT_0023c218;
  iVar9 = (int)DAT_0023c218 + 0xb;
  if ((char)piVar4[7] == '\x01') {
    memcpy((void *)(param_1 + 0x38),DAT_0023c218,0xb);
  }
  else {
    if ((char)piVar4[7] == '\0') {
      FUN_001da1ec();
    }
    (**(code **)(*piVar4 + 0x1c))(piVar4,pvVar8,iVar9,(void *)(param_1 + 0x38));
  }
  return;
}



/* 0x001bc390 FUN_001cc390 */

void FUN_001cc390(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_001daa84(&DAT_00241b90);
  if ((uVar1 < *(uint *)(*param_1 + 8)) &&
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 != 0)) {
    iVar2 = __dynamic_cast(iVar2,&DAT_00239eb0,&DAT_002396f0,0);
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



/* 0x001bc3d4 FUN_001cc3d4 */

void FUN_001cc3d4(int param_1,undefined4 param_2)

{
  uint *puVar1;
  bool bVar2;
  undefined1 uVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  void *pvVar8;
  int iVar9;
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
  
  *(undefined1 *)(param_1 + 0x43) = 1;
  piVar4 = (int *)FUN_001cc390(param_2);
  uVar3 = (**(code **)(*piVar4 + 8))();
  *(undefined1 *)(param_1 + 0x11) = uVar3;
  uVar3 = (**(code **)(*piVar4 + 0xc))(piVar4);
  *(undefined1 *)(param_1 + 0x12) = uVar3;
  uVar5 = (**(code **)(*piVar4 + 0x20))(piVar4);
  pcVar10 = *(code **)(*piVar4 + 0x10);
  *(undefined4 *)(param_1 + 0x2c) = uVar5;
  (*pcVar10)(&local_58,piVar4);
  puVar1 = (uint *)(local_58 + -0xc);
  uVar6 = *puVar1;
  *(uint *)(param_1 + 0xc) = uVar6;
  if (puVar1 != &DAT_00242a08) {
    piVar11 = (int *)(local_58 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar11);
      iVar9 = *piVar11;
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = iVar9 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar9 < 1) {
      operator_delete(puVar1);
    }
    uVar6 = *(uint *)(param_1 + 0xc);
  }
  pcVar7 = operator_new__(uVar6);
  (**(code **)(*piVar4 + 0x10))(&local_54,piVar4);
  FUN_001ead84(&local_54,pcVar7,*(undefined4 *)(param_1 + 0xc),0);
  if ((undefined4 *)(local_54 + -0xc) != &DAT_00242a08) {
    piVar11 = (int *)(local_54 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar11);
      iVar9 = *piVar11;
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = iVar9 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar9 < 1) {
      operator_delete((undefined4 *)(local_54 + -0xc));
    }
  }
  *(char **)(param_1 + 8) = pcVar7;
  uVar3 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    if (*pcVar7 < '\x01') {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  iVar9 = *piVar4;
  *(undefined1 *)(param_1 + 0x10) = uVar3;
  (**(code **)(iVar9 + 0x14))(&local_50,piVar4);
  puVar1 = (uint *)(local_50 + -0xc);
  uVar6 = *puVar1;
  *(uint *)(param_1 + 0x18) = uVar6;
  if (puVar1 != &DAT_00242a08) {
    piVar11 = (int *)(local_50 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar11);
      iVar9 = *piVar11;
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = iVar9 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar9 < 1) {
      operator_delete(puVar1);
    }
    uVar6 = *(uint *)(param_1 + 0x18);
  }
  pvVar8 = operator_new__(uVar6);
  (**(code **)(*piVar4 + 0x14))(&local_4c,piVar4);
  FUN_001ead84(&local_4c,pvVar8,*(undefined4 *)(param_1 + 0x18),0);
  if ((undefined4 *)(local_4c + -0xc) != &DAT_00242a08) {
    piVar11 = (int *)(local_4c + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar11);
      iVar9 = *piVar11;
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = iVar9 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar9 < 1) {
      operator_delete((undefined4 *)(local_4c + -0xc));
    }
  }
  iVar9 = *piVar4;
  *(void **)(param_1 + 0x14) = pvVar8;
  (**(code **)(iVar9 + 0x18))(&local_48,piVar4);
  puVar1 = (uint *)(local_48 + -0xc);
  uVar6 = *puVar1;
  *(uint *)(param_1 + 0x20) = uVar6;
  if (puVar1 != &DAT_00242a08) {
    piVar11 = (int *)(local_48 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar11);
      iVar9 = *piVar11;
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = iVar9 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar9 < 1) {
      operator_delete(puVar1);
    }
    uVar6 = *(uint *)(param_1 + 0x20);
  }
  pvVar8 = operator_new__(uVar6);
  (**(code **)(*piVar4 + 0x18))(&local_44,piVar4);
  FUN_001ead84(&local_44,pvVar8,*(undefined4 *)(param_1 + 0x20),0);
  if ((undefined4 *)(local_44 + -0xc) != &DAT_00242a08) {
    piVar11 = (int *)(local_44 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar11);
      iVar9 = *piVar11;
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = iVar9 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar9 < 1) {
      operator_delete((undefined4 *)(local_44 + -0xc));
    }
  }
  iVar9 = *piVar4;
  *(void **)(param_1 + 0x1c) = pvVar8;
  (**(code **)(iVar9 + 0x1c))(&local_40,piVar4);
  puVar1 = (uint *)(local_40 + -0xc);
  uVar6 = *puVar1;
  *(uint *)(param_1 + 0x28) = uVar6;
  if (puVar1 != &DAT_00242a08) {
    piVar11 = (int *)(local_40 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar11);
      iVar9 = *piVar11;
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = iVar9 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar9 < 1) {
      operator_delete(puVar1);
    }
    uVar6 = *(uint *)(param_1 + 0x28);
  }
  pvVar8 = operator_new__(uVar6);
  (**(code **)(*piVar4 + 0x1c))(&local_3c,piVar4);
  FUN_001ead84(&local_3c,pvVar8,*(undefined4 *)(param_1 + 0x28),0);
  if ((undefined4 *)(local_3c + -0xc) != &DAT_00242a08) {
    piVar11 = (int *)(local_3c + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar11);
      iVar9 = *piVar11;
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = iVar9 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar9 < 1) {
      operator_delete((undefined4 *)(local_3c + -0xc));
    }
  }
  iVar9 = *piVar4;
  *(void **)(param_1 + 0x24) = pvVar8;
  local_38 = (**(code **)(iVar9 + 0x24))(piVar4);
  *(undefined4 *)(param_1 + 0x30) = local_38;
  local_34 = local_38;
  local_30 = (**(code **)(*piVar4 + 0x28))(piVar4);
  *(undefined4 *)(param_1 + 0x34) = local_30;
  local_2c = local_30;
  piVar4 = (int *)FUN_001cb640(param_2);
  pvVar8 = DAT_0023c218;
  iVar9 = (int)DAT_0023c218 + 0xb;
  if ((char)piVar4[7] == '\x01') {
    memcpy((void *)(param_1 + 0x38),DAT_0023c218,0xb);
  }
  else {
    if ((char)piVar4[7] == '\0') {
      FUN_001da1ec();
    }
    (**(code **)(*piVar4 + 0x1c))(piVar4,pvVar8,iVar9,(void *)(param_1 + 0x38));
  }
  return;
}



/* 0x001bc84c FUN_001cc84c */

void FUN_001cc84c(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_001daa84(&DAT_00241b74);
  if ((uVar1 < *(uint *)(*param_1 + 8)) &&
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 != 0)) {
    iVar2 = __dynamic_cast(iVar2,&DAT_00239eb0,&PTR_PTR_00239774,0);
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



/* 0x001bc890 FUN_001cc890 */

undefined4 *
FUN_001cc890(undefined4 *param_1,undefined4 param_2,int *param_3,char param_4,int param_5,
            undefined4 param_6,undefined4 param_7,char param_8,char param_9)

{
  int *piVar1;
  undefined4 uVar2;
  size_t sVar3;
  size_t sVar4;
  undefined1 local_a4;
  char local_a3;
  char local_a2;
  undefined1 local_a1;
  char acStack_a0 [128];
  
  piVar1 = (int *)FUN_001cb640(param_5 + 0x6c);
  uVar2 = FUN_001cc84c(param_5 + 0x6c);
  if ((char)piVar1[7] == '\0') {
    FUN_001da1ec(piVar1);
    local_a4 = (**(code **)(*piVar1 + 0x18))(piVar1,0x25);
  }
  else {
    local_a4 = *(undefined1 *)((int)piVar1 + 0x42);
  }
  if (param_9 == '\0') {
    local_a3 = param_8;
    local_a2 = param_9;
  }
  else {
    local_a3 = param_9;
    local_a2 = param_8;
    local_a1 = 0;
  }
  FUN_001d7c00(uVar2,acStack_a0,0x80,&local_a4,param_7);
  sVar3 = strlen(acStack_a0);
  if ((param_4 == '\0') &&
     (sVar4 = (**(code **)(*param_3 + 0x30))(param_3,acStack_a0,sVar3), sVar3 != sVar4)) {
    param_4 = '\x01';
  }
  *param_1 = param_3;
  *(char *)(param_1 + 1) = param_4;
  return param_1;
}



/* 0x001bca00 FUN_001cca00 */

bool FUN_001cca00(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_001daa84(&DAT_00242968);
  if ((uVar1 < *(uint *)(*param_1 + 8)) &&
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 != 0)) {
    iVar2 = __dynamic_cast(iVar2,&DAT_00239eb0,&DAT_00239dfc,0);
    return iVar2 != 0;
  }
  return false;
}



/* 0x001bcb20 FUN_001ccb20 */

bool FUN_001ccb20(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_001daa84(&DAT_00241b78);
  if ((uVar1 < *(uint *)(*param_1 + 8)) &&
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 != 0)) {
    iVar2 = __dynamic_cast(iVar2,&DAT_00239eb0,&PTR_PTR_00239698,0);
    return iVar2 != 0;
  }
  return false;
}



/* 0x001bcb64 FUN_001ccb64 */

bool FUN_001ccb64(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_001daa84(&DAT_00241b7c);
  if ((uVar1 < *(uint *)(*param_1 + 8)) &&
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 != 0)) {
    iVar2 = __dynamic_cast(iVar2,&DAT_00239eb0,&PTR_PTR_002397d0,0);
    return iVar2 != 0;
  }
  return false;
}



/* 0x001bcba8 FUN_001ccba8 */

bool FUN_001ccba8(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_001daa84(&DAT_00241b90);
  if ((uVar1 < *(uint *)(*param_1 + 8)) &&
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 != 0)) {
    iVar2 = __dynamic_cast(iVar2,&DAT_00239eb0,&DAT_002396f0,0);
    return iVar2 != 0;
  }
  return false;
}



/* 0x001bcd84 FUN_001ccd84 */

void FUN_001ccd84(undefined1 *param_1,undefined1 param_2,byte *param_3,int param_4,
                 undefined1 *param_5,undefined1 *param_6)

{
  byte bVar1;
  undefined1 *puVar2;
  byte bVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  
  iVar9 = 0;
  uVar6 = (uint)*param_3;
  uVar7 = 0;
  while (((int)uVar6 < (int)param_6 - (int)param_5 && ('\0' < (char)uVar6))) {
    param_6 = param_6 + -uVar6;
    if (uVar7 < param_4 - 1U) {
      uVar7 = uVar7 + 1;
      uVar6 = (uint)param_3[uVar7];
    }
    else {
      iVar9 = iVar9 + 1;
    }
  }
  puVar8 = param_5;
  puVar2 = param_1;
  if (param_6 != param_5) {
    do {
      puVar4 = puVar8 + 1;
      *puVar2 = *puVar8;
      puVar8 = puVar4;
      puVar2 = puVar2 + 1;
    } while (puVar4 != param_6);
    iVar5 = (int)puVar4 - (int)param_5;
    param_5 = param_5 + iVar5;
    param_1 = param_1 + iVar5;
  }
  while (iVar9 != 0) {
    while( true ) {
      iVar9 = iVar9 + -1;
      *param_1 = param_2;
      puVar8 = param_1 + 1;
      bVar1 = param_3[uVar7];
      if (bVar1 == 0) break;
      puVar2 = param_5;
      bVar3 = bVar1;
      do {
        bVar3 = bVar3 - 1;
        param_1 = param_1 + 1;
        *param_1 = *puVar2;
        puVar2 = puVar2 + 1;
      } while (bVar3 != 0);
      iVar5 = (byte)(bVar1 - 1) + 1;
      param_1 = puVar8 + iVar5;
      param_5 = param_5 + iVar5;
      if (iVar9 == 0) goto LAB_001cce18;
    }
    param_1 = puVar8;
  }
LAB_001cce18:
  param_3 = param_3 + uVar7;
  do {
    if (uVar7 == 0) {
      return;
    }
    while( true ) {
      uVar7 = uVar7 - 1;
      *param_1 = param_2;
      puVar8 = param_1 + 1;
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
      param_1 = puVar8 + iVar9;
      param_5 = param_5 + iVar9;
      if (uVar7 == 0) {
        return;
      }
    }
    param_1 = puVar8;
  } while( true );
}



/* 0x001bce64 FUN_001cce64 */

void FUN_001cce64(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 void *param_5,int param_6,int param_7,int *param_8)

{
  void *__dest;
  int iVar1;
  
  if (param_5 == (void *)0x0) {
    iVar1 = FUN_001ccd84(param_6,param_4,param_2,param_3,param_7,param_7 + *param_8);
    *param_8 = iVar1 - param_6;
    return;
  }
  __dest = (void *)FUN_001ccd84(param_6,param_4,param_2,param_3,param_7,param_5);
  memcpy(__dest,param_5,*param_8 - ((int)param_5 - param_7));
  *param_8 = (int)__dest + ((*param_8 - ((int)param_5 - param_7)) - param_6);
  return;
}



/* 0x001bcebc FUN_001ccebc */

void FUN_001ccebc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,int param_7,int *param_8)

{
  int iVar1;
  
  iVar1 = FUN_001ccd84(param_6,param_4,param_2,param_3,param_7,*param_8 + param_7);
  *param_8 = iVar1 - param_6;
  return;
}



/* 0x001bcee4 FUN_001ccee4 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 *
FUN_001ccee4(undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int param_5,
            undefined1 param_6,undefined4 *param_7)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  uint local_60;
  undefined1 local_58;
  undefined1 *local_4c;
  undefined4 local_3c;
  undefined1 auStack_38 [3];
  undefined1 uStack_35;
  undefined4 local_34;
  undefined1 *local_30;
  undefined1 *local_2c [2];
  
  local_58 = (undefined1)param_4;
  iVar1 = FUN_001cb640(param_5 + 0x6c);
  iVar2 = FUN_001daa84(&DAT_00241b8c);
  iVar7 = *(int *)(*(int *)(param_5 + 0x6c) + 0xc);
  iVar10 = *(int *)(iVar7 + iVar2 * 4);
  if (iVar10 == 0) {
    puVar3 = operator_new(0x44);
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    *puVar3 = &DAT_00239640;
    *(undefined1 *)(puVar3 + 4) = 0;
    *(undefined1 *)((int)puVar3 + 0x11) = 0;
    *(undefined1 *)((int)puVar3 + 0x12) = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    *(undefined1 *)(puVar3 + 0xc) = 0;
    *(undefined1 *)((int)puVar3 + 0x31) = 0;
    *(undefined1 *)((int)puVar3 + 0x32) = 0;
    *(undefined1 *)((int)puVar3 + 0x33) = 0;
    *(undefined1 *)(puVar3 + 0xd) = 0;
    *(undefined1 *)((int)puVar3 + 0x35) = 0;
    *(undefined1 *)((int)puVar3 + 0x36) = 0;
    *(undefined1 *)((int)puVar3 + 0x37) = 0;
    *(undefined1 *)((int)puVar3 + 0x43) = 0;
    FUN_001cbfa0(puVar3,param_5 + 0x6c);
    FUN_001da9ac(*(undefined4 *)(param_5 + 0x6c),puVar3,iVar2);
    iVar10 = *(int *)(iVar7 + iVar2 * 4);
  }
  pbVar9 = (byte *)*param_7;
  if (*pbVar9 == *(byte *)(iVar10 + 0x38)) {
    local_34 = *(undefined4 *)(iVar10 + 0x34);
    local_4c = *(undefined1 **)(iVar10 + 0x24);
    iVar2 = *(int *)(pbVar9 + -0xc);
    local_60 = *(uint *)(iVar10 + 0x28);
    if (iVar2 == 0) goto LAB_001cd10a;
    pbVar9 = pbVar9 + 1;
  }
  else {
    local_4c = *(undefined1 **)(iVar10 + 0x1c);
    local_34 = *(undefined4 *)(iVar10 + 0x30);
    local_60 = *(uint *)(iVar10 + 0x20);
    iVar2 = *(int *)(pbVar9 + -0xc);
  }
  if ((pbVar9 < pbVar9 + iVar2) &&
     (pbVar6 = pbVar9, (int)((uint)*(byte *)(*(int *)(iVar1 + 0x18) + (uint)*pbVar9) << 0x1d) < 0))
  {
    do {
      pbVar6 = pbVar6 + 1;
      if (pbVar6 == pbVar9 + iVar2) break;
    } while ((int)((uint)*(byte *)(*(int *)(iVar1 + 0x18) + (uint)*pbVar6) << 0x1d) < 0);
    uVar8 = (int)pbVar6 - (int)pbVar9;
    if (uVar8 != 0) {
      local_30 = &DAT_00242a14;
      FUN_001ebba8(&local_30,uVar8 * 2);
      iVar1 = *(int *)(iVar10 + 0x2c);
      uVar11 = uVar8 - iVar1;
      if (0 < (int)uVar11) {
        uVar11 = uVar11 & ~(iVar1 >> 0x20);
        if (iVar1 < 0) {
          uVar11 = uVar8;
        }
        if (*(int *)(iVar10 + 0xc) == 0) {
          FUN_001eb864(&local_30,pbVar9,uVar11);
          iVar1 = *(int *)(iVar10 + 0x2c);
        }
        else {
          FUN_001eb6fc(&local_30,0,*(undefined4 *)(local_30 + -0xc),uVar11 << 1,0);
          if (-1 < *(int *)(local_30 + -4)) {
            FUN_001eb538(&local_30);
          }
          iVar1 = FUN_001ccd84(local_30,*(undefined1 *)(iVar10 + 0x12),*(undefined4 *)(iVar10 + 8),
                               *(undefined4 *)(iVar10 + 0xc),pbVar9,pbVar9 + uVar11);
          if (-1 < *(int *)(local_30 + -4)) {
            FUN_001eb538(&local_30);
          }
          uVar5 = iVar1 - (int)local_30;
          if (*(uint *)(local_30 + -0xc) < uVar5) {
                    /* WARNING: Subroutine does not return */
            FUN_001ea54c("basic_string::erase");
          }
          FUN_001eb440(&local_30,uVar5,*(uint *)(local_30 + -0xc) - uVar5,0);
          iVar1 = *(int *)(iVar10 + 0x2c);
        }
      }
      if (0 < iVar1) {
        FUN_001ebf14(&local_30,*(undefined1 *)(iVar10 + 0x11));
        if ((int)uVar11 < 0) {
          FUN_001ebe44(&local_30,-uVar11,*(undefined1 *)(iVar10 + 0x39));
          FUN_001ebd3c(&local_30,pbVar9,uVar8);
        }
        else {
          FUN_001ebd3c(&local_30,pbVar9 + uVar11,*(undefined4 *)(iVar10 + 0x2c));
        }
      }
      uVar8 = *(uint *)(param_5 + 0xc) & 0xb0;
      iVar1 = 0;
      if ((*(uint *)(param_5 + 0xc) & 0x200) != 0) {
        iVar1 = *(int *)(iVar10 + 0x18);
      }
      uVar11 = *(int *)(local_30 + -0xc) + local_60 + iVar1;
      local_2c[0] = &DAT_00242a14;
      FUN_001ebba8(local_2c,uVar11 * 2);
      uVar5 = *(uint *)(param_5 + 8);
      iVar1 = 1;
      bVar4 = uVar8 == 0x10 && uVar11 < uVar5;
      do {
        switch(auStack_38[iVar1 + 3]) {
        case 0:
          if (bVar4) {
LAB_001cd15e:
            FUN_001ebe44(local_2c,uVar5 - uVar11,param_6);
          }
          break;
        case 1:
          if (bVar4) goto LAB_001cd15e;
          FUN_001ebf14(local_2c,param_6);
          break;
        case 2:
          if (*(int *)(param_5 + 0xc) << 0x16 < 0) {
            FUN_001ebd3c(local_2c,*(undefined4 *)(iVar10 + 0x14),*(undefined4 *)(iVar10 + 0x18));
          }
          break;
        case 3:
          if (local_60 != 0) {
            FUN_001ebf14(local_2c,*local_4c);
            break;
          }
          if (iVar1 != 4) goto LAB_001cd146;
          goto LAB_001cd0b4;
        case 4:
          FUN_001ebc28(local_2c,&local_30);
        }
        if (iVar1 == 4) goto LAB_001cd0a0;
LAB_001cd146:
        iVar1 = iVar1 + 1;
      } while( true );
    }
  }
  goto LAB_001cd10a;
LAB_001cd0a0:
  if (1 < local_60) {
    FUN_001ebd3c(local_2c,local_4c + 1,local_60 - 1);
  }
LAB_001cd0b4:
  uVar11 = *(uint *)(local_2c[0] + -0xc);
  if (uVar11 < uVar5) {
    if (uVar8 == 0x20) {
      FUN_001ebe44(local_2c,uVar5 - uVar11,param_6);
      uVar11 = uVar5;
    }
    else {
      FUN_001eb6fc(local_2c,0,0,uVar5 - uVar11,param_6);
      uVar11 = uVar5;
    }
  }
  if (((param_4 & 0xff) == 0) &&
     (uVar8 = (**(code **)(*param_3 + 0x30))(param_3,local_2c[0],uVar11), uVar11 != uVar8)) {
    local_58 = 1;
  }
  FUN_001eb408(local_2c[0] + -0xc,auStack_38);
  FUN_001eb408(local_30 + -0xc,auStack_38);
LAB_001cd10a:
  local_3c = CONCAT31((int3)(param_4 >> 8),local_58);
  *(undefined4 *)(param_5 + 8) = 0;
  *param_1 = param_3;
  param_1[1] = local_3c;
  return param_1;
}



/* 0x001bd2a4 FUN_001cd2a4 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 *
FUN_001cd2a4(undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int param_5,
            undefined1 param_6,undefined4 *param_7)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  uint local_60;
  undefined1 local_58;
  undefined1 *local_4c;
  undefined4 local_3c;
  undefined1 auStack_38 [3];
  undefined1 uStack_35;
  undefined4 local_34;
  undefined1 *local_30;
  undefined1 *local_2c [2];
  
  local_58 = (undefined1)param_4;
  iVar1 = FUN_001cb640(param_5 + 0x6c);
  iVar2 = FUN_001daa84(&DAT_00241b90);
  iVar7 = *(int *)(*(int *)(param_5 + 0x6c) + 0xc);
  iVar10 = *(int *)(iVar7 + iVar2 * 4);
  if (iVar10 == 0) {
    puVar3 = operator_new(0x44);
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    *puVar3 = &DAT_00239630;
    *(undefined1 *)(puVar3 + 4) = 0;
    *(undefined1 *)((int)puVar3 + 0x11) = 0;
    *(undefined1 *)((int)puVar3 + 0x12) = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    *(undefined1 *)(puVar3 + 0xc) = 0;
    *(undefined1 *)((int)puVar3 + 0x31) = 0;
    *(undefined1 *)((int)puVar3 + 0x32) = 0;
    *(undefined1 *)((int)puVar3 + 0x33) = 0;
    *(undefined1 *)(puVar3 + 0xd) = 0;
    *(undefined1 *)((int)puVar3 + 0x35) = 0;
    *(undefined1 *)((int)puVar3 + 0x36) = 0;
    *(undefined1 *)((int)puVar3 + 0x37) = 0;
    *(undefined1 *)((int)puVar3 + 0x43) = 0;
    FUN_001cc3d4(puVar3,param_5 + 0x6c);
    FUN_001da9ac(*(undefined4 *)(param_5 + 0x6c),puVar3,iVar2);
    iVar10 = *(int *)(iVar7 + iVar2 * 4);
  }
  pbVar9 = (byte *)*param_7;
  if (*pbVar9 == *(byte *)(iVar10 + 0x38)) {
    local_34 = *(undefined4 *)(iVar10 + 0x34);
    local_4c = *(undefined1 **)(iVar10 + 0x24);
    iVar2 = *(int *)(pbVar9 + -0xc);
    local_60 = *(uint *)(iVar10 + 0x28);
    if (iVar2 == 0) goto LAB_001cd4ca;
    pbVar9 = pbVar9 + 1;
  }
  else {
    local_4c = *(undefined1 **)(iVar10 + 0x1c);
    local_34 = *(undefined4 *)(iVar10 + 0x30);
    local_60 = *(uint *)(iVar10 + 0x20);
    iVar2 = *(int *)(pbVar9 + -0xc);
  }
  if ((pbVar9 < pbVar9 + iVar2) &&
     (pbVar6 = pbVar9, (int)((uint)*(byte *)(*(int *)(iVar1 + 0x18) + (uint)*pbVar9) << 0x1d) < 0))
  {
    do {
      pbVar6 = pbVar6 + 1;
      if (pbVar6 == pbVar9 + iVar2) break;
    } while ((int)((uint)*(byte *)(*(int *)(iVar1 + 0x18) + (uint)*pbVar6) << 0x1d) < 0);
    uVar8 = (int)pbVar6 - (int)pbVar9;
    if (uVar8 != 0) {
      local_30 = &DAT_00242a14;
      FUN_001ebba8(&local_30,uVar8 * 2);
      iVar1 = *(int *)(iVar10 + 0x2c);
      uVar11 = uVar8 - iVar1;
      if (0 < (int)uVar11) {
        uVar11 = uVar11 & ~(iVar1 >> 0x20);
        if (iVar1 < 0) {
          uVar11 = uVar8;
        }
        if (*(int *)(iVar10 + 0xc) == 0) {
          FUN_001eb864(&local_30,pbVar9,uVar11);
          iVar1 = *(int *)(iVar10 + 0x2c);
        }
        else {
          FUN_001eb6fc(&local_30,0,*(undefined4 *)(local_30 + -0xc),uVar11 << 1,0);
          if (-1 < *(int *)(local_30 + -4)) {
            FUN_001eb538(&local_30);
          }
          iVar1 = FUN_001ccd84(local_30,*(undefined1 *)(iVar10 + 0x12),*(undefined4 *)(iVar10 + 8),
                               *(undefined4 *)(iVar10 + 0xc),pbVar9,pbVar9 + uVar11);
          if (-1 < *(int *)(local_30 + -4)) {
            FUN_001eb538(&local_30);
          }
          uVar5 = iVar1 - (int)local_30;
          if (*(uint *)(local_30 + -0xc) < uVar5) {
                    /* WARNING: Subroutine does not return */
            FUN_001ea54c("basic_string::erase");
          }
          FUN_001eb440(&local_30,uVar5,*(uint *)(local_30 + -0xc) - uVar5,0);
          iVar1 = *(int *)(iVar10 + 0x2c);
        }
      }
      if (0 < iVar1) {
        FUN_001ebf14(&local_30,*(undefined1 *)(iVar10 + 0x11));
        if ((int)uVar11 < 0) {
          FUN_001ebe44(&local_30,-uVar11,*(undefined1 *)(iVar10 + 0x39));
          FUN_001ebd3c(&local_30,pbVar9,uVar8);
        }
        else {
          FUN_001ebd3c(&local_30,pbVar9 + uVar11,*(undefined4 *)(iVar10 + 0x2c));
        }
      }
      uVar8 = *(uint *)(param_5 + 0xc) & 0xb0;
      iVar1 = 0;
      if ((*(uint *)(param_5 + 0xc) & 0x200) != 0) {
        iVar1 = *(int *)(iVar10 + 0x18);
      }
      uVar11 = *(int *)(local_30 + -0xc) + local_60 + iVar1;
      local_2c[0] = &DAT_00242a14;
      FUN_001ebba8(local_2c,uVar11 * 2);
      uVar5 = *(uint *)(param_5 + 8);
      iVar1 = 1;
      bVar4 = uVar8 == 0x10 && uVar11 < uVar5;
      do {
        switch(auStack_38[iVar1 + 3]) {
        case 0:
          if (bVar4) {
LAB_001cd51e:
            FUN_001ebe44(local_2c,uVar5 - uVar11,param_6);
          }
          break;
        case 1:
          if (bVar4) goto LAB_001cd51e;
          FUN_001ebf14(local_2c,param_6);
          break;
        case 2:
          if (*(int *)(param_5 + 0xc) << 0x16 < 0) {
            FUN_001ebd3c(local_2c,*(undefined4 *)(iVar10 + 0x14),*(undefined4 *)(iVar10 + 0x18));
          }
          break;
        case 3:
          if (local_60 != 0) {
            FUN_001ebf14(local_2c,*local_4c);
            break;
          }
          if (iVar1 != 4) goto LAB_001cd506;
          goto LAB_001cd474;
        case 4:
          FUN_001ebc28(local_2c,&local_30);
        }
        if (iVar1 == 4) goto LAB_001cd460;
LAB_001cd506:
        iVar1 = iVar1 + 1;
      } while( true );
    }
  }
  goto LAB_001cd4ca;
LAB_001cd460:
  if (1 < local_60) {
    FUN_001ebd3c(local_2c,local_4c + 1,local_60 - 1);
  }
LAB_001cd474:
  uVar11 = *(uint *)(local_2c[0] + -0xc);
  if (uVar11 < uVar5) {
    if (uVar8 == 0x20) {
      FUN_001ebe44(local_2c,uVar5 - uVar11,param_6);
      uVar11 = uVar5;
    }
    else {
      FUN_001eb6fc(local_2c,0,0,uVar5 - uVar11,param_6);
      uVar11 = uVar5;
    }
  }
  if (((param_4 & 0xff) == 0) &&
     (uVar8 = (**(code **)(*param_3 + 0x30))(param_3,local_2c[0],uVar11), uVar11 != uVar8)) {
    local_58 = 1;
  }
  FUN_001eb408(local_2c[0] + -0xc,auStack_38);
  FUN_001eb408(local_30 + -0xc,auStack_38);
LAB_001cd4ca:
  local_3c = CONCAT31((int3)(param_4 >> 8),local_58);
  *(undefined4 *)(param_5 + 8) = 0;
  *param_1 = param_3;
  param_1[1] = local_3c;
  return param_1;
}



/* 0x001bd664 FUN_001cd664 */

undefined4
FUN_001cd664(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            byte param_5,int param_6,byte param_7)

{
  bool bVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 auStack_198 [324];
  uint local_54;
  uint local_50;
  undefined4 local_4c;
  undefined1 *local_48;
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  void *local_2c [2];
  
  local_44 = &local_40;
  local_50 = (uint)param_5;
  local_54 = (uint)param_7;
  local_4c = param_2;
  local_40 = param_3;
  uStack_3c = param_4;
  FUN_001da398(auStack_30,param_6 + 0x6c);
  piVar3 = (int *)FUN_001cb640(auStack_30);
  local_2c[0] = (void *)FUN_001da6ec();
  iVar4 = FUN_001ca2d0(local_2c,auStack_198,0,"%.*Lf",0);
  local_48 = auStack_34;
  FUN_001eb3ec(local_2c,iVar4,0,auStack_34);
  puVar5 = auStack_198 + iVar4;
  if (-1 < *(int *)((int)local_2c[0] + -4)) {
    FUN_001eb538(local_2c);
  }
  pvVar2 = local_2c[0];
  if ((char)piVar3[7] == '\x01') {
    memcpy(local_2c[0],auStack_198,(int)puVar5 - (int)auStack_198);
  }
  else {
    if ((char)piVar3[7] == '\0') {
      FUN_001da1ec(piVar3);
    }
    (**(code **)(*piVar3 + 0x1c))(piVar3,auStack_198,puVar5,pvVar2);
  }
  if (local_50 == 0) {
    FUN_001cd2a4(param_1,local_4c,*local_44,local_44[1],param_6,local_54,local_2c);
  }
  else {
    FUN_001ccee4(param_1,local_4c,*local_44,local_44[1],param_6,local_54,local_2c);
  }
  if ((undefined4 *)((int)local_2c[0] + -0xc) != &DAT_00242a08) {
    piVar3 = (int *)((int)local_2c[0] + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar4 < 1) {
      operator_delete((undefined4 *)((int)local_2c[0] + -0xc));
    }
  }
  FUN_001da854(auStack_30);
  return param_1;
}



/* 0x001bd7c4 FUN_001cd7c4 */

undefined4
FUN_001cd7c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            char param_5,undefined4 param_6,undefined1 param_7,undefined4 param_8)

{
  if (param_5 == '\0') {
    FUN_001cd2a4();
    return param_1;
  }
  FUN_001ccee4(param_1,param_2,param_3,param_4,param_6,param_7,param_8);
  return param_1;
}



/* 0x001bd7fc FUN_001cd7fc */

void FUN_001cd7fc(int param_1,int param_2,byte *param_3,byte *param_4,int param_5,size_t param_6)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  byte *__s;
  uint uVar4;
  int iVar5;
  size_t __n;
  
  uVar4 = *(uint *)(param_1 + 0xc) & 0xb0;
  __n = param_5 - param_6;
  if (uVar4 == 0x20) {
    memcpy(param_3,param_4,param_6);
    memset(param_3 + param_6,param_2,__n);
    return;
  }
  if (uVar4 != 0x10) goto LAB_001cd81c;
  piVar1 = (int *)FUN_001cb640(param_1 + 0x6c);
  if ((char)piVar1[7] == '\0') {
    uVar4 = FUN_001ca0fc(piVar1,0x2d);
  }
  else {
    uVar4 = (uint)*(byte *)((int)piVar1 + 0x4a);
  }
  uVar3 = (uint)*param_4;
  if (uVar3 != uVar4) {
    if ((char)piVar1[7] == '\0') {
      FUN_001da1ec(piVar1);
      uVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,0x2b);
      uVar3 = (uint)*param_4;
    }
    else {
      uVar2 = (uint)*(byte *)(piVar1 + 0x12);
    }
    uVar4 = uVar3;
    if (uVar2 != uVar3) {
      if ((char)piVar1[7] == '\0') {
        FUN_001da1ec(piVar1);
        uVar4 = (**(code **)(*piVar1 + 0x18))(piVar1,0x30);
        uVar3 = (uint)*param_4;
      }
      else {
        uVar4 = (uint)*(byte *)((int)piVar1 + 0x4d);
      }
      if ((uVar4 == uVar3) && (1 < (int)param_6)) {
        if ((char)piVar1[7] == '\0') {
          uVar4 = FUN_001ca0fc(piVar1,0x78);
        }
        else {
          uVar4 = (uint)*(byte *)((int)piVar1 + 0x95);
        }
        uVar3 = (uint)param_4[1];
        if (uVar3 != uVar4) {
          if ((char)piVar1[7] == '\0') {
            uVar4 = FUN_001ca0fc(piVar1,0x58);
            uVar3 = (uint)param_4[1];
          }
          else {
            uVar4 = (uint)*(byte *)((int)piVar1 + 0x75);
          }
          if (uVar3 != uVar4) goto LAB_001cd81c;
        }
        iVar5 = 2;
        *param_3 = *param_4;
        param_3[1] = param_4[1];
        __s = param_3 + 2;
      }
      else {
LAB_001cd81c:
        iVar5 = 0;
        __s = param_3;
      }
      goto LAB_001cd81e;
    }
  }
  __s = param_3 + 1;
  *param_3 = (byte)uVar4;
  iVar5 = 1;
LAB_001cd81e:
  memset(__s,param_2,__n);
  memcpy(__s + __n,param_4 + iVar5,param_6 - iVar5);
  return;
}



/* 0x001bd910 FUN_001cd910 */

void FUN_001cd910(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 *param_7)

{
  FUN_001cd7fc(param_4,param_2,param_5,param_6,param_3,*param_7);
  *param_7 = param_3;
  return;
}



/* 0x001bd930 FUN_001cd930 */

int FUN_001cd930(undefined1 *param_1,uint param_2,int param_3,uint param_4,char param_5)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  
  puVar2 = param_1;
  if (param_5 == '\0') {
    if ((param_4 & 0x4a) == 0x40) {
      do {
        puVar2 = puVar2 + -1;
        uVar1 = param_2 & 7;
        param_2 = param_2 >> 3;
        *puVar2 = *(undefined1 *)(uVar1 + param_3 + 4);
      } while (param_2 != 0);
    }
    else {
      if ((param_4 & 0x4000) == 0) {
        iVar3 = 4;
      }
      else {
        iVar3 = 0x14;
      }
      do {
        puVar2 = puVar2 + -1;
        uVar1 = param_2 & 0xf;
        param_2 = param_2 >> 4;
        *puVar2 = *(undefined1 *)(param_3 + iVar3 + uVar1);
      } while (param_2 != 0);
    }
  }
  else {
    do {
      puVar2 = puVar2 + -1;
      uVar1 = param_2 / 10;
      *puVar2 = *(undefined1 *)(param_3 + param_2 % 10 + 4);
      param_2 = uVar1;
    } while (uVar1 != 0);
  }
  return (int)param_1 - (int)puVar2;
}



/* 0x001bd9a8 FUN_001cd9a8 */

undefined4 *
FUN_001cd9a8(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,
            byte param_6,int param_7)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  uint *puVar16;
  uint local_78 [4];
  undefined1 auStack_68 [2];
  undefined1 auStack_66 [18];
  undefined1 auStack_54 [16];
  undefined1 *local_44;
  uint local_40;
  undefined4 local_3c;
  int *local_38;
  undefined4 local_34;
  int local_2c [2];
  
  local_40 = (uint)param_6;
  local_3c = param_2;
  local_38 = param_3;
  local_34 = param_4;
  iVar3 = FUN_001daa84(&DAT_00241b80);
  iVar11 = *(int *)(*(int *)(param_5 + 0x6c) + 0xc);
  iVar9 = *(int *)(iVar11 + iVar3 * 4);
  if (iVar9 == 0) {
    puVar4 = operator_new(0x68);
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    *puVar4 = &DAT_00239650;
    *(undefined1 *)(puVar4 + 4) = 0;
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    *(undefined1 *)(puVar4 + 9) = 0;
    *(undefined1 *)((int)puVar4 + 0x25) = 0;
    *(undefined1 *)(puVar4 + 0x19) = 0;
    FUN_001cbb9c(puVar4,param_5 + 0x6c);
    FUN_001da9ac(*(undefined4 *)(param_5 + 0x6c),puVar4,iVar3);
    iVar9 = *(int *)(iVar11 + iVar3 * 4);
  }
  uVar12 = *(uint *)(param_5 + 0xc);
  puVar16 = local_78;
  local_44 = auStack_68;
  uVar13 = uVar12 & 0x4a;
  uVar10 = (uint)(uVar13 != 8 && uVar13 != 0x40);
  uVar7 = uVar10 ^ 1;
  if (0 < param_7) {
    uVar7 = 1;
  }
  if (uVar7 == 0) {
    iVar3 = -param_7;
  }
  else {
    iVar3 = param_7;
  }
  local_78[0] = uVar10;
  local_2c[0] = FUN_001cd930(auStack_54,iVar3,iVar9 + 0x26,uVar12);
  puVar14 = local_44 + (0x14 - local_2c[0]);
  if (*(char *)(iVar9 + 0x10) != '\0') {
    uVar1 = *(undefined1 *)(iVar9 + 0x25);
    uVar5 = *(undefined4 *)(iVar9 + 8);
    uVar6 = *(undefined4 *)(iVar9 + 0xc);
    iVar3 = -(local_2c[0] * 2 + 0x10U & 0xfffffff8);
    puVar16 = (uint *)((int)local_78 + iVar3);
    *(undefined1 **)((int)local_78 + iVar3 + 8) = local_44 + (0x14 - local_2c[0]);
    *(int **)((int)local_78 + iVar3 + 0xc) = local_2c;
    *(undefined1 **)((int)local_78 + iVar3 + 4) = auStack_66 + iVar3;
    *(int *)((int)local_78 + iVar3) = param_5;
    local_44 = auStack_66 + iVar3;
    FUN_001ccebc(local_3c,uVar5,uVar6,uVar1);
    puVar14 = local_44;
  }
  uVar5 = local_3c;
  uVar7 = local_40;
  puVar15 = puVar14;
  if (uVar10 == 0) {
    if (((uVar12 & 0x200) != 0) && (param_7 != 0)) {
      if (uVar13 == 0x40) {
        puVar15 = puVar14 + -1;
        *puVar15 = *(undefined1 *)(iVar9 + 0x2a);
        local_2c[0] = local_2c[0] + 1;
      }
      else {
        puVar15 = puVar14 + -2;
        puVar14[-1] = *(undefined1 *)(((iVar9 + 0x26) - ((int)(uVar12 << 0x11) >> 0x1f)) + 2);
        *puVar15 = *(undefined1 *)(iVar9 + 0x2a);
        local_2c[0] = local_2c[0] + 2;
      }
    }
  }
  else if (param_7 < 0) {
    puVar14[-1] = *(undefined1 *)(iVar9 + 0x26);
    puVar15 = puVar14 + -1;
    local_2c[0] = local_2c[0] + 1;
  }
  else if ((uVar12 & 0x800) != 0) {
    puVar14[-1] = *(undefined1 *)(iVar9 + 0x27);
    puVar15 = puVar14 + -1;
    local_2c[0] = local_2c[0] + 1;
  }
  iVar3 = *(int *)(param_5 + 8);
  puVar14 = puVar15;
  if (local_2c[0] < iVar3) {
    iVar9 = -(iVar3 + 0xeU & 0xfffffff8);
    puVar14 = (undefined1 *)((int)puVar16 + iVar9 + 0x10);
    *(undefined1 **)((int)puVar16 + iVar9 + 4) = puVar15;
    *(int **)((int)puVar16 + iVar9 + 8) = local_2c;
    *(undefined1 **)((int)puVar16 + iVar9) = puVar14;
    FUN_001cd910(uVar5,uVar7,iVar3,param_5);
  }
  piVar2 = local_38;
  cVar8 = (char)local_34;
  *(undefined4 *)(param_5 + 8) = 0;
  if (((char)local_34 == '\0') &&
     (local_44 = (undefined1 *)local_2c[0],
     iVar3 = (**(code **)(*local_38 + 0x30))(local_38,puVar14,local_2c[0]),
     (undefined1 *)iVar3 != local_44)) {
    cVar8 = '\x01';
  }
  *param_1 = piVar2;
  *(char *)(param_1 + 1) = cVar8;
  return param_1;
}



/* 0x001bdbd0 FUN_001cdbd0 */

undefined4
FUN_001cdbd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6,undefined4 param_7)

{
  FUN_001cd9a8(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return param_1;
}



/* 0x001bdbf8 FUN_001cdbf8 */

undefined4 *
FUN_001cdbf8(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,
            byte param_6,int param_7)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  uint *puVar16;
  uint local_78 [4];
  undefined1 auStack_68 [2];
  undefined1 auStack_66 [18];
  undefined1 auStack_54 [16];
  undefined1 *local_44;
  uint local_40;
  undefined4 local_3c;
  int *local_38;
  undefined4 local_34;
  int local_2c [2];
  
  local_40 = (uint)param_6;
  local_3c = param_2;
  local_38 = param_3;
  local_34 = param_4;
  iVar3 = FUN_001daa84(&DAT_00241b80);
  iVar11 = *(int *)(*(int *)(param_5 + 0x6c) + 0xc);
  iVar9 = *(int *)(iVar11 + iVar3 * 4);
  if (iVar9 == 0) {
    puVar4 = operator_new(0x68);
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    *puVar4 = &DAT_00239650;
    *(undefined1 *)(puVar4 + 4) = 0;
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    *(undefined1 *)(puVar4 + 9) = 0;
    *(undefined1 *)((int)puVar4 + 0x25) = 0;
    *(undefined1 *)(puVar4 + 0x19) = 0;
    FUN_001cbb9c(puVar4,param_5 + 0x6c);
    FUN_001da9ac(*(undefined4 *)(param_5 + 0x6c),puVar4,iVar3);
    iVar9 = *(int *)(iVar11 + iVar3 * 4);
  }
  uVar12 = *(uint *)(param_5 + 0xc);
  puVar16 = local_78;
  uVar13 = uVar12 & 0x4a;
  uVar10 = (uint)(uVar13 != 8 && uVar13 != 0x40);
  if (param_7 == 0) {
    uVar5 = uVar10;
  }
  else {
    uVar5 = 0;
  }
  local_44 = auStack_68;
  iVar3 = param_7;
  if (uVar5 != 0) {
    iVar3 = 0;
  }
  local_78[0] = uVar10;
  local_2c[0] = FUN_001cd930(auStack_54,iVar3,iVar9 + 0x26,uVar12);
  puVar14 = local_44 + (0x14 - local_2c[0]);
  if (*(char *)(iVar9 + 0x10) != '\0') {
    uVar1 = *(undefined1 *)(iVar9 + 0x25);
    uVar6 = *(undefined4 *)(iVar9 + 8);
    uVar7 = *(undefined4 *)(iVar9 + 0xc);
    iVar3 = -(local_2c[0] * 2 + 0x10U & 0xfffffff8);
    puVar16 = (uint *)((int)local_78 + iVar3);
    *(undefined1 **)((int)local_78 + iVar3 + 8) = local_44 + (0x14 - local_2c[0]);
    *(int **)((int)local_78 + iVar3 + 0xc) = local_2c;
    *(undefined1 **)((int)local_78 + iVar3 + 4) = auStack_66 + iVar3;
    *(int *)((int)local_78 + iVar3) = param_5;
    local_44 = auStack_66 + iVar3;
    FUN_001ccebc(local_3c,uVar6,uVar7,uVar1);
    puVar14 = local_44;
  }
  uVar6 = local_3c;
  uVar5 = local_40;
  puVar15 = puVar14;
  if (((uVar10 == 0) && ((uVar12 & 0x200) != 0)) && (param_7 != 0)) {
    if (uVar13 == 0x40) {
      puVar15 = puVar14 + -1;
      *puVar15 = *(undefined1 *)(iVar9 + 0x2a);
      local_2c[0] = local_2c[0] + 1;
    }
    else {
      puVar15 = puVar14 + -2;
      puVar14[-1] = *(undefined1 *)(((iVar9 + 0x26) - ((int)(uVar12 << 0x11) >> 0x1f)) + 2);
      *puVar15 = *(undefined1 *)(iVar9 + 0x2a);
      local_2c[0] = local_2c[0] + 2;
    }
  }
  iVar3 = *(int *)(param_5 + 8);
  puVar14 = puVar15;
  if (local_2c[0] < iVar3) {
    iVar9 = -(iVar3 + 0xeU & 0xfffffff8);
    puVar14 = (undefined1 *)((int)puVar16 + iVar9 + 0x10);
    *(undefined1 **)((int)puVar16 + iVar9 + 4) = puVar15;
    *(int **)((int)puVar16 + iVar9 + 8) = local_2c;
    *(undefined1 **)((int)puVar16 + iVar9) = puVar14;
    FUN_001cd910(uVar6,uVar5,iVar3,param_5);
  }
  piVar2 = local_38;
  cVar8 = (char)local_34;
  *(undefined4 *)(param_5 + 8) = 0;
  if (((char)local_34 == '\0') &&
     (local_44 = (undefined1 *)local_2c[0],
     iVar3 = (**(code **)(*local_38 + 0x30))(local_38,puVar14,local_2c[0]),
     (undefined1 *)iVar3 != local_44)) {
    cVar8 = '\x01';
  }
  *param_1 = piVar2;
  *(char *)(param_1 + 1) = cVar8;
  return param_1;
}



/* 0x001bdde4 FUN_001cdde4 */

undefined4
FUN_001cdde4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6,undefined4 param_7)

{
  FUN_001cdbf8(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return param_1;
}



/* 0x001bde0c FUN_001cde0c */

undefined4 *
FUN_001cde0c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5,undefined1 param_6,undefined4 param_7)

{
  uint uVar1;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 uStack_24;
  
  uVar1 = *(uint *)(param_5 + 0xc);
  *(uint *)(param_5 + 0xc) = uVar1 & 0xffffbfb5 | 0x208;
  FUN_001cdbf8(&local_28,param_2,param_3,param_4,param_5,param_6,param_7);
  *(uint *)(param_5 + 0xc) = uVar1;
  local_2c = CONCAT31((int3)((uint)param_4 >> 8),uStack_24);
  *param_1 = local_28;
  param_1[1] = local_2c;
  return param_1;
}



/* 0x001bde70 FUN_001cde70 */

int FUN_001cde70(undefined1 *param_1,undefined4 param_2,uint param_3,uint param_4,int param_5,
                uint param_6,char param_7)

{
  uint uVar1;
  int extraout_r2;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  longlong lVar5;
  
  lVar5 = CONCAT44(param_4,param_3);
  puVar4 = param_1;
  if (param_7 == '\0') {
    if ((param_6 & 0x4a) == 0x40) {
      do {
        puVar4 = puVar4 + -1;
        uVar1 = param_3 & 7;
        param_3 = param_3 >> 3 | param_4 << 0x1d;
        param_4 = param_4 >> 3;
        *puVar4 = *(undefined1 *)(uVar1 + param_5 + 4);
      } while (param_3 != 0 || param_4 != 0);
    }
    else {
      if ((param_6 & 0x4000) == 0) {
        iVar2 = 4;
      }
      else {
        iVar2 = 0x14;
      }
      do {
        puVar4 = puVar4 + -1;
        uVar1 = param_3 & 0xf;
        param_3 = param_3 >> 4 | param_4 << 0x1c;
        param_4 = param_4 >> 4;
        *puVar4 = *(undefined1 *)(param_5 + iVar2 + uVar1);
      } while (param_3 != 0 || param_4 != 0);
    }
  }
  else {
    do {
      uVar3 = (undefined4)((ulonglong)lVar5 >> 0x20);
      puVar4 = puVar4 + -1;
      __aeabi_uldivmod((int)lVar5,uVar3,10,0,param_4);
      *puVar4 = *(undefined1 *)(param_5 + extraout_r2 + 4);
      lVar5 = __aeabi_uldivmod((int)lVar5,uVar3,10,0);
    } while (lVar5 != 0);
  }
  return (int)param_1 - (int)puVar4;
}



/* 0x001bdf20 FUN_001cdf20 */

undefined4 *
FUN_001cdf20(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,
            byte param_6,int param_7,int param_8)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  int *piVar16;
  int local_88 [4];
  undefined1 auStack_76 [38];
  undefined1 auStack_50 [8];
  undefined1 *local_48;
  uint local_44;
  undefined4 local_40;
  int local_3c;
  int *local_38;
  undefined4 local_34;
  int local_2c [2];
  
  local_44 = (uint)param_6;
  local_40 = param_2;
  local_38 = param_3;
  local_34 = param_4;
  iVar3 = FUN_001daa84(&DAT_00241b80);
  iVar11 = *(int *)(*(int *)(param_5 + 0x6c) + 0xc);
  iVar9 = *(int *)(iVar11 + iVar3 * 4);
  if (iVar9 == 0) {
    puVar4 = operator_new(0x68);
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    *puVar4 = &DAT_00239650;
    *(undefined1 *)(puVar4 + 4) = 0;
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    *(undefined1 *)(puVar4 + 9) = 0;
    *(undefined1 *)((int)puVar4 + 0x25) = 0;
    *(undefined1 *)(puVar4 + 0x19) = 0;
    FUN_001cbb9c(puVar4,param_5 + 0x6c);
    FUN_001da9ac(*(undefined4 *)(param_5 + 0x6c),puVar4,iVar3);
    iVar9 = *(int *)(iVar11 + iVar3 * 4);
  }
  uVar12 = *(uint *)(param_5 + 0xc);
  piVar16 = local_88;
  local_88[0] = iVar9 + 0x26;
  uVar13 = uVar12 & 0x4a;
  uVar10 = (uint)(uVar13 != 8 && uVar13 != 0x40);
  if (param_7 == 0 && param_8 == 0) {
    uVar7 = uVar10;
  }
  else {
    uVar7 = 0;
  }
  if (uVar7 == 0) {
    iVar3 = param_7;
    iVar11 = param_8;
  }
  else {
    iVar3 = 0;
    iVar11 = 0;
  }
  local_88[1] = uVar12;
  local_88[2] = uVar10;
  local_3c = local_88[0];
  local_2c[0] = FUN_001cde70(auStack_50,local_88[0],iVar3,iVar11);
  puVar14 = auStack_50 + -local_2c[0];
  if (*(char *)(iVar9 + 0x10) != '\0') {
    uVar1 = *(undefined1 *)(iVar9 + 0x25);
    uVar5 = *(undefined4 *)(iVar9 + 8);
    uVar6 = *(undefined4 *)(iVar9 + 0xc);
    iVar3 = -(local_2c[0] * 2 + 0x10U & 0xfffffff8);
    piVar16 = (int *)((int)local_88 + iVar3);
    *(undefined1 **)((int)local_88 + iVar3 + 8) = auStack_50 + -local_2c[0];
    *(int **)((int)local_88 + iVar3 + 0xc) = local_2c;
    *(undefined1 **)((int)local_88 + iVar3 + 4) = auStack_76 + iVar3;
    *(int *)((int)local_88 + iVar3) = param_5;
    local_48 = auStack_76 + iVar3;
    FUN_001ccebc(local_40,uVar5,uVar6,uVar1);
    puVar14 = local_48;
  }
  iVar3 = local_2c[0];
  puVar15 = puVar14;
  if (((uVar10 == 0) && ((uVar12 & 0x200) != 0)) && (param_8 != 0 || param_7 != 0)) {
    if (uVar13 == 0x40) {
      iVar3 = local_2c[0] + 1;
      puVar15 = puVar14 + -1;
      local_2c[0] = iVar3;
      *puVar15 = *(undefined1 *)(iVar9 + 0x2a);
    }
    else {
      iVar3 = local_2c[0] + 2;
      puVar15 = puVar14 + -2;
      local_2c[0] = iVar3;
      puVar14[-1] = *(undefined1 *)((local_3c - ((int)(uVar12 << 0x11) >> 0x1f)) + 2);
      *puVar15 = *(undefined1 *)(iVar9 + 0x2a);
    }
  }
  uVar5 = local_40;
  uVar10 = local_44;
  iVar9 = *(int *)(param_5 + 8);
  puVar14 = puVar15;
  if (iVar3 < iVar9) {
    iVar3 = -(iVar9 + 0xeU & 0xfffffff8);
    puVar14 = (undefined1 *)((int)piVar16 + iVar3 + 0x10);
    *(undefined1 **)((int)piVar16 + iVar3 + 4) = puVar15;
    *(int **)((int)piVar16 + iVar3 + 8) = local_2c;
    *(undefined1 **)((int)piVar16 + iVar3) = puVar14;
    FUN_001cd910(uVar5,uVar10,iVar9,param_5);
    iVar3 = local_2c[0];
  }
  piVar2 = local_38;
  cVar8 = (char)local_34;
  *(undefined4 *)(param_5 + 8) = 0;
  if (((char)local_34 == '\0') &&
     (local_48 = (undefined1 *)iVar3,
     iVar3 = (**(code **)(*local_38 + 0x30))(local_38,puVar14,iVar3),
     (undefined1 *)iVar3 != local_48)) {
    cVar8 = '\x01';
  }
  *param_1 = piVar2;
  *(char *)(param_1 + 1) = cVar8;
  return param_1;
}



/* 0x001be144 FUN_001ce144 */

int FUN_001ce144(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar1 = FUN_001daa84(&DAT_00241b8c);
  iVar4 = *(int *)(*param_2 + 0xc);
  iVar2 = *(int *)(iVar4 + iVar1 * 4);
  if (iVar2 == 0) {
    puVar3 = operator_new(0x44);
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    *puVar3 = &DAT_00239640;
    *(undefined1 *)(puVar3 + 4) = 0;
    *(undefined1 *)((int)puVar3 + 0x11) = 0;
    *(undefined1 *)((int)puVar3 + 0x12) = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    *(undefined1 *)(puVar3 + 0xc) = 0;
    *(undefined1 *)((int)puVar3 + 0x31) = 0;
    *(undefined1 *)((int)puVar3 + 0x32) = 0;
    *(undefined1 *)((int)puVar3 + 0x33) = 0;
    *(undefined1 *)(puVar3 + 0xd) = 0;
    *(undefined1 *)((int)puVar3 + 0x35) = 0;
    *(undefined1 *)((int)puVar3 + 0x36) = 0;
    *(undefined1 *)((int)puVar3 + 0x37) = 0;
    *(undefined1 *)((int)puVar3 + 0x43) = 0;
    FUN_001cbfa0(puVar3,param_2,&DAT_00239640,0,param_4);
    FUN_001da9ac(*param_2,puVar3,iVar1);
    return *(int *)(iVar4 + iVar1 * 4);
  }
  return iVar2;
}



/* 0x001be1ec FUN_001ce1ec */

int * FUN_001ce1ec(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    if ((uint)piVar1[2] < (uint)piVar1[3]) {
      piVar1[2] = piVar1[2] + 1;
    }
    else {
      (**(code **)(*piVar1 + 0x28))();
    }
    param_1[1] = -1;
  }
  return param_1;
}



/* 0x001be214 FUN_001ce214 */

int FUN_001ce214(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar1 = FUN_001daa84(&DAT_00241b90);
  iVar4 = *(int *)(*param_2 + 0xc);
  iVar2 = *(int *)(iVar4 + iVar1 * 4);
  if (iVar2 == 0) {
    puVar3 = operator_new(0x44);
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    *puVar3 = &DAT_00239630;
    *(undefined1 *)(puVar3 + 4) = 0;
    *(undefined1 *)((int)puVar3 + 0x11) = 0;
    *(undefined1 *)((int)puVar3 + 0x12) = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    *(undefined1 *)(puVar3 + 0xc) = 0;
    *(undefined1 *)((int)puVar3 + 0x31) = 0;
    *(undefined1 *)((int)puVar3 + 0x32) = 0;
    *(undefined1 *)((int)puVar3 + 0x33) = 0;
    *(undefined1 *)(puVar3 + 0xd) = 0;
    *(undefined1 *)((int)puVar3 + 0x35) = 0;
    *(undefined1 *)((int)puVar3 + 0x36) = 0;
    *(undefined1 *)((int)puVar3 + 0x37) = 0;
    *(undefined1 *)((int)puVar3 + 0x43) = 0;
    FUN_001cc3d4(puVar3,param_2,&DAT_00239630,0,param_4);
    FUN_001da9ac(*param_2,puVar3,iVar1);
    return *(int *)(iVar4 + iVar1 * 4);
  }
  return iVar2;
}



/* 0x001be2bc FUN_001ce2bc */

int FUN_001ce2bc(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar1 = FUN_001daa84(&DAT_00241b80);
  iVar4 = *(int *)(*param_2 + 0xc);
  iVar2 = *(int *)(iVar4 + iVar1 * 4);
  if (iVar2 == 0) {
    puVar3 = operator_new(0x68);
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    *puVar3 = &DAT_00239650;
    *(undefined1 *)(puVar3 + 4) = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    *(undefined1 *)(puVar3 + 9) = 0;
    *(undefined1 *)((int)puVar3 + 0x25) = 0;
    *(undefined1 *)(puVar3 + 0x19) = 0;
    FUN_001cbb9c(puVar3,param_2,&DAT_00239650,0,param_4);
    FUN_001da9ac(*param_2,puVar3,iVar1);
    return *(int *)(iVar4 + iVar1 * 4);
  }
  return iVar2;
}



/* 0x001be340 FUN_001ce340 */

undefined4 *
FUN_001ce340(undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int param_5,
            byte param_6,char param_7)

{
  int iVar1;
  void *pvVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 uVar8;
  undefined1 auStack_48 [4];
  void *local_44;
  undefined4 local_40;
  size_t local_3c;
  int *local_38;
  uint local_34;
  int *local_30;
  undefined1 local_2c;
  
  local_44 = (void *)(uint)param_6;
  uVar6 = *(uint *)(param_5 + 0xc);
  local_34._0_1_ = (undefined1)param_4;
  uVar8 = (undefined1)local_34;
  uVar7 = param_4 & 0xff;
  local_38 = param_3;
  local_34 = param_4;
  if ((uVar6 & 1) == 0) {
    FUN_001cd9a8(&local_30,param_2,param_3,param_4,param_5,local_44,param_7);
    uVar8 = local_2c;
    goto LAB_001ce38a;
  }
  iVar1 = FUN_001ce2bc(&local_30,param_5 + 0x6c);
  local_30 = param_3;
  if (param_7 == '\0') {
    iVar5 = *(int *)(iVar1 + 0x20);
    iVar4 = *(int *)(param_5 + 8);
    local_40 = *(undefined4 *)(iVar1 + 0x1c);
    if (iVar4 <= iVar5) goto LAB_001ce43c;
  }
  else {
    iVar5 = *(int *)(iVar1 + 0x18);
    iVar4 = *(int *)(param_5 + 8);
    local_40 = *(undefined4 *)(iVar1 + 0x14);
    if (iVar4 <= iVar5) {
LAB_001ce43c:
      *(undefined4 *)(param_5 + 8) = 0;
      if ((uVar7 == 0) &&
         (iVar1 = (**(code **)(*param_3 + 0x30))(param_3,local_40,iVar5), iVar5 != iVar1)) {
        uVar8 = 1;
      }
      goto LAB_001ce38a;
    }
  }
  local_3c = iVar4 - iVar5;
  pvVar2 = memset(auStack_48 + -(local_3c + 0xe & 0xfffffff8),(int)local_44,local_3c);
  *(undefined4 *)(param_5 + 8) = 0;
  if ((uVar6 & 0xb0) == 0x20) {
    if (uVar7 != 0) goto LAB_001ce38a;
    local_44 = pvVar2;
    iVar1 = (**(code **)(*param_3 + 0x30))(param_3,local_40,iVar5);
    if (iVar5 == iVar1) {
      sVar3 = (**(code **)(*param_3 + 0x30))(param_3,local_44,local_3c);
      uVar8 = local_3c != sVar3;
      goto LAB_001ce38a;
    }
  }
  else {
    if (uVar7 != 0) goto LAB_001ce38a;
    sVar3 = (**(code **)(*param_3 + 0x30))(param_3,pvVar2,local_3c);
    if (local_3c == sVar3) {
      iVar1 = (**(code **)(*param_3 + 0x30))(param_3,local_40,iVar5);
      uVar8 = iVar5 != iVar1;
      goto LAB_001ce38a;
    }
  }
  uVar8 = 1;
LAB_001ce38a:
  local_34 = CONCAT31(local_34._1_3_,uVar8);
  *param_1 = local_30;
  param_1[1] = local_34;
  return param_1;
}



/* 0x001be4a0 FUN_001ce4a0 */

undefined4 *
FUN_001ce4a0(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,
            byte param_6,int param_7,int param_8)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  int *piVar15;
  int local_88 [4];
  undefined1 auStack_76 [38];
  undefined1 auStack_50 [8];
  undefined1 *local_48;
  uint local_44;
  undefined4 local_40;
  int local_3c;
  int *local_38;
  undefined4 local_34;
  undefined1 auStack_30 [4];
  int local_2c [2];
  
  local_44 = (uint)param_6;
  local_40 = param_2;
  local_38 = param_3;
  local_34 = param_4;
  iVar3 = FUN_001ce2bc(auStack_30,param_5 + 0x6c);
  uVar11 = *(uint *)(param_5 + 0xc);
  piVar15 = local_88;
  uVar12 = uVar11 & 0x4a;
  uVar10 = (uint)(uVar12 != 8 && uVar12 != 0x40);
  local_88[0] = iVar3 + 0x26;
  uVar6 = uVar10 ^ 1;
  if ((int)(uint)(param_7 == 0) <= param_8) {
    uVar6 = 1;
  }
  if (uVar6 == 0) {
    iVar8 = -param_7;
    iVar7 = -param_8 - (uint)(param_7 != 0);
  }
  else {
    iVar8 = param_7;
    iVar7 = param_8;
  }
  local_88[1] = uVar11;
  local_88[2] = uVar10;
  local_3c = local_88[0];
  local_2c[0] = FUN_001cde70(auStack_50,param_8 - (uint)(param_7 == 0),iVar8,iVar7);
  puVar13 = auStack_50 + -local_2c[0];
  if (*(char *)(iVar3 + 0x10) != '\0') {
    uVar1 = *(undefined1 *)(iVar3 + 0x25);
    uVar4 = *(undefined4 *)(iVar3 + 8);
    uVar5 = *(undefined4 *)(iVar3 + 0xc);
    iVar8 = -(local_2c[0] * 2 + 0x10U & 0xfffffff8);
    piVar15 = (int *)((int)local_88 + iVar8);
    *(undefined1 **)((int)local_88 + iVar8 + 8) = auStack_50 + -local_2c[0];
    *(int **)((int)local_88 + iVar8 + 0xc) = local_2c;
    *(undefined1 **)((int)local_88 + iVar8 + 4) = auStack_76 + iVar8;
    *(int *)((int)local_88 + iVar8) = param_5;
    local_48 = auStack_76 + iVar8;
    FUN_001ccebc(local_40,uVar4,uVar5,uVar1);
    puVar13 = local_48;
  }
  iVar8 = local_2c[0];
  puVar14 = puVar13;
  if (uVar10 == 0) {
    if (((uVar11 & 0x200) != 0) && (param_8 != 0 || param_7 != 0)) {
      if (uVar12 == 0x40) {
        iVar8 = local_2c[0] + 1;
        puVar14 = puVar13 + -1;
        local_2c[0] = iVar8;
        *puVar14 = *(undefined1 *)(iVar3 + 0x2a);
      }
      else {
        iVar8 = local_2c[0] + 2;
        puVar14 = puVar13 + -2;
        local_2c[0] = iVar8;
        puVar13[-1] = *(undefined1 *)((local_3c - ((int)(uVar11 << 0x11) >> 0x1f)) + 2);
        *puVar14 = *(undefined1 *)(iVar3 + 0x2a);
      }
    }
  }
  else if (param_8 < 0) {
    iVar8 = local_2c[0] + 1;
    local_2c[0] = iVar8;
    puVar13[-1] = *(undefined1 *)(iVar3 + 0x26);
    puVar14 = puVar13 + -1;
  }
  else if ((uVar11 & 0x800) != 0) {
    iVar8 = local_2c[0] + 1;
    local_2c[0] = iVar8;
    puVar13[-1] = *(undefined1 *)(iVar3 + 0x27);
    puVar14 = puVar13 + -1;
  }
  uVar4 = local_40;
  uVar6 = local_44;
  iVar3 = *(int *)(param_5 + 8);
  puVar13 = puVar14;
  if (iVar8 < iVar3) {
    iVar8 = -(iVar3 + 0xeU & 0xfffffff8);
    puVar13 = (undefined1 *)((int)piVar15 + iVar8 + 0x10);
    *(undefined1 **)((int)piVar15 + iVar8 + 4) = puVar14;
    *(int **)((int)piVar15 + iVar8 + 8) = local_2c;
    *(undefined1 **)((int)piVar15 + iVar8) = puVar13;
    FUN_001cd910(uVar4,uVar6,iVar3,param_5);
    iVar8 = local_2c[0];
  }
  piVar2 = local_38;
  cVar9 = (char)local_34;
  *(undefined4 *)(param_5 + 8) = 0;
  if (((char)local_34 == '\0') &&
     (local_48 = (undefined1 *)iVar8,
     iVar3 = (**(code **)(*local_38 + 0x30))(local_38,puVar13,iVar8),
     (undefined1 *)iVar3 != local_48)) {
    cVar9 = '\x01';
  }
  *param_1 = piVar2;
  *(char *)(param_1 + 1) = cVar9;
  return param_1;
}



/* 0x001be660 FUN_001ce660 */

undefined4
FUN_001ce660(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6,undefined4 param_7,undefined4 param_8)

{
  FUN_001ce4a0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return param_1;
}



/* 0x001be690 FUN_001ce690 */

undefined4 *
FUN_001ce690(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,
            byte param_6,undefined1 param_7,undefined4 param_8,undefined8 param_9)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  void *pvVar7;
  uint extraout_r1;
  undefined4 uVar8;
  char *pcVar9;
  uint uVar10;
  int iVar11;
  char cVar12;
  char *__dest;
  char *pcVar13;
  uint uVar14;
  char *__src;
  undefined1 *puVar15;
  bool bVar16;
  bool bVar17;
  uint auStack_78 [2];
  undefined8 uStack_70;
  char acStack_68 [4];
  undefined4 local_64;
  undefined4 local_60;
  uint local_5c;
  int *local_58;
  undefined4 local_54;
  undefined1 auStack_4c [4];
  uint local_48;
  undefined4 local_44;
  undefined1 auStack_40 [20];
  
  local_5c = (uint)param_6;
  local_60 = param_2;
  local_58 = param_3;
  local_54 = param_4;
  iVar4 = FUN_001ce2bc(auStack_4c,param_5 + 0x6c);
  uVar10 = *(uint *)(param_5 + 4);
  uVar14 = uVar10 & ~((int)uVar10 >> 0x20);
  if ((int)uVar10 < 0) {
    uVar14 = 6;
  }
  FUN_001ed6bc(param_5,auStack_40,param_7);
  if (*(int *)(param_5 + 0xc) << 0x1d < 0) {
    iVar11 = uVar14 + 0x138;
  }
  else {
    iVar11 = uVar14 + 0x1e;
  }
  iVar11 = -(iVar11 + 0xeU & 0xfffffff8);
  uVar5 = FUN_001da6ec();
  __src = acStack_68 + iVar11;
  *(uint *)((int)auStack_78 + iVar11) = uVar14;
  *(undefined8 *)((int)auStack_78 + iVar11 + 8) = param_9;
  local_44 = uVar5;
  local_48 = FUN_001ca2d0(&local_44,__src,0,auStack_40);
  piVar6 = (int *)FUN_001cb640(param_5 + 0x6c);
  pcVar9 = __src + local_48;
  iVar2 = -(local_48 + 0xe & 0xfffffff8);
  __dest = (char *)(((uint)(acStack_68 + iVar2 + iVar11 + 7) >> 3) * 8);
  if ((char)piVar6[7] == '\x01') {
    local_64 = (char *)local_48;
    memcpy(__dest,__src,(int)pcVar9 - (int)__src);
    uVar10 = (uint)local_64;
  }
  else {
    if ((char)piVar6[7] == '\0') {
      local_64 = pcVar9;
      FUN_001da1ec();
      pcVar9 = local_64;
    }
    (**(code **)(*piVar6 + 0x1c))(piVar6,__src,pcVar9,__dest);
    uVar10 = local_48;
  }
  local_64 = (char *)uVar10;
  pvVar7 = memchr(__src,0x2e,uVar10);
  pcVar9 = (char *)0x0;
  uVar14 = extraout_r1;
  if (pvVar7 != (void *)0x0) {
    uVar14 = (int)pvVar7 - (int)__src;
    pcVar9 = __dest + uVar14;
    *(undefined1 *)(uVar14 + ((uint)(acStack_68 + iVar2 + iVar11 + 7) >> 3) * 8) =
         *(undefined1 *)(iVar4 + 0x24);
  }
  pcVar13 = __dest;
  puVar15 = (undefined1 *)((int)auStack_78 + iVar2 + iVar11);
  if ((*(char *)(iVar4 + 0x10) != '\0') &&
     ((pcVar9 != (char *)0x0 || (int)uVar10 < 3 ||
      (((puVar15 = (undefined1 *)((int)auStack_78 + iVar2 + iVar11),
        (byte)acStack_68[iVar11 + 1] < 0x3a &&
        (puVar15 = (undefined1 *)((int)auStack_78 + iVar2 + iVar11),
        0x2f < (byte)acStack_68[iVar11 + 1])) &&
       (uVar14 = (byte)acStack_68[iVar11 + 2] - 0x30,
       puVar15 = (undefined1 *)((int)auStack_78 + iVar2 + iVar11), uVar14 < 10)))))) {
    bVar16 = *__src == '-';
    bVar17 = *__src == '+';
    iVar3 = -((int)local_64 * 2 + 0xeU & 0xfffffff8);
    puVar15 = (undefined1 *)((int)auStack_78 + iVar3 + iVar2 + iVar11);
    pcVar13 = acStack_68 + iVar3 + iVar2 + iVar11;
    if (bVar16 || bVar17) {
      uVar14 = uVar10 - 1;
      acStack_68[iVar3 + iVar2 + iVar11] = *__dest;
      pcVar13 = acStack_68 + iVar3 + iVar2 + iVar11;
    }
    uVar10 = (uint)(bVar16 || bVar17);
    uVar5 = *(undefined4 *)(iVar4 + 0xc);
    if (bVar16 || bVar17) {
      local_48 = uVar14;
    }
    uVar1 = *(undefined1 *)(iVar4 + 0x25);
    uVar8 = *(undefined4 *)(iVar4 + 8);
    *(char **)((int)auStack_78 + iVar3 + iVar2 + iVar11 + 8) = __dest + uVar10;
    *(char **)((int)auStack_78 + iVar3 + iVar2 + iVar11) = pcVar9;
    *(char **)((int)auStack_78 + iVar3 + iVar2 + iVar11 + 4) = pcVar13 + uVar10;
    *(uint **)(acStack_68 + iVar3 + iVar2 + iVar11 + -4) = &local_48;
    FUN_001cce64(local_60,uVar8,uVar5,uVar1);
    uVar10 = local_48 + uVar10;
    local_48 = uVar10;
  }
  uVar14 = local_5c;
  uVar5 = local_60;
  iVar4 = *(int *)(param_5 + 8);
  pcVar9 = pcVar13;
  if ((int)uVar10 < iVar4) {
    iVar11 = -(iVar4 + 0xeU & 0xfffffff8);
    pcVar9 = puVar15 + iVar11 + 0x10;
    *(char **)(puVar15 + iVar11 + 4) = pcVar13;
    *(uint **)(puVar15 + iVar11 + 8) = &local_48;
    *(char **)(puVar15 + iVar11) = pcVar9;
    FUN_001cd910(uVar5,uVar14,iVar4,param_5);
    uVar10 = local_48;
  }
  piVar6 = local_58;
  cVar12 = (char)local_54;
  *(undefined4 *)(param_5 + 8) = 0;
  if (((char)local_54 == '\0') &&
     (uVar14 = (**(code **)(*local_58 + 0x30))(local_58,pcVar9,uVar10), uVar14 != uVar10)) {
    cVar12 = '\x01';
  }
  *param_1 = piVar6;
  *(char *)(param_1 + 1) = cVar12;
  return param_1;
}



/* 0x001be8a8 FUN_001ce8a8 */

undefined4
FUN_001ce8a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6)

{
  FUN_001ce690(param_1,param_2,param_3,param_4,param_5,param_6,0);
  return param_1;
}



/* 0x001be8d8 FUN_001ce8d8 */

undefined4 *
FUN_001ce8d8(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,
            byte param_6,undefined1 param_7,undefined4 param_8,undefined8 param_9)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  void *pvVar7;
  uint extraout_r1;
  undefined4 uVar8;
  char *pcVar9;
  uint uVar10;
  int iVar11;
  char cVar12;
  char *__dest;
  char *pcVar13;
  uint uVar14;
  char *__src;
  undefined1 *puVar15;
  bool bVar16;
  bool bVar17;
  uint auStack_78 [2];
  undefined8 uStack_70;
  char acStack_68 [4];
  undefined4 local_64;
  undefined4 local_60;
  uint local_5c;
  int *local_58;
  undefined4 local_54;
  undefined1 auStack_4c [4];
  uint local_48;
  undefined4 local_44;
  undefined1 auStack_40 [20];
  
  local_5c = (uint)param_6;
  local_60 = param_2;
  local_58 = param_3;
  local_54 = param_4;
  iVar4 = FUN_001ce2bc(auStack_4c,param_5 + 0x6c);
  uVar10 = *(uint *)(param_5 + 4);
  uVar14 = uVar10 & ~((int)uVar10 >> 0x20);
  if ((int)uVar10 < 0) {
    uVar14 = 6;
  }
  FUN_001ed6bc(param_5,auStack_40,param_7);
  if (*(int *)(param_5 + 0xc) << 0x1d < 0) {
    iVar11 = uVar14 + 0x138;
  }
  else {
    iVar11 = uVar14 + 0x1e;
  }
  iVar11 = -(iVar11 + 0xeU & 0xfffffff8);
  uVar5 = FUN_001da6ec();
  __src = acStack_68 + iVar11;
  *(uint *)((int)auStack_78 + iVar11) = uVar14;
  *(undefined8 *)((int)auStack_78 + iVar11 + 8) = param_9;
  local_44 = uVar5;
  local_48 = FUN_001ca2d0(&local_44,__src,0,auStack_40);
  piVar6 = (int *)FUN_001cb640(param_5 + 0x6c);
  pcVar9 = __src + local_48;
  iVar2 = -(local_48 + 0xe & 0xfffffff8);
  __dest = (char *)(((uint)(acStack_68 + iVar2 + iVar11 + 7) >> 3) * 8);
  if ((char)piVar6[7] == '\x01') {
    local_64 = (char *)local_48;
    memcpy(__dest,__src,(int)pcVar9 - (int)__src);
    uVar10 = (uint)local_64;
  }
  else {
    if ((char)piVar6[7] == '\0') {
      local_64 = pcVar9;
      FUN_001da1ec();
      pcVar9 = local_64;
    }
    (**(code **)(*piVar6 + 0x1c))(piVar6,__src,pcVar9,__dest);
    uVar10 = local_48;
  }
  local_64 = (char *)uVar10;
  pvVar7 = memchr(__src,0x2e,uVar10);
  pcVar9 = (char *)0x0;
  uVar14 = extraout_r1;
  if (pvVar7 != (void *)0x0) {
    uVar14 = (int)pvVar7 - (int)__src;
    pcVar9 = __dest + uVar14;
    *(undefined1 *)(uVar14 + ((uint)(acStack_68 + iVar2 + iVar11 + 7) >> 3) * 8) =
         *(undefined1 *)(iVar4 + 0x24);
  }
  pcVar13 = __dest;
  puVar15 = (undefined1 *)((int)auStack_78 + iVar2 + iVar11);
  if ((*(char *)(iVar4 + 0x10) != '\0') &&
     ((pcVar9 != (char *)0x0 || (int)uVar10 < 3 ||
      (((puVar15 = (undefined1 *)((int)auStack_78 + iVar2 + iVar11),
        (byte)acStack_68[iVar11 + 1] < 0x3a &&
        (puVar15 = (undefined1 *)((int)auStack_78 + iVar2 + iVar11),
        0x2f < (byte)acStack_68[iVar11 + 1])) &&
       (uVar14 = (byte)acStack_68[iVar11 + 2] - 0x30,
       puVar15 = (undefined1 *)((int)auStack_78 + iVar2 + iVar11), uVar14 < 10)))))) {
    bVar16 = *__src == '-';
    bVar17 = *__src == '+';
    iVar3 = -((int)local_64 * 2 + 0xeU & 0xfffffff8);
    puVar15 = (undefined1 *)((int)auStack_78 + iVar3 + iVar2 + iVar11);
    pcVar13 = acStack_68 + iVar3 + iVar2 + iVar11;
    if (bVar16 || bVar17) {
      uVar14 = uVar10 - 1;
      acStack_68[iVar3 + iVar2 + iVar11] = *__dest;
      pcVar13 = acStack_68 + iVar3 + iVar2 + iVar11;
    }
    uVar10 = (uint)(bVar16 || bVar17);
    uVar5 = *(undefined4 *)(iVar4 + 0xc);
    if (bVar16 || bVar17) {
      local_48 = uVar14;
    }
    uVar1 = *(undefined1 *)(iVar4 + 0x25);
    uVar8 = *(undefined4 *)(iVar4 + 8);
    *(char **)((int)auStack_78 + iVar3 + iVar2 + iVar11 + 8) = __dest + uVar10;
    *(char **)((int)auStack_78 + iVar3 + iVar2 + iVar11) = pcVar9;
    *(char **)((int)auStack_78 + iVar3 + iVar2 + iVar11 + 4) = pcVar13 + uVar10;
    *(uint **)(acStack_68 + iVar3 + iVar2 + iVar11 + -4) = &local_48;
    FUN_001cce64(local_60,uVar8,uVar5,uVar1);
    uVar10 = local_48 + uVar10;
    local_48 = uVar10;
  }
  uVar14 = local_5c;
  uVar5 = local_60;
  iVar4 = *(int *)(param_5 + 8);
  pcVar9 = pcVar13;
  if ((int)uVar10 < iVar4) {
    iVar11 = -(iVar4 + 0xeU & 0xfffffff8);
    pcVar9 = puVar15 + iVar11 + 0x10;
    *(char **)(puVar15 + iVar11 + 4) = pcVar13;
    *(uint **)(puVar15 + iVar11 + 8) = &local_48;
    *(char **)(puVar15 + iVar11) = pcVar9;
    FUN_001cd910(uVar5,uVar14,iVar4,param_5);
    uVar10 = local_48;
  }
  piVar6 = local_58;
  cVar12 = (char)local_54;
  *(undefined4 *)(param_5 + 8) = 0;
  if (((char)local_54 == '\0') &&
     (uVar14 = (**(code **)(*local_58 + 0x30))(local_58,pcVar9,uVar10), uVar14 != uVar10)) {
    cVar12 = '\x01';
  }
  *param_1 = piVar6;
  *(char *)(param_1 + 1) = cVar12;
  return param_1;
}



/* 0x001beaf0 FUN_001ceaf0 */

undefined4
FUN_001ceaf0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6)

{
  FUN_001ce8d8(param_1,param_2,param_3,param_4,param_5,param_6,0x4c);
  return param_1;
}



/* 0x001beb20 FUN_001ceb20 */

uint FUN_001ceb20(int *param_1)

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
        uVar2 = (**(code **)(*piVar1 + 0x24))();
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



/* 0x001beb5c FUN_001ceb5c */

bool FUN_001ceb5c(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  piVar1 = (int *)*param_1;
  if (piVar1 == (int *)0x0) {
    iVar4 = 1;
  }
  else if (param_1[1] == -1) {
    if ((byte *)piVar1[2] < (byte *)piVar1[3]) {
      uVar3 = (uint)*(byte *)piVar1[2];
    }
    else {
      uVar3 = (**(code **)(*piVar1 + 0x24))();
      if (uVar3 == 0xffffffff) {
        iVar4 = 1;
        *param_1 = 0;
        goto LAB_001ceb70;
      }
    }
    param_1[1] = uVar3;
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
  }
LAB_001ceb70:
  piVar1 = (int *)*param_2;
  if (piVar1 == (int *)0x0) {
    iVar2 = 1;
  }
  else if (param_2[1] == -1) {
    if ((byte *)piVar1[2] < (byte *)piVar1[3]) {
      uVar3 = (uint)*(byte *)piVar1[2];
    }
    else {
      uVar3 = (**(code **)(*piVar1 + 0x24))();
      if (uVar3 == 0xffffffff) {
        iVar2 = 1;
        *param_2 = 0;
        goto LAB_001ceb7e;
      }
    }
    param_2[1] = uVar3;
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
  }
LAB_001ceb7e:
  return iVar2 == iVar4;
}



/* 0x001bebdc FUN_001cebdc */

undefined4 *
FUN_001cebdc(undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,undefined1 param_5,
            undefined4 param_6,int *param_7,int param_8,int param_9,int param_10,uint *param_11)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  size_t sVar7;
  int iVar8;
  uint uVar9;
  size_t sVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined4 *puVar15;
  char *pcVar16;
  undefined1 uStack00000000;
  int aiStack_40 [2];
  undefined4 *local_38;
  int **local_34;
  int *local_30;
  uint local_2c;
  
  iVar8 = param_9;
  iVar11 = param_8;
  local_38 = param_1;
  local_34 = &local_30;
  local_30 = param_3;
  local_2c = param_4;
  piVar4 = (int *)FUN_001cb640(param_10 + 0x6c);
  iVar13 = -(iVar8 * 4 + 0xeU & 0xfffffff8);
  iVar5 = FUN_001ceb5c(&local_30,&param_5);
  if (iVar5 == 0) {
    bVar2 = FUN_001ceb20(&local_30);
    if (iVar8 != 0) {
      puVar15 = (undefined4 *)(iVar11 + -4);
      aiStack_40[1] = iVar11;
      uVar9 = 0;
      iVar11 = 0;
      do {
        while ((puVar15 = puVar15 + 1, (uint)*(byte *)*puVar15 == (uint)bVar2 ||
               (uVar14 = (**(code **)(*piVar4 + 8))(piVar4), bVar2 == uVar14))) {
          *(int *)((int)aiStack_40 + uVar9 * 4 + iVar13) = iVar11;
          iVar11 = iVar11 + 1;
          uVar9 = uVar9 + 1;
          if (iVar11 == iVar8) goto LAB_001cec8c;
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 != iVar8);
LAB_001cec8c:
      iVar11 = aiStack_40[1];
      uVar14 = 0;
      while (1 < uVar9) {
        uVar12 = 1;
        uVar6 = strlen(*(char **)(iVar11 + *(int *)((int)aiStack_40 + iVar13) * 4));
        piVar4 = (int *)((int)aiStack_40 + iVar13);
        do {
          piVar4 = piVar4 + 1;
          uVar12 = uVar12 + 1;
          sVar7 = strlen(*(char **)(iVar11 + *piVar4 * 4));
          if (sVar7 <= uVar6) {
            uVar6 = sVar7;
          }
        } while (uVar12 < uVar9);
        if (local_30 != (int *)0x0) {
          if ((uint)local_30[2] < (uint)local_30[3]) {
            local_30[2] = local_30[2] + 1;
          }
          else {
            (**(code **)(*local_30 + 0x28))();
          }
          local_2c = 0xffffffff;
        }
        uVar14 = uVar14 + 1;
        if ((uVar6 <= uVar14) || (iVar8 = FUN_001ceb5c(&local_30,&param_5), iVar8 != 0))
        goto LAB_001cec20;
        uVar6 = 0;
        do {
          bVar2 = *(byte *)(*(int *)(iVar11 + *(int *)((int)aiStack_40 + uVar6 * 4 + iVar13) * 4) +
                           uVar14);
          if (local_30 == (int *)0x0) {
            uVar12 = 0xff;
          }
          else if (local_2c == 0xffffffff) {
            if ((byte *)local_30[2] < (byte *)local_30[3]) {
              uVar12 = (uint)*(byte *)local_30[2];
            }
            else {
              uVar12 = (**(code **)(*local_30 + 0x24))();
              if (uVar12 == 0xffffffff) {
                uVar12 = 0xff;
                local_30 = (int *)0x0;
                goto LAB_001cecf2;
              }
            }
            local_2c = uVar12;
            uVar12 = uVar12 & 0xff;
          }
          else {
            uVar12 = local_2c & 0xff;
          }
LAB_001cecf2:
          if (bVar2 == uVar12) {
            uVar6 = uVar6 + 1;
          }
          else {
            uVar9 = uVar9 - 1;
            *(undefined4 *)((int)aiStack_40 + uVar6 * 4 + iVar13) =
                 *(undefined4 *)((int)aiStack_40 + uVar9 * 4 + iVar13);
          }
        } while (uVar6 < uVar9);
      }
      if (uVar9 == 1) {
        sVar10 = uVar14 + 1;
        FUN_001ce1ec(&local_30);
        iVar13 = *(int *)((int)aiStack_40 + iVar13);
        pcVar16 = *(char **)(iVar11 + iVar13 * 4);
        sVar7 = strlen(pcVar16);
        if (sVar10 < sVar7) {
          pcVar16 = pcVar16 + uVar14;
          do {
            iVar11 = FUN_001ceb5c(&local_30,&param_5);
            if (iVar11 != 0) break;
            pcVar16 = pcVar16 + 1;
            cVar1 = *pcVar16;
            cVar3 = FUN_001ceb20(&local_30);
            if (cVar1 != cVar3) break;
            sVar10 = sVar10 + 1;
            FUN_001ce1ec(&local_30);
          } while (sVar10 < sVar7);
        }
        if (sVar10 == sVar7) {
          *param_7 = iVar13;
          goto LAB_001cec2a;
        }
      }
    }
  }
LAB_001cec20:
  *param_11 = *param_11 | 4;
LAB_001cec2a:
  piVar4 = local_34[1];
  *local_38 = *local_34;
  local_38[1] = piVar4;
  return local_38;
}



/* 0x001bedbc FUN_001cedbc */

undefined4 *
FUN_001cedbc(undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
            uint param_6,uint *param_7,int param_8,uint param_9,int param_10,uint *param_11)

{
  uint *puVar1;
  int iVar2;
  byte bVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  size_t sVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint uVar17;
  uint *puVar18;
  bool bVar19;
  uint auStack_40 [2];
  undefined4 *local_38;
  int **local_34;
  int *local_30;
  uint local_2c;
  
  uVar11 = param_8;
  local_38 = param_1;
  local_34 = &local_30;
  local_30 = param_3;
  local_2c = param_4;
  piVar4 = (int *)FUN_001cb640(param_10 + 0x6c);
  iVar2 = -(param_9 * 8 + 8);
  iVar5 = FUN_001ceb5c(&local_30,&param_5);
  if (iVar5 == 0) {
    bVar3 = FUN_001ceb20(&local_30);
    iVar5 = param_9 * 2;
    if (iVar5 != 0) {
      puVar15 = (undefined4 *)(uVar11 + -4);
      auStack_40[1] = uVar11;
      uVar12 = 0;
      iVar9 = 0;
      do {
        while ((puVar15 = puVar15 + 1, (uint)*(byte *)*puVar15 != (uint)bVar3 &&
               (uVar11 = (**(code **)(*piVar4 + 8))(piVar4), bVar3 != uVar11))) {
          iVar9 = iVar9 + 1;
          if (iVar9 == iVar5) goto LAB_001cef74;
        }
        *(int *)((int)auStack_40 + uVar12 * 4 + iVar2) = iVar9;
        iVar9 = iVar9 + 1;
        uVar12 = uVar12 + 1;
      } while (iVar9 != iVar5);
LAB_001cef74:
      uVar11 = auStack_40[1];
      puVar13 = (uint *)0x0;
      uVar14 = 0;
      if (uVar12 != 0) {
        FUN_001ce1ec(&local_30);
        iVar9 = 0;
        iVar5 = -(uVar12 * 4 + 0xe & 0xfffffff8);
        puVar13 = (uint *)((int)auStack_40 + iVar5 + iVar2);
        do {
          sVar7 = strlen(*(char **)(uVar11 + *(int *)((int)auStack_40 + iVar9 + iVar2) * 4));
          *(size_t *)((int)auStack_40 + iVar9 + iVar5 + iVar2) = sVar7;
          iVar9 = iVar9 + 4;
        } while (uVar12 * 4 != iVar9);
        uVar14 = 1;
      }
      goto LAB_001cee06;
    }
  }
  uVar12 = 0;
  uVar14 = 0;
  puVar13 = (uint *)0x0;
LAB_001cee06:
  do {
    if (local_30 == (int *)0x0) {
      iVar5 = 1;
    }
    else if (local_2c == 0xffffffff) {
      if ((byte *)local_30[2] < (byte *)local_30[3]) {
        uVar17 = (uint)*(byte *)local_30[2];
      }
      else {
        uVar17 = (**(code **)(*local_30 + 0x24))();
        if (uVar17 == 0xffffffff) {
          iVar5 = 1;
          local_30 = (int *)0x0;
          goto LAB_001cee18;
        }
      }
      local_2c = uVar17;
      iVar5 = 0;
    }
    else {
      iVar5 = 0;
    }
LAB_001cee18:
    if (param_5 == (int *)0x0) {
      iVar9 = 1;
LAB_001cee2a:
      if (iVar9 == iVar5) break;
    }
    else {
      if (param_6 != 0xffffffff) {
        iVar9 = 0;
        goto LAB_001cee2a;
      }
      if ((byte *)param_5[2] < (byte *)param_5[3]) {
        uVar17 = (uint)*(byte *)param_5[2];
      }
      else {
        uVar17 = (**(code **)(*param_5 + 0x24))();
        if (uVar17 == 0xffffffff) {
          iVar9 = 1;
          param_5 = (int *)0x0;
          goto LAB_001cee2a;
        }
      }
      param_6 = uVar17;
      if (iVar5 == 0) break;
    }
    if (local_30 == (int *)0x0) {
      uVar17 = 0xff;
    }
    else if (local_2c == 0xffffffff) {
      if ((byte *)local_30[2] < (byte *)local_30[3]) {
        uVar17 = (uint)*(byte *)local_30[2];
      }
      else {
        uVar17 = (**(code **)(*local_30 + 0x24))();
        if (uVar17 == 0xffffffff) {
          uVar17 = 0xff;
          local_30 = (int *)0x0;
          goto joined_r0x001cee44;
        }
      }
      local_2c = uVar17;
      uVar17 = uVar17 & 0xff;
    }
    else {
      uVar17 = local_2c & 0xff;
    }
joined_r0x001cee44:
    if (uVar12 == 0) goto LAB_001ceec2;
    uVar10 = 0;
    uVar16 = 0;
    do {
      puVar1 = puVar13 + uVar10;
      iVar9 = uVar10 * 4;
      iVar5 = uVar10 * 4;
      puVar18 = puVar13 + uVar10;
      if (*puVar1 <= uVar14) {
        uVar16 = uVar16 + 1;
        uVar10 = uVar10 + 1;
      }
      uVar6 = *(uint *)(uVar11 + *(int *)((int)auStack_40 + iVar5 + iVar2) * 4);
      if (*puVar1 > uVar14) {
        uVar8 = (uint)*(byte *)(uVar6 + uVar14);
        bVar19 = uVar8 != uVar17;
        if (bVar19) {
          uVar12 = uVar12 - 1;
          uVar8 = *(uint *)((int)auStack_40 + uVar12 * 4 + iVar2);
          uVar6 = puVar13[uVar12];
        }
        else {
          uVar10 = uVar10 + 1;
        }
        if (bVar19) {
          *(uint *)((int)auStack_40 + iVar9 + iVar2) = uVar8;
          *puVar18 = uVar6;
        }
      }
    } while (uVar10 < uVar12);
    if (uVar12 == uVar16) break;
    if (local_30 != (int *)0x0) {
      if ((uint)local_30[2] < (uint)local_30[3]) {
        local_30[2] = local_30[2] + 1;
      }
      else {
        (**(code **)(*local_30 + 0x28))();
      }
      local_2c = 0xffffffff;
    }
    uVar14 = uVar14 + 1;
  } while( true );
  if (uVar12 == 1) {
    uVar11 = *puVar13;
joined_r0x001cf030:
    if (uVar14 == uVar11) {
LAB_001cef02:
      uVar11 = *(uint *)((int)auStack_40 + iVar2);
      if (param_9 <= uVar11) {
        uVar11 = uVar11 - param_9;
      }
      *param_7 = uVar11;
      goto LAB_001ceecc;
    }
  }
  else if (uVar12 == 2) {
    if (uVar14 != *puVar13) {
      uVar11 = puVar13[1];
      goto joined_r0x001cf030;
    }
    goto LAB_001cef02;
  }
LAB_001ceec2:
  *param_11 = *param_11 | 4;
LAB_001ceecc:
  piVar4 = local_34[1];
  *local_38 = *local_34;
  local_38[1] = piVar4;
  return local_38;
}



/* 0x001bf038 FUN_001cf038 */

undefined4 *
FUN_001cf038(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int *param_5,int param_6,int param_7,uint *param_8,int param_9)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  int *local_70;
  uint uStack_6c;
  int *local_68;
  uint local_64;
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
  iVar1 = FUN_001cc84c(param_7 + 0x6c);
  FUN_001cb640(param_7 + 0x6c);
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
  FUN_001cedbc(&local_70,param_2,local_68,local_64,param_5,param_6,&local_60,&local_58,7,param_7,
               &local_5c);
  local_68 = local_70;
  local_64 = uStack_6c;
  if (local_5c == 0) {
    *(undefined4 *)(param_9 + 0x18) = local_60;
  }
  else {
    *param_8 = *param_8 | 4;
  }
  piVar4 = local_70;
  if (local_70 == (int *)0x0) {
    uVar6 = 1;
    uVar5 = uStack_6c;
  }
  else {
    if (uStack_6c == 0xffffffff) {
      if ((byte *)local_70[2] < (byte *)local_70[3]) {
        uStack_6c = (uint)*(byte *)local_70[2];
      }
      else {
        uStack_6c = (**(code **)(*local_70 + 0x24))(local_70);
        if (uStack_6c == 0xffffffff) {
          uVar6 = 1;
          piVar4 = (int *)0x0;
          uVar5 = uStack_6c;
          goto LAB_001cf10a;
        }
      }
    }
    uVar6 = 0;
    uVar5 = uStack_6c;
  }
LAB_001cf10a:
  if ((param_5 == (int *)0x0) ||
     (((param_6 == -1 && ((uint)param_5[3] <= (uint)param_5[2])) &&
      (iVar1 = (**(code **)(*param_5 + 0x24))(), iVar1 == -1)))) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  bVar7 = uVar3 == uVar6;
  *param_1 = piVar4;
  if (bVar7) {
    uVar3 = *param_8;
  }
  param_1[1] = uVar5;
  if (bVar7) {
    *param_8 = uVar3 | 2;
  }
  return param_1;
}



/* 0x001bf17c FUN_001cf17c */

undefined4 *
FUN_001cf17c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int *param_5,int param_6,int param_7,uint *param_8,int param_9)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  int *local_98;
  uint uStack_94;
  int *local_90;
  uint local_8c;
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
  iVar1 = FUN_001cc84c(param_7 + 0x6c);
  FUN_001cb640(param_7 + 0x6c);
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
  FUN_001cedbc(&local_98,param_2,local_90,local_8c,param_5,param_6,&local_88,&local_80,0xc,param_7,
               &local_84);
  local_90 = local_98;
  local_8c = uStack_94;
  if (local_84 == 0) {
    *(undefined4 *)(param_9 + 0x10) = local_88;
  }
  else {
    *param_8 = *param_8 | 4;
  }
  piVar4 = local_98;
  if (local_98 == (int *)0x0) {
    uVar6 = 1;
    uVar5 = uStack_94;
  }
  else {
    if (uStack_94 == 0xffffffff) {
      if ((byte *)local_98[2] < (byte *)local_98[3]) {
        uStack_94 = (uint)*(byte *)local_98[2];
      }
      else {
        uStack_94 = (**(code **)(*local_98 + 0x24))(local_98);
        if (uStack_94 == 0xffffffff) {
          uVar6 = 1;
          piVar4 = (int *)0x0;
          uVar5 = uStack_94;
          goto LAB_001cf2b4;
        }
      }
    }
    uVar6 = 0;
    uVar5 = uStack_94;
  }
LAB_001cf2b4:
  if ((param_5 == (int *)0x0) ||
     (((param_6 == -1 && ((uint)param_5[3] <= (uint)param_5[2])) &&
      (iVar1 = (**(code **)(*param_5 + 0x24))(), iVar1 == -1)))) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  bVar7 = uVar3 == uVar6;
  *param_1 = piVar4;
  if (bVar7) {
    uVar3 = *param_8;
  }
  param_1[1] = uVar5;
  if (bVar7) {
    *param_8 = uVar3 | 2;
  }
  return param_1;
}



/* 0x001bf324 FUN_001cf324 */

undefined4 *
FUN_001cf324(undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
            uint param_6,int param_7,uint *param_8,int param_9,char *param_10)

{
  char *__s;
  byte bVar1;
  int iVar2;
  int *piVar3;
  size_t sVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined *puVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  char *local_88;
  char *local_84;
  char *local_80;
  undefined *local_78;
  undefined *local_74;
  int *local_70;
  uint uStack_6c;
  int *local_68;
  uint local_64;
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
  iVar12 = param_7 + 0x6c;
  local_68 = param_3;
  local_64 = param_4;
  iVar2 = FUN_001cc84c(iVar12);
  piVar3 = (int *)FUN_001cb640(iVar12);
  local_88 = "%H:%M:%S";
  sVar4 = strlen(__s);
  local_84 = "%H:%M";
  uVar13 = 0;
  local_80 = "%m/%d/%y";
  local_78 = &DAT_0021cbb6;
  local_60 = 0;
  local_74 = &DAT_0021cbad;
  do {
    if (local_68 == (int *)0x0) {
      iVar12 = 1;
    }
    else if (local_64 == 0xffffffff) {
      if ((byte *)local_68[2] < (byte *)local_68[3]) {
        uVar7 = (uint)*(byte *)local_68[2];
      }
      else {
        uVar7 = (**(code **)(*local_68 + 0x24))();
        if (uVar7 == 0xffffffff) {
          iVar12 = 1;
          local_68 = (int *)0x0;
          goto LAB_001cf39a;
        }
      }
      iVar12 = 0;
      local_64 = uVar7;
    }
    else {
      iVar12 = 0;
    }
LAB_001cf39a:
    if (param_5 == (int *)0x0) {
      iVar10 = 1;
    }
    else if (param_6 == 0xffffffff) {
      if ((byte *)param_5[2] < (byte *)param_5[3]) {
        uVar7 = (uint)*(byte *)param_5[2];
      }
      else {
        uVar7 = (**(code **)(*param_5 + 0x24))();
        if (uVar7 == 0xffffffff) {
          param_5 = (int *)0x0;
          iVar10 = 1;
          goto LAB_001cf3ae;
        }
      }
      iVar10 = 0;
      param_6 = uVar7;
    }
    else {
      iVar10 = 0;
    }
LAB_001cf3ae:
    if ((iVar12 == iVar10) || (local_60 != 0 || sVar4 <= uVar13)) {
      if ((local_60 != 0) || (uVar13 != sVar4)) {
        *param_8 = *param_8 | 4;
      }
      *param_1 = local_68;
      param_1[1] = local_64;
      return param_1;
    }
    bVar1 = __s[uVar13];
    uVar7 = (uint)*(byte *)((int)piVar3 + bVar1 + 0x11d);
    if (uVar7 == 0) {
      uVar7 = (**(code **)(*piVar3 + 0x20))(piVar3);
      if (uVar7 != 0) {
        *(char *)((int)piVar3 + bVar1 + 0x11d) = (char)uVar7;
        goto LAB_001cf3dc;
      }
LAB_001cf4ba:
      bVar1 = __s[uVar13];
      if (local_68 == (int *)0x0) {
        uVar7 = 0xff;
      }
      else if (local_64 == 0xffffffff) {
        if ((byte *)local_68[2] < (byte *)local_68[3]) {
          uVar14 = (uint)*(byte *)local_68[2];
        }
        else {
          uVar14 = (**(code **)(*local_68 + 0x24))();
          if (uVar14 == 0xffffffff) {
            local_68 = (int *)0x0;
            uVar7 = 0xff;
            goto joined_r0x001cf4d2;
          }
        }
        uVar7 = uVar14 & 0xff;
        local_64 = uVar14;
      }
      else {
        uVar7 = local_64 & 0xff;
      }
joined_r0x001cf4d2:
      uVar14 = uVar13;
      if (bVar1 == uVar7) {
LAB_001cf52e:
        FUN_001ce1ec(&local_68);
      }
      else {
LAB_001cf4d4:
        local_60 = local_60 | 4;
      }
      goto LAB_001cf4dc;
    }
LAB_001cf3dc:
    if (uVar7 != 0x25) goto LAB_001cf4ba;
    uVar14 = uVar13 + 1;
    bVar1 = __s[uVar14];
    uVar7 = (uint)*(byte *)((int)piVar3 + bVar1 + 0x11d);
    if (uVar7 == 0) {
      uVar7 = (**(code **)(*piVar3 + 0x20))(piVar3);
      if (uVar7 != 0) {
        *(char *)((int)piVar3 + bVar1 + 0x11d) = (char)uVar7;
        goto LAB_001cf3f6;
      }
LAB_001cf546:
      local_60 = local_60 | 4;
      goto LAB_001cf4dc;
    }
LAB_001cf3f6:
    local_5c = 0;
    if (uVar7 == 0x45 || uVar7 == 0x4f) {
      uVar14 = uVar13 + 2;
      bVar1 = __s[uVar14];
      uVar7 = (uint)*(byte *)((int)piVar3 + bVar1 + 0x11d);
      if (uVar7 != 0) goto LAB_001cf41a;
      uVar7 = (**(code **)(*piVar3 + 0x20))(piVar3);
      if (uVar7 != 0) {
        *(char *)((int)piVar3 + bVar1 + 0x11d) = (char)uVar7;
        goto LAB_001cf41a;
      }
switchD_001cf422_caseD_45:
      goto LAB_001cf546;
    }
LAB_001cf41a:
    switch(uVar7) {
    case 0x41:
      iVar12 = *(int *)(iVar2 + 8);
      iVar10 = param_9 + 0x18;
      local_58 = *(int *)(iVar12 + 0x2c);
      uVar11 = 7;
      local_54 = *(undefined4 *)(iVar12 + 0x30);
      local_50 = *(undefined4 *)(iVar12 + 0x34);
      local_4c = *(undefined4 *)(*(int *)(iVar2 + 8) + 0x38);
      local_48 = *(undefined4 *)(*(int *)(iVar2 + 8) + 0x3c);
      local_44 = *(undefined4 *)(*(int *)(iVar2 + 8) + 0x40);
      local_40 = *(undefined4 *)(*(int *)(iVar2 + 8) + 0x44);
      goto LAB_001cf790;
    case 0x42:
      iVar12 = *(int *)(iVar2 + 8);
      local_58 = *(int *)(iVar12 + 100);
      local_54 = *(undefined4 *)(iVar12 + 0x68);
      local_50 = *(undefined4 *)(iVar12 + 0x6c);
      local_4c = *(undefined4 *)(*(int *)(iVar2 + 8) + 0x70);
      local_48 = *(undefined4 *)(*(int *)(iVar2 + 8) + 0x74);
      local_44 = *(undefined4 *)(*(int *)(iVar2 + 8) + 0x78);
      local_40 = *(undefined4 *)(*(int *)(iVar2 + 8) + 0x7c);
      local_3c = *(undefined4 *)(*(int *)(iVar2 + 8) + 0x80);
      local_38 = *(undefined4 *)(*(int *)(iVar2 + 8) + 0x84);
      local_34 = *(undefined4 *)(*(int *)(iVar2 + 8) + 0x88);
      local_30 = *(undefined4 *)(*(int *)(iVar2 + 8) + 0x8c);
      local_2c = *(undefined4 *)(*(int *)(iVar2 + 8) + 0x90);
      goto LAB_001cf76e;
    case 0x43:
    case 0x59:
    case 0x79:
      FUN_001cb7f8(&local_70,param_2,local_68,local_64,param_5,param_6,&local_5c,0,9999,4,param_7,
                   &local_60);
      local_68 = local_70;
      local_64 = uStack_6c;
      if (local_60 == 0) {
        if (local_5c < 0) {
          iVar12 = local_5c + 100;
        }
        else {
          iVar12 = local_5c + -0x76c;
        }
        *(int *)(param_9 + 0x14) = iVar12;
      }
      break;
    case 0x44:
      pcVar6 = local_80;
      puVar9 = local_74;
      goto LAB_001cf95a;
    default:
      goto switchD_001cf422_caseD_45;
    case 0x48:
      uVar11 = 0;
      iVar12 = param_9 + 8;
      uVar8 = 0x17;
      goto LAB_001cf6a6;
    case 0x49:
      uVar11 = 1;
      iVar12 = param_9 + 8;
      uVar8 = 0xc;
      goto LAB_001cf6a6;
    case 0x4d:
      uVar11 = 0;
      iVar12 = param_9 + 4;
      uVar8 = 0x3b;
      goto LAB_001cf6a6;
    case 0x52:
      pcVar6 = local_84;
      puVar9 = local_78;
      goto LAB_001cf95a;
    case 0x53:
      FUN_001cb7f8(&local_70,param_2,local_68,local_64,param_5,param_6,param_9,0,0x3d,2,param_7,
                   &local_60);
      local_68 = local_70;
      local_64 = uStack_6c;
      break;
    case 0x54:
      pcVar6 = local_88;
      puVar9 = &DAT_0021cbc1;
LAB_001cf95a:
      FUN_001ca358(piVar3,pcVar6,puVar9,&local_58);
      FUN_001cf324(&local_70,param_2,local_68,local_64,param_5,param_6,param_7,&local_60,param_9,
                   &local_58);
      local_68 = local_70;
      local_64 = uStack_6c;
      break;
    case 0x58:
      FUN_001cf324(&local_70,param_2,local_68,local_64,param_5,param_6,param_7,&local_60,param_9,
                   *(undefined4 *)(*(int *)(iVar2 + 8) + 0x10));
      local_68 = local_70;
      local_64 = uStack_6c;
      break;
    case 0x5a:
      bVar1 = FUN_001ceb20(&local_68);
      if (-1 < (int)((uint)*(byte *)(piVar3[6] + (uint)bVar1) << 0x1f)) goto LAB_001cf4d4;
      FUN_001cebdc(&local_70,param_2,local_68,local_64,param_5,param_6,&local_58,&PTR_DAT_0023c21c,
                   0xe,param_7,&local_60);
      local_68 = local_70;
      local_64 = uStack_6c;
      iVar12 = FUN_001ceb5c(&local_68,&param_5);
      if (((iVar12 == 0) && (local_60 == 0)) && (local_58 == 0)) {
        bVar1 = FUN_001ceb20(&local_68);
        if ((char)piVar3[7] == '\0') {
          uVar13 = FUN_001ca0fc(piVar3,0x2d);
        }
        else {
          uVar13 = (uint)*(byte *)((int)piVar3 + 0x4a);
        }
        if (bVar1 != uVar13) {
          bVar1 = FUN_001ceb20(&local_68);
          if ((char)piVar3[7] == '\0') {
            uVar13 = FUN_001ca0fc(piVar3,0x2b);
          }
          else {
            uVar13 = (uint)*(byte *)(piVar3 + 0x12);
          }
          if (bVar1 != uVar13) break;
        }
        FUN_001cb7f8(&local_70,param_2,local_68,local_64,param_5,param_6,&local_58,0,0x17,2,param_7,
                     &local_60);
        local_68 = local_70;
        local_64 = uStack_6c;
        FUN_001cb7f8(&local_70,param_2,local_70,uStack_6c,param_5,param_6,&local_58,0,0x3b,2,param_7
                     ,&local_60);
        local_68 = local_70;
        local_64 = uStack_6c;
      }
      break;
    case 0x61:
      iVar12 = *(int *)(iVar2 + 8);
      iVar10 = param_9 + 0x18;
      local_58 = *(int *)(iVar12 + 0x48);
      local_54 = *(undefined4 *)(iVar12 + 0x4c);
      local_50 = *(undefined4 *)(iVar12 + 0x50);
      local_4c = *(undefined4 *)(*(int *)(iVar2 + 8) + 0x54);
      local_48 = *(undefined4 *)(*(int *)(iVar2 + 8) + 0x58);
      local_44 = *(undefined4 *)(*(int *)(iVar2 + 8) + 0x5c);
      local_40 = *(undefined4 *)(*(int *)(iVar2 + 8) + 0x60);
      uVar11 = 7;
      goto LAB_001cf790;
    case 0x62:
    case 0x68:
      iVar12 = *(int *)(iVar2 + 8);
      local_58 = *(int *)(iVar12 + 0x94);
      local_54 = *(undefined4 *)(iVar12 + 0x98);
      local_50 = *(undefined4 *)(iVar12 + 0x9c);
      local_4c = *(undefined4 *)(*(int *)(iVar2 + 8) + 0xa0);
      local_48 = *(undefined4 *)(*(int *)(iVar2 + 8) + 0xa4);
      local_44 = *(undefined4 *)(*(int *)(iVar2 + 8) + 0xa8);
      local_40 = *(undefined4 *)(*(int *)(iVar2 + 8) + 0xac);
      local_3c = *(undefined4 *)(*(int *)(iVar2 + 8) + 0xb0);
      local_38 = *(undefined4 *)(*(int *)(iVar2 + 8) + 0xb4);
      local_34 = *(undefined4 *)(*(int *)(iVar2 + 8) + 0xb8);
      local_30 = *(undefined4 *)(*(int *)(iVar2 + 8) + 0xbc);
      local_2c = *(undefined4 *)(*(int *)(iVar2 + 8) + 0xc0);
LAB_001cf76e:
      iVar10 = param_9 + 0x10;
      uVar11 = 0xc;
LAB_001cf790:
      FUN_001cebdc(&local_70,param_2,local_68,local_64,param_5,param_6,iVar10,&local_58,uVar11,
                   param_7,&local_60);
      local_68 = local_70;
      local_64 = uStack_6c;
      break;
    case 99:
      FUN_001cf324(&local_70,param_2,local_68,local_64,param_5,param_6,param_7,&local_60,param_9,
                   *(undefined4 *)(*(int *)(iVar2 + 8) + 0x18));
      local_68 = local_70;
      local_64 = uStack_6c;
      break;
    case 100:
      uVar11 = 1;
LAB_001cf69e:
      iVar12 = param_9 + 0xc;
      uVar8 = 0x1f;
LAB_001cf6a6:
      FUN_001cb7f8(&local_70,param_2,local_68,local_64,param_5,param_6,iVar12,uVar11,uVar8,2,param_7
                   ,&local_60);
      local_68 = local_70;
      local_64 = uStack_6c;
      break;
    case 0x65:
      bVar1 = FUN_001ceb20(&local_68);
      if (-1 < (int)((uint)*(byte *)(piVar3[6] + (uint)bVar1) << 0x1c)) {
        uVar11 = 10;
        goto LAB_001cf69e;
      }
      puVar5 = (undefined4 *)FUN_001ce1ec(&local_68);
      FUN_001cb7f8(&local_70,param_2,*puVar5,puVar5[1],param_5,param_6,param_9 + 0xc,1,9,1,param_7,
                   &local_60);
      local_68 = local_70;
      local_64 = uStack_6c;
      break;
    case 0x6d:
      FUN_001cb7f8(&local_70,param_2,local_68,local_64,param_5,param_6,&local_5c,1,0xc,2,param_7,
                   &local_60);
      local_68 = local_70;
      local_64 = uStack_6c;
      if (local_60 == 0) {
        *(int *)(param_9 + 0x10) = local_5c + -1;
      }
      break;
    case 0x6e:
      bVar1 = FUN_001ceb20(&local_68);
      uVar13 = (uint)*(byte *)((int)piVar3 + bVar1 + 0x11d);
      if (uVar13 == 0) {
        uVar13 = (**(code **)(*piVar3 + 0x20))(piVar3);
        if (uVar13 == 0) goto LAB_001cf4d4;
        *(char *)((int)piVar3 + bVar1 + 0x11d) = (char)uVar13;
      }
      if (uVar13 != 10) goto LAB_001cf4d4;
      goto LAB_001cf52e;
    case 0x74:
      bVar1 = FUN_001ceb20(&local_68);
      uVar13 = (uint)*(byte *)((int)piVar3 + bVar1 + 0x11d);
      if (uVar13 == 0) {
        uVar13 = (**(code **)(*piVar3 + 0x20))(piVar3);
        if (uVar13 == 0) goto LAB_001cf4d4;
        *(char *)((int)piVar3 + bVar1 + 0x11d) = (char)uVar13;
      }
      if (uVar13 == 9) goto LAB_001cf52e;
      goto LAB_001cf4d4;
    case 0x78:
      FUN_001cf324(&local_70,param_2,local_68,local_64,param_5,param_6,param_7,&local_60,param_9,
                   *(undefined4 *)(*(int *)(iVar2 + 8) + 8));
      local_68 = local_70;
      local_64 = uStack_6c;
    }
LAB_001cf4dc:
    uVar13 = uVar14 + 1;
  } while( true );
}



/* 0x001bfbec FUN_001cfbec */

undefined4 *
FUN_001cfbec(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int *param_5,int param_6,int param_7,uint *param_8,undefined4 param_9)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  int *local_30;
  uint uStack_2c;
  int *local_28;
  uint local_24;
  
  local_28 = (int *)param_3;
  local_24 = param_4;
  iVar1 = FUN_001cc84c(param_7 + 0x6c);
  FUN_001cf324(&local_30,param_2,local_28,local_24,param_5,param_6,param_7,param_8,param_9,
               *(undefined4 *)(*(int *)(iVar1 + 8) + 0x10));
  local_28 = local_30;
  local_24 = uStack_2c;
  piVar3 = local_30;
  if (local_30 == (int *)0x0) {
    uVar5 = 1;
    uVar4 = uStack_2c;
  }
  else {
    if (uStack_2c == 0xffffffff) {
      if ((byte *)local_30[2] < (byte *)local_30[3]) {
        uStack_2c = (uint)*(byte *)local_30[2];
      }
      else {
        uStack_2c = (**(code **)(*local_30 + 0x24))(local_30);
        if (uStack_2c == 0xffffffff) {
          uVar5 = 1;
          piVar3 = (int *)0x0;
          uVar4 = uStack_2c;
          goto LAB_001cfc48;
        }
      }
    }
    uVar5 = 0;
    uVar4 = uStack_2c;
  }
LAB_001cfc48:
  if ((param_5 == (int *)0x0) ||
     (((param_6 == -1 && ((uint)param_5[3] <= (uint)param_5[2])) &&
      (iVar1 = (**(code **)(*param_5 + 0x24))(), iVar1 == -1)))) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  bVar6 = uVar5 == uVar2;
  *param_1 = piVar3;
  if (bVar6) {
    uVar2 = *param_8;
  }
  param_1[1] = uVar4;
  if (bVar6) {
    *param_8 = uVar2 | 2;
  }
  return param_1;
}



/* 0x001bfcac FUN_001cfcac */

undefined4 *
FUN_001cfcac(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int *param_5,int param_6,int param_7,uint *param_8,undefined4 param_9)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  int *local_30;
  uint uStack_2c;
  int *local_28;
  uint local_24;
  
  local_28 = (int *)param_3;
  local_24 = param_4;
  iVar1 = FUN_001cc84c(param_7 + 0x6c);
  FUN_001cf324(&local_30,param_2,local_28,local_24,param_5,param_6,param_7,param_8,param_9,
               *(undefined4 *)(*(int *)(iVar1 + 8) + 8));
  local_28 = local_30;
  local_24 = uStack_2c;
  piVar3 = local_30;
  if (local_30 == (int *)0x0) {
    uVar5 = 1;
    uVar4 = uStack_2c;
  }
  else {
    if (uStack_2c == 0xffffffff) {
      if ((byte *)local_30[2] < (byte *)local_30[3]) {
        uStack_2c = (uint)*(byte *)local_30[2];
      }
      else {
        uStack_2c = (**(code **)(*local_30 + 0x24))(local_30);
        if (uStack_2c == 0xffffffff) {
          uVar5 = 1;
          piVar3 = (int *)0x0;
          uVar4 = uStack_2c;
          goto LAB_001cfd08;
        }
      }
    }
    uVar5 = 0;
    uVar4 = uStack_2c;
  }
LAB_001cfd08:
  if ((param_5 == (int *)0x0) ||
     (((param_6 == -1 && ((uint)param_5[3] <= (uint)param_5[2])) &&
      (iVar1 = (**(code **)(*param_5 + 0x24))(), iVar1 == -1)))) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  bVar6 = uVar5 == uVar2;
  *param_1 = piVar3;
  if (bVar6) {
    uVar2 = *param_8;
  }
  param_1[1] = uVar4;
  if (bVar6) {
    *param_8 = uVar2 | 2;
  }
  return param_1;
}



/* 0x001bfd6c FUN_001cfd6c */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 *
FUN_001cfd6c(undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
            uint param_6,int param_7,uint *param_8,undefined4 param_9)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  void *pvVar7;
  bool bVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  char *pcVar16;
  uint uVar17;
  int iVar18;
  bool bVar19;
  uint local_7c;
  uint local_60;
  uint local_5c;
  int *local_48;
  uint local_44;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  undefined1 *local_34;
  char *local_30;
  char local_2c [8];
  
  iVar12 = param_7 + 0x6c;
  local_48 = param_3;
  local_44 = param_4;
  iVar6 = FUN_001cb640(iVar12);
  iVar12 = FUN_001ce144(auStack_3c,iVar12);
  if (*(int *)(iVar12 + 0x20) == 0) {
    bVar19 = false;
  }
  else {
    bVar19 = *(int *)(iVar12 + 0x28) != 0;
  }
  local_34 = &DAT_00242a14;
  if (*(char *)(iVar12 + 0x10) != '\0') {
    FUN_001ebba8(&local_34,0x20);
  }
  local_30 = &DAT_00242a14;
  FUN_001ebba8(&local_30,0x20);
  uVar9 = *(undefined4 *)(iVar12 + 0x34);
  uVar17 = 0;
  local_7c = 0;
  bVar3 = false;
  local_2c[0] = (char)uVar9;
  local_2c[2] = (char)((uint)uVar9 >> 0x10);
  local_2c[3] = (char)((uint)uVar9 >> 0x18);
  local_5c = 0;
  local_60 = 0;
  bVar2 = false;
LAB_001cfe1a:
  do {
    switch(local_2c[local_7c]) {
    case '\0':
switchD_001cfe26_caseD_0:
      bVar1 = true;
      goto joined_r0x001d0006;
    case '\x01':
      iVar14 = FUN_001ceb5c(&local_48,&param_5);
      if ((iVar14 == 0) &&
         (bVar4 = FUN_001ceb20(&local_48),
         (int)((uint)*(byte *)(*(int *)(iVar6 + 0x18) + (uint)bVar4) << 0x1c) < 0)) {
        FUN_001ce1ec(&local_48);
        goto switchD_001cfe26_caseD_0;
      }
      bVar1 = false;
joined_r0x001d0006:
      if (local_7c != 3) {
LAB_001cfe5a:
        if (local_48 == (int *)0x0) goto LAB_001d0242;
        if (local_44 != 0xffffffff) {
          iVar14 = 0;
          goto LAB_001cfe6c;
        }
        if ((byte *)local_48[2] < (byte *)local_48[3]) {
          uVar13 = (uint)*(byte *)local_48[2];
        }
        else {
          uVar13 = (**(code **)(*local_48 + 0x24))();
          if (uVar13 == 0xffffffff) {
            local_48 = (int *)0x0;
            iVar14 = 1;
            goto LAB_001cfe6c;
          }
        }
        iVar14 = 0;
        local_44 = uVar13;
        if (param_5 != (int *)0x0) goto LAB_001cfe74;
LAB_001d0198:
        iVar10 = 1;
LAB_001cfe80:
        if (iVar10 != iVar14) {
          do {
            if (local_48 == (int *)0x0) {
              uVar13 = 0xff;
            }
            else if (local_44 == 0xffffffff) {
              if ((byte *)local_48[2] < (byte *)local_48[3]) {
                uVar15 = (uint)*(byte *)local_48[2];
              }
              else {
                uVar15 = (**(code **)(*local_48 + 0x24))();
                if (uVar15 == 0xffffffff) {
                  local_48 = (int *)0x0;
                  uVar13 = 0xff;
                  goto LAB_001d015c;
                }
              }
              uVar13 = uVar15 & 0xff;
              local_44 = uVar15;
            }
            else {
              uVar13 = local_44 & 0xff;
            }
LAB_001d015c:
            if (-1 < (int)((uint)*(byte *)(*(int *)(iVar6 + 0x18) + uVar13) << 0x1c)) break;
            if (local_48 != (int *)0x0) {
              if ((uint)local_48[2] < (uint)local_48[3]) {
                local_48[2] = local_48[2] + 1;
              }
              else {
                (**(code **)(*local_48 + 0x28))();
              }
              local_44 = 0xffffffff;
              goto LAB_001cfe5a;
            }
LAB_001d0242:
            iVar14 = 1;
LAB_001cfe6c:
            if (param_5 == (int *)0x0) goto LAB_001d0198;
LAB_001cfe74:
            if (param_6 != 0xffffffff) {
              iVar10 = 0;
              goto LAB_001cfe80;
            }
            if ((byte *)param_5[2] < (byte *)param_5[3]) {
              uVar13 = (uint)*(byte *)param_5[2];
            }
            else {
              uVar13 = (**(code **)(*param_5 + 0x24))();
              if (uVar13 == 0xffffffff) goto code_r0x001d03fc;
            }
            param_6 = uVar13;
            if (iVar14 == 0) break;
          } while( true );
        }
        break;
      }
      bVar19 = bVar1;
      if (local_60 < 2) {
        bVar19 = false;
      }
      goto LAB_001d0016;
    case '\x02':
      if (-1 < *(int *)(param_7 + 0xc) << 0x16) {
        uVar13 = 1 - local_7c;
        if (1 < local_7c) {
          uVar13 = 0;
        }
        if (1 < local_60) {
          uVar13 = uVar13 | 1;
        }
        if (uVar13 == 0) {
          if (local_7c == 1) {
            if ((!bVar19) && (local_2c[0] != '\x03')) {
              if (local_2c[2] == '\x01') {
                iVar14 = *(int *)(iVar12 + 0x18);
                goto LAB_001d0256;
              }
              local_7c = 2;
              goto LAB_001cfe1a;
            }
          }
          else {
            if (local_7c != 2) goto switchD_001cfe26_default;
            if ((local_2c[3] != '\x04') && ((!bVar19 || (local_2c[3] != '\x03')))) {
              local_7c = 3;
              goto LAB_001cfe1a;
            }
          }
        }
      }
      iVar14 = *(int *)(iVar12 + 0x18);
LAB_001d0256:
      iVar10 = 0;
      if (local_48 == (int *)0x0) goto LAB_001d02bc;
LAB_001d025a:
      if (local_44 == 0xffffffff) {
        if ((byte *)local_48[2] < (byte *)local_48[3]) {
          uVar13 = (uint)*(byte *)local_48[2];
        }
        else {
          uVar13 = (**(code **)(*local_48 + 0x24))();
          if (uVar13 == 0xffffffff) {
            local_48 = (int *)0x0;
            iVar18 = 1;
            goto LAB_001d0264;
          }
        }
        iVar18 = 0;
        local_44 = uVar13;
      }
      else {
        iVar18 = 0;
      }
LAB_001d0264:
      if (param_5 == (int *)0x0) goto LAB_001d02c4;
      do {
        if (param_6 == 0xffffffff) {
          if ((byte *)param_5[2] < (byte *)param_5[3]) {
            uVar13 = (uint)*(byte *)param_5[2];
          }
          else {
            uVar13 = (**(code **)(*param_5 + 0x24))();
            if (uVar13 == 0xffffffff) {
              param_5 = (int *)0x0;
              iVar11 = 1;
              goto LAB_001d0274;
            }
          }
          iVar11 = 0;
          param_6 = uVar13;
        }
        else {
          iVar11 = 0;
        }
LAB_001d0274:
        if (iVar11 == iVar18) {
LAB_001d02ca:
          if (iVar10 == iVar14) goto switchD_001cfe26_default;
LAB_001d0290:
          if ((iVar10 != 0) || (*(int *)(param_7 + 0xc) << 0x16 < 0)) goto LAB_001cff72;
          goto switchD_001cfe26_default;
        }
        while( true ) {
          if (iVar10 == iVar14) goto switchD_001cfe26_default;
          cVar5 = FUN_001ceb20(&local_48);
          if (*(char *)(*(int *)(iVar12 + 0x14) + iVar10) != cVar5) goto LAB_001d0290;
          if (local_48 != (int *)0x0) {
            if ((uint)local_48[2] < (uint)local_48[3]) {
              local_48[2] = local_48[2] + 1;
            }
            else {
              (**(code **)(*local_48 + 0x28))();
            }
            local_44 = 0xffffffff;
          }
          iVar10 = iVar10 + 1;
          if (local_48 != (int *)0x0) goto LAB_001d025a;
LAB_001d02bc:
          iVar18 = 1;
          if (param_5 != (int *)0x0) break;
LAB_001d02c4:
          if (iVar18 == 1) goto LAB_001d02ca;
        }
      } while( true );
    case '\x03':
      if (((*(int *)(iVar12 + 0x20) != 0) &&
          (iVar14 = FUN_001ceb5c(&local_48,&param_5), iVar14 == 0)) &&
         (cVar5 = FUN_001ceb20(&local_48), **(char **)(iVar12 + 0x1c) == cVar5)) {
        local_60 = *(uint *)(iVar12 + 0x20);
        FUN_001ce1ec(&local_48);
        goto switchD_001cfe26_default;
      }
      if (((*(int *)(iVar12 + 0x28) == 0) ||
          (iVar14 = FUN_001ceb5c(&local_48,&param_5), iVar14 != 0)) ||
         (cVar5 = FUN_001ceb20(&local_48), **(char **)(iVar12 + 0x24) != cVar5)) {
        if ((*(int *)(iVar12 + 0x20) == 0) || (*(int *)(iVar12 + 0x28) != 0)) {
          bVar1 = (bool)(bVar19 ^ 1);
        }
        else {
          bVar2 = true;
          bVar1 = true;
        }
      }
      else {
        local_60 = *(uint *)(iVar12 + 0x28);
        FUN_001ce1ec(&local_48);
        bVar1 = true;
        bVar2 = true;
      }
      break;
    case '\x04':
      if (local_48 == (int *)0x0) goto LAB_001cff58;
LAB_001cfea8:
      if (local_44 == 0xffffffff) {
        if ((byte *)local_48[2] < (byte *)local_48[3]) {
          uVar13 = (uint)*(byte *)local_48[2];
        }
        else {
          uVar13 = (**(code **)(*local_48 + 0x24))();
          if (uVar13 == 0xffffffff) {
            local_48 = (int *)0x0;
            iVar14 = 1;
            goto LAB_001cfeb4;
          }
        }
        iVar14 = 0;
        local_44 = uVar13;
      }
      else {
        iVar14 = 0;
      }
LAB_001cfeb4:
      if (param_5 == (int *)0x0) goto LAB_001cff60;
LAB_001cfeba:
      if (param_6 == 0xffffffff) {
        if ((byte *)param_5[2] < (byte *)param_5[3]) {
          uVar13 = (uint)*(byte *)param_5[2];
        }
        else {
          uVar13 = (**(code **)(*param_5 + 0x24))();
          if (uVar13 == 0xffffffff) {
            param_5 = (int *)0x0;
            iVar10 = 1;
            goto LAB_001cfec6;
          }
        }
        iVar10 = 0;
        param_6 = uVar13;
      }
      else {
        iVar10 = 0;
      }
LAB_001cfec6:
      uVar13 = uVar17;
      if (iVar10 != iVar14) {
        do {
          if (local_48 == (int *)0x0) {
            uVar15 = 0xff;
LAB_001cfee0:
            pvVar7 = memchr((void *)(iVar12 + 0x39),uVar15,10);
            if (pvVar7 != (void *)0x0) goto LAB_001cfeee;
LAB_001d01e0:
            uVar17 = 0;
            if ((*(byte *)(iVar12 + 0x11) != uVar15) || (bVar3)) {
              if ((*(char *)(iVar12 + 0x10) == '\0') ||
                 ((*(byte *)(iVar12 + 0x12) != uVar15 || (bVar3)))) break;
              if (uVar13 == 0) {
                bVar1 = false;
                goto LAB_001cff68;
              }
              FUN_001ebf14(&local_34,uVar13 & 0xff);
              uVar17 = 0;
            }
            else {
              if (*(int *)(iVar12 + 0x2c) < 1) break;
              bVar3 = true;
              local_5c = uVar13;
            }
          }
          else {
            if (local_44 != 0xffffffff) {
              uVar15 = local_44 & 0xff;
              goto LAB_001cfee0;
            }
            if ((byte *)local_48[2] < (byte *)local_48[3]) {
              uVar17 = (uint)*(byte *)local_48[2];
            }
            else {
              uVar17 = (**(code **)(*local_48 + 0x24))();
              if (uVar17 == 0xffffffff) {
                local_48 = (int *)0x0;
                uVar15 = 0xff;
                goto LAB_001cfee0;
              }
            }
            uVar15 = uVar17 & 0xff;
            local_44 = uVar17;
            pvVar7 = memchr((void *)(iVar12 + 0x39),uVar15,10);
            if (pvVar7 == (void *)0x0) goto LAB_001d01e0;
LAB_001cfeee:
            iVar14 = *(int *)(local_30 + -0xc);
            uVar15 = iVar14 + 1;
            cVar5 = *(char *)((int)pvVar7 + (DAT_0023c218 - (iVar12 + 0x38)));
            if ((*(uint *)(local_30 + -8) < uVar15) || (0 < *(int *)(local_30 + -4))) {
              FUN_001ebba8(&local_30,uVar15);
              iVar14 = *(int *)(local_30 + -0xc);
            }
            local_30[iVar14] = cVar5;
            uVar17 = uVar13 + 1;
            if (local_30 != &DAT_00242a14) {
              local_30[-0xffffffff00000004] = '\0';
              local_30[-0xffffffff00000003] = '\0';
              local_30[-0xffffffff00000002] = '\0';
              local_30[-0xffffffff00000001] = '\0';
              *(uint *)(local_30 + -0xc) = uVar15;
              local_30[uVar15] = '\0';
            }
          }
          if (local_48 != (int *)0x0) {
            if ((uint)local_48[2] < (uint)local_48[3]) {
              local_48[2] = local_48[2] + 1;
            }
            else {
              (**(code **)(*local_48 + 0x28))();
            }
            local_44 = 0xffffffff;
            if (local_48 != (int *)0x0) goto LAB_001cfea8;
          }
LAB_001cff58:
          iVar14 = 1;
          if (param_5 != (int *)0x0) goto LAB_001cfeba;
LAB_001cff60:
          uVar13 = uVar17;
          if (iVar14 == 1) break;
        } while( true );
      }
      bVar1 = true;
LAB_001cff68:
      uVar17 = uVar13;
      if (*(int *)(local_30 + -0xc) == 0) goto LAB_001cff72;
      break;
    default:
switchD_001cfe26_default:
      bVar1 = true;
    }
    local_7c = local_7c + 1;
    bVar8 = bVar1;
    if (3 < (int)local_7c) {
      bVar8 = false;
    }
  } while (bVar8);
  bVar19 = bVar1;
  if (local_60 < 2) {
    bVar19 = false;
  }
LAB_001d0016:
  if (bVar19) {
    if (bVar2) {
      pcVar16 = *(char **)(iVar12 + 0x24);
    }
    else {
      pcVar16 = *(char **)(iVar12 + 0x1c);
    }
    for (uVar13 = 1; (iVar6 = FUN_001ceb5c(&local_48,&param_5), iVar6 == 0 && (uVar13 < local_60));
        uVar13 = uVar13 + 1) {
      cVar5 = FUN_001ceb20(&local_48);
      pcVar16 = pcVar16 + 1;
      if (*pcVar16 != cVar5) goto LAB_001cff72;
      FUN_001ce1ec(&local_48);
    }
    if (uVar13 == local_60) goto LAB_001d0042;
  }
  else if (bVar1) {
LAB_001d0042:
    if ((1 < *(uint *)(local_30 + -0xc)) && (iVar6 = FUN_001eb0ac(&local_30,0x30,0), iVar6 != 0)) {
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
      iVar6 = FUN_001ed734(*(undefined4 *)(iVar12 + 8),*(undefined4 *)(iVar12 + 0xc),&local_34);
      if (iVar6 == 0) {
        *param_8 = *param_8 | 4;
      }
    }
    if ((!bVar3) || (*(uint *)(iVar12 + 0x2c) == uVar17)) {
      FUN_001eadc4(param_9,&local_30);
      goto LAB_001cff7c;
    }
  }
LAB_001cff72:
  *param_8 = *param_8 | 4;
LAB_001cff7c:
  iVar6 = FUN_001ceb5c(&local_48,&param_5);
  if (iVar6 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = local_48;
  param_1[1] = local_44;
  FUN_001eb408(local_30 + -0xc,auStack_38);
  FUN_001eb408(local_34 + -0xc,auStack_38);
  return param_1;
code_r0x001d03fc:
  param_5 = (int *)0x0;
  iVar10 = 1;
  goto LAB_001cfe80;
}



/* 0x001c04d8 FUN_001d04d8 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 *
FUN_001d04d8(undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
            uint param_6,int param_7,uint *param_8,undefined4 param_9)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  void *pvVar7;
  bool bVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  char *pcVar16;
  uint uVar17;
  int iVar18;
  bool bVar19;
  uint local_7c;
  uint local_60;
  uint local_5c;
  int *local_48;
  uint local_44;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  undefined1 *local_34;
  char *local_30;
  char local_2c [8];
  
  iVar12 = param_7 + 0x6c;
  local_48 = param_3;
  local_44 = param_4;
  iVar6 = FUN_001cb640(iVar12);
  iVar12 = FUN_001ce214(auStack_3c,iVar12);
  if (*(int *)(iVar12 + 0x20) == 0) {
    bVar19 = false;
  }
  else {
    bVar19 = *(int *)(iVar12 + 0x28) != 0;
  }
  local_34 = &DAT_00242a14;
  if (*(char *)(iVar12 + 0x10) != '\0') {
    FUN_001ebba8(&local_34,0x20);
  }
  local_30 = &DAT_00242a14;
  FUN_001ebba8(&local_30,0x20);
  uVar9 = *(undefined4 *)(iVar12 + 0x34);
  uVar17 = 0;
  local_7c = 0;
  bVar3 = false;
  local_2c[0] = (char)uVar9;
  local_2c[2] = (char)((uint)uVar9 >> 0x10);
  local_2c[3] = (char)((uint)uVar9 >> 0x18);
  local_5c = 0;
  local_60 = 0;
  bVar2 = false;
LAB_001d0586:
  do {
    switch(local_2c[local_7c]) {
    case '\0':
switchD_001d0592_caseD_0:
      bVar1 = true;
      goto joined_r0x001d0772;
    case '\x01':
      iVar14 = FUN_001ceb5c(&local_48,&param_5);
      if ((iVar14 == 0) &&
         (bVar4 = FUN_001ceb20(&local_48),
         (int)((uint)*(byte *)(*(int *)(iVar6 + 0x18) + (uint)bVar4) << 0x1c) < 0)) {
        FUN_001ce1ec(&local_48);
        goto switchD_001d0592_caseD_0;
      }
      bVar1 = false;
joined_r0x001d0772:
      if (local_7c != 3) {
LAB_001d05c6:
        if (local_48 == (int *)0x0) goto LAB_001d09ae;
        if (local_44 != 0xffffffff) {
          iVar14 = 0;
          goto LAB_001d05d8;
        }
        if ((byte *)local_48[2] < (byte *)local_48[3]) {
          uVar13 = (uint)*(byte *)local_48[2];
        }
        else {
          uVar13 = (**(code **)(*local_48 + 0x24))();
          if (uVar13 == 0xffffffff) {
            local_48 = (int *)0x0;
            iVar14 = 1;
            goto LAB_001d05d8;
          }
        }
        iVar14 = 0;
        local_44 = uVar13;
        if (param_5 != (int *)0x0) goto LAB_001d05e0;
LAB_001d0904:
        iVar10 = 1;
LAB_001d05ec:
        if (iVar10 != iVar14) {
          do {
            if (local_48 == (int *)0x0) {
              uVar13 = 0xff;
            }
            else if (local_44 == 0xffffffff) {
              if ((byte *)local_48[2] < (byte *)local_48[3]) {
                uVar15 = (uint)*(byte *)local_48[2];
              }
              else {
                uVar15 = (**(code **)(*local_48 + 0x24))();
                if (uVar15 == 0xffffffff) {
                  local_48 = (int *)0x0;
                  uVar13 = 0xff;
                  goto LAB_001d08c8;
                }
              }
              uVar13 = uVar15 & 0xff;
              local_44 = uVar15;
            }
            else {
              uVar13 = local_44 & 0xff;
            }
LAB_001d08c8:
            if (-1 < (int)((uint)*(byte *)(*(int *)(iVar6 + 0x18) + uVar13) << 0x1c)) break;
            if (local_48 != (int *)0x0) {
              if ((uint)local_48[2] < (uint)local_48[3]) {
                local_48[2] = local_48[2] + 1;
              }
              else {
                (**(code **)(*local_48 + 0x28))();
              }
              local_44 = 0xffffffff;
              goto LAB_001d05c6;
            }
LAB_001d09ae:
            iVar14 = 1;
LAB_001d05d8:
            if (param_5 == (int *)0x0) goto LAB_001d0904;
LAB_001d05e0:
            if (param_6 != 0xffffffff) {
              iVar10 = 0;
              goto LAB_001d05ec;
            }
            if ((byte *)param_5[2] < (byte *)param_5[3]) {
              uVar13 = (uint)*(byte *)param_5[2];
            }
            else {
              uVar13 = (**(code **)(*param_5 + 0x24))();
              if (uVar13 == 0xffffffff) goto code_r0x001d0b68;
            }
            param_6 = uVar13;
            if (iVar14 == 0) break;
          } while( true );
        }
        break;
      }
      bVar19 = bVar1;
      if (local_60 < 2) {
        bVar19 = false;
      }
      goto LAB_001d0782;
    case '\x02':
      if (-1 < *(int *)(param_7 + 0xc) << 0x16) {
        uVar13 = 1 - local_7c;
        if (1 < local_7c) {
          uVar13 = 0;
        }
        if (1 < local_60) {
          uVar13 = uVar13 | 1;
        }
        if (uVar13 == 0) {
          if (local_7c == 1) {
            if ((!bVar19) && (local_2c[0] != '\x03')) {
              if (local_2c[2] == '\x01') {
                iVar14 = *(int *)(iVar12 + 0x18);
                goto LAB_001d09c2;
              }
              local_7c = 2;
              goto LAB_001d0586;
            }
          }
          else {
            if (local_7c != 2) goto switchD_001d0592_default;
            if ((local_2c[3] != '\x04') && ((!bVar19 || (local_2c[3] != '\x03')))) {
              local_7c = 3;
              goto LAB_001d0586;
            }
          }
        }
      }
      iVar14 = *(int *)(iVar12 + 0x18);
LAB_001d09c2:
      iVar10 = 0;
      if (local_48 == (int *)0x0) goto LAB_001d0a28;
LAB_001d09c6:
      if (local_44 == 0xffffffff) {
        if ((byte *)local_48[2] < (byte *)local_48[3]) {
          uVar13 = (uint)*(byte *)local_48[2];
        }
        else {
          uVar13 = (**(code **)(*local_48 + 0x24))();
          if (uVar13 == 0xffffffff) {
            local_48 = (int *)0x0;
            iVar18 = 1;
            goto LAB_001d09d0;
          }
        }
        iVar18 = 0;
        local_44 = uVar13;
      }
      else {
        iVar18 = 0;
      }
LAB_001d09d0:
      if (param_5 == (int *)0x0) goto LAB_001d0a30;
      do {
        if (param_6 == 0xffffffff) {
          if ((byte *)param_5[2] < (byte *)param_5[3]) {
            uVar13 = (uint)*(byte *)param_5[2];
          }
          else {
            uVar13 = (**(code **)(*param_5 + 0x24))();
            if (uVar13 == 0xffffffff) {
              param_5 = (int *)0x0;
              iVar11 = 1;
              goto LAB_001d09e0;
            }
          }
          iVar11 = 0;
          param_6 = uVar13;
        }
        else {
          iVar11 = 0;
        }
LAB_001d09e0:
        if (iVar11 == iVar18) {
LAB_001d0a36:
          if (iVar10 == iVar14) goto switchD_001d0592_default;
LAB_001d09fc:
          if ((iVar10 != 0) || (*(int *)(param_7 + 0xc) << 0x16 < 0)) goto LAB_001d06de;
          goto switchD_001d0592_default;
        }
        while( true ) {
          if (iVar10 == iVar14) goto switchD_001d0592_default;
          cVar5 = FUN_001ceb20(&local_48);
          if (*(char *)(*(int *)(iVar12 + 0x14) + iVar10) != cVar5) goto LAB_001d09fc;
          if (local_48 != (int *)0x0) {
            if ((uint)local_48[2] < (uint)local_48[3]) {
              local_48[2] = local_48[2] + 1;
            }
            else {
              (**(code **)(*local_48 + 0x28))();
            }
            local_44 = 0xffffffff;
          }
          iVar10 = iVar10 + 1;
          if (local_48 != (int *)0x0) goto LAB_001d09c6;
LAB_001d0a28:
          iVar18 = 1;
          if (param_5 != (int *)0x0) break;
LAB_001d0a30:
          if (iVar18 == 1) goto LAB_001d0a36;
        }
      } while( true );
    case '\x03':
      if (((*(int *)(iVar12 + 0x20) != 0) &&
          (iVar14 = FUN_001ceb5c(&local_48,&param_5), iVar14 == 0)) &&
         (cVar5 = FUN_001ceb20(&local_48), **(char **)(iVar12 + 0x1c) == cVar5)) {
        local_60 = *(uint *)(iVar12 + 0x20);
        FUN_001ce1ec(&local_48);
        goto switchD_001d0592_default;
      }
      if (((*(int *)(iVar12 + 0x28) == 0) ||
          (iVar14 = FUN_001ceb5c(&local_48,&param_5), iVar14 != 0)) ||
         (cVar5 = FUN_001ceb20(&local_48), **(char **)(iVar12 + 0x24) != cVar5)) {
        if ((*(int *)(iVar12 + 0x20) == 0) || (*(int *)(iVar12 + 0x28) != 0)) {
          bVar1 = (bool)(bVar19 ^ 1);
        }
        else {
          bVar2 = true;
          bVar1 = true;
        }
      }
      else {
        local_60 = *(uint *)(iVar12 + 0x28);
        FUN_001ce1ec(&local_48);
        bVar1 = true;
        bVar2 = true;
      }
      break;
    case '\x04':
      if (local_48 == (int *)0x0) goto LAB_001d06c4;
LAB_001d0614:
      if (local_44 == 0xffffffff) {
        if ((byte *)local_48[2] < (byte *)local_48[3]) {
          uVar13 = (uint)*(byte *)local_48[2];
        }
        else {
          uVar13 = (**(code **)(*local_48 + 0x24))();
          if (uVar13 == 0xffffffff) {
            local_48 = (int *)0x0;
            iVar14 = 1;
            goto LAB_001d0620;
          }
        }
        iVar14 = 0;
        local_44 = uVar13;
      }
      else {
        iVar14 = 0;
      }
LAB_001d0620:
      if (param_5 == (int *)0x0) goto LAB_001d06cc;
LAB_001d0626:
      if (param_6 == 0xffffffff) {
        if ((byte *)param_5[2] < (byte *)param_5[3]) {
          uVar13 = (uint)*(byte *)param_5[2];
        }
        else {
          uVar13 = (**(code **)(*param_5 + 0x24))();
          if (uVar13 == 0xffffffff) {
            param_5 = (int *)0x0;
            iVar10 = 1;
            goto LAB_001d0632;
          }
        }
        iVar10 = 0;
        param_6 = uVar13;
      }
      else {
        iVar10 = 0;
      }
LAB_001d0632:
      uVar13 = uVar17;
      if (iVar10 != iVar14) {
        do {
          if (local_48 == (int *)0x0) {
            uVar15 = 0xff;
LAB_001d064c:
            pvVar7 = memchr((void *)(iVar12 + 0x39),uVar15,10);
            if (pvVar7 != (void *)0x0) goto LAB_001d065a;
LAB_001d094c:
            uVar17 = 0;
            if ((*(byte *)(iVar12 + 0x11) != uVar15) || (bVar3)) {
              if ((*(char *)(iVar12 + 0x10) == '\0') ||
                 ((*(byte *)(iVar12 + 0x12) != uVar15 || (bVar3)))) break;
              if (uVar13 == 0) {
                bVar1 = false;
                goto LAB_001d06d4;
              }
              FUN_001ebf14(&local_34,uVar13 & 0xff);
              uVar17 = 0;
            }
            else {
              if (*(int *)(iVar12 + 0x2c) < 1) break;
              bVar3 = true;
              local_5c = uVar13;
            }
          }
          else {
            if (local_44 != 0xffffffff) {
              uVar15 = local_44 & 0xff;
              goto LAB_001d064c;
            }
            if ((byte *)local_48[2] < (byte *)local_48[3]) {
              uVar17 = (uint)*(byte *)local_48[2];
            }
            else {
              uVar17 = (**(code **)(*local_48 + 0x24))();
              if (uVar17 == 0xffffffff) {
                local_48 = (int *)0x0;
                uVar15 = 0xff;
                goto LAB_001d064c;
              }
            }
            uVar15 = uVar17 & 0xff;
            local_44 = uVar17;
            pvVar7 = memchr((void *)(iVar12 + 0x39),uVar15,10);
            if (pvVar7 == (void *)0x0) goto LAB_001d094c;
LAB_001d065a:
            iVar14 = *(int *)(local_30 + -0xc);
            uVar15 = iVar14 + 1;
            cVar5 = *(char *)((int)pvVar7 + (DAT_0023c218 - (iVar12 + 0x38)));
            if ((*(uint *)(local_30 + -8) < uVar15) || (0 < *(int *)(local_30 + -4))) {
              FUN_001ebba8(&local_30,uVar15);
              iVar14 = *(int *)(local_30 + -0xc);
            }
            local_30[iVar14] = cVar5;
            uVar17 = uVar13 + 1;
            if (local_30 != &DAT_00242a14) {
              local_30[-0xffffffff00000004] = '\0';
              local_30[-0xffffffff00000003] = '\0';
              local_30[-0xffffffff00000002] = '\0';
              local_30[-0xffffffff00000001] = '\0';
              *(uint *)(local_30 + -0xc) = uVar15;
              local_30[uVar15] = '\0';
            }
          }
          if (local_48 != (int *)0x0) {
            if ((uint)local_48[2] < (uint)local_48[3]) {
              local_48[2] = local_48[2] + 1;
            }
            else {
              (**(code **)(*local_48 + 0x28))();
            }
            local_44 = 0xffffffff;
            if (local_48 != (int *)0x0) goto LAB_001d0614;
          }
LAB_001d06c4:
          iVar14 = 1;
          if (param_5 != (int *)0x0) goto LAB_001d0626;
LAB_001d06cc:
          uVar13 = uVar17;
          if (iVar14 == 1) break;
        } while( true );
      }
      bVar1 = true;
LAB_001d06d4:
      uVar17 = uVar13;
      if (*(int *)(local_30 + -0xc) == 0) goto LAB_001d06de;
      break;
    default:
switchD_001d0592_default:
      bVar1 = true;
    }
    local_7c = local_7c + 1;
    bVar8 = bVar1;
    if (3 < (int)local_7c) {
      bVar8 = false;
    }
  } while (bVar8);
  bVar19 = bVar1;
  if (local_60 < 2) {
    bVar19 = false;
  }
LAB_001d0782:
  if (bVar19) {
    if (bVar2) {
      pcVar16 = *(char **)(iVar12 + 0x24);
    }
    else {
      pcVar16 = *(char **)(iVar12 + 0x1c);
    }
    for (uVar13 = 1; (iVar6 = FUN_001ceb5c(&local_48,&param_5), iVar6 == 0 && (uVar13 < local_60));
        uVar13 = uVar13 + 1) {
      cVar5 = FUN_001ceb20(&local_48);
      pcVar16 = pcVar16 + 1;
      if (*pcVar16 != cVar5) goto LAB_001d06de;
      FUN_001ce1ec(&local_48);
    }
    if (uVar13 == local_60) goto LAB_001d07ae;
  }
  else if (bVar1) {
LAB_001d07ae:
    if ((1 < *(uint *)(local_30 + -0xc)) && (iVar6 = FUN_001eb0ac(&local_30,0x30,0), iVar6 != 0)) {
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
      iVar6 = FUN_001ed734(*(undefined4 *)(iVar12 + 8),*(undefined4 *)(iVar12 + 0xc),&local_34);
      if (iVar6 == 0) {
        *param_8 = *param_8 | 4;
      }
    }
    if ((!bVar3) || (*(uint *)(iVar12 + 0x2c) == uVar17)) {
      FUN_001eadc4(param_9,&local_30);
      goto LAB_001d06e8;
    }
  }
LAB_001d06de:
  *param_8 = *param_8 | 4;
LAB_001d06e8:
  iVar6 = FUN_001ceb5c(&local_48,&param_5);
  if (iVar6 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = local_48;
  param_1[1] = local_44;
  FUN_001eb408(local_30 + -0xc,auStack_38);
  FUN_001eb408(local_34 + -0xc,auStack_38);
  return param_1;
code_r0x001d0b68:
  param_5 = (int *)0x0;
  iVar10 = 1;
  goto LAB_001d05ec;
}



/* 0x001c0c44 FUN_001d0c44 */

undefined4 *
FUN_001d0c44(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
    FUN_001d04d8(&local_38,param_2,param_3,param_4,param_5,param_6,param_8,param_9,&local_28);
  }
  else {
    FUN_001cfd6c();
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



/* 0x001c0d0c FUN_001d0d0c */

undefined4 *
FUN_001d0d0c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,char param_7,int param_8,undefined4 param_9,
            int *param_10)

{
  bool bVar1;
  undefined1 *__src;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  void *__dest;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined1 *local_2c [2];
  
  local_38 = param_3;
  uStack_34 = param_4;
  piVar2 = (int *)FUN_001cb640(param_8 + 0x6c);
  local_2c[0] = &DAT_00242a14;
  if (param_7 == '\0') {
    FUN_001d04d8(&local_40,param_2,local_38,uStack_34,param_5,param_6,param_8,param_9,local_2c);
  }
  else {
    FUN_001cfd6c(&local_40,param_2,local_38,uStack_34,param_5,param_6,param_8,param_9,local_2c);
  }
  iVar3 = *(int *)(local_2c[0] + -0xc);
  local_38 = local_40;
  uStack_34 = uStack_3c;
  if (iVar3 != 0) {
    FUN_001ebecc(param_10,iVar3,0);
    __src = local_2c[0];
    __dest = (void *)*param_10;
    puVar4 = local_2c[0] + iVar3;
    if (-1 < *(int *)((int)__dest + -4)) {
      FUN_001eb538(param_10);
      __dest = (void *)*param_10;
    }
    if ((char)piVar2[7] == '\x01') {
      memcpy(__dest,__src,(int)puVar4 - (int)__src);
    }
    else {
      if ((char)piVar2[7] == '\0') {
        FUN_001da1ec(piVar2);
      }
      (**(code **)(*piVar2 + 0x1c))(piVar2,__src,puVar4,__dest);
    }
  }
  *param_1 = local_38;
  param_1[1] = uStack_34;
  if ((undefined4 *)(local_2c[0] + -0xc) != &DAT_00242a08) {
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
  return param_1;
}



/* 0x001c0e48 FUN_001d0e48 */

undefined4 *
FUN_001d0e48(undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
            uint param_6,int param_7,undefined4 *param_8,int *param_9)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  undefined4 uVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  int iVar12;
  uint uVar13;
  undefined1 *puVar14;
  uint uVar15;
  bool bVar16;
  int *local_40;
  uint local_3c;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 *local_2c [2];
  
  piVar3 = param_9;
  uVar13 = 0;
  local_40 = param_3;
  local_3c = param_4;
  iVar5 = FUN_001ce2bc(auStack_34,param_7 + 0x6c);
  iVar6 = FUN_001ceb5c(&local_40,&param_5);
  if (iVar6 == 0) {
    bVar4 = FUN_001ceb20(&local_40);
    uVar13 = (uint)bVar4;
    bVar16 = *(byte *)(iVar5 + 0x4b) == uVar13;
    if ((!bVar16) && (*(byte *)(iVar5 + 0x4a) != uVar13)) {
      cVar9 = *(char *)(iVar5 + 0x10);
LAB_001d127e:
      uVar15 = 0;
      bVar16 = false;
      do {
        bVar1 = false;
        if ((cVar9 != '\0') && (*(byte *)(iVar5 + 0x25) == uVar13)) goto LAB_001d1200;
        if ((*(byte *)(iVar5 + 0x24) == uVar13) ||
           (bVar4 = *(byte *)(iVar5 + 0x4e), bVar4 != uVar13)) goto LAB_001d0e84;
        if (!bVar16) {
          FUN_001ebf14(piVar3,0x30);
        }
        uVar15 = uVar15 + 1;
        if (local_40 == (int *)0x0) {
LAB_001d1316:
          iVar6 = 1;
        }
        else {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 1;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
            local_3c = 0xffffffff;
            if (local_40 == (int *)0x0) goto LAB_001d1316;
          }
          local_3c = 0xffffffff;
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar13 = (uint)*(byte *)local_40[2];
          }
          else {
            uVar13 = (**(code **)(*local_40 + 0x24))();
            if (uVar13 == 0xffffffff) {
              iVar6 = 1;
              local_40 = (int *)0x0;
              goto LAB_001d12cc;
            }
          }
          iVar6 = 0;
          local_3c = uVar13;
        }
LAB_001d12cc:
        if (param_5 == (int *)0x0) {
          iVar12 = 1;
LAB_001d12dc:
          if (iVar6 == iVar12) goto LAB_001d12e0;
        }
        else {
          if (param_6 != 0xffffffff) {
            iVar12 = 0;
            goto LAB_001d12dc;
          }
          if ((byte *)param_5[2] < (byte *)param_5[3]) {
            uVar13 = (uint)*(byte *)param_5[2];
          }
          else {
            uVar13 = (**(code **)(*param_5 + 0x24))();
            if (uVar13 == 0xffffffff) {
              iVar12 = 1;
              param_5 = (int *)0x0;
              goto LAB_001d12dc;
            }
          }
          param_6 = uVar13;
          if (iVar6 == 0) goto LAB_001d12e0;
        }
        bVar16 = true;
        bVar4 = FUN_001ceb20(&local_40);
        cVar9 = *(char *)(iVar5 + 0x10);
        uVar13 = (uint)bVar4;
      } while( true );
    }
    cVar9 = *(char *)(iVar5 + 0x10);
    if ((cVar9 != '\0') && (*(byte *)(iVar5 + 0x25) == uVar13)) {
      cVar9 = '\x01';
      goto LAB_001d127e;
    }
    if (*(byte *)(iVar5 + 0x24) == uVar13) goto LAB_001d127e;
    if (bVar16) {
      uVar8 = 0x2b;
    }
    else {
      uVar8 = 0x2d;
    }
    FUN_001ebf14(piVar3,uVar8);
    uVar8 = FUN_001ce1ec(&local_40);
    iVar6 = FUN_001ceb5c(uVar8,&param_5);
    if (iVar6 == 0) {
      bVar4 = FUN_001ceb20(&local_40);
      cVar9 = *(char *)(iVar5 + 0x10);
      uVar13 = (uint)bVar4;
      goto LAB_001d127e;
    }
  }
  cVar9 = *(char *)(iVar5 + 0x10);
  uVar15 = 0;
  bVar16 = false;
  bVar1 = true;
  goto LAB_001d0e84;
LAB_001d1350:
  bVar1 = true;
  goto LAB_001d0f02;
LAB_001d12e0:
  bVar1 = true;
  cVar9 = *(char *)(iVar5 + 0x10);
  bVar16 = true;
  uVar13 = (uint)bVar4;
LAB_001d0e84:
  local_2c[0] = &DAT_00242a14;
  if (cVar9 != '\0') {
LAB_001d1200:
    local_2c[0] = &DAT_00242a14;
    FUN_001ebba8(local_2c,0x20);
  }
  cVar9 = *(char *)(iVar5 + 100);
  bVar2 = bVar1;
  if (cVar9 == '\0') {
    if (!bVar1) {
LAB_001d0eb2:
      if (9 < (uVar13 - 0x30 & 0xff)) goto LAB_001d0f8a;
      do {
        FUN_001ebf14(piVar3,uVar13);
        bVar16 = true;
LAB_001d0ec6:
        if (local_40 == (int *)0x0) {
LAB_001d0f60:
          iVar6 = 1;
        }
        else {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 1;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
            local_3c = 0xffffffff;
            if (local_40 == (int *)0x0) goto LAB_001d0f60;
          }
          local_3c = 0xffffffff;
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar13 = (uint)*(byte *)local_40[2];
          }
          else {
            uVar13 = (**(code **)(*local_40 + 0x24))();
            if (uVar13 == 0xffffffff) {
              iVar6 = 1;
              local_40 = (int *)0x0;
              goto LAB_001d0eec;
            }
          }
          iVar6 = 0;
          local_3c = uVar13;
        }
LAB_001d0eec:
        if (param_5 == (int *)0x0) {
          iVar12 = 1;
LAB_001d0efe:
          if (iVar12 == iVar6) goto LAB_001d0f02;
        }
        else {
          if (param_6 != 0xffffffff) {
            iVar12 = 0;
            goto LAB_001d0efe;
          }
          if ((byte *)param_5[2] < (byte *)param_5[3]) {
            uVar13 = (uint)*(byte *)param_5[2];
          }
          else {
            uVar13 = (**(code **)(*param_5 + 0x24))();
            if (uVar13 == 0xffffffff) {
              iVar12 = 1;
              param_5 = (int *)0x0;
              goto LAB_001d0efe;
            }
          }
          param_6 = uVar13;
          if (iVar6 == 0) goto LAB_001d0f02;
        }
        bVar4 = FUN_001ceb20(&local_40);
        uVar13 = (uint)bVar4;
      } while ((uVar13 - 0x30 & 0xff) < 10);
LAB_001d0f8a:
      if ((*(byte *)(iVar5 + 0x24) != uVar13) || (!(bool)((bVar2 ^ 1U) & (bVar1 ^ 1U)))) {
        if (((*(byte *)(iVar5 + 0x5c) != uVar13) && (*(byte *)(iVar5 + 0x62) != uVar13)) ||
           (!(bool)(bVar16 & (bVar1 ^ 1U)))) goto LAB_001d0f02;
        FUN_001ebf14(piVar3,0x65);
        if (local_40 != (int *)0x0) {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 1;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
          }
          local_3c = 0xffffffff;
        }
        iVar6 = FUN_001ceb5c(&local_40,&param_5);
        if (iVar6 != 0) goto LAB_001d1350;
        bVar4 = FUN_001ceb20(&local_40);
        uVar13 = (uint)bVar4;
        if (*(byte *)(iVar5 + 0x4b) == uVar13) {
          uVar8 = 0x2b;
        }
        else {
          if (*(byte *)(iVar5 + 0x4a) != uVar13) {
            bVar1 = true;
            bVar16 = true;
            goto LAB_001d0eb2;
          }
          uVar8 = 0x2d;
        }
        FUN_001ebf14(piVar3,uVar8);
        bVar1 = true;
        bVar16 = true;
      }
      else {
        FUN_001ebf14(piVar3,0x2e);
        bVar1 = false;
        bVar2 = true;
      }
      goto LAB_001d0ec6;
    }
  }
  else if (!bVar1) {
    cVar10 = *(char *)(iVar5 + 0x10);
LAB_001d1044:
    do {
      if (cVar10 == '\0') goto LAB_001d1050;
      while (*(byte *)(iVar5 + 0x25) != uVar13) {
LAB_001d1050:
        if (*(byte *)(iVar5 + 0x24) == uVar13) {
          if (!(bool)((bVar1 ^ 1U) & (bVar2 ^ 1U))) goto LAB_001d0f02;
          if (*(int *)(local_2c[0] + -0xc) != 0) {
            FUN_001ebf14(local_2c,uVar15 & 0xff);
          }
          FUN_001ebf14(piVar3,0x2e);
          bVar1 = false;
          bVar2 = true;
          goto LAB_001d1078;
        }
        pvVar7 = memchr((void *)(iVar5 + 0x4e),uVar13,10);
        if (pvVar7 != (void *)0x0) {
          FUN_001ebf14(piVar3,(int)pvVar7 + (0x30 - (iVar5 + 0x4e)) & 0xff);
          uVar15 = uVar15 + 1;
          bVar16 = true;
          goto LAB_001d1078;
        }
        if (((*(byte *)(iVar5 + 0x5c) != uVar13) && (*(byte *)(iVar5 + 0x62) != uVar13)) ||
           (!(bool)(bVar16 & (bVar1 ^ 1U)))) goto LAB_001d0f02;
        if ((*(int *)(local_2c[0] + -0xc) != 0) && (!bVar2)) {
          FUN_001ebf14(local_2c,uVar15 & 0xff);
        }
        FUN_001ebf14(piVar3,0x65);
        uVar8 = FUN_001ce1ec(&local_40);
        iVar6 = FUN_001ceb5c(uVar8,&param_5);
        if (iVar6 != 0) goto LAB_001d1350;
        bVar4 = FUN_001ceb20(&local_40);
        uVar13 = (uint)bVar4;
        bVar16 = *(byte *)(iVar5 + 0x4b) == uVar13;
        if ((!bVar16) && (*(byte *)(iVar5 + 0x4a) != uVar13)) {
          bVar1 = true;
          cVar10 = *(char *)(iVar5 + 0x10);
          bVar16 = true;
          goto LAB_001d1044;
        }
        cVar10 = *(char *)(iVar5 + 0x10);
        if ((cVar10 == '\0') || (*(byte *)(iVar5 + 0x25) != uVar13)) {
          if (*(byte *)(iVar5 + 0x24) == uVar13) {
            bVar1 = true;
            bVar16 = true;
            goto LAB_001d1044;
          }
          if (bVar16) {
            uVar8 = 0x2b;
          }
          else {
            uVar8 = 0x2d;
          }
          FUN_001ebf14(piVar3,uVar8);
          bVar1 = true;
          bVar16 = true;
          goto LAB_001d1078;
        }
        bVar1 = true;
        bVar16 = true;
      }
      if (!(bool)((bVar1 ^ 1U) & (bVar2 ^ 1U))) goto LAB_001d0f02;
      if (uVar15 == 0) {
        FUN_001eb440(piVar3,0,*(undefined4 *)(*piVar3 + -0xc),0);
        break;
      }
      FUN_001ebf14(local_2c,uVar15 & 0xff);
      bVar1 = false;
      bVar2 = false;
      uVar15 = 0;
LAB_001d1078:
      cVar10 = cVar9;
      if (local_40 != (int *)0x0) {
        if ((uint)local_40[2] < (uint)local_40[3]) {
          local_40[2] = local_40[2] + 1;
        }
        else {
          (**(code **)(*local_40 + 0x28))();
          local_3c = 0xffffffff;
          if (local_40 == (int *)0x0) goto LAB_001d10a0;
        }
        local_3c = 0xffffffff;
        if ((byte *)local_40[2] < (byte *)local_40[3]) {
          uVar13 = (uint)*(byte *)local_40[2];
        }
        else {
          uVar13 = (**(code **)(*local_40 + 0x24))();
          if (uVar13 == 0xffffffff) {
            local_40 = (int *)0x0;
            goto LAB_001d10a0;
          }
        }
        local_3c = uVar13;
        cVar10 = '\0';
      }
LAB_001d10a0:
      cVar11 = cVar9;
      if (param_5 != (int *)0x0) {
        if (param_6 == 0xffffffff) {
          if ((byte *)param_5[2] < (byte *)param_5[3]) {
            uVar13 = (uint)*(byte *)param_5[2];
          }
          else {
            uVar13 = (**(code **)(*param_5 + 0x24))();
            if (uVar13 == 0xffffffff) {
              param_5 = (int *)0x0;
              goto LAB_001d10b2;
            }
          }
          param_6 = uVar13;
          cVar11 = '\0';
        }
        else {
          cVar11 = '\0';
        }
      }
LAB_001d10b2:
      if (cVar11 == cVar10) goto LAB_001d0f02;
      bVar4 = FUN_001ceb20(&local_40);
      uVar13 = (uint)bVar4;
      cVar10 = *(char *)(iVar5 + 0x10);
    } while( true );
  }
  bVar1 = false;
  bVar2 = false;
LAB_001d0f02:
  puVar14 = local_2c[0];
  if (*(int *)(local_2c[0] + -0xc) != 0) {
    if ((bool)((bVar1 ^ 1U) & (bVar2 ^ 1U))) {
      FUN_001ebf14(local_2c,uVar15 & 0xff);
    }
    puVar14 = local_2c[0];
    iVar5 = FUN_001ed734(*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 0xc),local_2c);
    if (iVar5 == 0) {
      *param_8 = 4;
    }
  }
  *param_1 = local_40;
  param_1[1] = local_3c;
  FUN_001eb408(puVar14 + -0xc,auStack_30);
  return param_1;
}



/* 0x001c1400 FUN_001d1400 */

undefined4 *
FUN_001d1400(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int *param_5,int param_6,undefined4 param_7,_Ios_Iostate *param_8,float *param_9)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  int *local_40;
  uint uStack_3c;
  int *local_38;
  uint local_34;
  char *local_30;
  int *local_2c [2];
  
  local_30 = &DAT_00242a14;
  local_38 = (int *)param_3;
  local_34 = param_4;
  FUN_001ebba8(&local_30,0x20);
  FUN_001d0e48(&local_40,param_2,local_38,local_34,param_5,param_6,param_7,param_8,&local_30);
  pcVar1 = local_30;
  local_38 = local_40;
  local_34 = uStack_3c;
  local_2c[0] = (int *)FUN_001da6ec();
  std::__convert_to_v<float>(pcVar1,param_9,param_8,local_2c);
  if (local_38 == (int *)0x0) {
    uVar5 = 1;
  }
  else if (local_34 == 0xffffffff) {
    if ((byte *)local_38[2] < (byte *)local_38[3]) {
      uVar4 = (uint)*(byte *)local_38[2];
    }
    else {
      uVar4 = (**(code **)(*local_38 + 0x24))();
      if (uVar4 == 0xffffffff) {
        uVar5 = 1;
        local_38 = (int *)0x0;
        goto LAB_001d148e;
      }
    }
    uVar5 = 0;
    local_34 = uVar4;
  }
  else {
    uVar5 = 0;
  }
LAB_001d148e:
  if ((param_5 == (int *)0x0) ||
     (((param_6 == -1 && ((uint)param_5[3] <= (uint)param_5[2])) &&
      (iVar2 = (**(code **)(*param_5 + 0x24))(), iVar2 == -1)))) {
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  bVar6 = uVar4 == uVar5;
  if (bVar6) {
    uVar4 = *(uint *)param_8 | 2;
  }
  *param_1 = local_38;
  param_1[1] = local_34;
  if (bVar6) {
    *(uint *)param_8 = uVar4;
  }
  if (local_30 + -0xc != (char *)&DAT_00242a08) {
    piVar3 = (int *)(local_30 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar6 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar6);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete(local_30 + -0xc);
    }
  }
  return param_1;
}



/* 0x001c1540 FUN_001d1540 */

undefined4 *
FUN_001d1540(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int *param_5,int param_6,undefined4 param_7,_Ios_Iostate *param_8,double *param_9)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  int *local_40;
  uint uStack_3c;
  int *local_38;
  uint local_34;
  char *local_30;
  int *local_2c [2];
  
  local_30 = &DAT_00242a14;
  local_38 = (int *)param_3;
  local_34 = param_4;
  FUN_001ebba8(&local_30,0x20);
  FUN_001d0e48(&local_40,param_2,local_38,local_34,param_5,param_6,param_7,param_8,&local_30);
  pcVar1 = local_30;
  local_38 = local_40;
  local_34 = uStack_3c;
  local_2c[0] = (int *)FUN_001da6ec();
  std::__convert_to_v<double>(pcVar1,param_9,param_8,local_2c);
  if (local_38 == (int *)0x0) {
    uVar5 = 1;
  }
  else if (local_34 == 0xffffffff) {
    if ((byte *)local_38[2] < (byte *)local_38[3]) {
      uVar4 = (uint)*(byte *)local_38[2];
    }
    else {
      uVar4 = (**(code **)(*local_38 + 0x24))();
      if (uVar4 == 0xffffffff) {
        uVar5 = 1;
        local_38 = (int *)0x0;
        goto LAB_001d15ce;
      }
    }
    uVar5 = 0;
    local_34 = uVar4;
  }
  else {
    uVar5 = 0;
  }
LAB_001d15ce:
  if ((param_5 == (int *)0x0) ||
     (((param_6 == -1 && ((uint)param_5[3] <= (uint)param_5[2])) &&
      (iVar2 = (**(code **)(*param_5 + 0x24))(), iVar2 == -1)))) {
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  bVar6 = uVar4 == uVar5;
  if (bVar6) {
    uVar4 = *(uint *)param_8 | 2;
  }
  *param_1 = local_38;
  param_1[1] = local_34;
  if (bVar6) {
    *(uint *)param_8 = uVar4;
  }
  if (local_30 + -0xc != (char *)&DAT_00242a08) {
    piVar3 = (int *)(local_30 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar6 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar6);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete(local_30 + -0xc);
    }
  }
  return param_1;
}



/* 0x001c1680 FUN_001d1680 */

undefined4 *
FUN_001d1680(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int *param_5,int param_6,undefined4 param_7,_Ios_Iostate *param_8,longdouble *param_9)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  int *local_40;
  uint uStack_3c;
  int *local_38;
  uint local_34;
  char *local_30;
  int *local_2c [2];
  
  local_30 = &DAT_00242a14;
  local_38 = (int *)param_3;
  local_34 = param_4;
  FUN_001ebba8(&local_30,0x20);
  FUN_001d0e48(&local_40,param_2,local_38,local_34,param_5,param_6,param_7,param_8,&local_30);
  pcVar1 = local_30;
  local_38 = local_40;
  local_34 = uStack_3c;
  local_2c[0] = (int *)FUN_001da6ec();
  std::__convert_to_v<long_double>(pcVar1,param_9,param_8,local_2c);
  if (local_38 == (int *)0x0) {
    uVar5 = 1;
  }
  else if (local_34 == 0xffffffff) {
    if ((byte *)local_38[2] < (byte *)local_38[3]) {
      uVar4 = (uint)*(byte *)local_38[2];
    }
    else {
      uVar4 = (**(code **)(*local_38 + 0x24))();
      if (uVar4 == 0xffffffff) {
        uVar5 = 1;
        local_38 = (int *)0x0;
        goto LAB_001d170e;
      }
    }
    uVar5 = 0;
    local_34 = uVar4;
  }
  else {
    uVar5 = 0;
  }
LAB_001d170e:
  if ((param_5 == (int *)0x0) ||
     (((param_6 == -1 && ((uint)param_5[3] <= (uint)param_5[2])) &&
      (iVar2 = (**(code **)(*param_5 + 0x24))(), iVar2 == -1)))) {
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  bVar6 = uVar4 == uVar5;
  if (bVar6) {
    uVar4 = *(uint *)param_8 | 2;
  }
  *param_1 = local_38;
  param_1[1] = local_34;
  if (bVar6) {
    *(uint *)param_8 = uVar4;
  }
  if (local_30 + -0xc != (char *)&DAT_00242a08) {
    piVar3 = (int *)(local_30 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar6 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar6);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete(local_30 + -0xc);
    }
  }
  return param_1;
}



/* 0x001c17c0 FUN_001d17c0 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 *
FUN_001d17c0(undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
            uint param_6,int param_7,uint *param_8,uint *param_9)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  void *pvVar7;
  bool bVar8;
  char cVar9;
  char cVar10;
  int iVar11;
  char cVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  bool bVar20;
  uint local_68;
  uint local_5c;
  int *local_40;
  uint local_3c;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 *local_2c [2];
  
  iVar4 = param_7;
  local_40 = param_3;
  local_3c = param_4;
  iVar3 = FUN_001ce2bc(auStack_34,param_7 + 0x6c);
  uVar17 = *(uint *)(iVar4 + 0xc) & 0x4a;
  if (uVar17 == 0x40) {
    local_5c = 8;
  }
  else if (uVar17 == 8) {
    local_5c = 0x10;
  }
  else {
    local_5c = 10;
  }
  iVar4 = FUN_001ceb5c(&local_40,&param_5);
  if (iVar4 == 0) {
    bVar2 = FUN_001ceb20(&local_40);
    uVar13 = (uint)bVar2;
    bVar20 = *(byte *)(iVar3 + 0x4a) == uVar13;
    if ((!bVar20) && (*(byte *)(iVar3 + 0x4b) != uVar13)) {
      cVar10 = *(char *)(iVar3 + 0x10);
LAB_001d1b2c:
      local_68 = 0;
      bVar8 = false;
      do {
        uVar16 = 0;
        if (((cVar10 != '\0') && (*(byte *)(iVar3 + 0x25) == uVar13)) ||
           (*(byte *)(iVar3 + 0x24) == uVar13)) goto joined_r0x001d1bbc;
        if (*(byte *)(iVar3 + 0x4e) == uVar13) {
          bVar8 = (bool)(bVar8 ^ 1);
          if (local_5c == 10) {
            bVar8 = true;
          }
          if (!bVar8) goto LAB_001d1b66;
          if (uVar17 == 0) {
            bVar8 = true;
            local_5c = 8;
            local_68 = uVar17;
          }
          else if (local_5c == 8) {
            bVar8 = true;
            local_68 = 0;
          }
          else {
            bVar8 = true;
            local_68 = local_68 + 1;
          }
        }
        else {
          if (!bVar8) goto joined_r0x001d1bbc;
LAB_001d1b66:
          if ((*(byte *)(iVar3 + 0x4c) != uVar13) && (*(byte *)(iVar3 + 0x4d) != uVar13)) {
            bVar8 = true;
            goto joined_r0x001d1bbc;
          }
          if (uVar17 == 0) {
            local_5c = 0x10;
            bVar8 = false;
            local_68 = uVar17;
          }
          else {
            if (local_5c != 0x10) {
              bVar8 = true;
              goto LAB_001d1858;
            }
            bVar8 = false;
            local_68 = 0;
          }
        }
        if (local_40 != (int *)0x0) {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 1;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
          }
          local_3c = 0xffffffff;
        }
        iVar4 = FUN_001ceb5c(&local_40,&param_5);
        if (iVar4 != 0) {
          uVar16 = 1;
          cVar10 = *(char *)(iVar3 + 0x10);
          goto joined_r0x001d1bbc;
        }
        uVar13 = FUN_001ceb20(&local_40);
        uVar13 = uVar13 & 0xff;
        if (!bVar8) goto LAB_001d1ca8;
        cVar10 = *(char *)(iVar3 + 0x10);
      } while( true );
    }
    cVar10 = *(char *)(iVar3 + 0x10);
    if ((cVar10 != '\0') && (*(byte *)(iVar3 + 0x25) == uVar13)) {
      cVar10 = '\x01';
      goto LAB_001d1b2c;
    }
    if (*(byte *)(iVar3 + 0x24) == uVar13) goto LAB_001d1b2c;
    uVar5 = FUN_001ce1ec(&local_40);
    iVar4 = FUN_001ceb5c(uVar5,&param_5);
    if (iVar4 == 0) {
      bVar2 = FUN_001ceb20(&local_40);
      cVar10 = *(char *)(iVar3 + 0x10);
      uVar13 = (uint)bVar2;
      goto LAB_001d1b2c;
    }
  }
  else {
    uVar13 = 0;
    bVar20 = false;
  }
  cVar10 = *(char *)(iVar3 + 0x10);
  local_68 = 0;
  bVar8 = false;
  uVar16 = 1;
joined_r0x001d1bbc:
  if (local_5c == 0x10) {
    uVar17 = 0x16;
  }
  else {
LAB_001d1858:
    uVar17 = local_5c;
  }
  local_2c[0] = &DAT_00242a14;
  if (cVar10 != '\0') {
    FUN_001ebba8(local_2c,0x20);
  }
  if (bVar20) {
    iVar4 = -0x80000000;
  }
  else {
    iVar4 = 0x7fffffff;
  }
  uVar6 = __udivsi3(iVar4,local_5c);
  cVar10 = *(char *)(iVar3 + 100);
  uVar18 = uVar16;
  uVar19 = uVar16;
  if (cVar10 == '\0') {
    if (uVar16 == 0) {
      do {
        if (uVar17 < 0xb) {
          if ((uVar13 < 0x30) || (uVar17 + 0x30 <= uVar13)) goto LAB_001d1a00;
          uVar14 = uVar13 - 0x30;
        }
        else {
          uVar14 = uVar13 - 0x30;
          if (9 < (uVar14 & 0xff)) {
            if (uVar13 - 0x61 < 6) {
              uVar14 = uVar13 - 0x57;
            }
            else {
              if (5 < uVar13 - 0x41) goto LAB_001d1a00;
              uVar14 = uVar13 - 0x37;
            }
          }
        }
        if (uVar6 < uVar18) {
          uVar19 = 1;
        }
        else {
          local_68 = local_68 + 1;
          if (iVar4 - uVar14 < local_5c * uVar18) {
            uVar19 = 1;
          }
          uVar18 = local_5c * uVar18 + uVar14;
        }
        if (local_40 == (int *)0x0) {
LAB_001d19b4:
          iVar15 = 1;
        }
        else {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 1;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
            local_3c = 0xffffffff;
            if (local_40 == (int *)0x0) goto LAB_001d19b4;
          }
          local_3c = 0xffffffff;
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar13 = (uint)*(byte *)local_40[2];
          }
          else {
            uVar13 = (**(code **)(*local_40 + 0x24))();
            if (uVar13 == 0xffffffff) {
              iVar15 = 1;
              local_40 = (int *)0x0;
              goto LAB_001d190e;
            }
          }
          iVar15 = 0;
          local_3c = uVar13;
        }
LAB_001d190e:
        if (param_5 == (int *)0x0) {
          iVar11 = 1;
LAB_001d1920:
          if (iVar11 == iVar15) goto LAB_001d1924;
        }
        else {
          if (param_6 != 0xffffffff) {
            iVar11 = 0;
            goto LAB_001d1920;
          }
          if ((byte *)param_5[2] < (byte *)param_5[3]) {
            uVar13 = (uint)*(byte *)param_5[2];
          }
          else {
            uVar13 = (**(code **)(*param_5 + 0x24))();
            if (uVar13 == 0xffffffff) {
              iVar11 = 1;
              param_5 = (int *)0x0;
              goto LAB_001d1920;
            }
          }
          param_6 = uVar13;
          if (iVar15 == 0) goto LAB_001d1924;
        }
        bVar2 = FUN_001ceb20(&local_40);
        uVar13 = (uint)bVar2;
      } while( true );
    }
    bVar1 = false;
    uVar18 = 0;
    uVar19 = 0;
  }
  else {
    if (uVar16 == 0) {
      do {
        if ((*(char *)(iVar3 + 0x10) == '\0') || (*(byte *)(iVar3 + 0x25) != uVar13)) {
          if ((*(byte *)(iVar3 + 0x24) == uVar13) ||
             (pvVar7 = memchr((void *)(iVar3 + 0x4e),uVar13,uVar17), pvVar7 == (void *)0x0))
          goto LAB_001d1a00;
          iVar15 = (int)pvVar7 - (iVar3 + 0x4e);
          if (0xf < iVar15) {
            iVar15 = iVar15 + -6;
          }
          if (uVar6 < uVar18) {
            uVar19 = 1;
          }
          else {
            local_68 = local_68 + 1;
            if ((uint)(iVar4 - iVar15) < local_5c * uVar18) {
              uVar19 = 1;
            }
            uVar18 = local_5c * uVar18 + iVar15;
          }
        }
        else {
          if (local_68 == 0) {
            bVar1 = true;
            goto LAB_001d1928;
          }
          FUN_001ebf14(local_2c,local_68 & 0xff);
          local_68 = 0;
        }
        cVar12 = cVar10;
        if (local_40 != (int *)0x0) {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 1;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
            local_3c = 0xffffffff;
            if (local_40 == (int *)0x0) goto LAB_001d1ac0;
          }
          local_3c = 0xffffffff;
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar13 = (uint)*(byte *)local_40[2];
          }
          else {
            uVar13 = (**(code **)(*local_40 + 0x24))();
            if (uVar13 == 0xffffffff) {
              local_40 = (int *)0x0;
              goto LAB_001d1ac0;
            }
          }
          local_3c = uVar13;
          cVar12 = '\0';
        }
LAB_001d1ac0:
        cVar9 = cVar10;
        if (param_5 != (int *)0x0) {
          if (param_6 == 0xffffffff) {
            if ((byte *)param_5[2] < (byte *)param_5[3]) {
              uVar13 = (uint)*(byte *)param_5[2];
            }
            else {
              uVar13 = (**(code **)(*param_5 + 0x24))();
              if (uVar13 == 0xffffffff) {
                param_5 = (int *)0x0;
                goto LAB_001d1ad2;
              }
            }
            param_6 = uVar13;
            cVar9 = '\0';
          }
          else {
            cVar9 = '\0';
          }
        }
LAB_001d1ad2:
        if (cVar9 == cVar12) goto LAB_001d1924;
        bVar2 = FUN_001ceb20(&local_40);
        uVar13 = (uint)bVar2;
      } while( true );
    }
    uVar18 = 0;
    uVar19 = 0;
    bVar1 = false;
  }
LAB_001d1928:
  if (*(int *)(local_2c[0] + -0xc) != 0) {
LAB_001d1a0c:
    FUN_001ebf14(local_2c,local_68 & 0xff);
    iVar4 = FUN_001ed734(*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc),local_2c);
    if (iVar4 == 0) {
      *param_8 = 4;
    }
  }
LAB_001d1932:
  bVar8 = (bool)(bVar8 ^ 1);
  if (local_68 != 0) {
    bVar8 = false;
  }
  if (((bVar8) && (*(int *)(local_2c[0] + -0xc) == 0)) || (bVar1)) {
    *param_9 = 0;
    *param_8 = 4;
  }
  else if (uVar19 == 0) {
    if (bVar20) {
      uVar18 = -uVar18;
    }
    *param_9 = uVar18;
  }
  else {
    if (bVar20) {
      *param_9 = 0x80000000;
    }
    else {
      *param_9 = 0x7fffffff;
    }
    *param_8 = 4;
  }
  if (uVar16 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = local_40;
  param_1[1] = local_3c;
  FUN_001eb408(local_2c[0] + -0xc,auStack_30);
  return param_1;
LAB_001d1ca8:
  cVar10 = *(char *)(iVar3 + 0x10);
  goto joined_r0x001d1bbc;
LAB_001d1a00:
  bVar1 = false;
  if (*(int *)(local_2c[0] + -0xc) == 0) goto LAB_001d1932;
  goto LAB_001d1a0c;
LAB_001d1924:
  bVar1 = false;
  uVar16 = 1;
  goto LAB_001d1928;
}



/* 0x001c1d28 FUN_001d1d28 */

undefined4
FUN_001d1d28(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  FUN_001d17c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}



/* 0x001c1d64 FUN_001d1d64 */

undefined4 *
FUN_001d1d64(undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
            uint param_6,int param_7,uint *param_8,byte *param_9)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  int *local_40;
  uint uStack_3c;
  int *local_38;
  uint local_34;
  uint local_2c [2];
  
  local_38 = param_3;
  local_34 = param_4;
  if (*(int *)(param_7 + 0xc) << 0x1f < 0) {
    iVar1 = FUN_001ce2bc(local_2c,param_7 + 0x6c);
    uVar4 = 0;
    bVar9 = true;
    bVar10 = true;
    bVar7 = *(int *)(iVar1 + 0x20) == 0;
    bVar8 = *(int *)(iVar1 + 0x18) == 0;
LAB_001d1e04:
    bVar5 = bVar8 ^ 1U | bVar7 ^ 1U;
    if (bVar5 != 0) {
      do {
        bVar6 = bVar5;
        if (local_38 != (int *)0x0) {
          if (local_34 == 0xffffffff) {
            if ((byte *)local_38[2] < (byte *)local_38[3]) {
              uVar3 = (uint)*(byte *)local_38[2];
            }
            else {
              uVar3 = (**(code **)(*local_38 + 0x24))();
              if (uVar3 == 0xffffffff) {
                local_38 = (int *)0x0;
                goto LAB_001d1e24;
              }
            }
            local_34 = uVar3;
            bVar6 = 0;
          }
          else {
            bVar6 = 0;
          }
        }
LAB_001d1e24:
        if (param_5 == (int *)0x0) {
LAB_001d1e32:
          if (bVar6 == bVar5) {
LAB_001d1f2a:
            bVar7 = true;
            goto LAB_001d1ec8;
          }
        }
        else {
          if (param_6 != 0xffffffff) {
            bVar5 = 0;
            goto LAB_001d1e32;
          }
          if ((byte *)param_5[2] < (byte *)param_5[3]) {
            uVar3 = (uint)*(byte *)param_5[2];
          }
          else {
            uVar3 = (**(code **)(*param_5 + 0x24))();
            if (uVar3 == 0xffffffff) {
              param_5 = (int *)0x0;
              goto LAB_001d1e32;
            }
          }
          param_6 = uVar3;
          if (bVar6 == 0) goto LAB_001d1f2a;
        }
        if (local_38 == (int *)0x0) {
          uVar3 = 0xff;
        }
        else if (local_34 == 0xffffffff) {
          if ((byte *)local_38[2] < (byte *)local_38[3]) {
            uVar2 = (uint)*(byte *)local_38[2];
          }
          else {
            uVar2 = (**(code **)(*local_38 + 0x24))();
            if (uVar2 == 0xffffffff) {
              uVar3 = 0xff;
              local_38 = (int *)0x0;
              goto LAB_001d1e48;
            }
          }
          uVar3 = uVar2 & 0xff;
          local_34 = uVar2;
        }
        else {
          uVar3 = local_34 & 0xff;
        }
LAB_001d1e48:
        if (bVar7 == false) {
          bVar9 = *(byte *)(*(int *)(iVar1 + 0x1c) + uVar4) == uVar3;
        }
        if (((bVar9 ^ 1U) & bVar8) != 0) {
LAB_001d1f6c:
          bVar7 = false;
          goto LAB_001d1ed2;
        }
        if (bVar8 == false) {
          bVar10 = *(byte *)(*(int *)(iVar1 + 0x14) + uVar4) == uVar3;
        }
        if ((bVar7 & (bVar10 ^ 1U)) != 0) {
          bVar10 = false;
          bVar7 = false;
          goto LAB_001d1ec8;
        }
        if ((byte)((bVar10 ^ 1U) & (bVar9 ^ 1U)) != 0) {
          bVar10 = false;
          goto LAB_001d1f6c;
        }
        uVar4 = uVar4 + 1;
        if (local_38 != (int *)0x0) {
          if ((uint)local_38[2] < (uint)local_38[3]) {
            local_38[2] = local_38[2] + 1;
          }
          else {
            (**(code **)(*local_38 + 0x28))();
          }
          local_34 = 0xffffffff;
        }
        bVar7 = true;
        if (bVar9 != false) {
          if (uVar4 < *(uint *)(iVar1 + 0x20)) {
            bVar7 = false;
          }
          else {
            bVar7 = true;
          }
        }
        bVar8 = true;
        if (bVar10 == false) goto LAB_001d1e04;
        bVar8 = *(uint *)(iVar1 + 0x18) <= uVar4;
        bVar5 = !bVar8 | bVar7 ^ 1U;
        if (bVar5 == 0) break;
      } while( true );
    }
    bVar7 = false;
LAB_001d1ec8:
    if (((bVar9 == false) || (uVar4 != *(uint *)(iVar1 + 0x20))) || (uVar4 == 0)) {
LAB_001d1ed2:
      if (((bVar10 == false) || (*(uint *)(iVar1 + 0x18) != uVar4)) || (uVar4 == 0)) {
        *param_9 = 0;
        *param_8 = 4;
        if (bVar7) {
          *param_8 = 6;
        }
      }
      else {
        if (bVar7) {
          uVar4 = 2;
        }
        else {
          uVar4 = 0;
        }
        *param_9 = 1;
        *param_8 = uVar4;
      }
    }
    else {
      *param_9 = 0;
      if ((bVar10 == false) || (*(uint *)(iVar1 + 0x18) != uVar4)) {
        if (bVar7) {
          uVar4 = 2;
        }
        else {
          uVar4 = 0;
        }
        *param_8 = uVar4;
      }
      else {
        *param_8 = 4;
      }
    }
  }
  else {
    local_2c[0] = 0xffffffff;
    FUN_001d17c0(&local_40,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_2c);
    local_38 = local_40;
    local_34 = uStack_3c;
    if (local_2c[0] < 2) {
      *param_9 = (byte)local_2c[0] & 1;
    }
    else {
      *param_9 = 1;
      *param_8 = 4;
      iVar1 = FUN_001ceb5c(&local_38,&param_5);
      if (iVar1 != 0) {
        *param_8 = *param_8 | 2;
      }
    }
  }
  *param_1 = local_38;
  param_1[1] = local_34;
  return param_1;
}



/* 0x001c201c FUN_001d201c */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 *
FUN_001d201c(undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
            uint param_6,int param_7,uint *param_8,short *param_9)

{
  bool bVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  void *pvVar7;
  short sVar8;
  bool bVar9;
  char cVar10;
  char cVar11;
  int iVar12;
  char cVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  bool bVar20;
  uint local_64;
  uint local_58;
  int *local_40;
  uint local_3c;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 *local_2c [2];
  
  iVar5 = param_7;
  local_40 = param_3;
  local_3c = param_4;
  iVar4 = FUN_001ce2bc(auStack_34,param_7 + 0x6c);
  uVar17 = *(uint *)(iVar5 + 0xc) & 0x4a;
  if (uVar17 == 0x40) {
    local_58 = 8;
  }
  else if (uVar17 == 8) {
    local_58 = 0x10;
  }
  else {
    local_58 = 10;
  }
  iVar5 = FUN_001ceb5c(&local_40,&param_5);
  if (iVar5 == 0) {
    bVar2 = FUN_001ceb20(&local_40);
    uVar14 = (uint)bVar2;
    bVar20 = *(byte *)(iVar4 + 0x4a) == uVar14;
    if ((!bVar20) && (*(byte *)(iVar4 + 0x4b) != uVar14)) {
      cVar11 = *(char *)(iVar4 + 0x10);
LAB_001d2374:
      local_64 = 0;
      bVar9 = false;
      do {
        bVar16 = false;
        if (((cVar11 != '\0') && (*(byte *)(iVar4 + 0x25) == uVar14)) ||
           (*(byte *)(iVar4 + 0x24) == uVar14)) goto joined_r0x001d2402;
        if (*(byte *)(iVar4 + 0x4e) == uVar14) {
          bVar9 = (bool)(bVar9 ^ 1);
          if (local_58 == 10) {
            bVar9 = true;
          }
          if (!bVar9) goto LAB_001d23ac;
          if (uVar17 == 0) {
            bVar9 = true;
            local_58 = 8;
            local_64 = uVar17;
          }
          else if (local_58 == 8) {
            bVar9 = true;
            local_64 = 0;
          }
          else {
            bVar9 = true;
            local_64 = local_64 + 1;
          }
        }
        else {
          if (!bVar9) goto joined_r0x001d2402;
LAB_001d23ac:
          if ((*(byte *)(iVar4 + 0x4c) != uVar14) && (*(byte *)(iVar4 + 0x4d) != uVar14)) {
            bVar9 = true;
            goto joined_r0x001d2402;
          }
          if (uVar17 == 0) {
            local_58 = 0x10;
            bVar9 = false;
            local_64 = uVar17;
          }
          else {
            if (local_58 != 0x10) {
              bVar9 = true;
              goto LAB_001d20b4;
            }
            bVar9 = false;
            local_64 = 0;
          }
        }
        if (local_40 != (int *)0x0) {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 1;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
          }
          local_3c = 0xffffffff;
        }
        iVar5 = FUN_001ceb5c(&local_40,&param_5);
        if (iVar5 != 0) {
          bVar16 = true;
          cVar11 = *(char *)(iVar4 + 0x10);
          goto joined_r0x001d2402;
        }
        bVar2 = FUN_001ceb20(&local_40);
        uVar14 = (uint)bVar2;
        if (!bVar9) goto LAB_001d24e6;
        cVar11 = *(char *)(iVar4 + 0x10);
      } while( true );
    }
    cVar11 = *(char *)(iVar4 + 0x10);
    if ((cVar11 != '\0') && (*(byte *)(iVar4 + 0x25) == uVar14)) {
      cVar11 = '\x01';
      goto LAB_001d2374;
    }
    if (*(byte *)(iVar4 + 0x24) == uVar14) goto LAB_001d2374;
    uVar6 = FUN_001ce1ec(&local_40);
    iVar5 = FUN_001ceb5c(uVar6,&param_5);
    if (iVar5 == 0) {
      bVar2 = FUN_001ceb20(&local_40);
      cVar11 = *(char *)(iVar4 + 0x10);
      uVar14 = (uint)bVar2;
      goto LAB_001d2374;
    }
  }
  else {
    uVar14 = 0;
    bVar20 = false;
  }
  cVar11 = *(char *)(iVar4 + 0x10);
  local_64 = 0;
  bVar9 = false;
  bVar16 = true;
joined_r0x001d2402:
  if (local_58 == 0x10) {
    uVar17 = 0x16;
  }
  else {
LAB_001d20b4:
    uVar17 = local_58;
  }
  local_2c[0] = &DAT_00242a14;
  if (cVar11 != '\0') {
    FUN_001ebba8(local_2c,0x20);
  }
  uVar3 = __divsi3(0xffff,local_58);
  cVar11 = *(char *)(iVar4 + 100);
  bVar19 = bVar16;
  if (cVar11 == '\0') {
    if (!bVar16) {
      uVar18 = 0;
      do {
        sVar8 = (short)uVar18;
        if (uVar17 < 0xb) {
          if ((uVar14 < 0x30) || (uVar17 + 0x30 <= uVar14)) goto LAB_001d2242;
          uVar15 = uVar14 - 0x30;
        }
        else {
          uVar15 = uVar14 - 0x30;
          if (9 < (uVar15 & 0xff)) {
            if (uVar14 - 0x61 < 6) {
              uVar15 = uVar14 - 0x57;
            }
            else {
              if (5 < uVar14 - 0x41) goto LAB_001d2242;
              uVar15 = uVar14 - 0x37;
            }
          }
        }
        if (uVar3 < uVar18) {
          bVar19 = true;
        }
        else {
          local_64 = local_64 + 1;
          uVar14 = local_58 * uVar18 & 0xffff;
          if ((int)(0xffff - uVar15) < (int)uVar14) {
            bVar19 = true;
          }
          uVar18 = uVar14 + uVar15 & 0xffff;
        }
        sVar8 = (short)uVar18;
        if (local_40 == (int *)0x0) {
LAB_001d21f8:
          iVar5 = 1;
        }
        else {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 1;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
            local_3c = 0xffffffff;
            if (local_40 == (int *)0x0) goto LAB_001d21f8;
          }
          local_3c = 0xffffffff;
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar14 = (uint)*(byte *)local_40[2];
          }
          else {
            uVar14 = (**(code **)(*local_40 + 0x24))();
            if (uVar14 == 0xffffffff) {
              iVar5 = 1;
              local_40 = (int *)0x0;
              goto LAB_001d2164;
            }
          }
          iVar5 = 0;
          local_3c = uVar14;
        }
LAB_001d2164:
        if (param_5 == (int *)0x0) {
          iVar12 = 1;
LAB_001d2176:
          if (iVar5 == iVar12) goto LAB_001d217a;
        }
        else {
          if (param_6 != 0xffffffff) {
            iVar12 = 0;
            goto LAB_001d2176;
          }
          if ((byte *)param_5[2] < (byte *)param_5[3]) {
            uVar14 = (uint)*(byte *)param_5[2];
          }
          else {
            uVar14 = (**(code **)(*param_5 + 0x24))();
            if (uVar14 == 0xffffffff) {
              iVar12 = 1;
              param_5 = (int *)0x0;
              goto LAB_001d2176;
            }
          }
          param_6 = uVar14;
          if (iVar5 == 0) goto LAB_001d217a;
        }
        bVar2 = FUN_001ceb20(&local_40);
        uVar14 = (uint)bVar2;
      } while( true );
    }
    bVar1 = false;
    sVar8 = 0;
    bVar19 = false;
  }
  else {
    if (!bVar16) {
      uVar18 = 0;
      do {
        sVar8 = (short)uVar18;
        if ((*(char *)(iVar4 + 0x10) == '\0') || (*(byte *)(iVar4 + 0x25) != uVar14)) {
          if ((*(byte *)(iVar4 + 0x24) == uVar14) ||
             (pvVar7 = memchr((void *)(iVar4 + 0x4e),uVar14,uVar17), pvVar7 == (void *)0x0))
          goto LAB_001d2242;
          iVar5 = (int)pvVar7 - (iVar4 + 0x4e);
          if (0xf < iVar5) {
            iVar5 = iVar5 + -6;
          }
          if (uVar3 < uVar18) {
            bVar19 = true;
          }
          else {
            local_64 = local_64 + 1;
            uVar14 = local_58 * uVar18 & 0xffff;
            if (0xffff - iVar5 < (int)uVar14) {
              bVar19 = true;
            }
            uVar18 = uVar14 + iVar5 & 0xffff;
          }
        }
        else {
          if (local_64 == 0) {
            bVar1 = true;
            goto LAB_001d217e;
          }
          FUN_001ebf14(local_2c,local_64 & 0xff);
          local_64 = 0;
        }
        sVar8 = (short)uVar18;
        cVar13 = cVar11;
        if (local_40 != (int *)0x0) {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 1;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
            local_3c = 0xffffffff;
            if (local_40 == (int *)0x0) goto LAB_001d2308;
          }
          local_3c = 0xffffffff;
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar14 = (uint)*(byte *)local_40[2];
          }
          else {
            uVar14 = (**(code **)(*local_40 + 0x24))();
            if (uVar14 == 0xffffffff) {
              local_40 = (int *)0x0;
              goto LAB_001d2308;
            }
          }
          local_3c = uVar14;
          cVar13 = '\0';
        }
LAB_001d2308:
        cVar10 = cVar11;
        if (param_5 != (int *)0x0) {
          if (param_6 == 0xffffffff) {
            if ((byte *)param_5[2] < (byte *)param_5[3]) {
              uVar14 = (uint)*(byte *)param_5[2];
            }
            else {
              uVar14 = (**(code **)(*param_5 + 0x24))();
              if (uVar14 == 0xffffffff) {
                param_5 = (int *)0x0;
                goto LAB_001d231a;
              }
            }
            param_6 = uVar14;
            cVar10 = '\0';
          }
          else {
            cVar10 = '\0';
          }
        }
LAB_001d231a:
        if (cVar10 == cVar13) goto LAB_001d217a;
        bVar2 = FUN_001ceb20(&local_40);
        uVar14 = (uint)bVar2;
      } while( true );
    }
    sVar8 = 0;
    bVar19 = false;
    bVar1 = false;
  }
LAB_001d217e:
  iVar5 = *(int *)(local_2c[0] + -0xc);
joined_r0x001d224c:
  if (iVar5 != 0) {
    FUN_001ebf14(local_2c,local_64 & 0xff);
    iVar5 = FUN_001ed734(*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0xc),local_2c);
    if (iVar5 == 0) {
      *param_8 = 4;
    }
  }
  bVar9 = (bool)(bVar9 ^ 1);
  if (local_64 != 0) {
    bVar9 = false;
  }
  if (((bVar9) && (*(int *)(local_2c[0] + -0xc) == 0)) || (bVar1)) {
    sVar8 = 0;
  }
  else {
    if (!bVar19) {
      if (bVar20) {
        sVar8 = -sVar8;
      }
      *param_9 = sVar8;
      goto LAB_001d21ae;
    }
    sVar8 = -1;
  }
  *param_9 = sVar8;
  *param_8 = 4;
LAB_001d21ae:
  if (bVar16) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = local_40;
  param_1[1] = local_3c;
  FUN_001eb408(local_2c[0] + -0xc,auStack_30);
  return param_1;
LAB_001d24e6:
  cVar11 = *(char *)(iVar4 + 0x10);
  goto joined_r0x001d2402;
LAB_001d2242:
  bVar1 = false;
  iVar5 = *(int *)(local_2c[0] + -0xc);
  goto joined_r0x001d224c;
LAB_001d217a:
  bVar1 = false;
  bVar16 = true;
  goto LAB_001d217e;
}



/* 0x001c2568 FUN_001d2568 */

undefined4
FUN_001d2568(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  FUN_001d201c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}



/* 0x001c25a4 FUN_001d25a4 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 *
FUN_001d25a4(undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
            uint param_6,int param_7,uint *param_8,uint *param_9)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  void *pvVar7;
  bool bVar8;
  char cVar9;
  char cVar10;
  int iVar11;
  char cVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  uint local_64;
  uint local_58;
  int *local_40;
  uint local_3c;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 *local_2c [2];
  
  iVar4 = param_7;
  local_40 = param_3;
  local_3c = param_4;
  iVar3 = FUN_001ce2bc(auStack_34,param_7 + 0x6c);
  uVar16 = *(uint *)(iVar4 + 0xc) & 0x4a;
  if (uVar16 == 0x40) {
    local_58 = 8;
  }
  else if (uVar16 == 8) {
    local_58 = 0x10;
  }
  else {
    local_58 = 10;
  }
  iVar4 = FUN_001ceb5c(&local_40,&param_5);
  if (iVar4 == 0) {
    bVar2 = FUN_001ceb20(&local_40);
    uVar13 = (uint)bVar2;
    bVar19 = *(byte *)(iVar3 + 0x4a) == uVar13;
    if ((!bVar19) && (*(byte *)(iVar3 + 0x4b) != uVar13)) {
      cVar10 = *(char *)(iVar3 + 0x10);
LAB_001d28e8:
      local_64 = 0;
      bVar8 = false;
      do {
        uVar15 = 0;
        if (((cVar10 != '\0') && (*(byte *)(iVar3 + 0x25) == uVar13)) ||
           (*(byte *)(iVar3 + 0x24) == uVar13)) goto joined_r0x001d2976;
        if (*(byte *)(iVar3 + 0x4e) == uVar13) {
          bVar8 = (bool)(bVar8 ^ 1);
          if (local_58 == 10) {
            bVar8 = true;
          }
          if (!bVar8) goto LAB_001d2920;
          if (uVar16 == 0) {
            bVar8 = true;
            local_58 = 8;
            local_64 = uVar16;
          }
          else if (local_58 == 8) {
            bVar8 = true;
            local_64 = 0;
          }
          else {
            bVar8 = true;
            local_64 = local_64 + 1;
          }
        }
        else {
          if (!bVar8) goto joined_r0x001d2976;
LAB_001d2920:
          if ((*(byte *)(iVar3 + 0x4c) != uVar13) && (*(byte *)(iVar3 + 0x4d) != uVar13)) {
            bVar8 = true;
            goto joined_r0x001d2976;
          }
          if (uVar16 == 0) {
            local_58 = 0x10;
            bVar8 = false;
            local_64 = uVar16;
          }
          else {
            if (local_58 != 0x10) {
              bVar8 = true;
              goto LAB_001d263c;
            }
            bVar8 = false;
            local_64 = 0;
          }
        }
        if (local_40 != (int *)0x0) {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 1;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
          }
          local_3c = 0xffffffff;
        }
        iVar4 = FUN_001ceb5c(&local_40,&param_5);
        if (iVar4 != 0) {
          uVar15 = 1;
          cVar10 = *(char *)(iVar3 + 0x10);
          goto joined_r0x001d2976;
        }
        bVar2 = FUN_001ceb20(&local_40);
        uVar13 = (uint)bVar2;
        if (!bVar8) goto LAB_001d2a58;
        cVar10 = *(char *)(iVar3 + 0x10);
      } while( true );
    }
    cVar10 = *(char *)(iVar3 + 0x10);
    if ((cVar10 != '\0') && (*(byte *)(iVar3 + 0x25) == uVar13)) {
      cVar10 = '\x01';
      goto LAB_001d28e8;
    }
    if (*(byte *)(iVar3 + 0x24) == uVar13) goto LAB_001d28e8;
    uVar5 = FUN_001ce1ec(&local_40);
    iVar4 = FUN_001ceb5c(uVar5,&param_5);
    if (iVar4 == 0) {
      bVar2 = FUN_001ceb20(&local_40);
      cVar10 = *(char *)(iVar3 + 0x10);
      uVar13 = (uint)bVar2;
      goto LAB_001d28e8;
    }
  }
  else {
    uVar13 = 0;
    bVar19 = false;
  }
  cVar10 = *(char *)(iVar3 + 0x10);
  local_64 = 0;
  bVar8 = false;
  uVar15 = 1;
joined_r0x001d2976:
  if (local_58 == 0x10) {
    uVar16 = 0x16;
  }
  else {
LAB_001d263c:
    uVar16 = local_58;
  }
  local_2c[0] = &DAT_00242a14;
  if (cVar10 != '\0') {
    FUN_001ebba8(local_2c,0x20);
  }
  uVar6 = __udivsi3(0xffffffff,local_58);
  cVar10 = *(char *)(iVar3 + 100);
  uVar17 = uVar15;
  uVar18 = uVar15;
  if (cVar10 == '\0') {
    if (uVar15 == 0) {
      do {
        if (uVar16 < 0xb) {
          if ((uVar13 < 0x30) || (uVar16 + 0x30 <= uVar13)) goto LAB_001d27be;
          uVar14 = uVar13 - 0x30;
        }
        else {
          uVar14 = uVar13 - 0x30;
          if (9 < (uVar14 & 0xff)) {
            if (uVar13 - 0x61 < 6) {
              uVar14 = uVar13 - 0x57;
            }
            else {
              if (5 < uVar13 - 0x41) goto LAB_001d27be;
              uVar14 = uVar13 - 0x37;
            }
          }
        }
        if (uVar6 < uVar17) {
          uVar18 = 1;
        }
        else {
          local_64 = local_64 + 1;
          if (~uVar14 < local_58 * uVar17) {
            uVar18 = 1;
          }
          uVar17 = local_58 * uVar17 + uVar14;
        }
        if (local_40 == (int *)0x0) {
LAB_001d2776:
          iVar4 = 1;
        }
        else {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 1;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
            local_3c = 0xffffffff;
            if (local_40 == (int *)0x0) goto LAB_001d2776;
          }
          local_3c = 0xffffffff;
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar13 = (uint)*(byte *)local_40[2];
          }
          else {
            uVar13 = (**(code **)(*local_40 + 0x24))();
            if (uVar13 == 0xffffffff) {
              iVar4 = 1;
              local_40 = (int *)0x0;
              goto LAB_001d26e2;
            }
          }
          iVar4 = 0;
          local_3c = uVar13;
        }
LAB_001d26e2:
        if (param_5 == (int *)0x0) {
          iVar11 = 1;
LAB_001d26f4:
          if (iVar4 == iVar11) goto LAB_001d26f8;
        }
        else {
          if (param_6 != 0xffffffff) {
            iVar11 = 0;
            goto LAB_001d26f4;
          }
          if ((byte *)param_5[2] < (byte *)param_5[3]) {
            uVar13 = (uint)*(byte *)param_5[2];
          }
          else {
            uVar13 = (**(code **)(*param_5 + 0x24))();
            if (uVar13 == 0xffffffff) {
              iVar11 = 1;
              param_5 = (int *)0x0;
              goto LAB_001d26f4;
            }
          }
          param_6 = uVar13;
          if (iVar4 == 0) goto LAB_001d26f8;
        }
        bVar2 = FUN_001ceb20(&local_40);
        uVar13 = (uint)bVar2;
      } while( true );
    }
    bVar1 = false;
    uVar17 = 0;
    uVar18 = 0;
  }
  else {
    if (uVar15 == 0) {
      do {
        if ((*(char *)(iVar3 + 0x10) == '\0') || (*(byte *)(iVar3 + 0x25) != uVar13)) {
          if ((*(byte *)(iVar3 + 0x24) == uVar13) ||
             (pvVar7 = memchr((void *)(iVar3 + 0x4e),uVar13,uVar16), pvVar7 == (void *)0x0))
          goto LAB_001d27be;
          uVar13 = (int)pvVar7 - (iVar3 + 0x4e);
          if (0xf < (int)uVar13) {
            uVar13 = uVar13 - 6;
          }
          if (uVar6 < uVar17) {
            uVar18 = 1;
          }
          else {
            local_64 = local_64 + 1;
            if (~uVar13 < local_58 * uVar17) {
              uVar18 = 1;
            }
            uVar17 = local_58 * uVar17 + uVar13;
          }
        }
        else {
          if (local_64 == 0) {
            bVar1 = true;
            goto LAB_001d26fc;
          }
          FUN_001ebf14(local_2c,local_64 & 0xff);
          local_64 = 0;
        }
        cVar12 = cVar10;
        if (local_40 != (int *)0x0) {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 1;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
            local_3c = 0xffffffff;
            if (local_40 == (int *)0x0) goto LAB_001d287c;
          }
          local_3c = 0xffffffff;
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar13 = (uint)*(byte *)local_40[2];
          }
          else {
            uVar13 = (**(code **)(*local_40 + 0x24))();
            if (uVar13 == 0xffffffff) {
              local_40 = (int *)0x0;
              goto LAB_001d287c;
            }
          }
          local_3c = uVar13;
          cVar12 = '\0';
        }
LAB_001d287c:
        cVar9 = cVar10;
        if (param_5 != (int *)0x0) {
          if (param_6 == 0xffffffff) {
            if ((byte *)param_5[2] < (byte *)param_5[3]) {
              uVar13 = (uint)*(byte *)param_5[2];
            }
            else {
              uVar13 = (**(code **)(*param_5 + 0x24))();
              if (uVar13 == 0xffffffff) {
                param_5 = (int *)0x0;
                goto LAB_001d288e;
              }
            }
            param_6 = uVar13;
            cVar9 = '\0';
          }
          else {
            cVar9 = '\0';
          }
        }
LAB_001d288e:
        if (cVar9 == cVar12) goto LAB_001d26f8;
        bVar2 = FUN_001ceb20(&local_40);
        uVar13 = (uint)bVar2;
      } while( true );
    }
    uVar17 = 0;
    uVar18 = 0;
    bVar1 = false;
  }
LAB_001d26fc:
  iVar4 = *(int *)(local_2c[0] + -0xc);
joined_r0x001d27c8:
  if (iVar4 != 0) {
    FUN_001ebf14(local_2c,local_64 & 0xff);
    iVar4 = FUN_001ed734(*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc),local_2c);
    if (iVar4 == 0) {
      *param_8 = 4;
    }
  }
  bVar8 = (bool)(bVar8 ^ 1);
  if (local_64 != 0) {
    bVar8 = false;
  }
  if (((bVar8) && (*(int *)(local_2c[0] + -0xc) == 0)) || (bVar1)) {
    uVar16 = 0;
  }
  else {
    if (uVar18 == 0) {
      if (bVar19) {
        uVar17 = -uVar17;
      }
      *param_9 = uVar17;
      goto LAB_001d272c;
    }
    uVar16 = 0xffffffff;
  }
  *param_9 = uVar16;
  *param_8 = 4;
LAB_001d272c:
  if (uVar15 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = local_40;
  param_1[1] = local_3c;
  FUN_001eb408(local_2c[0] + -0xc,auStack_30);
  return param_1;
LAB_001d2a58:
  cVar10 = *(char *)(iVar3 + 0x10);
  goto joined_r0x001d2976;
LAB_001d27be:
  bVar1 = false;
  iVar4 = *(int *)(local_2c[0] + -0xc);
  goto joined_r0x001d27c8;
LAB_001d26f8:
  bVar1 = false;
  uVar15 = 1;
  goto LAB_001d26fc;
}



/* 0x001c2ad8 FUN_001d2ad8 */

undefined4
FUN_001d2ad8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  FUN_001d25a4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}



/* 0x001c2b14 FUN_001d2b14 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 *
FUN_001d2b14(undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
            uint param_6,int param_7,uint *param_8,uint *param_9)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  void *pvVar7;
  bool bVar8;
  char cVar9;
  char cVar10;
  int iVar11;
  char cVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  uint local_64;
  uint local_58;
  int *local_40;
  uint local_3c;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 *local_2c [2];
  
  iVar4 = param_7;
  local_40 = param_3;
  local_3c = param_4;
  iVar3 = FUN_001ce2bc(auStack_34,param_7 + 0x6c);
  uVar16 = *(uint *)(iVar4 + 0xc) & 0x4a;
  if (uVar16 == 0x40) {
    local_58 = 8;
  }
  else if (uVar16 == 8) {
    local_58 = 0x10;
  }
  else {
    local_58 = 10;
  }
  iVar4 = FUN_001ceb5c(&local_40,&param_5);
  if (iVar4 == 0) {
    bVar2 = FUN_001ceb20(&local_40);
    uVar13 = (uint)bVar2;
    bVar19 = *(byte *)(iVar3 + 0x4a) == uVar13;
    if ((!bVar19) && (*(byte *)(iVar3 + 0x4b) != uVar13)) {
      cVar10 = *(char *)(iVar3 + 0x10);
LAB_001d2e58:
      local_64 = 0;
      bVar8 = false;
      do {
        uVar15 = 0;
        if (((cVar10 != '\0') && (*(byte *)(iVar3 + 0x25) == uVar13)) ||
           (*(byte *)(iVar3 + 0x24) == uVar13)) goto joined_r0x001d2ee6;
        if (*(byte *)(iVar3 + 0x4e) == uVar13) {
          bVar8 = (bool)(bVar8 ^ 1);
          if (local_58 == 10) {
            bVar8 = true;
          }
          if (!bVar8) goto LAB_001d2e90;
          if (uVar16 == 0) {
            bVar8 = true;
            local_58 = 8;
            local_64 = uVar16;
          }
          else if (local_58 == 8) {
            bVar8 = true;
            local_64 = 0;
          }
          else {
            bVar8 = true;
            local_64 = local_64 + 1;
          }
        }
        else {
          if (!bVar8) goto joined_r0x001d2ee6;
LAB_001d2e90:
          if ((*(byte *)(iVar3 + 0x4c) != uVar13) && (*(byte *)(iVar3 + 0x4d) != uVar13)) {
            bVar8 = true;
            goto joined_r0x001d2ee6;
          }
          if (uVar16 == 0) {
            local_58 = 0x10;
            bVar8 = false;
            local_64 = uVar16;
          }
          else {
            if (local_58 != 0x10) {
              bVar8 = true;
              goto LAB_001d2bac;
            }
            bVar8 = false;
            local_64 = 0;
          }
        }
        if (local_40 != (int *)0x0) {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 1;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
          }
          local_3c = 0xffffffff;
        }
        iVar4 = FUN_001ceb5c(&local_40,&param_5);
        if (iVar4 != 0) {
          uVar15 = 1;
          cVar10 = *(char *)(iVar3 + 0x10);
          goto joined_r0x001d2ee6;
        }
        bVar2 = FUN_001ceb20(&local_40);
        uVar13 = (uint)bVar2;
        if (!bVar8) goto LAB_001d2fc8;
        cVar10 = *(char *)(iVar3 + 0x10);
      } while( true );
    }
    cVar10 = *(char *)(iVar3 + 0x10);
    if ((cVar10 != '\0') && (*(byte *)(iVar3 + 0x25) == uVar13)) {
      cVar10 = '\x01';
      goto LAB_001d2e58;
    }
    if (*(byte *)(iVar3 + 0x24) == uVar13) goto LAB_001d2e58;
    uVar5 = FUN_001ce1ec(&local_40);
    iVar4 = FUN_001ceb5c(uVar5,&param_5);
    if (iVar4 == 0) {
      bVar2 = FUN_001ceb20(&local_40);
      cVar10 = *(char *)(iVar3 + 0x10);
      uVar13 = (uint)bVar2;
      goto LAB_001d2e58;
    }
  }
  else {
    uVar13 = 0;
    bVar19 = false;
  }
  cVar10 = *(char *)(iVar3 + 0x10);
  local_64 = 0;
  bVar8 = false;
  uVar15 = 1;
joined_r0x001d2ee6:
  if (local_58 == 0x10) {
    uVar16 = 0x16;
  }
  else {
LAB_001d2bac:
    uVar16 = local_58;
  }
  local_2c[0] = &DAT_00242a14;
  if (cVar10 != '\0') {
    FUN_001ebba8(local_2c,0x20);
  }
  uVar6 = __udivsi3(0xffffffff,local_58);
  cVar10 = *(char *)(iVar3 + 100);
  uVar17 = uVar15;
  uVar18 = uVar15;
  if (cVar10 == '\0') {
    if (uVar15 == 0) {
      do {
        if (uVar16 < 0xb) {
          if ((uVar13 < 0x30) || (uVar16 + 0x30 <= uVar13)) goto LAB_001d2d2e;
          uVar14 = uVar13 - 0x30;
        }
        else {
          uVar14 = uVar13 - 0x30;
          if (9 < (uVar14 & 0xff)) {
            if (uVar13 - 0x61 < 6) {
              uVar14 = uVar13 - 0x57;
            }
            else {
              if (5 < uVar13 - 0x41) goto LAB_001d2d2e;
              uVar14 = uVar13 - 0x37;
            }
          }
        }
        if (uVar6 < uVar17) {
          uVar18 = 1;
        }
        else {
          local_64 = local_64 + 1;
          if (~uVar14 < local_58 * uVar17) {
            uVar18 = 1;
          }
          uVar17 = local_58 * uVar17 + uVar14;
        }
        if (local_40 == (int *)0x0) {
LAB_001d2ce6:
          iVar4 = 1;
        }
        else {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 1;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
            local_3c = 0xffffffff;
            if (local_40 == (int *)0x0) goto LAB_001d2ce6;
          }
          local_3c = 0xffffffff;
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar13 = (uint)*(byte *)local_40[2];
          }
          else {
            uVar13 = (**(code **)(*local_40 + 0x24))();
            if (uVar13 == 0xffffffff) {
              iVar4 = 1;
              local_40 = (int *)0x0;
              goto LAB_001d2c52;
            }
          }
          iVar4 = 0;
          local_3c = uVar13;
        }
LAB_001d2c52:
        if (param_5 == (int *)0x0) {
          iVar11 = 1;
LAB_001d2c64:
          if (iVar4 == iVar11) goto LAB_001d2c68;
        }
        else {
          if (param_6 != 0xffffffff) {
            iVar11 = 0;
            goto LAB_001d2c64;
          }
          if ((byte *)param_5[2] < (byte *)param_5[3]) {
            uVar13 = (uint)*(byte *)param_5[2];
          }
          else {
            uVar13 = (**(code **)(*param_5 + 0x24))();
            if (uVar13 == 0xffffffff) {
              iVar11 = 1;
              param_5 = (int *)0x0;
              goto LAB_001d2c64;
            }
          }
          param_6 = uVar13;
          if (iVar4 == 0) goto LAB_001d2c68;
        }
        bVar2 = FUN_001ceb20(&local_40);
        uVar13 = (uint)bVar2;
      } while( true );
    }
    bVar1 = false;
    uVar17 = 0;
    uVar18 = 0;
  }
  else {
    if (uVar15 == 0) {
      do {
        if ((*(char *)(iVar3 + 0x10) == '\0') || (*(byte *)(iVar3 + 0x25) != uVar13)) {
          if ((*(byte *)(iVar3 + 0x24) == uVar13) ||
             (pvVar7 = memchr((void *)(iVar3 + 0x4e),uVar13,uVar16), pvVar7 == (void *)0x0))
          goto LAB_001d2d2e;
          uVar13 = (int)pvVar7 - (iVar3 + 0x4e);
          if (0xf < (int)uVar13) {
            uVar13 = uVar13 - 6;
          }
          if (uVar6 < uVar17) {
            uVar18 = 1;
          }
          else {
            local_64 = local_64 + 1;
            if (~uVar13 < local_58 * uVar17) {
              uVar18 = 1;
            }
            uVar17 = local_58 * uVar17 + uVar13;
          }
        }
        else {
          if (local_64 == 0) {
            bVar1 = true;
            goto LAB_001d2c6c;
          }
          FUN_001ebf14(local_2c,local_64 & 0xff);
          local_64 = 0;
        }
        cVar12 = cVar10;
        if (local_40 != (int *)0x0) {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 1;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
            local_3c = 0xffffffff;
            if (local_40 == (int *)0x0) goto LAB_001d2dec;
          }
          local_3c = 0xffffffff;
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar13 = (uint)*(byte *)local_40[2];
          }
          else {
            uVar13 = (**(code **)(*local_40 + 0x24))();
            if (uVar13 == 0xffffffff) {
              local_40 = (int *)0x0;
              goto LAB_001d2dec;
            }
          }
          local_3c = uVar13;
          cVar12 = '\0';
        }
LAB_001d2dec:
        cVar9 = cVar10;
        if (param_5 != (int *)0x0) {
          if (param_6 == 0xffffffff) {
            if ((byte *)param_5[2] < (byte *)param_5[3]) {
              uVar13 = (uint)*(byte *)param_5[2];
            }
            else {
              uVar13 = (**(code **)(*param_5 + 0x24))();
              if (uVar13 == 0xffffffff) {
                param_5 = (int *)0x0;
                goto LAB_001d2dfe;
              }
            }
            param_6 = uVar13;
            cVar9 = '\0';
          }
          else {
            cVar9 = '\0';
          }
        }
LAB_001d2dfe:
        if (cVar9 == cVar12) goto LAB_001d2c68;
        bVar2 = FUN_001ceb20(&local_40);
        uVar13 = (uint)bVar2;
      } while( true );
    }
    uVar17 = 0;
    uVar18 = 0;
    bVar1 = false;
  }
LAB_001d2c6c:
  iVar4 = *(int *)(local_2c[0] + -0xc);
joined_r0x001d2d38:
  if (iVar4 != 0) {
    FUN_001ebf14(local_2c,local_64 & 0xff);
    iVar4 = FUN_001ed734(*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc),local_2c);
    if (iVar4 == 0) {
      *param_8 = 4;
    }
  }
  bVar8 = (bool)(bVar8 ^ 1);
  if (local_64 != 0) {
    bVar8 = false;
  }
  if (((bVar8) && (*(int *)(local_2c[0] + -0xc) == 0)) || (bVar1)) {
    uVar16 = 0;
  }
  else {
    if (uVar18 == 0) {
      if (bVar19) {
        uVar17 = -uVar17;
      }
      *param_9 = uVar17;
      goto LAB_001d2c9c;
    }
    uVar16 = 0xffffffff;
  }
  *param_9 = uVar16;
  *param_8 = 4;
LAB_001d2c9c:
  if (uVar15 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = local_40;
  param_1[1] = local_3c;
  FUN_001eb408(local_2c[0] + -0xc,auStack_30);
  return param_1;
LAB_001d2fc8:
  cVar10 = *(char *)(iVar3 + 0x10);
  goto joined_r0x001d2ee6;
LAB_001d2d2e:
  bVar1 = false;
  iVar4 = *(int *)(local_2c[0] + -0xc);
  goto joined_r0x001d2d38;
LAB_001d2c68:
  bVar1 = false;
  uVar15 = 1;
  goto LAB_001d2c6c;
}



/* 0x001c3048 FUN_001d3048 */

undefined4
FUN_001d3048(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  FUN_001d2b14(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}



/* 0x001c3084 FUN_001d3084 */

undefined4 *
FUN_001d3084(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  FUN_001d2b14(&local_38,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_24);
  *(uint *)(param_7 + 0xc) = uVar1;
  *param_1 = local_38;
  param_1[1] = uStack_34;
  *param_9 = local_24[0];
  return param_1;
}



/* 0x001c30e8 FUN_001d30e8 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * FUN_001d30e8(int *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
                  uint param_6,int param_7,uint *param_8,uint *param_9)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  void *pvVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  char cVar11;
  bool bVar12;
  char cVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  char cVar18;
  uint uVar19;
  bool bVar20;
  bool bVar21;
  undefined8 uVar22;
  uint local_80;
  uint local_7c;
  uint local_6c;
  uint local_60;
  int iStack_5c;
  int *local_40;
  uint local_3c;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 *local_2c [2];
  
  iVar5 = param_7;
  local_40 = param_3;
  local_3c = param_4;
  iVar4 = FUN_001ce2bc(auStack_34,param_7 + 0x6c);
  uVar16 = *(uint *)(iVar5 + 0xc) & 0x4a;
  if (uVar16 == 0x40) {
    uVar17 = 8;
  }
  else if (uVar16 == 8) {
    uVar17 = 0x10;
  }
  else {
    uVar17 = 10;
  }
  iVar5 = FUN_001ceb5c(&local_40,&param_5);
  if (iVar5 == 0) {
    bVar3 = FUN_001ceb20(&local_40);
    uVar19 = (uint)bVar3;
    bVar20 = *(byte *)(iVar4 + 0x4a) == uVar19;
    if ((!bVar20) && (*(byte *)(iVar4 + 0x4b) != uVar19)) {
      cVar13 = *(char *)(iVar4 + 0x10);
LAB_001d350c:
      local_6c = 0;
      bVar12 = false;
      do {
        bVar1 = false;
        if (((cVar13 != '\0') && (*(byte *)(iVar4 + 0x25) == uVar19)) ||
           (*(byte *)(iVar4 + 0x24) == uVar19)) goto joined_r0x001d3590;
        if (*(byte *)(iVar4 + 0x4e) == uVar19) {
          bVar12 = (bool)(bVar12 ^ 1);
          if (uVar17 == 10) {
            bVar12 = true;
          }
          if (!bVar12) goto LAB_001d3540;
          if (uVar16 == 0) {
            bVar12 = true;
            uVar17 = 8;
            local_6c = uVar16;
          }
          else if (uVar17 == 8) {
            bVar12 = true;
            local_6c = 0;
          }
          else {
            bVar12 = true;
            local_6c = local_6c + 1;
          }
        }
        else {
          if (!bVar12) goto joined_r0x001d3590;
LAB_001d3540:
          if ((*(byte *)(iVar4 + 0x4c) != uVar19) && (*(byte *)(iVar4 + 0x4d) != uVar19)) {
            bVar12 = true;
            goto joined_r0x001d3590;
          }
          if (uVar16 == 0) {
            uVar17 = 0x10;
            bVar12 = false;
            local_6c = uVar16;
          }
          else {
            if (uVar17 != 0x10) {
              bVar12 = true;
              goto LAB_001d317e;
            }
            bVar12 = false;
            local_6c = 0;
          }
        }
        if (local_40 != (int *)0x0) {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 1;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
          }
          local_3c = 0xffffffff;
        }
        iVar5 = FUN_001ceb5c(&local_40,&param_5);
        if (iVar5 != 0) {
          bVar1 = true;
          cVar13 = *(char *)(iVar4 + 0x10);
          goto joined_r0x001d3590;
        }
        bVar3 = FUN_001ceb20(&local_40);
        uVar19 = (uint)bVar3;
        if (!bVar12) goto LAB_001d3680;
        cVar13 = *(char *)(iVar4 + 0x10);
      } while( true );
    }
    cVar13 = *(char *)(iVar4 + 0x10);
    if ((cVar13 != '\0') && (*(byte *)(iVar4 + 0x25) == uVar19)) {
      cVar13 = '\x01';
      goto LAB_001d350c;
    }
    if (*(byte *)(iVar4 + 0x24) == uVar19) goto LAB_001d350c;
    uVar6 = FUN_001ce1ec(&local_40);
    iVar5 = FUN_001ceb5c(uVar6,&param_5);
    if (iVar5 == 0) {
      bVar3 = FUN_001ceb20(&local_40);
      cVar13 = *(char *)(iVar4 + 0x10);
      uVar19 = (uint)bVar3;
      goto LAB_001d350c;
    }
  }
  else {
    uVar19 = 0;
    bVar20 = false;
  }
  cVar13 = *(char *)(iVar4 + 0x10);
  bVar1 = true;
  local_6c = 0;
  bVar12 = false;
joined_r0x001d3590:
  if (uVar17 == 0x10) {
    uVar16 = 0x16;
  }
  else {
LAB_001d317e:
    uVar16 = uVar17;
  }
  local_2c[0] = &DAT_00242a14;
  if (cVar13 != '\0') {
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
  uVar22 = __aeabi_uldivmod(local_60,iStack_5c,uVar17,0);
  uVar8 = (uint)((ulonglong)uVar22 >> 0x20);
  cVar13 = *(char *)(iVar4 + 100);
  bVar2 = bVar1;
  if (cVar13 == '\0') {
    if (!bVar1) {
      local_80 = 0;
      local_7c = 0;
      do {
        if (uVar16 < 0xb) {
          if ((uVar19 < 0x30) || (uVar16 + 0x30 <= uVar19)) goto LAB_001d338a;
          uVar9 = uVar19 - 0x30;
        }
        else {
          uVar9 = uVar19 - 0x30;
          if (9 < (uVar9 & 0xff)) {
            if (uVar19 - 0x61 < 6) {
              uVar9 = uVar19 - 0x57;
            }
            else {
              if (5 < uVar19 - 0x41) goto LAB_001d338a;
              uVar9 = uVar19 - 0x37;
            }
          }
        }
        bVar21 = local_7c <= uVar8;
        if (uVar8 == local_7c) {
          bVar21 = local_80 <= (uint)uVar22;
        }
        if (bVar21) {
          local_6c = local_6c + 1;
          uVar10 = (uint)((ulonglong)local_80 * (ulonglong)uVar17);
          uVar14 = (int)((ulonglong)local_80 * (ulonglong)uVar17 >> 0x20) + uVar17 * local_7c;
          uVar19 = (iStack_5c - ((int)uVar9 >> 0x1f)) - (uint)(local_60 < uVar9);
          bVar21 = uVar14 <= uVar19;
          if (uVar19 == uVar14) {
            bVar21 = uVar10 <= local_60 - uVar9;
          }
          if (!bVar21) {
            bVar2 = true;
          }
          local_80 = uVar9 + uVar10;
          local_7c = ((int)uVar9 >> 0x1f) + uVar14 + CARRY4(uVar9,uVar10);
        }
        else {
          bVar2 = true;
        }
        if (local_40 == (int *)0x0) {
LAB_001d34da:
          iVar5 = 1;
        }
        else {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 1;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
            local_3c = 0xffffffff;
            if (local_40 == (int *)0x0) goto LAB_001d34da;
          }
          local_3c = 0xffffffff;
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar19 = (uint)*(byte *)local_40[2];
          }
          else {
            uVar19 = (**(code **)(*local_40 + 0x24))();
            if (uVar19 == 0xffffffff) {
              iVar5 = 1;
              local_40 = (int *)0x0;
              goto LAB_001d3476;
            }
          }
          iVar5 = 0;
          local_3c = uVar19;
        }
LAB_001d3476:
        if (param_5 == (int *)0x0) {
          iVar15 = 1;
        }
        else if (param_6 == 0xffffffff) {
          if ((byte *)param_5[2] < (byte *)param_5[3]) {
            uVar19 = (uint)*(byte *)param_5[2];
          }
          else {
            uVar19 = (**(code **)(*param_5 + 0x24))();
            if (uVar19 == 0xffffffff) {
              iVar15 = 1;
              param_5 = (int *)0x0;
              goto LAB_001d3488;
            }
          }
          iVar15 = 0;
          param_6 = uVar19;
        }
        else {
          iVar15 = 0;
        }
LAB_001d3488:
        if (iVar15 == iVar5) goto LAB_001d32b2;
        bVar3 = FUN_001ceb20(&local_40);
        uVar19 = (uint)bVar3;
      } while( true );
    }
    local_80 = 0;
    local_7c = 0;
    bVar2 = false;
    bVar21 = false;
  }
  else {
    if (!bVar1) {
      local_80 = 0;
      local_7c = 0;
      do {
        if ((*(char *)(iVar4 + 0x10) == '\0') || (*(byte *)(iVar4 + 0x25) != uVar19)) {
          if ((*(byte *)(iVar4 + 0x24) == uVar19) ||
             (pvVar7 = memchr((void *)(iVar4 + 0x4e),uVar19,uVar16), pvVar7 == (void *)0x0))
          goto LAB_001d338a;
          uVar19 = (int)pvVar7 - (iVar4 + 0x4e);
          if (0xf < (int)uVar19) {
            uVar19 = uVar19 - 6;
          }
          bVar21 = local_7c <= uVar8;
          if (uVar8 == local_7c) {
            bVar21 = local_80 <= (uint)uVar22;
          }
          if (bVar21) {
            local_6c = local_6c + 1;
            uVar10 = (uint)((ulonglong)local_80 * (ulonglong)uVar17);
            uVar14 = (int)((ulonglong)local_80 * (ulonglong)uVar17 >> 0x20) + uVar17 * local_7c;
            uVar9 = (iStack_5c - ((int)uVar19 >> 0x1f)) - (uint)(local_60 < uVar19);
            bVar21 = uVar14 <= uVar9;
            if (uVar9 == uVar14) {
              bVar21 = uVar10 <= local_60 - uVar19;
            }
            if (!bVar21) {
              bVar2 = true;
            }
            local_80 = uVar19 + uVar10;
            local_7c = ((int)uVar19 >> 0x1f) + uVar14 + CARRY4(uVar19,uVar10);
          }
          else {
            bVar2 = true;
          }
        }
        else {
          if (local_6c == 0) {
            bVar21 = true;
            goto LAB_001d32b6;
          }
          FUN_001ebf14(local_2c,local_6c & 0xff);
          local_6c = 0;
        }
        cVar18 = cVar13;
        if (local_40 != (int *)0x0) {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 1;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
            local_3c = 0xffffffff;
            if (local_40 == (int *)0x0) goto LAB_001d329c;
          }
          local_3c = 0xffffffff;
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar19 = (uint)*(byte *)local_40[2];
          }
          else {
            uVar19 = (**(code **)(*local_40 + 0x24))();
            if (uVar19 == 0xffffffff) {
              local_40 = (int *)0x0;
              goto LAB_001d329c;
            }
          }
          local_3c = uVar19;
          cVar18 = '\0';
        }
LAB_001d329c:
        cVar11 = cVar13;
        if (param_5 == (int *)0x0) {
LAB_001d32ae:
          if (cVar11 == cVar18) goto LAB_001d32b2;
        }
        else {
          if (param_6 != 0xffffffff) {
            cVar11 = '\0';
            goto LAB_001d32ae;
          }
          if ((byte *)param_5[2] < (byte *)param_5[3]) {
            uVar19 = (uint)*(byte *)param_5[2];
          }
          else {
            uVar19 = (**(code **)(*param_5 + 0x24))();
            if (uVar19 == 0xffffffff) {
              param_5 = (int *)0x0;
              goto LAB_001d32ae;
            }
          }
          param_6 = uVar19;
          if (cVar18 == '\0') goto LAB_001d32b2;
        }
        bVar3 = FUN_001ceb20(&local_40);
        uVar19 = (uint)bVar3;
      } while( true );
    }
    bVar2 = false;
    bVar21 = false;
    local_80 = 0;
    local_7c = 0;
  }
LAB_001d32b6:
  iVar5 = *(int *)(local_2c[0] + -0xc);
joined_r0x001d3396:
  if (iVar5 != 0) {
    FUN_001ebf14(local_2c,local_6c & 0xff);
    iVar5 = FUN_001ed734(*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0xc),local_2c);
    if (iVar5 == 0) {
      *param_8 = 4;
    }
  }
  bVar12 = (bool)(bVar12 ^ 1);
  if (local_6c != 0) {
    bVar12 = false;
  }
  if (((bVar12) && (*(int *)(local_2c[0] + -0xc) == 0)) || (bVar21)) {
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
    if (bVar20) {
      bVar20 = local_80 != 0;
      local_80 = -local_80;
      local_7c = -local_7c - (uint)bVar20;
    }
    *param_9 = local_80;
    param_9[1] = local_7c;
  }
  if (bVar1) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = (int)local_40;
  param_1[1] = local_3c;
  FUN_001eb408(local_2c[0] + -0xc,auStack_30);
  return param_1;
LAB_001d3680:
  cVar13 = *(char *)(iVar4 + 0x10);
  goto joined_r0x001d3590;
LAB_001d338a:
  bVar21 = false;
  iVar5 = *(int *)(local_2c[0] + -0xc);
  goto joined_r0x001d3396;
LAB_001d32b2:
  bVar21 = false;
  bVar1 = true;
  goto LAB_001d32b6;
}



/* 0x001c3700 FUN_001d3700 */

undefined4
FUN_001d3700(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  FUN_001d30e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}



/* 0x001c373c FUN_001d373c */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 *
FUN_001d373c(undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
            uint param_6,int param_7,uint *param_8,uint *param_9)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  void *pvVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  char cVar11;
  char cVar12;
  uint uVar13;
  int iVar14;
  char cVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  bool bVar20;
  bool bVar21;
  undefined8 uVar22;
  uint local_78;
  uint local_74;
  uint local_64;
  int *local_40;
  uint local_3c;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 *local_2c [2];
  
  iVar5 = param_7;
  local_40 = param_3;
  local_3c = param_4;
  iVar4 = FUN_001ce2bc(auStack_34,param_7 + 0x6c);
  uVar16 = *(uint *)(iVar5 + 0xc) & 0x4a;
  if (uVar16 == 0x40) {
    uVar19 = 8;
  }
  else if (uVar16 == 8) {
    uVar19 = 0x10;
  }
  else {
    uVar19 = 10;
  }
  iVar5 = FUN_001ceb5c(&local_40,&param_5);
  if (iVar5 == 0) {
    bVar3 = FUN_001ceb20(&local_40);
    uVar17 = (uint)bVar3;
    bVar20 = *(byte *)(iVar4 + 0x4a) == uVar17;
    if ((!bVar20) && (*(byte *)(iVar4 + 0x4b) != uVar17)) {
      cVar12 = *(char *)(iVar4 + 0x10);
LAB_001d3b02:
      local_64 = 0;
      bVar10 = false;
      do {
        bVar1 = false;
        if (((cVar12 != '\0') && (*(byte *)(iVar4 + 0x25) == uVar17)) ||
           (*(byte *)(iVar4 + 0x24) == uVar17)) goto joined_r0x001d3b84;
        if (*(byte *)(iVar4 + 0x4e) == uVar17) {
          bVar10 = (bool)(bVar10 ^ 1);
          if (uVar19 == 10) {
            bVar10 = true;
          }
          if (!bVar10) goto LAB_001d3b32;
          if (uVar16 == 0) {
            bVar10 = true;
            uVar19 = 8;
            local_64 = uVar16;
          }
          else if (uVar19 == 8) {
            bVar10 = true;
            local_64 = 0;
          }
          else {
            bVar10 = true;
            local_64 = local_64 + 1;
          }
        }
        else {
          if (!bVar10) goto joined_r0x001d3b84;
LAB_001d3b32:
          if ((*(byte *)(iVar4 + 0x4c) != uVar17) && (*(byte *)(iVar4 + 0x4d) != uVar17)) {
            bVar10 = true;
            goto joined_r0x001d3b84;
          }
          if (uVar16 == 0) {
            uVar19 = 0x10;
            bVar10 = false;
            local_64 = uVar16;
          }
          else {
            if (uVar19 != 0x10) {
              bVar10 = true;
              goto LAB_001d37d8;
            }
            bVar10 = false;
            local_64 = 0;
          }
        }
        if (local_40 != (int *)0x0) {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 1;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
          }
          local_3c = 0xffffffff;
        }
        iVar5 = FUN_001ceb5c(&local_40,&param_5);
        if (iVar5 != 0) {
          bVar1 = true;
          cVar12 = *(char *)(iVar4 + 0x10);
          goto joined_r0x001d3b84;
        }
        bVar3 = FUN_001ceb20(&local_40);
        uVar17 = (uint)bVar3;
        if (!bVar10) goto LAB_001d3c62;
        cVar12 = *(char *)(iVar4 + 0x10);
      } while( true );
    }
    cVar12 = *(char *)(iVar4 + 0x10);
    if ((cVar12 != '\0') && (*(byte *)(iVar4 + 0x25) == uVar17)) {
      cVar12 = '\x01';
      goto LAB_001d3b02;
    }
    if (*(byte *)(iVar4 + 0x24) == uVar17) goto LAB_001d3b02;
    uVar6 = FUN_001ce1ec(&local_40);
    iVar5 = FUN_001ceb5c(uVar6,&param_5);
    if (iVar5 == 0) {
      bVar3 = FUN_001ceb20(&local_40);
      cVar12 = *(char *)(iVar4 + 0x10);
      uVar17 = (uint)bVar3;
      goto LAB_001d3b02;
    }
  }
  else {
    uVar17 = 0;
    bVar20 = false;
  }
  cVar12 = *(char *)(iVar4 + 0x10);
  bVar1 = true;
  local_64 = 0;
  bVar10 = false;
joined_r0x001d3b84:
  if (uVar19 == 0x10) {
    uVar16 = 0x16;
  }
  else {
LAB_001d37d8:
    uVar16 = uVar19;
  }
  local_2c[0] = &DAT_00242a14;
  if (cVar12 != '\0') {
    FUN_001ebba8(local_2c,0x20);
  }
  uVar22 = __aeabi_uldivmod(0xffffffff,0xffffffff,uVar19,0);
  uVar8 = (uint)((ulonglong)uVar22 >> 0x20);
  cVar12 = *(char *)(iVar4 + 100);
  bVar2 = bVar1;
  if (cVar12 == '\0') {
    if (!bVar1) {
      local_78 = 0;
      local_74 = 0;
      do {
        if (uVar16 < 0xb) {
          if ((uVar17 < 0x30) || (uVar16 + 0x30 <= uVar17)) goto LAB_001d39a8;
          uVar18 = uVar17 - 0x30;
        }
        else {
          uVar18 = uVar17 - 0x30;
          if (9 < (uVar18 & 0xff)) {
            if (uVar17 - 0x61 < 6) {
              uVar18 = uVar17 - 0x57;
            }
            else {
              if (5 < uVar17 - 0x41) goto LAB_001d39a8;
              uVar18 = uVar17 - 0x37;
            }
          }
        }
        bVar21 = local_74 <= uVar8;
        if (uVar8 == local_74) {
          bVar21 = local_78 <= (uint)uVar22;
        }
        if (bVar21) {
          uVar9 = (uint)((ulonglong)local_78 * (ulonglong)uVar19);
          local_64 = local_64 + 1;
          uVar17 = ~((int)uVar18 >> 0x1f);
          uVar13 = (int)((ulonglong)local_78 * (ulonglong)uVar19 >> 0x20) + uVar19 * local_74;
          bVar21 = uVar13 <= uVar17;
          if (uVar17 == uVar13) {
            bVar21 = uVar9 <= ~uVar18;
          }
          if (!bVar21) {
            bVar2 = true;
          }
          local_78 = uVar18 + uVar9;
          local_74 = ((int)uVar18 >> 0x1f) + uVar13 + CARRY4(uVar18,uVar9);
        }
        else {
          bVar2 = true;
        }
        if (local_40 == (int *)0x0) {
LAB_001d395c:
          iVar5 = 1;
        }
        else {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 1;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
            local_3c = 0xffffffff;
            if (local_40 == (int *)0x0) goto LAB_001d395c;
          }
          local_3c = 0xffffffff;
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar17 = (uint)*(byte *)local_40[2];
          }
          else {
            uVar17 = (**(code **)(*local_40 + 0x24))();
            if (uVar17 == 0xffffffff) {
              iVar5 = 1;
              local_40 = (int *)0x0;
              goto LAB_001d38c0;
            }
          }
          iVar5 = 0;
          local_3c = uVar17;
        }
LAB_001d38c0:
        if (param_5 == (int *)0x0) {
          iVar14 = 1;
LAB_001d38d2:
          if (iVar5 == iVar14) goto LAB_001d38d6;
        }
        else {
          if (param_6 != 0xffffffff) {
            iVar14 = 0;
            goto LAB_001d38d2;
          }
          if ((byte *)param_5[2] < (byte *)param_5[3]) {
            uVar17 = (uint)*(byte *)param_5[2];
          }
          else {
            uVar17 = (**(code **)(*param_5 + 0x24))();
            if (uVar17 == 0xffffffff) {
              iVar14 = 1;
              param_5 = (int *)0x0;
              goto LAB_001d38d2;
            }
          }
          param_6 = uVar17;
          if (iVar5 == 0) goto LAB_001d38d6;
        }
        bVar3 = FUN_001ceb20(&local_40);
        uVar17 = (uint)bVar3;
      } while( true );
    }
    local_78 = 0;
    local_74 = 0;
    bVar21 = false;
    bVar2 = false;
  }
  else {
    if (!bVar1) {
      local_78 = 0;
      local_74 = 0;
      do {
        if ((*(char *)(iVar4 + 0x10) == '\0') || (*(byte *)(iVar4 + 0x25) != uVar17)) {
          if ((*(byte *)(iVar4 + 0x24) == uVar17) ||
             (pvVar7 = memchr((void *)(iVar4 + 0x4e),uVar17,uVar16), pvVar7 == (void *)0x0))
          goto LAB_001d39a8;
          uVar17 = (int)pvVar7 - (iVar4 + 0x4e);
          if (0xf < (int)uVar17) {
            uVar17 = uVar17 - 6;
          }
          bVar21 = local_74 <= uVar8;
          if (uVar8 == local_74) {
            bVar21 = local_78 <= (uint)uVar22;
          }
          if (bVar21) {
            local_64 = local_64 + 1;
            uVar18 = (uint)((ulonglong)local_78 * (ulonglong)uVar19);
            uVar13 = ~((int)uVar17 >> 0x1f);
            uVar9 = (int)((ulonglong)local_78 * (ulonglong)uVar19 >> 0x20) + uVar19 * local_74;
            bVar21 = uVar9 <= uVar13;
            if (uVar13 == uVar9) {
              bVar21 = uVar18 <= ~uVar17;
            }
            if (!bVar21) {
              bVar2 = true;
            }
            local_78 = uVar17 + uVar18;
            local_74 = ((int)uVar17 >> 0x1f) + uVar9 + CARRY4(uVar17,uVar18);
          }
          else {
            bVar2 = true;
          }
        }
        else {
          if (local_64 == 0) {
            bVar21 = true;
            goto LAB_001d38da;
          }
          FUN_001ebf14(local_2c,local_64 & 0xff);
          local_64 = 0;
        }
        cVar15 = cVar12;
        if (local_40 != (int *)0x0) {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 1;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
            local_3c = 0xffffffff;
            if (local_40 == (int *)0x0) goto LAB_001d3a96;
          }
          local_3c = 0xffffffff;
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar17 = (uint)*(byte *)local_40[2];
          }
          else {
            uVar17 = (**(code **)(*local_40 + 0x24))();
            if (uVar17 == 0xffffffff) {
              local_40 = (int *)0x0;
              goto LAB_001d3a96;
            }
          }
          local_3c = uVar17;
          cVar15 = '\0';
        }
LAB_001d3a96:
        cVar11 = cVar12;
        if (param_5 != (int *)0x0) {
          if (param_6 == 0xffffffff) {
            if ((byte *)param_5[2] < (byte *)param_5[3]) {
              uVar17 = (uint)*(byte *)param_5[2];
            }
            else {
              uVar17 = (**(code **)(*param_5 + 0x24))();
              if (uVar17 == 0xffffffff) {
                param_5 = (int *)0x0;
                goto LAB_001d3aa8;
              }
            }
            param_6 = uVar17;
            cVar11 = '\0';
          }
          else {
            cVar11 = '\0';
          }
        }
LAB_001d3aa8:
        if (cVar11 == cVar15) goto LAB_001d38d6;
        bVar3 = FUN_001ceb20(&local_40);
        uVar17 = (uint)bVar3;
      } while( true );
    }
    bVar2 = false;
    local_78 = 0;
    local_74 = 0;
    bVar21 = false;
  }
LAB_001d38da:
  iVar5 = *(int *)(local_2c[0] + -0xc);
joined_r0x001d39b2:
  if (iVar5 != 0) {
    FUN_001ebf14(local_2c,local_64 & 0xff);
    iVar5 = FUN_001ed734(*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0xc),local_2c);
    if (iVar5 == 0) {
      *param_8 = 4;
    }
  }
  bVar10 = (bool)(bVar10 ^ 1);
  if (local_64 != 0) {
    bVar10 = false;
  }
  if (((bVar10) && (*(int *)(local_2c[0] + -0xc) == 0)) || (bVar21)) {
    uVar16 = 0;
    uVar19 = 0;
  }
  else {
    if (!bVar2) {
      if (bVar20) {
        bVar20 = local_78 != 0;
        local_78 = -local_78;
        local_74 = -local_74 - (uint)bVar20;
      }
      *param_9 = local_78;
      param_9[1] = local_74;
      goto LAB_001d390e;
    }
    uVar16 = 0xffffffff;
    uVar19 = 0xffffffff;
  }
  *param_9 = uVar16;
  param_9[1] = uVar19;
  *param_8 = 4;
LAB_001d390e:
  if (bVar1) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = local_40;
  param_1[1] = local_3c;
  FUN_001eb408(local_2c[0] + -0xc,auStack_30);
  return param_1;
LAB_001d3c62:
  cVar12 = *(char *)(iVar4 + 0x10);
  goto joined_r0x001d3b84;
LAB_001d39a8:
  bVar21 = false;
  iVar5 = *(int *)(local_2c[0] + -0xc);
  goto joined_r0x001d39b2;
LAB_001d38d6:
  bVar21 = false;
  bVar1 = true;
  goto LAB_001d38da;
}



/* 0x001c3ce0 FUN_001d3ce0 */

undefined4
FUN_001d3ce0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  FUN_001d373c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}



/* 0x001c3d70 FUN_001d3d70 */

undefined4 * FUN_001d3d70(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001d3d70_1_00239850;
  FUN_001d7bf0(param_1 + 2);
  *param_1 = &PTR_LAB_001c9b00_1_00239490;
  FUN_001da358(param_1);
  return param_1;
}



/* 0x001c3dcc FUN_001d3dcc */

undefined4 * FUN_001d3dcc(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001d3dcc_1_00239890;
  FUN_001d7bf0(param_1 + 2);
  *param_1 = &PTR_LAB_001db5f0_1_0023a260;
  FUN_001da358(param_1);
  return param_1;
}



/* 0x001c3e28 FUN_001d3e28 */

undefined4 * FUN_001d3e28(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  param_1[1] = (uint)(param_2 != 0);
  *param_1 = &PTR_FUN_001d3d70_1_00239850;
  uVar1 = FUN_001da6ec();
  param_1[2] = uVar1;
  return param_1;
}



/* 0x001c3e64 FUN_001d3e64 */

undefined4 * FUN_001d3e64(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 local_c;
  
  param_1[1] = (uint)(param_3 != 0);
  *param_1 = &PTR_FUN_001d3d70_1_00239850;
  local_c = param_2;
  uVar1 = FUN_001d7bf8(&local_c);
  param_1[2] = uVar1;
  return param_1;
}



/* 0x001c3e90 FUN_001d3e90 */

undefined4 * FUN_001d3e90(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  param_1[1] = (uint)(param_2 != 0);
  *param_1 = &PTR_FUN_001d3dcc_1_00239890;
  uVar1 = FUN_001da6ec();
  param_1[2] = uVar1;
  return param_1;
}



/* 0x001c3ecc FUN_001d3ecc */

undefined4 * FUN_001d3ecc(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 local_c;
  
  param_1[1] = (uint)(param_3 != 0);
  *param_1 = &PTR_FUN_001d3dcc_1_00239890;
  local_c = param_2;
  uVar1 = FUN_001d7bf8(&local_c);
  param_1[2] = uVar1;
  return param_1;
}



/* 0x001c4688 FUN_001d4688 */

undefined4 * FUN_001d4688(undefined4 *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)(param_1[0xc] + -0xc);
  *param_1 = &DAT_00239c84;
  param_1[0xd] = &DAT_00239cac;
  param_1[2] = &DAT_00239c98;
  param_1[3] = &PTR_FUN_000d3774_1_00239ac8;
  if (puVar2 != &DAT_002429f0) {
    piVar3 = (int *)(param_1[0xc] + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar4 < 1) {
      operator_delete(puVar2);
    }
  }
  param_1[3] = &PTR_LAB_001c9004_1_00239250;
  FUN_001da854(param_1 + 10);
  param_1[2] = &DAT_00239bcc;
  *param_1 = &DAT_00239bf4;
  param_1[1] = 0;
  param_1[0xd] = &PTR_LAB_001c8078_1_002391e8;
  FUN_001c989c(param_1 + 0xd);
  return param_1;
}



/* 0x001c4938 FUN_001d4938 */

undefined4 * FUN_001d4938(undefined4 *param_1,int param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined1 auStack_1c [8];
  int local_14;
  
  uVar4 = *(uint *)(param_2 + 0x14);
  *param_1 = &DAT_00242a14;
  if (uVar4 == 0) {
    FUN_001ec044(param_1,param_2 + 0x24);
  }
  else {
    if (*(uint *)(param_2 + 0xc) < uVar4) {
      local_14 = FUN_001ec180(*(undefined4 *)(param_2 + 0x10),uVar4,auStack_1c,0);
      FUN_001ec044(param_1,&local_14);
      puVar2 = (undefined4 *)(local_14 + -0xc);
      if (puVar2 == &DAT_00242a08) {
        return param_1;
      }
      piVar5 = (int *)(local_14 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
    }
    else {
      local_14 = FUN_001ec180(*(undefined4 *)(param_2 + 0x10),*(uint *)(param_2 + 0xc),auStack_1c,0)
      ;
      FUN_001ec044(param_1,&local_14);
      puVar2 = (undefined4 *)(local_14 + -0xc);
      if (puVar2 == &DAT_00242a08) {
        return param_1;
      }
      piVar5 = (int *)(local_14 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
    }
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  return param_1;
}



/* 0x001c4a28 FUN_001d4a28 */

void FUN_001d4a28(int param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                 int param_6)

{
  bool bVar1;
  
  *(undefined4 *)(param_1 + 0x18) = param_3;
  *(int *)(param_1 + 0x14) = param_2;
  *(int *)(param_1 + 0x10) = param_2;
  if ((int)(-(uint)(0x7fffffff < param_5) - param_6) < 0 !=
      (SBORROW4(0,param_6) != SBORROW4(-param_6,(uint)(0x7fffffff < param_5)))) {
    do {
      bVar1 = 0x7ffffffe < param_5;
      param_5 = param_5 + 0x80000001;
      param_6 = param_6 + (bVar1 - 1);
      param_2 = param_2 + 0x7fffffff;
    } while ((int)(-(uint)(0x7fffffff < param_5) - param_6) < 0 !=
             (SBORROW4(0,param_6) != SBORROW4(-param_6,(uint)(0x7fffffff < param_5))));
  }
  *(uint *)(param_1 + 0x14) = param_5 + param_2;
  return;
}



/* 0x001c4a68 FUN_001d4a68 */

void FUN_001d4a68(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x24);
  iVar3 = *(uint *)(param_1 + 0x20) << 0x1c;
  iVar2 = *(int *)(iVar1 + -0xc) + param_2;
  if (param_2 == iVar1) {
    iVar1 = param_2 + *(int *)(iVar1 + -8);
  }
  else {
    iVar1 = iVar2 + param_3;
    param_3 = 0;
    iVar2 = iVar1;
  }
  if (iVar3 < 0) {
    *(int *)(param_1 + 4) = param_2;
    *(int *)(param_1 + 8) = param_3 + param_2;
    *(int *)(param_1 + 0xc) = iVar2;
  }
  if (((*(uint *)(param_1 + 0x20) & 0x10) == 0) ||
     (FUN_001d4a28(param_1,param_2,iVar1,0,param_4,0), iVar3 < 0)) {
    return;
  }
  *(int *)(param_1 + 4) = iVar2;
  *(int *)(param_1 + 8) = iVar2;
  *(int *)(param_1 + 0xc) = iVar2;
  return;
}



/* 0x001c4ad8 FUN_001d4ad8 */

int FUN_001d4ad8(int param_1,int param_2,int param_3)

{
  if (-1 < param_3 && param_2 != 0) {
    FUN_001eb440(param_1 + 0x24,0,*(undefined4 *)(*(int *)(param_1 + 0x24) + -0xc),0);
    FUN_001d4a68(param_1,param_2,param_3,0);
  }
  return param_1;
}



/* 0x001c5378 FUN_001d5378 */

undefined4 * FUN_001d5378(undefined4 *param_1,int param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined1 auStack_1c [8];
  int local_14;
  
  uVar4 = *(uint *)(param_2 + 0x1c);
  *param_1 = &DAT_00242a14;
  if (uVar4 == 0) {
    FUN_001ec044(param_1,param_2 + 0x2c);
  }
  else {
    if (*(uint *)(param_2 + 0x14) < uVar4) {
      local_14 = FUN_001ec180(*(undefined4 *)(param_2 + 0x18),uVar4,auStack_1c,0);
      FUN_001ec044(param_1,&local_14);
      puVar2 = (undefined4 *)(local_14 + -0xc);
      if (puVar2 == &DAT_00242a08) {
        return param_1;
      }
      piVar5 = (int *)(local_14 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
    }
    else {
      local_14 = FUN_001ec180(*(undefined4 *)(param_2 + 0x18),*(uint *)(param_2 + 0x14),auStack_1c,0
                             );
      FUN_001ec044(param_1,&local_14);
      puVar2 = (undefined4 *)(local_14 + -0xc);
      if (puVar2 == &DAT_00242a08) {
        return param_1;
      }
      piVar5 = (int *)(local_14 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
    }
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  return param_1;
}



/* 0x001c58a4 FUN_001d58a4 */

undefined4 * FUN_001d58a4(undefined4 *param_1,int param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined1 auStack_1c [8];
  int local_14;
  
  uVar4 = *(uint *)(param_2 + 0x18);
  *param_1 = &DAT_00242a14;
  if (uVar4 == 0) {
    FUN_001ec044(param_1,param_2 + 0x28);
  }
  else {
    if (*(uint *)(param_2 + 0x10) < uVar4) {
      local_14 = FUN_001ec180(*(undefined4 *)(param_2 + 0x14),uVar4,auStack_1c,0);
      FUN_001ec044(param_1,&local_14);
      puVar2 = (undefined4 *)(local_14 + -0xc);
      if (puVar2 == &DAT_00242a08) {
        return param_1;
      }
      piVar5 = (int *)(local_14 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
    }
    else {
      local_14 = FUN_001ec180(*(undefined4 *)(param_2 + 0x14),*(uint *)(param_2 + 0x10),auStack_1c,0
                             );
      FUN_001ec044(param_1,&local_14);
      puVar2 = (undefined4 *)(local_14 + -0xc);
      if (puVar2 == &DAT_00242a08) {
        return param_1;
      }
      piVar5 = (int *)(local_14 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
    }
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  return param_1;
}



/* 0x001c5a88 FUN_001d5a88 */

undefined4 *
FUN_001d5a88(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 0xd;
  FUN_001c9680(puVar1);
  param_1[0x29] = 0;
  *(undefined1 *)(param_1 + 0x2a) = 0;
  *param_1 = &DAT_002399fc;
  param_1[0xd] = &DAT_00239a10;
  *(undefined1 *)((int)param_1 + 0xa9) = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[1] = 0;
  FUN_001c8360(puVar1,0,&DAT_00239a10,0,param_4);
  param_1[2] = &DAT_002399d4;
  param_1[0xd] = &DAT_002399e8;
  FUN_001c8360(puVar1,0);
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[3] = &PTR_FUN_001c8fe8_1_00239210;
  *param_1 = &DAT_00239a8c;
  param_1[0xd] = &DAT_00239ab4;
  param_1[2] = &DAT_00239aa0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  FUN_001d8f60(param_1 + 10);
  param_1[0xb] = param_2;
  param_1[0xc] = &DAT_00242a14;
  param_1[3] = &PTR_FUN_00135044_1_002398d0;
  FUN_001c8360(puVar1,param_1 + 3);
  return param_1;
}



/* 0x001c5ed0 FUN_001d5ed0 */

undefined4 * FUN_001d5ed0(undefined4 *param_1,int param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined1 auStack_1c [8];
  int local_14;
  
  uVar4 = *(uint *)(param_2 + 0x20);
  *param_1 = &DAT_00242a14;
  if (uVar4 == 0) {
    FUN_001ec044(param_1,param_2 + 0x30);
  }
  else {
    if (*(uint *)(param_2 + 0x18) < uVar4) {
      local_14 = FUN_001ec180(*(undefined4 *)(param_2 + 0x1c),uVar4,auStack_1c,0);
      FUN_001ec044(param_1,&local_14);
      puVar2 = (undefined4 *)(local_14 + -0xc);
      if (puVar2 == &DAT_00242a08) {
        return param_1;
      }
      piVar5 = (int *)(local_14 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
    }
    else {
      local_14 = FUN_001ec180(*(undefined4 *)(param_2 + 0x1c),*(uint *)(param_2 + 0x18),auStack_1c,0
                             );
      FUN_001ec044(param_1,&local_14);
      puVar2 = (undefined4 *)(local_14 + -0xc);
      if (puVar2 == &DAT_00242a08) {
        return param_1;
      }
      piVar5 = (int *)(local_14 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
    }
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  return param_1;
}



/* 0x001c601c FUN_001d601c */

undefined4 * FUN_001d601c(undefined4 *param_1,int param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined1 auStack_1c [8];
  int local_14;
  
  uVar4 = *(uint *)(param_2 + 0x14);
  *param_1 = &DAT_002429fc;
  if (uVar4 == 0) {
    FUN_001e9c7c(param_1,param_2 + 0x24);
  }
  else {
    if (*(uint *)(param_2 + 0xc) < uVar4) {
      local_14 = FUN_001e9e50(*(undefined4 *)(param_2 + 0x10),uVar4,auStack_1c,0);
      FUN_001e9c7c(param_1,&local_14);
      puVar2 = (undefined4 *)(local_14 + -0xc);
      if (puVar2 == &DAT_002429f0) {
        return param_1;
      }
      piVar5 = (int *)(local_14 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
    }
    else {
      local_14 = FUN_001e9e50(*(undefined4 *)(param_2 + 0x10),*(uint *)(param_2 + 0xc),auStack_1c,0)
      ;
      FUN_001e9c7c(param_1,&local_14);
      puVar2 = (undefined4 *)(local_14 + -0xc);
      if (puVar2 == &DAT_002429f0) {
        return param_1;
      }
      piVar5 = (int *)(local_14 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
    }
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  return param_1;
}



/* 0x001c610c FUN_001d610c */

void FUN_001d610c(int param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                 int param_6)

{
  bool bVar1;
  
  *(undefined4 *)(param_1 + 0x18) = param_3;
  *(int *)(param_1 + 0x14) = param_2;
  *(int *)(param_1 + 0x10) = param_2;
  if ((int)(-(uint)(0x7fffffff < param_5) - param_6) < 0 !=
      (SBORROW4(0,param_6) != SBORROW4(-param_6,(uint)(0x7fffffff < param_5)))) {
    do {
      param_2 = param_2 + -4;
      bVar1 = 0x7ffffffe < param_5;
      param_5 = param_5 + 0x80000001;
      param_6 = param_6 + (bVar1 - 1);
    } while ((int)(-(uint)(0x7fffffff < param_5) - param_6) < 0 !=
             (SBORROW4(0,param_6) != SBORROW4(-param_6,(uint)(0x7fffffff < param_5))));
  }
  *(uint *)(param_1 + 0x14) = param_2 + param_5 * 4;
  return;
}



/* 0x001c6158 FUN_001d6158 */

void FUN_001d6158(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x24);
  iVar3 = *(uint *)(param_1 + 0x20) << 0x1c;
  iVar2 = param_2 + *(int *)(iVar1 + -0xc) * 4;
  if (param_2 == iVar1) {
    iVar1 = param_2 + *(int *)(iVar1 + -8) * 4;
  }
  else {
    iVar1 = iVar2 + param_3 * 4;
    param_3 = 0;
    iVar2 = iVar1;
  }
  if (iVar3 < 0) {
    *(int *)(param_1 + 4) = param_2;
    *(int *)(param_1 + 8) = param_2 + param_3 * 4;
    *(int *)(param_1 + 0xc) = iVar2;
  }
  if (((*(uint *)(param_1 + 0x20) & 0x10) == 0) ||
     (FUN_001d610c(param_1,param_2,iVar1,0,param_4,0), iVar3 < 0)) {
    return;
  }
  *(int *)(param_1 + 4) = iVar2;
  *(int *)(param_1 + 8) = iVar2;
  *(int *)(param_1 + 0xc) = iVar2;
  return;
}



/* 0x001c61cc FUN_001d61cc */

int FUN_001d61cc(int param_1,int param_2,int param_3)

{
  if (-1 < param_3 && param_2 != 0) {
    FUN_001e904c(param_1 + 0x24,0,*(undefined4 *)(*(int *)(param_1 + 0x24) + -0xc),0);
    FUN_001d6158(param_1,param_2,param_3,0);
  }
  return param_1;
}



/* 0x001c6a7c FUN_001d6a7c */

undefined4 * FUN_001d6a7c(undefined4 *param_1,int param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined1 auStack_1c [8];
  int local_14;
  
  uVar4 = *(uint *)(param_2 + 0x1c);
  *param_1 = &DAT_002429fc;
  if (uVar4 == 0) {
    FUN_001e9c7c(param_1,param_2 + 0x2c);
  }
  else {
    if (*(uint *)(param_2 + 0x14) < uVar4) {
      local_14 = FUN_001e9e50(*(undefined4 *)(param_2 + 0x18),uVar4,auStack_1c,0);
      FUN_001e9c7c(param_1,&local_14);
      puVar2 = (undefined4 *)(local_14 + -0xc);
      if (puVar2 == &DAT_002429f0) {
        return param_1;
      }
      piVar5 = (int *)(local_14 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
    }
    else {
      local_14 = FUN_001e9e50(*(undefined4 *)(param_2 + 0x18),*(uint *)(param_2 + 0x14),auStack_1c,0
                             );
      FUN_001e9c7c(param_1,&local_14);
      puVar2 = (undefined4 *)(local_14 + -0xc);
      if (puVar2 == &DAT_002429f0) {
        return param_1;
      }
      piVar5 = (int *)(local_14 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
    }
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  return param_1;
}



/* 0x001c6fa8 FUN_001d6fa8 */

undefined4 * FUN_001d6fa8(undefined4 *param_1,int param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined1 auStack_1c [8];
  int local_14;
  
  uVar4 = *(uint *)(param_2 + 0x18);
  *param_1 = &DAT_002429fc;
  if (uVar4 == 0) {
    FUN_001e9c7c(param_1,param_2 + 0x28);
  }
  else {
    if (*(uint *)(param_2 + 0x10) < uVar4) {
      local_14 = FUN_001e9e50(*(undefined4 *)(param_2 + 0x14),uVar4,auStack_1c,0);
      FUN_001e9c7c(param_1,&local_14);
      puVar2 = (undefined4 *)(local_14 + -0xc);
      if (puVar2 == &DAT_002429f0) {
        return param_1;
      }
      piVar5 = (int *)(local_14 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
    }
    else {
      local_14 = FUN_001e9e50(*(undefined4 *)(param_2 + 0x14),*(uint *)(param_2 + 0x10),auStack_1c,0
                             );
      FUN_001e9c7c(param_1,&local_14);
      puVar2 = (undefined4 *)(local_14 + -0xc);
      if (puVar2 == &DAT_002429f0) {
        return param_1;
      }
      piVar5 = (int *)(local_14 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
    }
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  return param_1;
}



/* 0x001c718c FUN_001d718c */

undefined4 *
FUN_001d718c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 0xd;
  FUN_001c9680(puVar1);
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  *param_1 = &DAT_00239bf4;
  param_1[0xd] = &DAT_00239c08;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[1] = 0;
  FUN_001c8790(puVar1,0,&DAT_00239c08,0,param_4);
  param_1[2] = &DAT_00239bcc;
  param_1[0xd] = &DAT_00239be0;
  FUN_001c8790(puVar1,0);
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[3] = &PTR_LAB_001c9004_1_00239250;
  *param_1 = &DAT_00239c84;
  param_1[0xd] = &DAT_00239cac;
  param_1[2] = &DAT_00239c98;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  FUN_001d8f60(param_1 + 10);
  param_1[0xb] = param_2;
  param_1[0xc] = &DAT_002429fc;
  param_1[3] = &PTR_FUN_000d3774_1_00239ac8;
  FUN_001c8790(puVar1,param_1 + 3);
  return param_1;
}



/* 0x001c75d4 FUN_001d75d4 */

undefined4 * FUN_001d75d4(undefined4 *param_1,int param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined1 auStack_1c [8];
  int local_14;
  
  uVar4 = *(uint *)(param_2 + 0x20);
  *param_1 = &DAT_002429fc;
  if (uVar4 == 0) {
    FUN_001e9c7c(param_1,param_2 + 0x30);
  }
  else {
    if (*(uint *)(param_2 + 0x18) < uVar4) {
      local_14 = FUN_001e9e50(*(undefined4 *)(param_2 + 0x1c),uVar4,auStack_1c,0);
      FUN_001e9c7c(param_1,&local_14);
      puVar2 = (undefined4 *)(local_14 + -0xc);
      if (puVar2 == &DAT_002429f0) {
        return param_1;
      }
      piVar5 = (int *)(local_14 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
    }
    else {
      local_14 = FUN_001e9e50(*(undefined4 *)(param_2 + 0x1c),*(uint *)(param_2 + 0x18),auStack_1c,0
                             );
      FUN_001e9c7c(param_1,&local_14);
      puVar2 = (undefined4 *)(local_14 + -0xc);
      if (puVar2 == &DAT_002429f0) {
        return param_1;
      }
      piVar5 = (int *)(local_14 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
    }
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  return param_1;
}



/* 0x001c77ac FUN_001d77ac */

uint FUN_001d77ac(uint param_1,int *param_2,char *param_3,char *param_4,uint *param_5,
                 wchar_t *param_6,wchar_t *param_7,uint *param_8)

{
  size_t sVar1;
  bool bVar2;
  bool bVar3;
  int local_24;
  
  if (param_4 <= param_3) {
    param_1 = 0;
  }
  local_24 = *param_2;
  if (param_4 > param_3) {
    param_1 = 1;
  }
  if (param_6 < param_7 && param_3 < param_4) {
    do {
      sVar1 = mbrtowc(param_6,param_3,(int)param_4 - (int)param_3,(mbstate_t *)&local_24);
      if (sVar1 == 0xffffffff) {
        param_1 = 2;
        break;
      }
      if (sVar1 == 0xfffffffe) {
        param_1 = 1;
        break;
      }
      if (sVar1 == 0) {
        *param_6 = L'\0';
        sVar1 = 1;
      }
      param_3 = param_3 + sVar1;
      param_6 = param_6 + 1;
      *param_2 = local_24;
      param_1 = (uint)(param_3 < param_4);
      bVar3 = param_6 <= param_7;
      bVar2 = param_7 == param_6;
      if (bVar3 && !bVar2) {
        bVar3 = param_3 <= param_4;
        bVar2 = param_4 == param_3;
      }
    } while (bVar3 && !bVar2);
  }
  *param_5 = (uint)param_3;
  *param_8 = (uint)param_6;
  return param_1;
}



/* 0x001c782c FUN_001d782c */

int FUN_001d782c(undefined4 param_1,int *param_2,char *param_3,char *param_4,int param_5)

{
  size_t sVar1;
  int iVar2;
  mbstate_t local_24;
  
  local_24.__count = *param_2;
  if (param_5 == 0 || param_4 <= param_3) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    do {
      sVar1 = mbrtowc((wchar_t *)0x0,param_3,(int)param_4 - (int)param_3,&local_24);
      if (sVar1 + 2 < 2) {
        return iVar2;
      }
      if (sVar1 == 0) {
        sVar1 = 1;
      }
      param_5 = param_5 + -1;
      param_3 = param_3 + sVar1;
      iVar2 = iVar2 + sVar1;
      *param_2 = local_24.__count;
    } while (param_3 < param_4 && param_5 != 0);
  }
  return iVar2;
}



/* 0x001c7894 FUN_001d7894 */

void FUN_001d7894(int param_1)

{
  undefined1 auStack_14 [8];
  
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 4) = 6;
  *(undefined4 *)(param_1 + 0xc) = 0x1002;
  FUN_001d8f60(auStack_14);
  FUN_001da7f8(param_1 + 0x6c,auStack_14);
  FUN_001da854(auStack_14);
  return;
}



/* 0x001c78c4 FUN_001d78c4 */

undefined4 FUN_001d78c4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_001da398(param_1,param_2 + 0x6c,param_3,param_4,param_4);
  FUN_001da7f8(param_2 + 0x6c,param_3);
  FUN_001c9828(param_2,1);
  return param_1;
}



/* 0x001c7bf0 FUN_001d7bf0 */

void FUN_001d7bf0(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



/* 0x001c7bf8 FUN_001d7bf8 */

undefined4 FUN_001d7bf8(void)

{
  return 0;
}



/* 0x001c7c00 FUN_001d7c00 */

void FUN_001d7c00(int param_1,char *param_2,size_t param_3,char *param_4,tm *param_5)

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
    return;
  }
  return;
}



/* 0x001c7c74 FUN_001d7c74 */

void FUN_001d7c74(int param_1)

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
    *puVar1 = &DAT_002393e0;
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
  puVar1[6] = &DAT_002141ec;
  puVar1[7] = &DAT_002141ec;
  puVar1[10] = &DAT_002141ec;
  puVar1[8] = &DAT_0021cc40;
  puVar1[0x11] = "Saturday";
  puVar1[0x13] = &DAT_0021c100;
  puVar1[9] = &DAT_0021cc44;
  puVar1[0xb] = "Sunday";
  puVar1[0xc] = "Monday";
  puVar1[0xd] = "Tuesday";
  puVar1[0xe] = "Wednesday";
  puVar1[0xf] = "Thursday";
  puVar1[0x10] = "Friday";
  puVar1[0x12] = &DAT_0021c118;
  puVar1[0x14] = &DAT_0021c104;
  puVar1[0x15] = &DAT_0021c108;
  puVar1[0x16] = &DAT_0021c10c;
  puVar1[0x17] = &DAT_0021c110;
  puVar1[0x18] = &DAT_0021c114;
  puVar1[0x19] = "January";
  puVar1[0x1a] = "February";
  puVar1[0x1b] = "March";
  puVar1[0x1c] = "April";
  puVar1[0x1d] = &DAT_0021c09c;
  puVar1[0x1e] = &DAT_0021cc6c;
  puVar1[0x1f] = &DAT_0021cc74;
  puVar1[0x20] = "August";
  puVar1[0x21] = "September";
  puVar1[0x22] = "October";
  puVar1[0x23] = "November";
  puVar1[0x29] = &DAT_0021c09c;
  puVar1[0x25] = &DAT_0021c08c;
  puVar1[0x26] = &DAT_0021c090;
  puVar1[0x24] = "December";
  puVar1[0x27] = &DAT_0021c094;
  puVar1[0x28] = &DAT_0021c098;
  puVar1[0x2a] = &DAT_0021c0a0;
  puVar1[0x2b] = &DAT_0021c0a4;
  puVar1[0x2c] = &DAT_0021c0a8;
  puVar1[0x2d] = &DAT_0021c0ac;
  puVar1[0x2e] = &DAT_0021c0b0;
  puVar1[0x2f] = &DAT_0021c0b4;
  puVar1[0x30] = &DAT_0021c0b8;
  return;
}



/* 0x001c7f3c FUN_001d7f3c */

void FUN_001d7f3c(int param_1,wchar_t *param_2,size_t param_3,wchar_t *param_4,tm *param_5)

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
    return;
  }
  return;
}



/* 0x001c7fc4 FUN_001d7fc4 */

void FUN_001d7fc4(int param_1)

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
    *puVar1 = &DAT_0023a1b0;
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
  puVar1[2] = &DAT_0021effc;
  puVar1[3] = &DAT_0021effc;
  puVar1[4] = &DAT_0021f020;
  puVar1[5] = &DAT_0021f020;
  puVar1[6] = &DAT_0021ef7c;
  puVar1[7] = &DAT_0021ef7c;
  puVar1[10] = &DAT_0021ef7c;
  puVar1[8] = &DAT_0021f044;
  puVar1[0x11] = L"Saturday";
  puVar1[0x13] = &DAT_0021f150;
  puVar1[9] = &DAT_0021f050;
  puVar1[0xb] = L"Sunday";
  puVar1[0xc] = L"Monday";
  puVar1[0xd] = L"Tuesday";
  puVar1[0xe] = L"Wednesday";
  puVar1[0xf] = L"Thursday";
  puVar1[0x10] = L"Friday";
  puVar1[0x12] = &DAT_0021f140;
  puVar1[0x14] = &DAT_0021f160;
  puVar1[0x15] = &DAT_0021f170;
  puVar1[0x16] = &DAT_0021f180;
  puVar1[0x17] = &DAT_0021f190;
  puVar1[0x18] = &DAT_0021f1a0;
  puVar1[0x19] = L"January";
  puVar1[0x1a] = L"February";
  puVar1[0x1b] = L"March";
  puVar1[0x1c] = L"April";
  puVar1[0x1d] = &DAT_0021f224;
  puVar1[0x1e] = &DAT_0021f234;
  puVar1[0x1f] = &DAT_0021f248;
  puVar1[0x20] = L"August";
  puVar1[0x21] = L"September";
  puVar1[0x22] = L"October";
  puVar1[0x23] = L"November";
  puVar1[0x29] = &DAT_0021f224;
  puVar1[0x25] = &DAT_0021f308;
  puVar1[0x26] = &DAT_0021f318;
  puVar1[0x24] = L"December";
  puVar1[0x27] = &DAT_0021f328;
  puVar1[0x28] = &DAT_0021f338;
  puVar1[0x2a] = &DAT_0021f348;
  puVar1[0x2b] = &DAT_0021f358;
  puVar1[0x2c] = &DAT_0021f368;
  puVar1[0x2d] = &DAT_0021f378;
  puVar1[0x2e] = &DAT_0021f388;
  puVar1[0x2f] = &DAT_0021f398;
  puVar1[0x30] = &DAT_0021f3a8;
  return;
}



/* 0x001c828c FUN_001d828c */

int FUN_001d828c(int *param_1,int *param_2,undefined1 *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  
  pbVar5 = (byte *)param_1[2];
  pbVar3 = (byte *)param_1[3];
  *param_3 = 1;
  if (pbVar5 < pbVar3) {
    uVar1 = (uint)*pbVar5;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x24))();
    if (uVar1 == 0xffffffff) {
      return 0;
    }
    pbVar5 = (byte *)param_1[2];
    pbVar3 = (byte *)param_1[3];
  }
  iVar6 = 0;
  do {
    iVar4 = (int)pbVar3 - (int)pbVar5;
    if (iVar4 < 2) {
      if ((undefined1 *)param_2[5] < (undefined1 *)param_2[6]) {
        *(undefined1 *)param_2[5] = (char)uVar1;
        param_2[5] = param_2[5] + 1;
      }
      else {
        iVar4 = (**(code **)(*param_2 + 0x34))(param_2);
        if (iVar4 == -1) goto LAB_001d8318;
      }
      iVar6 = iVar6 + 1;
      pbVar3 = (byte *)param_1[3];
      if ((byte *)param_1[2] < pbVar3) {
        pbVar5 = (byte *)param_1[2] + 1;
        param_1[2] = (int)pbVar5;
      }
      else {
        iVar4 = (**(code **)(*param_1 + 0x28))(param_1);
        if (iVar4 == -1) {
          return iVar6;
        }
        pbVar5 = (byte *)param_1[2];
        pbVar3 = (byte *)param_1[3];
      }
      if (pbVar3 <= pbVar5) goto LAB_001d82c4;
      uVar1 = (uint)*pbVar5;
    }
    else {
      iVar2 = (**(code **)(*param_2 + 0x30))
                        (param_2,pbVar5,iVar4,*(code **)(*param_2 + 0x30),param_4);
      iVar6 = iVar6 + iVar2;
      param_1[2] = param_1[2] + iVar2;
      if (iVar2 < iVar4) {
LAB_001d8318:
        *param_3 = 0;
        return iVar6;
      }
LAB_001d82c4:
      uVar1 = (**(code **)(*param_1 + 0x24))(param_1);
    }
    if (uVar1 == 0xffffffff) {
      return iVar6;
    }
    pbVar5 = (byte *)param_1[2];
    pbVar3 = (byte *)param_1[3];
  } while( true );
}



/* 0x001c834c FUN_001d834c */

int FUN_001d834c(int *param_1,int *param_2,undefined1 *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar3 = (int *)param_1[2];
  piVar2 = (int *)param_1[3];
  *param_3 = 1;
  if (piVar3 < piVar2) {
    iVar1 = *piVar3;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x24))();
  }
  iVar5 = 0;
  do {
    while( true ) {
      if (iVar1 == -1) {
        return iVar5;
      }
      iVar4 = param_1[3] - param_1[2] >> 2;
      if (iVar4 < 2) break;
      iVar1 = (**(code **)(*param_2 + 0x30))(param_2,param_1[2],iVar4);
      iVar5 = iVar5 + iVar1;
      param_1[2] = param_1[2] + iVar1 * 4;
      if (iVar1 < iVar4) {
LAB_001d83e4:
        *param_3 = 0;
        return iVar5;
      }
LAB_001d8386:
      iVar1 = (**(code **)(*param_1 + 0x24))(param_1);
    }
    piVar2 = (int *)param_2[5];
    if (piVar2 < (int *)param_2[6]) {
      *piVar2 = iVar1;
      param_2[5] = (int)(piVar2 + 1);
    }
    else {
      iVar1 = (**(code **)(*param_2 + 0x34))(param_2,iVar1);
      if (iVar1 == -1) goto LAB_001d83e4;
    }
    piVar2 = (int *)param_1[2];
    iVar5 = iVar5 + 1;
    if (piVar2 < (int *)param_1[3]) {
      iVar1 = *piVar2;
      param_1[2] = (int)(piVar2 + 1);
    }
    else {
      iVar1 = (**(code **)(*param_1 + 0x28))(param_1);
    }
    if (iVar1 == -1) {
      return iVar5;
    }
    if ((int *)param_1[3] <= (int *)param_1[2]) goto LAB_001d8386;
    iVar1 = *(int *)param_1[2];
  } while( true );
}



/* 0x001c8400 FUN_001d8400 */

undefined4 * FUN_001d8400(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = DAT_0024295c & 1;
  if ((uVar2 == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0024295c), iVar1 != 0)) {
    DAT_00241be4 = uVar2;
    __cxa_guard_release(&DAT_0024295c);
  }
  return &DAT_00241be4;
}



/* 0x001c8438 FUN_001d8438 */

undefined4 * FUN_001d8438(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  param_1[4] = 0;
  *param_1 = param_2;
  puVar1 = &DAT_002420cc;
  puVar3 = &DAT_002428ec;
  param_1[2] = 0x1c;
  param_1[1] = &DAT_002420cc;
  param_1[3] = &DAT_002428ec;
  while( true ) {
    *(undefined4 *)((int)puVar3 + iVar4) = 0;
    *(undefined4 *)((int)puVar1 + iVar4) = 0;
    iVar4 = iVar4 + 4;
    if (iVar4 == 0x70) break;
    puVar1 = (undefined4 *)param_1[1];
    puVar3 = (undefined4 *)param_1[3];
  }
  param_1[4] = &DAT_00241d64;
  DAT_00241d64 = &DAT_00241bd8;
  puVar2 = (undefined2 *)FUN_001da710();
  DAT_00241bd8 = *puVar2;
  DAT_00241d68 = 0;
  iVar4 = 8;
  do {
    *(undefined4 *)(param_1[4] + iVar4) = 0;
    iVar4 = iVar4 + 4;
  } while (iVar4 != 0x18);
  FUN_001db388(&DAT_00241eac,0,0,1);
  FUN_001daac0(param_1,&DAT_00242968,&DAT_00241eac);
  FUN_001d3e28(&DAT_00241ce8,1);
  FUN_001daac0(param_1,&DAT_00241b94,&DAT_00241ce8);
  DAT_00242880 = 1;
  DAT_00241c08 = 1;
  DAT_00242884 = 0;
  DAT_00242888 = 0;
  DAT_0024288c = 0;
  DAT_0024287c = &DAT_00239650;
  DAT_00242890 = 0;
  DAT_00242894 = 0;
  DAT_00242898 = 0;
  DAT_0024289c = 0;
  DAT_002428a0 = 0;
  DAT_002428a1 = 0;
  DAT_002428e0 = 0;
  DAT_00241c0c = &DAT_0024287c;
  DAT_00241c04 = &PTR_FUN_001ed050_1_00239320;
  FUN_001ed0d8(&DAT_00241c04,0);
  FUN_001daac0(param_1,&DAT_00241b80,&DAT_00241c04);
  DAT_00242964 = 1;
  DAT_00242960 = &PTR_LAB_001c9a40_1_00239370;
  FUN_001daac0(param_1,&DAT_00241b7c,&DAT_00242960);
  DAT_00242270 = 1;
  DAT_0024226c = &PTR_LAB_001c9a58_1_002393b0;
  FUN_001daac0(param_1,&DAT_00241b78,&DAT_0024226c);
  DAT_00241bb4 = 1;
  DAT_00241bb0 = &PTR_LAB_001c9ee0_1_002392e0;
  DAT_00241bb8 = FUN_001da6ec();
  FUN_001daac0(param_1,&DAT_00241b64);
  DAT_00242768 = 1;
  DAT_00242250 = 1;
  DAT_0024276c = 0;
  DAT_00242770 = 0;
  DAT_00242774 = 0;
  DAT_00242764 = &DAT_00239630;
  DAT_00242775 = 0;
  DAT_00242776 = 0;
  DAT_00242778 = 0;
  DAT_0024277c = 0;
  DAT_00242780 = 0;
  DAT_00242784 = 0;
  DAT_00242788 = 0;
  DAT_0024278c = 0;
  DAT_00242790 = 0;
  DAT_00242794 = 0;
  DAT_00242795 = 0;
  DAT_00242796 = 0;
  DAT_00242797 = 0;
  DAT_00242798 = 0;
  DAT_00242799 = 0;
  DAT_0024279a = 0;
  DAT_0024279b = 0;
  DAT_002427a7 = 0;
  DAT_00242254 = &DAT_00242764;
  DAT_0024224c = &PTR_FUN_001ed2a8_1_00239438;
  FUN_001ed468(&DAT_0024224c,0,0);
  FUN_001daac0(param_1,&DAT_00241b90,&DAT_0024224c);
  DAT_00242834 = 1;
  DAT_00242238 = 1;
  DAT_00242838 = 0;
  DAT_00242830 = &DAT_00239640;
  DAT_0024283c = 0;
  DAT_00242840 = 0;
  DAT_00242841 = 0;
  DAT_00242842 = 0;
  DAT_00242844 = 0;
  DAT_00242848 = 0;
  DAT_0024284c = 0;
  DAT_00242850 = 0;
  DAT_00242854 = 0;
  DAT_00242858 = 0;
  DAT_0024285c = 0;
  DAT_00242860 = 0;
  DAT_00242861 = 0;
  DAT_00242862 = 0;
  DAT_00242863 = 0;
  DAT_00242864 = 0;
  DAT_00242865 = 0;
  DAT_00242866 = 0;
  DAT_00242867 = 0;
  DAT_00242873 = 0;
  DAT_0024223c = &DAT_00242830;
  DAT_00242234 = &PTR_FUN_001ed264_1_00239400;
  FUN_001ed3ac(&DAT_00242234,0,0);
  FUN_001daac0(param_1,&DAT_00241b8c,&DAT_00242234);
  DAT_00242154 = 1;
  DAT_00242150 = &PTR_FUN_001c9a10_1_00239560;
  FUN_001daac0(param_1,&DAT_00241b88,&DAT_00242150);
  DAT_00241c14 = 1;
  DAT_00241c10 = &PTR_LAB_001c9a28_1_00239578;
  FUN_001daac0(param_1,&DAT_00241b84,&DAT_00241c10);
  DAT_00241c24 = 1;
  DAT_00241c28 = 0;
  DAT_00241c2c = 0;
  DAT_00241c20 = &DAT_002393e0;
  DAT_00241c30 = 0;
  DAT_00241c34 = 0;
  DAT_00241c38 = 0;
  DAT_00241c3c = 0;
  DAT_00241c40 = 0;
  DAT_00241c44 = 0;
  DAT_00241c48 = 0;
  DAT_00241c4c = 0;
  DAT_00241c50 = 0;
  DAT_00241c54 = 0;
  DAT_00241c58 = 0;
  DAT_00241c5c = 0;
  DAT_00241c60 = 0;
  DAT_00241c64 = 0;
  DAT_00241c68 = 0;
  DAT_00241c6c = 0;
  DAT_00241c70 = 0;
  DAT_00241c74 = 0;
  DAT_00241c78 = 0;
  DAT_00241c7c = 0;
  DAT_00241c80 = 0;
  DAT_00241c84 = 0;
  DAT_00241c88 = 0;
  DAT_00241c8c = 0;
  DAT_00241c90 = 0;
  DAT_00241c94 = 0;
  DAT_00241c98 = 0;
  DAT_00241c9c = 0;
  DAT_00241ca0 = 0;
  DAT_00241ca4 = 0;
  DAT_00241ca8 = 0;
  DAT_00241cac = 0;
  DAT_00241cb0 = 0;
  DAT_00241cb4 = 0;
  DAT_00241cb8 = 0;
  DAT_00241cbc = 0;
  DAT_00241cc0 = 0;
  DAT_00241cc4 = 0;
  DAT_00241cc8 = 0;
  DAT_00241ccc = 0;
  DAT_00241cd0 = 0;
  DAT_00241cd4 = 0;
  DAT_00241cd8 = 0;
  DAT_00241cdc = 0;
  DAT_00241ce0 = 0;
  DAT_00241ce4 = 0;
  FUN_001caf4c(&DAT_00241b9c,&DAT_00241c20,1);
  FUN_001daac0(param_1,&DAT_00241b74,&DAT_00241b9c);
  DAT_00242878 = 1;
  DAT_00242874 = &PTR_LAB_001c9ab8_1_002395c0;
  FUN_001daac0(param_1,&DAT_00241b6c,&DAT_00242874);
  DAT_00242230 = 1;
  DAT_0024222c = &PTR_LAB_001c9a88_1_00239590;
  FUN_001daac0(param_1,&DAT_00241b70,&DAT_0024222c);
  FUN_001cb3d0(&DAT_00241bf4,1);
  FUN_001daac0(param_1,&DAT_00241b68,&DAT_00241bf4);
  FUN_001da230(&DAT_00242274,1);
  FUN_001daac0(param_1,&DAT_0024296c,&DAT_00242274);
  FUN_001d3e90(&DAT_00242824,1);
  FUN_001daac0(param_1,&DAT_00241b98,&DAT_00242824);
  DAT_00241d88 = 1;
  DAT_00241bec = 1;
  DAT_00241d8c = 0;
  DAT_00241d84 = &DAT_0023a420;
  DAT_00241d90 = 0;
  DAT_00241d94 = 0;
  DAT_00241d98 = 0;
  DAT_00241d9c = 0;
  DAT_00241da0 = 0;
  DAT_00241da4 = 0;
  DAT_00241da8 = 0;
  DAT_00241dac = 0;
  DAT_00241ea8 = 0;
  DAT_00241bf0 = &DAT_00241d84;
  DAT_00241be8 = &PTR_FUN_001ed094_1_0023a0f0;
  FUN_001ed194(&DAT_00241be8,0);
  FUN_001daac0(param_1,&DAT_002429dc,&DAT_00241be8);
  DAT_0024215c = 1;
  DAT_00242158 = &PTR_LAB_001db548_1_0023a140;
  FUN_001daac0(param_1,&DAT_002429d8,&DAT_00242158);
  DAT_00241c1c = 1;
  DAT_00241c18 = &PTR_LAB_001db560_1_0023a180;
  FUN_001daac0(param_1,&DAT_002429d4,&DAT_00241c18);
  DAT_00242244 = 1;
  DAT_00242240 = &PTR_LAB_001db9e8_1_0023a070;
  DAT_00242248 = FUN_001da6ec();
  FUN_001daac0(param_1,&DAT_002429c0);
  DAT_00241cf8 = 1;
  DAT_0024281c = 1;
  DAT_00241cfc = 0;
  DAT_00241cf4 = &DAT_0023a400;
  DAT_00241d00 = 0;
  DAT_00241d04 = 0;
  DAT_00241d08 = 0;
  DAT_00241d0c = 0;
  DAT_00241d10 = 0;
  DAT_00241d14 = 0;
  DAT_00241d18 = 0;
  DAT_00241d1c = 0;
  DAT_00241d20 = 0;
  DAT_00241d24 = 0;
  DAT_00241d28 = 0;
  DAT_00241d2c = 0;
  DAT_00241d2d = 0;
  DAT_00241d2e = 0;
  DAT_00241d2f = 0;
  DAT_00241d30 = 0;
  DAT_00241d31 = 0;
  DAT_00241d32 = 0;
  DAT_00241d33 = 0;
  DAT_00241d60 = 0;
  DAT_00242820 = &DAT_00241cf4;
  DAT_00242818 = &PTR_FUN_001ed330_1_0023a208;
  FUN_001ed5f0(&DAT_00242818,0,0);
  FUN_001daac0(param_1,&DAT_002429ec,&DAT_00242818);
  DAT_002427ac = 1;
  DAT_00242264 = 1;
  DAT_002427b0 = 0;
  DAT_002427a8 = &DAT_0023a410;
  DAT_002427b4 = 0;
  DAT_002427b8 = 0;
  DAT_002427bc = 0;
  DAT_002427c0 = 0;
  DAT_002427c4 = 0;
  DAT_002427c8 = 0;
  DAT_002427cc = 0;
  DAT_002427d0 = 0;
  DAT_002427d4 = 0;
  DAT_002427d8 = 0;
  DAT_002427dc = 0;
  DAT_002427e0 = 0;
  DAT_002427e1 = 0;
  DAT_002427e2 = 0;
  DAT_002427e3 = 0;
  DAT_002427e4 = 0;
  DAT_002427e5 = 0;
  DAT_002427e6 = 0;
  DAT_002427e7 = 0;
  DAT_00242814 = 0;
  DAT_00242268 = &DAT_002427a8;
  DAT_00242260 = &PTR_FUN_001ed2ec_1_0023a1d0;
  FUN_001ed524(&DAT_00242260,0);
  FUN_001daac0(param_1,&DAT_002429e8,&DAT_00242260);
  DAT_00241bc0 = 1;
  DAT_00241bbc = &PTR_FUN_001db518_1_0023a330;
  FUN_001daac0(param_1,&DAT_002429e4,&DAT_00241bbc);
  DAT_0024225c = 1;
  DAT_00242258 = &PTR_LAB_001db530_1_0023a348;
  FUN_001daac0(param_1,&DAT_002429e0,&DAT_00242258);
  DAT_00242164 = 1;
  DAT_00242168 = 0;
  DAT_0024216c = 0;
  DAT_00242160 = &DAT_0023a1b0;
  DAT_00242170 = 0;
  DAT_00242174 = 0;
  DAT_00242178 = 0;
  DAT_0024217c = 0;
  DAT_00242180 = 0;
  DAT_00242184 = 0;
  DAT_00242188 = 0;
  DAT_0024218c = 0;
  DAT_00242190 = 0;
  DAT_00242194 = 0;
  DAT_00242198 = 0;
  DAT_0024219c = 0;
  DAT_002421a0 = 0;
  DAT_002421a4 = 0;
  DAT_002421a8 = 0;
  DAT_002421ac = 0;
  DAT_002421b0 = 0;
  DAT_002421b4 = 0;
  DAT_002421b8 = 0;
  DAT_002421bc = 0;
  DAT_002421c0 = 0;
  DAT_002421c4 = 0;
  DAT_002421c8 = 0;
  DAT_002421cc = 0;
  DAT_002421d0 = 0;
  DAT_002421d4 = 0;
  DAT_002421d8 = 0;
  DAT_002421dc = 0;
  DAT_002421e0 = 0;
  DAT_002421e4 = 0;
  DAT_002421e8 = 0;
  DAT_002421ec = 0;
  DAT_002421f0 = 0;
  DAT_002421f4 = 0;
  DAT_002421f8 = 0;
  DAT_002421fc = 0;
  DAT_00242200 = 0;
  DAT_00242204 = 0;
  DAT_00242208 = 0;
  DAT_0024220c = 0;
  DAT_00242210 = 0;
  DAT_00242214 = 0;
  DAT_00242218 = 0;
  DAT_0024221c = 0;
  DAT_00242220 = 0;
  DAT_00242224 = 0;
  FUN_001dc9d4(&DAT_0024213c,&DAT_00242160,1);
  FUN_001daac0(param_1,&DAT_002429d0,&DAT_0024213c);
  DAT_00241d80 = 1;
  DAT_00241d7c = &PTR_LAB_001db5c0_1_0023a390;
  FUN_001daac0(param_1,&DAT_002429c8,&DAT_00241d7c);
  DAT_002428e8 = 1;
  DAT_002428e4 = &PTR_LAB_001db590_1_0023a360;
  FUN_001daac0(param_1,&DAT_002429cc,&DAT_002428e4);
  FUN_001dce58(&DAT_00242754,1);
  FUN_001daac0(param_1,&DAT_002429c4,&DAT_00242754);
  iVar5 = param_1[3];
  iVar4 = FUN_001daa84(&DAT_00241b80);
  *(undefined ***)(iVar5 + iVar4 * 4) = &DAT_0024287c;
  iVar5 = param_1[3];
  iVar4 = FUN_001daa84(&DAT_00241b90);
  *(undefined ***)(iVar5 + iVar4 * 4) = &DAT_00242764;
  iVar5 = param_1[3];
  iVar4 = FUN_001daa84(&DAT_00241b8c);
  *(undefined ***)(iVar5 + iVar4 * 4) = &DAT_00242830;
  iVar5 = param_1[3];
  iVar4 = FUN_001daa84(&DAT_00241b74);
  *(undefined ***)(iVar5 + iVar4 * 4) = &DAT_00241c20;
  iVar5 = param_1[3];
  iVar4 = FUN_001daa84(&DAT_002429dc);
  *(undefined ***)(iVar5 + iVar4 * 4) = &DAT_00241d84;
  iVar5 = param_1[3];
  iVar4 = FUN_001daa84(&DAT_002429ec);
  *(undefined ***)(iVar5 + iVar4 * 4) = &DAT_00241cf4;
  iVar5 = param_1[3];
  iVar4 = FUN_001daa84(&DAT_002429e8);
  *(undefined ***)(iVar5 + iVar4 * 4) = &DAT_002427a8;
  iVar5 = param_1[3];
  iVar4 = FUN_001daa84(&DAT_002429d0);
  *(undefined ***)(iVar5 + iVar4 * 4) = &DAT_00242160;
  return param_1;
}



/* 0x001c8f18 FUN_001d8f18 */

void FUN_001d8f18(void)

{
  undefined4 extraout_r2;
  undefined4 in_r3;
  
  pthread_once((pthread_once_t *)&DAT_00242980,(__init_routine *)&LAB_001d8eec_1);
  if (DAT_00242984 == (undefined *)0x0) {
    FUN_001d8438(&DAT_00241bc4,2,extraout_r2,0,in_r3);
    DAT_00242984 = &DAT_00241bc4;
    DAT_00242988 = &DAT_00241bc4;
    return;
  }
  return;
}



/* 0x001c8f60 FUN_001d8f60 */

int * FUN_001d8f60(int *param_1)

{
  bool bVar1;
  int *piVar2;
  pthread_mutex_t *__mutex;
  int iVar3;
  int extraout_r1;
  
  *param_1 = 0;
  FUN_001d8f18();
  piVar2 = DAT_00242988;
  *param_1 = (int)DAT_00242988;
  if (piVar2 == DAT_00242984) {
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    DataMemoryBarrier(0x1f);
    return param_1;
  }
  __mutex = (pthread_mutex_t *)FUN_001d8400();
  iVar3 = pthread_mutex_lock(__mutex);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_001c7d7c();
  }
  DataMemoryBarrier(0x1f);
  do {
    ExclusiveAccess(DAT_00242988);
    bVar1 = (bool)hasExclusiveAccess(DAT_00242988);
  } while (!bVar1);
  *DAT_00242988 = *DAT_00242988 + 1;
  DataMemoryBarrier(0x1f);
  *param_1 = (int)DAT_00242988;
  iVar3 = pthread_mutex_unlock(__mutex);
  if (iVar3 == 0) {
    return param_1;
  }
  FUN_001c7da4();
  if (extraout_r1 == -1) {
                    /* WARNING: Subroutine does not return */
    __cxa_call_unexpected();
  }
                    /* WARNING: Subroutine does not return */
  __cxa_end_cleanup();
}



/* 0x001c98c4 FUN_001d98c4 */

int * FUN_001d98c4(int *param_1,int *param_2,uint param_3)

{
  int iVar1;
  void *pvVar2;
  undefined1 *puVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  size_t __n;
  uint uVar9;
  byte *pbVar10;
  char local_2c [8];
  
  FUN_001ede4c(local_2c,param_1,1);
  if (local_2c[0] == '\0') {
LAB_001d98e0:
    uVar4 = 4;
    goto LAB_001d98e2;
  }
  FUN_001eb440(param_2,0,*(undefined4 *)(*param_2 + -0xc),0);
  piVar7 = *(int **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x78);
  pbVar10 = (byte *)piVar7[2];
  pbVar5 = (byte *)piVar7[3];
  if (pbVar10 < pbVar5) {
    uVar4 = (uint)*pbVar10;
LAB_001d9928:
    if (param_3 != uVar4) {
      uVar8 = 0;
      do {
        __n = (int)pbVar5 - (int)pbVar10;
        if ((int)(0x3ffffffc - uVar8) < (int)pbVar5 - (int)pbVar10) {
          __n = 0x3ffffffc - uVar8;
        }
        if ((int)__n < 2) {
          iVar6 = *param_2;
          iVar1 = *(int *)(iVar6 + -0xc);
          uVar9 = iVar1 + 1;
          if ((*(uint *)(iVar6 + -8) < uVar9) || (0 < *(int *)(iVar6 + -4))) {
            FUN_001ebba8(param_2,uVar9);
            iVar6 = *param_2;
            iVar1 = *(int *)(iVar6 + -0xc);
          }
          *(char *)(iVar6 + iVar1) = (char)uVar4;
          uVar8 = uVar8 + 1;
          puVar3 = (undefined1 *)*param_2;
          if (puVar3 != &DAT_00242a14) {
            *(uint *)(puVar3 + -0xc) = uVar9;
            *(undefined4 *)(puVar3 + -4) = 0;
            puVar3[uVar9] = 0;
          }
          pbVar5 = (byte *)piVar7[3];
          if ((byte *)piVar7[2] < pbVar5) {
            pbVar10 = (byte *)piVar7[2] + 1;
            piVar7[2] = (int)pbVar10;
          }
          else {
            uVar4 = FUN_00076548(piVar7);
            if (uVar4 == 0xffffffff) goto LAB_001d998e;
            pbVar10 = (byte *)piVar7[2];
            pbVar5 = (byte *)piVar7[3];
          }
          if (pbVar10 < pbVar5) {
            uVar4 = (uint)*pbVar10;
          }
          else {
            uVar4 = FUN_0007653c(piVar7);
          }
        }
        else {
          pvVar2 = memchr(pbVar10,param_3,__n);
          if (pvVar2 != (void *)0x0) {
            __n = (int)pvVar2 - (int)pbVar10;
          }
          FUN_001ebd3c(param_2,pbVar10,__n);
          iVar1 = piVar7[2];
          uVar8 = uVar8 + __n;
          uVar4 = iVar1 + __n;
          piVar7[2] = uVar4;
          if (uVar4 < (uint)piVar7[3]) {
            uVar4 = (uint)*(byte *)(iVar1 + __n);
          }
          else {
            uVar4 = (**(code **)(*piVar7 + 0x24))(piVar7);
          }
        }
LAB_001d998e:
        if (0x3ffffffb < uVar8) {
          if (uVar4 == 0xffffffff) {
LAB_001d999c:
            uVar4 = 2;
            goto LAB_001d98e2;
          }
          if (param_3 != uVar4) goto LAB_001d98e0;
          pbVar10 = (byte *)piVar7[2];
          iVar1 = uVar8 + 1;
          pbVar5 = (byte *)piVar7[3];
          goto LAB_001d99ba;
        }
        if (uVar4 == 0xffffffff) {
          if (uVar8 != 0) goto LAB_001d999c;
          goto LAB_001d9aba;
        }
        if (param_3 == uVar4) goto LAB_001d99b2;
        pbVar10 = (byte *)piVar7[2];
        pbVar5 = (byte *)piVar7[3];
      } while( true );
    }
    iVar1 = 1;
    goto LAB_001d99ba;
  }
  uVar4 = FUN_0007653c(piVar7);
  if (uVar4 != 0xffffffff) {
    pbVar10 = (byte *)piVar7[2];
    pbVar5 = (byte *)piVar7[3];
    goto LAB_001d9928;
  }
LAB_001d9aba:
  uVar4 = 2;
  goto LAB_001d99ca;
LAB_001d99b2:
  pbVar10 = (byte *)piVar7[2];
  iVar1 = uVar8 + 1;
  pbVar5 = (byte *)piVar7[3];
LAB_001d99ba:
  if (pbVar10 < pbVar5) {
    piVar7[2] = (int)(pbVar10 + 1);
  }
  else {
    FUN_00076548(piVar7);
  }
  if (iVar1 != 0) {
    return param_1;
  }
  uVar4 = 0;
LAB_001d99ca:
  uVar4 = uVar4 | 4;
LAB_001d98e2:
  iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
  FUN_001c80f0(iVar1,*(uint *)(iVar1 + 0x14) | uVar4);
  return param_1;
}



/* 0x001ca07c FUN_001da07c */

int FUN_001da07c(undefined4 param_1,void *param_2,int param_3,void *param_4)

{
  memcpy(param_4,param_2,param_3 - (int)param_2);
  return param_3;
}



/* 0x001ca08c FUN_001da08c */

int FUN_001da08c(undefined4 param_1,void *param_2,int param_3,undefined4 param_4,void *param_5)

{
  memcpy(param_5,param_2,param_3 - (int)param_2);
  return param_3;
}



/* 0x001ca09c FUN_001da09c */

undefined4 * FUN_001da09c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001da09c_1_00239e78;
  FUN_001d7bf0(param_1 + 2);
  *param_1 = &PTR_LAB_001db608_1_0023a0b0;
  FUN_001da358(param_1);
  return param_1;
}



/* 0x001ca0fc FUN_001da0fc */

undefined4 * FUN_001da0fc(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001da0fc_1_00239dc8;
  FUN_001d7bf0(param_1 + 2);
  if ((*(char *)(param_1 + 3) != '\0') && ((void *)param_1[6] != (void *)0x0)) {
    operator_delete__((void *)param_1[6]);
  }
  FUN_001da358(param_1);
  return param_1;
}



/* 0x001ca134 FUN_001da134 */

void * FUN_001da134(void *param_1)

{
  FUN_001da09c();
  operator_delete(param_1);
  return param_1;
}



/* 0x001ca148 FUN_001da148 */

undefined4 * FUN_001da148(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_001da0e4_1_00239e28;
  FUN_001da09c();
  operator_delete(param_1);
  return param_1;
}



/* 0x001ca168 FUN_001da168 */

void * FUN_001da168(void *param_1)

{
  FUN_001da0fc();
  operator_delete(param_1);
  return param_1;
}



/* 0x001ca17c FUN_001da17c */

void FUN_001da17c(int *param_1)

{
  int iVar1;
  char local_119;
  undefined1 local_118 [256];
  
  iVar1 = 0;
  do {
    local_118[iVar1] = (char)iVar1;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x100);
  (**(code **)(*param_1 + 0x24))
            (param_1,local_118,local_118 + 0x100,0,(void *)((int)param_1 + 0x11d));
  *(undefined1 *)((int)param_1 + 0x21d) = 1;
  iVar1 = memcmp(local_118,(void *)((int)param_1 + 0x11d),0x100);
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x24))(param_1,local_118,local_118 + 1,1,&local_119);
    if (local_119 != '\x01') {
      return;
    }
  }
  *(undefined1 *)((int)param_1 + 0x21d) = 2;
  return;
}



/* 0x001ca1ec FUN_001da1ec */

void FUN_001da1ec(int *param_1)

{
  int iVar1;
  undefined1 local_118 [256];
  
  iVar1 = 0;
  do {
    local_118[iVar1] = (char)iVar1;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x100);
  (**(code **)(*param_1 + 0x1c))(param_1,local_118,local_118 + 0x100,(void *)((int)param_1 + 0x1d));
  *(undefined1 *)(param_1 + 7) = 1;
  iVar1 = memcmp(local_118,(void *)((int)param_1 + 0x1d),0x100);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 7) = 2;
  }
  return;
}



/* 0x001ca230 FUN_001da230 */

undefined4 * FUN_001da230(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  param_1[1] = (uint)(param_2 != 0);
  *param_1 = &PTR_FUN_001da09c_1_00239e78;
  uVar1 = FUN_001da6ec();
  param_1[2] = uVar1;
  *(undefined1 *)(param_1 + 3) = 0;
  FUN_001edb44(param_1);
  return param_1;
}



/* 0x001ca274 FUN_001da274 */

undefined4 * FUN_001da274(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 local_c;
  
  param_1[1] = (uint)(param_3 != 0);
  *param_1 = &PTR_FUN_001da09c_1_00239e78;
  local_c = param_2;
  uVar1 = FUN_001d7bf8(&local_c);
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = uVar1;
  FUN_001edb44(param_1);
  return param_1;
}



/* 0x001ca310 FUN_001da310 */

uint FUN_001da310(undefined4 param_1,char *param_2,char *param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = strcoll(param_2,param_3);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = iVar1 >> 0x1e | 1;
  }
  return uVar2;
}



/* 0x001ca328 FUN_001da328 */

void FUN_001da328(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (*(code *)&LAB_001f9a60)(param_2,param_3,param_4);
  return;
}



/* 0x001ca334 FUN_001da334 */

uint FUN_001da334(undefined4 param_1,wchar_t *param_2,wchar_t *param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = wcscoll(param_2,param_3);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = iVar1 >> 0x1e | 1;
  }
  return uVar2;
}



/* 0x001ca34c FUN_001da34c */

void FUN_001da34c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (*(code *)&LAB_001f9a70)(param_2,param_3,param_4);
  return;
}



/* 0x001ca358 FUN_001da358 */

void FUN_001da358(undefined4 *param_1)

{
  *param_1 = &DAT_00239ec0;
  return;
}



/* 0x001ca398 FUN_001da398 */

void FUN_001da398(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  int *piVar2;
  
  piVar2 = (int *)*param_2;
  *param_1 = piVar2;
  DataMemoryBarrier(0x1f);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  DataMemoryBarrier(0x1f);
  return;
}



/* 0x001ca6ec FUN_001da6ec */

undefined4 FUN_001da6ec(void)

{
  pthread_once((pthread_once_t *)&DAT_0024298c,(__init_routine *)&LAB_001da380_1);
  return DAT_00242978;
}



/* 0x001ca710 FUN_001da710 */

undefined * FUN_001da710(void)

{
  return &DAT_00232618;
}



/* 0x001ca71c FUN_001da71c */

int FUN_001da71c(int param_1)

{
  bool bVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  
  pvVar3 = *(void **)(param_1 + 4);
  if (pvVar3 != (void *)0x0) {
    uVar5 = *(uint *)(param_1 + 8);
    if (uVar5 != 0) {
      uVar7 = 0;
      do {
        piVar2 = *(int **)((int)pvVar3 + uVar7 * 4);
        if (piVar2 != (int *)0x0) {
          piVar6 = piVar2 + 1;
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar6);
            iVar4 = *piVar6;
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 == 1) {
            (**(code **)(*piVar2 + 4))();
          }
          pvVar3 = *(void **)(param_1 + 4);
          uVar5 = *(uint *)(param_1 + 8);
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar5);
      if (pvVar3 == (void *)0x0) goto LAB_001da76a;
    }
    operator_delete__(pvVar3);
  }
LAB_001da76a:
  pvVar3 = *(void **)(param_1 + 0xc);
  if (pvVar3 != (void *)0x0) {
    uVar5 = *(uint *)(param_1 + 8);
    if (uVar5 != 0) {
      uVar7 = 0;
      do {
        piVar2 = *(int **)((int)pvVar3 + uVar7 * 4);
        if (piVar2 != (int *)0x0) {
          piVar6 = piVar2 + 1;
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar6);
            iVar4 = *piVar6;
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 == 1) {
            (**(code **)(*piVar2 + 4))();
          }
          pvVar3 = *(void **)(param_1 + 0xc);
          uVar5 = *(uint *)(param_1 + 8);
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar5);
      if (pvVar3 == (void *)0x0) goto LAB_001da7b4;
    }
    operator_delete__(pvVar3);
  }
LAB_001da7b4:
  pvVar3 = *(void **)(param_1 + 0x10);
  if (pvVar3 != (void *)0x0) {
    iVar4 = 0;
    do {
      if (*(void **)((int)pvVar3 + iVar4) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar3 + iVar4));
        pvVar3 = *(void **)(param_1 + 0x10);
      }
      iVar4 = iVar4 + 4;
    } while (iVar4 != 0x18);
    if (pvVar3 != (void *)0x0) {
      operator_delete__(pvVar3);
    }
  }
  return param_1;
}



/* 0x001ca7f8 FUN_001da7f8 */

undefined4 * FUN_001da7f8(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)*param_2;
  DataMemoryBarrier(0x1f);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  DataMemoryBarrier(0x1f);
  piVar2 = (int *)*param_1;
  DataMemoryBarrier(0x1f);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar3 + -1;
  DataMemoryBarrier(0x1f);
  if ((iVar3 == 1) && (piVar2 != (int *)0x0)) {
    FUN_001da71c(piVar2);
    operator_delete(piVar2);
    *param_1 = *param_2;
    return param_1;
  }
  *param_1 = *param_2;
  return param_1;
}



/* 0x001ca854 FUN_001da854 */

undefined4 * FUN_001da854(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)*param_1;
  DataMemoryBarrier(0x1f);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0x1f);
  if ((iVar2 == 1) && (piVar3 != (int *)0x0)) {
    FUN_001da71c(piVar3);
    operator_delete(piVar3);
    return param_1;
  }
  return param_1;
}



/* 0x001ca88c FUN_001da88c */

undefined4 * FUN_001da88c(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  void *pvVar6;
  char *__s;
  size_t sVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  
  uVar4 = *(uint *)(param_2 + 8);
  *param_1 = param_3;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[2] = uVar4;
  uVar5 = uVar4;
  if (uVar4 < 0x1fc00001) {
    uVar5 = uVar4 << 2;
  }
  param_1[4] = 0;
  if (0x1fc00000 < uVar4) {
    uVar5 = 0xffffffff;
  }
  pvVar6 = operator_new__(uVar5);
  uVar5 = param_1[2];
  param_1[1] = pvVar6;
  if (uVar5 != 0) {
    uVar4 = 0;
    while( true ) {
      *(undefined4 *)((int)pvVar6 + uVar4 * 4) = *(undefined4 *)(*(int *)(param_2 + 4) + uVar4 * 4);
      iVar8 = *(int *)(param_1[1] + uVar4 * 4);
      if (iVar8 != 0) {
        piVar9 = (int *)(iVar8 + 4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar9);
          bVar3 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar3);
        *piVar9 = *piVar9 + 1;
        DataMemoryBarrier(0x1f);
        uVar5 = param_1[2];
      }
      uVar4 = uVar4 + 1;
      if (uVar5 <= uVar4) break;
      pvVar6 = (void *)param_1[1];
    }
    if (0x1fc00000 < uVar5) {
      uVar5 = 0xffffffff;
      goto LAB_001da900;
    }
  }
  uVar5 = uVar5 << 2;
LAB_001da900:
  pvVar6 = operator_new__(uVar5);
  uVar5 = param_1[2];
  uVar4 = 0;
  param_1[3] = pvVar6;
  if (uVar5 != 0) {
    while( true ) {
      *(undefined4 *)((int)pvVar6 + uVar4 * 4) =
           *(undefined4 *)(*(int *)(param_2 + 0xc) + uVar4 * 4);
      iVar8 = *(int *)(param_1[3] + uVar4 * 4);
      if (iVar8 != 0) {
        piVar9 = (int *)(iVar8 + 4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar9);
          bVar3 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar3);
        *piVar9 = *piVar9 + 1;
        DataMemoryBarrier(0x1f);
        uVar5 = param_1[2];
      }
      uVar4 = uVar4 + 1;
      if (uVar5 <= uVar4) break;
      pvVar6 = (void *)param_1[3];
    }
  }
  pvVar6 = operator_new__(0x18);
  iVar8 = 0;
  param_1[4] = pvVar6;
  while( true ) {
    *(undefined4 *)((int)pvVar6 + iVar8) = 0;
    iVar8 = iVar8 + 4;
    if (iVar8 == 0x18) break;
    pvVar6 = (void *)param_1[4];
  }
  iVar8 = 0;
  do {
    __s = *(char **)(*(int *)(param_2 + 0x10) + iVar8);
    if (__s == (char *)0x0) {
      return param_1;
    }
    sVar7 = strlen(__s);
    iVar10 = param_1[4];
    pvVar6 = operator_new__(sVar7 + 1);
    *(void **)(iVar10 + iVar8) = pvVar6;
    puVar1 = (undefined4 *)(param_1[4] + iVar8);
    puVar2 = (undefined4 *)(*(int *)(param_2 + 0x10) + iVar8);
    iVar8 = iVar8 + 4;
    memcpy((void *)*puVar1,(void *)*puVar2,sVar7 + 1);
  } while (iVar8 != 0x18);
  return param_1;
}



/* 0x001ca9ac FUN_001da9ac */

void FUN_001da9ac(int param_1,int *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int extraout_r1;
  int *piVar4;
  uint uVar5;
  
  uVar5 = DAT_0024297c & 1;
  if ((uVar5 == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0024297c), iVar2 != 0)) {
    DAT_00242974 = uVar5;
    __cxa_guard_release(&DAT_0024297c);
  }
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00242974);
  if (iVar2 != 0) {
    puVar3 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar3 = &PTR_LAB_001c7d24_1_00239180;
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar3,&PTR_PTR_00239160,&LAB_001c7d24_1);
  }
  if (*(int *)(*(int *)(param_1 + 0xc) + param_3 * 4) == 0) {
    piVar4 = param_2 + 1;
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    DataMemoryBarrier(0x1f);
    *(int **)(*(int *)(param_1 + 0xc) + param_3 * 4) = param_2;
  }
  else if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))(param_2);
  }
  iVar2 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00242974);
  if (iVar2 == 0) {
    return;
  }
  FUN_001c7da4();
  if (extraout_r1 == -1) {
                    /* WARNING: Subroutine does not return */
    __cxa_call_unexpected();
  }
                    /* WARNING: Subroutine does not return */
  __cxa_end_cleanup();
}



/* 0x001caa84 FUN_001daa84 */

int FUN_001daa84(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = DAT_00242970;
  if (*param_1 != 0) {
    return *param_1 + -1;
  }
  DataMemoryBarrier(0x1f);
  do {
    ExclusiveAccess(0x242970);
    bVar1 = (bool)hasExclusiveAccess(0x242970);
  } while (!bVar1);
  iVar3 = DAT_00242970 + 1;
  DataMemoryBarrier(0x1f);
  DAT_00242970 = DAT_00242970 + 1;
  *param_1 = iVar3;
  return iVar2;
}



/* 0x001caac0 FUN_001daac0 */

void FUN_001daac0(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  void *pvVar11;
  void *pvVar12;
  
  if (param_3 != 0) {
    uVar2 = FUN_001daa84(param_2);
    if (*(int *)(param_1 + 8) - 1U < uVar2) {
      uVar10 = uVar2 + 4;
      pvVar11 = *(void **)(param_1 + 4);
      if (uVar10 < 0x1fc00001) {
        uVar3 = uVar10 * 4;
      }
      else {
        uVar3 = 0xffffffff;
      }
      pvVar4 = operator_new__(uVar3);
      iVar7 = 0;
      uVar3 = *(uint *)(param_1 + 8);
      if (uVar3 != 0) {
        do {
          *(undefined4 *)((int)pvVar4 + iVar7) = *(undefined4 *)(*(int *)(param_1 + 4) + iVar7);
          iVar7 = iVar7 + 4;
        } while (iVar7 != uVar3 * 4);
      }
      if (uVar3 < uVar10) {
        iVar7 = 0;
        do {
          *(undefined4 *)((int)pvVar4 + iVar7 + uVar3 * 4) = 0;
          iVar7 = iVar7 + 4;
        } while (iVar7 != ((4 - uVar3) + uVar2) * 4);
      }
      pvVar12 = *(void **)(param_1 + 0xc);
      if (uVar10 < 0x1fc00001) {
        uVar3 = uVar10 * 4;
      }
      else {
        uVar3 = 0xffffffff;
      }
      pvVar5 = operator_new__(uVar3);
      uVar3 = *(uint *)(param_1 + 8);
      iVar7 = 0;
      if (uVar3 != 0) {
        do {
          *(undefined4 *)((int)pvVar5 + iVar7) = *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar7);
          iVar7 = iVar7 + 4;
        } while (iVar7 != uVar3 * 4);
      }
      if (uVar3 < uVar10) {
        iVar7 = 0;
        do {
          *(undefined4 *)((int)pvVar5 + iVar7 + uVar3 * 4) = 0;
          iVar7 = iVar7 + 4;
        } while (iVar7 != ((4 - uVar3) + uVar2) * 4);
      }
      *(uint *)(param_1 + 8) = uVar10;
      *(void **)(param_1 + 4) = pvVar4;
      *(void **)(param_1 + 0xc) = pvVar5;
      if (pvVar11 != (void *)0x0) {
        operator_delete__(pvVar11);
      }
      if (pvVar12 != (void *)0x0) {
        operator_delete__(pvVar12);
      }
    }
    piVar8 = (int *)(param_3 + 4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar8);
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = *piVar8 + 1;
    DataMemoryBarrier(0x1f);
    iVar7 = *(int *)(param_1 + 4);
    piVar8 = *(int **)(iVar7 + uVar2 * 4);
    if (piVar8 != (int *)0x0) {
      piVar9 = piVar8 + 1;
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar9);
        iVar6 = *piVar9;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar6 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar6 == 1) {
        (**(code **)(*piVar8 + 4))();
      }
    }
    uVar10 = *(uint *)(param_1 + 8);
    *(int *)(iVar7 + uVar2 * 4) = param_3;
    if (uVar10 != 0) {
      uVar2 = 0;
      do {
        piVar8 = *(int **)(*(int *)(param_1 + 0xc) + uVar2 * 4);
        if (piVar8 != (int *)0x0) {
          piVar9 = piVar8 + 1;
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar7 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar7 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar7 == 1) {
            (**(code **)(*piVar8 + 4))();
          }
          uVar10 = *(uint *)(param_1 + 8);
          *(undefined4 *)(*(int *)(param_1 + 0xc) + uVar2 * 4) = 0;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar10);
      return;
    }
  }
  return;
}



/* 0x001cac6c FUN_001dac6c */

void FUN_001dac6c(undefined4 param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  
  uVar1 = FUN_001daa84(param_3);
  if ((*(int *)(param_2 + 8) - 1U < uVar1) || (*(int *)(*(int *)(param_2 + 4) + uVar1 * 4) == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea5a8("locale::_Impl::_M_replace_facet");
  }
  FUN_001daac0(param_1,param_3);
  return;
}



/* 0x001caca4 FUN_001daca4 */

void FUN_001daca4(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = *param_3;
  while (iVar1 != 0) {
    FUN_001dac6c(param_1,param_2);
    param_3 = param_3 + 1;
    iVar1 = *param_3;
  }
  return;
}



/* 0x001cacc4 FUN_001dacc4 */

undefined4 * FUN_001dacc4(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = &DAT_00239efc;
  param_1[2] = &DAT_00239ed4;
  param_1[3] = &DAT_002391d8;
  FUN_001c989c(param_1 + 3);
  return param_1;
}



/* 0x001cad10 FUN_001dad10 */

undefined4 * FUN_001dad10(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = &DAT_00239efc;
  param_1[2] = &DAT_00239ed4;
  param_1[3] = &DAT_002391d8;
  FUN_001c989c(param_1 + 3);
  operator_delete(param_1);
  return param_1;
}



/* 0x001cad64 FUN_001dad64 */

undefined4 * FUN_001dad64(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = &DAT_00239fac;
  param_1[2] = &DAT_00239f84;
  param_1[3] = &PTR_LAB_001c8078_1_002391e8;
  FUN_001c989c(param_1 + 3);
  return param_1;
}



/* 0x001cadb0 FUN_001dadb0 */

undefined4 * FUN_001dadb0(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = &DAT_00239fac;
  param_1[2] = &DAT_00239f84;
  param_1[3] = &PTR_LAB_001c8078_1_002391e8;
  FUN_001c989c(param_1 + 3);
  operator_delete(param_1);
  return param_1;
}



/* 0x001cae08 FUN_001dae08 */

int * FUN_001dae08(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2[1];
  *param_1 = iVar3;
  iVar2 = *(int *)(iVar3 + -0xc);
  *(int *)((int)param_1 + iVar2) = param_2[2];
  param_1[1] = 0;
  FUN_001c8360(*(int *)(iVar3 + -0xc) + (int)param_1,param_3,iVar2,iVar3,param_4);
  iVar2 = param_2[3];
  piVar1 = param_1 + 2;
  *piVar1 = iVar2;
  iVar2 = *(int *)(iVar2 + -0xc);
  *(int *)((int)piVar1 + iVar2) = param_2[4];
  FUN_001c8360((int)piVar1 + iVar2,param_3);
  iVar2 = *param_2;
  *param_1 = iVar2;
  *(int *)((int)param_1 + *(int *)(iVar2 + -0xc)) = param_2[5];
  param_1[2] = param_2[6];
  return param_1;
}



/* 0x001caf48 FUN_001daf48 */

int * FUN_001daf48(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_2[1];
  *param_1 = iVar2;
  *(int *)((int)param_1 + *(int *)(iVar2 + -0xc)) = param_2[2];
  param_1[1] = 0;
  FUN_001c8360(*(int *)(iVar2 + -0xc) + (int)param_1,0);
  iVar2 = param_2[3];
  piVar1 = param_1 + 2;
  *piVar1 = iVar2;
  iVar2 = *(int *)(iVar2 + -0xc);
  *(int *)((int)piVar1 + iVar2) = param_2[4];
  FUN_001c8360((int)piVar1 + iVar2,0);
  iVar2 = *param_2;
  *param_1 = iVar2;
  *(int *)((int)param_1 + *(int *)(iVar2 + -0xc)) = param_2[5];
  param_1[2] = param_2[6];
  return param_1;
}



/* 0x001cb058 FUN_001db058 */

int * FUN_001db058(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2[1];
  *param_1 = iVar3;
  iVar2 = *(int *)(iVar3 + -0xc);
  *(int *)((int)param_1 + iVar2) = param_2[2];
  param_1[1] = 0;
  FUN_001c8790(*(int *)(iVar3 + -0xc) + (int)param_1,param_3,iVar2,iVar3,param_4);
  iVar2 = param_2[3];
  piVar1 = param_1 + 2;
  *piVar1 = iVar2;
  iVar2 = *(int *)(iVar2 + -0xc);
  *(int *)((int)piVar1 + iVar2) = param_2[4];
  FUN_001c8790((int)piVar1 + iVar2,param_3);
  iVar2 = *param_2;
  *param_1 = iVar2;
  *(int *)((int)param_1 + *(int *)(iVar2 + -0xc)) = param_2[5];
  param_1[2] = param_2[6];
  return param_1;
}



/* 0x001cb164 FUN_001db164 */

void FUN_001db164(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  *param_1 = iVar1;
  *(int *)((int)param_1 + *(int *)(iVar1 + -0xc)) = param_2[5];
  param_1[2] = param_2[6];
  iVar1 = *(int *)(param_2[3] + -0xc);
  param_1[2] = param_2[3];
  *(int *)((int)param_1 + iVar1 + 8) = param_2[4];
  iVar1 = *(int *)(param_2[1] + -0xc);
  *param_1 = param_2[1];
  *(int *)((int)param_1 + iVar1) = param_2[2];
  param_1[1] = 0;
  return;
}



/* 0x001cb198 FUN_001db198 */

int * FUN_001db198(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_2[1];
  *param_1 = iVar2;
  *(int *)((int)param_1 + *(int *)(iVar2 + -0xc)) = param_2[2];
  param_1[1] = 0;
  FUN_001c8790(*(int *)(iVar2 + -0xc) + (int)param_1,0);
  iVar2 = param_2[3];
  piVar1 = param_1 + 2;
  *piVar1 = iVar2;
  iVar2 = *(int *)(iVar2 + -0xc);
  *(int *)((int)piVar1 + iVar2) = param_2[4];
  FUN_001c8790((int)piVar1 + iVar2,0);
  iVar2 = *param_2;
  *param_1 = iVar2;
  *(int *)((int)param_1 + *(int *)(iVar2 + -0xc)) = param_2[5];
  param_1[2] = param_2[6];
  return param_1;
}



/* 0x001cb388 FUN_001db388 */

undefined4 * FUN_001db388(undefined4 *param_1,int param_2,byte param_3,int param_4)

{
  if (param_2 == 0) {
    param_3 = 0;
  }
  else {
    param_3 = param_3 & 1;
  }
  param_1[1] = (uint)(param_4 != 0);
  *(byte *)(param_1 + 3) = param_3;
  *param_1 = &PTR_FUN_001da0fc_1_00239dc8;
  param_1[4] = 0;
  param_1[5] = 0;
  if (param_2 == 0) {
    param_2 = _ctype_ + 1;
  }
  param_1[6] = param_2;
  memset((void *)((int)param_1 + 0x1d),0,0x100);
  *(undefined1 *)(param_1 + 7) = 0;
  memset((void *)((int)param_1 + 0x11d),0,0x100);
  *(undefined1 *)((int)param_1 + 0x21d) = 0;
  return param_1;
}



/* 0x001cb518 FUN_001db518 */

undefined4 * FUN_001db518(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001db518_1_0023a330;
  FUN_001da358();
  return param_1;
}



/* 0x001cb638 FUN_001db638 */

undefined4 FUN_001db638(undefined4 param_1,int param_2)

{
  undefined1 auStack_c [4];
  
  FUN_001ec568(param_1,*(undefined4 *)(*(int *)(param_2 + 8) + 8),auStack_c);
  return param_1;
}


