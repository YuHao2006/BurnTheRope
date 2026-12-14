/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x001e8438 __popcountsi2 */

int __popcountsi2(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  uVar2 = 0;
  do {
    uVar1 = uVar2 & 0xff;
    uVar2 = uVar2 + 8;
    iVar3 = iVar3 + (uint)(byte)__popcount_tab[param_1 >> uVar1 & 0xff];
  } while (uVar2 != 0x20);
  return iVar3;
}



/* 0x001e845c __gnu_ldivmod_helper */

void __gnu_ldivmod_helper
               (uint param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  uint uVar1;
  longlong lVar2;
  
  lVar2 = __divdi3();
  lVar2 = lVar2 * CONCAT44(param_4,param_3);
  uVar1 = (uint)lVar2;
  *param_5 = param_1 - uVar1;
  param_5[1] = (param_2 - (int)((ulonglong)lVar2 >> 0x20)) - (uint)(param_1 < uVar1);
  return;
}



/* 0x001e8486 __gnu_uldivmod_helper */

void __gnu_uldivmod_helper
               (uint param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  uint uVar1;
  longlong lVar2;
  
  lVar2 = __udivdi3();
  lVar2 = lVar2 * CONCAT44(param_4,param_3);
  uVar1 = (uint)lVar2;
  *param_5 = param_1 - uVar1;
  param_5[1] = (param_2 - (int)((ulonglong)lVar2 >> 0x20)) - (uint)(param_1 < uVar1);
  return;
}



/* 0x001e875c _Unwind_GetCFA */

undefined4 _Unwind_GetCFA(int param_1)

{
  return *(undefined4 *)(param_1 + 0x44);
}



/* 0x001e8760 __gnu_Unwind_RaiseException */

undefined4 __gnu_Unwind_RaiseException(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 local_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 local_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 local_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 local_1b8;
  
  *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_2 + 0x3c);
  local_1f4 = *(undefined4 *)(param_2 + 4);
  uStack_1f0 = *(undefined4 *)(param_2 + 8);
  uStack_1ec = *(undefined4 *)(param_2 + 0xc);
  uStack_1e8 = *(undefined4 *)(param_2 + 0x10);
  local_1e4 = *(undefined4 *)(param_2 + 0x14);
  uStack_1e0 = *(undefined4 *)(param_2 + 0x18);
  uStack_1dc = *(undefined4 *)(param_2 + 0x1c);
  uStack_1d8 = *(undefined4 *)(param_2 + 0x20);
  local_1d4 = *(undefined4 *)(param_2 + 0x24);
  uStack_1d0 = *(undefined4 *)(param_2 + 0x28);
  uStack_1cc = *(undefined4 *)(param_2 + 0x2c);
  uStack_1c8 = *(undefined4 *)(param_2 + 0x30);
  local_1c4 = *(undefined4 *)(param_2 + 0x34);
  uStack_1c0 = *(undefined4 *)(param_2 + 0x38);
  uStack_1bc = *(undefined4 *)(param_2 + 0x3c);
  local_1b8 = *(undefined4 *)(param_2 + 0x40);
  local_1f8 = 0xffffffff;
  do {
    iVar1 = FUN_001f855c(param_1,local_1b8);
    if (iVar1 != 0) {
      return 9;
    }
    iVar1 = (**(code **)(param_1 + 0x10))(0,param_1,&local_1f8);
  } while (iVar1 == 8);
  FUN_001f8600(&local_1f8);
  if (iVar1 == 6) {
    FUN_001f8660(param_1,param_2);
  }
  return 9;
}



/* 0x001e87c2 __gnu_Unwind_ForcedUnwind */

void __gnu_Unwind_ForcedUnwind(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x18) = param_3;
  uVar1 = *(undefined4 *)(param_4 + 0x3c);
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_4 + 0x40) = uVar1;
  FUN_001f869a(param_1,param_4,0);
  return;
}



/* 0x001e87d6 __gnu_Unwind_Resume */

void __gnu_Unwind_Resume(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_1 + 0x14);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(param_1 + 0x10))(2,param_1,param_2);
    if (iVar1 != 7) {
      if (iVar1 != 8) goto LAB_001f8814;
      FUN_001f8660(param_1,param_2);
    }
    FUN_001f865e(0,*(undefined4 *)(param_2 + 0x40));
    restore_core_regs(param_2 + 4);
  }
  else {
    FUN_001f869a(param_1,param_2,1);
  }
LAB_001f8814:
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 0x001e8818 __gnu_Unwind_Resume_or_Rethrow */

void __gnu_Unwind_Resume_or_Rethrow(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0xc) == 0) {
    __gnu_Unwind_RaiseException();
    return;
  }
  *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_2 + 0x3c);
  FUN_001f869a(param_1,param_2,0);
  return;
}



/* 0x001e8828 _Unwind_Complete */

void _Unwind_Complete(void)

{
  return;
}



/* 0x001e882a _Unwind_DeleteException */

void _Unwind_DeleteException(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  
  pcVar1 = *(code **)(param_1 + 8);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(1,param_1,param_3,pcVar1,param_4);
  }
  return;
}



/* 0x001e8838 _Unwind_VRS_Get */

undefined4
_Unwind_VRS_Get(int param_1,undefined4 param_2,uint param_3,int param_4,undefined4 *param_5)

{
  switch(param_2) {
  case 0:
    if ((param_4 == 0) && (param_3 < 0x10)) {
      *param_5 = *(undefined4 *)(param_1 + param_3 * 4 + 4);
      return 0;
    }
    break;
  case 1:
  case 3:
  case 4:
    return 1;
  }
  return 2;
}



/* 0x001e887c _Unwind_VRS_Set */

undefined4
_Unwind_VRS_Set(int param_1,undefined4 param_2,uint param_3,int param_4,undefined4 *param_5)

{
  switch(param_2) {
  case 0:
    if ((param_4 == 0) && (param_3 < 0x10)) {
      *(undefined4 *)(param_1 + param_3 * 4 + 4) = *param_5;
      return 0;
    }
    break;
  case 1:
  case 3:
  case 4:
    return 1;
  }
  return 2;
}



/* 0x001e88c2 __gnu_Unwind_Backtrace */

int __gnu_Unwind_Backtrace(code *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_250 [16];
  code *local_240;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 local_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 local_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 local_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 local_1b8;
  
  *(undefined4 *)(param_3 + 0x40) = *(undefined4 *)(param_3 + 0x3c);
  local_1f4 = *(undefined4 *)(param_3 + 4);
  uStack_1f0 = *(undefined4 *)(param_3 + 8);
  uStack_1ec = *(undefined4 *)(param_3 + 0xc);
  uStack_1e8 = *(undefined4 *)(param_3 + 0x10);
  local_1e4 = *(undefined4 *)(param_3 + 0x14);
  uStack_1e0 = *(undefined4 *)(param_3 + 0x18);
  uStack_1dc = *(undefined4 *)(param_3 + 0x1c);
  uStack_1d8 = *(undefined4 *)(param_3 + 0x20);
  local_1d4 = *(undefined4 *)(param_3 + 0x24);
  uStack_1d0 = *(undefined4 *)(param_3 + 0x28);
  uStack_1cc = *(undefined4 *)(param_3 + 0x2c);
  uStack_1c8 = *(undefined4 *)(param_3 + 0x30);
  local_1c4 = *(undefined4 *)(param_3 + 0x34);
  uStack_1c0 = *(undefined4 *)(param_3 + 0x38);
  uStack_1bc = *(undefined4 *)(param_3 + 0x3c);
  local_1b8 = *(undefined4 *)(param_3 + 0x40);
  local_1f8 = 0xffffffff;
  do {
    iVar1 = FUN_001f855c(auStack_250,local_1b8);
    if (iVar1 != 0) break;
    FUN_001f88a8(&local_1f8,0xc,auStack_250);
    iVar1 = (*param_1)(&local_1f8,param_2);
    if (iVar1 != 0) break;
    iVar1 = (*local_240)(8,auStack_250,&local_1f8);
    if (iVar1 == 5) goto LAB_001f892c;
  } while (iVar1 != 9);
  iVar1 = 9;
LAB_001f892c:
  FUN_001f8600(&local_1f8);
  return iVar1;
}



/* 0x001e8bc4 __aeabi_unwind_cpp_pr0 */

