/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x000649f0 FUN_000749f0 */

int * FUN_000749f0(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  iVar1 = *param_2;
  *param_1 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if (((int *)param_1[1])[1] == 0) {
      (**(code **)(*(int *)param_1[1] + 4))();
    }
    param_1[1] = 0;
  }
  iVar1 = *param_3;
  param_1[1] = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined1 *)(param_1 + 2) = 1;
  param_1[3] = 0;
  return param_1;
}



/* 0x00064a50 FUN_00074a50 */

void FUN_00074a50(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = (int)param_1 + *(int *)(*param_1 + -0xc);
  uVar2 = *(uint *)(iVar1 + 0x14);
  FUN_001c80f0(iVar1,uVar2 | 1,uVar2,*param_1,param_4);
  return;
}



/* 0x00064a68 FUN_00074a68 */

void FUN_00074a68(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = (int)param_1 + *(int *)(*param_1 + -0xc);
  uVar2 = *(uint *)(iVar1 + 0x14);
  FUN_001c857c(iVar1,uVar2 | 1,uVar2,*param_1,param_4);
  return;
}



/* 0x00064acc FUN_00074acc */

undefined4 FUN_00074acc(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x28) - *(int *)(*(int *)(param_1 + 0x58) + 8) >> 2;
  if (iVar1 < 0) {
    uVar3 = 99;
  }
  else {
    if (iVar1 != 0) {
      *(int *)(*(int *)(param_1 + 0x58) + 0x10) = iVar1;
      if (param_2 != 0) {
        uVar2 = *(uint *)(*(int *)(param_1 + 0x58) + 0xc);
        if ((int)(uVar2 << 0x1c) < 0) {
          uVar2 = uVar2 | 0x10;
        }
        else {
          uVar2 = uVar2 | 0x20;
        }
        *(uint *)(*(int *)(param_1 + 0x58) + 0xc) = uVar2;
      }
      iVar4 = *(int *)(param_1 + 0x28);
      iVar1 = *(int *)(param_1 + 0x58);
      *(int *)(param_1 + 0x28) = iVar4 + 0x20;
      *(int *)(param_1 + 0x58) = iVar4;
      *(undefined4 *)(iVar4 + 0x10) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x58) + 8) = *(undefined4 *)(param_1 + 0x28);
      *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(param_1 + 0x58);
      *(short *)(param_1 + 0x54) = *(short *)(param_1 + 0x54) + 1;
    }
    if (*(uint *)(param_1 + 0x28) < *(uint *)(param_1 + 0x24)) {
      *(undefined1 *)(param_1 + 0x57) = 0;
      return 0;
    }
    uVar3 = 0x62;
  }
  *(undefined4 *)(param_1 + 0x2c) = uVar3;
  return 1;
}



/* 0x00064b36 FUN_00074b36 */

undefined4 FUN_00074b36(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  iVar2 = *(int *)(param_1 + 0x30);
  iVar6 = *(int *)(param_1 + 0x20) + iVar2 * -4;
  piVar3 = (int *)(iVar2 * 4 + iVar6);
  do {
    iVar1 = iVar2;
    iVar2 = iVar1 + -1;
    if (iVar2 < 0) goto LAB_00074b78;
    piVar3 = piVar3 + -1;
  } while (param_2 < *piVar3);
  if (*piVar3 < param_2) {
    iVar6 = iVar6 + iVar2 * 4;
    iVar4 = 0;
    iVar2 = param_2;
    while( true ) {
      param_2 = *(int *)(iVar6 + iVar4);
      *(int *)(iVar6 + iVar4) = iVar2;
      iVar4 = iVar4 + -4;
      if (iVar4 == iVar1 * -4) break;
      iVar2 = param_2;
    }
LAB_00074b78:
    uVar5 = *(int *)(param_1 + 0x24) - 4;
    *(uint *)(param_1 + 0x24) = uVar5;
    if (uVar5 <= *(uint *)(param_1 + 0x28)) {
      *(undefined4 *)(param_1 + 0x2c) = 0x62;
      return 1;
    }
    iVar2 = *(int *)(param_1 + 0x30) + 1;
    *(int *)(param_1 + 0x30) = iVar2;
    *(int *)(*(int *)(param_1 + 0x20) + iVar2 * -4) = param_2;
  }
  return 0;
}



/* 0x00064b9e FUN_00074b9e */

undefined4 FUN_00074b9e(uint *param_1,int param_2,code *param_3,uint param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  
  piVar7 = (int *)param_1[0xd];
  iVar2 = piVar7[param_2 * 2 + 1];
  piVar3 = (int *)param_1[10];
  if (((int)param_4 <= piVar7[1]) && (iVar2 <= (int)param_5)) {
    uVar5 = param_1[1];
    uVar9 = -uVar5 & piVar7[1];
    if ((int)param_5 < (int)uVar9) {
      uVar9 = param_5;
    }
    if (iVar2 < (int)param_4) {
      uVar5 = param_4;
    }
    else {
      param_4 = (iVar2 + uVar5) - 1 & -uVar5;
      if ((ushort)((ushort)iVar2 & (short)uVar5 - 1U) == 0) {
        piVar4 = piVar3;
        if (*(char *)((int)param_1 + 0x57) != '\0') {
          piVar4 = piVar3 + -1;
          *(undefined1 *)((int)param_1 + 0x57) = 0;
        }
        piVar3 = piVar4 + 1;
        *piVar4 = piVar7[param_2 * 2];
        uVar5 = param_1[1] + param_4;
      }
      else {
        uVar5 = param_4;
      }
    }
    if (*(char *)((int)param_1 + 0x56) != '\0') {
      *(int *)(param_1[0x16] + 0x14) = (int)param_4 >> (*param_1 & 0xff);
      *(undefined1 *)((int)param_1 + 0x56) = 0;
    }
    if ((int)uVar5 <= (int)uVar9) {
      if ((int *)param_1[9] <= piVar3 + ((int)(uVar9 - uVar5) >> (*param_1 & 0xff)) + 1) {
        param_1[10] = (uint)piVar3;
        param_1[0xb] = 0x62;
        return 1;
      }
      piVar4 = piVar3;
      piVar6 = piVar7;
      while( true ) {
        *(undefined1 *)((int)param_1 + 0x57) = 0;
        uVar1 = piVar6[1];
        piVar3 = piVar4;
        if ((int)uVar5 < (int)uVar1) {
          iVar2 = (piVar6 + param_2 * 2)[1];
          if ((int)(uVar1 - iVar2) < (int)param_1[4]) {
            iVar8 = piVar6[param_2 * 2];
            piVar3 = piVar4 + 1;
            iVar2 = __divsi3((*piVar6 - iVar8) * (uVar5 - iVar2));
            *piVar4 = iVar2 + iVar8;
            piVar6 = piVar6 + param_2 * -2;
            uVar5 = uVar5 + param_1[1];
          }
          else {
            (*param_3)(piVar6);
            piVar6 = piVar6 + param_2 * 2;
          }
        }
        else {
          if (uVar1 == uVar5) {
            *(undefined1 *)((int)param_1 + 0x57) = 1;
            piVar3 = piVar4 + 1;
            *piVar4 = *piVar6;
            uVar5 = uVar5 + param_1[1];
          }
          piVar6 = piVar6 + param_2 * -2;
        }
        if ((piVar6 < piVar7) || ((int)uVar9 < (int)uVar5)) break;
        piVar4 = piVar3;
      }
    }
  }
  param_1[10] = (uint)piVar3;
  param_1[0xd] = param_1[0xd] + param_2 * -8;
  return 0;
}



/* 0x00064cce FUN_00074cce */

void FUN_00074cce(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  char cVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x34);
  *(int *)(iVar2 + 4) = -*(int *)(iVar2 + 4);
  *(int *)(iVar2 + 0xc) = -*(int *)(iVar2 + 0xc);
  *(int *)(iVar2 + 0x14) = -*(int *)(iVar2 + 0x14);
  if (2 < param_2) {
    *(int *)(iVar2 + 0x1c) = -*(int *)(iVar2 + 0x1c);
  }
  cVar1 = *(char *)(param_1 + 0x56);
  FUN_00074b9e(param_1,param_2,param_3,-param_5,-param_4,param_2);
  if ((cVar1 != '\0') && (*(char *)(param_1 + 0x56) == '\0')) {
    *(int *)(*(int *)(param_1 + 0x58) + 0x14) = -*(int *)(*(int *)(param_1 + 0x58) + 0x14);
  }
  *(int *)(iVar2 + 4) = -*(int *)(iVar2 + 4);
  return;
}



/* 0x00064d22 FUN_00074d22 */

void FUN_00074d22(int *param_1,int *param_2)

{
  int *piVar1;
  
  for (piVar1 = (int *)*param_1; (piVar1 != (int *)0x0 && (*piVar1 <= *param_2));
      piVar1 = (int *)piVar1[1]) {
    param_1 = piVar1 + 1;
  }
  param_2[1] = (int)piVar1;
  *param_1 = (int)param_2;
  return;
}



/* 0x00064d3c FUN_00074d3c */

void FUN_00074d3c(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    if (iVar1 == param_2) break;
    param_1 = (int *)(iVar1 + 4);
    iVar1 = *(int *)(iVar1 + 4);
  }
  *param_1 = *(int *)(iVar1 + 4);
  return;
}



/* 0x00064d52 FUN_00074d52 */

void FUN_00074d52(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  for (puVar4 = (undefined4 *)*param_1; puVar4 != (undefined4 *)0x0;
      puVar4 = (undefined4 *)puVar4[1]) {
    *puVar4 = *(undefined4 *)puVar4[2];
    if ((puVar4[3] & 8) == 0) {
      iVar1 = -4;
    }
    else {
      iVar1 = 4;
    }
    puVar4[2] = (int)puVar4[2] + iVar1;
    puVar4[4] = puVar4[4] + -1;
  }
  piVar5 = (int *)*param_1;
  if (piVar5 != (int *)0x0) {
    piVar3 = (int *)piVar5[1];
    piVar2 = param_1;
    while (piVar3 != (int *)0x0) {
      if (*piVar3 < *piVar5) {
        *piVar2 = (int)piVar3;
        piVar5[1] = piVar3[1];
        piVar3[1] = (int)piVar5;
        piVar5 = (int *)*param_1;
        piVar2 = param_1;
      }
      else {
        piVar2 = piVar5 + 1;
        piVar5 = (int *)piVar5[1];
        if (piVar5 == (int *)0x0) {
          return;
        }
      }
      piVar3 = (int *)piVar5[1];
    }
  }
  return;
}



/* 0x00064da6 FUN_00074da6 */

undefined4
FUN_00074da6(uint *param_1,int param_2,uint param_3,int param_4,uint param_5,int param_6,int param_7
            )

{
  int iVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  int extraout_r1_00;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  
  iVar7 = param_5 - param_3;
  if (((0 < iVar7) && (param_6 <= (int)param_5)) && ((int)param_3 <= param_7)) {
    param_4 = param_4 - param_2;
    if ((int)param_3 < param_6) {
      iVar1 = FT_MulDiv(param_4,param_6 - param_3,iVar7);
      param_3 = 0;
      param_6 = param_6 >> (*param_1 & 0xff);
      param_2 = param_2 + iVar1;
    }
    else {
      param_6 = (int)param_3 >> (*param_1 & 0xff);
      param_3 = param_3 & param_1[1] - 1;
    }
    if (param_7 < (int)param_5) {
      param_7 = param_7 >> (*param_1 & 0xff);
      param_5 = 0;
    }
    else {
      param_7 = (int)param_5 >> (*param_1 & 0xff);
      param_5 = param_5 & param_1[1] - 1;
    }
    if ((int)param_3 < 1) {
      if (*(char *)((int)param_1 + 0x57) != '\0') {
        param_1[10] = param_1[10] - 4;
      }
    }
    else {
      if (param_6 == param_7) {
        return 0;
      }
      param_6 = param_6 + 1;
      iVar1 = FT_MulDiv(param_4,param_1[1] - param_3,iVar7);
      param_2 = param_2 + iVar1;
    }
    cVar8 = '\x01' - (char)param_5;
    if (1 < param_5) {
      cVar8 = '\0';
    }
    *(char *)((int)param_1 + 0x57) = cVar8;
    if (*(char *)((int)param_1 + 0x56) != '\0') {
      *(int *)(param_1[0x16] + 0x14) = param_6;
      *(undefined1 *)((int)param_1 + 0x56) = 0;
    }
    iVar1 = (param_7 - param_6) + 1;
    if (param_1[9] <= param_1[10] + iVar1 * 4) {
      param_1[0xb] = 0x62;
      return 1;
    }
    if (param_4 < 1) {
      iVar2 = FT_MulDiv(param_1[1],-param_4,iVar7);
      iVar2 = -iVar2;
      __aeabi_idivmod(-param_4 * param_1[1],iVar7);
      iVar3 = -1;
      iVar4 = extraout_r1_00;
    }
    else {
      iVar2 = FT_MulDiv(param_1[1],param_4,iVar7);
      __aeabi_idivmod(param_4 * param_1[1],iVar7);
      iVar3 = 1;
      iVar4 = extraout_r1;
    }
    iVar6 = -iVar7;
    piVar5 = (int *)param_1[10];
    for (; 0 < iVar1; iVar1 = iVar1 + -1) {
      iVar6 = iVar6 + iVar4;
      *piVar5 = param_2;
      param_2 = param_2 + iVar2;
      if (-1 < iVar6) {
        iVar6 = iVar6 - iVar7;
        param_2 = param_2 + iVar3;
      }
      piVar5 = piVar5 + 1;
    }
    param_1[10] = (uint)piVar5;
  }
  return 0;
}



/* 0x00064ee2 FUN_00074ee2 */

undefined4 FUN_00074ee2(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x5c) == 0) {
    iVar2 = *(int *)(param_1 + 0x28);
    *(int *)(param_1 + 0x58) = iVar2;
    *(int *)(param_1 + 0x5c) = iVar2;
    *(int *)(param_1 + 0x28) = iVar2 + 0x20;
  }
  if (*(uint *)(param_1 + 0x24) <= *(uint *)(param_1 + 0x28)) {
    uVar3 = 0x62;
LAB_00074f52:
    *(undefined4 *)(param_1 + 0x2c) = uVar3;
    return 1;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x58) + 0xc) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x14) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x10) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x58) + 8) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(*(int *)(param_1 + 0x58) + 4) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x1c) = 0;
  *(uint *)(*(int *)(param_1 + 0x58) + 0xc) = (uint)*(byte *)(param_1 + 0xb4);
  if (param_2 == 1) {
    *(uint *)(*(int *)(param_1 + 0x58) + 0xc) = *(uint *)(*(int *)(param_1 + 0x58) + 0xc) | 8;
    if (param_3 == 0) goto LAB_00074f58;
    iVar2 = *(int *)(param_1 + 0x58);
    uVar1 = *(uint *)(iVar2 + 0xc) | 0x20;
  }
  else {
    if (param_2 != 2) {
      uVar3 = 0x14;
      goto LAB_00074f52;
    }
    if (param_3 == 0) goto LAB_00074f58;
    iVar2 = *(int *)(param_1 + 0x58);
    uVar1 = *(uint *)(iVar2 + 0xc) | 0x10;
  }
  *(uint *)(iVar2 + 0xc) = uVar1;
LAB_00074f58:
  if (*(int *)(param_1 + 0x60) == 0) {
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x58);
  }
  *(undefined1 *)(param_1 + 0x56) = 1;
  *(int *)(param_1 + 100) = param_2;
  *(undefined1 *)(param_1 + 0x57) = 0;
  return 0;
}



/* 0x00064f74 FUN_00074f74 */

undefined4
FUN_00074f74(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  
  *(uint *)(param_1 + 0x34) = param_1 + 0xb8U;
  *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0xb8) = param_4;
  *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0xc0) = param_2;
  *(undefined4 *)(param_1 + 0xc4) = param_3;
  *(undefined4 *)(param_1 + 0xbc) = param_5;
  iVar6 = param_1;
  do {
    puVar2 = *(undefined4 **)(param_1 + 0x34);
    uVar5 = puVar2[5];
    uVar7 = puVar2[1];
    uVar8 = *puVar2;
    uVar10 = uVar5;
    uVar4 = uVar7;
    if ((int)uVar7 < (int)uVar5) {
      uVar10 = uVar7;
      uVar4 = uVar5;
    }
    if (((int)puVar2[3] < (int)uVar10) || ((int)uVar4 < (int)puVar2[3])) {
      FUN_00182eac();
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 0x10;
    }
    else if (uVar5 == uVar7) {
      *(undefined4 **)(param_1 + 0x34) = puVar2 + -4;
    }
    else {
      if ((int)uVar5 < (int)uVar7) {
        iVar9 = 1;
      }
      else {
        iVar9 = 2;
      }
      if (*(int *)(param_1 + 100) != iVar9) {
        iVar3 = *(int *)(param_1 + 4);
        if (iVar9 == 1) {
          uVar4 = (uVar5 + iVar3) - 1 & -iVar3;
          uVar5 = uVar4 - uVar5;
        }
        else {
          uVar4 = iVar3 - 1;
          uVar5 = uVar5 & uVar4;
        }
        bVar1 = *(int *)(param_1 + 8) <= (int)uVar5;
        if ((*(int *)(param_1 + 100) != 0) &&
           (iVar6 = FUN_00074acc(param_1,bVar1,uVar4,uVar5,iVar6,param_2,param_3), iVar6 != 0)) {
          return 1;
        }
        iVar6 = FUN_00074ee2(param_1,iVar9,bVar1);
        if (iVar6 != 0) {
          return 1;
        }
      }
      iVar6 = *(int *)(param_1 + 0x50);
      if (iVar9 == 1) {
        iVar9 = FUN_00074b9e(param_1,2,0x182ead,*(undefined4 *)(param_1 + 0x4c));
      }
      else {
        iVar9 = FUN_00074cce(param_1,2,0x182ead,*(undefined4 *)(param_1 + 0x4c));
      }
      if (iVar9 != 0) {
        return 1;
      }
    }
    if (*(uint *)(param_1 + 0x34) < param_1 + 0xb8U) {
      *(undefined4 *)(param_1 + 0x44) = uVar8;
      *(uint *)(param_1 + 0x48) = uVar7;
      return 0;
    }
  } while( true );
}



/* 0x00065080 FUN_00075080 */

undefined4
FUN_00075080(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  
  *(uint *)(param_1 + 0x34) = param_1 + 0xb8U;
  *(undefined4 *)(param_1 + 0xc0) = param_4;
  *(undefined4 *)(param_1 + 0xc4) = param_5;
  *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0xb8) = param_6;
  *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 200) = param_2;
  *(undefined4 *)(param_1 + 0xcc) = param_3;
  *(undefined4 *)(param_1 + 0xbc) = param_7;
  iVar8 = param_1;
  do {
    puVar2 = *(undefined4 **)(param_1 + 0x34);
    uVar7 = puVar2[7];
    uVar9 = puVar2[1];
    iVar5 = puVar2[5];
    iVar3 = puVar2[3];
    uVar10 = *puVar2;
    uVar11 = uVar7;
    uVar6 = uVar9;
    if ((int)uVar9 < (int)uVar7) {
      uVar11 = uVar9;
      uVar6 = uVar7;
    }
    iVar4 = iVar3;
    if (iVar5 <= iVar3) {
      iVar4 = iVar5;
      iVar5 = iVar3;
    }
    if ((iVar4 < (int)uVar11) || ((int)uVar6 < iVar5)) {
      FUN_00182efa();
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 0x18;
    }
    else if (uVar7 == uVar9) {
      *(undefined4 **)(param_1 + 0x34) = puVar2 + -6;
    }
    else {
      if ((int)uVar7 <= (int)uVar9) {
        uVar11 = 1;
      }
      if ((int)uVar9 <= (int)uVar7) {
        uVar11 = 2;
      }
      if (*(uint *)(param_1 + 100) != uVar11) {
        iVar5 = *(int *)(param_1 + 4);
        if (uVar11 == 1) {
          uVar6 = (uVar7 + iVar5) - 1 & -iVar5;
          uVar7 = uVar6 - uVar7;
        }
        else {
          uVar6 = iVar5 - 1;
          uVar7 = uVar7 & uVar6;
        }
        bVar1 = *(int *)(param_1 + 8) <= (int)uVar7;
        if ((*(uint *)(param_1 + 100) != 0) &&
           (iVar8 = FUN_00074acc(param_1,bVar1,uVar6,uVar7,iVar8,param_2,param_3), iVar8 != 0)) {
          return 1;
        }
        iVar8 = FUN_00074ee2(param_1,uVar11,bVar1);
        if (iVar8 != 0) {
          return 1;
        }
      }
      iVar8 = *(int *)(param_1 + 0x50);
      if (uVar11 == 1) {
        iVar5 = FUN_00074b9e(param_1,3,0x182efb,*(undefined4 *)(param_1 + 0x4c));
      }
      else {
        iVar5 = FUN_00074cce(param_1,3,0x182efb,*(undefined4 *)(param_1 + 0x4c));
      }
      if (iVar5 != 0) {
        return 1;
      }
    }
    if (*(uint *)(param_1 + 0x34) < param_1 + 0xb8U) {
      *(undefined4 *)(param_1 + 0x44) = uVar10;
      *(uint *)(param_1 + 0x48) = uVar9;
      return 0;
    }
  } while( true );
}



/* 0x000651a4 FUN_000751a4 */

undefined4 FUN_000751a4(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  iVar4 = *(int *)(param_1 + 100);
  if (iVar4 == 1) {
    if ((int)*(uint *)(param_1 + 0x48) <= param_3) goto LAB_0007525c;
    iVar4 = FUN_00074acc(param_1,*(int *)(param_1 + 8) <=
                                 (int)(*(uint *)(param_1 + 0x48) & *(int *)(param_1 + 4) - 1U));
    if (iVar4 == 0) {
      uVar3 = *(int *)(param_1 + 4) - 1U & *(uint *)(param_1 + 0x48);
      iVar4 = *(int *)(param_1 + 8);
LAB_0007521e:
      uVar2 = 2;
      bVar6 = SBORROW4(uVar3,iVar4);
      iVar4 = uVar3 - iVar4;
      goto LAB_000751d6;
    }
LAB_000751e4:
    uVar2 = 1;
  }
  else {
    if (iVar4 == 0) {
      uVar3 = *(uint *)(param_1 + 0x48);
      if ((int)uVar3 < param_3) {
        iVar5 = *(int *)(param_1 + 8);
        iVar4 = (-*(int *)(param_1 + 4) & (uVar3 + *(int *)(param_1 + 4)) - 1) - uVar3;
        goto LAB_000751d0;
      }
      if (param_3 < (int)uVar3) {
        uVar3 = uVar3 & *(int *)(param_1 + 4) - 1U;
        iVar4 = *(int *)(param_1 + 8);
        goto LAB_0007521e;
      }
    }
    else if ((iVar4 == 2) && (iVar4 = *(int *)(param_1 + 0x48), iVar4 < param_3)) {
      iVar4 = FUN_00074acc(param_1,*(int *)(param_1 + 8) <=
                                   (int)((-*(int *)(param_1 + 4) &
                                         (iVar4 + *(int *)(param_1 + 4)) - 1U) - iVar4));
      if (iVar4 != 0) goto LAB_000751e4;
      iVar5 = *(int *)(param_1 + 8);
      iVar4 = (-*(int *)(param_1 + 4) & (*(int *)(param_1 + 0x48) + *(int *)(param_1 + 4)) - 1U) -
              *(int *)(param_1 + 0x48);
LAB_000751d0:
      bVar6 = SBORROW4(iVar4,iVar5);
      iVar4 = iVar4 - iVar5;
      uVar2 = 1;
LAB_000751d6:
      iVar4 = FUN_00074ee2(param_1,uVar2,iVar4 < 0 == bVar6);
      if (iVar4 != 0) goto LAB_000751e4;
    }
LAB_0007525c:
    if (*(int *)(param_1 + 100) == 1) {
      iVar4 = FUN_00074da6(param_1,*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48),
                           param_2,param_3,*(undefined4 *)(param_1 + 0x4c),
                           *(undefined4 *)(param_1 + 0x50));
LAB_000752b2:
      if (iVar4 != 0) goto LAB_000751e4;
    }
    else if (*(int *)(param_1 + 100) == 2) {
      cVar1 = *(char *)(param_1 + 0x56);
      iVar4 = FUN_00074da6(param_1,*(undefined4 *)(param_1 + 0x44),-*(int *)(param_1 + 0x48),param_2
                           ,-param_3,-*(int *)(param_1 + 0x50),-*(int *)(param_1 + 0x4c));
      if ((cVar1 != '\0') && (*(char *)(param_1 + 0x56) == '\0')) {
        *(int *)(*(int *)(param_1 + 0x58) + 0x14) = -*(int *)(*(int *)(param_1 + 0x58) + 0x14);
      }
      goto LAB_000752b2;
    }
    uVar2 = 0;
    *(undefined4 *)(param_1 + 0x44) = param_2;
    *(int *)(param_1 + 0x48) = param_3;
  }
  return uVar2;
}



/* 0x000652c0 FUN_000752c0 */

undefined4 FUN_000752c0(uint *param_1,int param_2)

