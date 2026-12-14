/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x001d513c FUN_001e513c */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * FUN_001e513c(int *param_1,undefined4 param_2,int *param_3,int param_4,int *param_5,int param_6
                  ,int param_7,uint *param_8,uint *param_9)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  wchar_t __c;
  undefined4 uVar6;
  wchar_t *pwVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  char cVar11;
  char cVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  undefined8 uVar21;
  uint local_68;
  uint local_64;
  int *local_40;
  int local_3c;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 *local_2c [2];
  
  iVar5 = param_7;
  local_40 = param_3;
  local_3c = param_4;
  iVar4 = FUN_001dfb90(auStack_34,param_7 + 0x6c);
  uVar13 = *(uint *)(iVar5 + 0xc) & 0x4a;
  if (uVar13 == 0x40) {
    uVar15 = 8;
  }
  else if (uVar13 == 8) {
    uVar15 = 0x10;
  }
  else {
    uVar15 = 10;
  }
  iVar5 = FUN_001e0510(&local_40,&param_5);
  if (iVar5 == 0) {
    __c = FUN_001e04d8(&local_40);
    bVar19 = *(wchar_t *)(iVar4 + 0xbc) == __c;
    if ((!bVar19) && (*(wchar_t *)(iVar4 + 0xc0) != __c)) {
      cVar12 = *(char *)(iVar4 + 0x10);
LAB_001e5530:
      local_64 = 0;
      bVar10 = false;
      do {
        bVar1 = false;
        if (((cVar12 != '\0') && (*(wchar_t *)(iVar4 + 0x28) == __c)) ||
           (*(wchar_t *)(iVar4 + 0x24) == __c)) goto joined_r0x001e55b0;
        if (*(wchar_t *)(iVar4 + 0xcc) == __c) {
          bVar10 = (bool)(bVar10 ^ 1);
          if (uVar15 == 10) {
            bVar10 = true;
          }
          if (!bVar10) goto LAB_001e5560;
          if (uVar13 == 0) {
            bVar10 = true;
            uVar15 = 8;
            local_64 = uVar13;
          }
          else if (uVar15 == 8) {
            bVar10 = true;
            local_64 = 0;
          }
          else {
            bVar10 = true;
            local_64 = local_64 + 1;
          }
        }
        else {
          if (!bVar10) goto joined_r0x001e55b0;
LAB_001e5560:
          if ((*(wchar_t *)(iVar4 + 0xc4) != __c) && (*(wchar_t *)(iVar4 + 200) != __c)) {
            bVar10 = true;
            goto joined_r0x001e55b0;
          }
          if (uVar13 == 0) {
            uVar15 = 0x10;
            bVar10 = false;
            local_64 = uVar13;
          }
          else {
            if (uVar15 != 0x10) {
              bVar10 = true;
              goto LAB_001e51d8;
            }
            bVar10 = false;
            local_64 = 0;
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
        iVar5 = FUN_001e0510(&local_40,&param_5);
        if (iVar5 != 0) {
          bVar1 = true;
          cVar12 = *(char *)(iVar4 + 0x10);
          goto joined_r0x001e55b0;
        }
        __c = FUN_001e04d8(&local_40);
        if (!bVar10) goto LAB_001e5686;
        cVar12 = *(char *)(iVar4 + 0x10);
      } while( true );
    }
    cVar12 = *(char *)(iVar4 + 0x10);
    if ((cVar12 != '\0') && (*(wchar_t *)(iVar4 + 0x28) == __c)) {
      cVar12 = '\x01';
      goto LAB_001e5530;
    }
    if (*(wchar_t *)(iVar4 + 0x24) == __c) goto LAB_001e5530;
    uVar6 = FUN_001dfac0(&local_40);
    iVar5 = FUN_001e0510(uVar6,&param_5);
    if (iVar5 == 0) {
      __c = FUN_001e04d8(&local_40);
      cVar12 = *(char *)(iVar4 + 0x10);
      goto LAB_001e5530;
    }
  }
  else {
    __c = L'\0';
    bVar19 = false;
  }
  cVar12 = *(char *)(iVar4 + 0x10);
  bVar1 = true;
  local_64 = 0;
  bVar10 = false;
joined_r0x001e55b0:
  if (uVar15 == 0x10) {
    local_68 = 0x16;
  }
  else {
LAB_001e51d8:
    local_68 = uVar15;
  }
  local_2c[0] = &DAT_00242a14;
  if (cVar12 != '\0') {
    FUN_001ebba8(local_2c,0x20);
  }
  uVar21 = __aeabi_uldivmod(0xffffffff,0xffffffff,uVar15,0);
  uVar13 = (uint)((ulonglong)uVar21 >> 0x20);
  cVar12 = *(char *)(iVar4 + 0x124);
  bVar2 = bVar1;
  if (cVar12 == '\0') {
    if (!bVar1) {
      uVar16 = 0;
      uVar17 = 0;
      do {
        if (local_68 < 0xb) {
          if (((uint)__c < 0x30) || ((uint)(local_68 + L'0') <= (uint)__c)) goto LAB_001e53c0;
          uVar14 = __c + L'\xffffffd0';
        }
        else {
          uVar14 = __c + L'\xffffffd0';
          if (9 < uVar14) {
            if ((uint)(__c + L'\xffffff9f') < 6) {
              uVar14 = __c + L'\xffffffa9';
            }
            else {
              if (5 < (uint)(__c + L'\xffffffbf')) goto LAB_001e53c0;
              uVar14 = __c + L'\xffffffc9';
            }
          }
        }
        bVar20 = uVar17 <= uVar13;
        if (uVar13 == uVar17) {
          bVar20 = uVar16 <= (uint)uVar21;
        }
        if (bVar20) {
          local_64 = local_64 + 1;
          uVar9 = (uint)((ulonglong)uVar16 * (ulonglong)uVar15);
          uVar8 = ~((int)uVar14 >> 0x1f);
          uVar17 = (int)((ulonglong)uVar16 * (ulonglong)uVar15 >> 0x20) + uVar15 * uVar17;
          bVar20 = uVar17 <= uVar8;
          if (uVar8 == uVar17) {
            bVar20 = uVar9 <= ~uVar14;
          }
          if (!bVar20) {
            bVar2 = true;
          }
          uVar16 = uVar14 + uVar9;
          uVar17 = ((int)uVar14 >> 0x1f) + uVar17 + CARRY4(uVar14,uVar9);
        }
        else {
          bVar2 = true;
        }
        if (local_40 == (int *)0x0) {
LAB_001e535c:
          bVar20 = true;
          if (param_5 == (int *)0x0) goto LAB_001e5364;
LAB_001e52c8:
          if (param_6 == -1) {
            if ((int *)param_5[2] < (int *)param_5[3]) {
              iVar5 = *(int *)param_5[2];
            }
            else {
              iVar5 = (**(code **)(*param_5 + 0x24))();
            }
            bVar18 = iVar5 == -1;
            if (bVar18) {
              param_5 = (int *)0x0;
              iVar5 = param_6;
            }
            param_6 = iVar5;
          }
          else {
            bVar18 = false;
          }
          if (bVar18 == bVar20) goto LAB_001e52d6;
        }
        else {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 4;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
            local_3c = -1;
            if (local_40 == (int *)0x0) goto LAB_001e535c;
          }
          local_3c = -1;
          if ((int *)local_40[2] < (int *)local_40[3]) {
            iVar5 = *(int *)local_40[2];
          }
          else {
            iVar5 = (**(code **)(*local_40 + 0x24))();
          }
          bVar20 = iVar5 == -1;
          if (bVar20) {
            local_40 = (int *)0x0;
            iVar5 = local_3c;
          }
          local_3c = iVar5;
          if (param_5 != (int *)0x0) goto LAB_001e52c8;
LAB_001e5364:
          if (bVar20 == true) goto LAB_001e52d6;
        }
        __c = FUN_001e04d8(&local_40);
      } while( true );
    }
    uVar16 = 0;
    uVar17 = 0;
    bVar20 = false;
    bVar2 = false;
  }
  else {
    if (!bVar1) {
      uVar16 = 0;
      uVar17 = 0;
      do {
        if ((*(char *)(iVar4 + 0x10) == '\0') || (__c != *(wchar_t *)(iVar4 + 0x28))) {
          if ((__c == *(wchar_t *)(iVar4 + 0x24)) ||
             (pwVar7 = wmemchr((wchar_t *)(iVar4 + 0xcc),__c,local_68), pwVar7 == (wchar_t *)0x0))
          goto LAB_001e53c0;
          uVar14 = (int)pwVar7 - (iVar4 + 0xcc) >> 2;
          if (0xf < (int)uVar14) {
            uVar14 = uVar14 - 6;
          }
          bVar20 = uVar17 <= uVar13;
          if (uVar13 == uVar17) {
            bVar20 = uVar16 <= (uint)uVar21;
          }
          if (bVar20) {
            local_64 = local_64 + 1;
            uVar8 = (uint)((ulonglong)uVar16 * (ulonglong)uVar15);
            uVar9 = ~((int)uVar14 >> 0x1f);
            uVar17 = (int)((ulonglong)uVar16 * (ulonglong)uVar15 >> 0x20) + uVar15 * uVar17;
            bVar20 = uVar17 <= uVar9;
            if (uVar9 == uVar17) {
              bVar20 = uVar8 <= ~uVar14;
            }
            if (!bVar20) {
              bVar2 = true;
            }
            uVar16 = uVar14 + uVar8;
            uVar17 = ((int)uVar14 >> 0x1f) + uVar17 + CARRY4(uVar14,uVar8);
          }
          else {
            bVar2 = true;
          }
        }
        else {
          if (local_64 == 0) {
            bVar20 = true;
            goto LAB_001e52da;
          }
          FUN_001ebf14(local_2c,local_64 & 0xff);
          local_64 = 0;
        }
        cVar3 = cVar12;
        if (local_40 != (int *)0x0) {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 4;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
            local_3c = -1;
            if (local_40 == (int *)0x0) goto joined_r0x001e54e8;
          }
          local_3c = -1;
          if ((int *)local_40[2] < (int *)local_40[3]) {
            iVar5 = *(int *)local_40[2];
          }
          else {
            iVar5 = (**(code **)(*local_40 + 0x24))();
          }
          if (iVar5 == -1) {
            local_40 = (int *)0x0;
          }
          else {
            cVar3 = '\0';
            local_3c = iVar5;
          }
        }
joined_r0x001e54e8:
        cVar11 = cVar12;
        if (param_5 != (int *)0x0) {
          if (param_6 == -1) {
            if ((int *)param_5[2] < (int *)param_5[3]) {
              iVar5 = *(int *)param_5[2];
            }
            else {
              iVar5 = (**(code **)(*param_5 + 0x24))();
            }
            if (iVar5 == -1) {
              param_5 = (int *)0x0;
            }
            else {
              param_6 = iVar5;
              cVar11 = '\0';
            }
          }
          else {
            cVar11 = '\0';
          }
        }
        if (cVar3 == cVar11) goto LAB_001e52d6;
        __c = FUN_001e04d8(&local_40);
      } while( true );
    }
    bVar2 = false;
    uVar16 = 0;
    uVar17 = 0;
    bVar20 = false;
  }
LAB_001e52da:
  iVar5 = *(int *)(local_2c[0] + -0xc);
joined_r0x001e52e2:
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
  if (((bVar10) && (*(int *)(local_2c[0] + -0xc) == 0)) || (bVar20)) {
    uVar13 = 0;
    uVar15 = 0;
  }
  else {
    if (!bVar2) {
      uVar13 = -uVar16;
      uVar15 = -uVar17 - (uint)(uVar16 != 0);
      if (!bVar19) {
        uVar13 = uVar16;
        uVar15 = uVar17;
      }
      *param_9 = uVar13;
      param_9[1] = uVar15;
      goto LAB_001e530e;
    }
    uVar13 = 0xffffffff;
    uVar15 = 0xffffffff;
  }
  *param_9 = uVar13;
  param_9[1] = uVar15;
  *param_8 = 4;
LAB_001e530e:
  if (bVar1) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = (int)local_40;
  param_1[1] = local_3c;
  FUN_001eb408(local_2c[0] + -0xc,auStack_30);
  return param_1;
LAB_001e5686:
  cVar12 = *(char *)(iVar4 + 0x10);
  goto joined_r0x001e55b0;
LAB_001e53c0:
  bVar20 = false;
  iVar5 = *(int *)(local_2c[0] + -0xc);
  goto joined_r0x001e52e2;
LAB_001e52d6:
  bVar20 = false;
  bVar1 = true;
  goto LAB_001e52da;
}



/* 0x001d56d0 FUN_001e56d0 */

undefined4
FUN_001e56d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  FUN_001e513c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}



/* 0x001d57ec FUN_001e57ec */

int * FUN_001e57ec(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *param_2;
  *param_1 = iVar1;
  iVar1 = *(int *)(iVar1 + -0xc);
  *(int *)((int)param_1 + iVar1) = param_2[1];
  FUN_001c8360((int)param_1 + iVar1,param_3);
  return param_1;
}



/* 0x001d5888 FUN_001e5888 */

int * FUN_001e5888(int *param_1,code *param_2)

{
  (*param_2)(*(int *)(*param_1 + -0xc) + (int)param_1);
  return param_1;
}



/* 0x001d589c FUN_001e589c */

int * FUN_001e589c(int *param_1,code *param_2)

{
  (*param_2)(*(int *)(*param_1 + -0xc) + (int)param_1);
  return param_1;
}



/* 0x001d58b0 FUN_001e58b0 */

void FUN_001e58b0(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x78) + 0x30))();
  if (param_3 == iVar1) {
    return;
  }
  iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
  FUN_001c80f0(iVar1,*(uint *)(iVar1 + 0x14) | 1);
  return;
}



/* 0x001d58e4 FUN_001e58e4 */

int * FUN_001e58e4(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x78);
  if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0x18))(), iVar2 == -1)) {
    iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    FUN_001c80f0(iVar2,*(uint *)(iVar2 + 0x14) | 1);
  }
  return param_1;
}



/* 0x001d5970 FUN_001e5970 */

undefined4 * FUN_001e5970(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  iVar1 = *param_2;
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  iVar1 = *(int *)(iVar1 + -0xc);
  param_1[2] = 0;
  if ((*(uint *)((int)param_2 + iVar1 + 0x14) & 5) == 0) {
    piVar2 = *(int **)((int)param_2 + iVar1 + 0x78);
    (**(code **)(*piVar2 + 0x10))(&local_28,piVar2,0,0,1,0x10);
    *param_1 = local_28;
    param_1[1] = uStack_24;
    param_1[2] = uStack_20;
    return param_1;
  }
  return param_1;
}



/* 0x001d5a24 FUN_001e5a24 */

int * FUN_001e5a24(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  int local_40;
  int iStack_3c;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if ((*(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x14) & 5) == 0) {
    piVar2 = *(int **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x78);
    uStack_28 = param_5;
    uStack_24 = param_6;
    local_30 = param_3;
    uStack_2c = param_4;
    (**(code **)(*piVar2 + 0x14))(&local_40,piVar2,param_3,param_4,param_5,param_6,0x10);
    if (iStack_3c == -1 && local_40 == -1) {
      iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
      FUN_001c80f0(iVar1,*(uint *)(iVar1 + 0x14) | 4);
    }
  }
  return param_1;
}



/* 0x001d5c20 FUN_001e5c20 */

undefined1 * FUN_001e5c20(undefined1 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *param_2;
  *(int **)(param_1 + 4) = param_2;
  *param_1 = 0;
  iVar3 = *(int *)(iVar2 + -0xc) + (int)param_2;
  if (*(int *)(iVar3 + 0x70) != 0) {
    uVar1 = *(uint *)(iVar3 + 0x14);
    if (uVar1 != 0) goto LAB_001e5c54;
    FUN_001e58e4();
    iVar2 = *param_2;
  }
  iVar3 = *(int *)(iVar2 + -0xc) + (int)param_2;
  uVar1 = *(uint *)(iVar3 + 0x14);
  if (uVar1 == 0) {
    *param_1 = 1;
    return param_1;
  }
LAB_001e5c54:
  FUN_001c80f0(iVar3,uVar1 | 4,iVar2,iVar3,param_4);
  return param_1;
}



/* 0x001d5c64 FUN_001e5c64 */