/* WARNING: Removing unreachable block (ram,0x001f89b0) */
/* WARNING: Removing unreachable block (ram,0x001f896a) */
/* WARNING: Removing unreachable block (ram,0x001f896e) */
/* WARNING: Removing unreachable block (ram,0x001f8b80) */

undefined4 __aeabi_unwind_cpp_pr0(uint param_1,code *param_2,undefined4 param_3)

{
  ushort uVar1;
  bool bVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  undefined4 uVar6;
  code *pcVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  bool bVar12;
  uint uVar13;
  code *local_38;
  int local_34;
  uint *local_30;
  undefined1 local_2c;
  undefined1 local_2b;
  
  local_30 = (uint *)(*(int **)(param_2 + 0x4c) + 1);
  uVar13 = param_1 & 3;
  local_34 = **(int **)(param_2 + 0x4c) << 8;
  local_2b = 0;
  local_2c = 3;
  puVar10 = local_30;
  if (uVar13 == 2) {
    puVar10 = *(uint **)(param_2 + 0x38);
  }
  if ((*(uint *)(param_2 + 0x50) & 1) == 0) {
    pcVar7 = param_2 + 0x58;
    bVar12 = false;
LAB_001f89a0:
    do {
      while( true ) {
        if (*puVar10 == 0) goto LAB_001f8b7c;
        uVar11 = *puVar10;
        puVar4 = puVar10 + 1;
        uVar1 = *(ushort *)((int)puVar10 + 2);
        uVar8 = (uVar1 & 0xfffffffe) + *(int *)(param_2 + 0x48);
        uVar3 = FUN_001f8864(param_3,0xf);
        bVar2 = uVar8 <= uVar3 && uVar3 < uVar8 + ((ushort)uVar11 & 0xfffffffe);
        uVar11 = (ushort)uVar11 & 1 | (uVar1 & 1) << 1;
        if (uVar11 != 1) break;
        if (uVar13 == 0) {
          if (bVar2) {
            uVar11 = *puVar4;
            if (puVar10[2] == 0xfffffffe) goto LAB_001f8bb8;
            iVar5 = 1;
            local_38 = pcVar7;
            if (puVar10[2] == 0xffffffff) {
LAB_001f8a72:
              uVar6 = FUN_001f8864(param_3,0xd);
              *(undefined4 *)(param_2 + 0x20) = uVar6;
              if (iVar5 == 2) {
                pcVar7 = param_2 + 0x2c;
                *(code **)pcVar7 = local_38;
LAB_001f8b22:
                *(code **)(param_2 + 0x24) = pcVar7;
              }
              else {
                *(code **)(param_2 + 0x24) = local_38;
              }
              *(uint **)(param_2 + 0x28) = puVar4;
              return 6;
            }
            uVar6 = FUN_001f864e(puVar10 + 2);
            iVar5 = __cxa_type_match(param_2,uVar6,uVar11 >> 0x1f,&local_38);
            if (iVar5 != 0) goto LAB_001f8a72;
          }
        }
        else {
          iVar9 = *(int *)(param_2 + 0x20);
          iVar5 = FUN_001f8864(param_3,0xd);
          if ((iVar9 == iVar5) && (puVar4 == *(uint **)(param_2 + 0x28))) {
LAB_001f8aa8:
            uVar6 = FUN_001f84b0(puVar4);
            FUN_001f88a8(param_3,0xf,uVar6);
            uVar6 = 0;
            pcVar7 = param_2;
            goto LAB_001f8abc;
          }
        }
        puVar10 = puVar10 + 3;
      }
      if (uVar11 != 0) {
        if (uVar11 != 2) goto LAB_001f8bb8;
        uVar11 = *puVar4 & 0x7fffffff;
        if (uVar13 == 0) {
          if ((bVar2) && (((param_1 & 8) == 0 || (uVar11 == 0)))) {
            uVar3 = 0;
            do {
              if (uVar3 == uVar11) {
                uVar6 = FUN_001f8864(param_3,0xd);
                *(undefined4 *)(param_2 + 0x20) = uVar6;
                pcVar7 = local_38;
                goto LAB_001f8b22;
              }
              uVar3 = uVar3 + 1;
              local_38 = pcVar7;
              uVar6 = FUN_001f864e(puVar4 + uVar3);
              iVar5 = __cxa_type_match(param_2,uVar6,0,&local_38);
            } while (iVar5 == 0);
          }
        }
        else {
          iVar9 = *(int *)(param_2 + 0x20);
          iVar5 = FUN_001f8864(param_3,0xd);
          if ((iVar9 == iVar5) && (puVar4 == *(uint **)(param_2 + 0x28))) {
            *(undefined4 *)(param_2 + 0x30) = 4;
            *(uint *)(param_2 + 0x28) = uVar11;
            *(undefined4 *)(param_2 + 0x2c) = 0;
            *(uint **)(param_2 + 0x34) = puVar10 + 2;
            if ((int)*puVar4 < 0) {
              puVar4 = puVar4 + uVar11 + 1;
              goto LAB_001f8aa8;
            }
            bVar12 = true;
          }
        }
        if ((int)*puVar4 < 0) {
          puVar4 = puVar10 + 2;
        }
        puVar10 = puVar4 + uVar11 + 1;
        goto LAB_001f89a0;
      }
      puVar10 = puVar10 + 2;
    } while ((uVar13 == 0) || (!bVar2));
    pcVar7 = (code *)FUN_001f84b0(puVar4);
    *(uint **)(param_2 + 0x38) = puVar10;
    iVar5 = __cxa_begin_cleanup(param_2);
    if (iVar5 != 0) {
      uVar6 = 0xf;
      goto LAB_001f8abc;
    }
  }
  else {
    bVar12 = false;
LAB_001f8b7c:
    iVar5 = __gnu_unwind_execute(param_3,&local_34);
    if (iVar5 == 0) {
      if (!bVar12) {
        uVar6 = 8;
        goto LAB_001f8bba;
      }
      uVar6 = FUN_001f8864(param_3,0xf);
      FUN_001f88a8(param_3,0xe,uVar6);
      uVar6 = 0xf;
      pcVar7 = __cxa_call_unexpected + 1;
LAB_001f8abc:
      FUN_001f88a8(param_3,uVar6,pcVar7);
      uVar6 = 7;
      goto LAB_001f8bba;
    }
  }
LAB_001f8bb8:
  uVar6 = 9;
LAB_001f8bba:
  return uVar6;
}



/* 0x001e8bc8 __aeabi_unwind_cpp_pr1 */

/* WARNING: Removing unreachable block (ram,0x001f89b0) */
/* WARNING: Removing unreachable block (ram,0x001f895a) */
/* WARNING: Removing unreachable block (ram,0x001f8b80) */

undefined4 __aeabi_unwind_cpp_pr1(uint param_1,code *param_2,undefined4 param_3)