{
  short sVar1;
  int iVar2;
  uint **ppuVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint extraout_r2;
  uint uVar11;
  uint extraout_r2_00;
  int iVar12;
  uint uVar13;
  byte *pbVar14;
  undefined4 *puVar15;
  ushort uVar16;
  uint uVar17;
  int iVar18;
  uint *puVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint *puVar23;
  short sVar24;
  uint local_50;
  uint local_4c;
  byte *local_48;
  ushort local_38;
  short local_36;
  int local_34;
  uint *local_30;
  uint *local_2c [2];
  
LAB_000752cc:
  do {
    uVar7 = param_1[0x100];
    if ((int)uVar7 < 0) {
      return 0;
    }
    uVar13 = 0;
    local_50 = 0;
    param_1[0x14] = param_1[1] * (int)*(short *)((int)param_1 + uVar7 * 4 + 0x3c2);
    uVar7 = param_1[uVar7 + 0xf0];
    param_1[0xb] = 0;
    param_1[0x17] = 0;
    *(undefined1 *)((int)param_1 + 0x57) = 0;
    *(undefined1 *)((int)param_1 + 0x56) = 0;
    uVar8 = param_1[8] - 0x20;
    param_1[0xc] = 0;
    param_1[9] = uVar8;
    param_1[0x13] = (int)(short)uVar7 * param_1[1];
    uVar7 = param_1[7];
    param_1[10] = uVar7;
    param_1[0x16] = uVar7;
    *(uint *)(uVar7 + 8) = uVar7;
    *(undefined2 *)(param_1 + 0x15) = 0;
LAB_00075310:
    if ((int)local_50 < (int)(short)param_1[0x20]) {
      uVar7 = param_1[0x21];
      param_1[0x19] = 0;
      param_1[0x18] = 0;
      uVar17 = (uint)*(ushort *)(param_1[0x23] + local_50 * 2);
      uVar13 = uVar13 & 0xffff;
      uVar8 = param_1[6];
      local_4c = uVar7 + uVar13 * 8;
      uVar21 = uVar7 + uVar17 * 8;
      uVar9 = param_1[2];
      uVar20 = (*(int *)(uVar7 + uVar13 * 8) << (uVar8 & 0xff)) - uVar9;
      uVar7 = (*(int *)(uVar7 + uVar17 * 8) << (uVar8 & 0xff)) - uVar9;
      uVar22 = (*(int *)(local_4c + 4) << (uVar8 & 0xff)) - uVar9;
      uVar9 = (*(int *)(uVar21 + 4) << (uVar8 & 0xff)) - uVar9;
      uVar8 = uVar9;
      uVar11 = uVar20;
      if (param_2 == 0) {
        uVar8 = uVar7;
        uVar7 = uVar9;
        uVar11 = uVar22;
        uVar22 = uVar20;
      }
      uVar9 = param_1[0x22];
      pbVar14 = (byte *)(uVar9 + uVar13);
      if ((*(byte *)(uVar9 + uVar13) & 4) != 0) {
        *(byte *)(param_1 + 0x2d) = *(byte *)(uVar9 + uVar13) >> 5;
      }
      if ((*(byte *)(uVar9 + uVar13) & 3) != 2) {
        if ((*(byte *)(uVar9 + uVar13) & 3) == 0) {
          if ((*(byte *)(uVar9 + uVar17) & 3) == 1) {
            uVar21 = uVar21 - 8;
          }
          else {
            uVar8 = (int)(uVar8 + uVar22) / 2;
            uVar7 = (int)(uVar7 + uVar11) / 2;
          }
          local_4c = local_4c - 8;
          pbVar14 = pbVar14 + -1;
          uVar11 = uVar7;
          uVar22 = uVar8;
        }
        param_1[0x11] = uVar22;
        param_1[0x12] = uVar11;
LAB_000753d8:
        do {
          if (uVar21 <= local_4c) goto LAB_0007557a;
          if ((pbVar14[1] & 3) == 0) {
            iVar10 = (*(int *)(local_4c + 8) << (param_1[6] & 0xff)) - param_1[2];
            iVar4 = (*(int *)(local_4c + 0xc) << (param_1[6] & 0xff)) - param_1[2];
            iVar2 = iVar4;
            if (param_2 == 0) {
              iVar2 = iVar10;
              iVar10 = iVar4;
            }
            local_4c = local_4c + 8;
            local_48 = pbVar14 + 2;
            while( true ) {
              if (uVar21 <= local_4c) {
                iVar2 = FUN_00074f74(param_1,iVar2,iVar10,uVar22,uVar11);
                goto LAB_0007556e;
              }
              iVar5 = (*(int *)(local_4c + 8) << (param_1[6] & 0xff)) - param_1[2];
              iVar12 = (*(int *)(local_4c + 0xc) << (param_1[6] & 0xff)) - param_1[2];
              iVar4 = iVar12;
              if (param_2 == 0) {
                iVar4 = iVar5;
                iVar5 = iVar12;
              }
              if ((*local_48 & 3) == 1) break;
              if ((*local_48 & 3) != 0) goto LAB_00075586;
              iVar2 = FUN_00074f74(param_1,iVar2,iVar10,(iVar2 + iVar4) / 2,(iVar10 + iVar5) / 2);
              if (iVar2 != 0) goto LAB_00075638;
              iVar2 = iVar4;
              iVar10 = iVar5;
              local_4c = local_4c + 8;
              local_48 = local_48 + 1;
            }
            iVar2 = FUN_00074f74(param_1,iVar2,iVar10,iVar4,iVar5);
            pbVar14 = local_48;
            local_4c = local_4c + 8;
          }
          else {
            if ((pbVar14[1] & 3) != 1) {
              if ((uVar21 < local_4c + 0x10) || ((pbVar14[2] & 3) != 2)) break;
              uVar8 = param_1[6];
              uVar7 = param_1[2];
              iVar4 = (*(int *)(local_4c + 0x10) << (uVar8 & 0xff)) - uVar7;
              local_48 = (byte *)((*(int *)(local_4c + 8) << (uVar8 & 0xff)) - uVar7);
              iVar5 = (*(int *)(local_4c + 0xc) << (uVar8 & 0xff)) - uVar7;
              iVar12 = (*(int *)(local_4c + 0x14) << (uVar8 & 0xff)) - uVar7;
              iVar2 = iVar5;
              iVar10 = iVar12;
              if (param_2 == 0) {
                iVar2 = (int)local_48;
                iVar10 = iVar4;
                iVar4 = iVar12;
                local_48 = (byte *)iVar5;
              }
              if (uVar21 < local_4c + 0x18) {
                iVar2 = FUN_00075080(param_1,iVar2,local_48,iVar10,iVar4,uVar22,uVar11);
                goto LAB_0007556e;
              }
              iVar12 = (*(int *)(local_4c + 0x18) << (uVar8 & 0xff)) - uVar7;
              iVar18 = (*(int *)(local_4c + 0x1c) << (uVar8 & 0xff)) - uVar7;
              iVar5 = iVar18;
              if (param_2 == 0) {
                iVar5 = iVar12;
                iVar12 = iVar18;
              }
              iVar2 = FUN_00075080(param_1,iVar2,local_48,iVar10,iVar4,iVar5,iVar12);
              if (iVar2 != 0) goto LAB_00075638;
              pbVar14 = pbVar14 + 3;
              local_4c = local_4c + 0x18;
              goto LAB_000753d8;
            }
            iVar10 = (*(int *)(local_4c + 8) << (param_1[6] & 0xff)) - param_1[2];
            iVar4 = (*(int *)(local_4c + 0xc) << (param_1[6] & 0xff)) - param_1[2];
            iVar2 = iVar4;
            if (param_2 == 0) {
              iVar2 = iVar10;
              iVar10 = iVar4;
            }
            iVar2 = FUN_000751a4(param_1,iVar2,iVar10);
            pbVar14 = pbVar14 + 1;
            local_4c = local_4c + 8;
          }
          if (iVar2 != 0) goto LAB_00075638;
        } while( true );
      }
LAB_00075586:
      param_1[0xb] = 0x14;
      goto LAB_00075638;
    }
    uVar16 = (ushort)param_1[0x15];
    uVar7 = param_1[0x17];
    if ((uVar16 < 2) || (uVar7 == 0)) {
      param_1[0x17] = 0;
    }
    else {
      do {
        iVar2 = *(int *)(uVar7 + 0x10);
        if (uVar16 < 2) {
          *(undefined4 *)(uVar7 + 4) = 0;
        }
        else {
          uVar8 = *(uint *)(uVar7 + 8);
        }
        iVar10 = *(int *)(uVar7 + 0x14);
        if (1 < uVar16) {
          *(uint *)(uVar7 + 4) = uVar8 + iVar2 * 4;
        }
        if ((*(uint *)(uVar7 + 0xc) & 8) == 0) {
          *(int *)(uVar7 + 0x14) = (iVar10 - iVar2) + 1;
          *(int *)(uVar7 + 8) = *(int *)(uVar7 + 8) + (iVar2 + 0x3fffffff) * 4;
        }
        else {
          iVar10 = iVar2 + iVar10 + -1;
        }
        iVar2 = FUN_00074b36(param_1);
        if ((iVar2 != 0) || (iVar2 = FUN_00074b36(param_1,iVar10 + 1), iVar2 != 0))
        goto LAB_00075638;
        uVar16 = uVar16 - 1;
        uVar7 = *(uint *)(uVar7 + 4);
        uVar8 = extraout_r2;
      } while (uVar16 != 0);
    }
    if (param_1[10] < param_1[9]) {
      if ((undefined4 *)param_1[0x17] != (undefined4 *)0x0) {
        local_34 = 0;
        local_36 = (short)((int)param_1[0x13] >> (*param_1 & 0xff));
        local_30 = (uint *)0x0;
        local_2c[0] = (uint *)0x0;
        local_38 = (ushort)((int)param_1[0x14] >> (*param_1 & 0xff));
        puVar6 = (undefined4 *)param_1[0x17];
        while( true ) {
          uVar16 = (ushort)puVar6[5];
          sVar1 = (short)puVar6[4] + uVar16 + -1;
          puVar15 = (undefined4 *)puVar6[1];
          if ((short)uVar16 < (short)local_38) {
            local_38 = uVar16;
          }
          if (local_36 < sVar1) {
            local_36 = sVar1;
          }
          *puVar6 = 0;
          FUN_00074d22(&local_34);
          if (puVar15 == (undefined4 *)0x0) break;
          puVar6 = puVar15;
        }
        if (param_1[0xc] == 0) goto LAB_0007568c;
        (*(code *)param_1[0x29])(param_1,&local_38,&local_36);
        uVar7 = (uint)local_38;
        for (iVar2 = local_34; iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
          *(uint *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x14) - uVar7 & 0xffff;
        }
        uVar8 = param_1[0xc];
        if ((0 < (int)uVar8) && (*(int *)(param_1[8] + uVar8 * -4) == (int)(short)local_38)) {
          param_1[0xc] = uVar8 - 1;
        }
        local_50 = 0;
        while (0 < (int)param_1[0xc]) {
          iVar2 = local_34;
          while (iVar2 != 0) {
            iVar4 = *(int *)(iVar2 + 4);
            iVar10 = *(int *)(iVar2 + 0x18) - (int)(short)local_50;
            *(int *)(iVar2 + 0x18) = iVar10;
            if (iVar10 == 0) {
              FUN_00074d3c(&local_34,iVar2);
              if (*(int *)(iVar2 + 0xc) << 0x1c < 0) {
                ppuVar3 = &local_30;
              }
              else {
                ppuVar3 = local_2c;
              }
              FUN_00074d22(ppuVar3,iVar2);
            }
            iVar2 = iVar4;
          }
          FUN_00074d52(&local_30);
          FUN_00074d52(local_2c);
          uVar8 = param_1[0xc];
          param_1[0xc] = uVar8 - 1;
          iVar2 = *(int *)(param_1[8] + uVar8 * -4);
          iVar10 = (int)(short)iVar2;
          local_50 = iVar2 - uVar7 & 0xffff;
          while( true ) {
            sVar1 = (short)uVar7;
            puVar19 = local_30;
            if (iVar10 <= sVar1) break;
            sVar24 = 0;
            puVar23 = local_2c[0];
            for (; puVar19 != (uint *)0x0; puVar19 = (uint *)puVar19[1]) {
              uVar13 = *puVar19;
              uVar11 = *puVar23;
              uVar8 = uVar11;
              if ((int)uVar13 <= (int)uVar11) {
                uVar8 = uVar13;
                uVar13 = uVar11;
              }
              uVar11 = param_1[1];
              if ((int)uVar11 < (int)(uVar13 - uVar8)) {
LAB_00075876:
                (*(code *)param_1[0x2a])(param_1,(int)sVar1,uVar8,uVar13,puVar19,puVar23);
              }
              else {
                uVar22 = uVar8 & -uVar11;
                if (((uVar22 == uVar8) || (uVar9 = (uVar13 + uVar11) - 1 & -uVar11, uVar9 == uVar13)
                    ) || (((int)uVar22 <= (int)uVar9 && (uVar9 != uVar11 + uVar22))))
                goto LAB_00075876;
                if ((puVar19[3] & 7) != 2) {
                  sVar24 = sVar24 + 1;
                  *puVar19 = uVar8;
                  *puVar23 = uVar13;
                  puVar19[6] = 1;
                }
              }
              puVar23 = (uint *)puVar23[1];
            }
            if (0 < sVar24) {
              puVar19 = local_2c[0];
              for (puVar23 = local_30; puVar23 != (uint *)0x0; puVar23 = (uint *)puVar23[1]) {
                if (puVar23[6] != 0) {
                  puVar23[6] = 0;
                  (*(code *)param_1[0x2b])(param_1,(int)sVar1,*puVar23,*puVar19,puVar23,puVar19);
                }
                puVar19 = (uint *)puVar19[1];
              }
            }
            uVar8 = uVar7 + 1;
            uVar7 = uVar8 & 0xffff;
            (*(code *)param_1[0x2c])(param_1);
            if ((short)uVar8 < iVar10) {
              FUN_00074d52(&local_30);
              FUN_00074d52(local_2c);
            }
          }
          while (puVar19 != (uint *)0x0) {
            puVar23 = puVar19 + 4;
            puVar19 = (uint *)puVar19[1];
            if (*puVar23 == 0) {
              FUN_00074d3c(&local_30);
            }
          }
          puVar19 = local_2c[0];
          while (puVar19 != (uint *)0x0) {
            puVar23 = puVar19 + 4;
            puVar19 = (uint *)puVar19[1];
            if (*puVar23 == 0) {
              FUN_00074d3c(local_2c);
            }
          }
        }
        for (; (short)uVar7 <= local_36; uVar7 = uVar7 + 1 & 0xffff) {
          (*(code *)param_1[0x2c])(param_1);
        }
      }
      param_1[0x100] = param_1[0x100] - 1;
      goto LAB_000752cc;
    }
LAB_00075638:
    if (param_1[0xb] != 0x62) {
      return 1;
    }
    uVar7 = param_1[0x100];
    param_1[0xb] = 0;
    sVar1 = *(short *)((int)param_1 + uVar7 * 4 + 0x3c2);
    sVar24 = (short)(((int)sVar1 + (int)(short)param_1[uVar7 + 0xf0]) / 2);
    if ((6 < (int)uVar7) || ((int)sVar24 < (int)(short)param_1[uVar7 + 0xf0])) {
      param_1[0x100] = 0;
LAB_0007568c:
      param_1[0xb] = 0x14;
      return 0x14;
    }
    *(short *)(param_1 + uVar7 + 0xf1) = sVar24;
    *(short *)((int)param_1 + (uVar7 + 1) * 4 + 0x3c2) = sVar1;
    *(short *)((int)param_1 + uVar7 * 4 + 0x3c2) = sVar24 + -1;
    param_1[0x100] = uVar7 + 1;
  } while( true );
LAB_0007557a:
  iVar2 = FUN_000751a4(param_1,uVar22,uVar11);
LAB_0007556e:
  if (iVar2 != 0) goto LAB_00075638;
  uVar8 = param_1[1];
  uVar11 = param_1[0x12];
  uVar7 = uVar8 - 1 & uVar11;
  uVar22 = param_1[0x16];
  uVar13 = (int)*(short *)(param_1[0x23] + local_50 * 2) + 1;
  if ((((uVar7 == 0) && ((int)param_1[0x13] <= (int)uVar11)) && ((int)uVar11 <= (int)param_1[0x14]))
     && ((param_1[0x18] != 0 &&
         (-1 < (int)((*(uint *)(uVar22 + 0xc) ^ *(uint *)(param_1[0x18] + 0xc)) << 0x1c))))) {
    param_1[10] = param_1[10] - 4;
  }
  uVar9 = param_1[2];
  if ((*(uint *)(uVar22 + 0xc) & 8) == 0) {
    uVar7 = ((uVar11 + uVar8) - 1 & -uVar8) - uVar11;
    iVar2 = uVar7 - uVar9;
  }
  else {
    iVar2 = uVar7 - uVar9;
  }
  iVar2 = FUN_00074acc(param_1,iVar2 < 0 == SBORROW4(uVar7,uVar9));
  if (iVar2 != 0) goto LAB_00075638;
  if (param_1[0x18] != 0) {
    *(uint *)(uVar22 + 0x1c) = param_1[0x18];
  }
  local_50 = local_50 + 1;
  uVar8 = extraout_r2_00;
  goto LAB_00075310;
}



/* 0x0006595e FUN_0007595e */

int FUN_0007595e(int param_1,uint *param_2)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int local_2c [2];
  
  uVar10 = *(undefined4 *)(param_1 + 0x1c);
  local_2c[0] = 0;
  bVar1 = FT_Stream_GetChar();
  uVar9 = (uint)bVar1;
  *param_2 = uVar9;
  if (uVar9 == 0) {
    iVar6 = -1;
  }
  else {
    if ((int)(uVar9 << 0x18) < 0) {
      bVar1 = FT_Stream_GetChar(param_1);
      uVar9 = (uint)bVar1 | (uVar9 & 0x7f) << 8;
    }
    iVar6 = ft_mem_realloc(uVar10,2,0,uVar9,0,local_2c);
    if (local_2c[0] == 0) {
      iVar12 = 0;
      while (iVar12 < (int)uVar9) {
        iVar11 = iVar12 + 1;
        bVar1 = FT_Stream_GetChar(param_1);
        iVar14 = iVar12 * 2;
        uVar13 = (uint)bVar1;
        uVar7 = uVar13 & 0xffffff80;
        if ((bVar1 & 0x80) == 0) {
          bVar1 = FT_Stream_GetChar(param_1);
          uVar4 = (ushort)bVar1;
          *(ushort *)(iVar6 + iVar12 * 2) = (ushort)bVar1;
          if ((uVar13 == 0) || ((int)uVar9 <= (int)(iVar11 + uVar13))) break;
          iVar12 = iVar11;
          do {
            iVar12 = iVar12 + 1;
            uVar5 = FT_Stream_GetChar(param_1);
            iVar11 = uVar7 * 2;
            uVar7 = uVar7 + 1;
            uVar4 = uVar4 + (uVar5 & 0xff);
            *(ushort *)(iVar14 + iVar6 + iVar11 + 2) = uVar4;
          } while ((int)uVar7 < (int)uVar13);
        }
        else {
          sVar2 = FT_Stream_GetUShort(param_1);
          *(short *)(iVar6 + iVar12 * 2) = sVar2;
          if (((bVar1 & 0x7f) == 0) || (iVar12 = iVar11 + (uVar13 & 0x7f), (int)uVar9 <= iVar12))
          break;
          iVar11 = 0;
          do {
            sVar3 = FT_Stream_GetUShort(param_1);
            iVar8 = iVar14 + iVar6 + iVar11;
            iVar11 = iVar11 + 2;
            sVar2 = sVar2 + sVar3;
            *(short *)(iVar8 + 2) = sVar2;
          } while (iVar11 != (uVar13 & 0x7f) * 2);
        }
      }
    }
    else {
      iVar6 = 0;
    }
  }
  return iVar6;
}



/* 0x00065a5e FUN_00075a5e */

int FUN_00075a5e(int param_1,uint param_2)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  int local_2c [2];
  
  uVar10 = *(undefined4 *)(param_1 + 0x1c);
  local_2c[0] = 0;
  iVar3 = ft_mem_realloc(uVar10,2,0,param_2,0,local_2c);
  uVar8 = 0;
  if (local_2c[0] == 0) {
    while (uVar8 < param_2) {
      uVar11 = param_2 - uVar8;
      bVar1 = FT_Stream_GetChar(param_1);
      uVar4 = (uint)bVar1;
      uVar5 = uVar4 & 0xffffff80;
      uVar9 = uVar4 & 0x3f;
      if ((bVar1 & 0x80) == 0) {
        uVar4 = uVar4 & 0x40;
        iVar6 = iVar3 + uVar8 * 2;
        if ((bVar1 & 0x40) == 0) {
          while( true ) {
            uVar7 = uVar4 + uVar8;
            uVar5 = uVar4;
            if ((uVar9 < uVar4) || (uVar4 == uVar11)) break;
            uVar2 = FT_Stream_GetChar(param_1);
            *(undefined2 *)(iVar6 + uVar4 * 2) = uVar2;
            uVar4 = uVar4 + 1;
          }
        }
        else {
          for (; (uVar7 = uVar5 + uVar8, uVar5 <= uVar9 && (uVar5 != uVar11)); uVar5 = uVar5 + 1) {
            uVar2 = FT_Stream_GetUShort(param_1);
            *(undefined2 *)(iVar6 + uVar5 * 2) = uVar2;
          }
        }
      }
      else {
        uVar5 = 0;
        while( true ) {
          uVar7 = uVar5 + uVar8;
          if ((uVar9 < uVar5) || (uVar5 == uVar11)) break;
          *(undefined2 *)(iVar3 + uVar8 * 2 + uVar5 * 2) = 0;
          uVar5 = uVar5 + 1;
        }
      }
      if (uVar5 <= uVar9) {
        ft_mem_free(uVar10,iVar3);
        return 0;
      }
      uVar8 = uVar7;
    }
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}



/* 0x00065b4e FUN_00075b4e */

int FUN_00075b4e(int param_1,int param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  byte *pbVar10;
  int *piVar11;
  
  uVar1 = *(ushort *)(param_1 + 0x84);
  iVar8 = *(int *)(*(int *)(param_1 + 8) + 0x8c);
  iVar3 = (*(int **)(param_1 + 0x8c))[(uVar1 + 0x1ffffffc) * 2];
  iVar3 = (iVar3 + 0x20U & 0xffffffc0) - iVar3;
  if (iVar3 != 0) {
    piVar9 = *(int **)(param_1 + 0x8c);
    for (uVar4 = 0; uVar4 < uVar1; uVar4 = uVar4 + 1) {
      *piVar9 = *piVar9 + iVar3;
      piVar9 = piVar9 + 2;
    }
  }
  if (iVar8 != 0) {
    memcpy(*(void **)(param_1 + 0x88),*(void **)(param_1 + 0x8c),
           (uint)*(ushort *)(param_1 + 0x84) << 3);
  }
  memcpy((void *)(*(int *)(param_1 + 0xa0) + 0x11c),(void *)(*(int *)(param_1 + 4) + 0xac),0x44);
  if (param_2 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xa0) + 0xdc) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x30)
    ;
    *(undefined4 *)(*(int *)(param_1 + 0xa0) + 0xe0) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x34)
    ;
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 0xa0) + 0xdc) = 0x10000;
    *(undefined4 *)(*(int *)(param_1 + 0xa0) + 0xe0) = 0x10000;
    memcpy(*(void **)(param_1 + 0x90),*(void **)(param_1 + 0x8c),
           (uint)*(ushort *)(param_1 + 0x84) << 3);
  }
  iVar3 = *(ushort *)(param_1 + 0x84) + 0x1ffffffd;
  *(uint *)(*(int *)(param_1 + 0x8c) + iVar3 * 8) =
       *(int *)(*(int *)(param_1 + 0x8c) + iVar3 * 8) + 0x20U & 0xffffffc0;
  iVar3 = *(int *)(param_1 + 0x8c) + (*(ushort *)(param_1 + 0x84) + 0x1fffffff) * 8;
  *(uint *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 0x20U & 0xffffffc0;
  if (iVar8 != 0) {
    pbVar10 = *(byte **)(*(int *)(param_1 + 0xc) + 0x40);
    iVar3 = *(int *)(param_1 + 0xa0);
    *(int *)(iVar3 + 0x1d0) = iVar8;
    *(undefined4 *)(iVar3 + 0x1cc) = *(undefined4 *)(iVar3 + 0x188);
    *(char *)(*(int *)(param_1 + 0xa0) + 0x230) = (char)param_2;
    iVar3 = *(int *)(param_1 + 0xa0);
    uVar2 = *(undefined4 *)(param_1 + 0x80);
    uVar5 = *(undefined4 *)(param_1 + 0x84);
    uVar6 = *(undefined4 *)(param_1 + 0x88);
    *(undefined4 *)(iVar3 + 0x90) = *(undefined4 *)(param_1 + 0x7c);
    *(undefined4 *)(iVar3 + 0x94) = uVar2;
    *(undefined4 *)(iVar3 + 0x98) = uVar5;
    *(undefined4 *)(iVar3 + 0x9c) = uVar6;
    uVar2 = *(undefined4 *)(param_1 + 0x90);
    uVar5 = *(undefined4 *)(param_1 + 0x94);
    uVar6 = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(iVar3 + 0xa0) = *(undefined4 *)(param_1 + 0x8c);
    *(undefined4 *)(iVar3 + 0xa4) = uVar2;
    *(undefined4 *)(iVar3 + 0xa8) = uVar5;
    *(undefined4 *)(iVar3 + 0xac) = uVar6;
    *(undefined4 *)(iVar3 + 0xb0) = *(undefined4 *)(param_1 + 0x9c);
    piVar9 = *(int **)(param_1 + 0xa0);
    piVar9[0x5a] = 0;
    piVar9[0x59] = piVar9[0x73];
    piVar9[0x5b] = piVar9[0x74];
    piVar9[0x58] = 3;
    piVar9[9] = piVar9[0x24];
    piVar9[10] = piVar9[0x25];
    piVar9[0xb] = piVar9[0x26];
    piVar9[0xc] = piVar9[0x27];
    piVar11 = piVar9 + 0x2c;
    piVar9[0xd] = piVar9[0x28];
    piVar9[0xe] = piVar9[0x29];
    piVar9[0xf] = piVar9[0x2a];
    piVar9[0x10] = piVar9[0x2b];
    piVar9[0x11] = *piVar11;
    piVar9[0x12] = piVar9[0x24];
    piVar9[0x13] = piVar9[0x25];
    piVar9[0x14] = piVar9[0x26];
    piVar9[0x15] = piVar9[0x27];
    piVar9[0x16] = piVar9[0x28];
    piVar9[0x17] = piVar9[0x29];
    piVar9[0x18] = piVar9[0x2a];
    piVar9[0x19] = piVar9[0x2b];
    piVar9[0x1a] = *piVar11;
    piVar9[0x1b] = piVar9[0x24];
    piVar9[0x1c] = piVar9[0x25];
    piVar9[0x1d] = piVar9[0x26];
    piVar9[0x1e] = piVar9[0x27];
    piVar9[0x1f] = piVar9[0x28];
    piVar9[0x20] = piVar9[0x29];
    piVar9[0x21] = piVar9[0x2a];
    piVar9[0x22] = piVar9[0x2b];
    piVar9[0x23] = *piVar11;
    *(undefined2 *)((int)piVar9 + 0x126) = 0x4000;
    *(undefined2 *)(piVar9 + 0x56) = 1;
    *(undefined2 *)((int)piVar9 + 0x15a) = 1;
    *(undefined2 *)(piVar9 + 0x57) = 1;
    *(undefined2 *)(piVar9 + 0x4a) = 0;
    piVar9[0x4e] = 1;
    piVar9[0x4c] = 1;
    *(undefined4 *)((int)piVar9 + 0x12a) = *(undefined4 *)((int)piVar9 + 0x126);
    *(undefined4 *)((int)piVar9 + 0x122) = *(undefined4 *)((int)piVar9 + 0x126);
    piVar9[4] = 0;
    piVar9[0x6b] = 0;
    iVar3 = (**(code **)(*piVar9 + 0x2b0))(piVar9);
    if ((iVar3 != 0) && (*(char *)(*(int *)(param_1 + 0xa0) + 0x231) != '\0')) {
      return iVar3;
    }
    *pbVar10 = *pbVar10 | (byte)(*(int *)(*(int *)(param_1 + 0xa0) + 0x154) << 5) | 4;
  }
  if (*(char *)(param_1 + 0x41) == '\0') {
    puVar7 = (undefined4 *)
             (*(int *)(param_1 + 0x8c) + (*(ushort *)(param_1 + 0x84) + 0x1ffffffc) * 8);
    uVar2 = puVar7[1];
    *(undefined4 *)(param_1 + 0x44) = *puVar7;
    *(undefined4 *)(param_1 + 0x48) = uVar2;
    uVar2 = puVar7[3];
    *(undefined4 *)(param_1 + 0x4c) = puVar7[2];
    *(undefined4 *)(param_1 + 0x50) = uVar2;
    uVar2 = puVar7[5];
    *(undefined4 *)(param_1 + 0xb8) = puVar7[4];
    *(undefined4 *)(param_1 + 0xbc) = uVar2;
    uVar2 = puVar7[7];
    *(undefined4 *)(param_1 + 0xc0) = puVar7[6];
    *(undefined4 *)(param_1 + 0xc4) = uVar2;
    return 0;
  }
  return 0;
}



/* 0x00065d86 FUN_00075d86 */

uint FUN_00075d86(int param_1,int param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  
  uVar4 = *(uint *)(param_1 + 0x68);
  if (-1 < (int)(uVar4 << 0x1d)) {
    return param_3;
  }
  iVar1 = param_2 * 0x18c + *(int *)(param_1 + 0x6c);
  if (*(char *)(iVar1 + 0xfc) != '\0') {
    return param_3;
  }
  bVar8 = (int)param_3 < 0;
  if (bVar8) {
    param_3 = -param_3;
  }
  bVar9 = param_2 != 1;
  if (bVar9) {
    uVar3 = uVar4 & 1;
  }
  else {
    uVar3 = uVar4 & 2;
  }
  if (uVar3 == 0) {
    if (((param_5 << 0x1e < 0) && (!bVar9)) && (uVar4 = param_3, (int)param_3 < 0xc0))
    goto LAB_00075ece;
    if (param_4 << 0x1f < 0) {
      if ((int)param_3 < 0x50) {
        param_3 = 0x40;
      }
    }
    else if ((int)param_3 < 0x38) {
      param_3 = 0x38;
    }
    uVar4 = param_3;
    if (*(int *)(iVar1 + 0x30) == 0) goto LAB_00075ece;
    uVar4 = *(uint *)(iVar1 + 0x38);
    iVar1 = param_3 - uVar4;
    if (iVar1 < 0) {
      iVar1 = -iVar1;
    }
    if (iVar1 < 0x28) {
      if ((int)uVar4 < 0x30) {
        uVar4 = 0x30;
      }
      goto LAB_00075ece;
    }
    if ((int)param_3 < 0xc0) {
      uVar3 = param_3 & 0x3f;
      uVar4 = param_3;
      if (9 < uVar3) {
        if (uVar3 < 0x20) {
          uVar4 = (param_3 & 0xffffffc0) + 10;
        }
        else if (uVar3 < 0x36) {
          uVar4 = (param_3 & 0xffffffc0) + 0x36;
        }
      }
      goto LAB_00075ece;
    }
    param_3 = param_3 + 0x20;
  }
  else {
    iVar5 = 0x62;
    iVar2 = 0;
    uVar3 = param_3;
    while (iVar2 < *(int *)(iVar1 + 0x30)) {
      iVar6 = iVar2 * 0xc;
      iVar2 = iVar2 + 1;
      uVar7 = *(uint *)(iVar6 + iVar1 + 0x38);
      iVar6 = param_3 - uVar7;
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      if (iVar5 <= iVar6) {
        iVar6 = iVar5;
        uVar7 = uVar3;
      }
      uVar3 = uVar7;
      iVar5 = iVar6;
    }
    uVar7 = uVar3 + 0x20 & 0xffffffc0;
    if ((int)param_3 < (int)uVar3) {
      if ((int)param_3 < (int)(uVar7 - 0x2f)) {
        uVar3 = param_3;
      }
    }
    else if ((int)(uVar7 + 0x2f) < (int)param_3) {
      uVar3 = param_3;
    }
    if (bVar9) {
      if (-1 < (int)(uVar4 << 0x1c)) {
        if (0x2f < (int)uVar3) {
          if (0x7f < (int)uVar3) goto LAB_00075ebe;
          uVar4 = uVar3 + 0x16 & 0xffffffc0;
          iVar1 = uVar4 - param_3;
          if (iVar1 < 0) {
            iVar1 = -iVar1;
          }
          if (iVar1 < 0x10) goto LAB_00075ece;
          uVar4 = param_3;
          uVar3 = param_3;
          if (0x2f < (int)param_3) goto LAB_00075ece;
        }
        uVar4 = (int)(uVar3 + 0x40) >> 1;
        goto LAB_00075ece;
      }
      if ((int)uVar3 < 0x40) goto LAB_00075ec8;
LAB_00075ebe:
      param_3 = uVar3 + 0x20;
    }
    else {
      if ((int)uVar3 < 0x40) {
LAB_00075ec8:
        uVar4 = 0x40;
        goto LAB_00075ece;
      }
      param_3 = uVar3 + 0x10;
    }
  }
  uVar4 = param_3 & 0xffffffc0;
LAB_00075ece:
  if (bVar8) {
    uVar4 = -uVar4;
  }
  return uVar4;
}



/* 0x00065edc FUN_00075edc */

void FUN_00075edc(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = FUN_00075d86(param_1,param_2,*(int *)(param_4 + 4) - *(int *)(param_3 + 4),
                       *(undefined1 *)(param_3 + 0xc),*(undefined1 *)(param_4 + 0xc),param_2,param_3
                      );
  *(int *)(param_4 + 8) = iVar1 + *(int *)(param_3 + 8);
  return;
}



/* 0x00066068 FUN_00076068 */

void FUN_00076068(uint param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar4 = *(int *)(param_3 + 0x1c);
  iVar5 = *(int *)(param_4 + 0x1c);
  if (param_1 <= param_2) {
    iVar6 = *(int *)(param_3 + 0x18) - iVar4;
    iVar7 = *(int *)(param_4 + 0x18) - iVar5;
    if (iVar4 == iVar5) {
      do {
        uVar3 = param_1 + 0x28;
        iVar5 = iVar6;
        if (iVar4 < *(int *)(param_1 + 0x1c)) {
          iVar5 = iVar7;
        }
        *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x1c) + iVar5;
        param_1 = uVar3;
      } while (uVar3 <= param_2);
    }
    else if (iVar4 < iVar5) {
      do {
        iVar1 = *(int *)(param_1 + 0x1c);
        if (iVar4 < iVar1) {
          if (iVar1 < iVar5) {
            iVar2 = *(int *)(param_3 + 0x18);
            iVar1 = FT_MulDiv(iVar1 - iVar4,*(int *)(param_4 + 0x18) - iVar2,iVar5 - iVar4);
            iVar1 = iVar1 + iVar2;
          }
          else {
            iVar1 = iVar1 + iVar7;
          }
        }
        else {
          iVar1 = iVar1 + iVar6;
        }
        *(int *)(param_1 + 0x18) = iVar1;
        param_1 = param_1 + 0x28;
      } while (param_1 <= param_2);
    }
    else {
      do {
        iVar1 = *(int *)(param_1 + 0x1c);
        if (iVar5 < iVar1) {
          if (iVar1 < iVar4) {
            iVar2 = *(int *)(param_3 + 0x18);
            iVar1 = FT_MulDiv(iVar1 - iVar4,*(int *)(param_4 + 0x18) - iVar2,iVar5 - iVar4);
            iVar1 = iVar1 + iVar2;
          }
          else {
            iVar1 = iVar1 + iVar6;
          }
        }
        else {
          iVar1 = iVar1 + iVar7;
        }
        *(int *)(param_1 + 0x18) = iVar1;
        param_1 = param_1 + 0x28;
      } while (param_1 <= param_2);
    }
  }
  return;
}



/* 0x00066124 FUN_00076124 */