int FUN_001e5c64(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(param_1 + 4);
  iVar3 = *(int *)(*piVar2 + -0xc);
  if ((((*(int *)((int)piVar2 + iVar3 + 0xc) << 0x12 < 0) &&
       (iVar1 = std::uncaught_exception(), iVar1 == 0)) &&
      (piVar2 = *(int **)((int)piVar2 + iVar3 + 0x78), piVar2 != (int *)0x0)) &&
     (iVar3 = (**(code **)(*piVar2 + 0x18))(), iVar3 == -1)) {
    piVar2 = *(int **)(param_1 + 4);
    iVar3 = *(int *)(*piVar2 + -0xc) + (int)piVar2;
    FUN_001c80f0(iVar3,*(uint *)(iVar3 + 0x14) | 1,*piVar2,piVar2,param_4);
    return param_1;
  }
  return param_1;
}



/* 0x001d5ca8 FUN_001e5ca8 */

int * FUN_001e5ca8(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined1 uStack_19;
  char local_18 [4];
  int *local_14;
  
  FUN_001e5c20(local_18,param_1);
  if (local_18[0] == '\0') {
    if (param_2 != 0) goto LAB_001e5cea;
LAB_001e5d18:
    uVar4 = 1;
  }
  else {
    if (param_2 == 0) goto LAB_001e5d18;
    iVar1 = FUN_001d828c(param_2,*(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x78),
                         &uStack_19);
    uVar4 = 4;
    if (iVar1 != 0) goto LAB_001e5cea;
  }
  iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
  FUN_001c80f0(iVar1,uVar4 | *(uint *)(iVar1 + 0x14));
LAB_001e5cea:
  piVar3 = local_14;
  iVar1 = *(int *)(*local_14 + -0xc);
  if ((((*(int *)((int)local_14 + iVar1 + 0xc) << 0x12 < 0) &&
       (iVar2 = std::uncaught_exception(), iVar2 == 0)) &&
      (piVar3 = *(int **)((int)piVar3 + iVar1 + 0x78), piVar3 != (int *)0x0)) &&
     (iVar1 = (**(code **)(*piVar3 + 0x18))(), iVar1 == -1)) {
    iVar1 = *(int *)(*local_14 + -0xc) + (int)local_14;
    FUN_001c80f0(iVar1,*(uint *)(iVar1 + 0x14) | 1);
    return param_1;
  }
  return param_1;
}



/* 0x001d5d98 FUN_001e5d98 */

int * FUN_001e5d98(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char local_18 [4];
  int *local_14;
  
  FUN_001e5c20(local_18,param_1);
  if (local_18[0] != '\0') {
    iVar1 = *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x78);
    if (*(undefined1 **)(iVar1 + 0x14) < *(undefined1 **)(iVar1 + 0x18)) {
      **(undefined1 **)(iVar1 + 0x14) = (char)param_2;
      *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
    }
    else {
      iVar1 = FUN_0007656c(iVar1,param_2);
      if (iVar1 == -1) {
        iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
        FUN_001c80f0(iVar1,*(uint *)(iVar1 + 0x14) | 1);
      }
    }
  }
  piVar3 = local_14;
  iVar1 = *(int *)(*local_14 + -0xc);
  if ((((*(int *)((int)local_14 + iVar1 + 0xc) << 0x12 < 0) &&
       (iVar2 = std::uncaught_exception(), iVar2 == 0)) &&
      (piVar3 = *(int **)((int)piVar3 + iVar1 + 0x78), piVar3 != (int *)0x0)) &&
     (iVar1 = (**(code **)(*piVar3 + 0x18))(), iVar1 == -1)) {
    iVar1 = *(int *)(*local_14 + -0xc) + (int)local_14;
    FUN_001c80f0(iVar1,*(uint *)(iVar1 + 0x14) | 1);
    return param_1;
  }
  return param_1;
}



/* 0x001d5e8c FUN_001e5e8c */

int * FUN_001e5e8c(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char local_20 [4];
  int *local_1c;
  
  FUN_001e5c20(local_20,param_1);
  if ((local_20[0] != '\0') &&
     (piVar1 = *(int **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x78),
     iVar2 = (**(code **)(*piVar1 + 0x30))(piVar1,param_2,param_3), param_3 != iVar2)) {
    iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    FUN_001c80f0(iVar2,*(uint *)(iVar2 + 0x14) | 1);
  }
  piVar1 = local_1c;
  iVar2 = *(int *)(*local_1c + -0xc);
  if ((((*(int *)((int)local_1c + iVar2 + 0xc) << 0x12 < 0) &&
       (iVar3 = std::uncaught_exception(), iVar3 == 0)) &&
      (piVar1 = *(int **)((int)piVar1 + iVar2 + 0x78), piVar1 != (int *)0x0)) &&
     (iVar2 = (**(code **)(*piVar1 + 0x18))(), iVar2 == -1)) {
    iVar2 = *(int *)(*local_1c + -0xc) + (int)local_1c;
    FUN_001c80f0(iVar2,*(uint *)(iVar2 + 0x14) | 1);
    return param_1;
  }
  return param_1;
}



/* 0x001d5f78 FUN_001e5f78 */

void FUN_001e5f78(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x7c);
  if (piVar2 == (int *)0x0) {
    uVar1 = FUN_001ea37c();
    FUN_001e5d98(uVar1,0);
    return;
  }
  if ((char)piVar2[7] == '\0') {
    FUN_001da1ec(piVar2);
    uVar1 = (**(code **)(*piVar2 + 0x18))(piVar2,10);
    FUN_001e5d98(param_1,uVar1);
    FUN_001e58e4();
    return;
  }
  FUN_001e5d98(param_1,*(undefined1 *)((int)piVar2 + 0x27));
  FUN_001e58e4();
  return;
}



/* 0x001d608c FUN_001e608c */

int * FUN_001e608c(int *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int extraout_r1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  bool bVar7;
  char local_30 [4];
  int *local_2c;
  
  FUN_001e5c20(local_30,param_1);
  if (local_30[0] == '\0') goto LAB_001e616e;
  iVar4 = *(int *)(*param_1 + -0xc) + (int)param_1;
  iVar6 = *(int *)(iVar4 + 8);
  if (param_3 < iVar6) {
    bVar7 = (*(uint *)(iVar4 + 0xc) & 0xb0) != 0x20;
    if (bVar7) {
      iVar2 = iVar6 - param_3;
      if (*(char *)(iVar4 + 0x75) != '\0') {
        uVar1 = (uint)*(byte *)(iVar4 + 0x74);
LAB_001e6214:
        if (0 < iVar2) {
          do {
            iVar4 = *(int *)(iVar4 + 0x78);
            if (*(undefined1 **)(iVar4 + 0x14) < *(undefined1 **)(iVar4 + 0x18)) {
              **(undefined1 **)(iVar4 + 0x14) = (char)uVar1;
              *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + 1;
            }
            else {
              iVar4 = FUN_0007656c(iVar4,uVar1);
              if (iVar4 == -1) {
                iVar4 = *(int *)(*param_1 + -0xc) + (int)param_1;
                FUN_001c80f0(iVar4,*(uint *)(iVar4 + 0x14) | 1);
                iVar4 = *(int *)(*param_1 + -0xc) + (int)param_1;
                break;
              }
            }
            iVar2 = iVar2 + -1;
            iVar4 = *(int *)(*param_1 + -0xc) + (int)param_1;
          } while (iVar2 != 0);
        }
        goto LAB_001e60d8;
      }
      piVar5 = *(int **)(iVar4 + 0x7c);
      if (piVar5 != (int *)0x0) {
        if ((char)piVar5[7] == '\0') {
          FUN_001da1ec(piVar5);
          uVar1 = (**(code **)(*piVar5 + 0x18))(piVar5,0x20);
        }
        else {
          uVar1 = (uint)*(byte *)((int)piVar5 + 0x3d);
        }
        *(char *)(iVar4 + 0x74) = (char)uVar1;
        iVar3 = *param_1;
        *(undefined1 *)(iVar4 + 0x75) = 1;
        iVar4 = *(int *)(iVar3 + -0xc) + (int)param_1;
        goto LAB_001e6214;
      }
LAB_001e62b8:
      FUN_001ea37c();
      if (extraout_r1 == 1) {
        __cxa_begin_catch();
        param_1 = (int *)((int)param_1 + *(int *)(*param_1 + -0xc));
        param_1[5] = param_1[5] | 1;
        if (-1 < param_1[4] << 0x1f) {
          __cxa_rethrow();
          goto LAB_001e6302;
        }
        __cxa_rethrow();
      }
      __cxa_begin_catch();
      iVar4 = *(int *)(*param_1 + -0xc);
      *(uint *)((int)param_1 + iVar4 + 0x14) = *(uint *)((int)param_1 + iVar4 + 0x14) | 1;
      if (*(int *)((int)param_1 + iVar4 + 0x10) << 0x1f < 0) {
        __cxa_rethrow();
        __cxa_end_catch();
LAB_001e6302:
        FUN_001e5c64(local_30);
                    /* WARNING: Subroutine does not return */
        __cxa_end_cleanup();
      }
      __cxa_end_catch();
      goto LAB_001e616e;
    }
LAB_001e60d8:
    if (*(int *)(iVar4 + 0x14) == 0) {
      iVar4 = (**(code **)(**(int **)(iVar4 + 0x78) + 0x30))
                        (*(int **)(iVar4 + 0x78),param_2,param_3);
      iVar2 = *param_1;
      if (param_3 != iVar4) {
        iVar4 = *(int *)(iVar2 + -0xc) + (int)param_1;
        FUN_001c80f0(iVar4,*(uint *)(iVar4 + 0x14) | 1);
        iVar2 = *param_1;
      }
      iVar4 = *(int *)(iVar2 + -0xc) + (int)param_1;
    }
    if ((!bVar7) && (*(int *)(iVar4 + 0x14) == 0)) {
      iVar6 = iVar6 - param_3;
      if (*(char *)(iVar4 + 0x75) == '\0') {
        piVar5 = *(int **)(iVar4 + 0x7c);
        if (piVar5 == (int *)0x0) {
          FUN_001ea37c();
          goto LAB_001e62b8;
        }
        if ((char)piVar5[7] == '\0') {
          FUN_001da1ec(piVar5);
          uVar1 = (**(code **)(*piVar5 + 0x18))(piVar5,0x20);
        }
        else {
          uVar1 = (uint)*(byte *)((int)piVar5 + 0x3d);
        }
        *(char *)(iVar4 + 0x74) = (char)uVar1;
        iVar2 = *param_1;
        *(undefined1 *)(iVar4 + 0x75) = 1;
        iVar4 = *(int *)(iVar2 + -0xc) + (int)param_1;
      }
      else {
        uVar1 = (uint)*(byte *)(iVar4 + 0x74);
      }
      if (0 < iVar6) {
        while( true ) {
          iVar4 = *(int *)(iVar4 + 0x78);
          if (*(undefined1 **)(iVar4 + 0x14) < *(undefined1 **)(iVar4 + 0x18)) {
            **(undefined1 **)(iVar4 + 0x14) = (char)uVar1;
            *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + 1;
          }
          else {
            iVar4 = FUN_0007656c(iVar4,uVar1);
            if (iVar4 == -1) {
              iVar2 = *param_1;
              goto LAB_001e6152;
            }
          }
          iVar6 = iVar6 + -1;
          iVar2 = *param_1;
          if (iVar6 == 0) break;
          iVar4 = *(int *)(iVar2 + -0xc) + (int)param_1;
        }
        goto LAB_001e6164;
      }
    }
  }
  else {
    iVar4 = (**(code **)(**(int **)(iVar4 + 0x78) + 0x30))(*(int **)(iVar4 + 0x78),param_2,param_3);
    iVar2 = *param_1;
    if (param_3 != iVar4) {
LAB_001e6152:
      iVar4 = *(int *)(iVar2 + -0xc) + (int)param_1;
      FUN_001c80f0(iVar4,*(uint *)(iVar4 + 0x14) | 1);
      iVar2 = *param_1;
    }
LAB_001e6164:
    iVar4 = *(int *)(iVar2 + -0xc) + (int)param_1;
  }
  *(undefined4 *)(iVar4 + 8) = 0;
LAB_001e616e:
  piVar5 = local_2c;
  iVar4 = *(int *)(*local_2c + -0xc);
  if ((((*(int *)((int)local_2c + iVar4 + 0xc) << 0x12 < 0) &&
       (iVar6 = std::uncaught_exception(), iVar6 == 0)) &&
      (piVar5 = *(int **)((int)piVar5 + iVar4 + 0x78), piVar5 != (int *)0x0)) &&
     (iVar4 = (**(code **)(*piVar5 + 0x18))(), iVar4 == -1)) {
    iVar4 = *(int *)(*local_2c + -0xc) + (int)local_2c;
    FUN_001c80f0(iVar4,*(uint *)(iVar4 + 0x14) | 1);
    return param_1;
  }
  return param_1;
}



/* 0x001d631c FUN_001e631c */

void FUN_001e631c(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_9 [5];
  
  local_9[0] = param_2;
  FUN_001e608c(param_1,local_9,1);
  return;
}



/* 0x001d6334 FUN_001e6334 */

void FUN_001e6334(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_9 [5];
  
  local_9[0] = param_2;
  FUN_001e608c(param_1,local_9,1);
  return;
}



/* 0x001d634c FUN_001e634c */

void FUN_001e634c(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_9 [5];
  
  local_9[0] = param_2;
  FUN_001e608c(param_1,local_9,1);
  return;
}



/* 0x001d6364 FUN_001e6364 */

int * FUN_001e6364(int *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  int iVar2;
  
  if (param_2 == (char *)0x0) {
    iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    FUN_001c80f0(iVar2,*(uint *)(iVar2 + 0x14) | 1,param_3,*param_1,param_4);
    return param_1;
  }
  sVar1 = strlen(param_2);
  FUN_001e608c(param_1,param_2,sVar1);
  return param_1;
}



/* 0x001d6398 FUN_001e6398 */

int * FUN_001e6398(int *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  int iVar2;
  
  if (param_2 == (char *)0x0) {
    iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    FUN_001c80f0(iVar2,*(uint *)(iVar2 + 0x14) | 1,param_3,*param_1,param_4);
    return param_1;
  }
  sVar1 = strlen(param_2);
  FUN_001e608c(param_1,param_2,sVar1);
  return param_1;
}



/* 0x001d63cc FUN_001e63cc */

int * FUN_001e63cc(int *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  int iVar2;
  
  if (param_2 == (char *)0x0) {
    iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    FUN_001c80f0(iVar2,*(uint *)(iVar2 + 0x14) | 1,param_3,*param_1,param_4);
    return param_1;
  }
  sVar1 = strlen(param_2);
  FUN_001e608c(param_1,param_2,sVar1);
  return param_1;
}



/* 0x001d6400 FUN_001e6400 */

int * FUN_001e6400(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  char cVar7;
  char local_40 [4];
  int *local_3c;
  undefined1 auStack_38 [4];
  char local_34;
  uint local_30;
  undefined4 local_2c;
  
  FUN_001e5c20(local_40,param_1);
  if (local_40[0] == '\0') goto LAB_001e649e;
  iVar3 = *(int *)(*param_1 + -0xc) + (int)param_1;
  piVar4 = *(int **)(iVar3 + 0x80);
  if (piVar4 == (int *)0x0) {
    FUN_001ea37c();
    if (extraout_r1 == 1) {
      __cxa_begin_catch();
      param_1 = (int *)((int)param_1 + *(int *)(*param_1 + -0xc));
      param_1[5] = param_1[5] | 1;
      if (param_1[4] << 0x1f < 0) {
        __cxa_rethrow();
        goto LAB_001e6526;
      }
      __cxa_rethrow();
    }
    __cxa_begin_catch();
    iVar3 = *(int *)(*param_1 + -0xc);
    *(uint *)((int)param_1 + iVar3 + 0x14) = *(uint *)((int)param_1 + iVar3 + 0x14) | 1;
    if (*(int *)((int)param_1 + iVar3 + 0x10) << 0x1f < 0) {
      __cxa_rethrow();
      __cxa_end_catch();
LAB_001e652a:
      FUN_001e5c64(local_40);
                    /* WARNING: Subroutine does not return */
      __cxa_end_cleanup();
    }
    __cxa_end_catch();
  }
  else {
    uVar5 = *(uint *)(iVar3 + 0x78);
    cVar7 = '\x01' - (char)uVar5;
    if (1 < uVar5) {
      cVar7 = '\0';
    }
    if (*(char *)(iVar3 + 0x75) == '\0') {
      piVar6 = *(int **)(iVar3 + 0x7c);
      if (piVar6 == (int *)0x0) {
LAB_001e6526:
        FUN_001ea37c();
        goto LAB_001e652a;
      }
      if ((char)piVar6[7] == '\0') {
        FUN_001da1ec(piVar6);
        uVar1 = (**(code **)(*piVar6 + 0x18))(piVar6,0x20);
      }
      else {
        uVar1 = (uint)*(byte *)((int)piVar6 + 0x3d);
      }
      *(char *)(iVar3 + 0x74) = (char)uVar1;
      *(undefined1 *)(iVar3 + 0x75) = 1;
    }
    else {
      uVar1 = (uint)*(byte *)(iVar3 + 0x74);
    }
    local_2c = CONCAT31(local_2c._1_3_,cVar7);
    local_30 = uVar5;
    (**(code **)(*piVar4 + 0xc))(auStack_38,piVar4,uVar5,local_2c,iVar3,uVar1,param_2);
    if (local_34 != '\0') {
      iVar3 = *(int *)(*param_1 + -0xc) + (int)param_1;
      FUN_001c80f0(iVar3,*(uint *)(iVar3 + 0x14) | 1);
    }
  }
LAB_001e649e:
  piVar4 = local_3c;
  iVar3 = *(int *)(*local_3c + -0xc);
  if ((((*(int *)((int)local_3c + iVar3 + 0xc) << 0x12 < 0) &&
       (iVar2 = std::uncaught_exception(), iVar2 == 0)) &&
      (piVar4 = *(int **)((int)piVar4 + iVar3 + 0x78), piVar4 != (int *)0x0)) &&
     (iVar3 = (**(code **)(*piVar4 + 0x18))(), iVar3 == -1)) {
    iVar3 = *(int *)(*local_3c + -0xc) + (int)local_3c;
    FUN_001c80f0(iVar3,*(uint *)(iVar3 + 0x14) | 1);
    return param_1;
  }
  return param_1;
}