{
  ushort uVar1;
  bool bVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  undefined4 uVar6;
  code *pcVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  bool bVar12;
  uint uVar13;
  code *pcStack_38;
  int iStack_34;
  int *piStack_30;
  undefined1 uStack_2c;
  byte bStack_2b;
  
  piStack_30 = *(int **)(param_2 + 0x4c) + 1;
  uVar13 = param_1 & 3;
  iStack_34 = **(int **)(param_2 + 0x4c);
  bStack_2b = (byte)((uint)iStack_34 >> 0x10);
  iStack_34 = iStack_34 << 0x10;
  uStack_2c = 2;
  puVar10 = (uint *)(piStack_30 + bStack_2b);
  if (uVar13 == 2) {
    puVar10 = *(uint **)(param_2 + 0x38);
  }
  if ((*(uint *)(param_2 + 0x50) & 1) == 0) {
    pcVar7 = param_2 + 0x58;
    bVar12 = false;
LAB_001f89a0:
    do {
      while( true ) {
        if (*puVar10 == 0) goto LAB_001f8b7c;
        uVar11 = *puVar10;
        puVar4 = puVar10 + 1;
        uVar1 = *(ushort *)((int)puVar10 + 2);
        uVar8 = (uVar1 & 0xfffffffe) + *(int *)(param_2 + 0x48);
        uVar3 = FUN_001f8864(param_3,0xf);
        bVar2 = uVar8 <= uVar3 && uVar3 < uVar8 + ((ushort)uVar11 & 0xfffffffe);
        uVar11 = (ushort)uVar11 & 1 | (uVar1 & 1) << 1;
        if (uVar11 != 1) break;
        if (uVar13 == 0) {
          if (bVar2) {
            uVar11 = *puVar4;
            if (puVar10[2] == 0xfffffffe) goto LAB_001f8bb8;
            iVar5 = 1;
            pcStack_38 = pcVar7;
            if (puVar10[2] == 0xffffffff) {
LAB_001f8a72:
              uVar6 = FUN_001f8864(param_3,0xd);
              *(undefined4 *)(param_2 + 0x20) = uVar6;
              if (iVar5 == 2) {
                pcVar7 = param_2 + 0x2c;
                *(code **)pcVar7 = pcStack_38;
LAB_001f8b22:
                *(code **)(param_2 + 0x24) = pcVar7;
              }
              else {
                *(code **)(param_2 + 0x24) = pcStack_38;
              }
              *(uint **)(param_2 + 0x28) = puVar4;
              return 6;
            }
            uVar6 = FUN_001f864e(puVar10 + 2);
            iVar5 = __cxa_type_match(param_2,uVar6,uVar11 >> 0x1f,&pcStack_38);
            if (iVar5 != 0) goto LAB_001f8a72;
          }
        }
        else {
          iVar9 = *(int *)(param_2 + 0x20);
          iVar5 = FUN_001f8864(param_3,0xd);
          if ((iVar9 == iVar5) && (puVar4 == *(uint **)(param_2 + 0x28))) {
LAB_001f8aa8:
            uVar6 = FUN_001f84b0(puVar4);
            FUN_001f88a8(param_3,0xf,uVar6);
            uVar6 = 0;
            pcVar7 = param_2;
            goto LAB_001f8abc;
          }
        }
        puVar10 = puVar10 + 3;
      }
      if (uVar11 != 0) {
        if (uVar11 != 2) goto LAB_001f8bb8;
        uVar11 = *puVar4 & 0x7fffffff;
        if (uVar13 == 0) {
          if ((bVar2) && (((param_1 & 8) == 0 || (uVar11 == 0)))) {
            uVar3 = 0;
            do {
              if (uVar3 == uVar11) {
                uVar6 = FUN_001f8864(param_3,0xd);
                *(undefined4 *)(param_2 + 0x20) = uVar6;
                pcVar7 = pcStack_38;
                goto LAB_001f8b22;
              }
              uVar3 = uVar3 + 1;
              pcStack_38 = pcVar7;
              uVar6 = FUN_001f864e(puVar4 + uVar3);
              iVar5 = __cxa_type_match(param_2,uVar6,0,&pcStack_38);
            } while (iVar5 == 0);
          }
        }
        else {
          iVar9 = *(int *)(param_2 + 0x20);
          iVar5 = FUN_001f8864(param_3,0xd);
          if ((iVar9 == iVar5) && (puVar4 == *(uint **)(param_2 + 0x28))) {
            *(undefined4 *)(param_2 + 0x30) = 4;
            *(uint *)(param_2 + 0x28) = uVar11;
            *(undefined4 *)(param_2 + 0x2c) = 0;
            *(uint **)(param_2 + 0x34) = puVar10 + 2;
            if ((int)*puVar4 < 0) {
              puVar4 = puVar4 + uVar11 + 1;
              goto LAB_001f8aa8;
            }
            bVar12 = true;
          }
        }
        if ((int)*puVar4 < 0) {
          puVar4 = puVar10 + 2;
        }
        puVar10 = puVar4 + uVar11 + 1;
        goto LAB_001f89a0;
      }
      puVar10 = puVar10 + 2;
    } while ((uVar13 == 0) || (!bVar2));
    pcVar7 = (code *)FUN_001f84b0(puVar4);
    *(uint **)(param_2 + 0x38) = puVar10;
    iVar5 = __cxa_begin_cleanup(param_2);
    if (iVar5 != 0) {
      uVar6 = 0xf;
      goto LAB_001f8abc;
    }
  }
  else {
    bVar12 = false;
LAB_001f8b7c:
    iVar5 = __gnu_unwind_execute(param_3,&iStack_34);
    if (iVar5 == 0) {
      if (!bVar12) {
        uVar6 = 8;
        goto LAB_001f8bba;
      }
      uVar6 = FUN_001f8864(param_3,0xf);
      FUN_001f88a8(param_3,0xe,uVar6);
      uVar6 = 0xf;
      pcVar7 = __cxa_call_unexpected + 1;
LAB_001f8abc:
      FUN_001f88a8(param_3,uVar6,pcVar7);
      uVar6 = 7;
      goto LAB_001f8bba;
    }
  }
LAB_001f8bb8:
  uVar6 = 9;
LAB_001f8bba:
  return uVar6;
}



/* 0x001e8bcc __aeabi_unwind_cpp_pr2 */

/* WARNING: Removing unreachable block (ram,0x001f89b6) */
/* WARNING: Removing unreachable block (ram,0x001f895a) */
/* WARNING: Removing unreachable block (ram,0x001f8b80) */

undefined4 __aeabi_unwind_cpp_pr2(uint param_1,code *param_2,undefined4 param_3)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  bool bVar12;
  uint uVar13;
  code *pcStack_38;
  int iStack_34;
  int *piStack_30;
  undefined1 uStack_2c;
  byte bStack_2b;
  
  piStack_30 = *(int **)(param_2 + 0x4c) + 1;
  uVar13 = param_1 & 3;
  iStack_34 = **(int **)(param_2 + 0x4c);
  bStack_2b = (byte)((uint)iStack_34 >> 0x10);
  iStack_34 = iStack_34 << 0x10;
  uStack_2c = 2;
  puVar10 = (uint *)(piStack_30 + bStack_2b);
  if (uVar13 == 2) {
    puVar10 = *(uint **)(param_2 + 0x38);
  }
  if ((*(uint *)(param_2 + 0x50) & 1) == 0) {
    pcVar6 = param_2 + 0x58;
    bVar12 = false;
LAB_001f89a0:
    do {
      while( true ) {
        uVar11 = *puVar10;
        if (uVar11 == 0) goto LAB_001f8b7c;
        uVar8 = puVar10[1];
        puVar3 = puVar10 + 2;
        uVar7 = (uVar8 & 0xfffffffe) + *(int *)(param_2 + 0x48);
        uVar2 = FUN_001f8864(param_3,0xf);
        bVar1 = uVar7 <= uVar2 && uVar2 < uVar7 + (uVar11 & 0xfffffffe);
        uVar11 = uVar11 & 1 | (uVar8 & 1) << 1;
        if (uVar11 != 1) break;
        if (uVar13 == 0) {
          if (bVar1) {
            uVar11 = *puVar3;
            if (puVar10[3] == 0xfffffffe) goto LAB_001f8bb8;
            iVar4 = 1;
            pcStack_38 = pcVar6;
            if (puVar10[3] == 0xffffffff) {
LAB_001f8a72:
              uVar5 = FUN_001f8864(param_3,0xd);
              *(undefined4 *)(param_2 + 0x20) = uVar5;
              if (iVar4 == 2) {
                pcVar6 = param_2 + 0x2c;
                *(code **)pcVar6 = pcStack_38;
LAB_001f8b22:
                *(code **)(param_2 + 0x24) = pcVar6;
              }
              else {
                *(code **)(param_2 + 0x24) = pcStack_38;
              }
              *(uint **)(param_2 + 0x28) = puVar3;
              return 6;
            }
            uVar5 = FUN_001f864e(puVar10 + 3);
            iVar4 = __cxa_type_match(param_2,uVar5,uVar11 >> 0x1f,&pcStack_38);
            if (iVar4 != 0) goto LAB_001f8a72;
          }
        }
        else {
          iVar9 = *(int *)(param_2 + 0x20);
          iVar4 = FUN_001f8864(param_3,0xd);
          if ((iVar9 == iVar4) && (puVar3 == *(uint **)(param_2 + 0x28))) {
LAB_001f8aa8:
            uVar5 = FUN_001f84b0(puVar3);
            FUN_001f88a8(param_3,0xf,uVar5);
            uVar5 = 0;
            pcVar6 = param_2;
            goto LAB_001f8abc;
          }
        }
        puVar10 = puVar10 + 4;
      }
      if (uVar11 != 0) {
        if (uVar11 != 2) goto LAB_001f8bb8;
        uVar11 = *puVar3 & 0x7fffffff;
        if (uVar13 == 0) {
          if ((bVar1) && (((param_1 & 8) == 0 || (uVar11 == 0)))) {
            uVar2 = 0;
            do {
              if (uVar2 == uVar11) {
                uVar5 = FUN_001f8864(param_3,0xd);
                *(undefined4 *)(param_2 + 0x20) = uVar5;
                pcVar6 = pcStack_38;
                goto LAB_001f8b22;
              }
              uVar2 = uVar2 + 1;
              pcStack_38 = pcVar6;
              uVar5 = FUN_001f864e(puVar3 + uVar2);
              iVar4 = __cxa_type_match(param_2,uVar5,0,&pcStack_38);
            } while (iVar4 == 0);
          }
        }
        else {
          iVar9 = *(int *)(param_2 + 0x20);
          iVar4 = FUN_001f8864(param_3,0xd);
          if ((iVar9 == iVar4) && (puVar3 == *(uint **)(param_2 + 0x28))) {
            *(undefined4 *)(param_2 + 0x30) = 4;
            *(uint *)(param_2 + 0x28) = uVar11;
            *(undefined4 *)(param_2 + 0x2c) = 0;
            *(uint **)(param_2 + 0x34) = puVar10 + 3;
            if ((int)*puVar3 < 0) {
              puVar3 = puVar3 + uVar11 + 1;
              goto LAB_001f8aa8;
            }
            bVar12 = true;
          }
        }
        if ((int)*puVar3 < 0) {
          puVar3 = puVar10 + 3;
        }
        puVar10 = puVar3 + uVar11 + 1;
        goto LAB_001f89a0;
      }
      puVar10 = puVar10 + 3;
    } while ((uVar13 == 0) || (!bVar1));
    pcVar6 = (code *)FUN_001f84b0(puVar3);
    *(uint **)(param_2 + 0x38) = puVar10;
    iVar4 = __cxa_begin_cleanup(param_2);
    if (iVar4 != 0) {
      uVar5 = 0xf;
      goto LAB_001f8abc;
    }
  }
  else {
    bVar12 = false;
LAB_001f8b7c:
    iVar4 = __gnu_unwind_execute(param_3,&iStack_34);
    if (iVar4 == 0) {
      if (!bVar12) {
        uVar5 = 8;
        goto LAB_001f8bba;
      }
      uVar5 = FUN_001f8864(param_3,0xf);
      FUN_001f88a8(param_3,0xe,uVar5);
      uVar5 = 0xf;
      pcVar6 = __cxa_call_unexpected + 1;
LAB_001f8abc:
      FUN_001f88a8(param_3,uVar5,pcVar6);
      uVar5 = 7;
      goto LAB_001f8bba;
    }
  }
