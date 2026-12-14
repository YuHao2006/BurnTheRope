/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x001e3684 FUN_001f3684 */

undefined4 * FUN_001f3684(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  
  pbVar8 = *(byte **)(param_1 + 0xc);
  if (*pbVar8 == 0) {
    bVar2 = 0;
    uVar10 = 0;
  }
  else {
    *(byte **)(param_1 + 0xc) = pbVar8 + 1;
    bVar2 = *pbVar8;
    uVar10 = 0;
    if (pbVar8[1] != 0) {
      *(byte **)(param_1 + 0xc) = pbVar8 + 2;
      uVar10 = (uint)pbVar8[1];
    }
    if (bVar2 == 0x76) {
      if ((uVar10 - 0x30 & 0xff) < 10) {
        iVar3 = FUN_001f22a8(param_1);
        iVar9 = *(int *)(param_1 + 0x14);
        if (*(int *)(param_1 + 0x18) <= iVar9) {
          return (undefined4 *)0x0;
        }
        puVar6 = (undefined4 *)(*(int *)(param_1 + 0x10) + iVar9 * 0xc);
        *(int *)(param_1 + 0x14) = iVar9 + 1;
        if (puVar6 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        if (iVar3 == 0) {
          return (undefined4 *)0x0;
        }
        puVar6[2] = iVar3;
        *puVar6 = 0x32;
        puVar6[1] = uVar10 - 0x30;
        return puVar6;
      }
    }
    else if ((uVar10 == 0x76) && (bVar2 == 99)) {
      uVar4 = FUN_001f2978(param_1);
      puVar6 = (undefined4 *)FUN_001f1d28(param_1,0x33,uVar4,0);
      return puVar6;
    }
  }
  iVar3 = 0x3d;
  iVar9 = 0;
  do {
    iVar7 = (iVar3 - iVar9) / 2 + iVar9;
    pbVar8 = *(byte **)(&UNK_00234938 + iVar7 * 0x10);
    bVar1 = *pbVar8;
    if (bVar2 == bVar1) {
      uVar5 = (uint)pbVar8[1];
      if (uVar10 == uVar5) {
        iVar3 = *(int *)(param_1 + 0x14);
        if (*(int *)(param_1 + 0x18) <= iVar3) {
          return (undefined4 *)0x0;
        }
        puVar6 = (undefined4 *)(*(int *)(param_1 + 0x10) + iVar3 * 0xc);
        *(int *)(param_1 + 0x14) = iVar3 + 1;
        if (puVar6 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        *puVar6 = 0x31;
        puVar6[1] = &UNK_00234938 + iVar7 * 0x10;
        return puVar6;
      }
      if (uVar5 <= uVar10) goto LAB_001f372e;
LAB_001f3716:
      iVar3 = iVar7;
    }
    else {
      if (bVar2 < bVar1) goto LAB_001f3716;
LAB_001f372e:
      iVar9 = iVar7 + 1;
    }
    if (iVar9 == iVar3) {
      return (undefined4 *)0x0;
    }
  } while( true );
}



/* 0x001e377c FUN_001f377c */

/* WARNING: Function: __gnu_thumb1_case_sqi replaced with injection: switchS8_r0 */
/* WARNING (jumptable): Removing unreachable block (ram,0x001f393e) */
/* WARNING (jumptable): Removing unreachable block (ram,0x001f3992) */
/* WARNING: Removing unreachable block (ram,0x001f393e) */
/* WARNING: Removing unreachable block (ram,0x001f3992) */
/* WARNING: Type propagation algorithm not settling */

int * FUN_001f377c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  
  pcVar4 = *(char **)(param_1 + 0xc);
  cVar3 = *pcVar4;
  if ((byte)(cVar3 - 0x30U) < 10) {
    piVar8 = (int *)FUN_001f22a8();
    pcVar5 = *(char **)(param_1 + 0xc);
    cVar3 = *pcVar5;
    goto joined_r0x001f37d2;
  }
  if ((byte)(cVar3 + 0x9fU) < 0x1a) {
    piVar8 = (int *)FUN_001f3684();
    if ((piVar8 != (int *)0x0) && (*piVar8 == 0x31)) {
      pcVar4 = *(char **)piVar8[1];
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + ((undefined4 *)piVar8[1])[2] + 7;
      iVar2 = strcmp(pcVar4,"li");
      if (iVar2 == 0) {
        uVar1 = FUN_001f22a8(param_1);
        piVar8 = (int *)FUN_001f1d28(param_1,0x35,piVar8,uVar1);
        pcVar5 = *(char **)(param_1 + 0xc);
        cVar3 = *pcVar5;
        goto joined_r0x001f37d2;
      }
    }
  }
  else {
    if ((byte)(cVar3 + 0xbdU) < 2) {
      piVar9 = *(int **)(param_1 + 0x2c);
      if (piVar9 != (int *)0x0) {
        if (*piVar9 == 0) {
          *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + piVar9[2];
          cVar3 = *pcVar4;
        }
        else if (*piVar9 == 0x18) {
          *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + piVar9[2];
          cVar3 = *pcVar4;
        }
      }
      if (cVar3 == 'C') {
        switch(pcVar4[1]) {
        case '1':
          iVar2 = 1;
          break;
        case '2':
          iVar2 = 2;
          break;
        case '3':
          iVar2 = 3;
          break;
        default:
LAB_001f37d6:
          return (int *)0x0;
        case '5':
          iVar2 = 4;
        }
        iVar7 = *(int *)(param_1 + 0x14);
        pcVar5 = pcVar4 + 2;
        *(char **)(param_1 + 0xc) = pcVar5;
        if (iVar7 < *(int *)(param_1 + 0x18)) {
          piVar8 = (int *)(*(int *)(param_1 + 0x10) + iVar7 * 0xc);
          *(int *)(param_1 + 0x14) = iVar7 + 1;
          if ((piVar8 != (int *)0x0) && (piVar9 != (int *)0x0)) {
            *piVar8 = 7;
            piVar8[1] = iVar2;
            piVar8[2] = (int)piVar9;
            cVar3 = pcVar4[2];
            goto joined_r0x001f37d2;
          }
        }
      }
      else {
        if (cVar3 != 'D') {
          piVar8 = (int *)0x0;
          pcVar5 = pcVar4;
          goto joined_r0x001f37d2;
        }
        switch(pcVar4[1]) {
        case '0':
          iVar2 = 1;
          break;
        case '1':
          iVar2 = 2;
          break;
        case '2':
          iVar2 = 3;
          break;
        default:
          goto LAB_001f37d6;
        case '5':
          iVar2 = 4;
        }
        iVar7 = *(int *)(param_1 + 0x14);
        pcVar5 = pcVar4 + 2;
        *(char **)(param_1 + 0xc) = pcVar5;
        if (iVar7 < *(int *)(param_1 + 0x18)) {
          piVar8 = (int *)(*(int *)(param_1 + 0x10) + iVar7 * 0xc);
          *(int *)(param_1 + 0x14) = iVar7 + 1;
          if ((piVar8 != (int *)0x0) && (piVar9 != (int *)0x0)) {
            *piVar8 = 8;
            piVar8[1] = iVar2;
            piVar8[2] = (int)piVar9;
            cVar3 = pcVar4[2];
            goto joined_r0x001f37d2;
          }
        }
      }
      piVar8 = (int *)0x0;
      pcVar5 = pcVar4 + 2;
      cVar3 = *pcVar5;
      goto joined_r0x001f37d2;
    }
    if (cVar3 != 'L') {
      if (cVar3 != 'U') {
        return (int *)0x0;
      }
      if (pcVar4[1] == 'l') {
        pcVar5 = pcVar4 + 1;
        *(char **)(param_1 + 0xc) = pcVar5;
        cVar3 = pcVar4[1];
        if (cVar3 == 'l') {
          *(char **)(param_1 + 0xc) = pcVar4 + 2;
          iVar2 = FUN_001f30b4();
          pcVar5 = *(char **)(param_1 + 0xc);
          cVar3 = *pcVar5;
          if ((iVar2 != 0) && (cVar3 == 'E')) {
            *(char **)(param_1 + 0xc) = pcVar5 + 1;
            iVar7 = FUN_001f2210(param_1);
            if ((-1 < iVar7) && (iVar6 = *(int *)(param_1 + 0x14), iVar6 < *(int *)(param_1 + 0x18))
               ) {
              piVar8 = (int *)(*(int *)(param_1 + 0x10) + iVar6 * 0xc);
              *(int *)(param_1 + 0x14) = iVar6 + 1;
              if (piVar8 != (int *)0x0) {
                piVar8[1] = iVar2;
                piVar8[2] = iVar7;
                *piVar8 = 0x44;
                iVar2 = *(int *)(param_1 + 0x20);
                if (iVar2 < *(int *)(param_1 + 0x24)) goto LAB_001f3872;
              }
            }
            goto LAB_001f3936;
          }
        }
      }
      else {
        if (pcVar4[1] != 't') {
          return (int *)0x0;
        }
        pcVar5 = pcVar4 + 1;
        *(char **)(param_1 + 0xc) = pcVar5;
        cVar3 = pcVar4[1];
        if (cVar3 == 't') {
          *(char **)(param_1 + 0xc) = pcVar4 + 2;
          iVar2 = FUN_001f2210();
          if ((-1 < iVar2) && (iVar7 = *(int *)(param_1 + 0x14), iVar7 < *(int *)(param_1 + 0x18)))
          {
            piVar8 = (int *)(*(int *)(param_1 + 0x10) + iVar7 * 0xc);
            *(int *)(param_1 + 0x14) = iVar7 + 1;
            if (piVar8 != (int *)0x0) {
              piVar8[1] = iVar2;
              *piVar8 = 0x46;
              iVar2 = *(int *)(param_1 + 0x20);
              if (iVar2 < *(int *)(param_1 + 0x24)) {
LAB_001f3872:
                *(int **)(iVar2 * 4 + *(int *)(param_1 + 0x1c)) = piVar8;
                *(int *)(param_1 + 0x20) = iVar2 + 1;
                goto LAB_001f3816;
              }
            }
          }
LAB_001f3936:
          pcVar5 = *(char **)(param_1 + 0xc);
          piVar8 = (int *)0x0;
          cVar3 = *pcVar5;
          goto joined_r0x001f37d2;
        }
      }
      piVar8 = (int *)0x0;
      goto joined_r0x001f37d2;
    }
    *(char **)(param_1 + 0xc) = pcVar4 + 1;
    piVar8 = (int *)FUN_001f22a8();
    if (piVar8 == (int *)0x0) {
      return (int *)0x0;
    }
    iVar2 = FUN_001f2288(param_1);
    if (iVar2 == 0) {
      return (int *)0x0;
    }
  }
LAB_001f3816:
  pcVar5 = *(char **)(param_1 + 0xc);
  cVar3 = *pcVar5;
joined_r0x001f37d2:
  while (cVar3 == 'B') {
    *(char **)(param_1 + 0xc) = pcVar5 + 1;
    uVar1 = FUN_001f22a8(param_1);
    piVar8 = (int *)FUN_001f1d28(param_1,0x4a,piVar8,uVar1,param_4);
    pcVar5 = *(char **)(param_1 + 0xc);
    cVar3 = **(char **)(param_1 + 0xc);
  }
  return piVar8;
}



/* 0x001e39f4 FUN_001f39f4 */

/* WARNING: Function: __gnu_thumb1_case_uhi replaced with injection: switch16_uhi_r0 */
/* WARNING (jumptable): Removing unreachable block (ram,0x001f3b38) */
/* WARNING: Removing unreachable block (ram,0x001f3b38) */

undefined4 * FUN_001f39f4(int param_1)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  
  pcVar9 = *(char **)(param_1 + 0xc);
  cVar1 = *pcVar9;
  if (cVar1 == 'L') {
    puVar5 = (undefined4 *)FUN_001f24ec();
    return puVar5;
  }
  if (cVar1 == 'T') {
    puVar5 = (undefined4 *)FUN_001f2240();
    return puVar5;
  }
  if (cVar1 == 's') {
    if (pcVar9[1] == 'r') {
      *(char **)(param_1 + 0xc) = pcVar9 + 2;
      uVar4 = FUN_001f2978();
      uVar7 = FUN_001f377c(param_1);
      if (**(char **)(param_1 + 0xc) == 'I') {
        uVar8 = FUN_001f25b4();
        uVar7 = FUN_001f1d28(param_1,4,uVar7,uVar8);
        puVar5 = (undefined4 *)FUN_001f1d28(param_1,1,uVar4,uVar7);
        return puVar5;
      }
      puVar5 = (undefined4 *)FUN_001f1d28(param_1,1,uVar4,uVar7);
      return puVar5;
    }
    if (pcVar9[1] == 'p') {
      *(char **)(param_1 + 0xc) = pcVar9 + 2;
      uVar4 = FUN_001f39f4();
      puVar5 = (undefined4 *)FUN_001f1d28(param_1,0x49,uVar4,0);
      return puVar5;
    }
  }
  else if (cVar1 == 'f') {
    if (pcVar9[1] == 'p') {
      *(char **)(param_1 + 0xc) = pcVar9 + 2;
      if (pcVar9[2] == 'T') {
        *(char **)(param_1 + 0xc) = pcVar9 + 3;
        iVar10 = 0;
      }
      else {
        iVar10 = FUN_001f2210();
        iVar10 = iVar10 + 1;
        if (iVar10 == 0) {
          return (undefined4 *)0x0;
        }
      }
      iVar6 = *(int *)(param_1 + 0x14);
      if (*(int *)(param_1 + 0x18) <= iVar6) {
        return (undefined4 *)0x0;
      }
      puVar5 = (undefined4 *)(*(int *)(param_1 + 0x10) + iVar6 * 0xc);
      *(int *)(param_1 + 0x14) = iVar6 + 1;
      if (puVar5 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      *puVar5 = 6;
      puVar5[1] = iVar10;
      return puVar5;
    }
  }
  else {
    if ((byte)(cVar1 - 0x30U) < 10) {
LAB_001f3a22:
      puVar5 = (undefined4 *)FUN_001f377c(param_1);
      if (puVar5 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      if (**(char **)(param_1 + 0xc) == 'I') {
        uVar4 = FUN_001f25b4(param_1);
        puVar5 = (undefined4 *)FUN_001f1d28(param_1,4,puVar5,uVar4);
        return puVar5;
      }
      return puVar5;
    }
    if (cVar1 == 'o') {
      if (pcVar9[1] == 'n') {
        *(char **)(param_1 + 0xc) = pcVar9 + 2;
        goto LAB_001f3a22;
      }
    }
    else if (((cVar1 == 't') || (cVar1 == 'i')) && (pcVar9[1] == 'l')) {
      uVar4 = 0;
      if (cVar1 == 't') {
        uVar4 = FUN_001f2978(param_1);
        pcVar9 = *(char **)(param_1 + 0xc);
      }
      *(char **)(param_1 + 0xc) = pcVar9 + 2;
      uVar7 = FUN_001f3dfc(param_1,0x45);
      puVar5 = (undefined4 *)FUN_001f1d28(param_1,0x30,uVar4,uVar7);
      return puVar5;
    }
  }
  piVar3 = (int *)FUN_001f3684(param_1);
  if (piVar3 == (int *)0x0) {
    return (undefined4 *)0x0;
  }
  iVar10 = *piVar3;
  if (iVar10 == 0x31) {
    puVar5 = (undefined4 *)piVar3[1];
    pcVar9 = (char *)*puVar5;
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + puVar5[2] + -2;
    iVar6 = strcmp(pcVar9,"st");
    if (iVar6 != 0) {
      iVar6 = puVar5[3];
LAB_001f3b30:
      switch(iVar6) {
      case 0:
        puVar5 = (undefined4 *)FUN_001f1d28(param_1,0x34,piVar3,0);
        return puVar5;
      case 1:
        goto switchD_001f3b38_caseD_1;
      case 2:
        if (((*(char **)piVar3[1])[1] == 'c') &&
           ((cVar1 = **(char **)piVar3[1], (byte)(cVar1 + 0x9dU) < 2 || ((byte)(cVar1 + 0x8eU) < 2))
           )) {
          uVar4 = FUN_001f2978(param_1);
        }
        else {
          uVar4 = FUN_001f39f4(param_1);
        }
        iVar10 = strcmp(pcVar9,"cl");
        if (iVar10 == 0) {
          uVar7 = FUN_001f3dfc(param_1,0x45);
        }
        else {
          iVar10 = strcmp(pcVar9,"dt");
          if ((iVar10 == 0) || (iVar10 = strcmp(pcVar9,"pt"), iVar10 == 0)) {
            uVar7 = FUN_001f377c(param_1);
            if (**(char **)(param_1 + 0xc) == 'I') {
              uVar8 = FUN_001f25b4(param_1);
              uVar7 = FUN_001f1d28(param_1,4,uVar7,uVar8);
            }
          }
          else {
            uVar7 = FUN_001f39f4(param_1);
          }
        }
        uVar4 = FUN_001f1d28(param_1,0x37,uVar4,uVar7);
        puVar5 = (undefined4 *)FUN_001f1d28(param_1,0x36,piVar3,uVar4);
        return puVar5;
      case 3:
        iVar10 = strcmp(pcVar9,"qu");
        if (iVar10 == 0) {
          uVar4 = FUN_001f39f4(param_1);
          uVar7 = FUN_001f39f4(param_1);
          uVar8 = FUN_001f39f4(param_1);
        }
        else {
          if (*pcVar9 != 'n') {
            return (undefined4 *)0x0;
          }
          if ((pcVar9[1] != 'a') && (pcVar9[1] != 'w')) {
            return (undefined4 *)0x0;
          }
          uVar4 = FUN_001f3dfc(param_1,0x5f);
          uVar7 = FUN_001f2978(param_1);
          pcVar9 = *(char **)(param_1 + 0xc);
          cVar1 = *pcVar9;
          if (cVar1 == 'E') {
            *(char **)(param_1 + 0xc) = pcVar9 + 1;
            uVar8 = 0;
          }
          else if (cVar1 == 'p') {
            if (pcVar9[1] != 'i') {
              return (undefined4 *)0x0;
            }
            *(char **)(param_1 + 0xc) = pcVar9 + 2;
            uVar8 = FUN_001f3dfc(param_1,0x45);
          }
          else {
            if ((cVar1 != 'i') || (pcVar9[1] != 'l')) {
              return (undefined4 *)0x0;
            }
            uVar8 = FUN_001f39f4(param_1);
          }
        }
        uVar7 = FUN_001f1d28(param_1,0x3a,uVar7,uVar8);
        uVar4 = FUN_001f1d28(param_1,0x39,uVar4,uVar7);
        puVar5 = (undefined4 *)FUN_001f1d28(param_1,0x38,piVar3,uVar4);
        return puVar5;
      default:
        return (undefined4 *)0x0;
      }
    }
    uVar4 = FUN_001f2978(param_1);
    goto LAB_001f3a9e;
  }
  if (iVar10 == 0x32) {
    iVar6 = piVar3[1];
    pcVar9 = (char *)0x0;
    goto LAB_001f3b30;
  }
  if (iVar10 != 0x33) {
    return (undefined4 *)0x0;
  }
  bVar2 = false;
LAB_001f3a7a:
  if (**(char **)(param_1 + 0xc) != '_') goto LAB_001f3a84;
  *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
  uVar4 = FUN_001f3dfc(param_1,0x45);
LAB_001f3a8c:
  if (bVar2) {
    uVar4 = FUN_001f1d28(param_1,0x37,uVar4);
  }
LAB_001f3a9e:
  puVar5 = (undefined4 *)FUN_001f1d28(param_1,0x35,piVar3,uVar4);
  return puVar5;
switchD_001f3b38_caseD_1:
  bVar2 = false;
  if ((pcVar9 != (char *)0x0) &&
     (((cVar1 = *pcVar9, cVar1 == 'm' || (cVar1 == 'p')) && (bVar2 = false, pcVar9[1] == cVar1)))) {
    bVar2 = true;
    if (**(char **)(param_1 + 0xc) == '_') {
      *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
      bVar2 = false;
    }
  }
  if (iVar10 == 0x33) goto LAB_001f3a7a;
LAB_001f3a84:
  uVar4 = FUN_001f39f4(param_1);
  goto LAB_001f3a8c;
}



/* 0x001e3dfc FUN_001f3dfc */

int FUN_001f3dfc(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int local_14;
  
  local_14 = 0;
  piVar2 = &local_14;
  if (**(byte **)(param_1 + 0xc) == param_2) {
    *(byte **)(param_1 + 0xc) = *(byte **)(param_1 + 0xc) + 1;
    local_14 = FUN_001f1d28(param_1,0x2e,0,0);
  }
  else {
    do {
      iVar1 = FUN_001f39f4(param_1);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = FUN_001f1d28(param_1,0x2e,iVar1,0);
      *piVar2 = iVar1;
      if (iVar1 == 0) {
        return 0;
      }
      piVar2 = (int *)(iVar1 + 8);
    } while (**(byte **)(param_1 + 0xc) != param_2);
    *(byte **)(param_1 + 0xc) = *(byte **)(param_1 + 0xc) + 1;
  }
  return local_14;
}



/* 0x001e3e58 FUN_001f3e58 */

void FUN_001f3e58(int param_1,char *param_2)

{
  char cVar1;
  size_t sVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  
  sVar2 = strlen(param_2);
  if (sVar2 != 0) {
    pcVar6 = param_2 + sVar2;
    iVar5 = *(int *)(param_1 + 0x100);
    while( true ) {
      cVar1 = *param_2;
      if (iVar5 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        pcVar3 = *(code **)(param_1 + 0x108);
        (*pcVar3)(param_1,0xff,*(undefined4 *)(param_1 + 0x10c),pcVar3,pcVar3,
                  *(undefined4 *)(param_1 + 0x10c));
        *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + 1;
        iVar4 = 1;
        iVar5 = 0;
      }
      else {
        iVar4 = iVar5 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      *(char *)(param_1 + iVar5) = cVar1;
      param_2 = param_2 + 1;
      *(char *)(param_1 + 0x104) = cVar1;
      if (param_2 == pcVar6) break;
      iVar5 = iVar4;
    }
  }
  return;
}



/* 0x001e3ee0 FUN_001f3ee0 */
/* Low-level Error: Bad instruction count exceeded:     ...     No pcode could be generated at address: r0x001f9d4c */

/* 0x001e7d60 FUN_001f7d60 */

void FUN_001f7d60(int param_1,undefined4 param_2,int *param_3)

{
  undefined1 uVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (*param_3 == 0x31) {
    iVar2 = *(int *)(param_3[1] + 4);
    iVar7 = *(int *)(param_3[1] + 8);
    if (iVar7 != 0) {
      iVar6 = 0;
      iVar5 = *(int *)(param_1 + 0x100);
      while( true ) {
        uVar1 = *(undefined1 *)(iVar2 + iVar6);
        if (iVar5 == 0xff) {
          *(undefined1 *)(param_1 + 0xff) = 0;
          pcVar3 = *(code **)(param_1 + 0x108);
          (*pcVar3)(param_1,0xff,*(undefined4 *)(param_1 + 0x10c),pcVar3,pcVar3,
                    *(undefined4 *)(param_1 + 0x10c));
          *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + 1;
          iVar4 = 1;
          iVar5 = 0;
        }
        else {
          iVar4 = iVar5 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar4;
        *(undefined1 *)(param_1 + iVar5) = uVar1;
        iVar6 = iVar6 + 1;
        *(undefined1 *)(param_1 + 0x104) = uVar1;
        if (iVar7 == iVar6) break;
        iVar5 = iVar4;
      }
    }
  }
  else if (*(int *)(param_1 + 0x118) == 0) {
    FUN_001f3ee0();
  }
  return;
}



/* 0x001e7e04 FUN_001f7e04 */

void FUN_001f7e04(int param_1,undefined4 param_2,uint *param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = *param_3;
  if (((uVar3 < 2) || (uVar3 == 0x30)) || (uVar3 == 6)) {
    iVar4 = *(int *)(param_1 + 0x118);
    bVar1 = true;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x100);
    if (iVar4 == 0xff) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x108))
                (param_1,0xff,*(undefined4 *)(param_1 + 0x10c),*(code **)(param_1 + 0x108),param_4);
      *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + 1;
      iVar2 = 1;
      iVar4 = 0;
    }
    else {
      iVar2 = iVar4 + 1;
    }
    *(int *)(param_1 + 0x100) = iVar2;
    *(undefined1 *)(param_1 + iVar4) = 0x28;
    *(undefined1 *)(param_1 + 0x104) = 0x28;
    iVar4 = *(int *)(param_1 + 0x118);
    bVar1 = false;
  }
  if (iVar4 == 0) {
    FUN_001f3ee0(param_1,param_2,param_3);
    if (bVar1) {
      return;
    }
  }
  else if (bVar1) {
    return;
  }
  iVar4 = *(int *)(param_1 + 0x100);
  if (iVar4 == 0xff) {
    *(undefined1 *)(param_1 + 0xff) = 0;
    (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
    iVar2 = 1;
    *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + 1;
    iVar4 = 0;
  }
  else {
    iVar2 = iVar4 + 1;
  }
  *(int *)(param_1 + 0x100) = iVar2;
  *(undefined1 *)(param_1 + iVar4) = 0x29;
  *(undefined1 *)(param_1 + 0x104) = 0x29;
  return;
}



/* 0x001e7ed0 FUN_001f7ed0 */

bool FUN_001f7ed0(char *param_1,code *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  char cVar5;
  char *pcVar6;
  uint uVar7;
  bool bVar8;
  undefined1 auStack_188 [4];
  undefined4 local_184;
  char *local_180;
  char *local_17c;
  uint local_178;
  char *local_174;
  undefined1 *local_170;
  undefined4 local_16c;
  int local_168;
  int local_164;
  undefined4 local_160;
  size_t local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined1 auStack_14c [256];
  int iStack_4c;
  undefined1 uStack_48;
  code *pcStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  cVar5 = *param_1;
  local_184 = param_3;
  if ((cVar5 == '_') && (param_1[1] == 'Z')) {
    uVar7 = 1;
  }
  else {
    iVar2 = strncmp(param_1,"_GLOBAL_",8);
    uVar7 = 0;
    if ((iVar2 == 0) && (((cVar1 = param_1[8], cVar1 == '.' || (cVar1 == '_')) || (cVar1 == '$'))))
    {
      cVar1 = param_1[9];
      if (((cVar1 == 'I') || (uVar7 = 0, cVar1 == 'D')) && (uVar7 = 0, param_1[10] == '_')) {
        uVar7 = (cVar1 != 'I') + 2;
      }
    }
  }
  local_15c = strlen(param_1);
  local_17c = param_1 + local_15c;
  local_168 = local_15c * 2;
  local_178 = 0x11;
  local_16c = 0;
  local_160 = 0;
  local_158 = 0;
  local_154 = 0;
  local_150 = 0;
  local_170 = auStack_188 + -(local_15c * 0x18 + 8);
  local_164 = (int)local_170 - (local_15c * 4 + 10 & 0xfffffff8);
  local_180 = param_1;
  local_174 = param_1;
  if (uVar7 == 1) {
    if (cVar5 == '_') {
      local_174 = param_1 + 1;
      cVar5 = param_1[1];
      if (cVar5 == 'Z') {
        local_174 = param_1 + 2;
        iVar2 = FUN_001f3180(&local_180,1);
        if ((local_178 & 1) == 0) {
LAB_001f80ae:
          cVar5 = *local_174;
        }
        else {
          cVar5 = *local_174;
          while (cVar5 == '.') {
            cVar5 = local_174[1];
            if (((0x19 < (byte)(cVar5 + 0x9fU)) && (cVar5 != '_')) && (9 < (byte)(cVar5 - 0x30U)))
            goto LAB_001f80ae;
            iVar2 = FUN_001f1f18(&local_180,iVar2);
            cVar5 = *local_174;
          }
        }
      }
      else {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0;
    }
  }
  else if ((uVar7 == 0) || (3 < uVar7)) {
    iVar2 = FUN_001f2978(&local_180);
    cVar5 = *local_174;
  }
  else {
    pcVar6 = param_1 + 0xb;
    if ((param_1[0xb] == '_') && (param_1[0xc] == 'Z')) {
      local_174 = param_1 + 0xd;
      uVar4 = FUN_001f3180(&local_180,0);
    }
    else {
      local_174 = pcVar6;
      sVar3 = strlen(pcVar6);
      uVar4 = FUN_001f1dc4(&local_180,pcVar6,sVar3);
    }
    iVar2 = FUN_001f1d28(&local_180,(((uVar7 - 2) - (uVar7 - 3)) - (uint)(uVar7 - 2 == 0)) + 0x42,
                         uVar4,0);
    pcVar6 = local_174;
    sVar3 = strlen(local_174);
    local_174 = pcVar6 + sVar3;
    cVar5 = *local_174;
  }
  bVar8 = false;
  if (cVar5 == '\0') {
    if (iVar2 == 0) {
      bVar8 = false;
    }
    else {
      iStack_4c = 0;
      uStack_48 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_40 = local_184;
      iStack_34 = 0;
      pcStack_44 = param_2;
      FUN_001f3ee0(auStack_14c,0x11,iVar2);
      iVar2 = iStack_4c;
      auStack_14c[iStack_4c] = 0;
      (*pcStack_44)(auStack_14c,iVar2,uStack_40);
      bVar8 = iStack_34 == 0;
    }
  }
  return bVar8;
}



/* 0x001e8324 FUN_001f8324 */

uint FUN_001f8324(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char in_NG;
  bool bVar6;
  
  uVar5 = param_1 ^ param_2;
  uVar1 = param_2;
  if (in_NG != '\0') {
    uVar1 = -param_2;
  }
  if (uVar1 - 1 == 0) {
    if ((int)param_2 < 0) {
      param_1 = -param_1;
    }
    return param_1;
  }
  uVar4 = param_1;
  if ((int)param_1 < 0) {
    uVar4 = -param_1;
  }
  if (uVar4 <= uVar1) {
    if (uVar4 < uVar1) {
      param_1 = 0;
    }
    if (uVar4 == uVar1) {
      param_1 = (int)uVar5 >> 0x1f | 1;
    }
    return param_1;
  }
  if ((uVar1 & uVar1 - 1) == 0) {
    uVar4 = uVar4 >> (0x1fU - LZCOUNT(uVar1) & 0xff);
    if ((int)uVar5 < 0) {
      uVar4 = -uVar4;
    }
    return uVar4;
  }
  uVar2 = uVar1 << (LZCOUNT(uVar1) - LZCOUNT(uVar4) & 0xffU);
  uVar3 = 1 << (LZCOUNT(uVar1) - LZCOUNT(uVar4) & 0xffU);
  uVar1 = 0;
  while( true ) {
    if (uVar2 <= uVar4) {
      uVar4 = uVar4 - uVar2;
      uVar1 = uVar1 | uVar3;
    }
    if (uVar2 >> 1 <= uVar4) {
      uVar4 = uVar4 - (uVar2 >> 1);
      uVar1 = uVar1 | uVar3 >> 1;
    }
    if (uVar2 >> 2 <= uVar4) {
      uVar4 = uVar4 - (uVar2 >> 2);
      uVar1 = uVar1 | uVar3 >> 2;
    }
    if (uVar2 >> 3 <= uVar4) {
      uVar4 = uVar4 - (uVar2 >> 3);
      uVar1 = uVar1 | uVar3 >> 3;
    }
    bVar6 = uVar4 == 0;
    if (!bVar6) {
      uVar3 = uVar3 >> 4;
      bVar6 = uVar3 == 0;
    }
    if (bVar6) break;
    uVar2 = uVar2 >> 4;
  }
  if ((int)uVar5 < 0) {
    uVar1 = -uVar1;
  }
  return uVar1;
}



/* 0x001e84b0 FUN_001f84b0 */

int FUN_001f84b0(uint *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1;
  if ((int)(uVar1 << 1) < 0) {
    uVar1 = uVar1 | 0x80000000;
  }
  else {
    uVar1 = uVar1 & 0x7fffffff;
  }
  return (int)param_1 + uVar1;
}



/* 0x001e84c2 FUN_001f84c2 */

int FUN_001f84c2(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 == 0) {
    return 0;
  }
  iVar5 = 0;
  iVar6 = param_2 + -1;
LAB_001f84d4:
  do {
    iVar3 = (iVar5 + iVar6) / 2;
    iVar4 = param_1 + iVar3 * 8;
    uVar1 = FUN_001f84b0(iVar4);
    if (iVar3 == param_2 + -1) {
      if (uVar1 <= param_3) {
        return iVar4;
      }
    }
    else {
      iVar2 = FUN_001f84b0(iVar3 * 8 + 8 + param_1);
      if (uVar1 <= param_3) {
        if (param_3 <= iVar2 - 1U) {
          return iVar4;
        }
        iVar5 = iVar3 + 1;
        goto LAB_001f84d4;
      }
    }
    if (iVar3 == iVar5) {
      return 0;
    }
    iVar6 = iVar3 + -1;
  } while( true );
}



/* 0x001e852a FUN_001f852a */

code * FUN_001f852a(int param_1)

{
  if (param_1 == 1) {
    return __aeabi_unwind_cpp_pr1 + 1;
  }
  if (param_1 == 2) {
    return __aeabi_unwind_cpp_pr2 + 1;
  }
  if (param_1 == 0) {
    return __aeabi_unwind_cpp_pr0 + 1;
  }
  return (code *)0x0;
}



/* 0x001e855c FUN_001f855c */

/* WARNING: Removing unreachable block (ram,0x001f8578) */

undefined4 FUN_001f855c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_14;
  
  local_14 = param_2;
  iVar1 = __gnu_Unwind_Find_exidx(param_2 + -2,&local_14,param_3,__gnu_Unwind_Find_exidx,param_1);
  if ((iVar1 == 0) || (iVar1 = FUN_001f84c2(iVar1,local_14,param_2 + -2), iVar1 == 0)) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    uVar2 = 9;
  }
  else {
    uVar2 = FUN_001f84b0();
    iVar3 = *(int *)(iVar1 + 4);
    *(undefined4 *)(param_1 + 0x48) = uVar2;
    if (iVar3 == 1) {
      uVar2 = 5;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    else {
      if (-1 < iVar3) {
        uVar2 = FUN_001f84b0();
        *(undefined4 *)(param_1 + 0x4c) = uVar2;
      }
      else {
        *(int *)(param_1 + 0x4c) = iVar1 + 4;
      }
      *(uint *)(param_1 + 0x50) = (uint)(-1 >= iVar3);
      if ((int)**(uint **)(param_1 + 0x4c) < 0) {
        iVar1 = FUN_001f852a((**(uint **)(param_1 + 0x4c) & 0xfffffff) >> 0x18);
        *(int *)(param_1 + 0x10) = iVar1;
        if (iVar1 == 0) {
          uVar2 = 9;
        }
        else {
          uVar2 = 0;
        }
      }
      else {
        uVar2 = FUN_001f84b0();
        *(undefined4 *)(param_1 + 0x10) = uVar2;
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}



/* 0x001e8600 FUN_001f8600 */

void FUN_001f8600(uint *param_1)

{
  if (-1 < (int)(*param_1 << 0x1f)) {
    if ((*param_1 & 2) == 0) {
      __gnu_Unwind_Restore_VFP(param_1 + 0x12);
    }
    else {
      __gnu_Unwind_Restore_VFP_D();
    }
  }
  if (-1 < (int)(*param_1 << 0x1d)) {
    __gnu_Unwind_Restore_VFP_D_16_to_31(param_1 + 0x34);
  }
  if (-1 < (int)(*param_1 << 0x1c)) {
    __gnu_Unwind_Restore_WMMXD(param_1 + 0x54);
  }
  if ((int)(*param_1 << 0x1b) < 0) {
    return;
  }
  __gnu_Unwind_Restore_WMMXC(param_1 + 0x74);
  return;
}



/* 0x001e864e FUN_001f864e */

undefined4 FUN_001f864e(int *param_1)

{
  if (*param_1 == 0) {
    return 0;
  }
  return *(undefined4 *)(*param_1 + (int)param_1);
}



/* 0x001e865a FUN_001f865a */

undefined4 FUN_001f865a(void)

{
  return 9;
}



/* 0x001e865e FUN_001f865e */

void FUN_001f865e(void)

{
  return;
}



/* 0x001e8660 FUN_001f8660 */

int FUN_001f8660(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int extraout_r2;
  code *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined1 auStack_218 [56];
  undefined4 uStack_1e0;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  do {
    iVar1 = FUN_001f855c(param_1,*(undefined4 *)(param_2 + 0x40));
    if (iVar1 != 0) goto LAB_001f8672;
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x40);
    iVar1 = (**(code **)(param_1 + 0x10))(1,param_1,param_2);
  } while (iVar1 == 8);
  if (iVar1 == 7) {
    FUN_001f865e(0,*(undefined4 *)(param_2 + 0x40));
    uVar8 = restore_core_regs(param_2 + 4);
    iVar1 = (int)((ulonglong)uVar8 >> 0x20);
    iVar2 = (int)uVar8;
    pcVar4 = *(code **)(iVar2 + 0xc);
    uVar5 = *(undefined4 *)(iVar2 + 0x18);
    uStack_3f4 = *(undefined4 *)(iVar1 + 4);
    uStack_3f0 = *(undefined4 *)(iVar1 + 8);
    uStack_3ec = *(undefined4 *)(iVar1 + 0xc);
    uStack_3e8 = *(undefined4 *)(iVar1 + 0x10);
    uStack_3e4 = *(undefined4 *)(iVar1 + 0x14);
    uStack_3e0 = *(undefined4 *)(iVar1 + 0x18);
    uStack_3dc = *(undefined4 *)(iVar1 + 0x1c);
    uStack_3d8 = *(undefined4 *)(iVar1 + 0x20);
    uStack_3d4 = *(undefined4 *)(iVar1 + 0x24);
    uStack_3d0 = *(undefined4 *)(iVar1 + 0x28);
    uStack_3cc = *(undefined4 *)(iVar1 + 0x2c);
    uStack_3c8 = *(undefined4 *)(iVar1 + 0x30);
    uStack_3c4 = *(undefined4 *)(iVar1 + 0x34);
    uStack_3c0 = *(undefined4 *)(iVar1 + 0x38);
    uStack_3bc = *(undefined4 *)(iVar1 + 0x3c);
    uStack_3b8 = *(undefined4 *)(iVar1 + 0x40);
    iVar7 = 0;
    uStack_3f8 = 0;
    uStack_2c = 0;
    iVar1 = extraout_r2;
    iStack_34 = param_2;
    iStack_30 = param_1;
    while( true ) {
      iVar3 = FUN_001f855c(iVar2,uStack_3b8);
      if (iVar1 == 0) {
        uVar6 = 9;
      }
      else {
        uVar6 = 10;
      }
      if (iVar3 == 0) {
        *(undefined4 *)(iVar2 + 0x14) = uStack_3b8;
        memcpy(auStack_218,&uStack_3f8,0x1e0);
        iVar7 = (**(code **)(iVar2 + 0x10))(uVar6,iVar2,auStack_218);
        uStack_3b4 = uStack_1e0;
      }
      else {
        uVar6 = uVar6 | 0x10;
        uStack_3b4 = uStack_3c0;
      }
      iVar1 = (*pcVar4)(1,uVar6,iVar2,iVar2,&uStack_3f8,uVar5);
      if (iVar1 != 0) {
        return 9;
      }
      if (iVar3 != 0) {
        return iVar3;
      }
      memcpy(&uStack_3f8,auStack_218,0x1e0);
      if (iVar7 != 8) break;
      iVar1 = 0;
    }
    if (iVar7 == 7) {
      FUN_001f865e(0,uStack_3b8);
      restore_core_regs(&uStack_3f4);
    }
    return 9;
  }
LAB_001f8672:
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 0x001e869a FUN_001f869a */

int FUN_001f869a(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 local_3e8;
  undefined4 local_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 local_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 local_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 local_3b4;
  undefined4 local_3b0;
  undefined4 uStack_3ac;
  undefined4 local_3a8;
  undefined4 local_3a4;
  undefined1 auStack_208 [56];
  undefined4 local_1d0;
  
  pcVar3 = *(code **)(param_1 + 0xc);
  uVar4 = *(undefined4 *)(param_1 + 0x18);
  local_3e4 = *(undefined4 *)(param_2 + 4);
  uStack_3e0 = *(undefined4 *)(param_2 + 8);
  uStack_3dc = *(undefined4 *)(param_2 + 0xc);
  uStack_3d8 = *(undefined4 *)(param_2 + 0x10);
  local_3d4 = *(undefined4 *)(param_2 + 0x14);
  uStack_3d0 = *(undefined4 *)(param_2 + 0x18);
  uStack_3cc = *(undefined4 *)(param_2 + 0x1c);
  uStack_3c8 = *(undefined4 *)(param_2 + 0x20);
  local_3c4 = *(undefined4 *)(param_2 + 0x24);
  uStack_3c0 = *(undefined4 *)(param_2 + 0x28);
  uStack_3bc = *(undefined4 *)(param_2 + 0x2c);
  uStack_3b8 = *(undefined4 *)(param_2 + 0x30);
  local_3b4 = *(undefined4 *)(param_2 + 0x34);
  local_3b0 = *(undefined4 *)(param_2 + 0x38);
  uStack_3ac = *(undefined4 *)(param_2 + 0x3c);
  local_3a8 = *(undefined4 *)(param_2 + 0x40);
  iVar6 = 0;
  local_3e8 = 0;
  while( true ) {
    iVar1 = FUN_001f855c(param_1,local_3a8);
    if (param_3 == 0) {
      uVar5 = 9;
    }
    else {
      uVar5 = 10;
    }
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x14) = local_3a8;
      memcpy(auStack_208,&local_3e8,0x1e0);
      iVar6 = (**(code **)(param_1 + 0x10))(uVar5,param_1,auStack_208);
      local_3a4 = local_1d0;
    }
    else {
      uVar5 = uVar5 | 0x10;
      local_3a4 = local_3b0;
    }
    iVar2 = (*pcVar3)(1,uVar5,param_1,param_1,&local_3e8,uVar4);
    if (iVar2 != 0) {
      return 9;
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    memcpy(&local_3e8,auStack_208,0x1e0);
    if (iVar6 != 8) break;
    param_3 = 0;
  }
  if (iVar6 == 7) {
    FUN_001f865e(0,local_3a8);
    restore_core_regs(&local_3e4);
  }
  return 9;
}



/* 0x001e8864 FUN_001f8864 */

undefined4 FUN_001f8864(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_c;
  
  local_c = param_4;
  _Unwind_VRS_Get(param_1,0,param_2,0,&local_c,param_2,param_3);
  return local_c;
}



/* 0x001e88a8 FUN_001f88a8 */

void FUN_001f88a8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_c;
  
  local_c = param_3;
  _Unwind_VRS_Set(param_1,0,param_2,0,&local_c,param_2,param_3);
  return;
}



/* 0x001e8fa0 FUN_001f8fa0 */

uint FUN_001f8fa0(uint *param_1)

{
  char cVar1;
  uint *puVar2;
  uint uVar3;
  
  if ((char)param_1[2] == '\0') {
    if (*(char *)((int)param_1 + 9) == '\0') {
      return 0xb0;
    }
    *(char *)((int)param_1 + 9) = *(char *)((int)param_1 + 9) + -1;
    puVar2 = (uint *)param_1[1];
    param_1[1] = (uint)(puVar2 + 1);
    *param_1 = *puVar2;
    cVar1 = '\x03';
  }
  else {
    cVar1 = (char)param_1[2] + -1;
  }
  *(char *)(param_1 + 2) = cVar1;
  uVar3 = *param_1;
  *param_1 = uVar3 << 8;
  return uVar3 >> 0x18;
}



/* 0x001e8fcc FUN_001f8fcc */

undefined4 FUN_001f8fcc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_c;
  
  local_c = param_4;
  _Unwind_VRS_Get(param_1,0,0xc,0,&local_c,param_2,param_3);
  return local_c;
}