/* 0x001d659c FUN_001e659c */

int * FUN_001e659c(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  char cVar7;
  char local_40 [4];
  int *local_3c;
  undefined1 auStack_38 [4];
  char local_34;
  uint local_30;
  undefined4 local_2c;
  
  FUN_001e5c20(local_40,param_1);
  if (local_40[0] == '\0') goto LAB_001e663a;
  iVar3 = *(int *)(*param_1 + -0xc) + (int)param_1;
  piVar4 = *(int **)(iVar3 + 0x80);
  if (piVar4 == (int *)0x0) {
    FUN_001ea37c();
    if (extraout_r1 == 1) {
      __cxa_begin_catch();
      param_1 = (int *)((int)param_1 + *(int *)(*param_1 + -0xc));
      param_1[5] = param_1[5] | 1;
      if (param_1[4] << 0x1f < 0) {
        __cxa_rethrow();
        goto LAB_001e66c2;
      }
      __cxa_rethrow();
    }
    __cxa_begin_catch();
    iVar3 = *(int *)(*param_1 + -0xc);
    *(uint *)((int)param_1 + iVar3 + 0x14) = *(uint *)((int)param_1 + iVar3 + 0x14) | 1;
    if (*(int *)((int)param_1 + iVar3 + 0x10) << 0x1f < 0) {
      __cxa_rethrow();
      __cxa_end_catch();
LAB_001e66c6:
      FUN_001e5c64(local_40);
                    /* WARNING: Subroutine does not return */
      __cxa_end_cleanup();
    }
    __cxa_end_catch();
  }
  else {
    uVar5 = *(uint *)(iVar3 + 0x78);
    cVar7 = '\x01' - (char)uVar5;
    if (1 < uVar5) {
      cVar7 = '\0';
    }
    if (*(char *)(iVar3 + 0x75) == '\0') {
      piVar6 = *(int **)(iVar3 + 0x7c);
      if (piVar6 == (int *)0x0) {
LAB_001e66c2:
        FUN_001ea37c();
        goto LAB_001e66c6;
      }
      if ((char)piVar6[7] == '\0') {
        FUN_001da1ec(piVar6);
        uVar1 = (**(code **)(*piVar6 + 0x18))(piVar6,0x20);
      }
      else {
        uVar1 = (uint)*(byte *)((int)piVar6 + 0x3d);
      }
      *(char *)(iVar3 + 0x74) = (char)uVar1;
      *(undefined1 *)(iVar3 + 0x75) = 1;
    }
    else {
      uVar1 = (uint)*(byte *)(iVar3 + 0x74);
    }
    local_2c = CONCAT31(local_2c._1_3_,cVar7);
    local_30 = uVar5;
    (**(code **)(*piVar4 + 0x10))(auStack_38,piVar4,uVar5,local_2c,iVar3,uVar1,param_2);
    if (local_34 != '\0') {
      iVar3 = *(int *)(*param_1 + -0xc) + (int)param_1;
      FUN_001c80f0(iVar3,*(uint *)(iVar3 + 0x14) | 1);
    }
  }
LAB_001e663a:
  piVar4 = local_3c;
  iVar3 = *(int *)(*local_3c + -0xc);
  if ((((*(int *)((int)local_3c + iVar3 + 0xc) << 0x12 < 0) &&
       (iVar2 = std::uncaught_exception(), iVar2 == 0)) &&
      (piVar4 = *(int **)((int)piVar4 + iVar3 + 0x78), piVar4 != (int *)0x0)) &&
     (iVar3 = (**(code **)(*piVar4 + 0x18))(), iVar3 == -1)) {
    iVar3 = *(int *)(*local_3c + -0xc) + (int)local_3c;
    FUN_001c80f0(iVar3,*(uint *)(iVar3 + 0x14) | 1);
    return param_1;
  }
  return param_1;
}



/* 0x001d6b6c FUN_001e6b6c */

int * FUN_001e6b6c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int extraout_r1;
  char cVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  char local_40 [4];
  int *local_3c;
  undefined1 auStack_38 [4];
  char local_34;
  uint local_30;
  undefined4 local_2c;
  
  FUN_001e5c20(local_40,param_1);
  if (local_40[0] == '\0') goto LAB_001e6c14;
  iVar4 = *(int *)(*param_1 + -0xc) + (int)param_1;
  piVar5 = *(int **)(iVar4 + 0x80);
  if (piVar5 == (int *)0x0) {
    FUN_001ea37c();
    if (extraout_r1 == 1) {
      __cxa_begin_catch();
      param_1 = (int *)((int)param_1 + *(int *)(*param_1 + -0xc));
      param_1[5] = param_1[5] | 1;
      if (param_1[4] << 0x1f < 0) {
        __cxa_rethrow();
        goto LAB_001e6c9c;
      }
      __cxa_rethrow();
    }
    __cxa_begin_catch();
    iVar4 = *(int *)(*param_1 + -0xc);
    *(uint *)((int)param_1 + iVar4 + 0x14) = *(uint *)((int)param_1 + iVar4 + 0x14) | 1;
    if (*(int *)((int)param_1 + iVar4 + 0x10) << 0x1f < 0) {
      __cxa_rethrow();
      __cxa_end_catch();
LAB_001e6ca0:
      FUN_001e5c64(local_40);
                    /* WARNING: Subroutine does not return */
      __cxa_end_cleanup();
    }
    __cxa_end_catch();
  }
  else {
    uVar6 = *(uint *)(iVar4 + 0x78);
    cVar3 = '\x01' - (char)uVar6;
    if (1 < uVar6) {
      cVar3 = '\0';
    }
    if (*(char *)(iVar4 + 0x75) == '\0') {
      piVar7 = *(int **)(iVar4 + 0x7c);
      if (piVar7 == (int *)0x0) {
LAB_001e6c9c:
        FUN_001ea37c();
        goto LAB_001e6ca0;
      }
      if ((char)piVar7[7] == '\0') {
        FUN_001da1ec(piVar7);
        uVar1 = (**(code **)(*piVar7 + 0x18))(piVar7,0x20);
      }
      else {
        uVar1 = (uint)*(byte *)((int)piVar7 + 0x3d);
      }
      *(char *)(iVar4 + 0x74) = (char)uVar1;
      *(undefined1 *)(iVar4 + 0x75) = 1;
    }
    else {
      uVar1 = (uint)*(byte *)(iVar4 + 0x74);
    }
    local_2c = CONCAT31(local_2c._1_3_,cVar3);
    local_30 = uVar6;
    (**(code **)(*piVar5 + 0x1c))(auStack_38,piVar5,uVar6,local_2c,iVar4,uVar1,param_3,param_4);
    if (local_34 != '\0') {
      iVar4 = *(int *)(*param_1 + -0xc) + (int)param_1;
      FUN_001c80f0(iVar4,*(uint *)(iVar4 + 0x14) | 1);
    }
  }
LAB_001e6c14:
  piVar5 = local_3c;
  iVar4 = *(int *)(*local_3c + -0xc);
  if ((((*(int *)((int)local_3c + iVar4 + 0xc) << 0x12 < 0) &&
       (iVar2 = std::uncaught_exception(), iVar2 == 0)) &&
      (piVar5 = *(int **)((int)piVar5 + iVar4 + 0x78), piVar5 != (int *)0x0)) &&
     (iVar4 = (**(code **)(*piVar5 + 0x18))(), iVar4 == -1)) {
    iVar4 = *(int *)(*local_3c + -0xc) + (int)local_3c;
    FUN_001c80f0(iVar4,*(uint *)(iVar4 + 0x14) | 1);
    return param_1;
  }
  return param_1;
}



/* 0x001d7074 FUN_001e7074 */

int * FUN_001e7074(int *param_1,code *param_2)

{
  (*param_2)(*(int *)(*param_1 + -0xc) + (int)param_1);
  return param_1;
}



/* 0x001d7088 FUN_001e7088 */

int * FUN_001e7088(int *param_1,code *param_2)

{
  (*param_2)(*(int *)(*param_1 + -0xc) + (int)param_1);
  return param_1;
}



/* 0x001d709c FUN_001e709c */

void FUN_001e709c(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x7c) + 0x30))();
  if (param_3 == iVar1) {
    return;
  }
  iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
  FUN_001c857c(iVar1,*(uint *)(iVar1 + 0x14) | 1);
  return;
}



/* 0x001d70d0 FUN_001e70d0 */

int * FUN_001e70d0(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x7c);
  if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0x18))(), iVar2 == -1)) {
    iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    FUN_001c857c(iVar2,*(uint *)(iVar2 + 0x14) | 1);
  }
  return param_1;
}



/* 0x001d715c FUN_001e715c */

undefined4 * FUN_001e715c(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  iVar1 = *param_2;
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  iVar1 = *(int *)(iVar1 + -0xc);
  param_1[2] = 0;
  if ((*(uint *)((int)param_2 + iVar1 + 0x14) & 5) == 0) {
    piVar2 = *(int **)((int)param_2 + iVar1 + 0x7c);
    (**(code **)(*piVar2 + 0x10))(&local_28,piVar2,0,0,1,0x10);
    *param_1 = local_28;
    param_1[1] = uStack_24;
    param_1[2] = uStack_20;
    return param_1;
  }
  return param_1;
}



/* 0x001d7210 FUN_001e7210 */

int * FUN_001e7210(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  int local_40;
  int iStack_3c;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if ((*(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x14) & 5) == 0) {
    piVar2 = *(int **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x7c);
    uStack_28 = param_5;
    uStack_24 = param_6;
    local_30 = param_3;
    uStack_2c = param_4;
    (**(code **)(*piVar2 + 0x14))(&local_40,piVar2,param_3,param_4,param_5,param_6,0x10);
    if (iStack_3c == -1 && local_40 == -1) {
      iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
      FUN_001c857c(iVar1,*(uint *)(iVar1 + 0x14) | 4);
    }
  }
  return param_1;
}



/* 0x001d740c FUN_001e740c */

undefined1 * FUN_001e740c(undefined1 *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *param_2;
  *(int **)(param_1 + 4) = param_2;
  *param_1 = 0;
  iVar2 = *(int *)(iVar2 + -0xc) + (int)param_2;
  if (*(int *)(iVar2 + 0x70) != 0) {
    uVar1 = *(uint *)(iVar2 + 0x14);
    if (uVar1 != 0) goto LAB_001e7440;
    FUN_001e70d0();
    iVar2 = *(int *)(*param_2 + -0xc) + (int)param_2;
  }
  uVar1 = *(uint *)(iVar2 + 0x14);
  if (uVar1 == 0) {
    *param_1 = 1;
    return param_1;
  }
LAB_001e7440:
  FUN_001c857c(iVar2,uVar1 | 4);
  return param_1;
}



/* 0x001d7450 FUN_001e7450 */

int FUN_001e7450(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(param_1 + 4);
  iVar3 = *(int *)(*piVar2 + -0xc);
  if ((((*(int *)((int)piVar2 + iVar3 + 0xc) << 0x12 < 0) &&
       (iVar1 = std::uncaught_exception(), iVar1 == 0)) &&
      (piVar2 = *(int **)((int)piVar2 + iVar3 + 0x7c), piVar2 != (int *)0x0)) &&
     (iVar3 = (**(code **)(*piVar2 + 0x18))(), iVar3 == -1)) {
    piVar2 = *(int **)(param_1 + 4);
    iVar3 = *(int *)(*piVar2 + -0xc) + (int)piVar2;
    FUN_001c857c(iVar3,*(uint *)(iVar3 + 0x14) | 1,*piVar2,piVar2,param_4);
    return param_1;
  }
  return param_1;
}



/* 0x001d7494 FUN_001e7494 */

int * FUN_001e7494(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined1 uStack_19;
  char local_18 [4];
  int *local_14;
  
  FUN_001e740c(local_18,param_1);
  if (local_18[0] == '\0') {
    if (param_2 != 0) goto LAB_001e74d6;
LAB_001e7504:
    uVar4 = 1;
  }
  else {
    if (param_2 == 0) goto LAB_001e7504;
    iVar1 = FUN_001d834c(param_2,*(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x7c),
                         &uStack_19);
    uVar4 = 4;
    if (iVar1 != 0) goto LAB_001e74d6;
  }
  iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
  FUN_001c857c(iVar1,uVar4 | *(uint *)(iVar1 + 0x14));
LAB_001e74d6:
  piVar3 = local_14;
  iVar1 = *(int *)(*local_14 + -0xc);
  if ((((*(int *)((int)local_14 + iVar1 + 0xc) << 0x12 < 0) &&
       (iVar2 = std::uncaught_exception(), iVar2 == 0)) &&
      (piVar3 = *(int **)((int)piVar3 + iVar1 + 0x7c), piVar3 != (int *)0x0)) &&
     (iVar1 = (**(code **)(*piVar3 + 0x18))(), iVar1 == -1)) {
    iVar1 = *(int *)(*local_14 + -0xc) + (int)local_14;
    FUN_001c857c(iVar1,*(uint *)(iVar1 + 0x14) | 1);
    return param_1;
  }
  return param_1;
}



/* 0x001d7584 FUN_001e7584 */

int * FUN_001e7584(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char local_18 [4];
  int *local_14;
  
  FUN_001e740c(local_18,param_1);
  if (local_18[0] != '\0') {
    iVar1 = *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x7c);
    piVar3 = *(int **)(iVar1 + 0x14);
    if (piVar3 < *(int **)(iVar1 + 0x18)) {
      *piVar3 = param_2;
      *(int **)(iVar1 + 0x14) = piVar3 + 1;
    }
    else {
      param_2 = FUN_00076578(iVar1,param_2);
    }
    if (param_2 == -1) {
      iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
      FUN_001c857c(iVar1,*(uint *)(iVar1 + 0x14) | 1);
    }
  }
  piVar3 = local_14;
  iVar1 = *(int *)(*local_14 + -0xc);
  if ((((*(int *)((int)local_14 + iVar1 + 0xc) << 0x12 < 0) &&
       (iVar2 = std::uncaught_exception(), iVar2 == 0)) &&
      (piVar3 = *(int **)((int)piVar3 + iVar1 + 0x7c), piVar3 != (int *)0x0)) &&
     (iVar1 = (**(code **)(*piVar3 + 0x18))(), iVar1 == -1)) {
    iVar1 = *(int *)(*local_14 + -0xc) + (int)local_14;
    FUN_001c857c(iVar1,*(uint *)(iVar1 + 0x14) | 1);
    return param_1;
  }
  return param_1;
}



/* 0x001d7764 FUN_001e7764 */

void FUN_001e7764(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x80);
  if (piVar1 == (int *)0x0) {
    uVar2 = FUN_001ea37c();
    FUN_001e7584(uVar2,0);
    return;
  }
  uVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,10);
  FUN_001e7584(param_1,uVar2);
  FUN_001e70d0();
  return;
}



/* 0x001d7850 FUN_001e7850 */