LAB_001f8bb8:
  uVar5 = 9;
LAB_001f8bba:
  return uVar5;
}



/* 0x001e8bd0 _Unwind_VRS_Pop */

undefined4 _Unwind_VRS_Pop(uint *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  undefined4 auStack_1a0 [32];
  undefined1 local_120 [128];
  undefined4 local_a0 [34];
  
  switch(param_2) {
  case 0:
    if (param_4 != 0) {
      return 2;
    }
    puVar3 = (uint *)param_1[0xe];
    uVar5 = 0;
    do {
      if ((1 << (uVar5 & 0xff) & param_3 & 0xffff) != 0) {
        uVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        param_1[uVar5 + 1] = uVar4;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 != 0x10);
    if ((param_3 & 0x2000) == 0) {
      param_1[0xe] = (uint)puVar3;
      return 0;
    }
    return 0;
  case 1:
    if ((param_4 & 0xfffffffb) != 1) {
      return 2;
    }
    uVar4 = param_3 >> 0x10;
    param_3 = param_3 & 0xffff;
    uVar5 = param_3 + uVar4;
    if (param_4 == 1) {
      if (0x10 < uVar5) {
        return 2;
      }
      if (0xf < uVar4) {
        return 2;
      }
LAB_001f8d22:
      uVar5 = 0;
LAB_001f8d24:
      uVar6 = *param_1;
      if ((int)(uVar6 << 0x1f) < 0) {
        *param_1 = uVar6 & 0xfffffffe;
        if (param_4 == 5) {
          *param_1 = uVar6 & 0xfffffffe | 2;
          __gnu_Unwind_Save_VFP_D();
        }
        else {
          *param_1 = uVar6 & 0xfffffffc;
          __gnu_Unwind_Save_VFP(param_1 + 0x12);
        }
      }
    }
    else {
      if (0x20 < uVar5) {
        return 2;
      }
      if (uVar4 < 0x10) {
        if (uVar5 < 0x11) goto LAB_001f8d22;
        uVar5 = uVar5 - 0x10;
      }
      else {
        uVar5 = param_3;
        if (param_3 == 0) goto LAB_001f8d88;
      }
      if (param_4 != 5) {
        return 2;
      }
      if (uVar4 < 0x10) goto LAB_001f8d24;
    }
    if ((uVar5 != 0) && ((int)(*param_1 << 0x1d) < 0)) {
      *param_1 = *param_1 & 0xfffffffb;
      __gnu_Unwind_Save_VFP_D_16_to_31(param_1 + 0x34);
    }
    if (param_4 == 1) {
      __gnu_Unwind_Save_VFP(local_a0);
      if (uVar5 == 0) goto LAB_001f8d88;
    }
    else {
      if (uVar4 < 0x10) {
        __gnu_Unwind_Save_VFP_D(local_a0);
      }
      if (uVar5 == 0) goto LAB_001f8d88;
      __gnu_Unwind_Save_VFP_D_16_to_31(local_120);
    }
    param_3 = 0x10 - uVar4;
LAB_001f8d88:
    uVar6 = param_1[0xe];
    if (0 < (int)param_3) {
      iVar7 = param_3 << 1;
      puVar2 = (undefined4 *)(uVar6 - 4);
      while (bVar9 = iVar7 != 0, iVar7 = iVar7 + -1, bVar9) {
        puVar2 = puVar2 + 1;
        *(undefined4 *)((int)local_a0 + (uVar4 * 8 - uVar6) + (int)puVar2) = *puVar2;
      }
      uVar6 = uVar6 + param_3 * 8;
    }
    if (uVar5 != 0) {
      uVar8 = uVar4;
      if (uVar4 < 0x10) {
        uVar8 = 0x10;
      }
      iVar7 = 0;
      do {
        auStack_1a0[uVar8 * 2 + iVar7] = *(undefined4 *)(uVar6 + iVar7 * 4);
        iVar7 = iVar7 + 1;
      } while (iVar7 != uVar5 * 2);
      uVar6 = uVar6 + iVar7 * 4;
    }
    if (param_4 == 1) {
      uVar6 = uVar6 + 4;
    }
    param_1[0xe] = uVar6;
    if (param_4 == 1) {
      __gnu_Unwind_Restore_VFP(local_a0);
    }
    else {
      if (uVar4 < 0x10) {
        __gnu_Unwind_Restore_VFP_D(local_a0);
      }
      if (uVar5 != 0) {
        __gnu_Unwind_Restore_VFP_D_16_to_31(local_120);
      }
    }
    return 0;
  case 3:
    if (param_4 == 3) {
      uVar5 = param_3 & 0xffff;
      if (uVar5 + (param_3 >> 0x10) < 0x11) {
        if ((int)(*param_1 << 0x1c) < 0) {
          *param_1 = *param_1 & 0xfffffff7;
          __gnu_Unwind_Save_WMMXD(param_1 + 0x54);
        }
        iVar7 = uVar5 << 1;
        __gnu_Unwind_Save_WMMXD(local_a0);
        uVar4 = param_1[0xe];
        puVar2 = (undefined4 *)(uVar4 - 4);
        while (bVar9 = iVar7 != 0, iVar7 = iVar7 + -1, bVar9) {
          puVar2 = puVar2 + 1;
          *(undefined4 *)((int)local_a0 + ((param_3 >> 0x10) * 8 - uVar4) + (int)puVar2) = *puVar2;
        }
        param_1[0xe] = uVar4 + uVar5 * 8;
        __gnu_Unwind_Restore_WMMXD(local_a0);
        return 0;
      }
    }
    break;
  case 4:
    if ((param_4 == 0) && (param_3 < 0x11)) {
      if ((int)(*param_1 << 0x1b) < 0) {
        *param_1 = *param_1 & 0xffffffef;
        __gnu_Unwind_Save_WMMXC(param_1 + 0x74);
      }
      __gnu_Unwind_Save_WMMXC(local_a0);
      puVar2 = (undefined4 *)param_1[0xe];
      uVar5 = 0;
      do {
        if ((1 << (uVar5 & 0xff) & param_3) != 0) {
          uVar1 = *puVar2;
          puVar2 = puVar2 + 1;
          local_a0[uVar5] = uVar1;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 != 4);
      param_1[0xe] = (uint)puVar2;
      __gnu_Unwind_Restore_WMMXC(local_a0);
      return 0;
    }
  }
  return 2;
}



/* 0x001e8df4 restore_core_regs */

undefined8 restore_core_regs(undefined8 *param_1)

{
  *(undefined4 *)(*(int *)((int)param_1 + 0x34) + -4) = *(undefined4 *)((int)param_1 + 0x3c);
  return *param_1;
}



/* 0x001e8e0c __gnu_Unwind_Restore_VFP */

void __gnu_Unwind_Restore_VFP(undefined4 param_1)

{
  undefined4 in_cr0;
  
  coprocessor_load(0xb,in_cr0,param_1);
  return;
}



/* 0x001e8e14 __gnu_Unwind_Save_VFP */

void __gnu_Unwind_Save_VFP(undefined4 param_1)

{
  undefined4 in_cr0;
  
  coprocessor_store(0xb,in_cr0,param_1);
  return;
}



/* 0x001e8e1c __gnu_Unwind_Restore_VFP_D */

undefined4 __gnu_Unwind_Restore_VFP_D(undefined8 *param_1)

{
  return (int)*param_1;
}



/* 0x001e8e24 __gnu_Unwind_Save_VFP_D */

void __gnu_Unwind_Save_VFP_D(undefined8 *param_1)

{
  undefined8 in_d0;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  
  *param_1 = in_d0;
  param_1[1] = in_d1;
  param_1[2] = in_d2;
  param_1[3] = in_d3;
  param_1[4] = in_d4;
  param_1[5] = in_d5;
  param_1[6] = in_d6;
  param_1[7] = in_d7;
  param_1[8] = unaff_d8;
  param_1[9] = unaff_d9;
  param_1[10] = unaff_d10;
  param_1[0xb] = unaff_d11;
  param_1[0xc] = unaff_d12;
  param_1[0xd] = unaff_d13;
  param_1[0xe] = unaff_d14;
  param_1[0xf] = unaff_d15;
  return;
}



/* 0x001e8e2c __gnu_Unwind_Restore_VFP_D_16_to_31 */

void __gnu_Unwind_Restore_VFP_D_16_to_31(void)

{
  return;
}



/* 0x001e8e34 __gnu_Unwind_Save_VFP_D_16_to_31 */

void __gnu_Unwind_Save_VFP_D_16_to_31(undefined8 *param_1)

{
  undefined8 in_d16;
  undefined8 in_d17;
  undefined8 in_d18;
  undefined8 in_d19;
  undefined8 in_d20;
  undefined8 in_d21;
  undefined8 in_d22;
  undefined8 in_d23;
  undefined8 in_d24;
  undefined8 in_d25;
  undefined8 in_d26;
  undefined8 in_d27;
  undefined8 in_d28;
  undefined8 in_d29;
  undefined8 in_d30;
  undefined8 in_d31;
  
  *param_1 = in_d16;
  param_1[1] = in_d17;
  param_1[2] = in_d18;
  param_1[3] = in_d19;
  param_1[4] = in_d20;
  param_1[5] = in_d21;
  param_1[6] = in_d22;
  param_1[7] = in_d23;
  param_1[8] = in_d24;
  param_1[9] = in_d25;
  param_1[10] = in_d26;
  param_1[0xb] = in_d27;
  param_1[0xc] = in_d28;
  param_1[0xd] = in_d29;
  param_1[0xe] = in_d30;
  param_1[0xf] = in_d31;
  return;
}



/* 0x001e8e3c __gnu_Unwind_Restore_WMMXD */

int __gnu_Unwind_Restore_WMMXD(int param_1)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined4 in_cr15;
  
  coprocessor_loadlong(1,in_cr0,param_1);
  coprocessor_loadlong(1,in_cr1,param_1 + 8);
  coprocessor_loadlong(1,in_cr2,param_1 + 0x10);
  coprocessor_loadlong(1,in_cr3,param_1 + 0x18);
  coprocessor_loadlong(1,in_cr4,param_1 + 0x20);
  coprocessor_loadlong(1,in_cr5,param_1 + 0x28);
  coprocessor_loadlong(1,in_cr6,param_1 + 0x30);
  coprocessor_loadlong(1,in_cr7,param_1 + 0x38);
  coprocessor_loadlong(1,in_cr8,param_1 + 0x40);
  coprocessor_loadlong(1,in_cr9,param_1 + 0x48);
  coprocessor_loadlong(1,in_cr10,param_1 + 0x50);
  coprocessor_loadlong(1,in_cr11,param_1 + 0x58);
  coprocessor_loadlong(1,in_cr12,param_1 + 0x60);
  coprocessor_loadlong(1,in_cr13,param_1 + 0x68);
  coprocessor_loadlong(1,in_cr14,param_1 + 0x70);
  coprocessor_loadlong(1,in_cr15,param_1 + 0x78);
  return param_1 + 0x80;
}



/* 0x001e8e80 __gnu_Unwind_Save_WMMXD */

int __gnu_Unwind_Save_WMMXD(int param_1)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined4 in_cr15;
  
  coprocessor_storelong(1,in_cr0,param_1);
  coprocessor_storelong(1,in_cr1,param_1 + 8);
  coprocessor_storelong(1,in_cr2,param_1 + 0x10);
  coprocessor_storelong(1,in_cr3,param_1 + 0x18);
  coprocessor_storelong(1,in_cr4,param_1 + 0x20);
  coprocessor_storelong(1,in_cr5,param_1 + 0x28);
  coprocessor_storelong(1,in_cr6,param_1 + 0x30);
  coprocessor_storelong(1,in_cr7,param_1 + 0x38);
  coprocessor_storelong(1,in_cr8,param_1 + 0x40);
  coprocessor_storelong(1,in_cr9,param_1 + 0x48);
  coprocessor_storelong(1,in_cr10,param_1 + 0x50);
  coprocessor_storelong(1,in_cr11,param_1 + 0x58);
  coprocessor_storelong(1,in_cr12,param_1 + 0x60);
  coprocessor_storelong(1,in_cr13,param_1 + 0x68);
  coprocessor_storelong(1,in_cr14,param_1 + 0x70);
  coprocessor_storelong(1,in_cr15,param_1 + 0x78);
  return param_1 + 0x80;
}