void FUN_00076124(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  ushort *puVar6;
  ushort *puVar7;
  ushort *puVar8;
  ushort *puVar9;
  ushort *puVar10;
  ushort *puVar11;
  ushort *puVar12;
  ushort uVar13;
  undefined4 *local_34;
  
  puVar8 = *(ushort **)(param_1 + 0x1c);
  puVar1 = *(undefined4 **)(param_1 + 0x28);
  puVar12 = puVar8 + *(int *)(param_1 + 0x18) * 0x14;
  iVar4 = *(int *)(param_1 + 0x24);
  puVar5 = puVar8;
  if (param_2 == 0) {
    for (; puVar5 < puVar12; puVar5 = puVar5 + 0x14) {
      *(undefined4 *)(puVar5 + 0xc) = *(undefined4 *)(puVar5 + 8);
      *(undefined4 *)(puVar5 + 0xe) = *(undefined4 *)(puVar5 + 2);
    }
    uVar13 = 0x40;
  }
  else {
    for (; puVar5 < puVar12; puVar5 = puVar5 + 0x14) {
      *(undefined4 *)(puVar5 + 0xc) = *(undefined4 *)(puVar5 + 10);
      *(undefined4 *)(puVar5 + 0xe) = *(undefined4 *)(puVar5 + 4);
    }
    uVar13 = 0x80;
  }
  local_34 = puVar1;
LAB_0007617e:
  do {
    if (puVar1 + iVar4 <= local_34) {
      if (param_2 == 0) {
        for (; puVar8 < puVar12; puVar8 = puVar8 + 0x14) {
          *(undefined4 *)(puVar8 + 8) = *(undefined4 *)(puVar8 + 0xc);
        }
      }
      else {
        for (; puVar8 < puVar12; puVar8 = puVar8 + 0x14) {
          *(undefined4 *)(puVar8 + 10) = *(undefined4 *)(puVar8 + 0xc);
        }
      }
      return;
    }
    puVar2 = local_34 + 1;
    puVar9 = (ushort *)*local_34;
    puVar11 = *(ushort **)(puVar9 + 0x12);
    for (puVar5 = puVar9; local_34 = puVar2, puVar5 <= puVar11; puVar5 = puVar5 + 0x14) {
      puVar7 = puVar5;
      if ((*puVar5 & uVar13) != 0) {
        do {
          puVar6 = puVar7 + 0x14;
          if ((puVar11 <= puVar7) || ((uVar13 & puVar7[0x14]) == 0)) {
            puVar10 = puVar6;
            while( true ) {
              if (puVar11 < puVar10) {
                if (puVar7 == puVar5) {
                  iVar3 = *(int *)(puVar7 + 0xc) - *(int *)(puVar7 + 0xe);
                  if (iVar3 != 0) {
                    for (; puVar9 < puVar7; puVar9 = puVar9 + 0x14) {
                      *(int *)(puVar9 + 0xc) = *(int *)(puVar9 + 0xe) + iVar3;
                    }
                    for (; puVar6 <= puVar11; puVar6 = puVar6 + 0x14) {
                      *(int *)(puVar6 + 0xc) = *(int *)(puVar6 + 0xe) + iVar3;
                    }
                  }
                }
                else {
                  if (puVar7 < puVar11) {
                    FUN_00076068(puVar6,puVar11,puVar7,puVar5);
                  }
                  if (puVar8 < puVar5) {
                    FUN_00076068(puVar9,puVar5 + -0x14,puVar7,puVar5);
                  }
                }
                goto LAB_0007617e;
              }
              if ((*puVar10 & uVar13) != 0) break;
              puVar10 = puVar10 + 0x14;
            }
            FUN_00076068(puVar6,puVar10 + -0x14,puVar7,puVar10);
            puVar6 = puVar10;
          }
          puVar7 = puVar6;
        } while( true );
      }
    }
  } while( true );
}



/* 0x00066252 FUN_00076252 */

uint FUN_00076252(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  
  uVar1 = *(uint *)(param_1 + 0x68);
  if (-1 < (int)(uVar1 << 0x1d)) {
    return param_3;
  }
  bVar8 = (int)param_3 < 0;
  iVar2 = param_2 * 0x154 + *(int *)(param_1 + 0x6c);
  if (bVar8) {
    param_3 = -param_3;
  }
  if (param_2 != 1) {
    uVar3 = uVar1 & 1;
  }
  else {
    uVar3 = uVar1 & 2;
  }
  if (uVar3 == 0) {
    if ((*(int *)(iVar2 + 0x30) == 0) ||
       (uVar3 = *(uint *)(iVar2 + 0x38), 0x4e < (param_3 - uVar3) + 0x27)) {
      if ((int)param_3 < 0x36) {
        uVar3 = param_3 + ((int)(0x36 - param_3) >> 1);
      }
      else {
        uVar3 = param_3;
        if (((int)param_3 < 0xc0) && (uVar1 = param_3 & 0x3f, 9 < uVar1)) {
          if (uVar1 < 0x16) {
            uVar3 = (param_3 & 0xffffffc0) + 10;
          }
          else if (uVar1 - 0x2a < 0xc) {
            uVar3 = (param_3 & 0xffffffc0) + 0x36;
          }
        }
      }
    }
    else if ((int)uVar3 < 0x30) {
      uVar3 = 0x30;
    }
    goto LAB_00076364;
  }
  iVar5 = 0x62;
  iVar4 = 0;
  uVar3 = param_3;
  while (iVar4 < *(int *)(iVar2 + 0x30)) {
    iVar6 = iVar4 * 0xc;
    iVar4 = iVar4 + 1;
    uVar7 = *(uint *)(iVar6 + iVar2 + 0x38);
    iVar6 = param_3 - uVar7;
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
    if (iVar5 <= iVar6) {
      iVar6 = iVar5;
      uVar7 = uVar3;
    }
    uVar3 = uVar7;
    iVar5 = iVar6;
  }
  uVar7 = uVar3 + 0x20 & 0xffffffc0;
  if ((int)param_3 < (int)uVar3) {
    if ((int)param_3 < (int)(uVar7 - 0x2f)) {
      uVar3 = param_3;
    }
  }
  else if ((int)(uVar7 + 0x2f) < (int)param_3) {
    uVar3 = param_3;
  }
  if (param_2 != 1) {
    if ((int)(uVar1 << 0x1c) < 0) {
      if ((int)uVar3 < 0x40) goto LAB_00076362;
    }
    else {
      if ((int)uVar3 < 0x30) {
        uVar3 = (int)(uVar3 + 0x40) >> 1;
        goto LAB_00076364;
      }
      if ((int)uVar3 < 0x80) {
        uVar3 = uVar3 + 0x16;
        goto LAB_00076356;
      }
    }
    uVar3 = uVar3 + 0x20;
  }
  else {
    if ((int)uVar3 < 0x40) {
LAB_00076362:
      uVar3 = 0x40;
      goto LAB_00076364;
    }
    uVar3 = uVar3 + 0x10;
  }
LAB_00076356:
  uVar3 = uVar3 & 0xffffffc0;
LAB_00076364:
  if (bVar8) {
    uVar3 = -uVar3;
  }
  return uVar3;
}



/* 0x000664b8 FUN_000764b8 */

void FUN_000764b8(undefined4 param_1,int param_2,int *param_3)

{
  byte *pbVar1;
  
  *param_3 = param_2;
  pbVar1 = (byte *)(param_2 + -1);
  do {
    pbVar1 = pbVar1 + 1;
    if (*pbVar1 == 0) {
      return;
    }
  } while ((*pbVar1 & 0x80) == 0);
  Curl_infof(param_1,"IDN support not present, can\'t parse Unicode domains");
  return;
}



/* 0x000664e8 FUN_000764e8 */

bool FUN_000764e8(int param_1,int param_2)

{
  int iVar1;
  
  if (((((*(uint *)(param_2 + 0x38) & 1) == 0) || (*(int *)(param_1 + 8) == 0)) ||
      (iVar1 = Curl_multi_canPipeline(), iVar1 == 0)) ||
     ((*(uint *)(param_1 + 0x1b0) & 0xfffffffb) != 1)) {
    return false;
  }
  return *(int *)(param_1 + 0x1b4) != 1;
}



/* 0x0006653c FUN_0007653c */

void FUN_0007653c(int *param_1)

{
  (**(code **)(*param_1 + 0x24))();
  return;
}



/* 0x00066548 FUN_00076548 */

void FUN_00076548(int *param_1)

{
  (**(code **)(*param_1 + 0x28))();
  return;
}



/* 0x00066554 FUN_00076554 */

void FUN_00076554(int *param_1)

{
  (**(code **)(*param_1 + 0x24))();
  return;
}



/* 0x00066560 FUN_00076560 */

void FUN_00076560(int *param_1)

{
  (**(code **)(*param_1 + 0x28))();
  return;
}



/* 0x0006656c FUN_0007656c */

void FUN_0007656c(int *param_1)

{
  (**(code **)(*param_1 + 0x34))();
  return;
}



/* 0x00066578 FUN_00076578 */

void FUN_00076578(int *param_1)

{
  (**(code **)(*param_1 + 0x34))();
  return;
}



/* 0x00066584 FUN_00076584 */

void FUN_00076584(int *param_1,int param_2)

{
  *param_1 = param_2;
  param_1[2] = 0;
  param_1[param_2 + 3] = 0;
  return;
}



/* 0x00066594 FUN_00076594 */

void FUN_00076594(void *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)((int)param_1 + 8);
  DataMemoryBarrier(0x1f);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0x1f);
  if (iVar2 < 1) {
    operator_delete(param_1);
    return;
  }
  return;
}



/* 0x000665c0 FUN_000765c0 */

void FUN_000765c0(void *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)((int)param_1 + 8);
  DataMemoryBarrier(0x1f);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0x1f);
  if (iVar2 < 1) {
    operator_delete(param_1);
    return;
  }
  return;
}



/* 0x000665ec FUN_000765ec */

void FUN_000765ec(int *param_1)

{
  (**(code **)(*param_1 + 0x28))();
  return;
}



/* 0x000665f8 FUN_000765f8 */

void FUN_000765f8(int *param_1)

{
  (**(code **)(*param_1 + 0x24))();
  return;
}



/* 0x00066604 FUN_00076604 */

void FUN_00076604(int *param_1)

{
  (**(code **)(*param_1 + 0x28))();
  return;
}



/* 0x00066610 FUN_00076610 */

void FUN_00076610(int *param_1)

{
  (**(code **)(*param_1 + 0x24))();
  return;
}



/* 0x0008e7b4 FUN_0009e7b4 */

/* WARNING: Removing unreachable block (ram,0x0009efc6) */
/* WARNING: Removing unreachable block (ram,0x0009efec) */
/* WARNING: Removing unreachable block (ram,0x0009f088) */

void FUN_0009e7b4(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int iStack_48;
  int iStack_44;
  int local_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int local_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  uVar15 = *(uint *)(param_1 + 0xc);
  uVar18 = *(uint *)(param_1 + 0x10);
  uVar1 = *(uint *)(param_1 + 0x14);
  piVar11 = param_2;
  if (((uint)param_2 & 3) != 0) {
    piVar11 = &local_60;
    local_60 = *param_2;
    local_5c = param_2[1];
    local_58 = param_2[2];
    local_54 = param_2[3];
    local_50 = param_2[4];
    local_4c = param_2[5];
    iStack_48 = param_2[6];
    iStack_44 = param_2[7];
    local_40 = param_2[8];
    iStack_3c = param_2[9];
    iStack_38 = param_2[10];
    iStack_34 = param_2[0xb];
    local_30 = param_2[0xc];
    iStack_2c = param_2[0xd];
    iStack_28 = param_2[0xe];
    iStack_24 = param_2[0xf];
  }
  iVar6 = *piVar11;
  uVar23 = (uVar1 & ~uVar15 | uVar18 & uVar15) + *(int *)(param_1 + 8) + -0x28955b88 + iVar6;
  iVar2 = piVar11[1];
  uVar24 = uVar15 + (uVar23 >> 0x19 | uVar23 * 0x80);
  uVar23 = uVar1 + 0xe8c7b756 + iVar2 + (uVar18 & ~uVar24 | uVar24 & uVar15);
  uVar21 = uVar24 + (uVar23 >> 0x14 | uVar23 * 0x1000);
  iVar7 = piVar11[2];
  iVar5 = piVar11[3];
  uVar23 = (uVar15 & ~uVar21 | uVar21 & uVar24) + uVar18 + 0x242070db + iVar7;
  iVar8 = piVar11[4];
  uVar22 = uVar21 + (uVar23 >> 0xf | uVar23 * 0x20000);
  uVar23 = (uVar24 & ~uVar22 | uVar22 & uVar21) + uVar15 + 0xc1bdceee + iVar5;
  uVar23 = uVar22 + (uVar23 >> 10 | uVar23 * 0x400000);
  iVar19 = piVar11[5];
  uVar24 = uVar24 + iVar8 + -0xa83f051 + (uVar21 & ~uVar23 | uVar23 & uVar22);
  iVar9 = piVar11[6];
  uVar25 = uVar23 + (uVar24 >> 0x19 | uVar24 * 0x80);
  uVar21 = (uVar22 & ~uVar25 | uVar25 & uVar23) + uVar21 + iVar19 + 0x4787c62a;
  uVar24 = uVar25 + (uVar21 >> 0x14 | uVar21 * 0x1000);
  iVar13 = piVar11[7];
  uVar21 = uVar22 + iVar9 + -0x57cfb9ed + (uVar23 & ~uVar24 | uVar24 & uVar25);
  iVar3 = piVar11[8];
  uVar22 = uVar24 + (uVar21 >> 0xf | uVar21 * 0x20000);
  uVar23 = uVar23 + iVar13 + -0x2b96aff + (uVar25 & ~uVar22 | uVar22 & uVar24);
  iVar16 = piVar11[9];
  uVar21 = uVar22 + (uVar23 >> 10 | uVar23 * 0x400000);
  uVar23 = iVar3 + 0x698098d8 + uVar25 + (uVar24 & ~uVar21 | uVar21 & uVar22);
  iVar14 = piVar11[10];
  uVar25 = uVar21 + (uVar23 >> 0x19 | uVar23 * 0x80);
  uVar23 = uVar24 + iVar16 + -0x74bb0851 + (uVar22 & ~uVar25 | uVar25 & uVar21);
  iVar4 = piVar11[0xb];
  uVar24 = uVar25 + (uVar23 >> 0x14 | uVar23 * 0x1000);
  uVar23 = (uVar21 & ~uVar24 | uVar24 & uVar25) + iVar14 + -0xa44f + uVar22;
  iVar20 = piVar11[0xc];
  uVar26 = uVar24 + (uVar23 >> 0xf | uVar23 * 0x20000);
  uVar23 = (uVar25 & ~uVar26 | uVar26 & uVar24) + uVar21 + iVar4 + -0x76a32842;
  iVar10 = piVar11[0xd];
  uVar23 = uVar26 + (uVar23 >> 10 | uVar23 * 0x400000);
  uVar21 = (uVar24 & ~uVar23 | uVar23 & uVar26) + uVar25 + iVar20 + 0x6b901122;
  iVar17 = piVar11[0xe];
  uVar25 = uVar23 + (uVar21 >> 0x19 | uVar21 * 0x80);
  iVar12 = piVar11[0xf];
  uVar21 = uVar24 + iVar10 + -0x2678e6d + (uVar26 & ~uVar25 | uVar25 & uVar23);
  uVar22 = uVar25 + (uVar21 >> 0x14 | uVar21 * 0x1000);
  uVar21 = uVar26 + iVar17 + -0x5986bc72 + (~uVar22 & uVar23 | uVar22 & uVar25);
  uVar26 = uVar22 + (uVar21 >> 0xf | uVar21 * 0x20000);
  uVar23 = uVar23 + iVar12 + 0x49b40821 + (~uVar26 & uVar25 | uVar26 & uVar22);
  uVar23 = uVar26 + (uVar23 >> 10 | uVar23 * 0x400000);
  uVar21 = (uVar26 & ~uVar22 | uVar23 & uVar22) + uVar25 + iVar2 + -0x9e1da9e;
  uVar24 = uVar23 + (uVar21 >> 0x1b | uVar21 * 0x20);
  uVar21 = (uVar24 & uVar26 | uVar23 & ~uVar26) + uVar22 + iVar9 + -0x3fbf4cc0;
  uVar25 = uVar24 + (uVar21 >> 0x17 | uVar21 * 0x200);
  uVar21 = iVar4 + 0x265e5a51 + uVar26 + (uVar25 & uVar23 | uVar24 & ~uVar23);
  uVar21 = uVar25 + (uVar21 >> 0x12 | uVar21 * 0x4000);
  uVar23 = (uVar24 & uVar21 | uVar25 & ~uVar24) + iVar6 + -0x16493856 + uVar23;
  uVar22 = uVar21 + (uVar23 >> 0xc | uVar23 * 0x100000);
  uVar23 = (uVar22 & uVar25 | uVar21 & ~uVar25) + iVar19 + -0x29d0efa3 + uVar24;
  uVar24 = uVar22 + (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar23 = (uVar24 & uVar21 | uVar22 & ~uVar21) + iVar14 + 0x2441453 + uVar25;
  uVar23 = uVar24 + (uVar23 >> 0x17 | uVar23 * 0x200);
  uVar21 = (uVar22 & uVar23 | uVar24 & ~uVar22) + iVar12 + -0x275e197f + uVar21;
  uVar25 = uVar23 + (uVar21 >> 0x12 | uVar21 * 0x4000);
  uVar21 = (uVar25 & uVar24 | uVar23 & ~uVar24) + iVar8 + -0x182c0438 + uVar22;
  uVar22 = uVar25 + (uVar21 >> 0xc | uVar21 * 0x100000);
  uVar21 = (uVar22 & uVar23 | uVar25 & ~uVar23) + iVar16 + 0x21e1cde6 + uVar24;
  uVar21 = uVar22 + (uVar21 >> 0x1b | uVar21 * 0x20);
  uVar23 = (uVar21 & uVar25 | uVar22 & ~uVar25) + iVar17 + -0x3cc8f82a + uVar23;
  uVar24 = uVar21 + (uVar23 >> 0x17 | uVar23 * 0x200);
  uVar23 = (uVar24 & uVar22 | uVar21 & ~uVar22) + iVar5 + -0xb2af279 + uVar25;
  uVar25 = uVar24 + (uVar23 >> 0x12 | uVar23 * 0x4000);
  uVar23 = (uVar25 & uVar21 | uVar24 & ~uVar21) + iVar3 + 0x455a14ed + uVar22;
  uVar23 = uVar25 + (uVar23 >> 0xc | uVar23 * 0x100000);
  uVar21 = (uVar24 & uVar23 | uVar25 & ~uVar24) + iVar10 + -0x561c16fb + uVar21;
  uVar22 = uVar23 + (uVar21 >> 0x1b | uVar21 * 0x20);
  uVar21 = (uVar22 & uVar25 | uVar23 & ~uVar25) + iVar7 + -0x3105c08 + uVar24;
  uVar24 = uVar22 + (uVar21 >> 0x17 | uVar21 * 0x200);
  uVar21 = (uVar23 & uVar24 | uVar22 & ~uVar23) + iVar13 + 0x676f02d9 + uVar25;
  uVar21 = uVar24 + (uVar21 >> 0x12 | uVar21 * 0x4000);
  uVar23 = (uVar24 & ~uVar22 | uVar21 & uVar22) + iVar20 + -0x72d5b376 + uVar23;
  uVar25 = uVar21 + (uVar23 >> 0xc | uVar23 * 0x100000);
  uVar23 = (uVar24 ^ uVar21 ^ uVar25) + iVar19 + -0x5c6be + uVar22;
  uVar22 = uVar25 + (uVar23 >> 0x1c | uVar23 * 0x10);
  uVar23 = iVar3 + -0x788e097f + uVar24 + (uVar21 ^ uVar25 ^ uVar22);
  uVar26 = uVar22 + (uVar23 >> 0x15 | uVar23 * 0x800);
  uVar23 = iVar4 + 0x6d9d6122 + uVar21 + (uVar25 ^ uVar22 ^ uVar26);
  uVar21 = uVar26 + (uVar23 >> 0x10 | uVar23 * 0x10000);
  uVar23 = (uVar26 ^ uVar22 ^ uVar21) + iVar17 + -0x21ac7f4 + uVar25;
  uVar24 = uVar21 + (uVar23 >> 9 | uVar23 * 0x800000);
  uVar23 = (uVar21 ^ uVar26 ^ uVar24) + iVar2 + -0x5b4115bc + uVar22;
  uVar22 = uVar24 + (uVar23 >> 0x1c | uVar23 * 0x10);
  uVar23 = iVar8 + 0x4bdecfa9 + uVar26 + (uVar21 ^ uVar24 ^ uVar22);
  uVar23 = uVar22 + (uVar23 >> 0x15 | uVar23 * 0x800);
  uVar21 = iVar13 + -0x944b4a0 + uVar21 + (uVar24 ^ uVar22 ^ uVar23);
  uVar25 = uVar23 + (uVar21 >> 0x10 | uVar21 * 0x10000);
  uVar21 = iVar14 + -0x41404390 + uVar24 + (uVar22 ^ uVar23 ^ uVar25);
  uVar21 = uVar25 + (uVar21 >> 9 | uVar21 * 0x800000);
  uVar24 = iVar10 + 0x289b7ec6 + uVar22 + (uVar23 ^ uVar25 ^ uVar21);
  uVar24 = uVar21 + (uVar24 >> 0x1c | uVar24 * 0x10);
  uVar23 = iVar6 + -0x155ed806 + uVar23 + (uVar25 ^ uVar21 ^ uVar24);
  uVar26 = uVar24 + (uVar23 >> 0x15 | uVar23 * 0x800);
  uVar23 = iVar5 + -0x2b10cf7b + uVar25 + (uVar24 ^ uVar21 ^ uVar26);
  uVar23 = uVar26 + (uVar23 >> 0x10 | uVar23 * 0x10000);
  uVar21 = iVar9 + 0x4881d05 + uVar21 + (uVar24 ^ uVar26 ^ uVar23);
  uVar22 = uVar23 + (uVar21 >> 9 | uVar21 * 0x800000);
  uVar21 = iVar16 + -0x262b2fc7 + uVar24 + (uVar23 ^ uVar26 ^ uVar22);
  uVar21 = uVar22 + (uVar21 >> 0x1c | uVar21 * 0x10);
  uVar24 = iVar20 + -0x1924661b + uVar26 + (uVar22 ^ uVar23 ^ uVar21);
  uVar24 = uVar21 + (uVar24 >> 0x15 | uVar24 * 0x800);
  uVar23 = iVar12 + 0x1fa27cf8 + uVar23 + (uVar22 ^ uVar21 ^ uVar24);
  uVar25 = uVar24 + (uVar23 >> 0x10 | uVar23 * 0x10000);
  uVar23 = (uVar24 ^ uVar21 ^ uVar25) + iVar7 + -0x3b53a99b + uVar22;
  uVar22 = uVar25 + (uVar23 >> 9 | uVar23 * 0x800000);
  uVar23 = ((uVar22 | ~uVar24) ^ uVar25) + iVar6 + -0xbd6ddbc + uVar21;
  uVar23 = uVar22 + (uVar23 >> 0x1a | uVar23 * 0x40);
  uVar21 = ((uVar23 | ~uVar25) ^ uVar22) + iVar13 + 0x432aff97 + uVar24;
  uVar24 = uVar23 + (uVar21 >> 0x16 | uVar21 * 0x400);
  uVar21 = ((uVar24 | ~uVar22) ^ uVar23) + iVar17 + -0x546bdc59 + uVar25;
  uVar25 = uVar24 + (uVar21 >> 0x11 | uVar21 * 0x8000);
  uVar21 = ((uVar25 | ~uVar23) ^ uVar24) + iVar19 + -0x36c5fc7 + uVar22;
  uVar21 = uVar25 + (uVar21 >> 0xb | uVar21 * 0x200000);
  uVar23 = ((uVar21 | ~uVar24) ^ uVar25) + iVar20 + 0x655b59c3 + uVar23;
  uVar22 = uVar21 + (uVar23 >> 0x1a | uVar23 * 0x40);
  uVar23 = ((uVar22 | ~uVar25) ^ uVar21) + iVar5 + -0x70f3336e + uVar24;
  uVar24 = uVar22 + (uVar23 >> 0x16 | uVar23 * 0x400);
  uVar23 = ((uVar24 | ~uVar21) ^ uVar22) + uVar25 + iVar14 + -0x100b83;
  uVar23 = uVar24 + (uVar23 >> 0x11 | uVar23 * 0x8000);
  uVar21 = ((uVar23 | ~uVar22) ^ uVar24) + iVar2 + -0x7a7ba22f + uVar21;
  uVar25 = uVar23 + (uVar21 >> 0xb | uVar21 * 0x200000);
  uVar21 = ((uVar25 | ~uVar24) ^ uVar23) + iVar3 + 0x6fa87e4f + uVar22;
  uVar21 = uVar25 + (uVar21 >> 0x1a | uVar21 * 0x40);
  uVar24 = ((uVar21 | ~uVar23) ^ uVar25) + iVar12 + -0x1d31920 + uVar24;
  uVar26 = uVar21 + (uVar24 >> 0x16 | uVar24 * 0x400);
  uVar23 = ((uVar26 | ~uVar25) ^ uVar21) + iVar9 + -0x5cfebcec + uVar23;
  uVar22 = uVar26 + (uVar23 >> 0x11 | uVar23 * 0x8000);
  uVar23 = iVar10 + 0x4e0811a1 + uVar25 + ((uVar22 | ~uVar21) ^ uVar26);
  uVar24 = uVar22 + (uVar23 >> 0xb | uVar23 * 0x200000);
  uVar23 = iVar8 + -0x8ac817e + uVar21 + ((uVar24 | ~uVar26) ^ uVar22);
  uVar21 = uVar24 + (uVar23 >> 0x1a | uVar23 * 0x40);
  uVar23 = iVar4 + -0x42c50dcb + uVar26 + ((uVar21 | ~uVar22) ^ uVar24);
  *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar21;
  uVar23 = uVar21 + (uVar23 >> 0x16 | uVar23 * 0x400);
  *(uint *)(param_1 + 0x14) = uVar1 + uVar23;
  uVar1 = iVar7 + 0x2ad7d2bb + uVar22 + ((uVar23 | ~uVar24) ^ uVar21);
  uVar1 = uVar23 + (uVar1 >> 0x11 | uVar1 * 0x8000);
  uVar23 = iVar16 + -0x14792c6f + uVar24 + ((uVar1 | ~uVar21) ^ uVar23);
  *(uint *)(param_1 + 0x10) = uVar1 + uVar18;
  *(uint *)(param_1 + 0xc) = uVar15 + uVar1 + (uVar23 >> 0xb | uVar23 * 0x200000);
  return;
}



/* 0x0008f388 FUN_0009f388 */

void FUN_0009f388(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar5 = param_2[2];
  fVar10 = param_1[2];
  fVar1 = *param_2;
  fVar6 = param_2[3];
  fVar9 = param_1[3];
  fVar3 = param_2[1];
  fVar7 = *param_1;
  fVar8 = param_1[1];
  fVar2 = param_2[4];
  fVar4 = param_2[5];
  *param_1 = fVar7 * fVar1 + fVar10 * fVar3;
  param_1[1] = fVar8 * fVar1 + fVar9 * fVar3;
  param_1[2] = fVar7 * fVar5 + fVar10 * fVar6;
  param_1[3] = fVar8 * fVar5 + fVar9 * fVar6;
  param_1[4] = fVar10 * fVar4 + fVar7 * fVar2 + param_1[4];
  param_1[5] = fVar9 * fVar4 + fVar8 * fVar2 + param_1[5];
  return;
}



/* 0x0008f43c FUN_0009f43c */

void FUN_0009f43c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  size_t __size;
  void *__dest;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_3 + 0x2808);
  iVar1 = *(int *)(param_3 + 0x280c);
  if (iVar2 < iVar1) {
    __dest = *(void **)(param_3 + 0x2804);
  }
  else {
    if (iVar1 == 0) {
      __size = 0x40;
      iVar3 = 8;
    }
    else {
      iVar3 = iVar1 << 1;
      __size = iVar1 << 4;
    }
    __dest = malloc(__size);
    if (__dest == (void *)0x0) {
      return;
    }
    if (iVar2 != 0) {
      memcpy(__dest,*(void **)(param_3 + 0x2804),iVar2 << 3);
    }
    if (*(void **)(param_3 + 0x2804) != (void *)0x0) {
      free(*(void **)(param_3 + 0x2804));
    }
    iVar2 = *(int *)(param_3 + 0x2808);
    *(void **)(param_3 + 0x2804) = __dest;
    *(int *)(param_3 + 0x280c) = iVar3;
  }
  *(undefined4 *)((int)__dest + iVar2 * 8) = param_1;
  *(undefined4 *)(*(int *)(param_3 + 0x2804) + *(int *)(param_3 + 0x2808) * 8 + 4) = param_2;
  *(int *)(param_3 + 0x2808) = *(int *)(param_3 + 0x2808) + 1;
  return;
}



/* 0x0008f4ac FUN_0009f4ac */

byte * FUN_0009f4ac(byte *param_1,char *param_2)

{
  char *pcVar1;
  int __c;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  
  *param_2 = '\0';
  uVar5 = (uint)*param_1;
  if (uVar5 == 0) {
    return param_1;
  }
  while( true ) {
    iVar4 = (int)(char)uVar5;
    pbVar3 = param_1 + 1;
    if (iVar4 == -1) break;
    if ((int)((uint)*(byte *)(_ctype_ + uVar5 + 1) << 0x1c) < 0) {
      bVar2 = param_1[1];
    }
    else {
      if (iVar4 != 0x2c) break;
      bVar2 = param_1[1];
    }
    uVar5 = (uint)bVar2;
    param_1 = pbVar3;
    if (uVar5 == 0) {
      return pbVar3;
    }
  }
  if ((iVar4 != 0x2d && iVar4 != 0x2b) &&
     (pcVar1 = strchr("0123456789+-.eE",iVar4), pcVar1 == (char *)0x0)) {
    *param_2 = (char)uVar5;
    param_2[1] = '\0';
    return param_1 + 1;
  }
  bVar2 = *param_1;
  if (bVar2 == 0x2d || bVar2 == 0x2b) {
    iVar4 = 0;
    do {
      param_1 = param_1 + 1;
      if (iVar4 < 0x3f) {
        param_2[iVar4] = bVar2;
        iVar4 = iVar4 + 1;
      }
      bVar2 = *param_1;
    } while (bVar2 == 0x2d || bVar2 == 0x2b);
  }
  else {
    iVar4 = 0;
  }
  if ((bVar2 != 0) && (bVar2 != 0x2b)) {
    __c = (int)(char)bVar2;
    while (pcVar1 = strchr("0123456789+-.eE",__c), pcVar1 != (char *)0x0) {
      if (iVar4 < 0x3f) {
        param_2[iVar4] = bVar2;
      }
      bVar2 = param_1[1];
      param_1 = param_1 + 1;
      if (iVar4 < 0x3f) {
        iVar4 = iVar4 + 1;
      }
      __c = (int)(char)bVar2;
      if ((__c == 0x2d || __c == 0) || (__c == 0x2b)) break;
    }
  }
  param_2[iVar4] = '\0';
  return param_1;
}