int * FUN_001e7850(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int extraout_r1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  char local_30 [4];
  int *local_2c;
  
  FUN_001e740c(local_30,param_1);
  if (local_30[0] == '\0') goto LAB_001e7904;
  iVar4 = *(int *)(*param_1 + -0xc) + (int)param_1;
  iVar6 = *(int *)(iVar4 + 8);
  if (param_3 < iVar6) {
    bVar7 = (*(uint *)(iVar4 + 0xc) & 0xb0) != 0x20;
    if (bVar7) {
      iVar2 = iVar6 - param_3;
      if (*(char *)(iVar4 + 0x78) != '\0') {
        iVar5 = *(int *)(iVar4 + 0x74);
LAB_001e7982:
        if (0 < iVar2) {
          do {
            iVar4 = *(int *)(iVar4 + 0x7c);
            piVar1 = *(int **)(iVar4 + 0x14);
            if (piVar1 < *(int **)(iVar4 + 0x18)) {
              *piVar1 = iVar5;
              *(int **)(iVar4 + 0x14) = piVar1 + 1;
              iVar4 = iVar5;
            }
            else {
              iVar4 = FUN_00076578(iVar4,iVar5);
            }
            if (iVar4 == -1) {
              iVar4 = *(int *)(*param_1 + -0xc) + (int)param_1;
              FUN_001c857c(iVar4,*(uint *)(iVar4 + 0x14) | 1);
              iVar4 = *(int *)(*param_1 + -0xc) + (int)param_1;
              break;
            }
            iVar2 = iVar2 + -1;
            iVar4 = *(int *)(*param_1 + -0xc) + (int)param_1;
          } while (iVar2 != 0);
        }
        goto LAB_001e789a;
      }
      piVar1 = *(int **)(iVar4 + 0x80);
      if (piVar1 != (int *)0x0) {
        iVar5 = (**(code **)(*piVar1 + 0x28))(piVar1,0x20);
        iVar3 = *param_1;
        *(int *)(iVar4 + 0x74) = iVar5;
        *(undefined1 *)(iVar4 + 0x78) = 1;
        iVar4 = *(int *)(iVar3 + -0xc) + (int)param_1;
        goto LAB_001e7982;
      }
      FUN_001ea37c();
      if (extraout_r1 != 1) {
LAB_001e7a7a:
        __cxa_begin_catch();
        iVar4 = *(int *)(*param_1 + -0xc);
        *(uint *)((int)param_1 + iVar4 + 0x14) = *(uint *)((int)param_1 + iVar4 + 0x14) | 1;
        if (*(int *)((int)param_1 + iVar4 + 0x10) << 0x1f < 0) {
          __cxa_rethrow();
          goto LAB_001e7a6c;
        }
        __cxa_end_catch();
        goto LAB_001e7904;
      }
      __cxa_begin_catch();
      param_1 = (int *)((int)param_1 + *(int *)(*param_1 + -0xc));
      param_1[5] = param_1[5] | 1;
      if (-1 < param_1[4] << 0x1f) {
        __cxa_rethrow();
        goto LAB_001e7a7a;
      }
      __cxa_rethrow();
LAB_001e7a64:
      FUN_001ea37c();
      __cxa_end_catch();
LAB_001e7a6c:
      FUN_001e7450(local_30);
                    /* WARNING: Subroutine does not return */
      __cxa_end_cleanup();
    }
LAB_001e789a:
    if (*(int *)(iVar4 + 0x14) == 0) {
      iVar4 = (**(code **)(**(int **)(iVar4 + 0x7c) + 0x30))
                        (*(int **)(iVar4 + 0x7c),param_2,param_3);
      iVar2 = *param_1;
      if (param_3 != iVar4) {
        iVar4 = *(int *)(iVar2 + -0xc) + (int)param_1;
        FUN_001c857c(iVar4,*(uint *)(iVar4 + 0x14) | 1);
        iVar2 = *param_1;
      }
      iVar4 = *(int *)(iVar2 + -0xc) + (int)param_1;
    }
    if ((!bVar7) && (*(int *)(iVar4 + 0x14) == 0)) {
      iVar6 = iVar6 - param_3;
      if (*(char *)(iVar4 + 0x78) == '\0') {
        piVar1 = *(int **)(iVar4 + 0x80);
        if (piVar1 == (int *)0x0) goto LAB_001e7a64;
        iVar5 = (**(code **)(*piVar1 + 0x28))(piVar1,0x20);
        iVar2 = *param_1;
        *(int *)(iVar4 + 0x74) = iVar5;
        *(undefined1 *)(iVar4 + 0x78) = 1;
        iVar4 = *(int *)(iVar2 + -0xc) + (int)param_1;
      }
      else {
        iVar5 = *(int *)(iVar4 + 0x74);
      }
      if (0 < iVar6) {
        while( true ) {
          iVar4 = *(int *)(iVar4 + 0x7c);
          piVar1 = *(int **)(iVar4 + 0x14);
          if (piVar1 < *(int **)(iVar4 + 0x18)) {
            *piVar1 = iVar5;
            *(int **)(iVar4 + 0x14) = piVar1 + 1;
            iVar4 = iVar5;
          }
          else {
            iVar4 = FUN_00076578(iVar4,iVar5);
          }
          iVar2 = *param_1;
          if (iVar4 == -1) goto LAB_001e78e8;
          iVar6 = iVar6 + -1;
          if (iVar6 == 0) break;
          iVar4 = *(int *)(iVar2 + -0xc) + (int)param_1;
        }
        goto LAB_001e78fa;
      }
    }
  }
  else {
    iVar4 = (**(code **)(**(int **)(iVar4 + 0x7c) + 0x30))(*(int **)(iVar4 + 0x7c),param_2,param_3);
    iVar2 = *param_1;
    if (param_3 != iVar4) {
LAB_001e78e8:
      iVar4 = *(int *)(iVar2 + -0xc) + (int)param_1;
      FUN_001c857c(iVar4,*(uint *)(iVar4 + 0x14) | 1);
      iVar2 = *param_1;
    }
LAB_001e78fa:
    iVar4 = *(int *)(iVar2 + -0xc) + (int)param_1;
  }
  *(undefined4 *)(iVar4 + 8) = 0;
LAB_001e7904:
  piVar1 = local_2c;
  iVar4 = *(int *)(*local_2c + -0xc);
  if ((((*(int *)((int)local_2c + iVar4 + 0xc) << 0x12 < 0) &&
       (iVar6 = std::uncaught_exception(), iVar6 == 0)) &&
      (piVar1 = *(int **)((int)piVar1 + iVar4 + 0x7c), piVar1 != (int *)0x0)) &&
     (iVar4 = (**(code **)(*piVar1 + 0x18))(), iVar4 == -1)) {
    iVar4 = *(int *)(*local_2c + -0xc) + (int)local_2c;
    FUN_001c857c(iVar4,*(uint *)(iVar4 + 0x14) | 1);
    return param_1;
  }
  return param_1;
}



/* 0x001d7aa8 FUN_001e7aa8 */

void FUN_001e7aa8(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_c [2];
  
  local_c[0] = param_2;
  FUN_001e7850(param_1,local_c,1);
  return;
}



/* 0x001d7ac0 FUN_001e7ac0 */

int * FUN_001e7ac0(int *param_1)

{
  int *piVar1;
  size_t sVar2;
  int iVar3;
  wchar_t *__s;
  undefined8 uVar4;
  undefined4 local_c;
  
  piVar1 = *(int **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x80);
  if (piVar1 != (int *)0x0) {
    local_c = (**(code **)(*piVar1 + 0x28))();
    piVar1 = (int *)FUN_001e7850(param_1,&local_c,1);
    return piVar1;
  }
  uVar4 = FUN_001ea37c();
  __s = (wchar_t *)((ulonglong)uVar4 >> 0x20);
  piVar1 = (int *)uVar4;
  if (__s == (wchar_t *)0x0) {
    iVar3 = *(int *)(*piVar1 + -0xc) + (int)piVar1;
    FUN_001c857c(iVar3,*(uint *)(iVar3 + 0x14) | 1);
                    /* WARNING: Could not recover jumptable at 0x001e7b20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    piVar1 = (int *)(*(code *)0x1e7af1)(piVar1);
    return piVar1;
  }
  sVar2 = wcslen(__s);
  FUN_001e7850(piVar1,__s,sVar2);
  return piVar1;
}



/* 0x001d7b24 FUN_001e7b24 */

int * FUN_001e7b24(int *param_1,char *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  size_t sVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  char *pcVar9;
  undefined8 uVar10;
  
  if (param_2 == (char *)0x0) {
    iVar8 = *(int *)(*param_1 + -0xc) + (int)param_1;
    FUN_001c857c(iVar8,*(uint *)(iVar8 + 0x14) | 1);
  }
  else {
    sVar3 = strlen(param_2);
    if (sVar3 < 0x1fc00001) {
      uVar4 = sVar3 << 2;
    }
    else {
      uVar4 = 0xffffffff;
    }
    puVar5 = operator_new__(uVar4);
    if (sVar3 == 0) {
LAB_001e7b90:
      FUN_001e7850(param_1,puVar5,sVar3);
      if (puVar5 != (undefined4 *)0x0) {
        operator_delete__(puVar5);
      }
    }
    else {
      cVar1 = *param_2;
      pcVar9 = param_2 + (sVar3 - 1);
      piVar6 = *(int **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x80);
      puVar2 = puVar5;
      while (piVar6 != (int *)0x0) {
        uVar7 = (**(code **)(*piVar6 + 0x28))(piVar6,cVar1);
        *puVar2 = uVar7;
        if (param_2 == pcVar9) goto LAB_001e7b90;
        param_2 = param_2 + 1;
        cVar1 = *param_2;
        puVar2 = puVar2 + 1;
        piVar6 = *(int **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x80);
      }
      uVar10 = FUN_001ea37c();
      if (puVar5 != (undefined4 *)0x0) {
        operator_delete__(puVar5);
      }
      while (uVar7 = (undefined4)uVar10, (int)((ulonglong)uVar10 >> 0x20) == 1) {
        __cxa_begin_catch(uVar7);
        param_1 = (int *)((int)param_1 + *(int *)(*param_1 + -0xc));
        param_1[5] = param_1[5] | 1;
        if (-1 < param_1[4] << 0x1f) {
          uVar7 = __cxa_rethrow();
          break;
        }
        uVar10 = __cxa_rethrow();
      }
      __cxa_begin_catch(uVar7);
      iVar8 = *(int *)(*param_1 + -0xc);
      *(uint *)((int)param_1 + iVar8 + 0x14) = *(uint *)((int)param_1 + iVar8 + 0x14) | 1;
      if (*(int *)((int)param_1 + iVar8 + 0x10) << 0x1f < 0) {
        __cxa_rethrow();
        __cxa_end_catch();
                    /* WARNING: Subroutine does not return */
        __cxa_end_cleanup();
      }
      __cxa_end_catch();
    }
  }
  return param_1;
}



/* 0x001d7c34 FUN_001e7c34 */

int * FUN_001e7c34(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int extraout_r1;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  char cVar7;
  char local_38 [4];
  int *local_34;
  undefined1 auStack_30 [4];
  char local_2c;
  uint local_28;
  undefined4 local_24;
  
  FUN_001e740c(local_38,param_1);
  if (local_38[0] == '\0') goto LAB_001e7cb0;
  iVar4 = *(int *)(*param_1 + -0xc) + (int)param_1;
  piVar5 = *(int **)(iVar4 + 0x84);
  if (piVar5 == (int *)0x0) {
    FUN_001ea37c();
    if (extraout_r1 == 1) {
      __cxa_begin_catch();
      param_1 = (int *)((int)param_1 + *(int *)(*param_1 + -0xc));
      param_1[5] = param_1[5] | 1;
      if (param_1[4] << 0x1f < 0) {
        __cxa_rethrow();
        goto LAB_001e7d38;
      }
      __cxa_rethrow();
    }
    __cxa_begin_catch();
    iVar4 = *(int *)(*param_1 + -0xc);
    *(uint *)((int)param_1 + iVar4 + 0x14) = *(uint *)((int)param_1 + iVar4 + 0x14) | 1;
    if (*(int *)((int)param_1 + iVar4 + 0x10) << 0x1f < 0) {
      __cxa_rethrow();
      __cxa_end_catch();
LAB_001e7d3c:
      FUN_001e7450(local_38);
                    /* WARNING: Subroutine does not return */
      __cxa_end_cleanup();
    }
    __cxa_end_catch();
  }
  else {
    uVar6 = *(uint *)(iVar4 + 0x7c);
    cVar7 = '\x01' - (char)uVar6;
    if (1 < uVar6) {
      cVar7 = '\0';
    }
    if (*(char *)(iVar4 + 0x78) == '\0') {
      piVar2 = *(int **)(iVar4 + 0x80);
      if (piVar2 == (int *)0x0) {
LAB_001e7d38:
        FUN_001ea37c();
        goto LAB_001e7d3c;
      }
      uVar3 = (**(code **)(*piVar2 + 0x28))(piVar2,0x20);
      *(undefined4 *)(iVar4 + 0x74) = uVar3;
      *(undefined1 *)(iVar4 + 0x78) = 1;
    }
    else {
      uVar3 = *(undefined4 *)(iVar4 + 0x74);
    }
    local_24 = CONCAT31(local_24._1_3_,cVar7);
    local_28 = uVar6;
    (**(code **)(*piVar5 + 0xc))(auStack_30,piVar5,uVar6,local_24,iVar4,uVar3,param_2);
    if (local_2c != '\0') {
      iVar4 = *(int *)(*param_1 + -0xc) + (int)param_1;
      FUN_001c857c(iVar4,*(uint *)(iVar4 + 0x14) | 1);
    }
  }
LAB_001e7cb0:
  piVar5 = local_34;
  iVar4 = *(int *)(*local_34 + -0xc);
  if ((((*(int *)((int)local_34 + iVar4 + 0xc) << 0x12 < 0) &&
       (iVar1 = std::uncaught_exception(), iVar1 == 0)) &&
      (piVar5 = *(int **)((int)piVar5 + iVar4 + 0x7c), piVar5 != (int *)0x0)) &&
     (iVar4 = (**(code **)(*piVar5 + 0x18))(), iVar4 == -1)) {
    iVar4 = *(int *)(*local_34 + -0xc) + (int)local_34;
    FUN_001c857c(iVar4,*(uint *)(iVar4 + 0x14) | 1);
    return param_1;
  }
  return param_1;
}



/* 0x001d7db0 FUN_001e7db0 */

int * FUN_001e7db0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int extraout_r1;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  char cVar7;
  char local_38 [4];
  int *local_34;
  undefined1 auStack_30 [4];
  char local_2c;
  uint local_28;
  undefined4 local_24;
  
  FUN_001e740c(local_38,param_1);
  if (local_38[0] == '\0') goto LAB_001e7e2c;
  iVar4 = *(int *)(*param_1 + -0xc) + (int)param_1;
  piVar5 = *(int **)(iVar4 + 0x84);
  if (piVar5 == (int *)0x0) {
    FUN_001ea37c();
    if (extraout_r1 == 1) {
      __cxa_begin_catch();
      param_1 = (int *)((int)param_1 + *(int *)(*param_1 + -0xc));
      param_1[5] = param_1[5] | 1;
      if (param_1[4] << 0x1f < 0) {
        __cxa_rethrow();
        goto LAB_001e7eb4;
      }
      __cxa_rethrow();
    }
    __cxa_begin_catch();
    iVar4 = *(int *)(*param_1 + -0xc);
    *(uint *)((int)param_1 + iVar4 + 0x14) = *(uint *)((int)param_1 + iVar4 + 0x14) | 1;
    if (*(int *)((int)param_1 + iVar4 + 0x10) << 0x1f < 0) {
      __cxa_rethrow();
      __cxa_end_catch();
LAB_001e7eb8:
      FUN_001e7450(local_38);
                    /* WARNING: Subroutine does not return */
      __cxa_end_cleanup();
    }
    __cxa_end_catch();
  }
  else {
    uVar6 = *(uint *)(iVar4 + 0x7c);
    cVar7 = '\x01' - (char)uVar6;
    if (1 < uVar6) {
      cVar7 = '\0';
    }
    if (*(char *)(iVar4 + 0x78) == '\0') {
      piVar2 = *(int **)(iVar4 + 0x80);
      if (piVar2 == (int *)0x0) {
LAB_001e7eb4:
        FUN_001ea37c();
        goto LAB_001e7eb8;
      }
      uVar3 = (**(code **)(*piVar2 + 0x28))(piVar2,0x20);
      *(undefined4 *)(iVar4 + 0x74) = uVar3;
      *(undefined1 *)(iVar4 + 0x78) = 1;
    }
    else {
      uVar3 = *(undefined4 *)(iVar4 + 0x74);
    }
    local_24 = CONCAT31(local_24._1_3_,cVar7);
    local_28 = uVar6;
    (**(code **)(*piVar5 + 0x10))(auStack_30,piVar5,uVar6,local_24,iVar4,uVar3,param_2);
    if (local_2c != '\0') {
      iVar4 = *(int *)(*param_1 + -0xc) + (int)param_1;
      FUN_001c857c(iVar4,*(uint *)(iVar4 + 0x14) | 1);
    }
  }
LAB_001e7e2c:
  piVar5 = local_34;
  iVar4 = *(int *)(*local_34 + -0xc);
  if ((((*(int *)((int)local_34 + iVar4 + 0xc) << 0x12 < 0) &&
       (iVar1 = std::uncaught_exception(), iVar1 == 0)) &&
      (piVar5 = *(int **)((int)piVar5 + iVar4 + 0x7c), piVar5 != (int *)0x0)) &&
     (iVar4 = (**(code **)(*piVar5 + 0x18))(), iVar4 == -1)) {
    iVar4 = *(int *)(*local_34 + -0xc) + (int)local_34;
    FUN_001c857c(iVar4,*(uint *)(iVar4 + 0x14) | 1);
    return param_1;
  }
  return param_1;
}



/* 0x001d82f8 FUN_001e82f8 */

int * FUN_001e82f8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int extraout_r1;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  char cVar7;
  char local_40 [4];
  int *local_3c;
  undefined1 auStack_38 [4];
  char local_34;
  uint local_30;
  undefined4 local_2c;
  
  FUN_001e740c(local_40,param_1);
  if (local_40[0] == '\0') goto LAB_001e837e;
  iVar4 = *(int *)(*param_1 + -0xc) + (int)param_1;
  piVar5 = *(int **)(iVar4 + 0x84);
  if (piVar5 == (int *)0x0) {
    FUN_001ea37c();
    if (extraout_r1 == 1) {
      __cxa_begin_catch();
      param_1 = (int *)((int)param_1 + *(int *)(*param_1 + -0xc));
      param_1[5] = param_1[5] | 1;
      if (param_1[4] << 0x1f < 0) {
        __cxa_rethrow();
        goto LAB_001e8406;
      }
      __cxa_rethrow();
    }
    __cxa_begin_catch();
    iVar4 = *(int *)(*param_1 + -0xc);
    *(uint *)((int)param_1 + iVar4 + 0x14) = *(uint *)((int)param_1 + iVar4 + 0x14) | 1;
    if (*(int *)((int)param_1 + iVar4 + 0x10) << 0x1f < 0) {
      __cxa_rethrow();
      __cxa_end_catch();
LAB_001e840a:
      FUN_001e7450(local_40);
                    /* WARNING: Subroutine does not return */
      __cxa_end_cleanup();
    }
    __cxa_end_catch();
  }
  else {
    uVar6 = *(uint *)(iVar4 + 0x7c);
    cVar7 = '\x01' - (char)uVar6;
    if (1 < uVar6) {
      cVar7 = '\0';
    }
    if (*(char *)(iVar4 + 0x78) == '\0') {
      piVar2 = *(int **)(iVar4 + 0x80);
      if (piVar2 == (int *)0x0) {
LAB_001e8406:
        FUN_001ea37c();
        goto LAB_001e840a;
      }
      uVar3 = (**(code **)(*piVar2 + 0x28))(piVar2,0x20);
      *(undefined4 *)(iVar4 + 0x74) = uVar3;
      *(undefined1 *)(iVar4 + 0x78) = 1;
    }
    else {
      uVar3 = *(undefined4 *)(iVar4 + 0x74);
    }
    local_2c = CONCAT31(local_2c._1_3_,cVar7);
    local_30 = uVar6;
    (**(code **)(*piVar5 + 0x1c))(auStack_38,piVar5,uVar6,local_2c,iVar4,uVar3,param_3,param_4);
    if (local_34 != '\0') {
      iVar4 = *(int *)(*param_1 + -0xc) + (int)param_1;
      FUN_001c857c(iVar4,*(uint *)(iVar4 + 0x14) | 1);
    }
  }
LAB_001e837e:
  piVar5 = local_3c;
  iVar4 = *(int *)(*local_3c + -0xc);
  if ((((*(int *)((int)local_3c + iVar4 + 0xc) << 0x12 < 0) &&
       (iVar1 = std::uncaught_exception(), iVar1 == 0)) &&
      (piVar5 = *(int **)((int)piVar5 + iVar4 + 0x7c), piVar5 != (int *)0x0)) &&
     (iVar4 = (**(code **)(*piVar5 + 0x18))(), iVar4 == -1)) {
    iVar4 = *(int *)(*local_3c + -0xc) + (int)local_3c;
    FUN_001c857c(iVar4,*(uint *)(iVar4 + 0x14) | 1);
    return param_1;
  }
  return param_1;
}