/* 0x001e8ec4 __gnu_Unwind_Restore_WMMXC */

int __gnu_Unwind_Restore_WMMXC(int param_1)

{
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  
  coprocessor_load(1,in_cr8,param_1);
  coprocessor_load(1,in_cr9,param_1 + 4);
  coprocessor_load(1,in_cr10,param_1 + 8);
  coprocessor_load(1,in_cr11,param_1 + 0xc);
  return param_1 + 0x10;
}



/* 0x001e8ed8 __gnu_Unwind_Save_WMMXC */

int __gnu_Unwind_Save_WMMXC(int param_1)

{
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  
  coprocessor_store(1,in_cr8,param_1);
  coprocessor_store(1,in_cr9,param_1 + 4);
  coprocessor_store(1,in_cr10,param_1 + 8);
  coprocessor_store(1,in_cr11,param_1 + 0xc);
  return param_1 + 0x10;
}



/* 0x001e8eec ___Unwind_RaiseException */

void ___Unwind_RaiseException
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uStack_44 = 0;
  uStack_40 = param_1;
  uStack_3c = param_2;
  uStack_38 = param_3;
  uStack_34 = param_4;
  __gnu_Unwind_RaiseException(param_1,&uStack_44,param_3,0,param_3);
  return;
}



/* 0x001e8f10 ___Unwind_Resume */

void ___Unwind_Resume(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uStack_44 = 0;
  uStack_40 = param_1;
  uStack_3c = param_2;
  uStack_38 = param_3;
  uStack_34 = param_4;
  __gnu_Unwind_Resume(param_1,&uStack_44,param_3,0,param_3);
  return;
}