/* 0x0008f608 FUN_0009f608 */

void FUN_0009f608(int param_1,undefined1 param_2)

{
  int *__s;
  void *pvVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 uVar5;
  float *pfVar6;
  undefined4 uVar7;
  float fVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  
  iVar11 = *(int *)(param_1 + 0x2800);
  __s = malloc(0x3c);
  if (__s != (int *)0x0) {
    memset(__s,0,0x3c);
    pvVar1 = malloc(*(int *)(param_1 + 0x2808) << 3);
    *__s = (int)pvVar1;
    if (pvVar1 == (void *)0x0) {
      free(__s);
      return;
    }
    *(undefined1 *)((int)__s + 0x16) = param_2;
    iVar2 = *(int *)(param_1 + 0x2808);
    pfVar6 = (float *)(param_1 + iVar11 * 0x50);
    __s[1] = iVar2;
    __s[0xe] = *(int *)(param_1 + 0x2810);
    *(int **)(param_1 + 0x2810) = __s;
    if (0 < iVar2) {
      iVar2 = 4;
      iVar11 = 0;
      do {
        iVar9 = iVar11 * 8;
        pfVar3 = (float *)(*(int *)(param_1 + 0x2804) + iVar9);
        iVar11 = iVar11 + 1;
        *(float *)(iVar9 + *__s) = pfVar3[1] * pfVar6[2] + *pfVar3 * *pfVar6 + pfVar6[4];
        pfVar4 = (float *)(*__s + iVar2);
        iVar2 = iVar2 + 8;
        *pfVar4 = pfVar3[1] * pfVar6[3] + *pfVar3 * pfVar6[1] + pfVar6[5];
      } while (iVar11 < *(int *)(param_1 + 0x2808));
    }
    *(undefined1 *)(__s + 5) = *(undefined1 *)(pfVar6 + 0xb);
    *(undefined1 *)((int)__s + 0x15) = *(undefined1 *)((int)pfVar6 + 0x2d);
    __s[4] = (int)(*pfVar6 * pfVar6[10]);
    uVar5 = *(undefined4 *)((int)pfVar6 + 0x33);
    uVar7 = *(undefined4 *)((int)pfVar6 + 0x37);
    uVar10 = *(undefined4 *)((int)pfVar6 + 0x3b);
    *(undefined4 *)((int)__s + 0x17) = *(undefined4 *)((int)pfVar6 + 0x2f);
    *(undefined4 *)((int)__s + 0x1b) = uVar5;
    *(undefined4 *)((int)__s + 0x23) = uVar10;
    *(undefined4 *)((int)__s + 0x1f) = uVar7;
    uVar7 = *(undefined4 *)((int)pfVar6 + 0x43);
    uVar5 = *(undefined4 *)((int)pfVar6 + 0x47);
    uVar10 = *(undefined4 *)((int)pfVar6 + 0x4b);
    *(undefined4 *)((int)__s + 0x27) = *(undefined4 *)((int)pfVar6 + 0x3f);
    *(undefined4 *)((int)__s + 0x2b) = uVar7;
    *(undefined4 *)((int)__s + 0x2f) = uVar5;
    *(undefined4 *)((int)__s + 0x33) = uVar10;
    fVar8 = pfVar6[6];
    __s[2] = (int)fVar8;
    if ((char)__s[5] != '\0') {
      iVar11 = VectorFloatToUnsigned(pfVar6[8] * 255.0,3);
      __s[2] = (uint)fVar8 | iVar11 << 0x18;
    }
    fVar8 = pfVar6[7];
    __s[3] = (int)fVar8;
    if (*(char *)((int)__s + 0x15) != '\0') {
      iVar11 = VectorFloatToUnsigned(pfVar6[9] * 255.0,3);
      __s[3] = (uint)fVar8 | iVar11 << 0x18;
    }
  }
  return;
}



/* 0x0008f784 FUN_0009f784 */

int FUN_0009f784(char *param_1,int param_2,int param_3,int *param_4)

{
  char cVar1;
  char *pcVar2;
  undefined4 extraout_r0;
  char *pcVar3;
  char *pcVar4;
  undefined4 extraout_r1;
  char cVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  char *local_2c;
  
  *param_4 = 0;
  cVar5 = *param_1;
  pcVar6 = param_1;
  if (!(cVar5 == '(' || cVar5 == '\0')) {
    do {
      pcVar6 = pcVar6 + 1;
      cVar5 = *pcVar6;
    } while (cVar5 != '(' && cVar5 != '\0');
  }
  if (cVar5 == '\0') {
    return 1;
  }
  local_2c = pcVar6;
  if (!(cVar5 == ')' || cVar5 == '\0')) {
    do {
      local_2c = local_2c + 1;
      cVar1 = *local_2c;
    } while (cVar1 != ')' && cVar1 != '\0');
    if (cVar1 == '\0') {
      return 1;
    }
    if (pcVar6 < local_2c) {
      pcVar2 = strchr("0123456789+-.eE",(int)cVar5);
      if (pcVar2 == (char *)0x0) goto LAB_0009f90e;
LAB_0009f818:
      iVar7 = *param_4;
      if (param_3 <= iVar7) {
        return 0;
      }
      *param_4 = iVar7 + 1;
      strtod(pcVar6,(char **)0x0);
      *(float *)(param_2 + iVar7 * 4) = (float)(double)CONCAT44(extraout_r1,extraout_r0);
      if (local_2c <= pcVar6) goto LAB_0009f91c;
      uVar8 = (uint)(local_2c + ~(uint)pcVar6) & 3;
      pcVar2 = pcVar6 + 1;
      pcVar3 = strchr("0123456789+-.eE",(int)*pcVar6);
      if (pcVar3 != (char *)0x0) {
        if (pcVar2 == local_2c) goto LAB_0009f91c;
        if (uVar8 == 0) goto LAB_0009f8ae;
        if (uVar8 != 1) {
          pcVar3 = pcVar2;
          if (uVar8 != 2) {
            pcVar3 = pcVar6 + 2;
            pcVar4 = strchr("0123456789+-.eE",(int)*pcVar2);
            pcVar6 = pcVar2;
            if (pcVar4 == (char *)0x0) goto LAB_0009f8f8;
          }
          pcVar2 = pcVar3 + 1;
          pcVar4 = strchr("0123456789+-.eE",(int)*pcVar3);
          pcVar6 = pcVar3;
          if (pcVar4 == (char *)0x0) goto LAB_0009f8f8;
        }
        pcVar4 = pcVar2 + 1;
        pcVar3 = strchr("0123456789+-.eE",(int)*pcVar2);
        pcVar6 = pcVar2;
        if (pcVar3 != (char *)0x0) {
          do {
            pcVar2 = pcVar4;
            if (pcVar4 == local_2c) goto LAB_0009f91c;
LAB_0009f8ae:
            pcVar3 = strchr("0123456789+-.eE",(int)*pcVar2);
            pcVar6 = pcVar2;
            if (pcVar3 == (char *)0x0) break;
            pcVar3 = strchr("0123456789+-.eE",(int)pcVar2[1]);
            pcVar4 = pcVar2 + 4;
            pcVar6 = pcVar2 + 1;
            if (pcVar3 == (char *)0x0) break;
            pcVar3 = strchr("0123456789+-.eE",(int)pcVar2[2]);
            pcVar6 = pcVar2 + 2;
            if (pcVar3 == (char *)0x0) break;
            pcVar3 = strchr("0123456789+-.eE",(int)pcVar2[3]);
            pcVar6 = pcVar2 + 3;
          } while (pcVar3 != (char *)0x0);
        }
      }
LAB_0009f8f8:
      do {
        if (local_2c <= pcVar6) break;
        pcVar2 = strchr("0123456789+-.eE",(int)*pcVar6);
        if (pcVar2 != (char *)0x0) goto LAB_0009f818;
LAB_0009f90e:
        pcVar6 = pcVar6 + 1;
      } while( true );
    }
  }
LAB_0009f91c:
  return (int)local_2c - (int)param_1;
}



/* 0x0008f938 FUN_0009f938 */

void FUN_0009f938(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_2c;
  
LAB_0009f956:
  do {
    cVar1 = *param_2;
    while( true ) {
      if (cVar1 == '\0') {
        return;
      }
      iVar2 = strncmp(param_2,"matrix",6);
      if (iVar2 == 0) {
        local_48 = iVar2;
        iVar2 = FUN_0009f784(param_2,&local_40,6,&local_48);
        if (local_48 == 6) {
          param_2 = param_2 + iVar2;
          FUN_0009f388(param_1 + *(int *)(param_1 + 0x2800) * 0x50,&local_40);
        }
        else {
          param_2 = param_2 + iVar2;
        }
        goto LAB_0009f956;
      }
      iVar2 = strncmp(param_2,"translate",9);
      if (iVar2 == 0) {
        local_4c = iVar2;
        iVar2 = FUN_0009f784(param_2,&local_48,2,&local_4c);
        if (local_4c == 1) {
          local_44 = 0;
        }
        local_3c = 0;
        local_38 = 0;
        local_30 = local_48;
        local_40 = 0x3f800000;
        local_34 = 0x3f800000;
        param_2 = param_2 + iVar2;
        local_2c = local_44;
        FUN_0009f388(param_1 + *(int *)(param_1 + 0x2800) * 0x50,&local_40);
        goto LAB_0009f956;
      }
      iVar2 = strncmp(param_2,"scale",5);
      if (iVar2 == 0) break;
      param_2 = param_2 + 1;
      cVar1 = *param_2;
    }
    local_4c = iVar2;
    iVar2 = FUN_0009f784(param_2,&local_48,2,&local_4c);
    local_3c = 0;
    if (local_4c == 1) {
      local_44 = local_48;
    }
    local_40 = local_48;
    local_38 = 0;
    local_30 = 0;
    local_2c = 0;
    param_2 = param_2 + iVar2;
    local_34 = local_44;
    FUN_0009f388(param_1 + *(int *)(param_1 + 0x2800) * 0x50,&local_40);
  } while( true );
}



/* 0x0008fa80 FUN_0009fa80 */

void FUN_0009fa80(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,int param_7,int param_8)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (param_8 < 0xd) {
    do {
      fVar2 = (param_1 + param_3) * 0.5;
      param_3 = (param_3 + param_5) * 0.5;
      fVar3 = (param_4 + param_2) * 0.5;
      param_4 = (param_4 + param_6) * 0.5;
      fVar8 = (param_3 + fVar2) * 0.5;
      fVar7 = param_5 - param_1;
      fVar9 = (param_4 + fVar3) * 0.5;
      fVar6 = param_6 - param_2;
      fVar5 = fVar7 * fVar7 + fVar6 * fVar6;
      fVar4 = (fVar8 - param_1) * fVar7 + (fVar9 - param_2) * fVar6;
      if (0.0 < fVar5) {
        fVar4 = fVar4 / fVar5;
      }
      if (1.0 < fVar4) {
        fVar4 = 1.0;
      }
      if (fVar4 < 0.0) {
        fVar4 = 0.0;
      }
      iVar1 = param_8 + 1;
      fVar5 = (param_2 - fVar9) + fVar4 * fVar6;
      fVar4 = (param_1 - fVar8) + fVar4 * fVar7;
      if (0 < param_8) {
        if (fVar5 * fVar5 + fVar4 * fVar4 <
            *(float *)(param_7 + 0x2818) * *(float *)(param_7 + 0x2818)) {
          FUN_0009f43c(fVar8,fVar9,param_7);
          return;
        }
      }
      FUN_0009fa80(param_1,param_2,fVar2,fVar3,fVar8,fVar9,param_7,iVar1);
      param_8 = iVar1;
      param_2 = fVar9;
      param_1 = fVar8;
    } while (iVar1 != 0xd);
  }
  return;
}



/* 0x0008fbb0 FUN_0009fbb0 */

void FUN_0009fbb0(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,int param_7)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  iVar1 = 1;
  do {
    fVar2 = (param_1 + param_3) * 0.5;
    param_3 = (param_3 + param_5) * 0.5;
    fVar3 = (param_4 + param_2) * 0.5;
    param_4 = (param_4 + param_6) * 0.5;
    fVar9 = (param_3 + fVar2) * 0.5;
    fVar6 = param_5 - param_1;
    fVar8 = (param_4 + fVar3) * 0.5;
    fVar5 = param_6 - param_2;
    fVar4 = fVar6 * fVar6 + fVar5 * fVar5;
    fVar7 = (fVar9 - param_1) * fVar6 + (fVar8 - param_2) * fVar5;
    if (0.0 < fVar4) {
      fVar7 = fVar7 / fVar4;
    }
    if (1.0 < fVar7) {
      fVar7 = 1.0;
    }
    if (fVar7 < 0.0) {
      fVar7 = 0.0;
    }
    fVar4 = (param_2 - fVar8) + fVar7 * fVar5;
    fVar7 = (param_1 - fVar9) + fVar7 * fVar6;
    if (iVar1 == 1) {
      FUN_0009fa80(param_1,param_2,fVar2,fVar3,fVar9,fVar8,param_7,1);
    }
    else {
      if (fVar4 * fVar4 + fVar7 * fVar7 <
          *(float *)(param_7 + 0x2818) * *(float *)(param_7 + 0x2818)) {
        FUN_0009f43c(fVar9,fVar8,param_7);
        return;
      }
      FUN_0009fa80(param_1,param_2,fVar2,fVar3,fVar9,fVar8,param_7,iVar1);
      if (iVar1 == 0xd) {
        return;
      }
    }
    iVar1 = iVar1 + 1;
    param_1 = fVar9;
    param_2 = fVar8;
  } while( true );
}



/* 0x0008fd00 FUN_0009fd00 */

void FUN_0009fd00(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float param_8,int param_9,int param_10)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  if (param_10 < 0xd) {
    do {
      fVar2 = (param_1 + param_3) * 0.5;
      fVar3 = (param_5 + param_3) * 0.5;
      param_5 = (param_5 + param_7) * 0.5;
      fVar4 = (param_4 + param_2) * 0.5;
      fVar5 = (param_4 + param_6) * 0.5;
      param_6 = (param_6 + param_8) * 0.5;
      fVar6 = (fVar3 + fVar2) * 0.5;
      param_3 = (param_5 + fVar3) * 0.5;
      fVar8 = (fVar5 + fVar4) * 0.5;
      param_4 = (param_6 + fVar5) * 0.5;
      fVar10 = (param_3 + fVar6) * 0.5;
      fVar11 = param_7 - param_1;
      fVar9 = (param_4 + fVar8) * 0.5;
      fVar7 = param_8 - param_2;
      fVar5 = fVar11 * fVar11 + fVar7 * fVar7;
      fVar3 = (fVar10 - param_1) * fVar11 + (fVar9 - param_2) * fVar7;
      if (0.0 < fVar5) {
        fVar3 = fVar3 / fVar5;
      }
      if (1.0 < fVar3) {
        fVar3 = 1.0;
      }
      if (fVar3 < 0.0) {
        fVar3 = 0.0;
      }
      iVar1 = param_10 + 1;
      fVar5 = (param_2 - fVar9) + fVar3 * fVar7;
      fVar3 = (param_1 - fVar10) + fVar3 * fVar11;
      if (0 < param_10) {
        if (fVar5 * fVar5 + fVar3 * fVar3 <
            *(float *)(param_9 + 0x2818) * *(float *)(param_9 + 0x2818)) {
          FUN_0009f43c(fVar10,fVar9,param_9);
          return;
        }
      }
      FUN_0009fd00(param_1,param_2,fVar2,fVar4,fVar6,fVar8,fVar10,fVar9,param_9,iVar1);
      param_10 = iVar1;
      param_2 = fVar9;
      param_1 = fVar10;
    } while (iVar1 != 0xd);
  }
  return;
}



/* 0x0008fe78 FUN_0009fe78 */

void FUN_0009fe78(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float param_8,int param_9)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  iVar1 = 1;
  do {
    fVar2 = (param_5 + param_3) * 0.5;
    fVar11 = (param_1 + param_3) * 0.5;
    param_5 = (param_5 + param_7) * 0.5;
    fVar3 = (param_6 + param_4) * 0.5;
    fVar10 = (param_4 + param_2) * 0.5;
    param_6 = (param_6 + param_8) * 0.5;
    fVar9 = (fVar2 + fVar11) * 0.5;
    param_3 = (param_5 + fVar2) * 0.5;
    param_4 = (param_6 + fVar3) * 0.5;
    fVar8 = (fVar3 + fVar10) * 0.5;
    fVar7 = (param_3 + fVar9) * 0.5;
    fVar5 = param_7 - param_1;
    fVar6 = (param_4 + fVar8) * 0.5;
    fVar4 = param_8 - param_2;
    fVar3 = fVar5 * fVar5 + fVar4 * fVar4;
    fVar2 = (fVar7 - param_1) * fVar5 + (fVar6 - param_2) * fVar4;
    if (0.0 < fVar3) {
      fVar2 = fVar2 / fVar3;
    }
    if (1.0 < fVar2) {
      fVar2 = 1.0;
    }
    if (fVar2 < 0.0) {
      fVar2 = 0.0;
    }
    fVar3 = (param_2 - fVar6) + fVar2 * fVar4;
    fVar2 = (param_1 - fVar7) + fVar2 * fVar5;
    if (iVar1 == 1) {
      FUN_0009fd00(param_1,param_2,fVar11,fVar10,fVar9,fVar8,fVar7,fVar6,param_9,1);
    }
    else {
      if (fVar3 * fVar3 + fVar2 * fVar2 <
          *(float *)(param_9 + 0x2818) * *(float *)(param_9 + 0x2818)) {
        FUN_0009f43c(fVar7,fVar6,param_9);
        return;
      }
      FUN_0009fd00(param_1,param_2,fVar11,fVar10,fVar9,fVar8,fVar7,fVar6,param_9,iVar1);
      if (iVar1 == 0xd) {
        return;
      }
    }
    iVar1 = iVar1 + 1;
    param_1 = fVar7;
    param_2 = fVar6;
  } while( true );
}



/* 0x00090014 FUN_000a0014 */