/* 0x001d872c FUN_001e872c */

uint FUN_001e872c(int *param_1,uint param_2,undefined4 param_3)

{
  if (*(uint *)(*param_1 + -0xc) < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea54c(param_3);
  }
  return param_2;
}



/* 0x001d8930 FUN_001e8930 */

size_t FUN_001e8930(int *param_1,wchar_t *param_2,uint param_3,uint param_4)

{
  uint __n;
  int iVar1;
  
  iVar1 = *param_1;
  if (*(uint *)(iVar1 + -0xc) < param_4) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea54c("basic_string::copy");
  }
  __n = *(uint *)(iVar1 + -0xc) - param_4;
  if (param_3 <= __n) {
    __n = param_3;
  }
  if (__n != 0) {
    if (__n == 1) {
      *param_2 = *(wchar_t *)(iVar1 + param_4 * 4);
      return 1;
    }
    wmemcpy(param_2,(wchar_t *)(iVar1 + param_4 * 4),__n);
  }
  return __n;
}



/* 0x001d8974 FUN_001e8974 */

void FUN_001e8974(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  if (*(int *)(iVar1 + -4) < 0) {
    *(undefined4 *)(iVar1 + -4) = 0;
  }
  iVar2 = *param_2;
  if (*(int *)(iVar2 + -4) < 0) {
    *(undefined4 *)(iVar2 + -4) = 0;
  }
  *param_1 = iVar2;
  *param_2 = iVar1;
  return;
}



/* 0x001d89a0 FUN_001e89a0 */

undefined4 FUN_001e89a0(undefined4 param_1)

{
  FUN_001e8974();
  return param_1;
}



/* 0x001d89ac FUN_001e89ac */

undefined4 FUN_001e89ac(undefined4 param_1)

{
  FUN_001e8974();
  return param_1;
}



/* 0x001d89c0 FUN_001e89c0 */

uint FUN_001e89c0(int *param_1,wchar_t *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  wchar_t *pwVar4;
  
  uVar1 = *(uint *)(*param_1 + -0xc);
  if (param_4 == 0) {
    if (uVar1 < param_3) {
      param_3 = 0xffffffff;
    }
    return param_3;
  }
  if ((param_4 <= uVar1) && (param_3 <= uVar1 - param_4)) {
    pwVar4 = (wchar_t *)(*param_1 + param_3 * 4);
    do {
      uVar3 = param_3 + 1;
      if ((*pwVar4 == *param_2) && (iVar2 = wmemcmp(pwVar4 + 1,param_2 + 1,param_4 - 1), iVar2 == 0)
         ) {
        return param_3;
      }
      pwVar4 = pwVar4 + 1;
      param_3 = uVar3;
    } while (uVar3 <= uVar1 - param_4);
  }
  return 0xffffffff;
}



/* 0x001d8a38 FUN_001e8a38 */

void FUN_001e8a38(undefined4 param_1,wchar_t *param_2,undefined4 param_3)

{
  size_t sVar1;
  
  sVar1 = wcslen(param_2);
  FUN_001e89c0(param_1,param_2,param_3,sVar1);
  return;
}



/* 0x001d8a58 FUN_001e8a58 */

int FUN_001e8a58(int *param_1,wchar_t param_2,uint param_3)

{
  wchar_t *pwVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if ((param_3 < *(uint *)(iVar2 + -0xc)) &&
     (pwVar1 = wmemchr((wchar_t *)(iVar2 + param_3 * 4),param_2,*(uint *)(iVar2 + -0xc) - param_3),
     pwVar1 != (wchar_t *)0x0)) {
    return (int)pwVar1 - iVar2 >> 2;
  }
  return -1;
}



/* 0x001d8ad4 FUN_001e8ad4 */

uint FUN_001e8ad4(int *param_1,wchar_t *param_2,uint param_3)

{
  int iVar1;
  size_t __n;
  uint uVar2;
  wchar_t *__s1;
  
  __n = wcslen(param_2);
  uVar2 = *(uint *)(*param_1 + -0xc);
  if (__n <= uVar2) {
    uVar2 = uVar2 - __n;
    if (param_3 <= uVar2) {
      uVar2 = param_3;
    }
    __s1 = (wchar_t *)(*param_1 + uVar2 * 4);
    while( true ) {
      iVar1 = wmemcmp(__s1,param_2,__n);
      if (iVar1 == 0) {
        return uVar2;
      }
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      __s1 = __s1 + -1;
    }
  }
  return 0xffffffff;
}



/* 0x001d8b30 FUN_001e8b30 */

uint FUN_001e8b30(int *param_1,wchar_t *param_2,uint param_3,size_t param_4)

{
  wchar_t *pwVar1;
  int iVar2;
  int iVar3;
  
  if ((param_4 != 0) && (iVar2 = *param_1, param_3 < *(uint *)(iVar2 + -0xc))) {
    iVar3 = param_3 << 2;
    do {
      pwVar1 = (wchar_t *)(iVar2 + iVar3);
      iVar3 = iVar3 + 4;
      pwVar1 = wmemchr(param_2,*pwVar1,param_4);
      if (pwVar1 != (wchar_t *)0x0) {
        return param_3;
      }
      iVar2 = *param_1;
      param_3 = param_3 + 1;
    } while (param_3 < *(uint *)(iVar2 + -0xc));
  }
  return 0xffffffff;
}



/* 0x001d8b84 FUN_001e8b84 */

void FUN_001e8b84(undefined4 param_1,wchar_t *param_2,undefined4 param_3)

{
  size_t sVar1;
  
  sVar1 = wcslen(param_2);
  FUN_001e8b30(param_1,param_2,param_3,sVar1);
  return;
}



/* 0x001d8c00 FUN_001e8c00 */

uint FUN_001e8c00(int *param_1,wchar_t *param_2,uint param_3)

{
  wchar_t *pwVar1;
  size_t __n;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  __n = wcslen(param_2);
  iVar4 = *param_1;
  if (__n != 0 && *(int *)(iVar4 + -0xc) != 0) {
    uVar3 = *(int *)(iVar4 + -0xc) - 1;
    if (param_3 < uVar3) {
      uVar3 = param_3;
    }
    iVar2 = uVar3 << 2;
    while( true ) {
      pwVar1 = (wchar_t *)(iVar4 + iVar2);
      iVar2 = iVar2 + -4;
      pwVar1 = wmemchr(param_2,*pwVar1,__n);
      if (pwVar1 != (wchar_t *)0x0) {
        return uVar3;
      }
      if (uVar3 == 0) break;
      iVar4 = *param_1;
      uVar3 = uVar3 - 1;
    }
  }
  return 0xffffffff;
}



/* 0x001d8c78 FUN_001e8c78 */

uint FUN_001e8c78(int *param_1,wchar_t *param_2,uint param_3)

{
  wchar_t *pwVar1;
  size_t __n;
  int iVar2;
  int iVar3;
  
  __n = wcslen(param_2);
  iVar2 = *param_1;
  if (param_3 < *(uint *)(iVar2 + -0xc)) {
    iVar3 = param_3 << 2;
    do {
      pwVar1 = (wchar_t *)(iVar2 + iVar3);
      iVar3 = iVar3 + 4;
      pwVar1 = wmemchr(param_2,*pwVar1,__n);
      if (pwVar1 == (wchar_t *)0x0) {
        return param_3;
      }
      iVar2 = *param_1;
      param_3 = param_3 + 1;
    } while (param_3 < *(uint *)(iVar2 + -0xc));
  }
  return 0xffffffff;
}



/* 0x001d8cd4 FUN_001e8cd4 */

uint FUN_001e8cd4(int *param_1,wchar_t *param_2,uint param_3,size_t param_4)

{
  wchar_t *pwVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = *param_1;
  if (*(int *)(iVar4 + -0xc) != 0) {
    uVar3 = *(int *)(iVar4 + -0xc) - 1;
    if (param_3 < uVar3) {
      uVar3 = param_3;
    }
    iVar2 = uVar3 << 2;
    while( true ) {
      pwVar1 = (wchar_t *)(iVar4 + iVar2);
      iVar2 = iVar2 + -4;
      pwVar1 = wmemchr(param_2,*pwVar1,param_4);
      if (pwVar1 == (wchar_t *)0x0) {
        return uVar3;
      }
      if (uVar3 == 0) break;
      iVar4 = *param_1;
      uVar3 = uVar3 - 1;
    }
  }
  return 0xffffffff;
}



/* 0x001d8d24 FUN_001e8d24 */

void FUN_001e8d24(undefined4 param_1,wchar_t *param_2,undefined4 param_3)

{
  size_t sVar1;
  
  sVar1 = wcslen(param_2);
  FUN_001e8cd4(param_1,param_2,param_3,sVar1);
  return;
}



/* 0x001d8e5c FUN_001e8e5c */

int FUN_001e8e5c(int *param_1,uint param_2,uint param_3,wchar_t *param_4)

{
  size_t sVar1;
  int iVar2;
  size_t __n;
  uint uVar3;
  
  if (*(uint *)(*param_1 + -0xc) < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea54c("basic_string::compare");
  }
  uVar3 = *(uint *)(*param_1 + -0xc) - param_2;
  if (param_3 <= uVar3) {
    uVar3 = param_3;
  }
  sVar1 = wcslen(param_4);
  if (sVar1 < uVar3) {
    __n = sVar1;
  }
  else {
    __n = uVar3;
  }
  iVar2 = wmemcmp((wchar_t *)(*param_1 + param_2 * 4),param_4,__n);
  if (iVar2 == 0) {
    iVar2 = uVar3 - sVar1;
  }
  return iVar2;
}



/* 0x001d8f34 FUN_001e8f34 */

void FUN_001e8f34(uint param_1,uint param_2)

{
  uint uVar1;
  void *pvVar2;
  
  if (0xffffffe < param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea4f0("basic_string::_S_create");
  }
  if (param_2 < param_1) {
    if (param_1 < param_2 << 1) {
      param_1 = param_2 << 1;
    }
    uVar1 = (param_1 + 4) * 4;
    if (param_1 <= param_2 || uVar1 + 0x10 < 0x1001) goto LAB_001e8f80;
    param_1 = param_1 + (0x1000 - (uVar1 + 0x10 & 0xfff) >> 2);
    if (0xffffffd < param_1) {
      param_1 = 0xffffffe;
    }
  }
  uVar1 = (param_1 + 4) * 4;
LAB_001e8f80:
  pvVar2 = operator_new(uVar1);
  *(uint *)((int)pvVar2 + 4) = param_1;
  *(undefined4 *)((int)pvVar2 + 8) = 0;
  return;
}



/* 0x001d8f98 FUN_001e8f98 */

wchar_t * FUN_001e8f98(size_t param_1,wchar_t param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  wchar_t *__s;
  
  if (param_1 == 0) {
    __s = (wchar_t *)&DAT_002429fc;
  }
  else {
    puVar1 = (undefined4 *)FUN_001e8f34(param_1,0,param_3,param_4,param_4);
    __s = puVar1 + 3;
    if (param_1 == 1) {
      puVar1[3] = param_2;
    }
    else {
      wmemset(__s,param_2,param_1);
    }
    if (puVar1 != &DAT_002429f0) {
      FUN_00076584(puVar1,param_1);
    }
  }
  return __s;
}



/* 0x001d8ff8 FUN_001e8ff8 */

undefined4 *
FUN_001e8ff8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_001e8f98(param_2,param_3,param_4);
  *param_1 = uVar1;
  return param_1;
}



/* 0x001d9014 FUN_001e9014 */

void FUN_001e9014(undefined4 *param_1)

{
  if (param_1 == &DAT_002429f0) {
    return;
  }
  FUN_00076594();
  return;
}



/* 0x001d9028 FUN_001e9028 */

int * FUN_001e9028(int *param_1)

{
  undefined1 auStack_c [4];
  
  if ((undefined4 *)(*param_1 + -0xc) != &DAT_002429f0) {
    FUN_00076594((undefined4 *)(*param_1 + -0xc),auStack_c);
  }
  return param_1;
}