/* 0x001e8f34 ___Unwind_Resume_or_Rethrow */

void ___Unwind_Resume_or_Rethrow
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uStack_44 = 0;
  uStack_40 = param_1;
  uStack_3c = param_2;
  uStack_38 = param_3;
  uStack_34 = param_4;
  __gnu_Unwind_Resume_or_Rethrow(param_1,&uStack_44,param_3,0,param_3);
  return;
}



/* 0x001e8f58 _Unwind_ForcedUnwind */

void _Unwind_ForcedUnwind(void)

{
  __gnu_Unwind_ForcedUnwind();
  return;
}



/* 0x001e8f7c _Unwind_Backtrace */

void _Unwind_Backtrace(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uStack_44 = 0;
  uStack_40 = param_1;
  uStack_3c = param_2;
  uStack_38 = param_3;
  uStack_34 = param_4;
  __gnu_Unwind_Backtrace(param_1,param_2,&uStack_44,0,param_3);
  return;
}



/* 0x001e8fe6 __gnu_unwind_execute */

undefined4 __gnu_unwind_execute(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  bool bVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  int local_24;
  
  bVar6 = false;
  piVar8 = param_1;
  uVar9 = param_2;
  local_24 = param_4;
LAB_001f8ff8:
  do {
    while( true ) {
      uVar2 = FUN_001f8fa0(param_2);
      if (uVar2 == 0xb0) {
        if (!bVar6) {
          _Unwind_VRS_Get(param_1,0,0xe,0,&local_24,uVar9,param_3);
          _Unwind_VRS_Set(param_1,0,0xf,0,&local_24);
        }
        return 0;
      }
      if ((uVar2 & 0x80) != 0) break;
      _Unwind_VRS_Get(param_1,0,0xd,0,&local_24,uVar9,param_3);
      iVar7 = (uVar2 & 0x3f) * 4 + 4;
      if ((uVar2 & 0x40) != 0) {
        iVar7 = -iVar7;
      }
      local_24 = local_24 + iVar7;
LAB_001f90be:
      piVar8 = &local_24;
      _Unwind_VRS_Set(param_1,0,0xd,0);
    }
    uVar4 = uVar2 & 0xf0;
    if (uVar4 == 0x80) {
      uVar4 = FUN_001f8fa0(param_2);
      uVar4 = uVar4 | uVar2 << 8;
      if (uVar4 == 0x8000) {
        return 9;
      }
      uVar4 = uVar4 << 4;
      iVar7 = _Unwind_VRS_Pop(param_1,0,uVar4 & 0xffff,0,piVar8);
      if (iVar7 != 0) {
        return 9;
      }
      if ((uVar4 & 0x8000) != 0) {
        bVar6 = true;
      }
      goto LAB_001f8ff8;
    }
    if (uVar4 == 0x90) {
      if ((uVar2 & 0xd) == 0xd) {
        return 9;
      }
      _Unwind_VRS_Get(param_1,0,uVar2 & 0xf,0,&local_24,uVar9,param_3);
      goto LAB_001f90be;
    }
    if (uVar4 == 0xa0) {
      uVar4 = 0xff0 >> (~uVar2 & 7) & 0xff0;
      if ((int)(uVar2 << 0x1c) < 0) {
        uVar4 = uVar4 | 0x4000;
      }
      uVar3 = 0;
LAB_001f9104:
      uVar5 = uVar3;
    }
    else {
      if (uVar4 == 0xb0) {
        if (uVar2 == 0xb1) {
          uVar4 = FUN_001f8fa0(param_2);
          if (uVar4 == 0) {
            return 9;
          }
          if ((uVar4 & 0xf0) != 0) {
            return 9;
          }
          uVar3 = 0;
        }
        else {
          if (uVar2 == 0xb2) {
            uVar4 = 2;
            _Unwind_VRS_Get(param_1,0,0xd,0,&local_24,uVar9,param_3);
            uVar2 = FUN_001f8fa0(param_2);
            while ((uVar2 & 0x80) != 0) {
              uVar1 = uVar4 & 0xff;
              uVar4 = uVar4 + 7;
              local_24 = local_24 + ((uVar2 & 0x7f) << uVar1);
              uVar2 = FUN_001f8fa0(param_2);
            }
            local_24 = ((uVar2 & 0x7f) << (uVar4 & 0xff)) + local_24 + 0x204;
            goto LAB_001f90be;
          }
          if (uVar2 == 0xb3) {
            uVar2 = FUN_001f8fa0(param_2);
            uVar3 = 1;
            goto LAB_001f91a0;
          }
          if ((uVar2 & 0xfc) == 0xb4) {
            return 9;
          }
          uVar3 = 1;
          uVar4 = (uVar2 & 7) + 1 | 0x80000;
        }
        goto LAB_001f9104;
      }
      if (uVar4 == 0xc0) {
        if (uVar2 == 0xc6) {
          uVar2 = FUN_001f8fa0(param_2);
          uVar3 = 3;
LAB_001f91a0:
          uVar4 = (uVar2 & 0xf) + 1 | (uVar2 & 0xf0) << 0xc;
          goto LAB_001f9104;
        }
        if (uVar2 != 199) {
          if ((uVar2 & 0xf8) == 0xc0) {
            uVar3 = 3;
            uVar4 = (uVar2 & 0xf) + 1 | 0xa0000;
            goto LAB_001f9104;
          }
          if (uVar2 == 200) {
            uVar2 = FUN_001f8fa0(param_2);
            uVar4 = (uVar2 & 0xf0) + 0x10;
          }
          else {
            if (uVar2 != 0xc9) {
              return 9;
            }
            uVar2 = FUN_001f8fa0(param_2);
            uVar4 = uVar2 & 0xf0;
          }
          uVar4 = (uVar2 & 0xf) + 1 | uVar4 << 0xc;
          goto LAB_001f922e;
        }
        uVar4 = FUN_001f8fa0(param_2);
        if (uVar4 == 0) {
          return 9;
        }
        if ((uVar4 & 0xf0) != 0) {
          return 9;
        }
        uVar3 = 4;
        uVar5 = 0;
      }
      else {
        if ((uVar2 & 0xf8) != 0xd0) {
          return 9;
        }
        uVar4 = (uVar2 & 7) + 1 | 0x80000;
LAB_001f922e:
        uVar3 = 1;
        uVar5 = 5;
      }
    }
    iVar7 = _Unwind_VRS_Pop(param_1,uVar3,uVar4,uVar5,piVar8);
    if (iVar7 != 0) {
      return 9;
    }
  } while( true );
}



/* 0x001e9244 __gnu_unwind_frame */

void __gnu_unwind_frame(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int local_14;
  int local_10;
  undefined1 local_c;
  undefined1 local_b;
  undefined2 uStack_a;
  
  iVar1 = *(int *)(param_1 + 0x4c);
  local_14 = *(int *)(iVar1 + 4) << 8;
  local_10 = iVar1 + 8;
  uStack_a = (undefined2)((uint)param_4 >> 0x10);
  _local_c = CONCAT11(*(undefined1 *)(iVar1 + 7),3);
  __gnu_unwind_execute(param_2,&local_14,3,*(undefined1 *)(iVar1 + 7),param_1);
  return;
}



/* 0x001e926e _Unwind_GetRegionStart */

undefined4 _Unwind_GetRegionStart(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_001f8fcc();
  return *(undefined4 *)(iVar1 + 0x48);
}



/* 0x001e9278 _Unwind_GetLanguageSpecificData */

int _Unwind_GetLanguageSpecificData(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_001f8fcc();
  return *(int *)(iVar1 + 0x4c) + (uint)*(byte *)(*(int *)(iVar1 + 0x4c) + 7) * 4 + 8;
}



/* 0x001e928a _Unwind_GetDataRelBase */