undefined4 FUN_000a0014(int param_1,char *param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar4;
  undefined4 uVar5;
  int local_1c;
  
  iVar4 = *(int *)(param_1 + 0x2800);
  iVar2 = strcmp(param_2,"style");
  if (iVar2 == 0) {
    FUN_000a0678(param_1,param_3);
    return 1;
  }
  iVar4 = param_1 + iVar4 * 0x50;
  iVar2 = strcmp(param_2,"display");
  if (iVar2 == 0) {
    iVar2 = strcmp(param_3,"none");
    if (iVar2 == 0) {
      *(undefined1 *)(iVar4 + 0x2e) = 0;
      return 1;
    }
    uVar5 = 1;
    *(undefined1 *)(iVar4 + 0x2e) = 1;
  }
  else {
    local_1c = strcmp(param_2,"fill");
    if (local_1c == 0) {
      iVar2 = strcmp(param_3,"none");
      if (iVar2 == 0) {
        *(undefined1 *)(iVar4 + 0x2c) = 0;
        return 1;
      }
      *(undefined1 *)(iVar4 + 0x2c) = 1;
      cVar1 = *param_3;
      while (cVar1 == ' ') {
        param_3 = param_3 + 1;
        cVar1 = *param_3;
      }
      if (cVar1 == '#') {
        sscanf(param_3 + 1,"%x",&local_1c);
      }
      else {
        local_1c = 0;
      }
      *(int *)(iVar4 + 0x18) = local_1c;
      uVar5 = 1;
    }
    else {
      iVar2 = strcmp(param_2,"fill-opacity");
      if (iVar2 == 0) {
        cVar1 = *param_3;
        while (cVar1 == ' ') {
          param_3 = param_3 + 1;
          cVar1 = *param_3;
        }
        strtod(param_3,(char **)0x0);
        uVar5 = 1;
        *(float *)(iVar4 + 0x20) = (float)(double)CONCAT44(extraout_r1_00,extraout_r0_00);
      }
      else {
        iVar2 = strcmp(param_2,"stroke");
        if (iVar2 == 0) {
          iVar3 = strcmp(param_3,"none");
          if (iVar3 == 0) {
            *(undefined1 *)(iVar4 + 0x2d) = 0;
            uVar5 = 1;
          }
          else {
            *(undefined1 *)(iVar4 + 0x2d) = 1;
            cVar1 = *param_3;
            while (cVar1 == ' ') {
              param_3 = param_3 + 1;
              cVar1 = *param_3;
            }
            if (cVar1 == '#') {
              local_1c = iVar2;
              sscanf(param_3 + 1,"%x",&local_1c);
            }
            else {
              local_1c = 0;
            }
            *(int *)(iVar4 + 0x1c) = local_1c;
            uVar5 = 1;
          }
        }
        else {
          iVar2 = strcmp(param_2,"stroke-width");
          if (iVar2 == 0) {
            cVar1 = *param_3;
            while (cVar1 == ' ') {
              param_3 = param_3 + 1;
              cVar1 = *param_3;
            }
            strtod(param_3,(char **)0x0);
            uVar5 = 1;
            *(float *)(iVar4 + 0x28) = (float)(double)CONCAT44(extraout_r1_01,extraout_r0_01);
          }
          else {
            iVar2 = strcmp(param_2,"stroke-opacity");
            if (iVar2 == 0) {
              cVar1 = *param_3;
              while (cVar1 == ' ') {
                param_3 = param_3 + 1;
                cVar1 = *param_3;
              }
              strtod(param_3,(char **)0x0);
              uVar5 = 1;
              *(float *)(iVar4 + 0x24) = (float)(double)CONCAT44(extraout_r1,extraout_r0);
            }
            else {
              iVar2 = strcmp(param_2,"transform");
              if (iVar2 == 0) {
                FUN_0009f938(param_1,param_3);
                uVar5 = 1;
              }
              else {
                iVar2 = strcmp(param_2,"id");
                uVar5 = 0;
                if (iVar2 == 0) {
                  strncpy((char *)(iVar4 + 0x2f),param_3,0x1f);
                  *(undefined1 *)(iVar4 + 0x4e) = 0;
                  uVar5 = 1;
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar5;
}



/* 0x0009029c FUN_000a029c */

void FUN_000a029c(undefined4 param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  size_t __n;
  undefined1 auStack_424 [512];
  undefined1 auStack_224 [512];
  int local_24;
  
  local_24 = __stack_chk_guard;
  if ((param_2 < param_3) && (*param_2 != 0x3a)) {
    pbVar3 = param_2 + 1;
    uVar6 = (int)param_3 - (int)pbVar3 & 7;
    pbVar4 = pbVar3;
    if (uVar6 == 0) goto LAB_000a0340;
    pbVar4 = param_2 + 2;
    if (*pbVar3 != 0x3a) {
      if (uVar6 == 1) goto LAB_000a0340;
      pbVar5 = pbVar4;
      if ((uVar6 == 2) ||
         (((uVar6 == 3 ||
           (((uVar6 == 4 ||
             (((uVar6 == 5 ||
               (((uVar6 == 6 || (pbVar5 = param_2 + 3, pbVar3 = pbVar4, *pbVar4 != 0x3a)) &&
                (pbVar4 = pbVar5 + 1, pbVar3 = pbVar5, *pbVar5 != 0x3a)))) &&
              (pbVar5 = pbVar4 + 1, pbVar3 = pbVar4, *pbVar4 != 0x3a)))) &&
            (pbVar4 = pbVar5 + 1, pbVar3 = pbVar5, *pbVar5 != 0x3a)))) &&
          (pbVar5 = pbVar4 + 1, pbVar3 = pbVar4, *pbVar4 != 0x3a)))) {
        pbVar4 = pbVar5 + 1;
        bVar1 = *pbVar5;
        while (pbVar3 = pbVar5, bVar1 != 0x3a) {
LAB_000a0340:
          if (pbVar4 == param_3) {
            pbVar3 = param_3;
            goto LAB_000a03b4;
          }
          pbVar3 = pbVar4;
          if (((((*pbVar4 == 0x3a) || (pbVar3 = pbVar4 + 1, pbVar4[1] == 0x3a)) ||
               ((pbVar3 = pbVar4 + 2, pbVar4[2] == 0x3a ||
                ((pbVar3 = pbVar4 + 3, pbVar4[3] == 0x3a || (pbVar3 = pbVar4 + 4, pbVar4[4] == 0x3a)
                 ))))) || (pbVar3 = pbVar4 + 5, pbVar4[5] == 0x3a)) ||
             (pbVar5 = pbVar4 + 7, pbVar3 = pbVar4 + 6, pbVar4[6] == 0x3a)) break;
          pbVar4 = pbVar4 + 8;
          bVar1 = *pbVar5;
        }
      }
    }
    pbVar4 = pbVar3;
LAB_000a03b4:
    if (param_2 < pbVar3) {
      pbVar7 = pbVar3 + -1;
      bVar1 = *pbVar3;
      uVar6 = ~((int)param_2 - (int)pbVar3) & 3;
      if (((bVar1 == 0x3a) ||
          ((pbVar5 = pbVar3, bVar1 != 0xff &&
           ((int)((uint)*(byte *)(_ctype_ + (uint)bVar1 + 1) << 0x1c) < 0)))) &&
         (pbVar5 = pbVar7, pbVar7 != param_2)) {
        pbVar8 = pbVar7;
        if (uVar6 == 0) goto LAB_000a046a;
        if (uVar6 != 1) {
          if (uVar6 != 2) {
            pbVar8 = pbVar3 + -2;
            bVar1 = *pbVar7;
            if ((bVar1 != 0x3a) &&
               ((bVar1 == 0xff || (-1 < (int)((uint)*(byte *)(_ctype_ + (uint)bVar1 + 1) << 0x1c))))
               ) goto LAB_000a04de;
          }
          pbVar7 = pbVar8 + -1;
          bVar1 = *pbVar8;
          if ((bVar1 != 0x3a) &&
             ((pbVar5 = pbVar8, bVar1 == 0xff ||
              (-1 < (int)((uint)*(byte *)(_ctype_ + (uint)bVar1 + 1) << 0x1c))))) goto LAB_000a04de;
        }
        pbVar8 = pbVar7 + -1;
        uVar6 = (uint)(char)*pbVar7;
        if (uVar6 == 0x3a) goto LAB_000a0464;
        pbVar5 = pbVar7;
        if (uVar6 != 0xffffffff) {
          while (pbVar5 = pbVar7, (int)((uint)*(byte *)(_ctype_ + (uVar6 & 0xff) + 1) << 0x1c) < 0)
          {
LAB_000a0464:
            do {
              pbVar5 = pbVar8;
              if (pbVar8 == param_2) goto LAB_000a04de;
LAB_000a046a:
              pbVar3 = pbVar8 + -1;
              bVar1 = *pbVar8;
              if ((bVar1 != 0x3a) &&
                 ((pbVar5 = pbVar8, bVar1 == 0xff ||
                  (-1 < (int)((uint)*(byte *)(_ctype_ + (uint)bVar1 + 1) << 0x1c)))))
              goto LAB_000a04de;
              bVar1 = *pbVar3;
              if ((bVar1 != 0x3a) &&
                 ((pbVar5 = pbVar3, bVar1 == 0xff ||
                  ((*(byte *)(_ctype_ + (uint)bVar1 + 1) & 8) == 0)))) goto LAB_000a04de;
              bVar1 = pbVar8[-2];
              pbVar7 = pbVar8 + -3;
              if ((bVar1 != 0x3a) &&
                 ((pbVar5 = pbVar8 + -2, bVar1 == 0xff ||
                  (-1 < (int)((uint)*(byte *)(_ctype_ + (uint)bVar1 + 1) << 0x1c)))))
              goto LAB_000a04de;
              uVar6 = (uint)(char)pbVar8[-3];
              pbVar8 = pbVar8 + -4;
            } while (uVar6 == 0x3a);
            pbVar5 = pbVar7;
            if (uVar6 == 0xffffffff) break;
          }
        }
      }
    }
    else {
      pbVar5 = pbVar4;
    }
  }
  else {
    pbVar5 = param_2;
    pbVar4 = param_2;
  }
LAB_000a04de:
  pbVar5 = pbVar5 + (1 - (int)param_2);
  if ((int)pbVar5 < 0x200) {
    if (pbVar5 != (byte *)0x0) goto LAB_000a0634;
  }
  else {
    pbVar5 = (byte *)0x1ff;
LAB_000a0634:
    memcpy(auStack_424,param_2,(size_t)pbVar5);
  }
  auStack_424[(int)pbVar5] = 0;
  pbVar5 = pbVar4;
  if (pbVar4 < param_3) {
    pbVar3 = pbVar4 + 1;
    bVar1 = *pbVar4;
    uVar6 = (uint)(param_3 + ~(uint)pbVar4) & 3;
    if (((bVar1 == 0x3a) ||
        ((bVar1 != 0xff && ((int)((uint)*(byte *)(_ctype_ + (uint)bVar1 + 1) << 0x1c) < 0)))) &&
       (pbVar5 = pbVar3, pbVar3 != param_3)) {
      pbVar7 = pbVar3;
      if (uVar6 == 0) goto LAB_000a0594;
      if (uVar6 != 1) {
        if (uVar6 != 2) {
          pbVar7 = pbVar4 + 2;
          bVar1 = *pbVar3;
          if ((bVar1 != 0x3a) &&
             ((bVar1 == 0xff || (-1 < (int)((uint)*(byte *)(_ctype_ + (uint)bVar1 + 1) << 0x1c)))))
          goto LAB_000a05fe;
        }
        pbVar3 = pbVar7 + 1;
        bVar1 = *pbVar7;
        if ((bVar1 != 0x3a) &&
           ((pbVar5 = pbVar7, bVar1 == 0xff ||
            (-1 < (int)((uint)*(byte *)(_ctype_ + (uint)bVar1 + 1) << 0x1c))))) goto LAB_000a05fe;
      }
      pbVar7 = pbVar3 + 1;
      uVar6 = (uint)(char)*pbVar3;
      if (uVar6 == 0x3a) goto LAB_000a058e;
      pbVar5 = pbVar3;
      if (uVar6 != 0xffffffff) {
        while (pbVar5 = pbVar3, (int)((uint)*(byte *)(_ctype_ + (uVar6 & 0xff) + 1) << 0x1c) < 0) {
LAB_000a058e:
          do {
            pbVar5 = pbVar7;
            if (pbVar7 == param_3) goto LAB_000a05fe;
LAB_000a0594:
            pbVar4 = pbVar7 + 1;
            bVar1 = *pbVar7;
            if ((bVar1 != 0x3a) &&
               ((pbVar5 = pbVar7, bVar1 == 0xff ||
                (-1 < (int)((uint)*(byte *)(_ctype_ + (uint)bVar1 + 1) << 0x1c)))))
            goto LAB_000a05fe;
            bVar1 = *pbVar4;
            if ((bVar1 != 0x3a) &&
               ((pbVar5 = pbVar4, bVar1 == 0xff ||
                (-1 < (int)((uint)*(byte *)(_ctype_ + (uint)bVar1 + 1) << 0x1c)))))
            goto LAB_000a05fe;
            bVar1 = pbVar7[2];
            pbVar3 = pbVar7 + 3;
            if ((bVar1 != 0x3a) &&
               ((pbVar5 = pbVar7 + 2, bVar1 == 0xff ||
                (-1 < (int)((uint)*(byte *)(_ctype_ + (uint)bVar1 + 1) << 0x1c)))))
            goto LAB_000a05fe;
            uVar6 = (uint)(char)pbVar7[3];
            pbVar7 = pbVar7 + 4;
          } while (uVar6 == 0x3a);
          pbVar5 = pbVar3;
          if (uVar6 == 0xffffffff) break;
        }
      }
    }
  }
LAB_000a05fe:
  __n = (int)param_3 - (int)pbVar5;
  if ((int)__n < 0x200) {
    if (__n == 0) {
      puVar2 = auStack_224;
      goto LAB_000a060c;
    }
  }
  else {
    __n = 0x1ff;
  }
  puVar2 = memcpy(auStack_224,pbVar5,__n);
LAB_000a060c:
  puVar2[__n] = 0;
  FUN_000a0014(param_1,auStack_424,puVar2);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x00090678 FUN_000a0678 */

void FUN_000a0678(undefined4 param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  
  bVar1 = *param_2;
  do {
    if (bVar1 == 0) {
      return;
    }
    uVar6 = (uint)(char)bVar1;
    pbVar4 = param_2;
    if (uVar6 == 0xffffffff) {
LAB_000a06ce:
      do {
        pbVar3 = pbVar4;
        pbVar4 = pbVar3 + 1;
        uVar6 = (uint)(char)*pbVar4;
      } while (uVar6 != 0x3b && uVar6 != 0);
      pbVar5 = pbVar4;
      if (param_2 < pbVar4) {
        uVar7 = ~((int)param_2 - (int)pbVar4) & 3;
        if (uVar6 == 0x3b) {
LAB_000a0714:
          pbVar5 = pbVar3;
          if (pbVar3 != param_2) {
            pbVar2 = pbVar3;
            if (uVar7 == 0) goto LAB_000a0776;
            if (uVar7 != 1) {
              if (uVar7 != 2) {
                pbVar2 = pbVar3 + -1;
                uVar6 = (uint)(char)*pbVar3;
                if (uVar6 != 0x3b) {
                  if (uVar6 != 0xffffffff) {
                    uVar6 = (uint)*(byte *)(_ctype_ + (uint)*pbVar3 + 1) << 0x1c;
                    if ((int)uVar6 < 0) goto LAB_000a073c;
                  }
                  goto LAB_000a07dc;
                }
              }
LAB_000a073c:
              pbVar3 = pbVar2 + -1;
              uVar6 = (uint)(char)*pbVar2;
              if (uVar6 != 0x3b) {
                pbVar5 = pbVar2;
                if (uVar6 != 0xffffffff) {
                  uVar6 = (uint)*(byte *)(_ctype_ + (uint)*pbVar2 + 1) << 0x1c;
                  if ((int)uVar6 < 0) goto LAB_000a0756;
                }
                goto LAB_000a07dc;
              }
            }
LAB_000a0756:
            pbVar2 = pbVar3 + -1;
            uVar6 = (uint)(char)*pbVar3;
            if (uVar6 == 0x3b) goto LAB_000a0770;
            pbVar5 = pbVar3;
            if (uVar6 != 0xffffffff) {
              while( true ) {
                uVar6 = (uint)*(byte *)(_ctype_ + (uVar6 & 0xff) + 1) << 0x1c;
                pbVar5 = pbVar3;
                if (-1 < (int)uVar6) break;
LAB_000a0770:
                do {
                  pbVar5 = pbVar2;
                  if (pbVar2 == param_2) goto LAB_000a07dc;
LAB_000a0776:
                  pbVar3 = pbVar2 + -1;
                  uVar6 = (uint)(char)*pbVar2;
                  if (uVar6 != 0x3b) {
                    pbVar5 = pbVar2;
                    if ((uVar6 == 0xffffffff) ||
                       (-1 < (int)((uint)*(byte *)(_ctype_ + (uint)*pbVar2 + 1) << 0x1c)))
                    goto LAB_000a07dc;
                  }
                  uVar6 = (uint)(char)*pbVar3;
                  if (uVar6 != 0x3b) {
                    pbVar5 = pbVar3;
                    if ((uVar6 == 0xffffffff) ||
                       (-1 < (int)((uint)*(byte *)(_ctype_ + (uint)*pbVar3 + 1) << 0x1c)))
                    goto LAB_000a07dc;
                  }
                  bVar1 = pbVar2[-2];
                  pbVar3 = pbVar2 + -3;
                  if (bVar1 != 0x3b) {
                    uVar6 = 0;
                    pbVar5 = pbVar2 + -2;
                    if (bVar1 == 0xff) goto LAB_000a07dc;
                    uVar6 = (uint)*(byte *)(_ctype_ + (uint)bVar1 + 1) << 0x1c;
                    if (-1 < (int)uVar6) goto LAB_000a07dc;
                  }
                  uVar6 = (uint)(char)pbVar2[-3];
                  pbVar2 = pbVar2 + -4;
                } while (uVar6 == 0x3b);
                pbVar5 = pbVar3;
                if (uVar6 == 0xffffffff) break;
              }
            }
          }
        }
        else if (uVar6 != 0xffffffff) {
          uVar6 = (uint)*(byte *)(_ctype_ + (uint)*pbVar4 + 1) << 0x1c;
          if ((int)uVar6 < 0) goto LAB_000a0714;
        }
      }
      else {
      }
    }
    else {
      if ((int)((uint)*(byte *)(_ctype_ + (uint)bVar1 + 1) << 0x1c) < 0) {
        do {
          param_2 = param_2 + 1;
          bVar1 = *param_2;
          if (bVar1 == 0) goto LAB_000a07f2;
          uVar6 = (uint)(char)bVar1;
        } while ((uVar6 != 0xffffffff) &&
                ((int)((uint)*(byte *)(_ctype_ + (uint)bVar1 + 1) << 0x1c) < 0));
      }
      pbVar4 = param_2;
      if (uVar6 != 0x3b) goto LAB_000a06ce;
LAB_000a07f2:
      pbVar5 = param_2;
      pbVar4 = param_2;
    }
LAB_000a07dc:
    FUN_000a029c(param_1,param_2,pbVar5 + 1,uVar6,param_4);
    if (*pbVar4 == 0) {
      return;
    }
    bVar1 = pbVar4[1];
    param_2 = pbVar4 + 1;
  } while( true );
}



/* 0x00090808 FUN_000a0808 */

void FUN_000a0808(int param_1,int *param_2,char param_3)

{
  float fVar1;
  float fVar2;
  undefined4 extraout_r0;
  size_t __size;
  void *__ptr;
  int iVar3;
  undefined4 extraout_r1;
  void *__dest;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  int local_94;
  float local_7c [2];
  char acStack_74 [64];
  int local_34;
  
  local_34 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0x2808) = 0;
  iVar3 = *param_2;
  if (iVar3 != 0) {
    iVar6 = 0;
    piVar7 = param_2;
    do {
      iVar3 = FUN_000a0014(param_1,iVar3,param_2[iVar6 + 1]);
      if ((iVar3 == 0) && (iVar3 = strcmp((char *)*piVar7,"points"), iVar3 == 0)) {
        pcVar5 = (char *)param_2[iVar6 + 1];
        iVar3 = 0;
LAB_000a086a:
        iVar4 = iVar3;
        if (*pcVar5 != '\0') {
          do {
            pcVar5 = (char *)FUN_0009f4ac(pcVar5,acStack_74);
            strtod(acStack_74,(char **)0x0);
            iVar3 = iVar4;
            if (iVar4 != 1) {
              iVar3 = 1;
            }
            local_7c[iVar4] = (float)(double)CONCAT44(extraout_r1,extraout_r0);
            fVar2 = local_7c[1];
            fVar1 = local_7c[0];
            if (iVar4 != 1) goto LAB_000a086a;
            iVar4 = *(int *)(param_1 + 0x2808);
            iVar3 = *(int *)(param_1 + 0x280c);
            if (iVar4 < iVar3) {
              __dest = *(void **)(param_1 + 0x2804);
            }
            else {
              if (iVar3 == 0) {
                __size = 0x40;
                local_94 = 8;
              }
              else {
                local_94 = iVar3 << 1;
                __size = iVar3 << 4;
              }
              __dest = malloc(__size);
              iVar3 = 0;
              if (__dest == (void *)0x0) goto LAB_000a086a;
              if (iVar4 != 0) {
                memcpy(__dest,*(void **)(param_1 + 0x2804),iVar4 << 3);
              }
              __ptr = *(void **)(param_1 + 0x2804);
              if (__ptr != (void *)0x0) {
                free(__ptr);
              }
              *(void **)(param_1 + 0x2804) = __dest;
              iVar4 = *(int *)(param_1 + 0x2808);
              *(int *)(param_1 + 0x280c) = local_94;
            }
            *(float *)((int)__dest + iVar4 * 8) = fVar1;
            iVar4 = 0;
            *(float *)(*(int *)(param_1 + 0x2804) + *(int *)(param_1 + 0x2808) * 8 + 4) = fVar2;
            *(int *)(param_1 + 0x2808) = *(int *)(param_1 + 0x2808) + 1;
            if (*pcVar5 == '\0') break;
          } while( true );
        }
      }
      iVar6 = iVar6 + 2;
      iVar3 = piVar7[2];
      piVar7 = piVar7 + 2;
    } while (iVar3 != 0);
    if (*(int *)(param_1 + 0x2808) != 0) {
      FUN_0009f608(param_1,(int)param_3);
    }
  }
  if (local_34 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x00090968 FUN_000a0968 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x000a0cc2 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_000a0968(int param_1,char *param_2,int *param_3)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  char *pcVar4;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  float fVar5;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  float extraout_r0_08;
  float extraout_r0_09;
  size_t sVar6;
  void *pvVar7;
  void *pvVar8;
  undefined4 extraout_r0_10;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  float extraout_r0_13;
  float extraout_r0_14;
  undefined4 extraout_r0_15;
  float fVar9;
  undefined4 extraout_r0_16;
  undefined4 extraout_r0_17;
  undefined4 extraout_r0_18;
  undefined4 extraout_r0_19;
  undefined4 extraout_r0_20;
  undefined4 extraout_r0_21;
  undefined4 extraout_r0_22;
  undefined4 extraout_r0_23;
  undefined4 extraout_r0_24;
  undefined4 extraout_r0_25;
  undefined4 extraout_r0_26;
  undefined4 extraout_r0_27;
  undefined4 extraout_r0_28;
  int iVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  undefined4 extraout_r1_14;
  undefined4 extraout_r1_15;
  undefined4 extraout_r1_16;
  undefined4 extraout_r1_17;
  undefined4 extraout_r1_18;
  undefined4 extraout_r1_19;
  undefined4 extraout_r1_20;
  int *piVar11;
  undefined4 uVar12;
  char *pcVar13;
  int unaff_r8;
  int iVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  int iVar18;
  int *piVar19;
  uint in_fpscr;
  float fVar20;
  double in_d0;
  double dVar21;
  undefined8 in_d1;
  undefined4 uVar22;
  undefined8 in_d2;
  undefined4 uVar23;
  longlong unaff_d8;
  float fVar24;
  longlong unaff_d9;
  float fVar25;
  float fVar26;
  int *local_ec;
  int local_e8;
  uint local_c0 [3];
  float local_b4 [4];
  float local_a4;
  byte local_8c [64];
  int local_4c;
  
  piVar19 = (int *)(param_1 + 0x2800);
  local_4c = __stack_chk_guard;
  if (*(char *)(param_1 + 0x2815) != '\0') goto LAB_000a09c6;
  iVar3 = strcmp(param_2,"g");
  if (iVar3 == 0) {
    iVar3 = *piVar19;
    if (iVar3 < 0x7f) {
      *piVar19 = iVar3 + 1;
      memcpy((void *)(param_1 + (iVar3 + 1) * 0x50),(void *)(param_1 + iVar3 * 0x50),0x50);
    }
    pcVar13 = (char *)*param_3;
    if (pcVar13 != (char *)0x0) {
      iVar3 = 0;
      do {
        iVar15 = strcmp(pcVar13,"style");
        if (iVar15 == 0) {
          FUN_000a0678(param_1,param_3[iVar3 + 1]);
        }
        else {
          FUN_000a0014(param_1,pcVar13,param_3[iVar3 + 1]);
        }
        iVar3 = iVar3 + 2;
        pcVar13 = (char *)param_3[iVar3];
      } while (pcVar13 != (char *)0x0);
    }
    goto LAB_000a09c6;
  }
  iVar3 = strcmp(param_2,"path");
  if (iVar3 == 0) {
    if (*(char *)(param_1 + 0x2814) != '\0') goto LAB_000a09c6;
    iVar3 = *piVar19;
    if (iVar3 < 0x7f) {
      *piVar19 = iVar3 + 1;
      memcpy((void *)(param_1 + (iVar3 + 1) * 0x50),(void *)(param_1 + iVar3 * 0x50),0x50);
    }
    pcVar13 = (char *)*param_3;
    if (pcVar13 != (char *)0x0) {
      local_e8 = 0;
      do {
        iVar3 = strcmp(pcVar13,"d");
        if (iVar3 == 0) {
          pcVar13 = (char *)param_3[local_e8 + 1];
          piVar11 = (int *)(param_1 + 0x2808);
          *(undefined4 *)(param_1 + 0x2808) = 0;
          iVar3 = 0;
LAB_000a0b5e:
          if (*pcVar13 != '\0') {
            do {
              pcVar13 = (char *)FUN_0009f4ac(pcVar13,local_8c);
              bVar2 = local_8c[0];
              if (local_8c[0] == 0) break;
              uVar16 = (uint)(char)local_8c[0];
              pcVar4 = strchr("0123456789+-.eE",uVar16);
              fVar24 = (float)((ulonglong)unaff_d8 >> 0x20);
              if (pcVar4 == (char *)0x0) {
                if (uVar16 < 0x100) {
                  uVar16 = (uint)*(short *)(_tolower_tab_ + (uVar16 + 1) * 2);
                }
                if (uVar16 - 0x61 < 0x16) {
                  unaff_r8 = *(int *)(&DAT_0021d8e8 + (uVar16 - 0x61) * 4);
                }
                else {
                  unaff_r8 = 0;
                }
                local_ec._0_1_ = bVar2;
                if ((bVar2 & 0xdf) == 0x4d) {
                  if (*piVar11 != 0) {
                    FUN_0009f608(param_1,0);
                  }
                  iVar3 = 0;
                  unaff_d8 = 0;
                  *piVar11 = 0;
                }
                else if ((bVar2 & 0xdf) == 0x5a) {
                  if (*piVar11 != 0) {
                    FUN_0009f608(param_1,1);
                  }
                  iVar3 = 0;
                  *piVar11 = 0;
                }
                goto LAB_000a0b5e;
              }
              iVar15 = iVar3;
              if (iVar3 < 10) {
                strtod((char *)local_8c,(char **)0x0);
                iVar15 = iVar3 + 1;
                local_b4[iVar3] = (float)(double)CONCAT44(extraout_r1,extraout_r0);
              }
              iVar3 = iVar15;
              if (iVar15 < unaff_r8) goto LAB_000a0b5e;
              iVar10 = (int)(char)(byte)local_ec;
              fVar25 = (float)((ulonglong)unaff_d9 >> 0x20);
              uVar12 = (undefined4)((ulonglong)in_d0 >> 0x20);
              uVar22 = (undefined4)((ulonglong)in_d1 >> 0x20);
              uVar23 = (undefined4)((ulonglong)in_d2 >> 0x20);
              switch(iVar10) {
              case 0x43:
              case 99:
                goto switchD_000a0ba6_caseD_43;
              default:
                if (iVar15 < 2) {
                  iVar3 = 0;
                }
                else {
                  iVar3 = 0;
                  unaff_d8 = (ulonglong)local_c0[iVar15 + 1] << 0x20;
                }
                goto LAB_000a0b5e;
              case 0x48:
              case 0x68:
                iVar3 = 0;
                fVar25 = local_b4[0];
                if (iVar10 == 0x68) {
                  fVar25 = local_b4[0] + fVar24;
                }
                unaff_d8 = (ulonglong)(uint)fVar25 << 0x20;
                FUN_0009f43c(fVar25,param_1);
                goto LAB_000a0b5e;
              case 0x4c:
              case 0x4d:
              case 0x6c:
              case 0x6d:
                iVar3 = 0;
                fVar25 = local_b4[0];
                if ((byte)((byte)local_ec + 0x94) < 2) {
                  fVar25 = fVar24 + local_b4[0];
                }
                unaff_d8 = (ulonglong)(uint)fVar25 << 0x20;
                FUN_0009f43c(fVar25,param_1);
                goto LAB_000a0b5e;
              case 0x51:
              case 0x71:
                fVar25 = local_b4[2];
                fVar9 = local_b4[0];
                if (iVar10 == 0x71) {
                  fVar9 = fVar24 + local_b4[0];
                  fVar25 = fVar24 + local_b4[2];
                }
                FUN_0009fbb0(fVar24,uVar12,fVar9,uVar22,fVar25,param_1);
                goto LAB_000a0d9e;
              case 0x53:
              case 0x73:
                fVar9 = local_b4[0];
                if (iVar10 == 0x73) {
                  fVar9 = fVar24 + local_b4[0];
                }
                iVar3 = 0;
                fVar5 = local_b4[2];
                if (iVar10 == 0x73) {
                  fVar5 = fVar24 + local_b4[2];
                }
                unaff_d8 = (ulonglong)(uint)fVar5 << 0x20;
                FUN_0009fe78(fVar24,uVar12,(fVar24 + fVar24) - fVar25,uVar22,fVar9,uVar23,fVar5,
                             param_1);
                unaff_d9 = (ulonglong)(uint)fVar9 << 0x20;
                FUN_0009f43c(fVar5,param_1);
                goto LAB_000a0b5e;
              case 0x54:
              case 0x74:
                iVar3 = 0;
                fVar9 = local_b4[0];
                if (iVar10 == 0x73) {
                  fVar9 = fVar24 + local_b4[0];
                }
                unaff_d8 = (ulonglong)(uint)fVar9 << 0x20;
                fVar25 = (fVar24 + fVar24) - fVar25;
                unaff_d9 = (ulonglong)(uint)fVar25 << 0x20;
                FUN_0009fbb0(fVar24,uVar12,fVar25,uVar22,fVar9,param_1);
                FUN_0009f43c(fVar9,param_1);
                goto LAB_000a0b5e;
              case 0x56:
              case 0x76:
                iVar3 = 0;
                FUN_0009f43c(fVar24,param_1);
                unaff_d8 = (ulonglong)(uint)fVar24 << 0x20;
                if (*pcVar13 == '\0') goto LAB_000a0c3c;
              }
            } while( true );
          }
LAB_000a0c3c:
          if (*(int *)(param_1 + 0x2808) != 0) {
            FUN_0009f608(param_1,0);
          }
          goto LAB_000a0c4e;
        }
        local_c0[0] = param_3[local_e8 + 1];
        local_c0[1] = 0;
        local_c0[2] = 0;
        if (pcVar13 != (char *)0x0) {
          iVar3 = 0;
          do {
            iVar15 = strcmp(pcVar13,"style");
            if (iVar15 == 0) {
              FUN_000a0678(param_1,local_c0[iVar3]);
            }
            else {
              FUN_000a0014(param_1,pcVar13,local_c0[iVar3]);
            }
            pcVar13 = (char *)local_c0[iVar3 + 1];
            iVar3 = iVar3 + 2;
          } while (pcVar13 != (char *)0x0);
        }
LAB_000a0c4e:
        local_e8 = local_e8 + 2;
        pcVar13 = (char *)param_3[local_e8];
      } while (pcVar13 != (char *)0x0);
    }
    iVar3 = *piVar19;
    *(undefined1 *)(param_1 + 0x2814) = 1;
  }
  else {
    iVar3 = strcmp(param_2,"rect");
    if (iVar3 == 0) {
      iVar3 = *piVar19;
      if (iVar3 < 0x7f) {
        *piVar19 = iVar3 + 1;
        memcpy((void *)(param_1 + (iVar3 + 1) * 0x50),(void *)(param_1 + iVar3 * 0x50),0x50);
        iVar3 = *piVar19;
      }
      pcVar13 = (char *)*param_3;
      if (pcVar13 != (char *)0x0) {
        fVar25 = 0.0;
        iVar15 = 0;
        fVar24 = 0.0;
        fVar9 = 0.0;
        piVar11 = param_3;
        while( true ) {
          iVar14 = iVar15 + 1;
          pcVar4 = (char *)param_3[iVar14];
          iVar10 = strcmp(pcVar13,"style");
          if (iVar10 == 0) {
            FUN_000a0678(param_1,pcVar4);
          }
          else {
            iVar10 = param_1 + iVar3 * 0x50;
            iVar3 = strcmp(pcVar13,"display");
            if (iVar3 == 0) {
              iVar3 = strcmp(pcVar4,"none");
              if (iVar3 == 0) {
                *(undefined1 *)(iVar10 + 0x2e) = 0;
              }
              else {
                *(undefined1 *)(iVar10 + 0x2e) = 1;
              }
            }
            else {
              fVar5 = (float)strcmp(pcVar13,"fill");
              if (fVar5 == 0.0) {
                iVar3 = strcmp(pcVar4,"none");
                if (iVar3 == 0) {
                  *(undefined1 *)(iVar10 + 0x2c) = 0;
                }
                else {
                  *(undefined1 *)(iVar10 + 0x2c) = 1;
                  cVar1 = *pcVar4;
                  while (cVar1 == ' ') {
                    pcVar4 = pcVar4 + 1;
                    cVar1 = *pcVar4;
                  }
                  local_b4[0] = fVar5;
                  if (cVar1 == '#') {
                    sscanf(pcVar4 + 1,"%x",local_b4);
                    fVar5 = local_b4[0];
                  }
                  else {
                    fVar5 = 0.0;
                  }
                  *(float *)(iVar10 + 0x18) = fVar5;
                }
              }
              else {
                iVar3 = strcmp(pcVar13,"fill-opacity");
                if (iVar3 == 0) {
                  cVar1 = *pcVar4;
                  while (cVar1 == ' ') {
                    pcVar4 = pcVar4 + 1;
                    cVar1 = *pcVar4;
                  }
                  strtod(pcVar4,(char **)0x0);
                  *(float *)(iVar10 + 0x20) = (float)(double)CONCAT44(extraout_r1_07,extraout_r0_15)
                  ;
                }
                else {
                  fVar5 = (float)strcmp(pcVar13,"stroke");
                  if (fVar5 == 0.0) {
                    iVar3 = strcmp(pcVar4,"none");
                    if (iVar3 == 0) {
                      *(undefined1 *)(iVar10 + 0x2d) = 0;
                    }
                    else {
                      *(undefined1 *)(iVar10 + 0x2d) = 1;
                      cVar1 = *pcVar4;
                      while (cVar1 == ' ') {
                        pcVar4 = pcVar4 + 1;
                        cVar1 = *pcVar4;
                      }
                      local_b4[0] = fVar5;
                      if (cVar1 == '#') {
                        sscanf(pcVar4 + 1,"%x",local_b4);
                        fVar5 = local_b4[0];
                      }
                      else {
                        fVar5 = 0.0;
                      }
                      *(float *)(iVar10 + 0x1c) = fVar5;
                    }
                  }
                  else {
                    iVar3 = strcmp(pcVar13,"stroke-width");
                    if (iVar3 == 0) {
                      cVar1 = *pcVar4;
                      while (cVar1 == ' ') {
                        pcVar4 = pcVar4 + 1;
                        cVar1 = *pcVar4;
                      }
                      strtod(pcVar4,(char **)0x0);
                      *(float *)(iVar10 + 0x28) =
                           (float)(double)CONCAT44(extraout_r1_01,extraout_r0_01);
                    }
                    else {
                      iVar3 = strcmp(pcVar13,"stroke-opacity");
                      if (iVar3 == 0) {
                        cVar1 = *pcVar4;
                        while (cVar1 == ' ') {
                          pcVar4 = pcVar4 + 1;
                          cVar1 = *pcVar4;
                        }
                        strtod(pcVar4,(char **)0x0);
                        *(float *)(iVar10 + 0x24) =
                             (float)(double)CONCAT44(extraout_r1_14,extraout_r0_22);
                      }
                      else {
                        iVar3 = strcmp(pcVar13,"transform");
                        if (iVar3 == 0) {
                          FUN_0009f938(param_1,pcVar4);
                        }
                        else {
                          iVar3 = strcmp(pcVar13,"id");
                          if (iVar3 == 0) {
                            strncpy((char *)(iVar10 + 0x2f),pcVar4,0x1f);
                            *(undefined1 *)(iVar10 + 0x4e) = 0;
                          }
                          else {
                            iVar3 = strcmp(pcVar13,"x");
                            if (iVar3 == 0) {
                              cVar1 = *pcVar4;
                              while (cVar1 == ' ') {
                                pcVar4 = pcVar4 + 1;
                                cVar1 = *pcVar4;
                              }
                              strtod(pcVar4,(char **)0x0);
                              pcVar13 = (char *)*piVar11;
                              fVar25 = (float)(double)CONCAT44(extraout_r1_02,extraout_r0_02);
                            }
                            iVar3 = strcmp(pcVar13,"y");
                            if (iVar3 == 0) {
                              pcVar13 = (char *)param_3[iVar14];
                              cVar1 = *pcVar13;
                              while (cVar1 == ' ') {
                                pcVar13 = pcVar13 + 1;
                                cVar1 = *pcVar13;
                              }
                              strtod(pcVar13,(char **)0x0);
                              pcVar13 = (char *)*piVar11;
                            }
                            iVar3 = strcmp(pcVar13,"width");
                            if (iVar3 == 0) {
                              pcVar13 = (char *)param_3[iVar14];
                              cVar1 = *pcVar13;
                              while (cVar1 == ' ') {
                                pcVar13 = pcVar13 + 1;
                                cVar1 = *pcVar13;
                              }
                              strtod(pcVar13,(char **)0x0);
                              pcVar13 = (char *)*piVar11;
                              fVar9 = (float)(double)CONCAT44(extraout_r1_03,extraout_r0_03);
                            }
                            iVar3 = strcmp(pcVar13,"height");
                            if (iVar3 == 0) {
                              pcVar13 = (char *)param_3[iVar14];
                              cVar1 = *pcVar13;
                              while (cVar1 == ' ') {
                                pcVar13 = pcVar13 + 1;
                                cVar1 = *pcVar13;
                              }
                              strtod(pcVar13,(char **)0x0);
                              fVar24 = (float)(double)CONCAT44(extraout_r1_00,extraout_r0_00);
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          iVar15 = iVar15 + 2;
          pcVar13 = (char *)piVar11[2];
          if (pcVar13 == (char *)0x0) break;
          iVar3 = *piVar19;
          piVar11 = piVar11 + 2;
        }
        if (fVar9 == 0.0 || fVar24 == 0.0) {
          iVar3 = *piVar19;
        }
        else {
          *(undefined4 *)(param_1 + 0x2808) = 0;
          FUN_0009f43c(fVar25,param_1);
          FUN_0009f43c(fVar25 + fVar9,param_1);
          FUN_0009f43c(fVar25 + fVar9,param_1);
          FUN_0009f43c(fVar25,param_1);
          if (*(int *)(param_1 + 0x2808) == 0) {
            iVar3 = *piVar19;
          }
          else {
            FUN_0009f608(param_1,1);
            iVar3 = *piVar19;
          }
        }
      }
      if (0 < iVar3) {
        *piVar19 = iVar3 + -1;
      }
      goto LAB_000a09c6;
    }
    iVar3 = strcmp(param_2,"circle");
    if (iVar3 == 0) {
      iVar3 = *piVar19;
      if (iVar3 < 0x7f) {
        *piVar19 = iVar3 + 1;
        memcpy((void *)(param_1 + (iVar3 + 1) * 0x50),(void *)(param_1 + iVar3 * 0x50),0x50);
        iVar3 = *piVar19;
      }
      pcVar13 = (char *)*param_3;
      if (pcVar13 == (char *)0x0) goto LAB_000a1550;
      iVar15 = 0;
      fVar9 = 0.0;
      fVar25 = 0.0;
      fVar24 = 0.0;
      piVar11 = param_3;
      while( true ) {
        iVar14 = iVar15 + 1;
        pcVar4 = (char *)param_3[iVar14];
        iVar10 = strcmp(pcVar13,"style");
        if (iVar10 == 0) {
          FUN_000a0678(param_1,pcVar4);
        }
        else {
          iVar10 = param_1 + iVar3 * 0x50;
          iVar3 = strcmp(pcVar13,"display");
          if (iVar3 == 0) {
            iVar3 = strcmp(pcVar4,"none");
            if (iVar3 == 0) {
              *(undefined1 *)(iVar10 + 0x2e) = 0;
            }
            else {
              *(undefined1 *)(iVar10 + 0x2e) = 1;
            }
          }
          else {
            fVar5 = (float)strcmp(pcVar13,"fill");
            if (fVar5 == 0.0) {
              iVar3 = strcmp(pcVar4,"none");
              if (iVar3 == 0) {
                *(undefined1 *)(iVar10 + 0x2c) = 0;
              }
              else {
                *(undefined1 *)(iVar10 + 0x2c) = 1;
                cVar1 = *pcVar4;
                while (cVar1 == ' ') {
                  pcVar4 = pcVar4 + 1;
                  cVar1 = *pcVar4;
                }
                local_b4[0] = fVar5;
                if (cVar1 == '#') {
                  sscanf(pcVar4 + 1,"%x",local_b4);
                  fVar5 = local_b4[0];
                }
                else {
                  fVar5 = 0.0;
                }
                *(float *)(iVar10 + 0x18) = fVar5;
              }
            }
            else {
              iVar3 = strcmp(pcVar13,"fill-opacity");
              if (iVar3 == 0) {
                cVar1 = *pcVar4;
                while (cVar1 == ' ') {
                  pcVar4 = pcVar4 + 1;
                  cVar1 = *pcVar4;
                }
                dVar21 = strtod(pcVar4,(char **)0x0);
                in_d0 = (double)((ulonglong)dVar21 & 0xffffffff);
                *(float *)(iVar10 + 0x20) = (float)(double)CONCAT44(extraout_r1_09,extraout_r0_17);
              }
              else {
                fVar5 = (float)strcmp(pcVar13,"stroke");
                if (fVar5 == 0.0) {
                  iVar3 = strcmp(pcVar4,"none");
                  if (iVar3 == 0) {
                    *(undefined1 *)(iVar10 + 0x2d) = 0;
                  }
                  else {
                    *(undefined1 *)(iVar10 + 0x2d) = 1;
                    cVar1 = *pcVar4;
                    while (cVar1 == ' ') {
                      pcVar4 = pcVar4 + 1;
                      cVar1 = *pcVar4;
                    }
                    local_b4[0] = fVar5;
                    if (cVar1 == '#') {
                      sscanf(pcVar4 + 1,"%x",local_b4);
                      fVar5 = local_b4[0];
                    }
                    else {
                      fVar5 = 0.0;
                    }
                    *(float *)(iVar10 + 0x1c) = fVar5;
                  }
                }
                else {
                  iVar3 = strcmp(pcVar13,"stroke-width");
                  if (iVar3 == 0) {
                    cVar1 = *pcVar4;
                    while (cVar1 == ' ') {
                      pcVar4 = pcVar4 + 1;
                      cVar1 = *pcVar4;
                    }
                    dVar21 = strtod(pcVar4,(char **)0x0);
                    in_d0 = (double)((ulonglong)dVar21 & 0xffffffff);
                    *(float *)(iVar10 + 0x28) =
                         (float)(double)CONCAT44(extraout_r1_15,extraout_r0_23);
                  }
                  else {
                    iVar3 = strcmp(pcVar13,"stroke-opacity");
                    if (iVar3 == 0) {
                      cVar1 = *pcVar4;
                      while (cVar1 == ' ') {
                        pcVar4 = pcVar4 + 1;
                        cVar1 = *pcVar4;
                      }
                      dVar21 = strtod(pcVar4,(char **)0x0);
                      in_d0 = (double)((ulonglong)dVar21 & 0xffffffff);
                      *(float *)(iVar10 + 0x24) =
                           (float)(double)CONCAT44(extraout_r1_17,extraout_r0_25);
                    }
                    else {
                      iVar3 = strcmp(pcVar13,"transform");
                      if (iVar3 == 0) {
                        FUN_0009f938(param_1,pcVar4);
                      }
                      else {
                        iVar3 = strcmp(pcVar13,"id");
                        if (iVar3 == 0) {
                          strncpy((char *)(iVar10 + 0x2f),pcVar4,0x1f);
                          *(undefined1 *)(iVar10 + 0x4e) = 0;
                        }
                        else {
                          iVar3 = strcmp(pcVar13,"cx");
                          if (iVar3 == 0) {
                            cVar1 = *pcVar4;
                            while (cVar1 == ' ') {
                              pcVar4 = pcVar4 + 1;
                              cVar1 = *pcVar4;
                            }
                            strtod(pcVar4,(char **)0x0);
                            pcVar13 = (char *)*piVar11;
                            fVar25 = (float)(double)CONCAT44(extraout_r1_06,extraout_r0_12);
                          }
                          iVar3 = strcmp(pcVar13,"cy");
                          if (iVar3 == 0) {
                            pcVar13 = (char *)param_3[iVar14];
                            cVar1 = *pcVar13;
                            while (cVar1 == ' ') {
                              pcVar13 = pcVar13 + 1;
                              cVar1 = *pcVar13;
                            }
                            strtod(pcVar13,(char **)0x0);
                            pcVar13 = (char *)*piVar11;
                            in_d0 = (double)CONCAT44(extraout_r1_05,extraout_r0_11);
                            fVar9 = (float)in_d0;
                          }
                          iVar3 = strcmp(pcVar13,"r");
                          if (iVar3 == 0) {
                            pcVar13 = (char *)param_3[iVar14];
                            cVar1 = *pcVar13;
                            while (cVar1 == ' ') {
                              pcVar13 = pcVar13 + 1;
                              cVar1 = *pcVar13;
                            }
                            dVar21 = strtod(pcVar13,(char **)0x0);
                            in_d0 = (double)((ulonglong)dVar21 & 0xffffffff);
                            fVar24 = ABS((float)(double)CONCAT44(extraout_r1_04,extraout_r0_10));
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        iVar15 = iVar15 + 2;
        pcVar13 = (char *)piVar11[2];
        if (pcVar13 == (char *)0x0) break;
        iVar3 = *piVar19;
        piVar11 = piVar11 + 2;
      }
      uVar16 = in_fpscr & 0xfffffff | (uint)(fVar24 == 0.0) << 0x1e;
      if ((byte)(uVar16 >> 0x1e) != 0) goto LAB_000a1b60;
      *(undefined4 *)(param_1 + 0x2808) = 0;
      acosf(SUB84(in_d0,0));
      fVar5 = SUB84(6.283185307179586 / (double)(extraout_r0_04 + extraout_r0_04),0);
      ceilf(fVar5);
      iVar3 = (int)extraout_r0_05;
      VectorSignedToFloat(iVar3,(byte)(uVar16 >> 0x16) & 3);
      if (iVar3 < 1) goto LAB_000a154a;
      fVar20 = 0.0;
      piVar11 = (int *)(param_1 + 0x280c);
      fVar26 = 1.0;
      iVar15 = 0;
      if (iVar3 << 0x1f < 0) {
        iVar10 = 0;
        goto LAB_000a1730;
      }
      iVar10 = *piVar11;
      if (iVar10 < 1) {
        if (iVar10 == 0) {
          sVar6 = 0x40;
          iVar14 = 8;
        }
        else {
          iVar14 = iVar10 << 1;
          sVar6 = iVar10 << 4;
        }
        pvVar7 = malloc(sVar6);
        if (pvVar7 != (void *)0x0) {
          pvVar8 = *(void **)(param_1 + 0x2804);
          if (pvVar8 != (void *)0x0) {
            free(pvVar8);
          }
          *(void **)(param_1 + 0x2804) = pvVar7;
          *piVar11 = iVar14;
          iVar15 = *(int *)(param_1 + 0x2808);
          goto LAB_000a1ab2;
        }
      }
      else {
        pvVar7 = *(void **)(param_1 + 0x2804);
        iVar15 = 0;
LAB_000a1ab2:
        piVar17 = (int *)(param_1 + 0x2808);
        *(float *)((int)pvVar7 + iVar15 * 8) = fVar24 + fVar25;
        *(float *)(*(int *)(param_1 + 0x2804) + *piVar17 * 8 + 4) = fVar9;
        iVar15 = *piVar17 + 1;
        *piVar17 = iVar15;
      }
      iVar10 = 1;
      fVar20 = cosf(fVar5);
      sinf(fVar20);
      fVar20 = extraout_r0_14;
      fVar26 = extraout_r0_13;
LAB_000a1730:
      do {
        iVar14 = *piVar11;
        if (iVar15 < iVar14) {
          pvVar7 = *(void **)(param_1 + 0x2804);
LAB_000a1646:
          piVar17 = (int *)(param_1 + 0x2808);
          *(float *)((int)pvVar7 + iVar15 * 8) = fVar25 + fVar26 * fVar24;
          *(float *)(*(int *)(param_1 + 0x2804) + *piVar17 * 8 + 4) = fVar9 + fVar20 * fVar24;
          iVar15 = *piVar17 + 1;
          *piVar17 = iVar15;
        }
        else {
          iVar18 = iVar14 << 1;
          sVar6 = iVar14 << 4;
          if (iVar14 == 0) {
            sVar6 = 0x40;
            iVar18 = 8;
          }
          pvVar7 = malloc(sVar6);
          if (pvVar7 != (void *)0x0) {
            if (iVar15 != 0) {
              memcpy(pvVar7,*(void **)(param_1 + 0x2804),iVar15 << 3);
            }
            pvVar8 = *(void **)(param_1 + 0x2804);
            if (pvVar8 != (void *)0x0) {
              free(pvVar8);
            }
            *(void **)(param_1 + 0x2804) = pvVar7;
            *piVar11 = iVar18;
            iVar15 = *(int *)(param_1 + 0x2808);
            goto LAB_000a1646;
          }
        }
        if (iVar10 + 1 == iVar3) goto LAB_000a1542;
        VectorSignedToFloat(iVar10 + 1,(byte)(uVar16 >> 0x16) & 3);
        fVar20 = cosf(fVar5);
        sinf(fVar20);
        iVar14 = *piVar11;
        if (iVar15 < iVar14) {
          pvVar7 = *(void **)(param_1 + 0x2804);
LAB_000a16e8:
          piVar17 = (int *)(param_1 + 0x2808);
          *(float *)((int)pvVar7 + iVar15 * 8) = fVar25 + extraout_r0_06 * fVar24;
          *(float *)(*(int *)(param_1 + 0x2804) + *piVar17 * 8 + 4) =
               fVar9 + extraout_r0_07 * fVar24;
          iVar15 = *piVar17 + 1;
          *piVar17 = iVar15;
        }
        else {
          sVar6 = 0x40;
          iVar18 = 8;
          if (iVar14 != 0) {
            iVar18 = iVar14 << 1;
            sVar6 = iVar14 << 4;
          }
          pvVar7 = malloc(sVar6);
          if (pvVar7 != (void *)0x0) {
            if (iVar15 != 0) {
              memcpy(pvVar7,*(void **)(param_1 + 0x2804),iVar15 << 3);
            }
            pvVar8 = *(void **)(param_1 + 0x2804);
            if (pvVar8 != (void *)0x0) {
              free(pvVar8);
            }
            *(void **)(param_1 + 0x2804) = pvVar7;
            *piVar11 = iVar18;
            iVar15 = *(int *)(param_1 + 0x2808);
            goto LAB_000a16e8;
          }
        }
        iVar10 = iVar10 + 2;
        VectorSignedToFloat(iVar10,(byte)(uVar16 >> 0x16) & 3);
        fVar20 = cosf(fVar5);
        sinf(fVar20);
        fVar20 = extraout_r0_09;
        fVar26 = extraout_r0_08;
      } while( true );
    }
    iVar3 = strcmp(param_2,"ellipse");
    if (iVar3 == 0) {
      iVar3 = *piVar19;
      if (iVar3 < 0x7f) {
        *piVar19 = iVar3 + 1;
        memcpy((void *)(param_1 + (iVar3 + 1) * 0x50),(void *)(param_1 + iVar3 * 0x50),0x50);
      }
      pcVar13 = (char *)*param_3;
      if (pcVar13 == (char *)0x0) {
        fVar24 = 0.0;
      }
      else {
        iVar3 = 0;
        fVar24 = 0.0;
        local_ec = param_3;
        do {
          pcVar4 = (char *)param_3[iVar3 + 1];
          iVar10 = *piVar19;
          iVar15 = strcmp(pcVar13,"style");
          if (iVar15 == 0) {
            FUN_000a0678(param_1,pcVar4);
          }
          else {
            iVar10 = param_1 + iVar10 * 0x50;
            iVar15 = strcmp(pcVar13,"display");
            if (iVar15 == 0) {
              iVar15 = strcmp(pcVar4,"none");
              if (iVar15 == 0) {
                *(undefined1 *)(iVar10 + 0x2e) = 0;
              }
              else {
                *(undefined1 *)(iVar10 + 0x2e) = 1;
              }
            }
            else {
              fVar25 = (float)strcmp(pcVar13,"fill");
              if (fVar25 == 0.0) {
                iVar15 = strcmp(pcVar4,"none");
                if (iVar15 == 0) {
                  *(undefined1 *)(iVar10 + 0x2c) = 0;
                }
                else {
                  *(undefined1 *)(iVar10 + 0x2c) = 1;
                  cVar1 = *pcVar4;
                  while (cVar1 == ' ') {
                    pcVar4 = pcVar4 + 1;
                    cVar1 = *pcVar4;
                  }
                  local_b4[0] = fVar25;
                  if (cVar1 == '#') {
                    sscanf(pcVar4 + 1,"%x",local_b4);
                    fVar25 = local_b4[0];
                  }
                  else {
                    fVar25 = 0.0;
                  }
                  *(float *)(iVar10 + 0x18) = fVar25;
                }
              }
              else {
                iVar15 = strcmp(pcVar13,"fill-opacity");
                if (iVar15 == 0) {
                  cVar1 = *pcVar4;
                  while (cVar1 == ' ') {
                    pcVar4 = pcVar4 + 1;
                    cVar1 = *pcVar4;
                  }
                  strtod(pcVar4,(char **)0x0);
                  *(float *)(iVar10 + 0x20) = (float)(double)CONCAT44(extraout_r1_12,extraout_r0_20)
                  ;
                }
                else {
                  fVar25 = (float)strcmp(pcVar13,"stroke");
                  if (fVar25 == 0.0) {
                    iVar15 = strcmp(pcVar4,"none");
                    if (iVar15 == 0) {
                      *(undefined1 *)(iVar10 + 0x2d) = 0;
                    }
                    else {
                      *(undefined1 *)(iVar10 + 0x2d) = 1;
                      cVar1 = *pcVar4;
                      while (cVar1 == ' ') {
                        pcVar4 = pcVar4 + 1;
                        cVar1 = *pcVar4;
                      }
                      local_b4[0] = fVar25;
                      if (cVar1 == '#') {
                        sscanf(pcVar4 + 1,"%x",local_b4);
                        fVar25 = local_b4[0];
                      }
                      else {
                        fVar25 = 0.0;
                      }
                      *(float *)(iVar10 + 0x1c) = fVar25;
                    }
                  }
                  else {
                    iVar15 = strcmp(pcVar13,"stroke-width");
                    if (iVar15 == 0) {
                      cVar1 = *pcVar4;
                      while (cVar1 == ' ') {
                        pcVar4 = pcVar4 + 1;
                        cVar1 = *pcVar4;
                      }
                      strtod(pcVar4,(char **)0x0);
                      *(float *)(iVar10 + 0x28) =
                           (float)(double)CONCAT44(extraout_r1_16,extraout_r0_24);
                    }
                    else {
                      iVar15 = strcmp(pcVar13,"stroke-opacity");
                      if (iVar15 == 0) {
                        cVar1 = *pcVar4;
                        while (cVar1 == ' ') {
                          pcVar4 = pcVar4 + 1;
                          cVar1 = *pcVar4;
                        }
                        strtod(pcVar4,(char **)0x0);
                        *(float *)(iVar10 + 0x24) =
                             (float)(double)CONCAT44(extraout_r1_18,extraout_r0_26);
                      }
                      else {
                        iVar15 = strcmp(pcVar13,"transform");
                        if (iVar15 == 0) {
                          FUN_0009f938(param_1,pcVar4);
                        }
                        else {
                          iVar15 = strcmp(pcVar13,"id");
                          if (iVar15 == 0) {
                            strncpy((char *)(iVar10 + 0x2f),pcVar4,0x1f);
                            *(undefined1 *)(iVar10 + 0x4e) = 0;
                          }
                          else {
                            iVar15 = strcmp(pcVar13,"cx");
                            if (iVar15 == 0) {
                              cVar1 = *pcVar4;
                              while (cVar1 == ' ') {
                                pcVar4 = pcVar4 + 1;
                                cVar1 = *pcVar4;
                              }
                              strtod(pcVar4,(char **)0x0);
                              pcVar13 = (char *)*local_ec;
                              fVar24 = (float)(double)CONCAT44(extraout_r1_08,extraout_r0_16);
                            }
                            iVar15 = strcmp(pcVar13,"cy");
                            if (iVar15 == 0) {
                              pcVar13 = (char *)param_3[iVar3 + 1];
                              cVar1 = *pcVar13;
                              while (cVar1 == ' ') {
                                pcVar13 = pcVar13 + 1;
                                cVar1 = *pcVar13;
                              }
                              strtod(pcVar13,(char **)0x0);
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          iVar3 = iVar3 + 2;
          pcVar13 = (char *)local_ec[2];
          local_ec = local_ec + 2;
        } while (pcVar13 != (char *)0x0);
      }
      *(undefined4 *)(param_1 + 0x2808) = 0;
      FUN_0009f43c(fVar24,param_1);
      iVar3 = *(int *)(param_1 + 0x2808);
joined_r0x000a1a60:
      if (iVar3 != 0) {
        FUN_0009f608(param_1,0);
      }
    }
    else {
      iVar3 = strcmp(param_2,"line");
      if (iVar3 == 0) {
        iVar3 = *piVar19;
        if (iVar3 < 0x7f) {
          *piVar19 = iVar3 + 1;
          memcpy((void *)(param_1 + (iVar3 + 1) * 0x50),(void *)(param_1 + iVar3 * 0x50),0x50);
        }
        pcVar13 = (char *)*param_3;
        if (pcVar13 == (char *)0x0) {
          fVar24 = 0.0;
          fVar25 = 0.0;
        }
        else {
          fVar24 = 0.0;
          iVar3 = 0;
          fVar25 = 0.0;
          piVar11 = param_3;
          do {
            iVar10 = iVar3 + 1;
            iVar14 = *piVar19;
            pcVar4 = (char *)param_3[iVar10];
            iVar15 = strcmp(pcVar13,"style");
            if (iVar15 == 0) {
              FUN_000a0678(param_1,pcVar4);
            }
            else {
              iVar14 = param_1 + iVar14 * 0x50;
              iVar15 = strcmp(pcVar13,"display");
              if (iVar15 == 0) {
                iVar15 = strcmp(pcVar4,"none");
                if (iVar15 == 0) {
                  *(undefined1 *)(iVar14 + 0x2e) = 0;
                }
                else {
                  *(undefined1 *)(iVar14 + 0x2e) = 1;
                }
              }
              else {
                fVar9 = (float)strcmp(pcVar13,"fill");
                if (fVar9 == 0.0) {
                  iVar15 = strcmp(pcVar4,"none");
                  if (iVar15 == 0) {
                    *(undefined1 *)(iVar14 + 0x2c) = 0;
                  }
                  else {
                    *(undefined1 *)(iVar14 + 0x2c) = 1;
                    cVar1 = *pcVar4;
                    while (cVar1 == ' ') {
                      pcVar4 = pcVar4 + 1;
                      cVar1 = *pcVar4;
                    }
                    local_b4[0] = fVar9;
                    if (cVar1 == '#') {
                      sscanf(pcVar4 + 1,"%x",local_b4);
                      fVar9 = local_b4[0];
                    }
                    else {
                      fVar9 = 0.0;
                    }
                    *(float *)(iVar14 + 0x18) = fVar9;
                  }
                }
                else {
                  iVar15 = strcmp(pcVar13,"fill-opacity");
                  if (iVar15 == 0) {
                    cVar1 = *pcVar4;
                    while (cVar1 == ' ') {
                      pcVar4 = pcVar4 + 1;
                      cVar1 = *pcVar4;
                    }
                    strtod(pcVar4,(char **)0x0);
                    *(float *)(iVar14 + 0x20) =
                         (float)(double)CONCAT44(extraout_r1_13,extraout_r0_21);
                  }
                  else {
                    fVar9 = (float)strcmp(pcVar13,"stroke");
                    if (fVar9 == 0.0) {
                      iVar15 = strcmp(pcVar4,"none");
                      if (iVar15 == 0) {
                        *(undefined1 *)(iVar14 + 0x2d) = 0;
                      }
                      else {
                        *(undefined1 *)(iVar14 + 0x2d) = 1;
                        cVar1 = *pcVar4;
                        while (cVar1 == ' ') {
                          pcVar4 = pcVar4 + 1;
                          cVar1 = *pcVar4;
                        }
                        local_b4[0] = fVar9;
                        if (cVar1 == '#') {
                          sscanf(pcVar4 + 1,"%x",local_b4);
                          fVar9 = local_b4[0];
                        }
                        else {
                          fVar9 = 0.0;
                        }
                        *(float *)(iVar14 + 0x1c) = fVar9;
                      }
                    }
                    else {
                      iVar15 = strcmp(pcVar13,"stroke-width");
                      if (iVar15 == 0) {
                        cVar1 = *pcVar4;
                        while (cVar1 == ' ') {
                          pcVar4 = pcVar4 + 1;
                          cVar1 = *pcVar4;
                        }
                        strtod(pcVar4,(char **)0x0);
                        *(float *)(iVar14 + 0x28) =
                             (float)(double)CONCAT44(extraout_r1_19,extraout_r0_27);
                      }
                      else {
                        iVar15 = strcmp(pcVar13,"stroke-opacity");
                        if (iVar15 == 0) {
                          cVar1 = *pcVar4;
                          while (cVar1 == ' ') {
                            pcVar4 = pcVar4 + 1;
                            cVar1 = *pcVar4;
                          }
                          strtod(pcVar4,(char **)0x0);
                          *(float *)(iVar14 + 0x24) =
                               (float)(double)CONCAT44(extraout_r1_20,extraout_r0_28);
                        }
                        else {
                          iVar15 = strcmp(pcVar13,"transform");
                          if (iVar15 == 0) {
                            FUN_0009f938(param_1,pcVar4);
                          }
                          else {
                            iVar15 = strcmp(pcVar13,"id");
                            if (iVar15 == 0) {
                              strncpy((char *)(iVar14 + 0x2f),pcVar4,0x1f);
                              *(undefined1 *)(iVar14 + 0x4e) = 0;
                            }
                            else {
                              iVar15 = strcmp(pcVar13,"x1");
                              if (iVar15 == 0) {
                                cVar1 = *pcVar4;
                                while (cVar1 == ' ') {
                                  pcVar4 = pcVar4 + 1;
                                  cVar1 = *pcVar4;
                                }
                                strtod(pcVar4,(char **)0x0);
                                pcVar13 = (char *)*piVar11;
                                fVar25 = (float)(double)CONCAT44(extraout_r1_11,extraout_r0_19);
                              }
                              iVar15 = strcmp(pcVar13,"y1");
                              if (iVar15 == 0) {
                                pcVar13 = (char *)param_3[iVar10];
                                cVar1 = *pcVar13;
                                while (cVar1 == ' ') {
                                  pcVar13 = pcVar13 + 1;
                                  cVar1 = *pcVar13;
                                }
                                strtod(pcVar13,(char **)0x0);
                                pcVar13 = (char *)*piVar11;
                              }
                              iVar15 = strcmp(pcVar13,"x2");
                              if (iVar15 == 0) {
                                pcVar13 = (char *)param_3[iVar10];
                                cVar1 = *pcVar13;
                                while (cVar1 == ' ') {
                                  pcVar13 = pcVar13 + 1;
                                  cVar1 = *pcVar13;
                                }
                                strtod(pcVar13,(char **)0x0);
                                pcVar13 = (char *)*piVar11;
                                fVar24 = (float)(double)CONCAT44(extraout_r1_10,extraout_r0_18);
                              }
                              iVar15 = strcmp(pcVar13,"y2");
                              if (iVar15 == 0) {
                                pcVar13 = (char *)param_3[iVar10];
                                cVar1 = *pcVar13;
                                while (cVar1 == ' ') {
                                  pcVar13 = pcVar13 + 1;
                                  cVar1 = *pcVar13;
                                }
                                strtod(pcVar13,(char **)0x0);
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            iVar3 = iVar3 + 2;
            pcVar13 = (char *)piVar11[2];
            piVar11 = piVar11 + 2;
          } while (pcVar13 != (char *)0x0);
        }
        *(undefined4 *)(param_1 + 0x2808) = 0;
        FUN_0009f43c(fVar25,param_1);
        FUN_0009f43c(fVar24,param_1);
        iVar3 = *(int *)(param_1 + 0x2808);
        goto joined_r0x000a1a60;
      }
      iVar3 = strcmp(param_2,"polyline");
      if (iVar3 == 0) {
        iVar3 = *piVar19;
        if (iVar3 < 0x7f) {
          *piVar19 = iVar3 + 1;
          memcpy((void *)(param_1 + (iVar3 + 1) * 0x50),(void *)(param_1 + iVar3 * 0x50),0x50);
        }
        uVar12 = 0;
      }
      else {
        iVar3 = strcmp(param_2,"polygon");
        if (iVar3 != 0) {
          iVar3 = strcmp(param_2,"defs");
          if (iVar3 == 0) {
            *(undefined1 *)(param_1 + 0x2815) = 1;
          }
          goto LAB_000a09c6;
        }
        iVar3 = *piVar19;
        if (iVar3 < 0x7f) {
          *piVar19 = iVar3 + 1;
          memcpy((void *)(param_1 + (iVar3 + 1) * 0x50),(void *)(param_1 + iVar3 * 0x50),0x50);
        }
        uVar12 = 1;
      }
      FUN_000a0808(param_1,param_3,uVar12);
    }
    iVar3 = *piVar19;
  }
  if (0 < iVar3) {
    *piVar19 = iVar3 + -1;
  }
LAB_000a09c6:
  if (local_4c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
switchD_000a0ba6_caseD_43:
  fVar9 = local_b4[2];
  fVar25 = local_a4;
  if (iVar10 == 99) {
    fVar9 = fVar24 + local_b4[2];
    fVar25 = fVar24 + local_a4;
  }
  FUN_0009fe78(fVar24,uVar12,(int)in_d1,uVar22,fVar9,uVar23,fVar25,param_1);
LAB_000a0d9e:
  unaff_d8 = (ulonglong)(uint)fVar25 << 0x20;
  unaff_d9 = (ulonglong)(uint)fVar9 << 0x20;
  iVar3 = 0;
  FUN_0009f43c(fVar25,param_1);
  goto LAB_000a0b5e;
LAB_000a1542:
  if (iVar15 == 0) {
LAB_000a154a:
    iVar3 = *piVar19;
  }
  else {
    FUN_0009f608(param_1,1);
LAB_000a1b60:
    iVar3 = *piVar19;
  }
LAB_000a1550:
  if (0 < iVar3) {
    *piVar19 = iVar3 + -1;
  }
  goto LAB_000a09c6;
}



/* 0x0009b750 FUN_000ab750 */

void FUN_000ab750(int param_1,int param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 uVar3;
  
  sys::Mutex::lock((Mutex *)(param_1 + 0x38));
  *(undefined1 *)(param_1 + 0x3c) = 1;
  puVar1 = operator_new(0x18);
  *puVar1 = &PTR__MsgBase_1_002352d0;
  uVar3 = *(undefined4 *)(param_2 + 4);
  *puVar1 = &PTR__MsgBoughtItem_1_002353a0;
  puVar1[1] = uVar3;
  *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(param_2 + 8);
  puVar1[3] = *(undefined4 *)(param_2 + 0xc);
  FUN_001ebff0(puVar1 + 4,param_2 + 0x10);
  puVar1[5] = *(undefined4 *)(param_2 + 0x14);
  pvVar2 = operator_new(0xc);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 **)((int)pvVar2 + 8) = puVar1;
  }
  FUN_001c8e28(pvVar2,param_1 + 0x30);
  sys::Mutex::unlock((Mutex *)(param_1 + 0x38));
  return;
}



/* 0x000aea18 FUN_000bea18 */

undefined4 FUN_000bea18(undefined4 param_1)

{
  FUN_001ebff0();
  FUN_001ebd3c(param_1,&DAT_002146cc,2);
  return param_1;
}



/* 0x000aea48 FUN_000bea48 */

void FUN_000bea48(undefined4 param_1)

{
  FUN_001eb864(param_1,&DAT_002141ec,0);
  return;
}



/* 0x000af7fc FUN_000bf7fc */

void FUN_000bf7fc(_Rb_tree<sys::res::ResourceCreationData_const*,std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>,std::_Select1st<std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>>,sys::res::ResourceManager::CompareResourceData,std::allocator<std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>>>
                  *param_1,void *param_2)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  
  if (param_2 != (void *)0x0) {
    while( true ) {
      pvStack_48 = *(void **)((int)param_2 + 0xc);
      if (*(void **)((int)param_2 + 0xc) != (void *)0x0) {
        while( true ) {
          pvStack_44 = *(void **)((int)pvStack_48 + 0xc);
          if (*(void **)((int)pvStack_48 + 0xc) != (void *)0x0) {
            while( true ) {
              pvVar4 = *(void **)((int)pvStack_44 + 0xc);
              if (*(void **)((int)pvStack_44 + 0xc) != (void *)0x0) {
                while( true ) {
                  pvVar2 = *(void **)((int)pvVar4 + 0xc);
                  if (*(void **)((int)pvVar4 + 0xc) != (void *)0x0) {
                    while( true ) {
                      pvVar6 = *(void **)((int)pvVar2 + 0xc);
                      if (*(void **)((int)pvVar2 + 0xc) != (void *)0x0) {
                        while( true ) {
                          pvStack_4c = *(void **)((int)pvVar6 + 0xc);
                          if (*(void **)((int)pvVar6 + 0xc) != (void *)0x0) {
                            while( true ) {
                              pvVar1 = *(void **)((int)pvStack_4c + 0xc);
                              if (*(void **)((int)pvStack_4c + 0xc) != (void *)0x0) {
                                while( true ) {
                                  pvVar5 = *(void **)((int)pvVar1 + 0xc);
                                  if (*(void **)((int)pvVar1 + 0xc) != (void *)0x0) {
                                    while( true ) {
                                      std::
                                      _Rb_tree<sys::res::ResourceCreationData_const*,std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>,std::_Select1st<std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>>,sys::res::ResourceManager::CompareResourceData,std::allocator<std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>>>
                                      ::_M_erase(param_1,*(_Rb_tree_node **)((int)pvVar5 + 0xc));
                                      pvVar3 = *(void **)((int)pvVar5 + 8);
                                      operator_delete(pvVar5);
                                      if (pvVar3 == (void *)0x0) break;
                                      pvVar5 = pvVar3;
                                    }
                                  }
                                  pvVar5 = *(void **)((int)pvVar1 + 8);
                                  operator_delete(pvVar1);
                                  if (pvVar5 == (void *)0x0) break;
                                  pvVar1 = pvVar5;
                                }
                              }
                              pvVar1 = *(void **)((int)pvStack_4c + 8);
                              operator_delete(pvStack_4c);
                              if (pvVar1 == (void *)0x0) break;
                              pvStack_4c = pvVar1;
                            }
                          }
                          pvVar1 = *(void **)((int)pvVar6 + 8);
                          operator_delete(pvVar6);
                          if (pvVar1 == (void *)0x0) break;
                          pvVar6 = pvVar1;
                        }
                      }
                      pvVar6 = *(void **)((int)pvVar2 + 8);
                      operator_delete(pvVar2);
                      if (pvVar6 == (void *)0x0) break;
                      pvVar2 = pvVar6;
                    }
                  }
                  pvVar2 = *(void **)((int)pvVar4 + 8);
                  operator_delete(pvVar4);
                  if (pvVar2 == (void *)0x0) break;
                  pvVar4 = pvVar2;
                }
              }
              pvVar4 = *(void **)((int)pvStack_44 + 8);
              operator_delete(pvStack_44);
              if (pvVar4 == (void *)0x0) break;
              pvStack_44 = pvVar4;
            }
          }
          pvVar4 = *(void **)((int)pvStack_48 + 8);
          operator_delete(pvStack_48);
          if (pvVar4 == (void *)0x0) break;
          pvStack_48 = pvVar4;
        }
      }
      pvVar4 = *(void **)((int)param_2 + 8);
      operator_delete(param_2);
      if (pvVar4 == (void *)0x0) break;
      param_2 = pvVar4;
    }
  }
  return;
}



/* 0x000af950 FUN_000bf950 */

undefined1 * FUN_000bf950(void)

{
  int iVar1;
  
  if ((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance & 1) != 0) {
    return SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance;
  }
  iVar1 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
  if (iVar1 == 0) {
    return SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance;
  }
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._0_4_ = 0;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ = 0;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._8_4_ = 0;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._12_4_ = 0;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ = 0;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._20_4_ = 0;
  __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
  FUN_001c7fd8(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,
               MsgTypeRegistry::~MsgTypeRegistry + 1,&DAT_0023c000);
  return SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance;
}



/* 0x000af9bc FUN_000bf9bc */

void FUN_000bf9bc(vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
                  *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 == *(undefined4 **)(param_1 + 8)) {
    std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
    _M_insert_aux(param_1,puVar1,param_2,param_1,param_4);
    return;
  }
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = 0;
  }
  else {
    *puVar1 = MsgBase::deserialize + 1;
    iVar2 = *(int *)(param_1 + 4);
  }
  *(int *)(param_1 + 4) = iVar2 + 4;
  return;
}



/* 0x000c3774 FUN_000d3774 */

undefined4 * FUN_000d3774(undefined4 *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(param_1[9] + -0xc);
  *param_1 = &PTR_FUN_000d3774_1_00239ac8;
  if (puVar2 != &DAT_002429f0) {
    piVar4 = (int *)(param_1[9] + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *param_1 = &PTR_LAB_001c9004_1_00239250;
  FUN_001da854(param_1 + 7);
  return param_1;
}



/* 0x000c37e4 FUN_000d37e4 */

undefined4 * FUN_000d37e4(undefined4 *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(param_1[9] + -0xc);
  *param_1 = &PTR_FUN_000d3774_1_00239ac8;
  if (puVar2 != &DAT_002429f0) {
    piVar4 = (int *)(param_1[9] + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *param_1 = &PTR_LAB_001c9004_1_00239250;
  FUN_001da854(param_1 + 7);
  operator_delete(param_1);
  return param_1;
}



/* 0x000c6040 FUN_000d6040 */

_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
* FUN_000d6040(_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
               *param_1,undefined4 *param_2)

{
  _Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
  *p_Var1;
  _Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
  *p_Var2;
  _Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
  *p_Var3;
  _Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
  *p_Var4;
  undefined4 local_20;
  void *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  p_Var4 = param_1 + 4;
  p_Var2 = *(_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
             **)(param_1 + 8);
  p_Var1 = p_Var4;
  if (*(_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
        **)(param_1 + 8) !=
      (_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
       *)0x0) {
    do {
      if (*(int *)(p_Var2 + 0x10) < 8) {
        p_Var3 = *(_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                   **)(p_Var2 + 0xc);
      }
      else {
        p_Var3 = *(_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                   **)(p_Var2 + 8);
        p_Var1 = p_Var2;
      }
      p_Var2 = p_Var3;
    } while (p_Var3 != (_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                        *)0x0);
    if ((p_Var4 != p_Var1) && (*(int *)(p_Var1 + 0x10) < 9)) goto LAB_000d6084;
  }
  local_20 = *param_2;
  local_1c = (void *)0x0;
  local_14 = 0;
  local_18 = 0;
  p_Var1 = (_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
            *)std::
              _Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
              ::_M_insert_unique_(param_1,p_Var1,&local_20);
  if (local_1c != (void *)0x0) {
    operator_delete(local_1c);
  }
LAB_000d6084:
  return p_Var1 + 0x14;
}



/* 0x000d381c FUN_000e381c */

undefined4 FUN_000e381c(undefined4 param_1)

{
  FUN_001ebff0();
  FUN_001ebd3c(param_1,&DAT_002146cc,2);
  return param_1;
}



/* 0x000d384c FUN_000e384c */

void * FUN_000e384c(undefined4 *param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  pvVar1 = operator_new(0x14);
  if ((undefined4 *)((int)pvVar1 + 8) != (undefined4 *)0x0) {
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    *(undefined4 *)((int)pvVar1 + 8) = *param_1;
    *(undefined4 *)((int)pvVar1 + 0xc) = uVar2;
    *(undefined4 *)((int)pvVar1 + 0x10) = uVar3;
  }
  return pvVar1;
}



/* 0x000d386c FUN_000e386c */

void FUN_000e386c(undefined4 param_1)

{
  FUN_001eb864(param_1,&DAT_002141ec,0);
  return;
}



/* 0x000ec1a4 FUN_000fc1a4 */

void FUN_000fc1a4(vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
                  *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 == *(undefined4 **)(param_1 + 8)) {
    std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
    _M_insert_aux(param_1,puVar1,param_2,param_1,param_4);
    return;
  }
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = 0;
  }
  else {
    *puVar1 = MsgBase::deserialize + 1;
    iVar2 = *(int *)(param_1 + 4);
  }
  *(int *)(param_1 + 4) = iVar2 + 4;
  return;
}



/* 0x000ec98c FUN_000fc98c */

void FUN_000fc98c(void)

{
  undefined4 in_r3;
  undefined4 extraout_r3;
  
  if ((SmallObjAllocator *)
      Loki::
      SingletonHolder<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>,Loki::CreateStatic,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::SingleThreaded,Loki::Mutex>
      ::pInstance_ == (SmallObjAllocator *)0x0) {
    if (Loki::
        SingletonHolder<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>,Loki::CreateStatic,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::SingleThreaded,Loki::Mutex>
        ::destroyed_ != '\0') {
      Loki::
      SingletonHolder<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>,Loki::CreateStatic,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::SingleThreaded,Loki::Mutex>
      ::destroyed_ = '\0';
    }
    Loki::SmallObjAllocator::SmallObjAllocator
              ((SmallObjAllocator *)
               Loki::
               CreateStatic<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>>
               ::Create()::staticMemory_,0x1000,0x100,4);
    Loki::
    SingletonHolder<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>,Loki::CreateStatic,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::SingleThreaded,Loki::Mutex>
    ::pInstance_ = Loki::
                   CreateStatic<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>>
                   ::Create()::staticMemory_;
    Loki::
    SetLongevity<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>,Loki::Private::Adapter<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>>>
              ((Loki *)Loki::
                       CreateStatic<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>>
                       ::Create()::staticMemory_,0xffffffff,
               Loki::
               SingletonHolder<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>,Loki::CreateStatic,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::SingleThreaded,Loki::Mutex>
               ::DestroySingleton + 1,extraout_r3,in_r3);
  }
  Loki::SmallObjAllocator::Allocate
            ((SmallObjAllocator *)
             Loki::
             SingletonHolder<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>,Loki::CreateStatic,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::SingleThreaded,Loki::Mutex>
             ::pInstance_,0x10,true);
  return;
}



/* 0x0010e518 FUN_0011e518 */

undefined4 FUN_0011e518(undefined4 param_1)

{
  FUN_001ebff0();
  FUN_001ebd3c(param_1,&DAT_002146cc,2);
  return param_1;
}



/* 0x0010f184 FUN_0011f184 */

undefined4 FUN_0011f184(undefined4 param_1)

{
  FUN_001ebff0();
  FUN_001ebd3c(param_1,&DAT_002146cc,2);
  return param_1;
}



/* 0x0011065c FUN_0012065c */

undefined4 FUN_0012065c(undefined4 param_1)

{
  FUN_001ebff0();
  FUN_001ebd3c(param_1,&DAT_002146cc,2);
  return param_1;
}



/* 0x00110920 FUN_00120920 */

undefined4 FUN_00120920(undefined4 param_1)

{
  FUN_001ebff0();
  FUN_001ebd3c(param_1,&DAT_002146cc,2);
  return param_1;
}



/* 0x001116d0 FUN_001216d0 */

void FUN_001216d0(vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
                  *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 == *(undefined4 **)(param_1 + 8)) {
    std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
    _M_insert_aux(param_1,puVar1,param_2,param_1,param_4);
    return;
  }
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = 0;
  }
  else {
    *puVar1 = MsgBase::deserialize + 1;
    iVar2 = *(int *)(param_1 + 4);
  }
  *(int *)(param_1 + 4) = iVar2 + 4;
  return;
}



/* 0x00111e50 FUN_00121e50 */

undefined4 FUN_00121e50(undefined4 param_1)

{
  FUN_001ebff0();
  FUN_001ebd3c(param_1,&DAT_002146cc,2);
  return param_1;
}



/* 0x00113014 FUN_00123014 */

undefined4 FUN_00123014(undefined4 param_1)

{
  FUN_001ebff0();
  FUN_001ebd3c(param_1,&DAT_002146cc,2);
  return param_1;
}



/* 0x00113cc8 FUN_00123cc8 */

void FUN_00123cc8(vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
                  *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 == *(undefined4 **)(param_1 + 8)) {
    std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
    _M_insert_aux(param_1,puVar1,param_2,param_1,param_4);
    return;
  }
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = 0;
  }
  else {
    *puVar1 = MsgBase::deserialize + 1;
    iVar2 = *(int *)(param_1 + 4);
  }
  *(int *)(param_1 + 4) = iVar2 + 4;
  return;
}



/* 0x001143dc FUN_001243dc */

undefined4 FUN_001243dc(undefined4 param_1)

{
  FUN_001ebff0();
  FUN_001ebd3c(param_1,&DAT_002146cc,2);
  return param_1;
}



/* 0x00114650 FUN_00124650 */

void FUN_00124650(vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
                  *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 == *(undefined4 **)(param_1 + 8)) {
    std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
    _M_insert_aux(param_1,puVar1,param_2,param_1,param_4);
    return;
  }
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = 0;
  }
  else {
    *puVar1 = MsgBase::deserialize + 1;
    iVar2 = *(int *)(param_1 + 4);
  }
  *(int *)(param_1 + 4) = iVar2 + 4;
  return;
}



/* 0x00114b84 FUN_00124b84 */

undefined4 FUN_00124b84(undefined4 param_1)

{
  FUN_001ebff0();
  FUN_001ebd3c(param_1,&DAT_002146cc,2);
  return param_1;
}



/* 0x00114d58 FUN_00124d58 */

undefined4 FUN_00124d58(undefined4 param_1)

{
  FUN_001ebff0();
  FUN_001ebd3c(param_1,&DAT_002146cc,2);
  return param_1;
}



/* 0x00114d88 FUN_00124d88 */

void FUN_00124d88(undefined4 param_1)

{
  FUN_001eb864(param_1,&DAT_002141ec,0);
  return;
}



/* 0x00115410 FUN_00125410 */

void FUN_00125410(vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
                  *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 == *(undefined4 **)(param_1 + 8)) {
    std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
    _M_insert_aux(param_1,puVar1,param_2,param_1,param_4);
    return;
  }
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = 0;
  }
  else {
    *puVar1 = MsgBase::deserialize + 1;
    iVar2 = *(int *)(param_1 + 4);
  }
  *(int *)(param_1 + 4) = iVar2 + 4;
  return;
}



/* 0x00116cc8 FUN_00126cc8 */

undefined4 FUN_00126cc8(undefined4 param_1)

{
  FUN_001ebff0();
  FUN_001ebd3c(param_1,&DAT_002146cc,2);
  return param_1;
}



/* 0x00117428 FUN_00127428 */

undefined4 FUN_00127428(undefined4 param_1)

{
  FUN_001ebff0();
  FUN_001ebd3c(param_1,&DAT_002146cc,2);
  return param_1;
}



/* 0x00119d80 FUN_00129d80 */

void FUN_00129d80(vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
                  *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 == *(undefined4 **)(param_1 + 8)) {
    std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
    _M_insert_aux(param_1,puVar1,param_2,param_1,param_4);
    return;
  }
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = 0;
  }
  else {
    *puVar1 = MsgBase::deserialize + 1;
    iVar2 = *(int *)(param_1 + 4);
  }
  *(int *)(param_1 + 4) = iVar2 + 4;
  return;
}



/* 0x0011a128 FUN_0012a128 */

undefined4 FUN_0012a128(undefined4 param_1)

{
  FUN_001ebff0();
  FUN_001ebd3c(param_1,&DAT_002146cc,2);
  return param_1;
}



/* 0x0011a168 FUN_0012a168 */

void * FUN_0012a168(undefined4 *param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  pvVar1 = operator_new(0x14);
  if ((undefined4 *)((int)pvVar1 + 8) != (undefined4 *)0x0) {
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    *(undefined4 *)((int)pvVar1 + 8) = *param_1;
    *(undefined4 *)((int)pvVar1 + 0xc) = uVar2;
    *(undefined4 *)((int)pvVar1 + 0x10) = uVar3;
  }
  return pvVar1;
}



/* 0x0011b620 FUN_0012b620 */

void FUN_0012b620(vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
                  *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 == *(undefined4 **)(param_1 + 8)) {
    std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
    _M_insert_aux(param_1,puVar1,param_2,param_1,param_4);
    return;
  }
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = 0;
  }
  else {
    *puVar1 = MsgBase::deserialize + 1;
    iVar2 = *(int *)(param_1 + 4);
  }
  *(int *)(param_1 + 4) = iVar2 + 4;
  return;
}



/* 0x0011ba7c FUN_0012ba7c */

undefined4 FUN_0012ba7c(undefined4 param_1)

{
  FUN_001ebff0();
  FUN_001ebd3c(param_1,&DAT_002146cc,2);
  return param_1;
}



/* 0x0011be88 FUN_0012be88 */

undefined4 FUN_0012be88(undefined4 param_1)

{
  FUN_001ebff0();
  FUN_001ebd3c(param_1,&DAT_002146cc,2);
  return param_1;
}



/* 0x0011c2cc FUN_0012c2cc */

undefined4 FUN_0012c2cc(undefined4 param_1)

{
  FUN_001ebff0();
  FUN_001ebd3c(param_1,&DAT_002146cc,2);
  return param_1;
}



/* 0x0011cd60 FUN_0012cd60 */

void FUN_0012cd60(vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
                  *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 == *(undefined4 **)(param_1 + 8)) {
    std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
    _M_insert_aux(param_1,puVar1,param_2,param_1,param_4);
    return;
  }
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = 0;
  }
  else {
    *puVar1 = MsgBase::deserialize + 1;
    iVar2 = *(int *)(param_1 + 4);
  }
  *(int *)(param_1 + 4) = iVar2 + 4;
  return;
}



/* 0x0011d458 FUN_0012d458 */

undefined4 FUN_0012d458(undefined4 param_1)

{
  FUN_001ebff0();
  FUN_001ebd3c(param_1,&DAT_002146cc,2);
  return param_1;
}



/* 0x0011e544 FUN_0012e544 */

undefined4 FUN_0012e544(undefined4 param_1)

{
  FUN_001ebff0();
  FUN_001ebd3c(param_1,&DAT_002146cc,2);
  return param_1;
}



/* 0x0011e960 FUN_0012e960 */

void FUN_0012e960(vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
                  *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 == *(undefined4 **)(param_1 + 8)) {
    std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
    _M_insert_aux(param_1,puVar1,param_2,param_1,param_4);
    return;
  }
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = 0;
  }
  else {
    *puVar1 = MsgBase::deserialize + 1;
    iVar2 = *(int *)(param_1 + 4);
  }
  *(int *)(param_1 + 4) = iVar2 + 4;
  return;
}



/* 0x0011e9d0 FUN_0012e9d0 */

undefined4 FUN_0012e9d0(undefined4 param_1)

{
  FUN_001ebff0();
  FUN_001ebd3c(param_1,&DAT_002146cc,2);
  return param_1;
}



/* 0x0011f378 FUN_0012f378 */

undefined4 FUN_0012f378(undefined4 param_1)

{
  FUN_001ebff0();
  FUN_001ebd3c(param_1,&DAT_002146cc,2);
  return param_1;
}



/* 0x0011f484 FUN_0012f484 */

void FUN_0012f484(vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
                  *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 == *(undefined4 **)(param_1 + 8)) {
    std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
    _M_insert_aux(param_1,puVar1,param_2,param_1,param_4);
    return;
  }
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = 0;
  }
  else {
    *puVar1 = MsgBase::deserialize + 1;
    iVar2 = *(int *)(param_1 + 4);
  }
  *(int *)(param_1 + 4) = iVar2 + 4;
  return;
}



/* 0x0011fa78 FUN_0012fa78 */

undefined4 FUN_0012fa78(undefined4 param_1)

{
  FUN_001ebff0();
  FUN_001ebd3c(param_1,&DAT_002146cc,2);
  return param_1;
}



/* 0x0011fe1c FUN_0012fe1c */

undefined4 FUN_0012fe1c(undefined4 param_1)

{
  FUN_001ebff0();
  FUN_001ebd3c(param_1,&DAT_002146cc,2);
  return param_1;
}



/* 0x001201a4 FUN_001301a4 */

undefined4 FUN_001301a4(undefined4 param_1)

{
  FUN_001ebff0();
  FUN_001ebd3c(param_1,&DAT_002146cc,2);
  return param_1;
}



/* 0x001208a0 FUN_001308a0 */

void FUN_001308a0(vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
                  *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 == *(undefined4 **)(param_1 + 8)) {
    std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
    _M_insert_aux(param_1,puVar1,param_2,param_1,param_4);
    return;
  }
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = 0;
  }
  else {
    *puVar1 = MsgBase::deserialize + 1;
    iVar2 = *(int *)(param_1 + 4);
  }
  *(int *)(param_1 + 4) = iVar2 + 4;
  return;
}



/* 0x001208d0 FUN_001308d0 */

undefined4 FUN_001308d0(undefined4 param_1)

{
  FUN_001ebff0();
  FUN_001ebd3c(param_1,&DAT_002146cc,2);
  return param_1;
}



/* 0x0012187c FUN_0013187c */

undefined4 FUN_0013187c(undefined4 param_1)

{
  FUN_001ebff0();
  FUN_001ebd3c(param_1,&DAT_002146cc,2);
  return param_1;
}



/* 0x00121b70 FUN_00131b70 */

void FUN_00131b70(vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
                  *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 == *(undefined4 **)(param_1 + 8)) {
    std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
    _M_insert_aux(param_1,puVar1,param_2,param_1,param_4);
    return;
  }
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = 0;
  }
  else {
    *puVar1 = MsgBase::deserialize + 1;
    iVar2 = *(int *)(param_1 + 4);
  }
  *(int *)(param_1 + 4) = iVar2 + 4;
  return;
}



/* 0x00125044 FUN_00135044 */

undefined4 * FUN_00135044(undefined4 *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(param_1[9] + -0xc);
  *param_1 = &PTR_FUN_00135044_1_002398d0;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(param_1[9] + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *param_1 = &PTR_FUN_001c8fe8_1_00239210;
  FUN_001da854(param_1 + 7);
  return param_1;
}



/* 0x001250b4 FUN_001350b4 */

undefined4 * FUN_001350b4(undefined4 *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(param_1[9] + -0xc);
  *param_1 = &PTR_FUN_00135044_1_002398d0;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(param_1[9] + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *param_1 = &PTR_FUN_001c8fe8_1_00239210;
  FUN_001da854(param_1 + 7);
  operator_delete(param_1);
  return param_1;
}



/* 0x00139d78 FUN_00149d78 */

undefined4 FUN_00149d78(undefined4 param_1)

{
  FUN_001ebff0();
  FUN_001ebd3c(param_1,&DAT_002146cc,2);
  return param_1;
}



/* 0x00139da8 FUN_00149da8 */

void FUN_00149da8(undefined4 param_1)

{
  FUN_001eb864(param_1,&DAT_002141ec,0);
  return;
}



/* 0x00139db8 FUN_00149db8 */

void * FUN_00149db8(undefined4 *param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  pvVar1 = operator_new(0x14);
  if ((undefined4 *)((int)pvVar1 + 8) != (undefined4 *)0x0) {
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    *(undefined4 *)((int)pvVar1 + 8) = *param_1;
    *(undefined4 *)((int)pvVar1 + 0xc) = uVar2;
    *(undefined4 *)((int)pvVar1 + 0x10) = uVar3;
  }
  return pvVar1;
}



/* 0x0013f0a4 FUN_0014f0a4 */

void FUN_0014f0a4(vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
                  *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 == *(undefined4 **)(param_1 + 8)) {
    std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
    _M_insert_aux(param_1,puVar1,param_2,param_1,param_4);
    return;
  }
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = 0;
  }
  else {
    *puVar1 = MsgBase::deserialize + 1;
    iVar2 = *(int *)(param_1 + 4);
  }
  *(int *)(param_1 + 4) = iVar2 + 4;
  return;
}



/* 0x00149ab0 FUN_00159ab0 */

void FUN_00159ab0(vector<FirebugLevel,std::allocator<FirebugLevel>> *param_1,ReaderBuffer *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  string *psVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  uint local_5c;
  uint local_58;
  undefined1 *local_54;
  undefined1 *local_50;
  undefined1 *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  FS::ReaderBuffer::read(param_2,(uchar *)&local_5c,4);
  piVar4 = *(int **)(param_1 + 4);
  local_54 = &DAT_00242a14;
  local_50 = &DAT_00242a14;
  iVar12 = (int)piVar4 - *(int *)param_1 >> 2;
  local_4c = &DAT_00242a14;
  local_48 = 0;
  uVar8 = iVar12 * -0x45d1745d;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  if (uVar8 < local_5c) {
    std::vector<FirebugLevel,std::allocator<FirebugLevel>>::_M_fill_insert
              (param_1,piVar4,local_5c + iVar12 * 0x45d1745d);
    goto LAB_00159d9a;
  }
  if (uVar8 <= local_5c) goto LAB_00159d9a;
  piVar5 = (int *)(local_5c * 0x2c + *(int *)param_1);
  if (piVar4 != piVar5) {
    piVar10 = piVar5 + 8;
    piVar9 = piVar5 + 2;
    piVar7 = piVar5 + 1;
    uVar8 = ((uint)((int)piVar4 + (-0x2c - (int)piVar5)) >> 2) * 0x3a2e8ba3 & 3;
    if ((void *)*piVar10 != (void *)0x0) {
      operator_delete((void *)*piVar10);
    }
    puVar2 = (undefined4 *)(*piVar9 + -0xc);
    if (puVar2 != &DAT_00242a08) {
      piVar13 = (int *)(*piVar9 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar13);
        iVar12 = *piVar13;
        bVar1 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar1);
      *piVar13 = iVar12 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar12 < 1) {
        operator_delete(puVar2);
      }
    }
    puVar2 = (undefined4 *)(*piVar7 + -0xc);
    if (puVar2 != &DAT_00242a08) {
      piVar13 = (int *)(*piVar7 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar13);
        iVar12 = *piVar13;
        bVar1 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar1);
      *piVar13 = iVar12 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar12 < 1) {
        operator_delete(puVar2);
      }
    }
    puVar2 = (undefined4 *)(*piVar5 + -0xc);
    if (puVar2 != &DAT_00242a08) {
      piVar13 = (int *)(*piVar5 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar13);
        iVar12 = *piVar13;
        bVar1 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar1);
      *piVar13 = iVar12 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar12 < 1) {
        operator_delete(puVar2);
      }
    }
    piVar13 = piVar5 + 0xb;
    if (piVar4 != piVar13) {
      if (uVar8 != 0) {
        if (uVar8 != 1) {
          if (uVar8 != 2) {
            iVar12 = (int)piVar13 - (int)piVar5;
            if (*(void **)(iVar12 + (int)piVar10) != (void *)0x0) {
              operator_delete(*(void **)(iVar12 + (int)piVar10));
            }
            puVar2 = (undefined4 *)(*(int *)(iVar12 + (int)piVar9) + -0xc);
            if (puVar2 != &DAT_00242a08) {
              piVar14 = (int *)(*(int *)(iVar12 + (int)piVar9) + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar14);
                iVar3 = *piVar14;
                bVar1 = (bool)hasExclusiveAccess(piVar14);
              } while (!bVar1);
              *piVar14 = iVar3 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar3 < 1) {
                operator_delete(puVar2);
              }
            }
            puVar2 = (undefined4 *)(*(int *)(iVar12 + (int)piVar7) + -0xc);
            if (puVar2 != &DAT_00242a08) {
              piVar14 = (int *)(*(int *)(iVar12 + (int)piVar7) + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar14);
                iVar12 = *piVar14;
                bVar1 = (bool)hasExclusiveAccess(piVar14);
              } while (!bVar1);
              *piVar14 = iVar12 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar12 < 1) {
                operator_delete(puVar2);
              }
            }
            puVar2 = (undefined4 *)(*piVar13 + -0xc);
            if (puVar2 != &DAT_00242a08) {
              piVar13 = (int *)(*piVar13 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar13);
                iVar12 = *piVar13;
                bVar1 = (bool)hasExclusiveAccess(piVar13);
              } while (!bVar1);
              *piVar13 = iVar12 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar12 < 1) {
                operator_delete(puVar2);
              }
            }
            piVar13 = piVar5 + 0x16;
          }
          iVar12 = (int)piVar13 - (int)piVar5;
          if (*(void **)(iVar12 + (int)piVar10) != (void *)0x0) {
            operator_delete(*(void **)(iVar12 + (int)piVar10));
          }
          puVar2 = (undefined4 *)(*(int *)(iVar12 + (int)piVar9) + -0xc);
          if (puVar2 != &DAT_00242a08) {
            piVar14 = (int *)(*(int *)(iVar12 + (int)piVar9) + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar14);
              iVar3 = *piVar14;
              bVar1 = (bool)hasExclusiveAccess(piVar14);
            } while (!bVar1);
            *piVar14 = iVar3 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar3 < 1) {
              operator_delete(puVar2);
            }
          }
          puVar2 = (undefined4 *)(*(int *)(iVar12 + (int)piVar7) + -0xc);
          if (puVar2 != &DAT_00242a08) {
            piVar14 = (int *)(*(int *)(iVar12 + (int)piVar7) + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar14);
              iVar12 = *piVar14;
              bVar1 = (bool)hasExclusiveAccess(piVar14);
            } while (!bVar1);
            *piVar14 = iVar12 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar12 < 1) {
              operator_delete(puVar2);
            }
          }
          puVar2 = (undefined4 *)(*piVar13 + -0xc);
          if (puVar2 != &DAT_00242a08) {
            piVar14 = (int *)(*piVar13 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar14);
              iVar12 = *piVar14;
              bVar1 = (bool)hasExclusiveAccess(piVar14);
            } while (!bVar1);
            *piVar14 = iVar12 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar12 < 1) {
              operator_delete(puVar2);
            }
          }
          piVar13 = piVar13 + 0xb;
        }
        iVar12 = (int)piVar13 - (int)piVar5;
        if (*(void **)(iVar12 + (int)piVar10) != (void *)0x0) {
          operator_delete(*(void **)(iVar12 + (int)piVar10));
        }
        puVar2 = (undefined4 *)(*(int *)(iVar12 + (int)piVar9) + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar14 = (int *)(*(int *)(iVar12 + (int)piVar9) + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar3 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(*(int *)(iVar12 + (int)piVar7) + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar14 = (int *)(*(int *)(iVar12 + (int)piVar7) + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar12 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar12 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar12 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(*piVar13 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar14 = (int *)(*piVar13 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar12 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar12 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar12 < 1) {
            operator_delete(puVar2);
          }
        }
        piVar13 = piVar13 + 0xb;
        if (piVar4 == piVar13) goto LAB_00159d86;
      }
      do {
        iVar12 = (int)piVar13 - (int)piVar5;
        if (*(void **)(iVar12 + (int)piVar10) != (void *)0x0) {
          operator_delete(*(void **)(iVar12 + (int)piVar10));
        }
        puVar2 = (undefined4 *)(*(int *)(iVar12 + (int)piVar9) + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar14 = (int *)(*(int *)(iVar12 + (int)piVar9) + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar3 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(*(int *)(iVar12 + (int)piVar7) + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar14 = (int *)(*(int *)(iVar12 + (int)piVar7) + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar12 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar12 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar12 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(*piVar13 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar14 = (int *)(*piVar13 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar12 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar12 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar12 < 1) {
            operator_delete(puVar2);
          }
        }
        iVar12 = (int)(piVar13 + 0xb) - (int)piVar5;
        if (*(void **)(iVar12 + (int)piVar10) != (void *)0x0) {
          operator_delete(*(void **)(iVar12 + (int)piVar10));
        }
        puVar2 = (undefined4 *)(*(int *)(iVar12 + (int)piVar9) + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar14 = (int *)(*(int *)(iVar12 + (int)piVar9) + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar3 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(*(int *)(iVar12 + (int)piVar7) + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar14 = (int *)(*(int *)(iVar12 + (int)piVar7) + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar12 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar12 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar12 < 1) {
            operator_delete(puVar2);
          }
        }
        iVar12 = piVar13[0xb];
        puVar2 = (undefined4 *)(iVar12 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar14 = (int *)(iVar12 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar12 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar12 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar12 < 1) {
            operator_delete(puVar2);
          }
        }
        iVar12 = (int)piVar13 + (0x58 - (int)piVar5);
        if (*(void **)(iVar12 + (int)piVar10) != (void *)0x0) {
          operator_delete(*(void **)(iVar12 + (int)piVar10));
        }
        puVar2 = (undefined4 *)(*(int *)(iVar12 + (int)piVar9) + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar14 = (int *)(*(int *)(iVar12 + (int)piVar9) + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar3 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(*(int *)(iVar12 + (int)piVar7) + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar14 = (int *)(*(int *)(iVar12 + (int)piVar7) + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar12 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar12 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar12 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(piVar13[0x16] + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar14 = (int *)(piVar13[0x16] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar12 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar12 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar12 < 1) {
            operator_delete(puVar2);
          }
        }
        iVar12 = (int)piVar13 + (0x84 - (int)piVar5);
        if (*(void **)(iVar12 + (int)piVar10) != (void *)0x0) {
          operator_delete(*(void **)(iVar12 + (int)piVar10));
        }
        puVar2 = (undefined4 *)(*(int *)(iVar12 + (int)piVar9) + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar14 = (int *)(*(int *)(iVar12 + (int)piVar9) + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar3 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(*(int *)(iVar12 + (int)piVar7) + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar14 = (int *)(*(int *)(iVar12 + (int)piVar7) + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar12 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar12 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar12 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(piVar13[0x21] + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar14 = (int *)(piVar13[0x21] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar12 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar12 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar12 < 1) {
            operator_delete(puVar2);
          }
        }
        piVar13 = piVar13 + 0x2c;
      } while (piVar4 != piVar13);
    }
  }
LAB_00159d86:
  *(int **)(param_1 + 4) = piVar5;
LAB_00159d9a:
  FirebugLevel::~FirebugLevel((FirebugLevel *)&local_54);
  iVar12 = 0;
  uVar8 = 0;
  if (local_5c != 0) {
    do {
      psVar6 = (string *)(*(int *)param_1 + iVar12);
      readString(psVar6,(Reader *)param_2);
      readString(psVar6 + 4,(Reader *)param_2);
      readString(psVar6 + 8,(Reader *)param_2);
      FS::ReaderBuffer::read(param_2,(uchar *)(psVar6 + 0xc),0x14);
      FS::ReaderBuffer::read(param_2,(uchar *)&local_58,4);
      local_54 = (undefined1 *)0x0;
      uVar11 = *(int *)(psVar6 + 0x24) - *(int *)(psVar6 + 0x20) >> 2;
      if (uVar11 < local_58) {
        std::vector<TutorialText,std::allocator<TutorialText>>::_M_fill_insert
                  ((vector<TutorialText,std::allocator<TutorialText>> *)(psVar6 + 0x20),
                   *(int *)(psVar6 + 0x24),local_58 - uVar11,(FirebugLevel *)&local_54);
      }
      else if (local_58 < uVar11) {
        *(uint *)(psVar6 + 0x24) = *(int *)(psVar6 + 0x20) + local_58 * 4;
      }
      uVar11 = 0;
      if (local_58 != 0) {
        do {
          iVar3 = uVar11 * 4;
          uVar11 = uVar11 + 1;
          FS::ReaderBuffer::read(param_2,(uchar *)(*(int *)(psVar6 + 0x20) + iVar3),4);
        } while (uVar11 < local_58);
      }
      uVar8 = uVar8 + 1;
      iVar3 = FS::ReaderBuffer::tell(param_2);
      iVar12 = iVar12 + 0x2c;
      FS::ReaderBuffer::seek(param_2,iVar3 + 3U & 0xfffffffc);
    } while (uVar8 < local_5c);
  }
  iVar12 = FS::ReaderBuffer::tell(param_2);
  FS::ReaderBuffer::seek(param_2,iVar12 + 3U & 0xfffffffc);
  return;
}



/* 0x00150134 FUN_00160134 */

undefined4 FUN_00160134(undefined4 param_1)

{
  FUN_001ebff0();
  FUN_001ebd3c(param_1,&DAT_002146cc,2);
  return param_1;
}



/* 0x001517e0 FUN_001617e0 */

void FUN_001617e0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  undefined4 extraout_r2;
  
  pvVar1 = operator_new(0xc);
  if (pvVar1 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar1 + 8) = *param_2;
  }
  FUN_001c8e28(pvVar1,param_1,extraout_r2,param_4);
  return;
}



/* 0x00151aa8 FUN_00161aa8 */

undefined4 * FUN_00161aa8(undefined4 *param_1,char *param_2,int *param_3)

{
  size_t sVar1;
  
  sVar1 = strlen(param_2);
  *param_1 = &DAT_00242a14;
  FUN_001ebba8(param_1,*(int *)(*param_3 + -0xc) + sVar1);
  FUN_001ebd3c(param_1,param_2,sVar1);
  FUN_001ebc28(param_1,param_3);
  return param_1;
}



/* 0x00151b00 FUN_00161b00 */

undefined4 FUN_00161b00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_001ebff0();
  FUN_001ebc28(param_1,param_3);
  return param_1;
}



/* 0x00155110 FUN_00165110 */

void FUN_00165110(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = (int)param_1 + *(int *)(*param_1 + -0xc);
  uVar2 = *(uint *)(iVar1 + 0x14);
  FUN_001c857c(iVar1,uVar2 | 1,uVar2,*param_1,param_4);
  return;
}



/* 0x00155220 FUN_00165220 */

void FUN_00165220(undefined4 param_1)

{
  FUN_001eb864(param_1,&DAT_002141ec,0);
  return;
}



/* 0x00155230 FUN_00165230 */

undefined4 FUN_00165230(undefined4 param_1)

{
  FUN_001ebff0();
  FUN_001ebd3c(param_1,&DAT_002146cc,2);
  return param_1;
}



/* 0x00155260 FUN_00165260 */

void * FUN_00165260(undefined4 *param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  pvVar1 = operator_new(0x14);
  if ((undefined4 *)((int)pvVar1 + 8) != (undefined4 *)0x0) {
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    *(undefined4 *)((int)pvVar1 + 8) = *param_1;
    *(undefined4 *)((int)pvVar1 + 0xc) = uVar2;
    *(undefined4 *)((int)pvVar1 + 0x10) = uVar3;
  }
  return pvVar1;
}



/* 0x00160b84 FUN_00170b84 */

undefined4 FUN_00170b84(undefined4 param_1)

{
  FUN_001ebff0();
  FUN_001ebd3c(param_1,&DAT_002146cc,2);
  return param_1;
}



/* 0x001613e8 FUN_001713e8 */

undefined4 FUN_001713e8(undefined4 param_1)

{
  FUN_001ebff0();
  FUN_001ebd3c(param_1,&DAT_002146cc,2);
  return param_1;
}



/* 0x00163cd4 FUN_00173cd4 */

undefined4 FUN_00173cd4(undefined4 param_1)

{
  FUN_001ebff0();
  FUN_001ebd3c(param_1,&DAT_002146cc,2);
  return param_1;
}



/* 0x00163d14 FUN_00173d14 */

void FUN_00173d14(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  undefined4 extraout_r2;
  
  pvVar1 = operator_new(0xc);
  if (pvVar1 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar1 + 8) = *param_2;
  }
  FUN_001c8e28(pvVar1,param_1,extraout_r2,param_4);
  return;
}



/* 0x001659ec FUN_001759ec */

undefined4 FUN_001759ec(undefined4 param_1)

{
  FUN_001ebff0();
  FUN_001ebd3c(param_1,&DAT_002146cc,2);
  return param_1;
}



/* 0x0016a1f8 FUN_0017a1f8 */

void FUN_0017a1f8(uint param_1,uint param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = (param_2 & 0xffff) * (param_1 >> 0x10);
  uVar2 = (param_2 >> 0x10) * (param_1 & 0xffff) + uVar3;
  if (uVar2 < uVar3) {
    iVar4 = 0x10000;
  }
  else {
    iVar4 = 0;
  }
  uVar3 = (param_2 & 0xffff) * (param_1 & 0xffff) + uVar2 * 0x10000;
  iVar1 = (param_2 >> 0x10) * (param_1 >> 0x10) + (uVar2 >> 0x10);
  if (uVar3 < uVar2 * 0x10000) {
    iVar1 = iVar1 + 1;
  }
  *param_3 = uVar3;
  param_3[1] = iVar1 + iVar4;
  return;
}



/* 0x0016a230 FUN_0017a230 */

void FUN_0017a230(int param_1)

{
  int iVar1;
  
  iVar1 = *(short *)(param_1 + 0x16) * 8;
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x18) + iVar1;
  *(int *)(param_1 + 0x40) = (int)*(short *)(param_1 + 0x16) + *(int *)(param_1 + 0x1c);
  *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x20) + *(short *)(param_1 + 0x14) * 2;
  if (*(char *)(param_1 + 0x10) != '\0') {
    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x28) + iVar1;
    *(int *)(param_1 + 0x50) = iVar1 + *(int *)(param_1 + 0x2c);
  }
  return;
}



/* 0x0016a260 FUN_0017a260 */

undefined4 FUN_0017a260(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = *(int **)(param_1 + 0x28);
  if (piVar3 == (int *)0x0) {
    return 0x26;
  }
  piVar2 = piVar3 + *(int *)(param_1 + 0x24);
  piVar1 = piVar2;
  do {
    piVar1 = piVar1 + -1;
    if (piVar1 < piVar3) {
      do {
        piVar2 = piVar2 + -1;
        if (piVar2 < piVar3) {
          return 0x26;
        }
      } while ((*(int *)(*piVar2 + 4) != 0x756e6963) || (0x3f < (int)piVar2 - (int)piVar3));
      *(int *)(param_1 + 0x5c) = *piVar2;
      return 0;
    }
    iVar4 = *piVar1;
  } while ((*(int *)(iVar4 + 4) != 0x756e6963) ||
          (((*(int *)(iVar4 + 8) != 0xa0003 && (*(int *)(iVar4 + 8) != 0x40000)) ||
           (0x3f < (int)piVar1 - (int)piVar3))));
  *(int *)(param_1 + 0x5c) = iVar4;
  return 0;
}



/* 0x0016a2d6 FUN_0017a2d6 */

int FUN_0017a2d6(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar3 = (param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f);
  uVar5 = uVar3 >> 0x10;
  uVar3 = uVar3 & 0xffff;
  uVar1 = uVar5 * 0xb9e9 + uVar3 * 0x4585;
  uVar4 = uVar3 * 0xb9e9 >> 0x10;
  uVar3 = uVar1;
  if (uVar1 <= uVar4) {
    uVar3 = uVar4;
  }
  iVar2 = uVar5 * 0x4585 + (uVar4 + uVar1 >> 0x10);
  if (uVar4 + uVar1 < uVar3) {
    iVar2 = iVar2 + 0x10000;
  }
  if ((int)param_1 < 0) {
    iVar2 = -iVar2;
  }
  return iVar2;
}



/* 0x0016a31a FUN_0017a31a */

uint FUN_0017a31a(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = *param_1;
  uVar3 = param_1[1];
  uVar2 = (uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f) |
          (uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f);
  if ((int)uVar2 < 0x10000) {
    uVar1 = 0;
  }
  else {
    uVar2 = (int)uVar2 >> 0x10;
    uVar1 = 0x10;
  }
  if (0xff < (int)uVar2) {
    uVar2 = (int)uVar2 >> 8;
    uVar1 = uVar1 + 8;
  }
  if (0xf < (int)uVar2) {
    uVar2 = (int)uVar2 >> 4;
    uVar1 = uVar1 + 4;
  }
  if (3 < (int)uVar2) {
    uVar2 = (int)uVar2 >> 2;
    uVar1 = uVar1 + 2;
  }
  if (1 < (int)uVar2) {
    uVar1 = uVar1 + 1;
  }
  if (uVar1 < 0x1c) {
    uVar1 = 0x1b - uVar1;
    *param_1 = uVar4 << (uVar1 & 0xff);
    param_1[1] = uVar3 << (uVar1 & 0xff);
    return uVar1;
  }
  uVar1 = uVar1 - 0x1b;
  *param_1 = (int)uVar4 >> (uVar1 & 0xff);
  param_1[1] = (int)uVar3 >> (uVar1 & 0xff);
  return -uVar1;
}



/* 0x0016a380 FUN_0017a380 */

void FUN_0017a380(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  
  iVar3 = param_1[1];
  iVar5 = *param_1;
  for (; param_2 < -0x59ffff; param_2 = param_2 + 0xb40000) {
    iVar5 = -iVar5;
    iVar3 = -iVar3;
  }
  for (; 0x5a0000 < param_2; param_2 = param_2 + -0xb40000) {
    iVar5 = -iVar5;
    iVar3 = -iVar3;
  }
  iVar6 = iVar3 * 2;
  iVar2 = iVar5 * 2;
  if (param_2 < 0) {
    iVar2 = iVar5 * -2;
    iVar4 = 0x3f6f59;
  }
  else {
    iVar4 = -0x3f6f59;
    iVar6 = iVar3 * -2;
  }
  iVar5 = iVar5 + iVar6;
  iVar3 = iVar3 + iVar2;
  iVar4 = iVar4 + param_2;
  uVar1 = 0;
  piVar7 = &DAT_00220ff8;
  while( true ) {
    iVar8 = iVar3 >> (uVar1 & 0xff);
    iVar2 = iVar5 >> (uVar1 & 0xff);
    iVar6 = *piVar7;
    if (iVar4 < 0) {
      iVar2 = -iVar2;
    }
    else {
      iVar6 = -iVar6;
      iVar8 = -iVar8;
    }
    iVar5 = iVar5 + iVar8;
    iVar4 = iVar4 + iVar6;
    iVar3 = iVar3 + iVar2;
    uVar1 = uVar1 + 1;
    if (uVar1 == 0x17) break;
    piVar7 = piVar7 + 1;
  }
  *param_1 = iVar5;
  param_1[1] = iVar3;
  return;
}



/* 0x0016a40c FUN_0017a40c */

void FUN_0017a40c(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  
  iVar3 = *param_1;
  iVar1 = param_1[1];
  if (iVar3 < 0) {
    iVar1 = -iVar1;
    iVar3 = -iVar3;
    iVar5 = 0xb40000;
  }
  else {
    iVar5 = 0;
  }
  iVar7 = iVar3 * 2;
  iVar2 = iVar1 * 2;
  if (iVar1 < 1) {
    if (iVar1 != 0) {
      iVar2 = iVar1 * -2;
      iVar4 = -0x3f6f59;
      goto LAB_0017a442;
    }
  }
  else {
    iVar5 = -iVar5;
  }
  iVar4 = 0x3f6f59;
  iVar7 = iVar3 * -2;
LAB_0017a442:
  iVar2 = iVar2 + iVar3;
  iVar1 = iVar1 + iVar7;
  iVar4 = iVar4 + iVar5;
  uVar6 = 0;
  piVar8 = &DAT_00220ff8;
  while( true ) {
    iVar7 = iVar2 >> (uVar6 & 0xff);
    iVar3 = iVar1 >> (uVar6 & 0xff);
    iVar5 = *piVar8;
    if (iVar1 < 0) {
      iVar3 = -iVar3;
      iVar5 = -iVar5;
    }
    else {
      iVar7 = -iVar7;
    }
    iVar4 = iVar4 + iVar5;
    iVar2 = iVar2 + iVar3;
    iVar1 = iVar1 + iVar7;
    uVar6 = uVar6 + 1;
    if (uVar6 == 0x17) break;
    piVar8 = piVar8 + 1;
  }
  if (iVar4 < 0) {
    uVar6 = -(0x10U - iVar4 & 0xffffffe0);
  }
  else {
    uVar6 = iVar4 + 0x10U & 0xffffffe0;
  }
  *param_1 = iVar2;
  param_1[1] = uVar6;
  return;
}



/* 0x0016a4a0 FUN_0017a4a0 */

uint FUN_0017a4a0(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0x20;
  uVar1 = 0;
  do {
    uVar1 = uVar1 << 1;
    param_1 = param_2 >> 0x1f | param_1 << 1;
    param_2 = param_2 << 1;
    if (param_3 <= param_1) {
      param_1 = param_1 - param_3;
      uVar1 = uVar1 | 1;
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return uVar1;
}



/* 0x0016b354 FUN_0017b354 */

int FUN_0017b354(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = *(int **)(param_1 + 0x28);
  if (piVar3 != (int *)0x0) {
    iVar4 = *(int *)(param_1 + 0x24);
    for (piVar2 = piVar3; piVar2 < piVar3 + iVar4; piVar2 = piVar2 + 1) {
      if (((*(char **)(*piVar2 + 8) == "rceCreationDataFontE") &&
          (iVar1 = FT_Get_CMap_Format(), iVar1 == 0xe)) && ((int)piVar2 - (int)piVar3 < 0x40)) {
        return *piVar2;
      }
    }
  }
  return 0;
}



/* 0x0016c198 FUN_0017c198 */

int FUN_0017c198(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_24;
  undefined4 *puStack_20;
  
  local_24 = param_2;
  puStack_20 = param_3;
  iVar1 = FT_Stream_ReadULong(param_1,&local_24,param_3,param_4,param_1);
  if (local_24 != 0) {
    return local_24;
  }
  if (iVar1 == param_2) {
    FT_Stream_ReadULong(param_1,&local_24);
    if (local_24 != 0) {
      return local_24;
    }
    local_24 = FT_Stream_Skip(param_1,0x10);
    if (local_24 != 0) {
      return local_24;
    }
    iVar1 = FT_Stream_ReadUShort(param_1,&local_24);
    if (local_24 != 0) {
      return local_24;
    }
    iVar4 = 0;
    if (iVar1 != 0) {
      for (; iVar4 < iVar1; iVar4 = iVar4 + 1) {
        iVar2 = FT_Stream_ReadULong(param_1,&local_24);
        if (local_24 != 0) {
          return local_24;
        }
        if (iVar2 == 2) {
          uVar3 = FT_Stream_ReadULong(param_1,&local_24);
          if ((local_24 == 0) && (FT_Stream_ReadULong(param_1,&local_24), local_24 == 0)) {
            *param_3 = uVar3;
            return 0;
          }
        }
        else {
          local_24 = FT_Stream_Skip(param_1,8);
          if (local_24 != 0) {
            return local_24;
          }
        }
      }
    }
  }
  return 2;
}



/* 0x0016c234 FUN_0017c234 */

undefined4
FUN_0017c234(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  *param_4 = 0;
  if (param_2 == 0) {
    return 0x51;
  }
  uVar1 = FUN_0017c198(param_2,"gShowPapayaBannerERKN3sys3msg19MsgShowPapayaBannerE",param_5);
  return uVar1;
}



/* 0x0016c24c FUN_0017c24c */

undefined4
FUN_0017c24c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  *param_4 = 0;
  if (param_2 == 0) {
    return 0x51;
  }
  uVar1 = FUN_0017c198(param_2,"payaBannerERKN3sys3msg19MsgShowPapayaBannerE",param_5);
  return uVar1;
}



/* 0x0016c628 FUN_0017c628 */

char * FUN_0017c628(undefined4 param_1,char *param_2,char *param_3)

{
  size_t sVar1;
  size_t sVar2;
  char *__dest;
  char *pcVar3;
  int local_24;
  char *pcStack_20;
  
  local_24 = 0;
  pcStack_20 = param_3;
  sVar1 = strlen(param_2);
  sVar2 = strlen(param_3);
  __dest = (char *)ft_mem_alloc(param_1,sVar1 + sVar2 + 1,&local_24);
  if (local_24 == 0) {
    pcVar3 = strrchr(param_2,0x2f);
    if (pcVar3 == (char *)0x0) {
      *__dest = '\0';
    }
    else {
      strncpy(__dest,param_2,(size_t)(pcVar3 + (1 - (int)param_2)));
      __dest[(int)(pcVar3 + (1 - (int)param_2))] = '\0';
      param_2 = pcVar3 + 1;
    }
    strcat(__dest,param_3);
    strcat(__dest,param_2);
  }
  else {
    __dest = (char *)0x0;
  }
  return __dest;
}



/* 0x0016c8c8 FUN_0017c8c8 */

int FUN_0017c8c8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int local_2c [4];
  undefined4 local_1c;
  
  local_2c[1] = 4;
  local_1c = param_2;
  iVar1 = FT_Stream_New(param_1,local_2c + 1,local_2c);
  if (iVar1 == 0) {
    if (local_2c[0] == 0) {
      iVar1 = 0x51;
    }
    else {
      iVar1 = FUN_0017c198(local_2c[0],"payaBannerERKN3sys3msg19MsgShowPapayaBannerE",param_3);
    }
    FT_Stream_Free(local_2c[0],0);
  }
  return iVar1;
}



/* 0x0016c9e8 FUN_0017c9e8 */

void FUN_0017c9e8(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x60);
  uVar2 = puVar1[2];
  if (*(code **)(puVar1[5] + 0x44) != (code *)0x0) {
    (**(code **)(puVar1[5] + 0x44))();
  }
  ft_glyphslot_free_bitmap(param_1);
  if (*(undefined4 **)(param_1 + 0x9c) != (undefined4 *)0x0) {
    if ((*(uint *)*puVar1 & 0x200) == 0) {
      FT_GlyphLoader_Done(**(undefined4 **)(param_1 + 0x9c));
      **(undefined4 **)(param_1 + 0x9c) = 0;
    }
    ft_mem_free(uVar2,*(undefined4 *)(param_1 + 0x9c));
    *(undefined4 *)(param_1 + 0x9c) = 0;
  }
  return;
}



/* 0x0016cb0e FUN_0017cb0e */

void FUN_0017cb0e(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(*param_1 + 100);
  if (*(code **)(param_1[3] + 8) != (code *)0x0) {
    (**(code **)(param_1[3] + 8))();
    param_3 = extraout_r2;
  }
  ft_mem_free(uVar1,param_1,param_3,param_4);
  return;
}



/* 0x0016cb2a FUN_0017cb2a */

void FUN_0017cb2a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  int iVar1;
  
  if (param_1 != 0) {
    for (iVar1 = 0; iVar1 < *(int *)(param_1 + 0x24); iVar1 = iVar1 + 1) {
      FUN_0017cb0e(*(undefined4 *)(*(int *)(param_1 + 0x28) + iVar1 * 4));
      *(undefined4 *)(*(int *)(param_1 + 0x28) + iVar1 * 4) = 0;
      param_3 = extraout_r2;
    }
    ft_mem_free(param_2,*(undefined4 *)(param_1 + 0x28),param_3,*(int *)(param_1 + 0x24),param_4);
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return;
}



/* 0x0016cb60 FUN_0017cb60 */

int FUN_0017cb60(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                int *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int local_2c [2];
  
  iVar5 = *(int *)(param_1 + 0x14);
  uVar4 = *(undefined4 *)(param_1 + 8);
  iVar1 = ft_mem_alloc(uVar4,*(undefined4 *)(iVar5 + 0x24),local_2c);
  if (local_2c[0] == 0) {
    iVar2 = ft_mem_alloc(uVar4,0x40,local_2c);
    if (local_2c[0] == 0) {
      *(int *)(iVar1 + 0x80) = iVar2;
      *(int *)(iVar1 + 0x60) = param_1;
      *(undefined4 *)(iVar1 + 100) = uVar4;
      *(undefined4 *)(iVar1 + 0x68) = param_2;
      *(undefined4 *)(iVar2 + 0x34) = 0;
      for (iVar3 = 0; iVar3 < param_4; iVar3 = iVar3 + 1) {
        if (*(int *)(*(int *)(iVar1 + 0x80) + 0x34) != 0) break;
        if (*(int *)(param_5 + iVar3 * 8) == 0x696e6372) {
          *(undefined4 *)(*(int *)(iVar1 + 0x80) + 0x34) = *(undefined4 *)(param_5 + iVar3 * 8 + 4);
        }
      }
      if (*(code **)(iVar5 + 0x30) != (code *)0x0) {
        local_2c[0] = (**(code **)(iVar5 + 0x30))(param_2,iVar1,param_3,param_4,param_5);
      }
      if (local_2c[0] == 0) {
        iVar3 = FUN_0017a260(iVar1);
        if ((iVar3 == 0) || (iVar3 == 0x26)) {
          *param_6 = iVar1;
        }
        else {
          local_2c[0] = iVar3;
        }
      }
    }
  }
  else {
    iVar2 = 0;
  }
  if (local_2c[0] != 0) {
    FUN_0017cb2a(iVar1,uVar4);
    if (*(code **)(iVar5 + 0x34) != (code *)0x0) {
      (**(code **)(iVar5 + 0x34))(iVar1);
    }
    ft_mem_free(uVar4,iVar2);
    ft_mem_free(uVar4,iVar1);
    *param_6 = 0;
  }
  return local_2c[0];
}



/* 0x0016cc40 FUN_0017cc40 */

void FUN_0017cc40(undefined4 *param_1)

{
  ft_mem_free(param_1[7],*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[6] = 0;
  return;
}



/* 0x0016cc58 FUN_0017cc58 */

int FUN_0017cc58(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = *param_1;
  iVar1 = FUN_0017c628(uVar3,param_3,".AppleDouble/",param_4,param_4);
  if (iVar1 == 0) {
    return 0x40;
  }
  iVar2 = FUN_0017c8c8(param_1,iVar1,param_5);
  if (iVar2 == 0) {
    *param_4 = iVar1;
  }
  else {
    ft_mem_free(uVar3,iVar1);
  }
  return iVar2;
}



/* 0x0016cd18 FUN_0017cd18 */

void FUN_0017cd18(undefined4 param_1,int param_2,int param_3)

{
  code *pcVar1;
  
  if (*(code **)(param_2 + 8) != (code *)0x0) {
    (**(code **)(param_2 + 8))(param_2);
  }
  pcVar1 = *(code **)(*(int *)(param_3 + 0x14) + 0x3c);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(param_2);
  }
  ft_mem_free(param_1,*(undefined4 *)(param_2 + 0x28));
  *(undefined4 *)(param_2 + 0x28) = 0;
  ft_mem_free(param_1,param_2);
  return;
}



/* 0x0016de74 FUN_0017de74 */

void FUN_0017de74(undefined4 param_1,int param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_3 + 0x14);
  if (*(code **)(param_2 + 0x78) != (code *)0x0) {
    (**(code **)(param_2 + 0x78))(*(undefined4 *)(param_2 + 0x74));
  }
  while (*(int *)(param_2 + 0x54) != 0) {
    FT_Done_GlyphSlot(*(int *)(param_2 + 0x54));
  }
  FT_List_Finalize(param_2 + 0x6c,0x17cd19,param_1,param_3);
  *(undefined4 *)(param_2 + 0x58) = 0;
  if (*(code **)(param_2 + 0x30) != (code *)0x0) {
    (**(code **)(param_2 + 0x30))(param_2);
  }
  FUN_0017cb2a(param_2,param_1);
  pcVar1 = *(code **)(iVar2 + 0x34);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(param_2);
  }
  FT_Stream_Free(*(undefined4 *)(param_2 + 0x68),(*(uint *)(param_2 + 8) & 0x7ff) >> 10);
  *(undefined4 *)(param_2 + 0x68) = 0;
  if (*(int *)(param_2 + 0x80) != 0) {
    ft_mem_free(param_1);
    *(undefined4 *)(param_2 + 0x80) = 0;
  }
  ft_mem_free(param_1,param_2);
  return;
}



/* 0x0016e3d0 FUN_0017e3d0 */

int FUN_0017e3d0(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                int *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_48 [4];
  int local_38;
  undefined4 local_34;
  
  uVar3 = *param_1;
  if (param_2 == 0) {
    iVar2 = 6;
  }
  else {
    iVar1 = ft_mem_alloc(uVar3,0x28,local_48);
    if (local_48[0] == 0) {
      FT_Stream_OpenMemory(iVar1,param_2,param_3);
      *(undefined4 *)(iVar1 + 0x18) = 0x17cc41;
    }
    else {
      iVar1 = 0;
    }
    iVar2 = local_48[0];
    if (local_48[0] == 0) {
      local_48[0] = 2;
      local_38 = iVar1;
      if (param_5 != 0) {
        local_48[0] = 10;
        local_34 = FT_Get_Module(param_1,param_5);
      }
      iVar2 = FT_Open_Face(param_1,local_48,param_4,param_6);
      if (iVar2 == 0) {
        *(uint *)(*param_6 + 8) = *(uint *)(*param_6 + 8) & 0xfffffbff;
        return 0;
      }
      FT_Stream_Close(iVar1);
      ft_mem_free(uVar3,iVar1);
      return iVar2;
    }
  }
  ft_mem_free(uVar3,param_2);
  return iVar2;
}



/* 0x0016e470 FUN_0017e470 */

int FUN_0017e470(undefined4 *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  int local_2c [2];
  
  uVar7 = *param_1;
  iVar2 = FT_Stream_Pos(param_2);
  iVar3 = FT_Stream_ReadULong(param_2,local_2c);
  if (local_2c[0] == 0) {
    if (iVar3 != 0x74797031) {
      local_2c[0] = 2;
      bVar1 = false;
      iVar3 = 0;
      iVar6 = 0;
      goto LAB_0017e578;
    }
    iVar4 = FT_Stream_ReadUShort(param_2,local_2c);
    if ((local_2c[0] == 0) && (local_2c[0] = FT_Stream_Skip(param_2,6), local_2c[0] == 0)) {
      uVar9 = 0xffffffff;
      bVar1 = false;
      iVar3 = 0;
      iVar6 = 0;
      for (iVar10 = 0; iVar10 < iVar4; iVar10 = iVar10 + 1) {
        iVar5 = FT_Stream_ReadULong(param_2,local_2c);
        if ((((local_2c[0] != 0) || (local_2c[0] = FT_Stream_Skip(param_2,4), local_2c[0] != 0)) ||
            (iVar6 = FT_Stream_ReadULong(param_2,local_2c), local_2c[0] != 0)) ||
           (iVar3 = FT_Stream_ReadULong(param_2,local_2c), local_2c[0] != 0)) goto LAB_0017e578;
        if (iVar5 == 0x43494420) {
          uVar9 = uVar9 + 1;
          iVar6 = iVar6 + 0x16;
          iVar3 = iVar3 + -0x16;
          bVar1 = true;
          if ((int)param_3 < 0) goto LAB_0017e578;
LAB_0017e54c:
          if (uVar9 == param_3) {
            local_2c[0] = 0;
            goto LAB_0017e578;
          }
        }
        else {
          if (iVar5 == 0x54595031) {
            uVar9 = uVar9 + 1;
            iVar6 = iVar6 + 0x18;
            iVar3 = iVar3 + -0x18;
            bVar1 = false;
            if (-1 < (int)param_3) goto LAB_0017e54c;
            goto LAB_0017e578;
          }
          if (-1 < (int)param_3) goto LAB_0017e54c;
        }
      }
      local_2c[0] = 0x8e;
      goto LAB_0017e578;
    }
  }
  bVar1 = false;
  iVar3 = 0;
  iVar6 = 0;
LAB_0017e578:
  if (((local_2c[0] == 0) && (iVar6 = FT_Stream_Seek(param_2,iVar2 + iVar6), iVar6 == 0)) &&
     ((uVar7 = ft_mem_alloc(uVar7,iVar3,local_2c), local_2c[0] == 0 &&
      (local_2c[0] = FT_Stream_Read(param_2,uVar7,iVar3), local_2c[0] == 0)))) {
    if (bVar1) {
      pcVar8 = "cid";
    }
    else {
      pcVar8 = "type1";
    }
    local_2c[0] = FUN_0017e3d0(param_1,uVar7,iVar3,param_3 & (int)param_3 >> 0x1f,pcVar8,param_4);
  }
  if ((local_2c[0] != 2) || (iVar2 = FT_Stream_Seek(param_2,iVar2), iVar2 == 0)) {
    iVar2 = local_2c[0];
  }
  return iVar2;
}