/* 0x001d904c FUN_001e904c */

void FUN_001e904c(int *param_1,size_t param_2,int param_3,int param_4)

{
  int iVar1;
  wchar_t *__s2;
  wchar_t *__s1;
  wchar_t wVar2;
  size_t __n;
  undefined1 auStack_2c [8];
  
  __s1 = (wchar_t *)*param_1;
  wVar2 = (param_4 - param_3) + __s1[-3];
  __n = (__s1[-3] - param_2) - param_3;
  if (((uint)__s1[-2] < (uint)wVar2) || (L'\0' < __s1[-1])) {
    iVar1 = FUN_001e8f34(wVar2,__s1[-2],auStack_2c);
    __s2 = (wchar_t *)*param_1;
    __s1 = (wchar_t *)(iVar1 + 0xc);
    if (param_2 != 0) {
      if (param_2 == 1) {
        *(wchar_t *)(iVar1 + 0xc) = *__s2;
      }
      else {
        wmemcpy(__s1,__s2,param_2);
        __s2 = (wchar_t *)*param_1;
      }
    }
    if (__n != 0) {
      if (__n == 1) {
        __s1[param_4 + param_2] = __s2[param_2 + param_3];
      }
      else {
        wmemcpy(__s1 + param_4 + param_2,__s2 + param_2 + param_3,__n);
        __s2 = (wchar_t *)*param_1;
      }
    }
    if (__s2 + -3 != &DAT_002429f0) {
      FUN_00076594(__s2 + -3,auStack_2c);
    }
    *param_1 = (int)__s1;
  }
  else if (param_3 != param_4 && __n != 0) {
    if (__n == 1) {
      __s1[param_4 + param_2] = __s1[param_2 + param_3];
    }
    else {
      wmemmove(__s1 + param_4 + param_2,__s1 + param_2 + param_3,__n);
      __s1 = (wchar_t *)*param_1;
    }
  }
  if (__s1 + -3 != &DAT_002429f0) {
    FUN_00076584(__s1 + -3,wVar2);
  }
  return;
}



/* 0x001d9144 FUN_001e9144 */

void FUN_001e9144(undefined4 *param_1)

{
  undefined *puVar1;
  
  puVar1 = (undefined *)*param_1;
  if (puVar1 != &DAT_002429fc) {
    if (0 < *(int *)(puVar1 + -4)) {
      FUN_001e904c(param_1,0,0,0);
      puVar1 = (undefined *)*param_1;
    }
    *(undefined4 *)(puVar1 + -4) = 0xffffffff;
  }
  return;
}



/* 0x001d9188 FUN_001e9188 */

int FUN_001e9188(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (-1 < *(int *)(iVar1 + -4)) {
    FUN_001e9144();
    iVar1 = *param_1;
  }
  return iVar1;
}



/* 0x001d91a0 FUN_001e91a0 */

int * FUN_001e91a0(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  if (-1 < *(int *)(iVar1 + -4)) {
    FUN_001e9144(param_2);
    iVar1 = *param_2;
  }
  *param_1 = iVar1;
  return param_1;
}



/* 0x001d91c0 FUN_001e91c0 */

int FUN_001e91c0(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (-1 < *(int *)(iVar1 + -4)) {
    FUN_001e9144();
    iVar1 = *param_1;
  }
  return iVar1 + *(int *)(iVar1 + -0xc) * 4;
}



/* 0x001d91e0 FUN_001e91e0 */

int FUN_001e91e0(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (-1 < *(int *)(iVar1 + -4)) {
    FUN_001e9144();
    iVar1 = *param_1;
  }
  return iVar1 + param_2 * 4;
}



/* 0x001d91fc FUN_001e91fc */

int FUN_001e91fc(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (-1 < *(int *)(iVar1 + -4)) {
    FUN_001e9144();
    iVar1 = *param_1;
  }
  return iVar1;
}



/* 0x001d9238 FUN_001e9238 */

int FUN_001e9238(int *param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (*(uint *)(iVar1 + -0xc) <= param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea54c("basic_string::at");
  }
  if (-1 < *(int *)(iVar1 + -4)) {
    FUN_001e9144();
    iVar1 = *param_1;
  }
  return iVar1 + param_2 * 4;
}



/* 0x001d92a0 FUN_001e92a0 */

int * FUN_001e92a0(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  
  if (*(uint *)(*param_1 + -0xc) < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea54c("basic_string::erase");
  }
  uVar1 = *(uint *)(*param_1 + -0xc) - param_2;
  if (uVar1 < param_3) {
    param_3 = uVar1;
  }
  FUN_001e904c(param_1,param_2,param_3,0,param_4);
  return param_1;
}



/* 0x001d931c FUN_001e931c */

int * FUN_001e931c(int *param_1,int param_2,int param_3,size_t param_4,wchar_t param_5)

{
  if ((uint)((0xffffffe - *(int *)(*param_1 + -0xc)) + param_3) < param_4) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea4f0("basic_string::_M_replace_aux");
  }
  FUN_001e904c();
  if (param_4 != 0) {
    if (param_4 == 1) {
      *(wchar_t *)(*param_1 + param_2 * 4) = param_5;
      return param_1;
    }
    wmemset((wchar_t *)(*param_1 + param_2 * 4),param_5,param_4);
  }
  return param_1;
}



/* 0x001d9374 FUN_001e9374 */

void FUN_001e9374(int *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_001e931c(param_1,0,*(undefined4 *)(*param_1 + -0xc),param_2,param_3);
  return;
}



/* 0x001d93ac FUN_001e93ac */

void FUN_001e93ac(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(uint *)(*param_1 + -0xc) < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea54c("basic_string::insert");
  }
  FUN_001e931c(param_1,param_2,0,param_3,param_4);
  return;
}



/* 0x001d93d4 FUN_001e93d4 */

int FUN_001e93d4(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 - *param_1 >> 2;
  FUN_001e931c(param_1,iVar2,0,1,param_3);
  iVar1 = *param_1;
  *(undefined4 *)(iVar1 + -4) = 0xffffffff;
  return iVar1 + iVar2 * 4;
}



/* 0x001d9400 FUN_001e9400 */

void FUN_001e9400(int *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  if (*(uint *)(*param_1 + -0xc) < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea54c("basic_string::replace");
  }
  uVar1 = *(uint *)(*param_1 + -0xc) - param_2;
  if (uVar1 < param_3) {
    param_3 = uVar1;
  }
  FUN_001e931c(param_1,param_2,param_3);
  return;
}



/* 0x001d945c FUN_001e945c */

int * FUN_001e945c(int *param_1,int param_2,undefined4 param_3,wchar_t *param_4,size_t param_5)

{
  FUN_001e904c();
  if (param_5 != 0) {
    if (param_5 == 1) {
      *(wchar_t *)(*param_1 + param_2 * 4) = *param_4;
      return param_1;
    }
    wmemcpy((wchar_t *)(*param_1 + param_2 * 4),param_4,param_5);
  }
  return param_1;
}



/* 0x001d9490 FUN_001e9490 */

undefined4 * FUN_001e9490(undefined4 *param_1,wchar_t *param_2,size_t param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  wchar_t *__s1;
  
  __s1 = (wchar_t *)*param_1;
  if (0xffffffe < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea4f0("basic_string::assign");
  }
  if (((param_2 < __s1) || (__s1 + __s1[-3] < param_2)) || (L'\0' < __s1[-1])) {
    puVar1 = (undefined4 *)FUN_001e945c(param_1,0,__s1[-3],param_2,param_3);
    return puVar1;
  }
  uVar2 = (int)param_2 - (int)__s1 >> 2;
  if (uVar2 < param_3) {
    if (uVar2 == 0) goto LAB_001e94e4;
    if (param_3 != 1) {
      wmemmove(__s1,param_2,param_3);
      __s1 = (wchar_t *)*param_1;
      goto LAB_001e94e4;
    }
  }
  else if (param_3 != 1) {
    wmemcpy(__s1,param_2,param_3);
    __s1 = (wchar_t *)*param_1;
    goto LAB_001e94e4;
  }
  *__s1 = *param_2;
LAB_001e94e4:
  if (__s1 + -3 != &DAT_002429f0) {
    FUN_00076584(__s1 + -3,param_3);
  }
  return param_1;
}



/* 0x001d9528 FUN_001e9528 */

undefined4 FUN_001e9528(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_001e9490(param_1,param_2,param_3);
  return param_1;
}



/* 0x001d9544 FUN_001e9544 */

void FUN_001e9544(undefined4 param_1,int *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*param_2 + -0xc);
  if (uVar1 < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea54c("basic_string::assign");
  }
  uVar1 = uVar1 - param_3;
  if (uVar1 < param_4) {
    param_4 = uVar1;
  }
  FUN_001e9490(param_1,*param_2 + param_3 * 4,param_4);
  return;
}



/* 0x001d95a4 FUN_001e95a4 */

void FUN_001e95a4(undefined4 param_1,wchar_t *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  
  sVar1 = wcslen(param_2);
  FUN_001e9490(param_1,param_2,sVar1,param_4);
  return;
}



/* 0x001d95c0 FUN_001e95c0 */

uint * FUN_001e95c0(uint *param_1,uint param_2,uint param_3,size_t param_4)

{
  size_t __n;
  wchar_t *__s2;
  uint uVar1;
  wchar_t *__s1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *param_1;
  uVar1 = *(uint *)(uVar2 - 0xc);
  if (uVar1 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea54c("basic_string::insert");
  }
  if (0xffffffe - uVar1 < param_4) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea4f0("basic_string::insert");
  }
  if (((param_3 < uVar2) || (uVar2 + uVar1 * 4 < param_3)) || (0 < *(int *)(uVar2 - 4))) {
    param_1 = (uint *)FUN_001e945c(param_1,param_2,0,param_3,param_4);
  }
  else {
    FUN_001e904c(param_1,param_2,0);
    iVar3 = (int)(param_3 - uVar2) >> 2;
    uVar1 = *param_1;
    __s2 = (wchar_t *)(uVar1 + iVar3 * 4);
    __s1 = (wchar_t *)(uVar1 + param_2 * 4);
    if (__s2 + param_4 <= __s1) {
      if (param_4 == 1) {
        *(undefined4 *)(uVar1 + param_2 * 4) = *(undefined4 *)(uVar1 + iVar3 * 4);
        return param_1;
      }
      wmemcpy(__s1,__s2,param_4);
      return param_1;
    }
    if (__s2 < __s1) {
      __n = (int)__s1 - (int)__s2 >> 2;
      if (__n == 1) {
        *(undefined4 *)(uVar1 + param_2 * 4) = *(undefined4 *)(uVar1 + iVar3 * 4);
      }
      else {
        wmemcpy(__s1,__s2,__n);
      }
      if (param_4 - __n == 1) {
        __s1[__n] = __s1[param_4];
      }
      else {
        wmemcpy(__s1 + __n,__s1 + param_4,param_4 - __n);
      }
    }
    else if (param_4 == 1) {
      *(wchar_t *)(uVar1 + param_2 * 4) = __s2[1];
    }
    else {
      wmemcpy(__s1,__s2 + param_4,param_4);
    }
  }
  return param_1;
}



/* 0x001d9748 FUN_001e9748 */

void FUN_001e9748(int *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*param_1 + -0xc) - 1;
  if (*(uint *)(*param_1 + -0xc) < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea54c("basic_string::erase");
  }
  FUN_001e904c(param_1,uVar1,1,0);
  return;
}



/* 0x001d979c FUN_001e979c */

undefined4 * FUN_001e979c(size_t *param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  size_t sVar2;
  size_t __n;
  
  puVar1 = (undefined4 *)FUN_001e8f34(*param_1 + param_3,param_1[1],param_2);
  __n = *param_1;
  sVar2 = 0;
  if (__n != 0) {
    if (__n == 1) {
      puVar1[3] = param_1[3];
      sVar2 = *param_1;
    }
    else {
      wmemcpy(puVar1 + 3,(wchar_t *)(param_1 + 3),__n);
      sVar2 = *param_1;
    }
  }
  if (puVar1 != &DAT_002429f0) {
    FUN_00076584(puVar1,sVar2);
  }
  return puVar1 + 3;
}



/* 0x001d97ec FUN_001e97ec */

void FUN_001e97ec(int *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_14 [4];
  
  iVar3 = *param_1;
  if ((param_2 != *(uint *)(iVar3 + -8)) || (0 < *(int *)(iVar3 + -4))) {
    uVar1 = *(uint *)(iVar3 + -0xc);
    if (param_2 < uVar1) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_2 - uVar1;
    }
    iVar3 = FUN_001e979c((uint *)(iVar3 + -0xc),auStack_14,iVar2);
    if ((undefined4 *)(*param_1 + -0xc) != &DAT_002429f0) {
      FUN_00076594((undefined4 *)(*param_1 + -0xc),auStack_14);
    }
    *param_1 = iVar3;
  }
  return;
}



/* 0x001d986c FUN_001e986c */

int * FUN_001e986c(int *param_1,int *param_2)

{
  wchar_t *__s2;
  int iVar1;
  wchar_t __n;
  int iVar2;
  uint uVar3;
  
  __s2 = (wchar_t *)*param_2;
  __n = __s2[-3];
  if (__n != L'\0') {
    iVar1 = *param_1;
    iVar2 = *(int *)(iVar1 + -0xc);
    uVar3 = iVar2 + __n;
    if ((*(uint *)(iVar1 + -8) < uVar3) || (0 < *(int *)(iVar1 + -4))) {
      FUN_001e97ec(param_1,uVar3);
      iVar1 = *param_1;
      __s2 = (wchar_t *)*param_2;
      iVar2 = *(int *)(iVar1 + -0xc);
    }
    if (__n == L'\x01') {
      *(wchar_t *)(iVar1 + iVar2 * 4) = *__s2;
    }
    else {
      wmemcpy((wchar_t *)(iVar1 + iVar2 * 4),__s2,__n);
      iVar1 = *param_1;
    }
    if ((undefined4 *)(iVar1 + -0xc) != &DAT_002429f0) {
      FUN_00076584((undefined4 *)(iVar1 + -0xc),uVar3);
    }
  }
  return param_1;
}



/* 0x001d997c FUN_001e997c */

uint * FUN_001e997c(uint *param_1,wchar_t *param_2,size_t param_3,undefined4 param_4)

{
  wchar_t *pwVar1;
  wchar_t *pwVar2;
  int iVar3;
  wchar_t wVar4;
  
  if (param_3 != 0) {
    pwVar2 = (wchar_t *)*param_1;
    pwVar1 = (wchar_t *)pwVar2[-3];
    if (0xffffffeU - (int)pwVar1 < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_001ea4f0("basic_string::append");
    }
    wVar4 = param_3 + (int)pwVar1;
    if (((uint)pwVar2[-2] < (uint)wVar4) || (L'\0' < pwVar2[-1])) {
      if ((param_2 < pwVar2) || (pwVar1 = pwVar2 + (int)pwVar1, pwVar1 < param_2)) {
        FUN_001e97ec(param_1,wVar4,pwVar1,pwVar2,param_4);
        pwVar2 = (wchar_t *)*param_1;
        pwVar1 = (wchar_t *)pwVar2[-3];
      }
      else {
        iVar3 = (int)param_2 - (int)pwVar2;
        FUN_001e97ec(param_1,wVar4,pwVar1,pwVar2,param_4);
        pwVar2 = (wchar_t *)*param_1;
        pwVar1 = (wchar_t *)pwVar2[-3];
        param_2 = pwVar2 + (iVar3 >> 2);
      }
    }
    if (param_3 == 1) {
      pwVar2[(int)pwVar1] = *param_2;
    }
    else {
      wmemcpy(pwVar2 + (int)pwVar1,param_2,param_3);
      pwVar2 = (wchar_t *)*param_1;
    }
    if (pwVar2 + -3 != &DAT_002429f0) {
      FUN_00076584(pwVar2 + -3,wVar4);
    }
  }
  return param_1;
}



/* 0x001d9a3c FUN_001e9a3c */

void FUN_001e9a3c(undefined4 param_1,wchar_t *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  
  sVar1 = wcslen(param_2);
  FUN_001e997c(param_1,param_2,sVar1,param_4);
  return;
}



/* 0x001d9a6c FUN_001e9a6c */

void FUN_001e9a6c(undefined4 param_1,wchar_t *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  
  sVar1 = wcslen(param_2);
  FUN_001e997c(param_1,param_2,sVar1,param_4);
  return;
}



/* 0x001d9a88 FUN_001e9a88 */