void _Unwind_GetDataRelBase(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 0x001e9290 _Unwind_GetTextRelBase */

void _Unwind_GetTextRelBase(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 0x001e9296 __divdi3 */

undefined8 __divdi3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  uint uVar2;
  int extraout_r1;
  uint uVar3;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  
  if ((int)param_2 < 0) {
    bVar13 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -param_2 - (uint)bVar13;
    uVar7 = 0xffffffff;
  }
  else {
    uVar7 = 0;
  }
  if ((int)param_4 < 0) {
    bVar13 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -param_4 - (uint)bVar13;
    uVar7 = ~uVar7;
  }
  if (param_4 == 0) {
    if (param_3 <= param_2) {
      if (param_3 == 0) {
        param_3 = __udivsi3(1,0);
      }
      iVar5 = LZCOUNT(param_3);
      if (iVar5 == 0) {
        iVar6 = param_2 - param_3;
        uVar3 = 1;
      }
      else {
        param_3 = param_3 << iVar5;
        uVar3 = param_2 >> (0x20U - iVar5 & 0xff);
        uVar12 = param_1 >> (0x20U - iVar5 & 0xff);
        uVar8 = param_3 >> 0x10;
        param_1 = param_1 << iVar5;
        iVar6 = __udivsi3(uVar3,uVar8);
        uVar12 = uVar12 | param_2 << iVar5;
        uVar2 = (param_3 & 0xffff) * iVar6;
        __aeabi_uidivmod(uVar3,uVar8);
        uVar3 = uVar12 >> 0x10 | extraout_r1_01 << 0x10;
        if (uVar3 < uVar2) {
          bVar13 = CARRY4(uVar3,param_3);
          uVar3 = uVar3 + param_3;
          iVar5 = iVar6 + -1;
          if ((!bVar13) && (uVar3 < uVar2)) {
            uVar3 = uVar3 + param_3;
            iVar5 = iVar6 + -2;
          }
        }
        else {
          iVar5 = iVar6;
        }
        uVar10 = __udivsi3(uVar3 - uVar2,uVar8);
        uVar11 = uVar10 * (param_3 & 0xffff);
        __aeabi_uidivmod(uVar3 - uVar2,uVar8);
        uVar8 = uVar12 & 0xffff | extraout_r1_02 << 0x10;
        if (uVar8 < uVar11) {
          bVar13 = CARRY4(uVar8,param_3);
          uVar8 = uVar8 + param_3;
          uVar3 = uVar10 - 1;
          if ((!bVar13) && (uVar8 < uVar11)) {
            uVar8 = uVar8 + param_3;
            uVar3 = uVar10 - 2;
          }
        }
        else {
          uVar3 = uVar10;
        }
        iVar6 = uVar8 - uVar11;
        uVar3 = uVar3 | iVar5 << 0x10;
      }
      uVar2 = param_3 >> 0x10;
      iVar5 = __udivsi3(iVar6,uVar2);
      uVar12 = (param_3 & 0xffff) * iVar5;
      __aeabi_uidivmod(iVar6,uVar2);
      uVar8 = param_1 >> 0x10 | extraout_r1_03 << 0x10;
      if (uVar8 < uVar12) {
        bVar13 = CARRY4(uVar8,param_3);
        uVar8 = uVar8 + param_3;
        iVar6 = iVar5 + -1;
        if ((!bVar13) && (uVar8 < uVar12)) {
          uVar8 = uVar8 + param_3;
          iVar6 = iVar5 + -2;
        }
      }
      else {
        iVar6 = iVar5;
      }
      uVar10 = __udivsi3(uVar8 - uVar12,uVar2);
      uVar11 = (param_3 & 0xffff) * uVar10;
      __aeabi_uidivmod(uVar8 - uVar12,uVar2);
      uVar8 = param_1 & 0xffff | extraout_r1_04 << 0x10;
      if (uVar8 < uVar11) {
        uVar12 = uVar10 - 1;
        if ((!CARRY4(uVar8,param_3)) && (uVar8 + param_3 < uVar11)) {
          uVar12 = uVar10 - 2;
        }
      }
      else {
        uVar12 = uVar10;
      }
      uVar8 = uVar12 | iVar6 << 0x10;
      goto LAB_001f95b6;
    }
    iVar5 = LZCOUNT(param_3);
    if (iVar5 != 0) {
      param_3 = param_3 << iVar5;
      param_2 = param_1 >> (0x20U - iVar5 & 0xff) | param_2 << iVar5;
      param_1 = param_1 << iVar5;
    }
    uVar8 = param_3 >> 0x10;
    iVar5 = __udivsi3(param_2,uVar8);
    uVar12 = (param_3 & 0xffff) * iVar5;
    __aeabi_uidivmod(param_2,uVar8);
    uVar3 = param_1 >> 0x10 | extraout_r1 << 0x10;
    if (uVar3 < uVar12) {
      bVar13 = CARRY4(uVar3,param_3);
      uVar3 = uVar3 + param_3;
      iVar6 = iVar5 + -1;
      if ((!bVar13) && (uVar3 < uVar12)) {
        uVar3 = uVar3 + param_3;
        iVar6 = iVar5 + -2;
      }
    }
    else {
      iVar6 = iVar5;
    }
    uVar2 = __udivsi3(uVar3 - uVar12,uVar8);
    uVar10 = (param_3 & 0xffff) * uVar2;
    __aeabi_uidivmod(uVar3 - uVar12,uVar8);
    uVar3 = param_1 & 0xffff | extraout_r1_00 << 0x10;
    if (uVar3 < uVar10) {
      uVar8 = uVar2 - 1;
      if ((!CARRY4(uVar3,param_3)) && (uVar3 + param_3 < uVar10)) {
        uVar8 = uVar2 - 2;
      }
    }
    else {
      uVar8 = uVar2;
    }
    uVar8 = uVar8 | iVar6 << 0x10;
LAB_001f95b4:
    uVar3 = 0;
  }
  else {
    if (param_4 <= param_2) {
      iVar5 = LZCOUNT(param_4);
      if (iVar5 != 0) {
        uVar8 = 0x20 - iVar5;
        uVar12 = param_3 >> (uVar8 & 0xff) | param_4 << iVar5;
        uVar3 = param_2 >> (uVar8 & 0xff);
        uVar2 = uVar12 >> 0x10;
        uVar8 = param_2 << iVar5 | param_1 >> (uVar8 & 0xff);
        iVar6 = __udivsi3(uVar3,uVar2);
        uVar10 = (uVar12 & 0xffff) * iVar6;
        __aeabi_uidivmod(uVar3,uVar2);
        uVar3 = uVar8 >> 0x10 | extraout_r1_05 << 0x10;
        if (uVar3 < uVar10) {
          bVar13 = CARRY4(uVar3,uVar12);
          uVar3 = uVar3 + uVar12;
          iVar4 = iVar6 + -1;
          if ((!bVar13) && (uVar3 < uVar10)) {
            uVar3 = uVar3 + uVar12;
            iVar4 = iVar6 + -2;
          }
        }
        else {
          iVar4 = iVar6;
        }
        uVar11 = __udivsi3(uVar3 - uVar10,uVar2);
        uVar9 = uVar11 * (uVar12 & 0xffff);
        __aeabi_uidivmod(uVar3 - uVar10,uVar2);
        uVar3 = uVar8 & 0xffff | extraout_r1_06 << 0x10;
        if (uVar3 < uVar9) {
          bVar13 = CARRY4(uVar3,uVar12);
          uVar3 = uVar3 + uVar12;
          uVar8 = uVar11 - 1;
          if ((!bVar13) && (uVar3 < uVar9)) {
            uVar3 = uVar3 + uVar12;
            uVar8 = uVar11 - 2;
          }
        }
        else {
          uVar8 = uVar11;
        }
        uVar8 = uVar8 | iVar4 << 0x10;
        lVar1 = (ulonglong)uVar8 * (ulonglong)(param_3 << iVar5);
        uVar12 = (uint)((ulonglong)lVar1 >> 0x20);
        if ((uVar3 - uVar9 < uVar12) ||
           ((uVar12 == uVar3 - uVar9 && (param_1 << iVar5 < (uint)lVar1)))) {
          uVar8 = uVar8 - 1;
        }
        goto LAB_001f95b4;
      }
      if ((param_4 < param_2) || (param_3 <= param_1)) {
        uVar3 = 0;
        uVar8 = 1;
        goto LAB_001f95b6;
      }
    }
    uVar3 = 0;
    uVar8 = uVar3;
  }
LAB_001f95b6:
  if (uVar7 != 0) {
    bVar13 = uVar8 != 0;
    uVar8 = -uVar8;
    uVar3 = -uVar3 - (uint)bVar13;
  }
  return CONCAT44(uVar3,uVar8);
}



/* 0x001e95c8 __udivdi3 */

undefined8 __udivdi3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  uint uVar2;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  
  if (param_4 == 0) {
    if (param_3 <= param_2) {
      uVar5 = param_1;
      uVar8 = param_2;
      uVar9 = param_3;
      if (param_3 == 0) {
        param_3 = __udivsi3(1,0,0,0,param_1,param_2,0);
      }
      iVar3 = LZCOUNT(param_3);
      if (iVar3 == 0) {
        iVar11 = param_2 - param_3;
        uVar5 = 1;
      }
      else {
        param_3 = param_3 << iVar3;
        uVar6 = 0x20 - iVar3;
        uVar7 = param_2 >> (uVar6 & 0xff);
        uVar10 = param_1 >> (uVar6 & 0xff);
        param_1 = param_1 << iVar3;
        uVar2 = param_3 >> 0x10;
        iVar11 = __udivsi3(uVar7,uVar2,uVar6,iVar3,uVar5,uVar8,uVar9);
        uVar10 = uVar10 | param_2 << iVar3;
        uVar8 = (param_3 & 0xffff) * iVar11;
        __aeabi_uidivmod(uVar7,uVar2);
        uVar5 = uVar10 >> 0x10 | extraout_r1_01 << 0x10;
        if (uVar5 < uVar8) {
          bVar12 = CARRY4(uVar5,param_3);
          uVar5 = uVar5 + param_3;
          iVar3 = iVar11 + -1;
          if ((!bVar12) && (uVar5 < uVar8)) {
            uVar5 = uVar5 + param_3;
            iVar3 = iVar11 + -2;
          }
        }
        else {
          iVar3 = iVar11;
        }
        uVar9 = __udivsi3(uVar5 - uVar8,uVar2);
        uVar6 = (param_3 & 0xffff) * uVar9;
        __aeabi_uidivmod(uVar5 - uVar8,uVar2);
        uVar8 = uVar10 & 0xffff | extraout_r1_02 << 0x10;
        if (uVar8 < uVar6) {
          bVar12 = CARRY4(uVar8,param_3);
          uVar8 = uVar8 + param_3;
          uVar5 = uVar9 - 1;
          if ((!bVar12) && (uVar8 < uVar6)) {
            uVar8 = uVar8 + param_3;
            uVar5 = uVar9 - 2;
          }
        }
        else {
          uVar5 = uVar9;
        }
        iVar11 = uVar8 - uVar6;
        uVar5 = uVar5 | iVar3 << 0x10;
      }
      uVar6 = param_3 >> 0x10;
      iVar3 = __udivsi3(iVar11,uVar6);
      uVar9 = (param_3 & 0xffff) * iVar3;
      __aeabi_uidivmod(iVar11,uVar6);
      uVar8 = param_1 >> 0x10 | extraout_r1_03 << 0x10;
      if (uVar8 < uVar9) {
        bVar12 = CARRY4(uVar8,param_3);
        uVar8 = uVar8 + param_3;
        iVar11 = iVar3 + -1;
        if ((!bVar12) && (uVar8 < uVar9)) {
          uVar8 = uVar8 + param_3;
          iVar11 = iVar3 + -2;
        }
      }
      else {
        iVar11 = iVar3;
      }
      uVar7 = __udivsi3(uVar8 - uVar9,uVar6);
      uVar2 = (param_3 & 0xffff) * uVar7;
      __aeabi_uidivmod(uVar8 - uVar9,uVar6);
      uVar8 = param_1 & 0xffff | extraout_r1_04 << 0x10;
      if (uVar8 < uVar2) {
        uVar9 = uVar7 - 1;
        if ((!CARRY4(uVar8,param_3)) && (uVar8 + param_3 < uVar2)) {
          uVar9 = uVar7 - 2;
        }
      }
      else {
        uVar9 = uVar7;
      }
      uVar9 = uVar9 | iVar11 << 0x10;
      goto LAB_001f9894;
    }
    iVar3 = LZCOUNT(param_3);
    uVar5 = param_3;
    uVar8 = param_1;
    uVar9 = param_2;
    if (iVar3 != 0) {
      uVar5 = param_3 << iVar3;
      uVar9 = param_1 >> (0x20U - iVar3 & 0xff) | param_2 << iVar3;
      uVar8 = param_1 << iVar3;
    }
    uVar6 = uVar5 >> 0x10;
    iVar3 = __udivsi3(uVar9,uVar6,param_3,iVar3,param_1,param_2,param_3);
    uVar7 = (uVar5 & 0xffff) * iVar3;
    __aeabi_uidivmod(uVar9,uVar6);
    uVar9 = uVar8 >> 0x10 | extraout_r1 << 0x10;
    if (uVar9 < uVar7) {
      bVar12 = CARRY4(uVar9,uVar5);
      uVar9 = uVar9 + uVar5;
      iVar11 = iVar3 + -1;
      if ((!bVar12) && (uVar9 < uVar7)) {
        uVar9 = uVar9 + uVar5;
        iVar11 = iVar3 + -2;
      }
    }
    else {
      iVar11 = iVar3;
    }
    uVar2 = __udivsi3(uVar9 - uVar7,uVar6);
    uVar10 = (uVar5 & 0xffff) * uVar2;
    __aeabi_uidivmod(uVar9 - uVar7,uVar6);
    uVar8 = uVar8 & 0xffff | extraout_r1_00 << 0x10;
    if (uVar8 < uVar10) {
      uVar9 = uVar2 - 1;
      if ((!CARRY4(uVar8,uVar5)) && (uVar8 + uVar5 < uVar10)) {
        uVar9 = uVar2 - 2;
      }
    }
    else {
      uVar9 = uVar2;
    }
    uVar9 = uVar9 | iVar11 << 0x10;
LAB_001f9892:
    uVar5 = 0;
  }
  else {
    if (param_4 <= param_2) {
      iVar3 = LZCOUNT(param_4);
      if (iVar3 != 0) {
        uVar5 = 0x20 - iVar3;
        uVar8 = param_2 >> (uVar5 & 0xff);
        uVar6 = param_3 >> (uVar5 & 0xff) | param_4 << iVar3;
        uVar7 = uVar6 >> 0x10;
        uVar9 = param_2 << iVar3 | param_1 >> (uVar5 & 0xff);
        iVar11 = __udivsi3(uVar8,uVar7,param_3,param_4 << iVar3,param_1,param_2,param_3);
        uVar2 = (uVar6 & 0xffff) * iVar11;
        __aeabi_uidivmod(uVar8,uVar7);
        uVar5 = uVar9 >> 0x10 | extraout_r1_05 << 0x10;
        if (uVar5 < uVar2) {
          bVar12 = CARRY4(uVar5,uVar6);
          uVar5 = uVar5 + uVar6;
          iVar4 = iVar11 + -1;
          if ((!bVar12) && (uVar5 < uVar2)) {
            uVar5 = uVar5 + uVar6;
            iVar4 = iVar11 + -2;
          }
        }
        else {
          iVar4 = iVar11;
        }
        iVar11 = uVar5 - uVar2;
        uVar5 = __udivsi3(iVar11,uVar7);
        uVar2 = (uVar6 & 0xffff) * uVar5;
        __aeabi_uidivmod(iVar11,uVar7);
        uVar8 = uVar9 & 0xffff | extraout_r1_06 << 0x10;
        if (uVar8 < uVar2) {
          bVar12 = CARRY4(uVar8,uVar6);
          uVar8 = uVar8 + uVar6;
          uVar9 = uVar5 - 1;
          if ((!bVar12) && (uVar8 < uVar2)) {
            uVar8 = uVar8 + uVar6;
            uVar9 = uVar5 - 2;
          }
        }
        else {
          uVar9 = uVar5;
        }
        uVar9 = uVar9 | iVar4 << 0x10;
        lVar1 = (ulonglong)uVar9 * (ulonglong)(param_3 << iVar3);
        uVar5 = (uint)((ulonglong)lVar1 >> 0x20);
        if ((uVar8 - uVar2 < uVar5) ||
           ((uVar5 == uVar8 - uVar2 && (param_1 << iVar3 < (uint)lVar1)))) {
          uVar9 = uVar9 - 1;
        }
        goto LAB_001f9892;
      }
      if ((param_4 < param_2) || (param_3 <= param_1)) {
        uVar9 = 1;
        uVar5 = 0;
        goto LAB_001f9894;
      }
    }
    uVar9 = 0;
    uVar5 = uVar9;
  }
LAB_001f9894:
  return CONCAT44(uVar5,uVar9);
}