int * FUN_001e9a88(int *param_1,size_t param_2,wchar_t param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (param_2 != 0) {
    iVar1 = *param_1;
    iVar2 = *(int *)(iVar1 + -0xc);
    if (0xffffffeU - iVar2 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_001ea4f0("basic_string::append");
    }
    uVar3 = param_2 + iVar2;
    if ((*(uint *)(iVar1 + -8) < uVar3) || (0 < *(int *)(iVar1 + -4))) {
      FUN_001e97ec(param_1,uVar3);
      iVar1 = *param_1;
      iVar2 = *(int *)(iVar1 + -0xc);
    }
    if (param_2 == 1) {
      *(wchar_t *)(iVar1 + iVar2 * 4) = param_3;
    }
    else {
      wmemset((wchar_t *)(iVar1 + iVar2 * 4),param_3,param_2);
      iVar1 = *param_1;
    }
    if ((undefined4 *)(iVar1 + -0xc) != &DAT_002429f0) {
      FUN_00076584((undefined4 *)(iVar1 + -0xc),uVar3);
    }
  }
  return param_1;
}



/* 0x001d9b0c FUN_001e9b0c */

void FUN_001e9b0c(int *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*param_1 + -0xc);
  if (0xffffffe < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea4f0("basic_string::resize");
  }
  if (uVar1 < param_2) {
    FUN_001e9a88(param_1,param_2 - uVar1);
    return;
  }
  if (param_2 < uVar1) {
    FUN_001e904c(param_1,param_2,uVar1 - param_2,0);
    return;
  }
  return;
}



/* 0x001d9b54 FUN_001e9b54 */

void FUN_001e9b54(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *param_1;
  iVar1 = *(int *)(iVar2 + -0xc);
  uVar3 = iVar1 + 1;
  if ((*(uint *)(iVar2 + -8) < uVar3) || (0 < *(int *)(iVar2 + -4))) {
    FUN_001e97ec(param_1,uVar3);
    iVar2 = *param_1;
    iVar1 = *(int *)(iVar2 + -0xc);
  }
  *(undefined4 *)(iVar2 + iVar1 * 4) = param_2;
  if ((undefined4 *)(iVar2 + -0xc) == &DAT_002429f0) {
    return;
  }
  FUN_00076584((undefined4 *)(iVar2 + -0xc),uVar3);
  return;
}



/* 0x001d9c28 FUN_001e9c28 */

int * FUN_001e9c28(int *param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_c [4];
  
  iVar3 = *param_2;
  if (*(int *)(iVar3 + -4) < 0) {
    iVar3 = FUN_001e979c((undefined4 *)(iVar3 + -0xc),auStack_c,0);
    *param_1 = iVar3;
    return param_1;
  }
  if ((undefined4 *)(iVar3 + -0xc) != &DAT_002429f0) {
    piVar2 = (int *)(iVar3 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    DataMemoryBarrier(0x1f);
  }
  *param_1 = iVar3;
  return param_1;
}



/* 0x001d9c7c FUN_001e9c7c */

int * FUN_001e9c7c(int *param_1,int *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_14 [8];
  
  iVar5 = *param_2;
  puVar3 = (undefined4 *)(*param_1 + -0xc);
  puVar2 = (undefined4 *)(iVar5 + -0xc);
  if (puVar3 != puVar2) {
    if (*(int *)(iVar5 + -4) < 0) {
      iVar5 = FUN_001e979c(puVar2,auStack_14,0);
      puVar3 = (undefined4 *)(*param_1 + -0xc);
    }
    else if (puVar2 != &DAT_002429f0) {
      piVar4 = (int *)(iVar5 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0x1f);
      puVar3 = (undefined4 *)(*param_1 + -0xc);
    }
    if (puVar3 != &DAT_002429f0) {
      FUN_00076594(puVar3,auStack_14);
    }
    *param_1 = iVar5;
  }
  return param_1;
}



/* 0x001d9e50 FUN_001e9e50 */

wchar_t * FUN_001e9e50(wchar_t *param_1,wchar_t *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  wchar_t *__s1;
  size_t __n;
  
  if (param_1 == param_2) {
    return (wchar_t *)&DAT_002429fc;
  }
  if (param_1 == (wchar_t *)0x0) {
    if (param_2 != (wchar_t *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_001ea3dc("basic_string::_S_construct null not valid");
    }
    puVar1 = (undefined4 *)FUN_001e8f34();
    __s1 = puVar1 + 3;
    __n = 0;
  }
  else {
    __n = (int)param_2 - (int)param_1 >> 2;
    puVar1 = (undefined4 *)FUN_001e8f34(__n,0,param_3,(int)param_2 - (int)param_1,param_4);
    __s1 = puVar1 + 3;
    if (__n == 1) {
      puVar1[3] = *param_1;
      goto LAB_001e9e76;
    }
  }
  wmemcpy(__s1,param_1,__n);
LAB_001e9e76:
  if (puVar1 != &DAT_002429f0) {
    FUN_00076584(puVar1,__n);
  }
  return __s1;
}



/* 0x001d9ec8 FUN_001e9ec8 */

undefined4 * FUN_001e9ec8(undefined4 *param_1,int *param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_14 [4];
  
  iVar2 = *param_2;
  if (*(uint *)(iVar2 + -0xc) < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea54c("basic_string::basic_string");
  }
  uVar3 = *(uint *)(iVar2 + -0xc) - param_3;
  if (param_4 < uVar3) {
    uVar3 = param_4;
  }
  uVar1 = FUN_001e9e50(iVar2 + param_3 * 4,iVar2 + (param_3 + uVar3) * 4,auStack_14,0);
  *param_1 = uVar1;
  return param_1;
}



/* 0x001d9f80 FUN_001e9f80 */

wchar_t * FUN_001e9f80(wchar_t *param_1,wchar_t *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  wchar_t *__s1;
  size_t __n;
  
  if (param_1 == param_2) {
    return (wchar_t *)&DAT_002429fc;
  }
  if (param_1 == (wchar_t *)0x0) {
    if (param_2 != (wchar_t *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_001ea3dc("basic_string::_S_construct null not valid");
    }
    puVar1 = (undefined4 *)FUN_001e8f34();
    __s1 = puVar1 + 3;
    __n = 0;
  }
  else {
    __n = (int)param_2 - (int)param_1 >> 2;
    puVar1 = (undefined4 *)FUN_001e8f34(__n,0,param_3,(int)param_2 - (int)param_1,param_4);
    __s1 = puVar1 + 3;
    if (__n == 1) {
      puVar1[3] = *param_1;
      goto LAB_001e9fa6;
    }
  }
  wmemcpy(__s1,param_1,__n);
LAB_001e9fa6:
  if (puVar1 != &DAT_002429f0) {
    FUN_00076584(puVar1,__n);
  }
  return __s1;
}



/* 0x001d9ff8 FUN_001e9ff8 */

undefined4 * FUN_001e9ff8(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_001e9f80(param_2,param_2 + param_3 * 4,param_4,0);
  *param_1 = uVar1;
  return param_1;
}



/* 0x001da014 FUN_001ea014 */

uint * FUN_001ea014(uint *param_1,uint param_2,uint param_3,uint param_4,size_t param_5)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_28 [4];
  int local_24 [2];
  
  uVar2 = *param_1;
  uVar3 = *(uint *)(uVar2 - 0xc);
  if (uVar3 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea54c("basic_string::replace");
  }
  uVar4 = uVar3 - param_2;
  if (param_3 <= uVar3 - param_2) {
    uVar4 = param_3;
  }
  if ((0xffffffe - uVar3) + uVar4 < param_5) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea4f0("basic_string::replace");
  }
  if (((param_4 < uVar2) || (uVar2 + uVar3 * 4 < param_4)) || (0 < *(int *)(uVar2 - 4))) {
    puVar1 = (uint *)FUN_001e945c(param_1,param_2,uVar4,param_4,param_5);
    return puVar1;
  }
  if (uVar2 + param_2 * 4 < param_4 + param_5 * 4) {
    if (param_4 < uVar2 + (uVar4 + param_2) * 4) {
      FUN_001e9ff8(local_24,param_4,param_5,auStack_28);
      puVar1 = (uint *)FUN_001e945c(param_1,param_2,uVar4,local_24[0],param_5);
      if ((undefined4 *)(local_24[0] + -0xc) == &DAT_002429f0) {
        return puVar1;
      }
      FUN_00076594((undefined4 *)(local_24[0] + -0xc),auStack_28);
      return puVar1;
    }
    iVar5 = (param_5 + ((int)(param_4 - uVar2) >> 2)) - uVar4;
  }
  else {
    iVar5 = (int)(param_4 - uVar2) >> 2;
  }
  FUN_001e904c(param_1,param_2,uVar4,param_5);
  uVar2 = *param_1;
  if (param_5 == 1) {
    *(undefined4 *)(uVar2 + param_2 * 4) = *(undefined4 *)(uVar2 + iVar5 * 4);
    return param_1;
  }
  wmemcpy((wchar_t *)(uVar2 + param_2 * 4),(wchar_t *)(uVar2 + iVar5 * 4),param_5);
  return param_1;
}



/* 0x001da150 FUN_001ea150 */

void FUN_001ea150(void)

{
  int *in_r3;
  uint in_stack_00000000;
  
  if (*(uint *)(*in_r3 + -0xc) < in_stack_00000000) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea54c("basic_string::replace");
  }
  FUN_001ea014();
  return;
}



/* 0x001da184 FUN_001ea184 */

void FUN_001ea184(undefined4 param_1,undefined4 param_2,undefined4 param_3,wchar_t *param_4)

{
  size_t sVar1;
  
  sVar1 = wcslen(param_4);
  FUN_001ea014(param_1,param_2,param_3,param_4,sVar1);
  return;
}



/* 0x001da1dc FUN_001ea1dc */

void FUN_001ea1dc(int *param_1,int param_2,int param_3,wchar_t *param_4)

{
  size_t sVar1;
  
  sVar1 = wcslen(param_4);
  FUN_001ea014(param_1,param_2 - *param_1 >> 2,param_3 - param_2 >> 2,param_4,sVar1);
  return;
}



/* 0x001da298 FUN_001ea298 */

undefined4 * FUN_001ea298(undefined4 *param_1,wchar_t *param_2,undefined4 param_3)

{
  size_t sVar1;
  undefined4 uVar2;
  wchar_t *pwVar3;
  
  pwVar3 = (wchar_t *)0xfffffffc;
  if (param_2 != (wchar_t *)0x0) {
    sVar1 = wcslen(param_2);
    pwVar3 = param_2 + sVar1;
  }
  uVar2 = FUN_001e9f80(param_2,pwVar3,param_3,0);
  *param_1 = uVar2;
  return param_1;
}



/* 0x001da2c4 FUN_001ea2c4 */

undefined4 * FUN_001ea2c4(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_001e9f80(param_2,param_2 + param_3 * 4,param_4,0);
  *param_1 = uVar1;
  return param_1;
}



/* 0x001da2ec FUN_001ea2ec */

undefined4 *
FUN_001ea2ec(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_001e9f80(param_2,param_3,param_4,0);
  *param_1 = uVar1;
  return param_1;
}



/* 0x001da34c FUN_001ea34c */

void FUN_001ea34c(void)

{
  undefined4 *puVar1;
  undefined4 in_r3;
  
  puVar1 = (undefined4 *)__cxa_allocate_exception(4);
  *puVar1 = &PTR__bad_alloc_1_002391c0;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&std::bad_alloc::typeinfo,std::bad_alloc::~bad_alloc + 1,
              &PTR__bad_alloc_1_002391c0,in_r3);
}



/* 0x001da37c FUN_001ea37c */

void FUN_001ea37c(void)

{
  undefined4 *puVar1;
  undefined4 in_r3;
  
  puVar1 = (undefined4 *)__cxa_allocate_exception(4);
  *puVar1 = &PTR__bad_cast_1_0023a788;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&std::bad_cast::typeinfo,std::bad_cast::~bad_cast + 1,&PTR__bad_cast_1_0023a788
              ,in_r3);
}



/* 0x001da3dc FUN_001ea3dc */

void FUN_001ea3dc(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  int local_14;
  
  uVar1 = __cxa_allocate_exception(8);
  FUN_001ec568(&local_14,param_1,auStack_1c);
  FUN_001ecf60(uVar1,&local_14);
  FUN_001eb408(local_14 + -0xc,auStack_18);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(uVar1,&PTR_PTR_0023a814,FUN_001ecd00 + 1);
}



/* 0x001da438 FUN_001ea438 */

void FUN_001ea438(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  int local_14;
  
  uVar1 = __cxa_allocate_exception(8);
  FUN_001ec568(&local_14,param_1,auStack_1c);
  FUN_001ecf84(uVar1,&local_14);
  FUN_001eb408(local_14 + -0xc,auStack_18);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(uVar1,&PTR_PTR_0023a838,FUN_001ecd6c + 1);
}



/* 0x001da4f0 FUN_001ea4f0 */

void FUN_001ea4f0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  int local_14;
  
  uVar1 = __cxa_allocate_exception(8);
  FUN_001ec568(&local_14,param_1,auStack_1c);
  FUN_001ecfb4(uVar1,&local_14);
  FUN_001eb408(local_14 + -0xc,auStack_18);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(uVar1,&PTR_PTR_0023a868,&LAB_001ecddc_1);
}



/* 0x001da54c FUN_001ea54c */

void FUN_001ea54c(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  int local_14;
  
  uVar1 = __cxa_allocate_exception(8);
  FUN_001ec568(&local_14,param_1,auStack_1c);
  FUN_001ecfcc(uVar1,&local_14);
  FUN_001eb408(local_14 + -0xc,auStack_18);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(uVar1,&PTR_PTR_0023a844,&LAB_001ece14_1);
}



/* 0x001da5a8 FUN_001ea5a8 */

void FUN_001ea5a8(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  int local_14;
  
  uVar1 = __cxa_allocate_exception(8);
  FUN_001ec568(&local_14,param_1,auStack_1c);
  FUN_001ecfe4(uVar1,&local_14);
  FUN_001eb408(local_14 + -0xc,auStack_18);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(uVar1,&PTR_PTR_0023a8d8,FUN_001ece4c + 1);
}



/* 0x001da604 FUN_001ea604 */

void FUN_001ea604(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  int local_14;
  
  uVar1 = __cxa_allocate_exception(8);
  FUN_001ec568(&local_14,param_1,auStack_1c);
  FUN_001ed008(uVar1,&local_14);
  FUN_001eb408(local_14 + -0xc,auStack_18);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(uVar1,&PTR_PTR_0023a850,FUN_001eceb8 + 1);
}



/* 0x001da718 FUN_001ea718 */

void FUN_001ea718(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  int local_14;
  
  uVar1 = __cxa_allocate_exception(8);
  FUN_001ec568(&local_14,param_1,auStack_1c);
  FUN_001f1934(uVar1,&local_14);
  FUN_001eb408(local_14 + -0xc,auStack_18);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(uVar1,&PTR_PTR_0023a9c8,FUN_001f18c8 + 1);
}



/* 0x001da768 FUN_001ea768 */

void FUN_001ea768(undefined4 param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined1 auStack_20 [4];
  int local_1c [2];
  
  puVar1 = (undefined4 *)__cxa_allocate_exception(0x10);
  piVar2 = (int *)FUN_001f1be0();
  (**(code **)(*piVar2 + 0xc))(local_1c,piVar2,param_1);
  FUN_001ecfe4(puVar1,local_1c);
  FUN_001eb408(local_1c[0] + -0xc,auStack_20);
  puVar1[2] = param_1;
  puVar1[3] = piVar2;
  *puVar1 = &PTR_LAB_001f1b54_1_0023aa10;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&PTR_PTR_0023aa48,&LAB_001f1b54_1);
}



/* 0x001da9c4 FUN_001ea9c4 */

undefined4 * FUN_001ea9c4(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001ea9c4_1_0023a6d8;
  FUN_001f1970(param_1 + 3);
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[1])();
  }
  param_1[1] = 0;
  return param_1;
}



/* 0x001da9ec FUN_001ea9ec */

void * FUN_001ea9ec(void *param_1)

{
  FUN_001ea9c4();
  operator_delete(param_1);
  return param_1;
}



/* 0x001dab90 FUN_001eab90 */

uint FUN_001eab90(int *param_1,uint param_2,undefined4 param_3)

{
  if (*(uint *)(*param_1 + -0xc) < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea54c(param_3);
  }
  return param_2;
}



/* 0x001dad84 FUN_001ead84 */

size_t FUN_001ead84(int *param_1,undefined1 *param_2,uint param_3,uint param_4)

{
  uint __n;
  int iVar1;
  
  iVar1 = *param_1;
  if (*(uint *)(iVar1 + -0xc) < param_4) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea54c("basic_string::copy");
  }
  __n = *(uint *)(iVar1 + -0xc) - param_4;
  if (param_3 <= __n) {
    __n = param_3;
  }
  if (__n != 0) {
    if (__n == 1) {
      *param_2 = *(undefined1 *)(iVar1 + param_4);
      return 1;
    }
    memcpy(param_2,(void *)(iVar1 + param_4),__n);
  }
  return __n;
}



/* 0x001dadc4 FUN_001eadc4 */

void FUN_001eadc4(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  if (*(int *)(iVar1 + -4) < 0) {
    *(undefined4 *)(iVar1 + -4) = 0;
  }
  iVar2 = *param_2;
  if (*(int *)(iVar2 + -4) < 0) {
    *(undefined4 *)(iVar2 + -4) = 0;
  }
  *param_1 = iVar2;
  *param_2 = iVar1;
  return;
}



/* 0x001dadf0 FUN_001eadf0 */

undefined4 FUN_001eadf0(undefined4 param_1)

{
  FUN_001eadc4();
  return param_1;
}



/* 0x001dadfc FUN_001eadfc */

undefined4 FUN_001eadfc(undefined4 param_1)

{
  FUN_001eadc4();
  return param_1;
}



/* 0x001dae10 FUN_001eae10 */

uint FUN_001eae10(int *param_1,char *param_2,uint param_3,uint param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  
  iVar5 = *param_1;
  uVar2 = *(uint *)(iVar5 + -0xc);
  if (param_4 == 0) {
    if (uVar2 < param_3) {
      param_3 = 0xffffffff;
    }
    return param_3;
  }
  if ((param_4 <= uVar2) && (param_3 <= uVar2 - param_4)) {
    cVar1 = *param_2;
    pcVar4 = (char *)(iVar5 + param_3);
    do {
      param_3 = param_3 + 1;
      if ((*pcVar4 == cVar1) && (iVar3 = memcmp(pcVar4 + 1,param_2 + 1,param_4 - 1), iVar3 == 0)) {
        return (int)pcVar4 - iVar5;
      }
      pcVar4 = pcVar4 + 1;
    } while (param_3 <= uVar2 - param_4);
  }
  return 0xffffffff;
}



/* 0x001dae88 FUN_001eae88 */

void FUN_001eae88(undefined4 param_1,char *param_2,undefined4 param_3)

{
  size_t sVar1;
  
  sVar1 = strlen(param_2);
  FUN_001eae10(param_1,param_2,param_3,sVar1);
  return;
}



/* 0x001daea8 FUN_001eaea8 */

int FUN_001eaea8(int *param_1,int param_2,uint param_3)

{
  void *pvVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if ((param_3 < *(uint *)(iVar2 + -0xc)) &&
     (pvVar1 = memchr((void *)(param_3 + iVar2),param_2,*(uint *)(iVar2 + -0xc) - param_3),
     pvVar1 != (void *)0x0)) {
    return (int)pvVar1 - iVar2;
  }
  return -1;
}



/* 0x001daf18 FUN_001eaf18 */

uint FUN_001eaf18(int *param_1,char *param_2,uint param_3)

{
  int iVar1;
  size_t __n;
  uint uVar2;
  int iVar3;
  
  __n = strlen(param_2);
  iVar3 = *param_1;
  uVar2 = *(uint *)(iVar3 + -0xc);
  if (__n <= uVar2) {
    uVar2 = uVar2 - __n;
    if (param_3 <= uVar2) {
      uVar2 = param_3;
    }
    while( true ) {
      iVar1 = memcmp((void *)(iVar3 + uVar2),param_2,__n);
      if (iVar1 == 0) {
        return uVar2;
      }
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
    }
  }
  return 0xffffffff;
}



/* 0x001daf6c FUN_001eaf6c */

uint FUN_001eaf6c(int *param_1,void *param_2,uint param_3,size_t param_4)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  
  if (param_4 != 0) {
    iVar3 = *param_1;
    uVar2 = *(uint *)(iVar3 + -0xc);
    for (; param_3 < uVar2; param_3 = param_3 + 1) {
      pvVar1 = memchr(param_2,(uint)*(byte *)(iVar3 + param_3),param_4);
      if (pvVar1 != (void *)0x0) {
        return param_3;
      }
    }
  }
  return 0xffffffff;
}



/* 0x001dafb0 FUN_001eafb0 */

void FUN_001eafb0(undefined4 param_1,char *param_2,undefined4 param_3)

{
  size_t sVar1;
  
  sVar1 = strlen(param_2);
  FUN_001eaf6c(param_1,param_2,param_3,sVar1);
  return;
}



/* 0x001db024 FUN_001eb024 */

uint FUN_001eb024(int *param_1,char *param_2,uint param_3)

{
  void *pvVar1;
  size_t __n;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  __n = strlen(param_2);
  iVar4 = *param_1;
  iVar2 = *(int *)(iVar4 + -0xc);
  if (__n != 0 && iVar2 != 0) {
    uVar3 = iVar2 - 1;
    if (param_3 < uVar3) {
      uVar3 = param_3;
    }
    while( true ) {
      pvVar1 = memchr(param_2,(uint)*(byte *)(iVar4 + uVar3),__n);
      if (pvVar1 != (void *)0x0) {
        return uVar3;
      }
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
    }
  }
  return 0xffffffff;
}



/* 0x001db08c FUN_001eb08c */

uint FUN_001eb08c(int *param_1,char *param_2,uint param_3)

{
  void *pvVar1;
  size_t __n;
  int iVar2;
  uint uVar3;
  
  __n = strlen(param_2);
  iVar2 = *param_1;
  uVar3 = *(uint *)(iVar2 + -0xc);
  while( true ) {
    if (uVar3 <= param_3) {
      return 0xffffffff;
    }
    pvVar1 = memchr(param_2,(uint)*(byte *)(iVar2 + param_3),__n);
    if (pvVar1 == (void *)0x0) break;
    param_3 = param_3 + 1;
  }
  return param_3;
}



/* 0x001db0ac FUN_001eb0ac */

uint FUN_001eb0ac(int *param_1,uint param_2,uint param_3)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  
  iVar2 = *param_1;
  if (param_3 < *(uint *)(iVar2 + -0xc)) {
    pbVar1 = (byte *)(iVar2 + param_3);
    pbVar3 = (byte *)(iVar2 + param_3);
    while( true ) {
      if (*pbVar1 != param_2) {
        return param_3;
      }
      param_3 = param_3 + 1;
      if (*(uint *)(iVar2 + -0xc) <= param_3) break;
      pbVar3 = pbVar3 + 1;
      param_2 = (uint)*pbVar3;
    }
  }
  return 0xffffffff;
}



/* 0x001db0e4 FUN_001eb0e4 */

uint FUN_001eb0e4(int *param_1,void *param_2,uint param_3,size_t param_4)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = *param_1;
  iVar2 = *(int *)(iVar4 + -0xc);
  if (iVar2 != 0) {
    uVar3 = iVar2 - 1;
    if (param_3 < uVar3) {
      uVar3 = param_3;
    }
    while( true ) {
      pvVar1 = memchr(param_2,(uint)*(byte *)(iVar4 + uVar3),param_4);
      if (pvVar1 == (void *)0x0) {
        return uVar3;
      }
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
    }
  }
  return 0xffffffff;
}



/* 0x001db130 FUN_001eb130 */

void FUN_001eb130(undefined4 param_1,char *param_2,undefined4 param_3)

{
  size_t sVar1;
  
  sVar1 = strlen(param_2);
  FUN_001eb0e4(param_1,param_2,param_3,sVar1);
  return;
}



/* 0x001db1a4 FUN_001eb1a4 */

int FUN_001eb1a4(int *param_1,uint param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  uint __n;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(uint *)(*param_1 + -0xc);
  if (uVar2 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea54c("basic_string::compare");
  }
  uVar2 = uVar2 - param_2;
  if (param_3 <= uVar2) {
    uVar2 = param_3;
  }
  uVar3 = *(uint *)((int)*param_4 + -0xc);
  if (uVar2 < uVar3) {
    __n = uVar2;
  }
  else {
    __n = uVar3;
  }
  iVar1 = memcmp((void *)(*param_1 + param_2),(void *)*param_4,__n);
  if (iVar1 == 0) {
    iVar1 = uVar2 - uVar3;
  }
  return iVar1;
}



/* 0x001db22c FUN_001eb22c */

int FUN_001eb22c(undefined4 *param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  size_t __n;
  void *__s1;
  uint uVar3;
  
  __s1 = (void *)*param_1;
  sVar1 = strlen(param_2);
  uVar3 = *(uint *)((int)__s1 + -0xc);
  if (sVar1 < uVar3) {
    __n = sVar1;
  }
  else {
    __n = uVar3;
  }
  iVar2 = memcmp(__s1,param_2,__n);
  if (iVar2 == 0) {
    iVar2 = uVar3 - sVar1;
  }
  return iVar2;
}



/* 0x001db254 FUN_001eb254 */

int FUN_001eb254(int *param_1,uint param_2,uint param_3,char *param_4)

{
  size_t sVar1;
  size_t __n;
  int iVar2;
  uint uVar3;
  
  iVar2 = *param_1;
  uVar3 = *(uint *)(iVar2 + -0xc);
  if (uVar3 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea54c("basic_string::compare");
  }
  uVar3 = uVar3 - param_2;
  if (param_3 <= uVar3) {
    uVar3 = param_3;
  }
  sVar1 = strlen(param_4);
  if (sVar1 < uVar3) {
    __n = sVar1;
  }
  else {
    __n = uVar3;
  }
  iVar2 = memcmp((void *)(iVar2 + param_2),param_4,__n);
  if (iVar2 == 0) {
    iVar2 = uVar3 - sVar1;
  }
  return iVar2;
}



/* 0x001db29c FUN_001eb29c */

int FUN_001eb29c(int *param_1,uint param_2,uint param_3,void *param_4,uint param_5)

{
  int iVar1;
  uint __n;
  uint uVar2;
  
  uVar2 = *(uint *)(*param_1 + -0xc);
  if (uVar2 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea54c("basic_string::compare");
  }
  uVar2 = uVar2 - param_2;
  if (param_3 <= uVar2) {
    uVar2 = param_3;
  }
  if (uVar2 < param_5) {
    __n = uVar2;
  }
  else {
    __n = param_5;
  }
  iVar1 = memcmp((void *)(*param_1 + param_2),param_4,__n);
  if (iVar1 == 0) {
    iVar1 = uVar2 - param_5;
  }
  return iVar1;
}



/* 0x001db328 FUN_001eb328 */

void FUN_001eb328(uint param_1,uint param_2)

{
  void *pvVar1;
  
  if (0x3ffffffc < param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea4f0("basic_string::_S_create");
  }
  if (param_2 < param_1) {
    if (param_1 < param_2 << 1) {
      param_1 = param_2 << 1;
    }
    if ((param_2 < param_1 && 0x1000 < param_1 + 0x1d) &&
       (param_1 = (param_1 + 0x1000) - (param_1 + 0x1d & 0xfff), 0x3ffffffb < param_1)) {
      param_1 = 0x3ffffffc;
    }
  }
  pvVar1 = operator_new(param_1 + 0xd);
  *(uint *)((int)pvVar1 + 4) = param_1;
  *(undefined4 *)((int)pvVar1 + 8) = 0;
  return;
}



/* 0x001db388 FUN_001eb388 */

size_t * FUN_001eb388(size_t param_1,int param_2)

{
  size_t *psVar1;
  size_t *__s;
  undefined1 uVar2;
  
  if (param_1 == 0) {
    return (size_t *)&DAT_00242a14;
  }
  psVar1 = (size_t *)FUN_001eb328(param_1,0);
  __s = psVar1 + 3;
  if (param_1 == 1) {
    *(char *)(psVar1 + 3) = (char)param_2;
  }
  else {
    __s = memset(__s,param_2,param_1);
  }
  uVar2 = 8;
  if (psVar1 != &DAT_00242a08) {
    *psVar1 = param_1;
    uVar2 = 0;
    psVar1[2] = 0;
  }
  if (psVar1 != &DAT_00242a08) {
    *(undefined1 *)((int)__s + param_1) = uVar2;
  }
  return __s;
}



/* 0x001db3ec FUN_001eb3ec */

undefined4 *
FUN_001eb3ec(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_001eb388(param_2,param_3,param_4);
  *param_1 = uVar1;
  return param_1;
}



/* 0x001db408 FUN_001eb408 */

void FUN_001eb408(undefined4 *param_1)

{
  if (param_1 == &DAT_00242a08) {
    return;
  }
  FUN_000765c0();
  return;
}



/* 0x001db41c FUN_001eb41c */

int * FUN_001eb41c(int *param_1)

{
  undefined1 auStack_c [4];
  
  if ((undefined4 *)(*param_1 + -0xc) != &DAT_00242a08) {
    FUN_000765c0((undefined4 *)(*param_1 + -0xc),auStack_c);
  }
  return param_1;
}



/* 0x001db440 FUN_001eb440 */

void FUN_001eb440(int *param_1,size_t param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 *__dest;
  uint uVar2;
  size_t __n;
  undefined1 auStack_2c [8];
  
  __dest = (undefined1 *)*param_1;
  uVar2 = (param_4 - param_3) + *(int *)(__dest + -0xc);
  __n = (*(int *)(__dest + -0xc) - param_2) - param_3;
  if ((*(uint *)(__dest + -8) < uVar2) || (0 < *(int *)(__dest + -4))) {
    iVar1 = FUN_001eb328(uVar2,*(uint *)(__dest + -8),auStack_2c);
    __dest = (undefined1 *)(iVar1 + 0xc);
    if (param_2 != 0) {
      if (param_2 == 1) {
        *(undefined1 *)(iVar1 + 0xc) = *(undefined1 *)*param_1;
      }
      else {
        memcpy(__dest,(undefined1 *)*param_1,param_2);
      }
    }
    if (__n != 0) {
      if (__n == 1) {
        __dest[param_4 + param_2] = *(undefined1 *)(*param_1 + param_2 + param_3);
      }
      else {
        memcpy(__dest + param_4 + param_2,(void *)(*param_1 + param_2 + param_3),__n);
      }
    }
    if ((undefined4 *)(*param_1 + -0xc) != &DAT_00242a08) {
      FUN_000765c0((undefined4 *)(*param_1 + -0xc),auStack_2c);
    }
    *param_1 = (int)__dest;
  }
  else if (param_3 != param_4 && __n != 0) {
    if (__n == 1) {
      __dest[param_4 + param_2] = __dest[param_2 + param_3];
      __dest = (undefined1 *)*param_1;
    }
    else {
      memmove(__dest + param_4 + param_2,__dest + param_2 + param_3,__n);
      __dest = (undefined1 *)*param_1;
    }
  }
  if (__dest != &DAT_00242a14) {
    *(uint *)(__dest + -0xc) = uVar2;
    *(undefined4 *)(__dest + -4) = 0;
    __dest[uVar2] = 0;
  }
  return;
}



/* 0x001db538 FUN_001eb538 */

void FUN_001eb538(undefined4 *param_1)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)*param_1;
  if (puVar1 != &DAT_00242a14) {
    if (0 < *(int *)(puVar1 + -4)) {
      FUN_001eb440(param_1,0,0,0);
      puVar1 = (undefined1 *)*param_1;
    }
    *(undefined4 *)(puVar1 + -4) = 0xffffffff;
  }
  return;
}



/* 0x001db57c FUN_001eb57c */

int FUN_001eb57c(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (-1 < *(int *)(iVar1 + -4)) {
    FUN_001eb538();
    iVar1 = *param_1;
  }
  return iVar1;
}



/* 0x001db594 FUN_001eb594 */

int * FUN_001eb594(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  if (-1 < *(int *)(iVar1 + -4)) {
    FUN_001eb538(param_2);
    iVar1 = *param_2;
  }
  *param_1 = iVar1;
  return param_1;
}



/* 0x001db5b4 FUN_001eb5b4 */

int FUN_001eb5b4(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (-1 < *(int *)(iVar1 + -4)) {
    FUN_001eb538();
    iVar1 = *param_1;
  }
  return *(int *)(iVar1 + -0xc) + iVar1;
}



/* 0x001db5d0 FUN_001eb5d0 */

int FUN_001eb5d0(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (-1 < *(int *)(iVar1 + -4)) {
    FUN_001eb538();
    iVar1 = *param_1;
  }
  return iVar1 + param_2;
}


