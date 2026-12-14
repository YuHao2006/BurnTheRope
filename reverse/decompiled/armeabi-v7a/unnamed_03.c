/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x001797b0 FUN_001897b0 */

uint FUN_001897b0(uint param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = param_3 * (param_1 & 0xffff);
  uVar5 = param_4 * (param_2 & 0xffff);
  param_3 = ((int)param_1 >> 0x10) * param_3;
  param_4 = param_4 * ((int)param_2 >> 0x10);
  uVar3 = uVar6 + param_3 * 0x10000;
  iVar2 = ((int)uVar6 >> 0x1f) + (param_3 >> 0x10);
  if (uVar3 < uVar6) {
    iVar2 = iVar2 + 1;
  }
  uVar6 = uVar5 + param_4 * 0x10000;
  iVar1 = ((int)uVar5 >> 0x1f) + (param_4 >> 0x10);
  if (uVar6 < uVar5) {
    iVar1 = iVar1 + 1;
  }
  iVar2 = iVar2 + iVar1 + (uint)CARRY4(uVar3,uVar6);
  uVar5 = iVar2 >> 0x1f;
  uVar4 = uVar5 + uVar3 + uVar6;
  iVar2 = iVar2 + uVar5 + CARRY4(uVar5,uVar3 + uVar6);
  if (0xffffdfff < uVar4) {
    iVar2 = iVar2 + 1;
  }
  return uVar4 + 0x2000 >> 0xe | iVar2 << 0x12;
}



/* 0x0017982a FUN_0018982a */

int FUN_0018982a(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x168) + 2;
  *(int *)(param_1 + 0x168) = iVar1;
  iVar1 = iVar1 + *(int *)(param_1 + 0x164);
  return (int)CONCAT11(*(undefined1 *)(iVar1 + -2),*(undefined1 *)(iVar1 + -1));
}



/* 0x0017984a FUN_0018984a */

void FUN_0018984a(undefined4 param_1,int param_2,int param_3,int param_4)

{
  *(int *)(*(int *)(param_2 + 0x10) + param_3 * 8) =
       param_4 + *(int *)(*(int *)(param_2 + 0x10) + param_3 * 8);
  *(byte *)(*(int *)(param_2 + 0x18) + param_3) = *(byte *)(*(int *)(param_2 + 0x18) + param_3) | 8;
  return;
}



/* 0x00179864 FUN_00189864 */

void FUN_00189864(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0x10) + param_3 * 8;
  *(int *)(iVar1 + 4) = param_4 + *(int *)(iVar1 + 4);
  *(byte *)(*(int *)(param_2 + 0x18) + param_3) =
       *(byte *)(*(int *)(param_2 + 0x18) + param_3) | 0x10;
  return;
}



/* 0x0017989a FUN_0018989a */

uint FUN_0018989a(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  
  if (param_2 < 0) {
    uVar1 = param_2 - param_3 & param_2 - param_3 >> 0x1f;
  }
  else {
    uVar1 = param_2 + param_3;
    if (param_2 != 0) {
      return uVar1 & ~((int)uVar1 >> 0x1f);
    }
  }
  return uVar1;
}



/* 0x001798b2 FUN_001898b2 */

void FUN_001898b2(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = param_3 & 0xc0;
  if (uVar2 == 0x40) {
LAB_001898d2:
    *(int *)(param_1 + 0x1dc) = param_2;
  }
  else {
    if (0x40 < uVar2) {
      if (uVar2 == 0x80) {
        param_2 = param_2 << 1;
      }
      else if (uVar2 != 0xc0) goto LAB_001898d6;
      goto LAB_001898d2;
    }
    if (uVar2 == 0) {
      param_2 = param_2 / 2;
      goto LAB_001898d2;
    }
  }
LAB_001898d6:
  uVar2 = param_3 & 0x30;
  iVar3 = *(int *)(param_1 + 0x1dc);
  if (uVar2 == 0x10) {
    iVar1 = iVar3;
    if (iVar3 < 0) {
      iVar1 = iVar3 + 3;
    }
LAB_0018990c:
    iVar1 = iVar1 >> 2;
  }
  else if (uVar2 < 0x11) {
    iVar1 = 0;
    if (uVar2 != 0) goto LAB_00189912;
  }
  else {
    if (uVar2 != 0x20) {
      if (uVar2 != 0x30) goto LAB_00189912;
      iVar1 = iVar3 * 3;
      if (iVar1 < 0) {
        iVar1 = iVar1 + 3;
      }
      goto LAB_0018990c;
    }
    iVar1 = iVar3 / 2;
  }
  *(int *)(param_1 + 0x1e0) = iVar1;
LAB_00189912:
  if ((param_3 & 0xf) == 0) {
    iVar1 = iVar3 + -1;
  }
  else {
    iVar1 = iVar3 * ((param_3 & 0xf) - 4);
    if (iVar1 < 0) {
      iVar1 = iVar1 + 7;
    }
    iVar1 = iVar1 >> 3;
  }
  *(int *)(param_1 + 0x1e4) = iVar1;
  if (iVar3 < 0) {
    iVar3 = iVar3 + 0xff;
  }
  *(int *)(param_1 + 0x1dc) = iVar3 >> 8;
  iVar3 = *(int *)(param_1 + 0x1e0);
  if (iVar3 < 0) {
    iVar3 = iVar3 + 0xff;
  }
  *(int *)(param_1 + 0x1e0) = iVar3 >> 8;
  iVar3 = *(int *)(param_1 + 0x1e4);
  if (iVar3 < 0) {
    iVar3 = iVar3 + 0xff;
  }
  *(int *)(param_1 + 0x1e4) = iVar3 >> 8;
  return;
}



/* 0x00179984 FUN_00189984 */

void FUN_00189984(int param_1)

{
  short sVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined *puVar4;
  
  sVar1 = *(short *)(param_1 + 0x12a);
  if (sVar1 == 0x4000) {
    iVar2 = (int)*(short *)(param_1 + 0x126) << 0x10;
  }
  else if (*(short *)(param_1 + 300) == 0x4000) {
    iVar2 = (int)*(short *)(param_1 + 0x128) << 0x10;
  }
  else {
    iVar2 = ((int)*(short *)(param_1 + 0x126) * (int)sVar1 +
            (int)*(short *)(param_1 + 0x128) * (int)*(short *)(param_1 + 300)) * 4;
  }
  *(int *)(param_1 + 0x234) = iVar2;
  if (*(short *)(param_1 + 0x126) == 0x4000) {
    puVar4 = &LAB_0018997c_1;
  }
  else if (*(short *)(param_1 + 0x128) == 0x4000) {
    puVar4 = &LAB_00189980_1;
  }
  else {
    puVar4 = &DAT_00189959;
  }
  *(undefined **)(param_1 + 0x23c) = puVar4;
  if (*(short *)(param_1 + 0x122) == 0x4000) {
    puVar4 = &LAB_0018997c_1;
  }
  else if (*(short *)(param_1 + 0x124) == 0x4000) {
    puVar4 = &LAB_00189980_1;
  }
  else {
    puVar4 = &DAT_0018996b;
  }
  *(undefined **)(param_1 + 0x240) = puVar4;
  *(undefined4 *)(param_1 + 0x248) = 0x189ed3;
  *(undefined4 *)(param_1 + 0x24c) = 0x189e85;
  if (*(int *)(param_1 + 0x234) == 0x40000000) {
    if (sVar1 == 0x4000) {
      *(undefined4 *)(param_1 + 0x248) = 0x18984b;
      puVar3 = &LAB_0018987e_1;
    }
    else {
      if (*(short *)(param_1 + 300) != 0x4000) goto LAB_00189a56;
      *(undefined4 *)(param_1 + 0x248) = 0x189865;
      puVar3 = &LAB_0018988c_1;
    }
    *(undefined1 **)(param_1 + 0x24c) = puVar3;
  }
LAB_00189a56:
  if (*(int *)(param_1 + 0x234) + 0x3ffffffU < 0x7ffffff) {
    *(undefined4 *)(param_1 + 0x234) = 0x40000000;
  }
  *(undefined4 *)(param_1 + 0x100) = 0;
  return;
}



/* 0x00179aa8 FUN_00189aa8 */

undefined4 FUN_00189aa8(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x174) + *(int *)(param_1 + 0x168);
  *(int *)(param_1 + 0x168) = iVar3;
  if (iVar3 < *(int *)(param_1 + 0x16c)) {
    bVar1 = *(byte *)(*(int *)(param_1 + 0x164) + iVar3);
    *(byte *)(param_1 + 0x170) = bVar1;
    cVar2 = (&DAT_002308a8)[bVar1];
    *(int *)(param_1 + 0x174) = (int)cVar2;
    if (cVar2 < 0) {
      *(int *)(param_1 + 0x174) =
           2 - (int)(short)cVar2 *
               (int)(short)(ushort)*(byte *)(*(int *)(param_1 + 0x164) + iVar3 + 1);
    }
    if (iVar3 + *(int *)(param_1 + 0x174) <= *(int *)(param_1 + 0x16c)) {
      return 0;
    }
  }
  *(undefined4 *)(param_1 + 0xc) = 0x83;
  return 1;
}



/* 0x00179b04 FUN_00189b04 */

void FUN_00189b04(int param_1,uint *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  uVar4 = *(uint *)(param_1 + 0x198);
  puVar5 = *(undefined4 **)(param_1 + 0x1a0);
  puVar2 = puVar5 + uVar4 * 4;
  for (; (puVar5 < puVar2 && (puVar5[2] != *param_2)); puVar5 = puVar5 + 4) {
  }
  if (puVar5 == puVar2) {
    if (uVar4 < *(uint *)(param_1 + 0x19c)) {
      *(uint *)(param_1 + 0x198) = uVar4 + 1;
      goto LAB_00189b38;
    }
  }
  else {
LAB_00189b38:
    if (*param_2 < 0x100) {
      puVar5[2] = *param_2;
      puVar5[1] = *(int *)(param_1 + 0x168) + 1;
      *puVar5 = *(undefined4 *)(param_1 + 0x160);
      *(undefined1 *)(puVar5 + 3) = 1;
      if (*(uint *)(param_1 + 0x1a8) < *param_2) {
        *(uint *)(param_1 + 0x1a8) = *param_2 & 0xff;
      }
      do {
        iVar3 = FUN_00189aa8(param_1);
        if ((iVar3 != 0) || (cVar1 = *(char *)(param_1 + 0x170), cVar1 == '-')) {
          return;
        }
      } while ((cVar1 != -0x77) && (cVar1 != ','));
      uVar6 = 0x89;
      goto LAB_00189b82;
    }
  }
  uVar6 = 0x8d;
LAB_00189b82:
  *(undefined4 *)(param_1 + 0xc) = uVar6;
  return;
}



/* 0x00179b88 FUN_00189b88 */

void FUN_00189b88(int param_1,ushort *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  uVar4 = (uint)*param_2;
  if (uVar4 < *(ushort *)(param_1 + 0x74)) {
    iVar5 = uVar4 * 8;
    iVar1 = (**(code **)(param_1 + 0x23c))
                      (param_1,*(undefined4 *)(*(int *)(param_1 + 0x7c) + uVar4 * 8),
                       *(undefined4 *)(*(int *)(param_1 + 0x7c) + iVar5 + 4),
                       *(code **)(param_1 + 0x23c),param_4);
    (**(code **)(param_1 + 0x248))(param_1,param_1 + 0x6c,uVar4,*(int *)(param_2 + 2) - iVar1);
    if (*(short *)(param_1 + 0x15c) == 0) {
      puVar3 = (undefined4 *)(*(int *)(param_1 + 0x78) + iVar5);
      puVar6 = (undefined4 *)(iVar5 + *(int *)(param_1 + 0x7c));
      uVar2 = puVar6[1];
      *puVar3 = *puVar6;
      puVar3[1] = uVar2;
    }
  }
  else if (*(char *)(param_1 + 0x231) != '\0') {
    *(undefined4 *)(param_1 + 0xc) = 0x86;
    return;
  }
  return;
}



/* 0x00179be0 FUN_00189be0 */

void FUN_00189be0(int param_1,ushort *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  
  uVar3 = (uint)*param_2;
  if ((*(ushort *)(param_1 + 0x2c) <= uVar3) ||
     (uVar5 = *(uint *)(param_2 + 2) & 0xffff, *(ushort *)(param_1 + 0x50) <= uVar5)) {
    uVar1 = 0;
    if (*(char *)(param_1 + 0x231) != '\0') {
      uVar1 = 0;
      *(undefined4 *)(param_1 + 0xc) = 0x86;
    }
    goto LAB_00189cce;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x170) << 0x1f) < 0) {
    iVar8 = *(int *)(*(int *)(param_1 + 0x34) + uVar3 * 8);
    iVar2 = *(int *)(*(int *)(param_1 + 0x58) + uVar5 * 8);
    iVar4 = *(int *)(*(int *)(param_1 + 0x58) + uVar5 * 8 + 4);
    iVar7 = *(int *)(*(int *)(param_1 + 0x34) + uVar3 * 8 + 4);
    pcVar6 = *(code **)(param_1 + 0x23c);
LAB_00189c62:
    iVar8 = iVar8 - iVar2;
    iVar7 = iVar7 - iVar4;
  }
  else {
    if ((*(short *)(param_1 + 0x158) == 0) || (*(short *)(param_1 + 0x15a) == 0)) {
      iVar8 = *(int *)(*(int *)(param_1 + 0x30) + uVar3 * 8);
      iVar7 = *(int *)(*(int *)(param_1 + 0x30) + uVar3 * 8 + 4);
      iVar2 = *(int *)(*(int *)(param_1 + 0x54) + uVar5 * 8);
      iVar4 = *(int *)(*(int *)(param_1 + 0x54) + uVar5 * 8 + 4);
      pcVar6 = *(code **)(param_1 + 0x240);
      goto LAB_00189c62;
    }
    iVar2 = *(int *)(param_1 + 0x38) + uVar3 * 8;
    iVar4 = *(int *)(param_1 + 0x5c) + uVar5 * 8;
    iVar8 = *(int *)(*(int *)(param_1 + 0x38) + uVar3 * 8);
    iVar7 = *(int *)(*(int *)(param_1 + 0x5c) + uVar5 * 8);
    if (*(int *)(param_1 + 0xdc) == *(int *)(param_1 + 0xe0)) {
      uVar1 = (**(code **)(param_1 + 0x240))
                        (param_1,iVar8 - iVar7,*(int *)(iVar2 + 4) - *(int *)(iVar4 + 4),iVar7,
                         param_4);
      uVar1 = FT_MulFix(uVar1,*(undefined4 *)(param_1 + 0xdc));
      goto LAB_00189cce;
    }
    iVar8 = FT_MulFix(iVar8 - iVar7);
    iVar7 = FT_MulFix(*(int *)(iVar2 + 4) - *(int *)(iVar4 + 4),*(undefined4 *)(param_1 + 0xe0));
    pcVar6 = *(code **)(param_1 + 0x240);
  }
  uVar1 = (*pcVar6)(param_1,iVar8,iVar7);
LAB_00189cce:
  *(undefined4 *)param_2 = uVar1;
  return;
}



/* 0x00179cd4 FUN_00189cd4 */

undefined4 FUN_00189cd4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  
  *(undefined1 *)(param_1 + 0x1b) = 0;
  iVar4 = *param_1;
  param_1[0xb] = param_1[3];
  param_1[0xc] = param_1[4];
  param_1[0xd] = param_1[5];
  param_1[0xe] = param_1[6];
  param_1[0xf] = param_1[7];
  param_1[0x10] = param_1[8];
  param_1[0x11] = param_1[9];
  if ((*(ushort *)(param_1 + 0xb) == 0) || (*(short *)((int)param_1 + 0x2e) == 0)) {
    return 0x97;
  }
  iVar3 = (uint)*(ushort *)(iVar4 + 0xb0) << 0x1c;
  if (iVar3 < 0) {
    iVar3 = FT_DivFix((uint)*(ushort *)(param_1 + 0xb) << 6,*(undefined2 *)(iVar4 + 0x44),param_1[9]
                      ,iVar3,param_4);
    param_1[0xc] = iVar3;
    iVar3 = FT_DivFix((uint)*(ushort *)((int)param_1 + 0x2e) << 6,*(undefined2 *)(iVar4 + 0x44));
    param_1[0xd] = iVar3;
    iVar3 = FT_MulFix((int)*(short *)(iVar4 + 0x46),iVar3);
    param_1[0xe] = iVar3 + 0x20U & 0xffffffc0;
    iVar3 = FT_MulFix((int)*(short *)(iVar4 + 0x48),param_1[0xd]);
    param_1[0xf] = iVar3 + 0x20U & 0xffffffc0;
    iVar3 = FT_MulFix((int)*(short *)(iVar4 + 0x4a),param_1[0xd]);
    param_1[0x10] = iVar3 + 0x20U & 0xffffffc0;
    iVar4 = FT_MulFix((int)*(short *)(iVar4 + 0x4c),param_1[0xc]);
    param_1[0x11] = iVar4 + 0x20U & 0xffffffc0;
  }
  uVar1 = *(ushort *)(param_1 + 0xb);
  uVar2 = *(ushort *)((int)param_1 + 0x2e);
  if (uVar1 < uVar2) {
    *(ushort *)(param_1 + 0x14) = uVar2;
    param_1[0x16] = param_1[0xd];
    iVar4 = FT_MulDiv(uVar1,0x10000,uVar2);
    param_1[0x13] = 0x10000;
    param_1[0x12] = iVar4;
  }
  else {
    *(ushort *)(param_1 + 0x14) = uVar1;
    param_1[0x16] = param_1[0xc];
    param_1[0x12] = 0x10000;
    iVar4 = FT_MulDiv(uVar2);
    param_1[0x13] = iVar4;
  }
  *(undefined1 *)((int)param_1 + 0x12d) = 0;
  *(undefined1 *)(param_1 + 0x1b) = 1;
  return 0;
}



/* 0x00179db8 FUN_00189db8 */

int FUN_00189db8(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  param_1[0x1c] = param_2;
  if (*(int *)(iVar1 + 8) << 0x1f < 0) {
    FT_Select_Metrics();
    FUN_00189cd4(param_1);
    return 0;
  }
  iVar1 = (**(code **)(*(int *)(iVar1 + 0x214) + 0x98))(iVar1,param_2,param_1 + 3);
  if (iVar1 != 0) {
    param_1[0x1c] = -1;
  }
  return iVar1;
}



/* 0x00179dec FUN_00189dec */

undefined4 FUN_00189dec(uint *param_1,ushort param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  iVar5 = 0;
  uVar4 = 0x10000;
  uVar6 = 0;
  do {
    if (*param_1 <= uVar6) {
      return uVar4;
    }
    iVar3 = *(int *)(param_3 + iVar5);
    if (iVar3 != 0) {
      iVar1 = *(int *)(param_1[1] + iVar5);
      if (iVar1 == 0) {
        return 0;
      }
      if (iVar1 < 0) {
        if (0 < iVar3) {
          return 0;
        }
      }
      else if (iVar3 < 0) {
        return 0;
      }
      if ((param_2 & 0x4000) == 0) {
        if (iVar1 < 0) {
          iVar1 = -iVar1;
        }
      }
      else {
        iVar7 = *(int *)(param_4 + iVar5);
        if ((iVar1 <= iVar7) || (iVar2 = *(int *)(param_5 + iVar5), iVar2 <= iVar1)) {
          return 0;
        }
        if (iVar1 < iVar3) {
          iVar1 = iVar1 - iVar7;
          iVar3 = iVar3 - iVar7;
        }
        else {
          iVar1 = iVar2 - iVar1;
          iVar3 = iVar2 - iVar3;
        }
        iVar1 = FT_MulDiv(iVar1,0x10000,iVar3);
      }
      uVar4 = FT_MulDiv(uVar4,iVar1,0x10000);
    }
    uVar6 = uVar6 + 1;
    iVar5 = iVar5 + 4;
  } while( true );
}



/* 0x00179e84 FUN_00189e84 */

void FUN_00189e84(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = param_4;
  if (*(short *)(param_1 + 0x12a) != 0) {
    iVar2 = *(int *)(param_2 + 0xc);
    iVar3 = *(int *)(iVar2 + param_3 * 8);
    iVar1 = FT_MulDiv(param_4,(int)*(short *)(param_1 + 0x12a) << 0x10,
                      *(undefined4 *)(param_1 + 0x234),param_4,param_4);
    *(int *)(iVar2 + param_3 * 8) = iVar1 + iVar3;
  }
  if (*(short *)(param_1 + 300) != 0) {
    iVar2 = *(int *)(param_2 + 0xc) + param_3 * 8;
    iVar3 = *(int *)(iVar2 + 4);
    iVar1 = FT_MulDiv(param_4,(int)*(short *)(param_1 + 300) << 0x10,
                      *(undefined4 *)(param_1 + 0x234),*(int *)(param_2 + 0xc),uVar4);
    *(int *)(iVar2 + 4) = iVar1 + iVar3;
  }
  return;
}



/* 0x00179ed2 FUN_00189ed2 */

void FUN_00189ed2(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = param_4;
  iVar4 = param_4;
  if (*(short *)(param_1 + 0x12a) != 0) {
    iVar2 = *(int *)(param_2 + 0x10);
    iVar3 = *(int *)(iVar2 + param_3 * 8);
    iVar1 = FT_MulDiv(param_4,(int)*(short *)(param_1 + 0x12a) << 0x10,
                      *(undefined4 *)(param_1 + 0x234),param_4,param_4);
    *(int *)(iVar2 + param_3 * 8) = iVar1 + iVar3;
    iVar1 = *(int *)(param_2 + 0x18);
    *(byte *)(iVar1 + param_3) = *(byte *)(iVar1 + param_3) | 8;
  }
  if (*(short *)(param_1 + 300) != 0) {
    iVar2 = *(int *)(param_2 + 0x10) + param_3 * 8;
    iVar3 = *(int *)(iVar2 + 4);
    iVar1 = FT_MulDiv(param_4,(int)*(short *)(param_1 + 300) << 0x10,
                      *(undefined4 *)(param_1 + 0x234),iVar1,iVar4);
    *(int *)(iVar2 + 4) = iVar1 + iVar3;
    *(byte *)(*(int *)(param_2 + 0x18) + param_3) =
         *(byte *)(*(int *)(param_2 + 0x18) + param_3) | 0x10;
  }
  return;
}



/* 0x00179f34 FUN_00189f34 */

undefined4
FUN_00189f34(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,ushort *param_5
            )

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  
  if ((*(byte *)(param_1 + 0x170) & 1) == 0) {
    iVar7 = *(int *)(param_1 + 0x58);
    local_4c = *(undefined4 *)(param_1 + 0x48);
    uStack_48 = *(undefined4 *)(param_1 + 0x4c);
    local_44._2_2_ = (undefined2)((uint)*(undefined4 *)(param_1 + 0x50) >> 0x10);
    uStack_38 = *(undefined4 *)(param_1 + 0x5c);
    uStack_34 = *(undefined4 *)(param_1 + 0x60);
    uStack_30 = *(undefined4 *)(param_1 + 100);
    local_2c = *(undefined4 *)(param_1 + 0x68);
    iVar6 = *(int *)(param_1 + 0x54);
    uVar1 = *(ushort *)(param_1 + 0x50);
    uVar2 = *(ushort *)(param_1 + 0x120);
  }
  else {
    iVar7 = *(int *)(param_1 + 0x34);
    local_4c = *(undefined4 *)(param_1 + 0x24);
    uStack_48 = *(undefined4 *)(param_1 + 0x28);
    local_44._2_2_ = (undefined2)((uint)*(undefined4 *)(param_1 + 0x2c) >> 0x10);
    uStack_38 = *(undefined4 *)(param_1 + 0x38);
    uStack_34 = *(undefined4 *)(param_1 + 0x3c);
    uStack_30 = *(undefined4 *)(param_1 + 0x40);
    local_2c = *(undefined4 *)(param_1 + 0x44);
    iVar6 = *(int *)(param_1 + 0x30);
    uVar1 = *(ushort *)(param_1 + 0x2c);
    uVar2 = *(ushort *)(param_1 + 0x11e);
  }
  uVar5 = (uint)uVar2;
  if (uVar5 < uVar1) {
    local_44 = CONCAT22(local_44._2_2_,uVar1);
    *param_4 = local_4c;
    param_4[1] = uStack_48;
    param_4[2] = local_44;
    param_4[3] = iVar6;
    param_4[4] = iVar7;
    param_4[5] = uStack_38;
    param_4[6] = uStack_34;
    param_4[7] = uStack_30;
    param_4[8] = local_2c;
    *param_5 = uVar2;
    uVar3 = (**(code **)(param_1 + 0x23c))
                      (param_1,*(int *)(iVar7 + uVar5 * 8) - *(int *)(iVar6 + uVar5 * 8),
                       *(int *)(iVar7 + uVar5 * 8 + 4) - *(int *)(uVar5 * 8 + iVar6 + 4));
    uVar4 = FT_MulDiv(uVar3,(int)*(short *)(param_1 + 0x12a) << 0x10,
                      *(undefined4 *)(param_1 + 0x234));
    *param_2 = uVar4;
    uVar3 = FT_MulDiv(uVar3,(int)*(short *)(param_1 + 300) << 0x10,*(undefined4 *)(param_1 + 0x234))
    ;
    *param_3 = uVar3;
    uVar3 = 0;
  }
  else {
    if (*(char *)(param_1 + 0x231) != '\0') {
      *(undefined4 *)(param_1 + 0xc) = 0x86;
    }
    uVar3 = 1;
    *param_5 = 0;
  }
  return uVar3;
}



/* 0x0017a018 FUN_0018a018 */

int FUN_0018a018(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 local_14;
  
  iVar1 = *param_1;
  iVar2 = 0;
  local_14 = param_2;
  if ((*(uint *)(iVar1 + 8) & 2) != 0) {
    pcVar3 = *(code **)(*(int *)(iVar1 + 0x214) + 0x94);
    iVar2 = (*pcVar3)(iVar1,param_2,&local_14,pcVar3,param_1);
    if (iVar2 == 0) {
      iVar2 = FUN_00189db8(param_1,local_14);
      return iVar2;
    }
    param_1[0x1c] = -1;
  }
  FT_Request_Metrics(*param_1,param_2);
  if (*(int *)(*param_1 + 8) << 0x1f < 0) {
    iVar2 = FUN_00189cd4(param_1);
    param_1[3] = param_1[0xb];
    param_1[4] = param_1[0xc];
    param_1[5] = param_1[0xd];
    param_1[6] = param_1[0xe];
    param_1[7] = param_1[0xf];
    param_1[8] = param_1[0x10];
    param_1[9] = param_1[0x11];
  }
  return iVar2;
}



/* 0x0017a07e FUN_0018a07e */

int FUN_0018a07e(undefined4 param_1,uint *param_2,int param_3,undefined4 *param_4,uint param_5)

{
  undefined4 uVar1;
  int local_1c [2];
  
  if (*param_2 < param_5) {
    uVar1 = ft_mem_realloc(param_1,1,param_3 * *param_2,param_5 * param_3,*param_4,local_1c);
    *param_4 = uVar1;
    if (local_1c[0] == 0) {
      *param_2 = param_5;
    }
  }
  else {
    local_1c[0] = 0;
  }
  return local_1c[0];
}



/* 0x0017a0b4 FUN_0018a0b4 */

int FUN_0018a0b4(int *param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint local_1c;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  iVar6 = param_2;
  iVar7 = param_3;
  if (param_3 != 0) {
    param_1[99] = *(int *)(param_3 + 0x74);
    param_1[100] = *(int *)(param_3 + 0x78);
    param_1[0x66] = *(int *)(param_3 + 0x80);
    param_1[0x67] = *(int *)(param_3 + 0x84);
    param_1[0x65] = *(int *)(param_3 + 0x7c);
    param_1[0x68] = *(int *)(param_3 + 0x88);
    iVar1 = *(int *)(param_3 + 0x4c);
    iVar3 = *(int *)(param_3 + 0x50);
    iVar4 = *(int *)(param_3 + 0x54);
    param_1[0x3d] = *(int *)(param_3 + 0x48);
    param_1[0x3e] = iVar1;
    param_1[0x3f] = iVar3;
    param_1[0x40] = iVar4;
    iVar1 = *(int *)(param_3 + 0x5c);
    iVar3 = *(int *)(param_3 + 0x60);
    iVar4 = *(int *)(param_3 + 100);
    param_1[0x41] = *(int *)(param_3 + 0x58);
    param_1[0x42] = iVar1;
    param_1[0x43] = iVar3;
    param_1[0x44] = iVar4;
    iVar1 = *(int *)(param_3 + 0x6c);
    param_1[0x45] = *(int *)(param_3 + 0x68);
    param_1[0x46] = iVar1;
    iVar1 = *(int *)(param_3 + 0x30);
    iVar3 = *(int *)(param_3 + 0x34);
    iVar4 = *(int *)(param_3 + 0x38);
    param_1[0x36] = *(int *)(param_3 + 0x2c);
    param_1[0x37] = iVar1;
    param_1[0x38] = iVar3;
    param_1[0x39] = iVar4;
    iVar1 = *(int *)(param_3 + 0x40);
    iVar3 = *(int *)(param_3 + 0x44);
    param_1[0x3a] = *(int *)(param_3 + 0x3c);
    param_1[0x3b] = iVar1;
    param_1[0x3c] = iVar3;
    param_1[0x69] = *(int *)(param_3 + 0x8c);
    param_1[0x6a] = *(int *)(param_3 + 0x90);
    iVar1 = 0;
    do {
      iVar3 = iVar1 + 8;
      uVar2 = *(undefined4 *)(param_3 + iVar1 + 0x98);
      *(undefined4 *)((int)param_1 + iVar1 + 0x1bc) = *(undefined4 *)(param_3 + iVar1 + 0x94);
      *(undefined4 *)((int)param_1 + iVar1 + 0x1c0) = uVar2;
      iVar1 = iVar3;
    } while (iVar3 != 0x18);
    local_1c = param_4;
    memcpy(param_1 + 0x47,(void *)(param_3 + 0xac),0x44);
    piVar5 = param_1 + 9;
    param_1[0x5f] = *(int *)(param_3 + 0xf0);
    param_1[0x60] = *(int *)(param_3 + 0xf4);
    *(undefined2 *)(param_1 + 0x75) = *(undefined2 *)(param_3 + 0xf8);
    param_1[0x76] = *(int *)(param_3 + 0xfc);
    iVar1 = *(int *)(param_3 + 0x104);
    iVar3 = *(int *)(param_3 + 0x108);
    iVar4 = *(int *)(param_3 + 0x10c);
    param_1[0x2d] = *(int *)(param_3 + 0x100);
    param_1[0x2e] = iVar1;
    param_1[0x2f] = iVar3;
    param_1[0x30] = iVar4;
    iVar1 = *(int *)(param_3 + 0x114);
    iVar3 = *(int *)(param_3 + 0x118);
    iVar4 = *(int *)(param_3 + 0x11c);
    param_1[0x31] = *(int *)(param_3 + 0x110);
    param_1[0x32] = iVar1;
    param_1[0x33] = iVar3;
    param_1[0x34] = iVar4;
    param_1[0x35] = *(int *)(param_3 + 0x120);
    memset(piVar5,0,0x24);
    param_1[0x12] = *piVar5;
    param_1[0x13] = param_1[10];
    param_1[0x14] = param_1[0xb];
    param_1[0x15] = param_1[0xc];
    param_1[0x16] = param_1[0xd];
    param_1[0x17] = param_1[0xe];
    param_1[0x18] = param_1[0xf];
    param_1[0x19] = param_1[0x10];
    param_1[0x1a] = param_1[0x11];
    param_1[0x1b] = *piVar5;
    param_1[0x1c] = param_1[10];
    param_1[0x1d] = param_1[0xb];
    param_1[0x1e] = param_1[0xc];
    param_1[0x1f] = param_1[0xd];
    param_1[0x20] = param_1[0xe];
    param_1[0x21] = param_1[0xf];
    param_1[0x22] = param_1[0x10];
    param_1[0x23] = param_1[0x11];
  }
  local_1c = param_1[5];
  iVar1 = FUN_0018a07e(param_1[2],&local_1c,4,param_1 + 6,*(ushort *)(param_2 + 0x11c) + 0x20,iVar6,
                       iVar7);
  param_1[5] = local_1c;
  if (iVar1 == 0) {
    local_1c = param_1[0x61];
    iVar1 = FUN_0018a07e(param_1[2],&local_1c,1,param_1 + 0x62,*(undefined2 *)(param_2 + 0x11e),
                         iVar6,iVar7);
    param_1[0x61] = local_1c & 0xffff;
    if (iVar1 == 0) {
      *(undefined2 *)(param_1 + 0x26) = 0;
      *(undefined2 *)((int)param_1 + 0x9a) = 0;
      param_1[0x12] = param_1[0x24];
      param_1[0x13] = param_1[0x25];
      param_1[0x14] = param_1[0x26];
      param_1[0x15] = param_1[0x27];
      piVar5 = param_1 + 0x2c;
      param_1[0x16] = param_1[0x28];
      param_1[0x17] = param_1[0x29];
      param_1[0x18] = param_1[0x2a];
      param_1[0x19] = param_1[0x2b];
      param_1[0x1a] = *piVar5;
      param_1[0x1b] = param_1[0x24];
      param_1[0x1c] = param_1[0x25];
      param_1[0x1d] = param_1[0x26];
      param_1[0x1e] = param_1[0x27];
      param_1[0x1f] = param_1[0x28];
      param_1[0x20] = param_1[0x29];
      param_1[0x21] = param_1[0x2a];
      param_1[0x22] = param_1[0x2b];
      param_1[0x23] = *piVar5;
      param_1[9] = param_1[0x24];
      param_1[10] = param_1[0x25];
      param_1[0xb] = param_1[0x26];
      param_1[0xc] = param_1[0x27];
      param_1[0xd] = param_1[0x28];
      param_1[0xe] = param_1[0x29];
      param_1[0xf] = param_1[0x2a];
      param_1[0x10] = param_1[0x2b];
      param_1[0x11] = *piVar5;
      *(undefined1 *)(param_1 + 0x7a) = 0;
    }
  }
  return iVar1;
}



/* 0x0017a252 FUN_0018a252 */

void FUN_0018a252(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    ft_mem_free(iVar1,param_1[7]);
    param_1[7] = 0;
    ft_mem_free(iVar1,param_1[6]);
    param_1[6] = 0;
    ft_mem_free(iVar1,param_1[4]);
    param_1[4] = 0;
    ft_mem_free(iVar1,param_1[3]);
    param_1[3] = 0;
    ft_mem_free(iVar1,param_1[5]);
    param_1[5] = 0;
    *(undefined2 *)(param_1 + 2) = 0;
    *(undefined2 *)(param_1 + 1) = 0;
    *(undefined2 *)((int)param_1 + 10) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *param_1 = 0;
  }
  return;
}



/* 0x0017a29a FUN_0018a29a */

void FUN_0018a29a(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(*param_1 + 100);
  if ((char)param_1[0x49] != '\0') {
    param_1[0x4a] = 0;
    *(undefined1 *)(param_1 + 0x49) = 0;
  }
  ft_mem_free(uVar1,param_1[0x3d]);
  param_1[0x3d] = 0;
  param_1[0x3c] = 0;
  ft_mem_free(uVar1,param_1[0x3f]);
  param_1[0x3f] = 0;
  *(undefined2 *)(param_1 + 0x3e) = 0;
  FUN_0018a252(param_1 + 0x40);
  ft_mem_free(uVar1,param_1[0x1f]);
  param_1[0x1f] = 0;
  ft_mem_free(uVar1,param_1[0x22]);
  param_1[0x22] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  *(undefined1 *)(param_1 + 0x4b) = 0;
  *(undefined1 *)((int)param_1 + 0x12d) = 0;
  return;
}



/* 0x0017a32c FUN_0018a32c */

undefined4 FUN_0018a32c(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = param_1[2];
  *(undefined2 *)(param_1 + 0x6e) = 0;
  *(undefined2 *)((int)param_1 + 0x1ba) = 0;
  ft_mem_free(uVar1,param_1[6]);
  param_1[6] = 0;
  param_1[5] = 0;
  ft_mem_free(uVar1,param_1[0x6d]);
  param_1[0x6d] = 0;
  param_1[0x6c] = 0;
  param_1[0x6b] = 0;
  ft_mem_free(uVar1,param_1[0x62]);
  param_1[0x62] = 0;
  param_1[0x61] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  ft_mem_free(uVar1,param_1);
  return 0;
}



/* 0x0017a380 FUN_0018a380 */

void FUN_0018a380(int param_1)

{
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_0018a32c();
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  return;
}



/* 0x0017a392 FUN_0018a392 */

void FUN_0018a392(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18);
  iVar1 = FT_Stream_Seek(iVar2,param_3);
  if ((iVar1 == 0) && (iVar1 = FT_Stream_EnterFrame(iVar2,param_4), iVar1 == 0)) {
    *(undefined4 *)(param_1 + 200) = *(undefined4 *)(iVar2 + 0x20);
    *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(iVar2 + 0x24);
  }
  return;
}



/* 0x0017a3c2 FUN_0018a3c2 */

int FUN_0018a3c2(int param_1,uint param_2,int *param_3,uint param_4)

{
  ushort uVar1;
  short sVar2;
  int *piVar3;
  void *__dest;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  uint *puVar16;
  int iVar17;
  ushort *puVar18;
  ushort *puVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  uint local_60;
  ushort *local_54;
  ushort *local_50;
  int local_34;
  uint local_30;
  uint local_2c [2];
  
  piVar15 = *(int **)(param_1 + 0x68);
  iVar17 = piVar15[7];
  puVar16 = *(uint **)(param_1 + 0x2c8);
  local_2c[0] = 0;
  if ((*(char *)(param_1 + 0x2c4) == '\0') || (puVar16 == (uint *)0x0)) {
    local_34 = 6;
  }
  else {
    piVar3 = (int *)ft_mem_realloc(iVar17,8,0,param_4,0,&local_34);
    if (local_34 == 0) {
      *param_3 = (int)piVar3;
      if (puVar16[8] <= param_2) {
        return 0;
      }
      iVar21 = param_2 * 4 + 4;
      if (*(int *)(puVar16[9] + param_2 * 4) == *(int *)(puVar16[9] + iVar21)) {
        return 0;
      }
      local_34 = FT_Stream_Seek(piVar15);
      if ((local_34 == 0) &&
         (local_34 = FT_Stream_EnterFrame
                               (piVar15,*(int *)(puVar16[9] + iVar21) -
                                        *(int *)(puVar16[9] + param_2 * 4)), local_34 == 0)) {
        iVar22 = piVar15[8];
        iVar21 = *piVar15;
        __dest = (void *)ft_mem_realloc(iVar17,4,0,*puVar16,0,&local_34);
        if ((local_34 == 0) &&
           ((iVar4 = ft_mem_realloc(iVar17,4,0,*puVar16,0,&local_34), local_34 == 0 &&
            (iVar5 = ft_mem_realloc(iVar17,4,0,*puVar16,0,&local_34), local_34 == 0)))) {
          uVar6 = FT_Stream_GetUShort(piVar15);
          iVar7 = FT_Stream_GetUShort(piVar15);
          iVar7 = iVar7 + (iVar22 - iVar21);
          if ((uVar6 & 0x8000) == 0) {
            local_50 = (ushort *)0x0;
          }
          else {
            iVar21 = *piVar15;
            iVar22 = piVar15[8];
            piVar15[8] = iVar21 + iVar7;
            local_50 = (ushort *)FUN_0007595e(piVar15,local_2c);
            iVar7 = piVar15[8] - *piVar15;
            piVar15[8] = *piVar15 + (iVar22 - iVar21);
          }
          puVar18 = (ushort *)0x0;
          for (local_60 = 0; local_60 < (uVar6 & 0xfff); local_60 = local_60 + 1) {
            iVar21 = FT_Stream_GetUShort(piVar15);
            uVar8 = FT_Stream_GetUShort(piVar15);
            if ((uVar8 & 0x8000) == 0) {
              if (puVar16[6] <= (uVar8 & 0xfff)) {
                local_34 = 8;
                break;
              }
              memcpy(__dest,(void *)(*puVar16 * 4 * (uVar8 & 0xfff) + puVar16[7]),*puVar16 * 4);
            }
            else {
              for (uVar23 = 0; uVar23 < *puVar16; uVar23 = uVar23 + 1) {
                sVar2 = FT_Stream_GetUShort(piVar15);
                *(int *)((int)__dest + uVar23 * 4) = (int)sVar2 << 2;
              }
            }
            if ((uVar8 & 0x4000) != 0) {
              for (uVar23 = 0; uVar23 < *puVar16; uVar23 = uVar23 + 1) {
                sVar2 = FT_Stream_GetUShort(piVar15);
                *(int *)(iVar4 + uVar23 * 4) = (int)sVar2 << 2;
              }
              for (uVar23 = 0; uVar23 < *puVar16; uVar23 = uVar23 + 1) {
                sVar2 = FT_Stream_GetUShort(piVar15);
                *(int *)(iVar5 + uVar23 * 4) = (int)sVar2 << 2;
              }
            }
            iVar22 = FUN_00189dec(puVar16,uVar8,__dest,iVar4,iVar5);
            if (iVar22 != 0) {
              iVar14 = *piVar15;
              iVar12 = piVar15[8];
              if ((uVar8 & 0x2000) == 0) {
                local_30 = local_2c[0];
                puVar19 = local_50;
              }
              else {
                piVar15[8] = iVar14 + iVar7;
                puVar18 = (ushort *)FUN_0007595e(piVar15,&local_30);
                puVar19 = puVar18;
              }
              uVar8 = local_30;
              if (local_30 == 0) {
                uVar8 = param_4;
              }
              iVar9 = FUN_00075a5e(piVar15,uVar8);
              uVar8 = local_30;
              if (local_30 == 0) {
                uVar8 = param_4;
              }
              iVar10 = FUN_00075a5e(piVar15,uVar8);
              if (((puVar19 != (ushort *)0x0) && (iVar10 != 0)) && (iVar9 != 0)) {
                if (puVar19 == (ushort *)0xffffffff) {
                  piVar20 = piVar3;
                  for (uVar8 = 0; uVar8 != param_4; uVar8 = uVar8 + 1) {
                    iVar13 = *piVar20;
                    iVar11 = FT_MulFix((int)*(short *)(iVar9 + uVar8 * 2),iVar22);
                    *piVar20 = iVar11 + iVar13;
                    iVar13 = piVar20[1];
                    iVar11 = FT_MulFix((int)*(short *)(iVar10 + uVar8 * 2),iVar22);
                    piVar20[1] = iVar11 + iVar13;
                    piVar20 = piVar20 + 2;
                  }
                }
                else {
                  local_54 = puVar18;
                  for (uVar8 = 0; uVar8 < local_30; uVar8 = uVar8 + 1) {
                    uVar23 = (uint)*local_54;
                    if (uVar23 < param_4) {
                      iVar13 = piVar3[uVar23 * 2];
                      iVar11 = FT_MulFix((int)*(short *)(iVar9 + uVar8 * 2),iVar22);
                      piVar3[uVar23 * 2] = iVar11 + iVar13;
                      uVar1 = *local_54;
                      iVar13 = piVar3[(uint)uVar1 * 2 + 1];
                      iVar11 = FT_MulFix((int)*(short *)(iVar10 + uVar8 * 2),iVar22);
                      piVar3[(uint)uVar1 * 2 + 1] = iVar11 + iVar13;
                    }
                    local_54 = local_54 + 1;
                  }
                }
              }
              if (puVar18 != (ushort *)0xffffffff) {
                ft_mem_free(iVar17,puVar18);
                puVar18 = (ushort *)0x0;
              }
              ft_mem_free(iVar17,iVar9);
              ft_mem_free(iVar17,iVar10);
              piVar15[8] = *piVar15 + (iVar12 - iVar14);
            }
            iVar7 = iVar7 + iVar21;
          }
          ft_mem_free(iVar17,__dest);
          ft_mem_free(iVar17,iVar4);
          ft_mem_free(iVar17,iVar5);
        }
        FT_Stream_ExitFrame(piVar15);
      }
      if (local_34 != 0) {
        ft_mem_free(iVar17,piVar3);
        *param_3 = 0;
      }
    }
  }
  return local_34;
}



/* 0x0017a74a FUN_0018a74a */

int FUN_0018a74a(int *param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  byte *pbVar10;
  short sVar11;
  short *psVar12;
  short *psVar13;
  short *psVar14;
  byte *pbVar15;
  int iVar16;
  byte *pbVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  undefined1 *puVar22;
  byte *pbVar23;
  byte *pbVar24;
  
  iVar3 = param_1[8];
  puVar22 = (undefined1 *)param_1[0x32];
  pbVar17 = (byte *)param_1[0x33];
  iVar18 = (int)(short)iVar3;
  iVar16 = param_1[3];
  iVar20 = *param_1;
  piVar7 = param_1;
  if (((iVar18 != 0) &&
      (*(uint *)(iVar16 + 8) <
       (uint)((int)*(short *)(iVar16 + 0x14) + (int)*(short *)(iVar16 + 0x38) + iVar18))) &&
     (iVar19 = FT_GlyphLoader_CheckPoints
                         (iVar16,0,iVar18,*(uint *)(iVar16 + 8),param_1,param_2,param_3),
     iVar19 != 0)) {
    return iVar19;
  }
  psVar12 = *(short **)(iVar16 + 0x44);
  if ((iVar18 < 0xfff) && (puVar22 + (iVar18 + 1) * 2 <= pbVar17)) {
    sVar11 = CONCAT11(*puVar22,puVar22[1]);
    psVar13 = psVar12 + 1;
    puVar22 = puVar22 + 2;
    if (0 < iVar18) {
      *psVar12 = sVar11;
    }
    for (; psVar13 < psVar12 + iVar18; psVar13 = psVar13 + 1) {
      sVar2 = CONCAT11(*puVar22,puVar22[1]);
      *psVar13 = sVar2;
      if (sVar2 <= sVar11) {
        return 8;
      }
      puVar22 = puVar22 + 2;
      sVar11 = sVar2;
    }
    if (iVar18 < 1) {
      iVar19 = 0;
    }
    else {
      iVar19 = psVar13[-1] + 1;
      if (iVar19 < 0) {
        return 0x14;
      }
    }
    if ((*(uint *)(iVar16 + 4) <
         (uint)((int)*(short *)(iVar16 + 0x16) + (int)*(short *)(iVar16 + 0x3a) + 4 + iVar19)) &&
       (iVar4 = FT_GlyphLoader_CheckPoints
                          (iVar16,iVar19 + 4,0,*(uint *)(iVar16 + 4),piVar7,param_2,param_3),
       iVar4 != 0)) {
      return iVar4;
    }
    psVar13 = *(short **)(iVar16 + 0x44);
    do {
      psVar14 = psVar13 + 1;
      if (psVar12 + iVar18 <= psVar14) {
        pbVar23 = puVar22 + 2;
        *(undefined4 *)(param_1[2] + 0x8c) = 0;
        *(undefined4 *)(param_1[2] + 0x88) = 0;
        if (pbVar17 < pbVar23) {
          return 0x14;
        }
        uVar21 = (uint)CONCAT11(*puVar22,puVar22[1]);
        if ((*(ushort *)(iVar20 + 0x11e) < uVar21) || ((int)pbVar17 - (int)pbVar23 < (int)uVar21)) {
          return 0x16;
        }
        if (-1 < param_1[4] << 0x1e) {
          *(uint *)(param_1[2] + 0x8c) = uVar21;
          *(undefined4 *)(param_1[2] + 0x88) = *(undefined4 *)(param_1[0x28] + 0x188);
          memcpy(*(void **)(param_1[0x28] + 0x188),pbVar23,uVar21);
        }
        pbVar15 = *(byte **)(iVar16 + 0x40);
        pbVar23 = pbVar23 + uVar21;
        pbVar24 = pbVar15 + iVar19;
        while( true ) {
          pbVar10 = pbVar23;
          while( true ) {
            if (pbVar24 <= pbVar15) {
              piVar7 = *(int **)(iVar16 + 0x3c);
              if (pbVar17 < pbVar10) {
                return 0x14;
              }
              iVar18 = 0;
              pbVar23 = (byte *)(*(int *)(iVar16 + 0x40) + -1);
              piVar8 = piVar7;
              do {
                if (piVar7 + iVar19 * 2 <= piVar8) {
                  uVar21 = *(uint *)(iVar16 + 0x3c);
                  iVar18 = 0;
                  uVar6 = iVar19 * 8 + uVar21;
                  pbVar23 = (byte *)(*(int *)(iVar16 + 0x40) + -1);
                  do {
                    if (uVar6 <= uVar21) {
                      *(short *)(iVar16 + 0x3a) = (short)iVar19;
                      *(short *)(iVar16 + 0x38) = (short)iVar3;
                      param_1[0x32] = (int)pbVar10;
                      return 0;
                    }
                    bVar1 = pbVar23[1];
                    uVar9 = bVar1 & 4;
                    if ((bVar1 & 4) == 0) {
                      if (-1 < (int)((uint)bVar1 << 0x1a)) {
                        if (pbVar17 < pbVar10 + 2) {
                          return 0x14;
                        }
                        uVar9 = (uint)CONCAT11(*pbVar10,pbVar10[1]);
                        pbVar10 = pbVar10 + 2;
                      }
                    }
                    else {
                      pbVar15 = pbVar10 + 1;
                      if (pbVar17 < pbVar15) {
                        return 0x14;
                      }
                      uVar9 = (uint)*pbVar10;
                      pbVar10 = pbVar15;
                      if ((bVar1 & 0x20) == 0) {
                        uVar9 = -uVar9;
                      }
                    }
                    iVar18 = iVar18 + uVar9;
                    *(int *)(uVar21 + 4) = iVar18;
                    pbVar23 = pbVar23 + 1;
                    *pbVar23 = bVar1 & 1;
                    uVar21 = uVar21 + 8;
                  } while( true );
                }
                bVar1 = pbVar23[1];
                uVar6 = (uint)bVar1;
                uVar21 = uVar6 & 2;
                if ((bVar1 & 2) == 0) {
                  if (-1 < (int)(uVar6 << 0x1b)) {
                    if (pbVar17 < pbVar10 + 2) {
                      return 0x14;
                    }
                    uVar21 = (uint)CONCAT11(*pbVar10,pbVar10[1]);
                    pbVar10 = pbVar10 + 2;
                  }
                }
                else {
                  pbVar15 = pbVar10 + 1;
                  if (pbVar17 < pbVar15) {
                    return 0x14;
                  }
                  uVar21 = (uint)*pbVar10;
                  pbVar10 = pbVar15;
                  if (-1 < (int)(uVar6 << 0x1b)) {
                    uVar21 = -uVar21;
                  }
                }
                iVar18 = iVar18 + uVar21;
                *piVar8 = iVar18;
                pbVar23 = pbVar23 + 1;
                *pbVar23 = bVar1 & 0xed;
                piVar8 = piVar8 + 2;
              } while( true );
            }
            if (pbVar17 < pbVar10 + 1) {
              return 0x14;
            }
            bVar1 = *pbVar10;
            pbVar5 = pbVar15 + 1;
            *pbVar15 = bVar1;
            if ((bVar1 & 8) != 0) break;
            pbVar15 = pbVar5;
            pbVar10 = pbVar10 + 1;
          }
          pbVar23 = pbVar10 + 2;
          if (pbVar17 < pbVar23) {
            return 0x14;
          }
          uVar21 = (uint)pbVar10[1];
          pbVar15 = pbVar5 + uVar21;
          if (pbVar24 < pbVar15) break;
          for (; uVar21 != 0; uVar21 = uVar21 - 1 & 0xff) {
            *pbVar5 = bVar1;
            pbVar5 = pbVar5 + 1;
          }
        }
        return 0x14;
      }
      sVar11 = *psVar13;
      psVar13 = psVar14;
    } while (sVar11 < *psVar14);
  }
  return 0x14;
}



/* 0x0017aad4 FUN_0018aad4 */

uint FUN_0018aad4(int param_1,int *param_2)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint *puVar14;
  int iVar15;
  uint uVar16;
  uint local_5c;
  uint local_58;
  uint local_50;
  uint local_34;
  undefined4 local_30;
  uint local_2c [2];
  
  puVar14 = *(uint **)(param_1 + 0x2c8);
  iVar15 = param_2[7];
  if ((((puVar14 == (uint *)0x0) || (*(int *)(param_1 + 0x2a0) == 0)) ||
      (local_34 = (**(code **)(param_1 + 0x1fc))(param_1,0x63766172,param_2,&local_30),
      local_34 != 0)) || (uVar3 = FT_Stream_EnterFrame(param_2,local_30), uVar3 != 0)) {
    uVar5 = 0;
    local_5c = uVar5;
    local_58 = uVar5;
    local_34 = uVar5;
  }
  else {
    iVar9 = param_2[8];
    iVar10 = *param_2;
    local_34 = uVar3;
    iVar4 = FT_Stream_GetULong(param_2);
    local_5c = 0;
    uVar5 = 0;
    if (iVar4 == 0x10000) {
      local_58 = ft_mem_realloc(iVar15,4,0,*puVar14,0,&local_34);
      if (local_34 == 0) {
        local_5c = ft_mem_realloc(iVar15,4,0,*puVar14,0,&local_34);
        if (local_34 == 0) {
          uVar5 = ft_mem_realloc(iVar15,4,0,*puVar14,0,&local_34);
          local_50 = local_34;
          if (local_34 == 0) {
            uVar3 = FT_Stream_GetUShort(param_2);
            iVar4 = FT_Stream_GetUShort(param_2);
            iVar4 = iVar4 + (iVar9 - iVar10);
            for (; local_50 < (uVar3 & 0xfff); local_50 = local_50 + 1) {
              iVar9 = FT_Stream_GetUShort(param_2);
              uVar6 = FT_Stream_GetUShort(param_2);
              if ((uVar6 & 0x8000) == 0) {
                if ((uVar6 & 0x4000) != 0) {
                  for (uVar6 = 0; uVar6 < *puVar14 << 1; uVar6 = uVar6 + 1) {
                    FT_Stream_GetUShort(param_2);
                  }
                }
              }
              else {
                for (uVar16 = 0; uVar16 < *puVar14; uVar16 = uVar16 + 1) {
                  sVar1 = FT_Stream_GetUShort(param_2);
                  *(int *)(local_58 + uVar16 * 4) = (int)sVar1 << 2;
                }
                if ((uVar6 & 0x4000) != 0) {
                  for (uVar16 = 0; uVar16 < *puVar14; uVar16 = uVar16 + 1) {
                    sVar1 = FT_Stream_GetUShort(param_2);
                    *(int *)(local_5c + uVar16 * 4) = (int)sVar1 << 2;
                  }
                  for (uVar16 = 0; uVar16 < *puVar14; uVar16 = uVar16 + 1) {
                    sVar1 = FT_Stream_GetUShort(param_2);
                    *(int *)(uVar5 + uVar16 * 4) = (int)sVar1 << 2;
                  }
                }
                iVar10 = FUN_00189dec(puVar14,uVar6,local_58,local_5c,uVar5);
                if ((iVar10 != 0) && ((uVar6 & 0x2000) != 0)) {
                  iVar12 = *param_2;
                  iVar11 = param_2[8];
                  param_2[8] = iVar12 + iVar4;
                  iVar7 = FUN_0007595e(param_2,local_2c);
                  uVar6 = local_2c[0];
                  if (local_2c[0] == 0) {
                    uVar6 = *(uint *)(param_1 + 0x29c);
                  }
                  iVar8 = FUN_00075a5e(param_2,uVar6);
                  if (iVar7 == 0) {
LAB_0018acb6:
                    ft_mem_free(iVar15,iVar7);
                  }
                  else if (iVar8 == 0) {
                    if (iVar7 != -1) goto LAB_0018acb6;
                  }
                  else {
                    if (iVar7 != -1) {
                      for (uVar6 = 0; uVar6 < local_2c[0]; uVar6 = uVar6 + 1) {
                        uVar16 = (uint)*(ushort *)(iVar7 + uVar6 * 2);
                        iVar13 = *(int *)(param_1 + 0x2a0);
                        sVar1 = *(short *)(iVar13 + uVar16 * 2);
                        sVar2 = FT_MulFix((int)*(short *)(iVar8 + uVar6 * 2),iVar10);
                        *(short *)(iVar13 + uVar16 * 2) = sVar2 + sVar1;
                      }
                      goto LAB_0018acb6;
                    }
                    for (uVar6 = 0; uVar6 < *(uint *)(param_1 + 0x29c); uVar6 = uVar6 + 1) {
                      iVar7 = *(int *)(param_1 + 0x2a0);
                      sVar1 = *(short *)(iVar7 + uVar6 * 2);
                      sVar2 = FT_MulFix((int)*(short *)(iVar8 + uVar6 * 2),iVar10);
                      *(short *)(iVar7 + uVar6 * 2) = sVar2 + sVar1;
                    }
                  }
                  ft_mem_free(iVar15,iVar8);
                  param_2[8] = *param_2 + (iVar11 - iVar12);
                }
              }
              iVar4 = iVar4 + iVar9;
            }
          }
        }
        else {
          uVar5 = 0;
        }
      }
    }
    else {
      local_58 = 0;
      local_34 = uVar3;
    }
    FT_Stream_ExitFrame(param_2);
  }
  ft_mem_free(iVar15,local_58);
  ft_mem_free(iVar15,local_5c);
  ft_mem_free(iVar15,uVar5);
  return local_34;
}



/* 0x0017ad94 FUN_0018ad94 */

int FUN_0018ad94(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  int local_20;
  uint local_1c [2];
  
  uVar3 = *(undefined4 *)(param_2 + 0x1c);
  local_20 = (**(code **)(param_1 + 0x1fc))(param_1,0x63767420,param_2,local_1c);
  if (local_20 == 0) {
    *(uint *)(param_1 + 0x29c) = local_1c[0] >> 1;
    uVar3 = ft_mem_realloc(uVar3,2,0,local_1c[0] >> 1,0,&local_20);
    *(undefined4 *)(param_1 + 0x2a0) = uVar3;
    if (local_20 == 0) {
      local_20 = FT_Stream_EnterFrame(param_2,*(int *)(param_1 + 0x29c) << 1);
      if (local_20 == 0) {
        puVar2 = *(undefined2 **)(param_1 + 0x2a0);
        puVar4 = puVar2 + *(int *)(param_1 + 0x29c);
        for (; puVar2 < puVar4; puVar2 = puVar2 + 1) {
          uVar1 = FT_Stream_GetUShort();
          *puVar2 = uVar1;
        }
        FT_Stream_ExitFrame(param_2);
        if (*(char *)(param_1 + 0x2c4) != '\0') {
          local_20 = FUN_0018aad4(param_1,param_2);
        }
      }
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x29c) = 0;
    *(undefined4 *)(param_1 + 0x2a0) = 0;
    local_20 = 0;
  }
  return local_20;
}



/* 0x0017b3ac FUN_0018b3ac */

int FUN_0018b3ac(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined1 *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  
  puVar5 = *(undefined1 **)(param_1 + 200);
  puVar8 = *(undefined1 **)(param_1 + 0xcc);
  iVar9 = *(int *)(param_1 + 0xc);
  iVar7 = 0;
  iVar13 = param_4;
  do {
    iVar10 = iVar7 + 1;
    iVar3 = FT_GlyphLoader_CheckSubGlyphs(iVar9,iVar10,param_3,param_4,iVar13);
    if (iVar3 != 0) {
      return iVar3;
    }
    if (puVar8 < puVar5 + 4) {
      return 0x15;
    }
    iVar3 = *(int *)(iVar9 + 0x58);
    iVar4 = iVar3 + iVar7 * 0x20;
    *(undefined4 *)(iVar4 + 0xc) = 0;
    *(undefined4 *)(iVar4 + 8) = 0;
    bVar2 = puVar5[1];
    param_3 = (uint)CONCAT11(*puVar5,bVar2);
    *(ushort *)(iVar4 + 4) = CONCAT11(*puVar5,bVar2);
    uVar11 = param_3 & 8;
    *(uint *)(iVar3 + iVar7 * 0x20) = (uint)CONCAT11(puVar5[2],puVar5[3]);
    if ((bVar2 & 1) == 0) {
      iVar7 = 2;
    }
    else {
      iVar7 = 4;
    }
    if ((bVar2 & 8) == 0) {
      if ((bVar2 & 0x40) == 0) {
        if ((bVar2 & 0x80) != 0) {
          iVar7 = iVar7 + 8;
        }
      }
      else {
        iVar7 = iVar7 + 4;
      }
    }
    else {
      iVar7 = iVar7 + 2;
    }
    if (puVar8 < puVar5 + 4 + iVar7) {
      return 0x15;
    }
    if ((bVar2 & 1) == 0) {
      *(int *)(iVar4 + 8) = (int)(char)puVar5[4];
      *(int *)(iVar4 + 0xc) = (int)(char)puVar5[5];
      puVar5 = puVar5 + 6;
    }
    else {
      *(int *)(iVar4 + 8) = (int)CONCAT11(puVar5[4],puVar5[5]);
      *(int *)(iVar4 + 0xc) = (int)CONCAT11(puVar5[6],puVar5[7]);
      puVar5 = puVar5 + 8;
    }
    if ((bVar2 & 8) == 0) {
      if ((int)(param_3 << 0x19) < 0) {
        puVar6 = puVar5 + 4;
        iVar3 = (int)CONCAT11(*puVar5,puVar5[1]) << 2;
        iVar7 = (int)CONCAT11(puVar5[2],puVar5[3]) << 2;
        goto LAB_0018b484;
      }
      if ((int)(param_3 << 0x18) < 0) {
        puVar6 = puVar5 + 4;
        puVar1 = puVar5 + 5;
        iVar3 = (int)CONCAT11(*puVar5,puVar5[1]) << 2;
        uVar11 = (int)CONCAT11(puVar5[2],puVar5[3]) << 2;
        iVar7 = (int)CONCAT11(puVar5[6],puVar5[7]) << 2;
        puVar5 = puVar5 + 8;
        uVar12 = (int)CONCAT11(*puVar6,*puVar1) << 2;
      }
      else {
        iVar7 = 0x10000;
        iVar3 = 0x10000;
        uVar12 = uVar11;
      }
    }
    else {
      puVar6 = puVar5 + 2;
      iVar3 = (int)CONCAT11(*puVar5,puVar5[1]) << 2;
      iVar7 = iVar3;
LAB_0018b484:
      uVar11 = 0;
      puVar5 = puVar6;
      uVar12 = 0;
    }
    *(int *)(iVar4 + 0x10) = iVar3;
    *(uint *)(iVar4 + 0x14) = uVar12;
    *(uint *)(iVar4 + 0x18) = uVar11;
    *(int *)(iVar4 + 0x1c) = iVar7;
    param_4 = param_3 << 0x1a;
    if (-1 < param_4) {
      *(int *)(iVar9 + 0x54) = iVar10;
      iVar7 = FT_Stream_Pos(*(undefined4 *)(param_1 + 0x18));
      *(undefined1 **)(param_1 + 200) = puVar5;
      *(undefined1 **)(param_1 + 0xa8) = puVar5 + (iVar7 - (int)puVar8);
      return 0;
    }
    iVar7 = iVar10;
  } while( true );
}



/* 0x0017b52c FUN_0018b52c */

int FUN_0018b52c(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  uint local_54;
  int local_50;
  int local_4c;
  ushort local_48;
  short local_46;
  ushort local_44;
  short local_42;
  ushort local_40;
  ushort local_3e;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  ushort local_2a;
  
  local_50 = 0;
  uVar8 = *(undefined4 *)(param_1 + 0x68);
  uVar9 = *(undefined4 *)(param_1 + 100);
  if (*(int *)(param_1 + 0x2c8) == 0) {
    local_50 = (**(code **)(param_1 + 0x1fc))(param_1,0x67766172,uVar8,&local_54);
    if (local_50 != 0) {
      return local_50;
    }
    local_50 = (**(code **)(param_1 + 0x1fc))(param_1,0x66766172,uVar8,&local_54);
    if (local_50 != 0) {
      return local_50;
    }
    iVar5 = FT_Stream_Pos(uVar8);
    local_50 = FT_Stream_ReadFields(uVar8,&DAT_00230b68,&local_4c);
    if (local_50 != 0) {
      return local_50;
    }
    if (((((local_4c != 0x10000) || (local_46 != 2)) || (local_42 != 0x14)) ||
        ((uVar6 = (uint)local_44, 0x3ffe < uVar6 || ((uint)local_3e != (uVar6 + 1) * 4)))) ||
       ((0x7eff < local_40 ||
        (local_54 < (uint)local_3e * (uint)local_40 + uVar6 * 0x14 + (uint)local_48)))) {
      return 8;
    }
    iVar1 = ft_mem_alloc(uVar9,0x28,&local_50);
    *(int *)(param_1 + 0x2c8) = iVar1;
    if (local_50 != 0) {
      return local_50;
    }
    *(uint *)(iVar1 + 0xc) =
         ((uint)local_44 * (uint)local_40 + 5) * 4 + (uint)local_44 * 0x1d + (uint)local_40 * 8;
    puVar3 = (uint *)ft_mem_alloc(uVar9,*(undefined4 *)(*(int *)(param_1 + 0x2c8) + 0xc),&local_50);
    if (local_50 != 0) {
      return local_50;
    }
    puVar4 = puVar3 + 5;
    *(uint **)(*(int *)(param_1 + 0x2c8) + 8) = puVar3;
    *puVar3 = (uint)local_44;
    puVar3[1] = 0xffffffff;
    puVar3[3] = (uint)puVar4;
    puVar3[2] = (uint)local_40;
    puVar3[4] = (uint)(puVar4 + (uint)local_44 * 6);
    puVar4 = puVar4 + (uint)local_44 * 6 + (uint)local_40 * 2;
    for (iVar1 = 0; iVar1 < (int)(uint)local_40; iVar1 = iVar1 + 1) {
      *(uint **)(puVar3[4] + iVar1 * 8) = puVar4;
      puVar4 = puVar4 + local_44;
    }
    for (iVar1 = 0; iVar1 < (int)(uint)local_44; iVar1 = iVar1 + 1) {
      *(int *)(puVar3[3] + iVar1 * 0x18) = iVar1 * 5 + (int)puVar4;
    }
    iVar5 = FT_Stream_Seek(uVar8,(uint)local_48 + iVar5);
    if (iVar5 != 0) {
      return iVar5;
    }
    piVar7 = (int *)puVar3[3];
    for (iVar5 = 0; local_50 = 0, iVar5 < (int)(uint)local_44; iVar5 = iVar5 + 1) {
      iVar1 = FT_Stream_ReadFields(uVar8,&DAT_00230b8c,&local_3c);
      if (iVar1 != 0) {
        return iVar1;
      }
      piVar7[4] = local_3c;
      piVar7[1] = local_38;
      piVar7[2] = local_34;
      piVar7[3] = local_30;
      piVar7[5] = (uint)local_2a;
      *(char *)*piVar7 = (char)((uint)local_3c >> 0x18);
      *(char *)(*piVar7 + 1) = (char)*(undefined2 *)((int)piVar7 + 0x12);
      *(char *)(*piVar7 + 2) = (char)((uint)piVar7[4] >> 8);
      *(char *)(*piVar7 + 3) = (char)piVar7[4];
      *(undefined1 *)(*piVar7 + 4) = 0;
      piVar7 = piVar7 + 6;
    }
    piVar7 = (int *)puVar3[4];
    for (iVar5 = 0; iVar5 < (int)(uint)local_40; iVar5 = iVar5 + 1) {
      local_50 = FT_Stream_EnterFrame(uVar8,(local_44 + 1) * 4);
      if (local_50 != 0) {
        return local_50;
      }
      iVar1 = FT_Stream_GetUShort(uVar8);
      piVar7[1] = iVar1;
      FT_Stream_GetUShort(uVar8);
      for (iVar1 = 0; iVar1 < (int)(uint)local_44; iVar1 = iVar1 + 1) {
        iVar10 = *piVar7;
        uVar2 = FT_Stream_GetULong(uVar8);
        *(undefined4 *)(iVar10 + iVar1 * 4) = uVar2;
      }
      FT_Stream_ExitFrame(uVar8);
      piVar7 = piVar7 + 2;
    }
  }
  if ((param_2 != (undefined4 *)0x0) &&
     (puVar3 = (uint *)ft_mem_alloc(uVar9,*(undefined4 *)(*(int *)(param_1 + 0x2c8) + 0xc),&local_50
                                   ), local_50 == 0)) {
    memcpy(puVar3,*(void **)(*(int *)(param_1 + 0x2c8) + 8),
           *(size_t *)(*(int *)(param_1 + 0x2c8) + 0xc));
    puVar4 = puVar3 + 5;
    puVar3[3] = (uint)puVar4;
    puVar3[4] = (uint)(puVar4 + *puVar3 * 6);
    puVar4 = puVar4 + *puVar3 * 6 + puVar3[2] * 2;
    for (uVar6 = 0; uVar6 < puVar3[2]; uVar6 = uVar6 + 1) {
      *(uint **)(puVar3[4] + uVar6 * 8) = puVar4;
      puVar4 = puVar4 + *puVar3;
    }
    uVar6 = 0;
    piVar7 = (int *)puVar3[3];
    while( true ) {
      if (*puVar3 <= uVar6) break;
      *piVar7 = uVar6 * 5 + (int)puVar4;
      iVar5 = piVar7[4];
      if (iVar5 == 0x77676874) {
        *piVar7 = 0x221199;
      }
      else if (iVar5 == 0x77647468) {
        *piVar7 = (int)"Width";
      }
      else if (iVar5 == 0x6f70737a) {
        *piVar7 = (int)"OpticalSize";
      }
      else if (iVar5 == 0x736c6e74) {
        *piVar7 = (int)"Slant";
      }
      uVar6 = uVar6 + 1;
      piVar7 = piVar7 + 6;
    }
    *param_2 = puVar3;
  }
  return local_50;
}



/* 0x0017b8b4 FUN_0018b8b4 */

int FUN_0018b8b4(int param_1,int param_2,void *param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  undefined4 uVar11;
  int local_48;
  int local_44;
  undefined1 auStack_40 [4];
  int local_3c;
  ushort local_38;
  ushort local_36;
  int local_34;
  ushort local_30;
  ushort local_2e;
  int local_2c;
  
  uVar4 = *(undefined4 *)(param_1 + 100);
  local_48 = 0;
  *(undefined1 *)(param_1 + 0x2c4) = 0;
  if ((*(int *)(param_1 + 0x2c8) == 0) && (local_48 = FUN_0018b52c(), local_48 != 0)) {
    return local_48;
  }
  piVar9 = *(int **)(param_1 + 0x2c8);
  if (param_2 != *(int *)piVar9[2]) {
    return 6;
  }
  for (iVar6 = 0; iVar6 != param_2; iVar6 = iVar6 + 1) {
    if (0x20000 < *(int *)((int)param_3 + iVar6 * 4) + 0x10000U) {
      return 6;
    }
  }
  if (piVar9[9] != 0) goto LAB_0018b90c;
  iVar6 = *(int *)(param_1 + 0x68);
  uVar11 = *(undefined4 *)(iVar6 + 0x1c);
  local_44 = (**(code **)(param_1 + 0x1fc))(param_1,0x67766172,iVar6,auStack_40);
  if (local_44 == 0) {
    iVar2 = FT_Stream_Pos(iVar6);
    local_44 = FT_Stream_ReadFields(iVar6,&DAT_00230bac,&local_3c);
    if (local_44 == 0) {
      piVar9[6] = (uint)local_36;
      piVar9[8] = (uint)local_30;
      if ((local_3c == 0x10000) && (local_38 == *(ushort *)piVar9[2])) {
        iVar3 = ft_mem_realloc(uVar11,4,0,local_30 + 1,0,&local_44);
        piVar9[9] = iVar3;
        if (local_44 == 0) {
          if ((local_2e & 1) == 0) {
            local_44 = FT_Stream_EnterFrame(iVar6,(piVar9[8] + 1) * 2);
            if (local_44 == 0) {
              for (uVar7 = 0; uVar7 <= (uint)piVar9[8]; uVar7 = uVar7 + 1) {
                iVar5 = piVar9[9];
                iVar3 = FT_Stream_GetUShort(iVar6);
                *(int *)(iVar5 + uVar7 * 4) = local_2c + iVar2 + iVar3 * 2;
              }
              goto LAB_0018ba0a;
            }
          }
          else {
            local_44 = FT_Stream_EnterFrame(iVar6,(piVar9[8] + 1) * 4);
            if (local_44 == 0) {
              for (uVar7 = 0; uVar7 <= (uint)piVar9[8]; uVar7 = uVar7 + 1) {
                iVar5 = piVar9[9];
                iVar3 = FT_Stream_GetULong(iVar6);
                *(int *)(iVar5 + uVar7 * 4) = iVar3 + local_2c + iVar2;
              }
LAB_0018ba0a:
              FT_Stream_ExitFrame(iVar6);
              if (piVar9[6] != 0) {
                iVar3 = ft_mem_realloc(uVar11,4,0,(uint)local_38 * piVar9[6],0,&local_44);
                piVar9[7] = iVar3;
                if (((local_44 == 0) &&
                    (local_44 = FT_Stream_Seek(iVar6,local_34 + iVar2), local_44 == 0)) &&
                   (local_44 = FT_Stream_EnterFrame(iVar6,(uint)local_38 * piVar9[6] * 2),
                   local_44 == 0)) {
                  for (uVar7 = 0; uVar7 < (uint)piVar9[6]; uVar7 = uVar7 + 1) {
                    for (uVar10 = 0; uVar8 = (uint)local_38, uVar10 < uVar8; uVar10 = uVar10 + 1) {
                      iVar2 = piVar9[7];
                      sVar1 = FT_Stream_GetUShort(iVar6);
                      *(int *)(iVar2 + (uVar8 * uVar7 + uVar10) * 4) = (int)sVar1 << 2;
                    }
                  }
                  FT_Stream_ExitFrame(iVar6);
                }
              }
            }
          }
        }
      }
      else {
        local_44 = 8;
      }
    }
  }
  local_48 = local_44;
  if (local_44 != 0) {
    return local_44;
  }
LAB_0018b90c:
  iVar6 = 0;
  if (piVar9[1] == 0) {
    iVar6 = ft_mem_realloc(uVar4,4,0,param_2,0,&local_48);
    piVar9[1] = iVar6;
    if (local_48 != 0) {
      return local_48;
    }
    iVar6 = 1;
  }
  else {
    for (; iVar6 != param_2; iVar6 = iVar6 + 1) {
      if (*(int *)(piVar9[1] + iVar6 * 4) != *(int *)((int)param_3 + iVar6 * 4)) {
        iVar6 = 2;
        goto LAB_0018bad0;
      }
    }
    iVar6 = 0;
  }
LAB_0018bad0:
  *piVar9 = param_2;
  memcpy((void *)piVar9[1],param_3,param_2 << 2);
  *(undefined1 *)(param_1 + 0x2c4) = 1;
  if (*(int *)(param_1 + 0x2a0) != 0) {
    if (iVar6 == 1) {
      FUN_0018aad4(param_1,*(undefined4 *)(param_1 + 0x68));
    }
    else if (iVar6 == 2) {
      ft_mem_free(uVar4);
      *(undefined4 *)(param_1 + 0x2a0) = 0;
      FUN_0018ad94(param_1,*(undefined4 *)(param_1 + 0x68));
    }
  }
  return local_48;
}



/* 0x0017bb24 FUN_0018bb24 */

int FUN_0018bb24(int param_1,uint param_2,int param_3)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  uint *puVar16;
  undefined4 uVar17;
  uint uVar18;
  int local_34;
  uint local_30;
  undefined4 local_2c [2];
  
  uVar7 = *(undefined4 *)(param_1 + 100);
  local_34 = 0;
  if (*(int *)(param_1 + 0x2c8) == 0) {
    local_34 = FUN_0018b52c(param_1,0);
    if (local_34 != 0) {
      piVar14 = (int *)0x0;
      goto LAB_0018bddc;
    }
  }
  iVar10 = *(int *)(param_1 + 0x2c8);
  puVar16 = *(uint **)(iVar10 + 8);
  if (param_2 == *puVar16) {
    piVar14 = (int *)ft_mem_realloc(uVar7,4,0,param_2,0,&local_34);
    if (local_34 == 0) {
      uVar18 = puVar16[3];
      for (uVar13 = 0; uVar13 < *puVar16; uVar13 = uVar13 + 1) {
        iVar3 = *(int *)(param_3 + uVar13 * 4);
        iVar8 = *(int *)(uVar18 + 0xc);
        if ((iVar8 < iVar3) || (iVar3 < *(int *)(uVar18 + 4))) {
          local_34 = 6;
          goto LAB_0018bddc;
        }
        iVar11 = *(int *)(uVar18 + 8);
        if (iVar3 < iVar11) {
          iVar3 = FT_MulDiv(iVar3 - iVar11,0x10000,*(int *)(uVar18 + 4) - iVar11);
          iVar3 = -iVar3;
LAB_0018bbe6:
          piVar14[uVar13] = iVar3;
        }
        else {
          if (iVar8 != iVar11) {
            iVar3 = FT_MulDiv(iVar3 - iVar11,0x10000,iVar8 - iVar11);
            goto LAB_0018bbe6;
          }
          piVar14[uVar13] = 0;
        }
        uVar18 = uVar18 + 0x18;
      }
      bVar1 = *(byte *)(iVar10 + 0x10);
      if (bVar1 == 0) {
        iVar3 = *(int *)(param_1 + 0x68);
        iVar8 = *(int *)(param_1 + 0x2c8);
        uVar17 = *(undefined4 *)(iVar3 + 0x1c);
        *(undefined1 *)(iVar8 + 0x10) = 1;
        local_30 = (uint)bVar1;
        local_30 = (**(code **)(param_1 + 0x1fc))(param_1,0x61766172,iVar3,local_2c);
        if (local_30 == 0) {
          local_30 = FT_Stream_EnterFrame(iVar3,local_2c[0]);
          if (local_30 == 0) {
            iVar11 = FT_Stream_GetULong(iVar3);
            iVar4 = FT_Stream_GetULong(iVar3);
            if ((iVar11 == 0x10000) && (iVar4 == **(int **)(iVar8 + 8))) {
              puVar5 = (ushort *)ft_mem_realloc(uVar17,8,0,iVar4,0,&local_30);
              *(ushort **)(iVar8 + 0x14) = puVar5;
              if (local_30 == 0) {
                iVar11 = 0;
LAB_0018bc7e:
                if (iVar11 < iVar4) {
                  uVar6 = FT_Stream_GetUShort(iVar3);
                  *puVar5 = (ushort)uVar6;
                  uVar6 = ft_mem_realloc(uVar17,8,0,uVar6,0,&local_30);
                  *(undefined4 *)(puVar5 + 2) = uVar6;
                  iVar12 = 0;
                  if (local_30 == 0) goto LAB_0018bcf2;
                  iVar4 = iVar11 << 3;
                  while( true ) {
                    iVar11 = iVar11 + -1;
                    iVar4 = iVar4 + -8;
                    if (iVar11 < 0) break;
                    ft_mem_free(uVar17,*(undefined4 *)(*(int *)(iVar8 + 0x14) + iVar4 + 4));
                    *(undefined4 *)(*(int *)(iVar8 + 0x14) + iVar4 + 4) = 0;
                  }
                  ft_mem_free(uVar17,*(undefined4 *)(iVar8 + 0x14));
                  *(undefined4 *)(iVar8 + 0x14) = 0;
                }
              }
            }
            FT_Stream_ExitFrame(iVar3);
          }
        }
      }
      if (*(ushort **)(iVar10 + 0x14) != (ushort *)0x0) {
        uVar18 = 0;
        piVar15 = piVar14;
        puVar5 = *(ushort **)(iVar10 + 0x14);
        while( true ) {
          if (*puVar16 <= uVar18) break;
          for (uVar13 = 1; uVar13 < *puVar5; uVar13 = uVar13 + 1) {
            iVar10 = *(int *)(*(int *)(puVar5 + 2) + uVar13 * 8);
            if (*piVar15 < iVar10) {
              iVar8 = (uVar13 + 0x1fffffff) * 8;
              iVar3 = *(int *)(*(int *)(puVar5 + 2) + (uVar13 + 0x1fffffff) * 8);
              uVar17 = FT_MulDiv(*piVar15 - iVar3,0x10000,iVar10 - iVar3);
              iVar10 = FT_MulDiv(uVar17,*(int *)(*(int *)(puVar5 + 2) + uVar13 * 8 + 4) -
                                        *(int *)(*(int *)(puVar5 + 2) + iVar8 + 4),0x10000);
              *piVar15 = iVar10 + *(int *)(*(int *)(puVar5 + 2) + iVar8 + 4);
              break;
            }
          }
          uVar18 = uVar18 + 1;
          piVar15 = piVar15 + 1;
          puVar5 = puVar5 + 4;
        }
      }
      local_34 = FUN_0018b8b4(param_1,param_2,piVar14);
    }
  }
  else {
    piVar14 = (int *)0x0;
    local_34 = 6;
  }
LAB_0018bddc:
  ft_mem_free(uVar7,piVar14);
  return local_34;
LAB_0018bcf2:
  for (; iVar12 < (int)(uint)*puVar5; iVar12 = iVar12 + 1) {
    iVar9 = *(int *)(puVar5 + 2);
    sVar2 = FT_Stream_GetUShort(iVar3);
    *(int *)(iVar9 + iVar12 * 8) = (int)sVar2 << 2;
    iVar9 = *(int *)(puVar5 + 2);
    sVar2 = FT_Stream_GetUShort(iVar3);
    *(int *)(iVar9 + iVar12 * 8 + 4) = (int)sVar2 << 2;
  }
  iVar11 = iVar11 + 1;
  puVar5 = puVar5 + 4;
  goto LAB_0018bc7e;
}



/* 0x0017bdf0 FUN_0018bdf0 */

undefined4 FUN_0018bdf0(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 - 1U < 3) {
    iVar2 = param_1 + (param_2 + 0x36) * 8;
    if (*(int *)(iVar2 + 4) == 0) {
      uVar1 = 0x8a;
    }
    else {
      if (param_3 <= *(uint *)(iVar2 + 8)) {
        *(int *)(param_1 + 0x164) = *(int *)(iVar2 + 4);
        uVar1 = *(undefined4 *)(iVar2 + 8);
        *(uint *)(param_1 + 0x168) = param_3;
        *(int *)(param_1 + 0x160) = param_2;
        *(undefined4 *)(param_1 + 0x16c) = uVar1;
        return 0;
      }
      uVar1 = 0x83;
    }
  }
  else {
    uVar1 = 0x84;
  }
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return 1;
}



/* 0x0017be32 FUN_0018be32 */

void FUN_0018be32(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  
  uVar3 = param_2[1];
  uVar5 = *(int *)(param_1 + 0x1a4) + 1;
  if (uVar3 < uVar5) {
    puVar1 = *(undefined4 **)(param_1 + 0x194);
    if ((uVar5 != *(uint *)(param_1 + 0x18c)) ||
       (puVar6 = puVar1 + uVar3 * 4, (puVar1 + uVar3 * 4)[2] != uVar3)) {
      puVar8 = puVar1 + *(uint *)(param_1 + 0x18c) * 4;
      for (; (puVar1 < puVar8 && (puVar1[2] != uVar3)); puVar1 = puVar1 + 4) {
      }
      puVar6 = puVar1;
      if (puVar1 == puVar8) goto LAB_0018bec6;
    }
    if (*(char *)(puVar6 + 3) != '\0') {
      if (*(int *)(param_1 + 0x1ac) < *(int *)(param_1 + 0x1b0)) {
        if (*param_2 < 1) {
          return;
        }
        iVar2 = *(int *)(param_1 + 0x1ac) * 0x10;
        iVar4 = *(int *)(param_1 + 0x1b4) + iVar2;
        *(undefined4 *)(*(int *)(param_1 + 0x1b4) + iVar2) = *(undefined4 *)(param_1 + 0x160);
        *(int *)(iVar4 + 4) = *(int *)(param_1 + 0x168) + 1;
        *(int *)(iVar4 + 8) = *param_2;
        *(undefined4 *)(iVar4 + 0xc) = puVar6[1];
        *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + 1;
        FUN_0018bdf0(param_1,*puVar6,puVar6[1]);
        *(undefined1 *)(param_1 + 0x178) = 0;
        return;
      }
      uVar7 = 0x82;
      goto LAB_0018bec8;
    }
  }
LAB_0018bec6:
  uVar7 = 0x86;
LAB_0018bec8:
  *(undefined4 *)(param_1 + 0xc) = uVar7;
  return;
}



/* 0x0017bfe6 FUN_0018bfe6 */

int FUN_0018bfe6(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(param_1 + 0x1e0);
  iVar5 = *(int *)(param_1 + 0x1dc);
  if (-1 < param_2) {
    iVar1 = __divsi3((param_2 - iVar4) + *(int *)(param_1 + 0x1e4) + param_3,iVar5);
    uVar2 = iVar5 * iVar1;
    if (param_2 != 0) {
      uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
    }
    return uVar2 + iVar4;
  }
  iVar3 = __divsi3(((*(int *)(param_1 + 0x1e4) - iVar4) - param_2) + param_3,iVar5);
  iVar1 = -(iVar5 * iVar3);
  if (iVar5 * iVar3 == 0 || iVar1 < 0) {
    iVar1 = iVar1 - iVar4;
  }
  else {
    iVar1 = -iVar4;
  }
  return iVar1;
}



/* 0x0017c02c FUN_0018c02c */

void FUN_0018c02c(int param_1,int param_2,int param_3,int param_4,char param_5)

{
  int iVar1;
  
  if ((*(short *)(param_1 + 0x12a) != 0) &&
     (*(int *)(*(int *)(param_1 + 0x7c) + param_2 * 8) =
           *(int *)(*(int *)(param_1 + 0x7c) + param_2 * 8) + param_3, param_5 != '\0')) {
    *(byte *)(*(int *)(param_1 + 0x84) + param_2) =
         *(byte *)(*(int *)(param_1 + 0x84) + param_2) | 8;
  }
  if ((*(short *)(param_1 + 300) != 0) &&
     (iVar1 = *(int *)(param_1 + 0x7c) + param_2 * 8,
     *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + param_4, param_5 != '\0')) {
    *(byte *)(*(int *)(param_1 + 0x84) + param_2) =
         *(byte *)(*(int *)(param_1 + 0x84) + param_2) | 0x10;
  }
  return;
}



/* 0x0017c074 FUN_0018c074 */

void FUN_0018c074(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar4 = *(undefined4 **)(param_1 + 0x1a0);
  puVar2 = puVar4 + *(int *)(param_1 + 0x198) * 4;
  do {
    if (puVar2 <= puVar4) {
      uVar5 = 0x80;
LAB_0018c0e2:
      *(undefined4 *)(param_1 + 0xc) = uVar5;
      return;
    }
    if ((*(char *)(param_1 + 0x170) == *(char *)(puVar4 + 2)) && (*(char *)(puVar4 + 3) != '\0')) {
      iVar3 = *(int *)(param_1 + 0x1ac);
      if (iVar3 < *(int *)(param_1 + 0x1b0)) {
        *(int *)(param_1 + 0x1ac) = iVar3 + 1;
        iVar1 = *(int *)(param_1 + 0x1b4) + iVar3 * 0x10;
        *(undefined4 *)(*(int *)(param_1 + 0x1b4) + iVar3 * 0x10) = *(undefined4 *)(param_1 + 0x160)
        ;
        *(int *)(iVar1 + 4) = *(int *)(param_1 + 0x168) + 1;
        *(undefined4 *)(iVar1 + 8) = 1;
        *(undefined4 *)(iVar1 + 0xc) = puVar4[1];
        FUN_0018bdf0(param_1,*puVar4,puVar4[1],puVar4,param_4);
        *(undefined1 *)(param_1 + 0x178) = 0;
        return;
      }
      uVar5 = 0x82;
      goto LAB_0018c0e2;
    }
    puVar4 = puVar4 + 4;
  } while( true );
}



/* 0x0017c0e6 FUN_0018c0e6 */

void FUN_0018c0e6(int *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  if (((param_2 <= param_3) && (param_4 < (uint)param_1[3])) && (param_5 < (uint)param_1[3])) {
    iVar4 = *(int *)(param_1[2] + param_4 * 8);
    iVar8 = *(int *)(param_1[2] + param_5 * 8);
    if (iVar8 < iVar4) {
      iVar5 = iVar4;
      uVar6 = param_4;
      param_4 = param_5;
    }
    else {
      iVar5 = iVar8;
      uVar6 = param_5;
      iVar8 = iVar4;
    }
    iVar9 = param_2 << 3;
    iVar10 = *(int *)(*param_1 + param_4 * 8);
    iVar4 = *(int *)(*param_1 + uVar6 * 8);
    iVar11 = *(int *)(param_1[1] + param_4 * 8);
    iVar2 = *(int *)(param_1[1] + uVar6 * 8);
    iVar12 = iVar2 - iVar4;
    if (iVar8 == iVar5) {
      do {
        param_2 = param_2 + 1;
        iVar8 = iVar12;
        if (*(int *)(*param_1 + iVar9) <= iVar10) {
          iVar8 = iVar11 - iVar10;
        }
        *(int *)(param_1[1] + iVar9) = *(int *)(*param_1 + iVar9) + iVar8;
        iVar9 = iVar9 + 8;
      } while (param_2 <= param_3);
    }
    else {
      uVar7 = 0;
      bVar1 = false;
      do {
        iVar3 = *(int *)(*param_1 + iVar9);
        if (iVar10 < iVar3) {
          if (iVar3 < iVar4) {
            if (!bVar1) {
              uVar7 = FT_MulDiv(iVar2 - iVar11,0x10000,iVar5 - iVar8);
              bVar1 = true;
            }
            iVar3 = FT_MulFix(*(int *)(param_1[2] + iVar9) - iVar8,uVar7);
            iVar3 = iVar3 + iVar11;
          }
          else {
            iVar3 = iVar3 + iVar12;
          }
        }
        else {
          iVar3 = iVar3 + (iVar11 - iVar10);
        }
        param_2 = param_2 + 1;
        *(int *)(param_1[1] + iVar9) = iVar3;
        iVar9 = iVar9 + 8;
      } while (param_2 <= param_3);
    }
  }
  return;
}



/* 0x0017c1c8 FUN_0018c1c8 */

int FUN_0018c1c8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_r2;
  code *pcVar3;
  
  iVar1 = ft_service_list_lookup(&PTR_s_xf86_driver_name_002342cc);
  if (iVar1 == 0) {
    if (param_1 == 0) {
      iVar1 = 0;
    }
    else {
      piVar2 = (int *)FT_Get_Module(*(undefined4 *)(param_1 + 4),&LAB_0022116a);
      iVar1 = 0;
      if ((piVar2 != (int *)0x0) && (iVar1 = 0, *(int *)(*piVar2 + 0x14) != 0)) {
        pcVar3 = *(code **)(*(int *)(*piVar2 + 0x14) + 0x10);
        iVar1 = (*pcVar3)(param_1,param_2,extraout_r2,pcVar3,param_4);
        return iVar1;
      }
    }
  }
  return iVar1;
}



/* 0x0017c204 FUN_0018c204 */

undefined4 FUN_0018c204(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  
  if (*(int *)(param_1 + 0x100) == 0) {
    if (*(short *)(param_1 + 0x128) == 0) {
      uVar2 = *(undefined4 *)(param_1 + 0xf4);
    }
    else {
      if (*(short *)(param_1 + 0x126) != 0) {
        local_18 = param_1;
        local_14 = param_2;
        uStack_10 = param_3;
        iVar1 = FT_MulDiv((int)*(short *)(param_1 + 0x126),*(undefined4 *)(param_1 + 0xf4),0x4000);
        local_14 = FT_MulDiv((int)*(short *)(param_1 + 0x128),*(undefined4 *)(param_1 + 0xf8),0x4000
                            );
        local_18 = iVar1;
        uVar2 = FT_Vector_Length(&local_18);
        *(undefined4 *)(param_1 + 0x100) = uVar2;
        goto LAB_0018c258;
      }
      uVar2 = *(undefined4 *)(param_1 + 0xf8);
    }
    *(undefined4 *)(param_1 + 0x100) = uVar2;
  }
LAB_0018c258:
  return *(undefined4 *)(param_1 + 0x100);
}



/* 0x0017c260 FUN_0018c260 */

void FUN_0018c260(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0x180);
  iVar4 = *(int *)(iVar3 + param_2 * 4);
  uVar1 = FUN_0018c204();
  iVar2 = FT_DivFix(param_3,uVar1);
  *(int *)(iVar3 + param_2 * 4) = iVar2 + iVar4;
  return;
}



/* 0x0017c282 FUN_0018c282 */

void FUN_0018c282(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x180);
  uVar1 = FUN_0018c204();
  uVar1 = FT_DivFix(param_3,uVar1);
  *(undefined4 *)(iVar2 + param_2 * 4) = uVar1;
  return;
}



/* 0x0017c29e FUN_0018c29e */

void FUN_0018c29e(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x180) + param_2 * 4);
  uVar1 = FUN_0018c204();
  FT_MulFix(uVar2,uVar1);
  return;
}



/* 0x0017c2b8 FUN_0018c2b8 */

void FUN_0018c2b8(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined2 *)(param_1 + 0xfc);
  uVar2 = FUN_0018c204();
  FT_MulFix(uVar1,uVar2);
  return;
}



/* 0x0017c2ce FUN_0018c2ce */

void FUN_0018c2ce(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar7 = 1;
  do {
    if (param_2 < uVar7) {
LAB_0018c374:
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x1c);
      return;
    }
    iVar4 = *(int *)(param_1 + 0x1c);
    if (iVar4 < 2) {
      if (*(char *)(param_1 + 0x231) != '\0') {
        *(undefined4 *)(param_1 + 0xc) = 0x81;
      }
      *(undefined4 *)(param_1 + 0x1c) = 0;
      goto LAB_0018c374;
    }
    *(int *)(param_1 + 0x1c) = iVar4 + -2;
    uVar1 = *(ushort *)(*(int *)(param_1 + 0x18) + (iVar4 + -1) * 4);
    uVar6 = *(uint *)(*(int *)(param_1 + 0x18) + (iVar4 + -1) * 4 + -4);
    if (uVar1 < *(ushort *)(param_1 + 0x2c)) {
      uVar5 = (uVar6 & 0xff) >> 4;
      if (*(char *)(param_1 + 0x170) == 'q') {
        uVar5 = uVar5 + 0x10;
      }
      else if (*(char *)(param_1 + 0x170) == 'r') {
        uVar5 = uVar5 + 0x20;
      }
      sVar2 = *(short *)(param_1 + 0x14c);
      iVar4 = FUN_0018c2b8(param_1);
      if (iVar4 == uVar5 + (int)sVar2) {
        uVar6 = uVar6 & 0xf;
        iVar4 = uVar6 - 8;
        if (-1 < iVar4) {
          iVar4 = uVar6 - 7;
        }
        uVar3 = __divsi3(iVar4 << 6,1 << ((int)*(short *)(param_1 + 0x14e) & 0xffU));
        (**(code **)(param_1 + 0x248))(param_1,param_1 + 0x24,uVar1,uVar3,param_4);
      }
    }
    else if (*(char *)(param_1 + 0x231) != '\0') {
      *(undefined4 *)(param_1 + 0xc) = 0x86;
    }
    uVar7 = uVar7 + 1;
  } while( true );
}



/* 0x0017c37c FUN_0018c37c */

undefined4 FUN_0018c37c(int param_1,int param_2,undefined2 *param_3)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  int local_20;
  int iStack_1c;
  undefined2 *puStack_18;
  
  puStack_18 = param_3;
  if ((param_1 + 0xffffU < 0x1ffff) && (param_2 + 0xffffU < 0x1ffff)) {
    local_20 = param_1 << 8;
    iStack_1c = param_2 << 8;
    iVar3 = FT_Vector_Length(&local_20);
    if (iVar3 == 0) {
      return 0;
    }
    uVar2 = FT_MulDiv(param_1 << 8,0x4000,iVar3);
    *param_3 = uVar2;
    uVar2 = FT_MulDiv(param_2 << 8,0x4000,iVar3);
  }
  else {
    local_20 = param_1;
    iStack_1c = param_2;
    uVar4 = FT_Vector_Length(&local_20);
    iVar3 = FT_MulDiv(param_1,0x4000,uVar4);
    iVar5 = FT_MulDiv(param_2,0x4000,uVar4);
    bVar7 = iVar3 < 0;
    iVar6 = iVar3 * iVar3 + iVar5 * iVar5;
    if (bVar7) {
      iVar3 = -iVar3;
    }
    if (iVar5 < 0) {
      iVar5 = -iVar5;
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    while (iVar6 < 0x10000000) {
      if (iVar3 < iVar5) {
        iVar3 = iVar3 + 1;
      }
      else {
        iVar5 = iVar5 + 1;
      }
      iVar6 = iVar3 * iVar3 + iVar5 * iVar5;
    }
    while (0x10003fff < iVar6) {
      if (iVar3 < iVar5) {
        iVar3 = iVar3 + -1;
      }
      else {
        iVar5 = iVar5 + -1;
      }
      iVar6 = iVar3 * iVar3 + iVar5 * iVar5;
    }
    if (bVar7) {
      iVar3 = -iVar3;
    }
    if (bVar1) {
      iVar5 = -iVar5;
    }
    uVar2 = (undefined2)iVar5;
    *param_3 = (short)iVar3;
  }
  param_3[1] = uVar2;
  return 0;
}



/* 0x0017c45c FUN_0018c45c */

undefined4 FUN_0018c45c(int param_1,uint param_2,uint param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if ((*(ushort *)(param_1 + 0x74) <= param_2) || (*(ushort *)(param_1 + 0x50) <= param_3)) {
    if (*(char *)(param_1 + 0x231) != '\0') {
      *(undefined4 *)(param_1 + 0xc) = 0x86;
    }
    return 1;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x58) + param_3 * 8) -
          *(int *)(*(int *)(param_1 + 0x7c) + param_2 * 8);
  iVar3 = *(int *)(*(int *)(param_1 + 0x58) + param_3 * 8 + 4) -
          *(int *)(*(int *)(param_1 + 0x7c) + param_2 * 8 + 4);
  iVar4 = param_4;
  if (iVar1 == 0) {
    if (iVar3 == 0) {
      iVar1 = 0x4000;
      iVar4 = 0;
    }
    else {
      iVar1 = 0;
    }
  }
  iVar2 = iVar1;
  iVar5 = iVar4 << 0x1f;
  if (iVar4 << 0x1f < 0) {
    iVar2 = -iVar3;
    iVar3 = iVar1;
    iVar5 = iVar2;
  }
  FUN_0018c37c(iVar2,iVar3,param_5,iVar5,param_4);
  return 0;
}



/* 0x0017c4c0 FUN_0018c4c0 */

void FUN_0018c4c0(int param_1,ushort *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = (uint)*param_2;
  bVar4 = *(byte *)(param_1 + 0x170);
  if ((*(ushort *)(param_1 + 0x50) <= uVar6) ||
     (uVar5 = *(uint *)(param_2 + 2) & 0xffff, *(ushort *)(param_1 + 0x74) <= uVar5)) {
    if (*(char *)(param_1 + 0x231) == '\0') {
      return;
    }
    *(undefined4 *)(param_1 + 0xc) = 0x86;
    return;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x54) + uVar6 * 8) -
          *(int *)(*(int *)(param_1 + 0x78) + uVar5 * 8);
  iVar3 = *(int *)(*(int *)(param_1 + 0x54) + uVar6 * 8 + 4) -
          *(int *)(*(int *)(param_1 + 0x78) + uVar5 * 8 + 4);
  if (iVar1 == 0) {
    if (iVar3 == 0) {
      bVar4 = 0;
      iVar1 = 0x4000;
    }
    else {
      iVar1 = 0;
    }
  }
  iVar2 = iVar1;
  if ((bVar4 & 1) != 0) {
    iVar2 = -iVar3;
    iVar3 = iVar1;
  }
  FUN_0018c37c(iVar2,iVar3,param_1 + 0x122);
  iVar2 = *(int *)(*(int *)(param_1 + 0x58) + uVar6 * 8) -
          *(int *)(*(int *)(param_1 + 0x7c) + uVar5 * 8);
  iVar1 = *(int *)(*(int *)(param_1 + 0x58) + uVar6 * 8 + 4) -
          *(int *)(uVar5 * 8 + *(int *)(param_1 + 0x7c) + 4);
  iVar3 = iVar2;
  if ((bVar4 & 1) != 0) {
    iVar3 = -iVar1;
    iVar1 = iVar2;
  }
  FUN_0018c37c(iVar3,iVar1,param_1 + 0x126);
  FUN_00189984(param_1);
  return;
}



/* 0x0017e3e0 FUN_0018e3e0 */

undefined4 FUN_0018e3e0(int *param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  uVar3 = (uint)*(byte *)(param_1 + 0x49);
  iVar6 = *param_1;
  if (uVar3 == 0) {
    uVar3 = *(uint *)(iVar6 + 0x60);
    iVar5 = *(int *)(uVar3 + 0x28);
  }
  else {
    iVar5 = param_1[0x4a];
  }
  if (iVar5 == 0) {
    return 0x99;
  }
  FUN_0018a0b4(iVar5,iVar6,param_1,uVar3,param_4);
  *(undefined1 *)(iVar5 + 0x231) = param_2;
  *(undefined4 *)(iVar5 + 0x1ac) = 0;
  *(undefined4 *)(iVar5 + 0x10) = 0;
  *(undefined1 *)(iVar5 + 0x1e8) = 0;
  uVar1 = *(undefined4 *)(iVar6 + 0x298);
  uVar2 = *(undefined4 *)(iVar6 + 0x294);
  *(undefined4 *)(iVar5 + 0x1cc) = 0;
  *(undefined4 *)(iVar5 + 0x1c4) = uVar1;
  *(undefined4 *)(iVar5 + 0x1c8) = uVar2;
  *(undefined4 *)(iVar5 + 0x1d0) = 0;
  if (*(int *)(iVar6 + 0x294) != 0) {
    *(undefined4 *)(iVar5 + 0x168) = 0;
    *(undefined4 *)(iVar5 + 0x164) = uVar1;
    *(undefined4 *)(iVar5 + 0x16c) = uVar2;
    *(undefined4 *)(iVar5 + 0x160) = 2;
    if ((char)param_1[0x49] == '\0') {
      uVar1 = (**(code **)(iVar6 + 0x2b0))(iVar5);
      goto LAB_0018e45c;
    }
  }
  uVar1 = 0;
LAB_0018e45c:
  memcpy(param_1 + 0x2b,(void *)(iVar5 + 0x11c),0x44);
  param_1[0x1d] = *(int *)(iVar5 + 0x18c);
  param_1[0x20] = *(int *)(iVar5 + 0x198);
  param_1[0x23] = *(int *)(iVar5 + 0x1a4);
  param_1[0x24] = *(int *)(iVar5 + 0x1a8);
  iVar6 = 0;
  do {
    iVar4 = iVar6 + 8;
    uVar2 = *(undefined4 *)(iVar5 + iVar6 + 0x1c0);
    *(undefined4 *)((int)param_1 + iVar6 + 0x94) = *(undefined4 *)(iVar5 + iVar6 + 0x1bc);
    *(undefined4 *)((int)param_1 + iVar6 + 0x98) = uVar2;
    iVar6 = iVar4;
  } while (iVar4 != 0x18);
  return uVar1;
}



/* 0x0017e4ac FUN_0018e4ac */

int FUN_0018e4ac(int *param_1,int *param_2,int param_3,uint param_4,char param_5)

{
  ushort uVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  short sVar12;
  int iVar13;
  bool bVar14;
  int *piVar15;
  int local_30;
  int local_2c [2];
  
  iVar11 = *(int *)(param_3 + 4);
  iVar5 = *(int *)(iVar11 + 0x68);
  memset(param_1,0,0xd0);
  if (((param_4 & 2) != 0) || (param_5 != '\0')) goto LAB_0018e8ea;
  uVar7 = param_4 & 0x80;
  if (*(char *)((int)param_2 + 0x12d) == '\0') {
    if ((char)param_2[0x4b] == '\0') {
      iVar9 = *param_2;
      iVar10 = *(int *)(iVar9 + 100);
      *(undefined1 *)(param_2 + 0x4b) = 1;
      *(undefined1 *)((int)param_2 + 0x12d) = 0;
      uVar1 = *(ushort *)(iVar9 + 0x118);
      param_2[0x1e] = (uint)uVar1;
      uVar2 = *(ushort *)(iVar9 + 0x11a);
      param_2[0x1d] = 0;
      param_2[0x20] = 0;
      param_2[0x21] = (uint)uVar2;
      param_2[0x23] = 0;
      param_2[0x24] = 0;
      param_2[0x3c] = *(int *)(iVar9 + 0x29c);
      uVar3 = *(undefined2 *)(iVar9 + 0x116);
      *(undefined1 *)((int)param_2 + 0x6d) = 0;
      *(undefined1 *)((int)param_2 + 0x6e) = 0;
      *(undefined2 *)(param_2 + 0x3e) = uVar3;
      param_2[0x17] = 0;
      param_2[0x18] = 0;
      param_2[0x19] = 0;
      param_2[0x1a] = 0;
      iVar13 = ft_mem_realloc(iVar10,0x10,0,(uint)uVar1,0,&local_30);
      param_2[0x1f] = iVar13;
      if (local_30 == 0) {
        iVar13 = ft_mem_realloc(iVar10,0x10,0,param_2[0x21],0,&local_30);
        param_2[0x22] = iVar13;
        if (local_30 == 0) {
          iVar13 = ft_mem_realloc(iVar10,4,0,param_2[0x3c],0,&local_30);
          param_2[0x3d] = iVar13;
          if (local_30 == 0) {
            iVar13 = ft_mem_realloc(iVar10,4,0,(short)param_2[0x3e],0,&local_30);
            param_2[0x3f] = iVar13;
            if (local_30 == 0) {
              sVar12 = *(short *)(iVar9 + 0x114) + 4;
              memset(param_2 + 0x40,0,0x24);
              piVar15 = local_2c;
              param_2[0x40] = iVar10;
              iVar13 = ft_mem_realloc(iVar10,8,0,sVar12,0,piVar15,param_1,piVar15);
              param_2[0x43] = iVar13;
              if (local_2c[0] == 0) {
                iVar13 = ft_mem_realloc(iVar10,8,0,sVar12,0,local_2c,param_1,piVar15);
                param_2[0x44] = iVar13;
                if (local_2c[0] != 0) goto LAB_0018e60a;
                iVar13 = ft_mem_realloc(iVar10,8,0,sVar12,0,local_2c,param_1,piVar15);
                param_2[0x45] = iVar13;
                if (local_2c[0] != 0) goto LAB_0018e60a;
                iVar13 = ft_mem_realloc(iVar10,1,0,sVar12,0,local_2c,param_1,piVar15);
                param_2[0x46] = iVar13;
                if (local_2c[0] != 0) goto LAB_0018e60a;
                iVar13 = ft_mem_realloc(iVar10,2,0,0,0,local_2c,param_1,piVar15);
                param_2[0x47] = iVar13;
                if (local_2c[0] != 0) goto LAB_0018e60a;
                *(short *)(param_2 + 0x41) = sVar12;
                *(undefined2 *)((int)param_2 + 0x106) = 0;
              }
              else {
LAB_0018e60a:
                FUN_0018a252(param_2 + 0x40);
              }
              local_30 = local_2c[0];
              if (local_2c[0] == 0) {
                *(short *)(param_2 + 0x42) = sVar12;
                memcpy(param_2 + 0x2b,tt_default_graphics_state,0x44);
                iVar13 = *(int *)(*(int *)(*(int *)(iVar9 + 0x60) + 4) + 0xb4);
                *(int *)(iVar9 + 0x2b0) = iVar13;
                if (iVar13 == 0) {
                  *(code **)(iVar9 + 0x2b0) = TT_RunIns + 1;
                }
                iVar13 = *param_2;
                if ((char)param_2[0x49] == '\0') {
                  iVar10 = *(int *)(*(int *)(iVar13 + 0x60) + 0x28);
                }
                else {
                  iVar10 = param_2[0x4a];
                }
                if (iVar10 == 0) {
                  local_2c[0] = 0x99;
                }
                else {
                  FUN_0018a0b4(iVar10,iVar13,param_2);
                  *(undefined4 *)(iVar10 + 0x1ac) = 0;
                  *(undefined4 *)(iVar10 + 0x1dc) = 0x40;
                  *(undefined4 *)(iVar10 + 0x10) = 0;
                  *(undefined4 *)(iVar10 + 0x1e0) = 0;
                  *(undefined4 *)(iVar10 + 0x1e4) = 0;
                  *(undefined1 *)(iVar10 + 0x1e8) = 0;
                  *(undefined4 *)(iVar10 + 0x234) = 0x10000;
                  *(char *)(iVar10 + 0x231) = (char)uVar7;
                  *(undefined2 *)(iVar10 + 0xd8) = 0;
                  *(undefined2 *)(iVar10 + 0xda) = 0;
                  *(undefined4 *)(iVar10 + 0xdc) = 0;
                  *(undefined4 *)(iVar10 + 0xe0) = 0;
                  *(undefined2 *)(iVar10 + 0xfc) = 0;
                  *(undefined4 *)(iVar10 + 0x104) = 0;
                  *(undefined4 *)(iVar10 + 0x100) = 0x10000;
                  uVar4 = *(undefined4 *)(iVar13 + 0x290);
                  uVar6 = *(undefined4 *)(iVar13 + 0x28c);
                  *(undefined4 *)(iVar10 + 0x1c4) = 0;
                  *(undefined4 *)(iVar10 + 0x1bc) = uVar4;
                  *(undefined4 *)(iVar10 + 0x1c0) = uVar6;
                  *(undefined4 *)(iVar10 + 0x1c8) = 0;
                  *(undefined4 *)(iVar10 + 0x1cc) = 0;
                  *(undefined4 *)(iVar10 + 0x1d0) = 0;
                  if (*(int *)(iVar13 + 0x28c) != 0) {
                    *(undefined4 *)(iVar10 + 0x164) = uVar4;
                    *(undefined4 *)(iVar10 + 0x168) = 0;
                    *(undefined4 *)(iVar10 + 0x16c) = uVar6;
                    *(undefined4 *)(iVar10 + 0x160) = 1;
                    iVar13 = (**(code **)(iVar13 + 0x2b0))(iVar10);
                    if (iVar13 != 0) {
                      local_2c[0] = iVar13;
                      goto LAB_0018e7a8;
                    }
                  }
                  param_2[0x1d] = *(int *)(iVar10 + 0x18c);
                  param_2[0x20] = *(int *)(iVar10 + 0x198);
                  param_2[0x23] = *(int *)(iVar10 + 0x1a4);
                  param_2[0x24] = *(int *)(iVar10 + 0x1a8);
                  iVar13 = 0;
                  do {
                    iVar9 = iVar13 + 8;
                    uVar4 = *(undefined4 *)(iVar10 + iVar13 + 0x1c0);
                    *(undefined4 *)((int)param_2 + iVar13 + 0x94) =
                         *(undefined4 *)(iVar10 + iVar13 + 0x1bc);
                    *(undefined4 *)((int)param_2 + iVar13 + 0x98) = uVar4;
                    iVar13 = iVar9;
                  } while (iVar9 != 0x18);
                }
LAB_0018e7a8:
                local_30 = local_2c[0];
              }
            }
          }
        }
      }
      if (local_30 != 0) {
        FUN_0018a29a(param_2);
      }
      if (local_30 != 0) {
        return local_30;
      }
    }
    if (*(char *)((int)param_2 + 0x12d) == '\0') {
      iVar13 = *param_2;
      for (uVar8 = 0; uVar8 < (uint)param_2[0x3c]; uVar8 = uVar8 + 1) {
        iVar10 = param_2[0x3d];
        uVar4 = FT_MulFix((int)*(short *)(*(int *)(iVar13 + 0x2a0) + uVar8 * 2),param_2[0x16]);
        *(undefined4 *)(iVar10 + uVar8 * 4) = uVar4;
      }
      for (uVar8 = 0; uVar8 < *(ushort *)(param_2 + 0x42); uVar8 = uVar8 + 1) {
        *(undefined4 *)(param_2[0x43] + uVar8 * 8) = 0;
        *(undefined4 *)(param_2[0x43] + uVar8 * 8 + 4) = 0;
        *(undefined4 *)(param_2[0x44] + uVar8 * 8) = 0;
        *(undefined4 *)(uVar8 * 8 + param_2[0x44] + 4) = 0;
      }
      for (uVar8 = 0; uVar8 < *(ushort *)(param_2 + 0x3e); uVar8 = uVar8 + 1) {
        *(undefined4 *)(param_2[0x3f] + uVar8 * 4) = 0;
      }
      memcpy(param_2 + 0x2b,tt_default_graphics_state,0x44);
      iVar13 = FUN_0018e3e0(param_2,uVar7);
      if (iVar13 != 0) {
        return iVar13;
      }
      *(undefined1 *)((int)param_2 + 0x12d) = 1;
    }
  }
  if ((char)param_2[0x49] == '\0') {
    iVar13 = *(int *)(*(int *)(iVar11 + 0x60) + 0x28);
  }
  else {
    iVar13 = param_2[0x4a];
  }
  if (iVar13 == 0) {
    return 0x99;
  }
  bVar14 = (param_4 & 0xfffff) >> 0x10 != 2;
  FUN_0018a0b4(iVar13,iVar11,param_2);
  if ((bool)*(char *)(iVar13 + 0x25c) != bVar14) {
    *(bool *)(iVar13 + 0x25c) = bVar14;
    for (uVar8 = 0; uVar8 < (uint)param_2[0x3c]; uVar8 = uVar8 + 1) {
      iVar10 = param_2[0x3d];
      uVar4 = FT_MulFix((int)*(short *)(*(int *)(iVar11 + 0x2a0) + uVar8 * 2),param_2[0x16]);
      *(undefined4 *)(iVar10 + uVar8 * 4) = uVar4;
    }
    FUN_0018e3e0(param_2,uVar7);
  }
  if ((int)((uint)*(byte *)(iVar13 + 0x150) << 0x1f) < 0) {
    param_4 = param_4 | 2;
  }
  if ((int)((uint)*(byte *)(iVar13 + 0x150) << 0x1e) < 0) {
    memcpy((void *)(iVar13 + 0x11c),tt_default_graphics_state,0x44);
  }
  *(byte *)(iVar13 + 0x231) = (byte)param_4 & 0x80;
  param_1[0x28] = iVar13;
  param_1[0x29] = *(int *)(iVar13 + 0x188);
LAB_0018e8ea:
  if (*(int *)(*(int *)(iVar11 + 0x80) + 0x34) == 0) {
    iVar13 = (**(code **)(iVar11 + 0x1fc))(iVar11,0x676c7966,iVar5,0);
    if (iVar13 == 0x8e) {
      param_1[0x15] = 0;
    }
    else {
      if (iVar13 != 0) {
        return iVar13;
      }
      iVar13 = FT_Stream_Pos(iVar5);
      param_1[0x15] = iVar13;
    }
  }
  else {
    param_1[0x15] = 0;
  }
  if (param_5 == '\0') {
    iVar13 = **(int **)(param_3 + 0x9c);
    FT_GlyphLoader_Rewind(iVar13);
    param_1[3] = iVar13;
  }
  param_1[4] = param_4;
  *param_1 = iVar11;
  param_1[1] = (int)param_2;
  param_1[2] = param_3;
  param_1[6] = iVar5;
  return 0;
}



/* 0x0017e964 FUN_0018e964 */

undefined4 FUN_0018e964(int param_1,int param_2,int param_3,uint param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_24;
  
  uStack_24 = param_4;
  if ((param_4 & 0x10) == 0) {
    for (iVar2 = 0; iVar2 != param_3; iVar2 = iVar2 + 1) {
      (**(code **)(*(int *)(param_1 + 0x214) + 0x9c))
                (param_1,0,iVar2 + param_2,&uStack_24,(int)&uStack_24 + 2);
      *(uint *)(param_5 + iVar2 * 4) = uStack_24 >> 0x10;
    }
  }
  else {
    iVar2 = param_2;
    iVar3 = param_3;
    for (iVar1 = 0; iVar1 != param_3; iVar1 = iVar1 + 1) {
      if (*(char *)(param_1 + 0x128) == '\0') {
        uStack_24 = CONCAT22(*(undefined2 *)(param_1 + 0x44),(undefined2)uStack_24);
      }
      else {
        (**(code **)(*(int *)(param_1 + 0x214) + 0x9c))
                  (param_1,1,iVar1 + param_2,&uStack_24,(int)&uStack_24 + 2,iVar2,iVar3);
      }
      *(uint *)(param_5 + iVar1 * 4) = uStack_24 >> 0x10;
    }
  }
  return 0;
}



/* 0x0017e9f4 FUN_0018e9f4 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0018e9f4(int *param_1,uint param_2,uint param_3,int param_4)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  byte bVar4;
  short sVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  void *__dest;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  void *__src;
  undefined4 *puVar14;
  uint uVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  undefined4 uVar26;
  uint uVar27;
  undefined4 *puVar28;
  undefined4 uVar29;
  uint uVar30;
  uint uVar31;
  int iVar32;
  undefined4 local_c8;
  uint local_c0;
  int local_b4;
  int *local_80;
  uint local_7c;
  uint local_78;
  int local_74;
  uint local_70;
  int iStack_6c;
  int local_68;
  int iStack_64;
  int local_60;
  int iStack_5c;
  int local_58;
  int iStack_54;
  ushort local_50 [22];
  
  iVar21 = param_1[3];
  iVar22 = *param_1;
  local_80 = (int *)0x0;
  if ((1 < param_3) && (*(ushort *)(iVar22 + 0x122) < param_3)) {
    return 0x15;
  }
  if (*(uint *)(iVar22 + 0x10) <= param_2) {
    return 0x10;
  }
  param_1[5] = param_2;
  if (param_1[4] << 0x1f < 0) {
    uVar26 = 0x10000;
    local_c8 = 0x10000;
  }
  else {
    local_c8 = *(undefined4 *)(param_1[1] + 0x30);
    uVar26 = *(undefined4 *)(param_1[1] + 0x34);
  }
  local_7c = local_7c & 0xffff0000;
  local_78 = local_78 & 0xffff0000;
  local_70 = local_70 & 0xffff0000;
  local_50[0] = 0;
  (**(code **)(*(int *)(iVar22 + 0x214) + 0x9c))(iVar22,0,param_2,&local_7c,&local_70);
  if (*(char *)(iVar22 + 0x128) == '\0') {
    local_78 = local_78 & 0xffff0000;
    local_50[0] = *(ushort *)(iVar22 + 0x44);
  }
  else {
    (**(code **)(*(int *)(iVar22 + 0x214) + 0x9c))(iVar22,1,param_2,&local_78,local_50);
  }
  param_1[0x2c] = (int)(short)local_78;
  param_1[0xd] = (int)(short)local_7c;
  param_1[0x2d] = (uint)local_50[0];
  param_1[0xe] = local_70 & 0xffff;
  if ((char)param_1[0x10] == '\0') {
    param_1[0xf] = local_70 & 0xffff;
    *(undefined1 *)(param_1 + 0x10) = 1;
  }
  puVar28 = *(undefined4 **)(*(int *)(iVar22 + 0x80) + 0x34);
  if (puVar28 == (undefined4 *)0x0) {
    iVar8 = FUN_00189600(iVar22,param_2,param_1 + 7);
    bVar7 = false;
  }
  else {
    iVar8 = (**(code **)*puVar28)(puVar28[1],param_2,&local_78);
    if (iVar8 != 0) {
      return iVar8;
    }
    param_1[7] = local_74;
    memset(local_50,0,0x28);
    FT_Stream_OpenMemory(local_50,local_78,local_74);
    param_1[6] = (int)local_50;
    bVar7 = true;
    iVar8 = 0;
  }
  if (param_1[7] < 1) {
    bVar6 = false;
LAB_0018eb6e:
    if ((param_1[7] == 0) || ((short)param_1[8] == 0)) {
      param_1[9] = 0;
      param_1[0xb] = 0;
      param_1[10] = 0;
      param_1[0xc] = 0;
      if (param_4 == 0) {
        param_1[0x12] = 0;
        param_1[0x11] = -param_1[0xd];
        param_1[0x14] = 0;
        param_1[0x13] = param_1[0xe] - param_1[0xd];
        param_1[0x2e] = 0;
        param_1[0x2f] = param_1[0x2c];
        param_1[0x30] = 0;
        param_1[0x31] = param_1[0x2c] - param_1[0x2d];
        FUN_001896ac(param_1,param_2);
        iVar21 = *param_1;
        if (*(char *)(iVar21 + 0x2c4) != '\0') {
          uVar29 = *(undefined4 *)(iVar21 + 100);
          iVar8 = FUN_0018a3c2(iVar21,param_2,&local_80,4);
          if (iVar8 != 0) goto LAB_0018f460;
          param_1[0x11] = *local_80 + param_1[0x11];
          param_1[0x12] = local_80[1] + param_1[0x12];
          param_1[0x13] = local_80[2] + param_1[0x13];
          param_1[0x14] = local_80[3] + param_1[0x14];
          param_1[0x2e] = local_80[4] + param_1[0x2e];
          param_1[0x2f] = local_80[5] + param_1[0x2f];
          param_1[0x30] = local_80[6] + param_1[0x30];
          param_1[0x31] = local_80[7] + param_1[0x31];
          ft_mem_free(uVar29);
          local_80 = (int *)0x0;
        }
        if ((param_1[4] & 1U) == 0) {
          iVar21 = FT_MulFix(param_1[0x11],local_c8);
          param_1[0x11] = iVar21;
          iVar21 = FT_MulFix(param_1[0x13],local_c8);
          param_1[0x13] = iVar21;
          iVar21 = FT_MulFix(param_1[0x2f],uVar26);
          param_1[0x2f] = iVar21;
          iVar21 = FT_MulFix(param_1[0x31],uVar26);
          param_1[0x31] = iVar21;
          iVar8 = 0;
          goto LAB_0018f460;
        }
      }
      iVar8 = 0;
    }
    else {
      param_1[0x11] = param_1[9] - param_1[0xd];
      param_1[0x13] = (param_1[9] - param_1[0xd]) + param_1[0xe];
      param_1[0x12] = 0;
      param_1[0x14] = 0;
      param_1[0x2e] = 0;
      param_1[0x30] = 0;
      param_1[0x2f] = param_1[0xc] + param_1[0x2c];
      param_1[0x31] = (param_1[0xc] + param_1[0x2c]) - param_1[0x2d];
      FUN_001896ac(param_1,param_2);
      if ((short)param_1[8] < 1) {
        if ((short)param_1[8] == -1) {
          sVar5 = *(short *)(iVar21 + 0x16);
          sVar2 = *(short *)(iVar21 + 0x14);
          iVar8 = (**(code **)(iVar22 + 0x210))(param_1);
          if (iVar8 == 0) {
            iVar13 = param_1[0x2a];
            (**(code **)(iVar22 + 0x204))(param_1);
            if (*(char *)(iVar22 + 0x2c4) != '\0') {
              uVar29 = *(undefined4 *)(iVar22 + 100);
              iVar9 = FUN_0018a3c2(iVar22,param_2,&local_80,*(int *)(iVar21 + 0x54) + 4);
              if (iVar9 != 0) goto LAB_0018f490;
              uVar11 = *(uint *)(iVar21 + 0x54);
              iVar23 = *(int *)(iVar21 + 0x58) + *(int *)(iVar21 + 0x30) * 0x20;
              for (iVar9 = 0; iVar9 < (int)uVar11; iVar9 = iVar9 + 1) {
                if ((int)((uint)*(ushort *)(iVar23 + 4) << 0x1e) < 0) {
                  *(int *)(iVar23 + 8) = *(int *)(iVar23 + 8) + (int)(short)local_80[iVar9 * 2];
                  *(int *)(iVar23 + 0xc) =
                       *(int *)(iVar23 + 0xc) + (int)(short)local_80[iVar9 * 2 + 1];
                }
                iVar23 = iVar23 + 0x20;
              }
              uVar11 = uVar11 & ~((int)uVar11 >> 0x1f);
              param_1[0x11] = param_1[0x11] + local_80[uVar11 * 2];
              param_1[0x12] = param_1[0x12] + local_80[uVar11 * 2 + 1];
              param_1[0x13] = param_1[0x13] + local_80[uVar11 * 2 + 2];
              param_1[0x14] = param_1[0x14] + local_80[uVar11 * 2 + 3];
              param_1[0x2e] = param_1[0x2e] + local_80[uVar11 * 2 + 4];
              param_1[0x2f] = param_1[0x2f] + local_80[uVar11 * 2 + 5];
              param_1[0x30] = param_1[0x30] + local_80[uVar11 * 2 + 6];
              param_1[0x31] = param_1[0x31] + local_80[uVar11 * 2 + 7];
              ft_mem_free(uVar29);
              local_80 = (int *)0x0;
            }
            if (-1 < param_1[4] << 0x1f) {
              iVar9 = FT_MulFix(param_1[0x11],local_c8);
              param_1[0x11] = iVar9;
              iVar9 = FT_MulFix(param_1[0x13],local_c8);
              param_1[0x13] = iVar9;
              iVar9 = FT_MulFix(param_1[0x2f],uVar26);
              param_1[0x2f] = iVar9;
              iVar9 = FT_MulFix(param_1[0x31],uVar26);
              param_1[0x31] = iVar9;
            }
            if ((param_1[4] & 0x400U) == 0) {
              iVar17 = *(int *)(iVar21 + 0x54);
              uVar11 = (uint)sVar5;
              iVar25 = *(int *)(iVar21 + 0x30);
              iVar32 = param_1[6];
              iVar18 = param_1[7];
              FT_GlyphLoader_Add(iVar21);
              iVar23 = 0;
              local_c0 = uVar11;
              for (local_b4 = 0; local_b4 != iVar17; local_b4 = local_b4 + 1) {
                iVar23 = (local_b4 + iVar25) * 0x20;
                local_70 = param_1[0x11];
                iStack_6c = param_1[0x12];
                local_68 = param_1[0x13];
                iStack_64 = param_1[0x14];
                local_60 = param_1[0x2e];
                iStack_5c = param_1[0x2f];
                local_58 = param_1[0x30];
                iStack_54 = param_1[0x31];
                sVar3 = *(short *)(iVar21 + 0x16);
                uVar15 = (uint)sVar3;
                iVar9 = FUN_0018e9f4(param_1,*(undefined4 *)(*(int *)(iVar21 + 0x34) + iVar23),
                                     param_3 + 1,0);
                if (iVar9 != 0) goto LAB_0018f490;
                iVar23 = iVar23 + *(int *)(iVar21 + 0x34);
                if (-1 < (int)((uint)*(ushort *)(iVar23 + 4) << 0x16)) {
                  param_1[0x11] = local_70;
                  param_1[0x12] = iStack_6c;
                  param_1[0x13] = local_68;
                  param_1[0x14] = iStack_64;
                  param_1[0x2e] = local_60;
                  param_1[0x2f] = iStack_5c;
                  param_1[0x30] = local_58;
                  param_1[0x31] = iStack_54;
                }
                local_c0 = (uint)*(short *)(iVar21 + 0x16);
                if (local_c0 != uVar15) {
                  iVar24 = param_1[3];
                  uVar19 = (uint)*(short *)(iVar24 + 0x16);
                  iVar9 = *(int *)(iVar24 + 0x18);
                  bVar4 = *(byte *)(iVar23 + 4);
                  if ((bVar4 & 200) != 0) {
                    for (iVar12 = 0; uVar15 + iVar12 < uVar19; iVar12 = iVar12 + 1) {
                      FT_Vector_Transform(iVar9 + (uVar15 + iVar12) * 8,iVar23 + 0x10);
                    }
                  }
                  uVar30 = *(uint *)(iVar23 + 8);
                  uVar27 = *(uint *)(iVar23 + 0xc);
                  if ((*(ushort *)(iVar23 + 4) & 2) == 0) {
                    uVar31 = uVar30 + uVar11;
                    uVar27 = uVar27 + uVar15;
                    if ((uVar31 < uVar15) && (uVar27 < uVar19)) {
                      iVar24 = *(int *)(iVar24 + 0x18);
                      uVar30 = *(int *)(iVar24 + uVar31 * 8) - *(int *)(iVar24 + uVar27 * 8);
                      uVar27 = *(int *)(iVar24 + uVar31 * 8 + 4) - *(int *)(iVar24 + uVar27 * 8 + 4)
                      ;
                      goto LAB_0018f20c;
                    }
                  }
                  else if ((uVar30 != 0) || (uVar27 != 0)) {
                    if (((bVar4 & 200) != 0) && ((int)((uint)*(ushort *)(iVar23 + 4) << 0x14) < 0))
                    {
                      iVar24 = FT_MulFix(*(undefined4 *)(iVar23 + 0x10),
                                         *(undefined4 *)(iVar23 + 0x10));
                      iVar12 = FT_MulFix(*(undefined4 *)(iVar23 + 0x14),
                                         *(undefined4 *)(iVar23 + 0x14));
                      uVar26 = FT_SqrtFixed(iVar12 + iVar24);
                      iVar24 = FT_MulFix(*(undefined4 *)(iVar23 + 0x1c),
                                         *(undefined4 *)(iVar23 + 0x1c));
                      iVar12 = FT_MulFix(*(undefined4 *)(iVar23 + 0x18),
                                         *(undefined4 *)(iVar23 + 0x18));
                      uVar29 = FT_SqrtFixed(iVar12 + iVar24);
                      uVar30 = FT_MulFix(uVar30,uVar26);
                      uVar27 = FT_MulFix(uVar27,uVar29);
                    }
                    if (-1 < param_1[4] << 0x1f) {
                      uVar26 = *(undefined4 *)(param_1[1] + 0x34);
                      uVar30 = FT_MulFix(uVar30,*(undefined4 *)(param_1[1] + 0x30));
                      uVar27 = FT_MulFix(uVar27,uVar26);
                      if ((int)((uint)*(ushort *)(iVar23 + 4) << 0x1d) < 0) {
                        uVar30 = uVar30 + 0x20 & 0xffffffc0;
                        uVar27 = uVar27 + 0x20 & 0xffffffc0;
                      }
                    }
LAB_0018f20c:
                    if ((uVar30 != 0) || (uVar27 != 0)) {
                      piVar20 = (int *)(iVar9 + sVar3 * 8);
                      if (uVar30 != 0) {
                        piVar16 = piVar20;
                        for (iVar9 = 0; iVar9 != uVar19 - uVar15; iVar9 = iVar9 + 1) {
                          *piVar16 = *piVar16 + uVar30;
                          piVar16 = piVar16 + 2;
                        }
                      }
                      if (uVar27 != 0) {
                        for (iVar9 = 0; iVar9 != uVar19 - uVar15; iVar9 = iVar9 + 1) {
                          piVar20[1] = piVar20[1] + uVar27;
                          piVar20 = piVar20 + 2;
                        }
                      }
                    }
                  }
                }
              }
              param_1[6] = iVar32;
              param_1[7] = iVar18;
              param_1[0x2a] = iVar13;
              if ((((param_1[4] & 2U) == 0) && ((int)((uint)*(ushort *)(iVar23 + 4) << 0x17) < 0))
                 && (uVar11 < local_c0)) {
                iVar21 = param_1[3];
                uVar15 = 0;
                if ((*(short *)(iVar21 + 0x16) != -4) &&
                   (*(uint *)(iVar21 + 4) <
                    *(short *)(iVar21 + 0x16) * 2 + (int)*(short *)(iVar21 + 0x3a) + 4U)) {
                  uVar15 = FT_GlyphLoader_CheckPoints(iVar21);
                }
                local_7c = uVar15;
                if (uVar15 == 0) {
                  piVar20 = (int *)(*(int *)(iVar21 + 0x18) + *(short *)(iVar21 + 0x16) * 8);
                  iVar13 = param_1[0x12];
                  *piVar20 = param_1[0x11];
                  piVar20[1] = iVar13;
                  piVar20 = (int *)(*(int *)(iVar21 + 0x18) + (*(short *)(iVar21 + 0x16) + 1) * 8);
                  iVar13 = param_1[0x14];
                  *piVar20 = param_1[0x13];
                  piVar20[1] = iVar13;
                  piVar20 = (int *)(*(int *)(iVar21 + 0x18) + (*(short *)(iVar21 + 0x16) + 2) * 8);
                  iVar13 = param_1[0x2f];
                  *piVar20 = param_1[0x2e];
                  piVar20[1] = iVar13;
                  piVar20 = (int *)(*(int *)(iVar21 + 0x18) + (*(short *)(iVar21 + 0x16) + 3) * 8);
                  iVar13 = param_1[0x31];
                  *piVar20 = param_1[0x30];
                  piVar20[1] = iVar13;
                  *(undefined1 *)(*(int *)(iVar21 + 0x1c) + (int)*(short *)(iVar21 + 0x16)) = 0;
                  *(undefined1 *)(*(int *)(iVar21 + 0x1c) + (int)*(short *)(iVar21 + 0x16) + 1) = 0;
                  *(undefined1 *)(*(int *)(iVar21 + 0x1c) + (int)*(short *)(iVar21 + 0x16) + 2) = 0;
                  *(undefined1 *)((int)*(short *)(iVar21 + 0x16) + *(int *)(iVar21 + 0x1c) + 3) = 0;
                  iVar21 = param_1[6];
                  local_7c = FT_Stream_Seek(iVar21,param_1[0x2a]);
                  if ((local_7c == 0) &&
                     (uVar15 = FT_Stream_ReadUShort(iVar21,&local_7c), local_7c == 0)) {
                    if (*(ushort *)(*param_1 + 0x11e) < uVar15) {
                      if (param_1[7] < (int)uVar15) goto LAB_0018f46e;
                      iVar13 = param_1[0x28];
                      local_70 = *(uint *)(iVar13 + 0x184);
                      local_7c = FUN_0018a07e(*(undefined4 *)(iVar13 + 8),&local_70,1,iVar13 + 0x188
                                              ,uVar15);
                      *(uint *)(param_1[0x28] + 0x184) = local_70 & 0xffff;
                      if (local_7c != 0) goto LAB_0018f46e;
                    }
                    else if (uVar15 == 0) goto LAB_0018f46e;
                    local_7c = FT_Stream_Read(iVar21,*(undefined4 *)(param_1[0x28] + 0x188),uVar15);
                    if (local_7c == 0) {
                      *(undefined4 *)(param_1[2] + 0x88) = *(undefined4 *)(param_1[0x28] + 0x188);
                      *(uint *)(param_1[2] + 0x8c) = uVar15;
                      iVar21 = param_1[3];
                      *(short *)(param_1 + 0x21) = *(short *)(iVar21 + 0x16) - sVar5;
                      iVar13 = sVar5 * 8;
                      *(short *)((int)param_1 + 0x86) = *(short *)(iVar21 + 0x14) - sVar2;
                      param_1[0x22] = *(int *)(iVar21 + 0x28) + iVar13;
                      param_1[0x23] = *(int *)(iVar21 + 0x18) + iVar13;
                      param_1[0x24] = *(int *)(iVar21 + 0x2c) + iVar13;
                      param_1[0x25] = *(int *)(iVar21 + 0x1c) + uVar11;
                      iVar21 = *(int *)(iVar21 + 0x20);
                      *(short *)(param_1 + 0x27) = sVar5;
                      param_1[0x26] = iVar21 + sVar2 * 2;
                      iVar21 = 0;
                      while( true ) {
                        uVar15 = uVar11 + iVar21;
                        iVar21 = iVar21 + 1;
                        if (*(ushort *)(param_1 + 0x21) <= uVar15) break;
                        *(byte *)(param_1[0x25] + uVar15) = *(byte *)(param_1[0x25] + uVar15) & 0xe7
                        ;
                      }
                      *(ushort *)(param_1 + 0x21) = *(ushort *)(param_1 + 0x21) + 4;
                      FUN_00075b4e(param_1,1);
                    }
                  }
                }
              }
            }
            else {
              FT_GlyphLoader_Add(iVar21);
              *(undefined4 *)(param_1[2] + 0x48) = 0x636f6d70;
            }
            goto LAB_0018f46e;
          }
        }
        else {
          iVar8 = 0x14;
        }
      }
      else {
        iVar8 = (**(code **)(iVar22 + 0x20c))(param_1);
        if (iVar8 == 0) {
          (**(code **)(iVar22 + 0x204))(param_1);
          iVar23 = param_1[3];
          sVar5 = *(short *)(iVar23 + 0x3a);
          iVar13 = param_1[0x12];
          iVar32 = (int)sVar5;
          iVar25 = iVar32 * 8;
          piVar20 = (int *)(*(int *)(iVar23 + 0x3c) + iVar25);
          *piVar20 = param_1[0x11];
          piVar20[1] = iVar13;
          piVar20 = (int *)(*(int *)(iVar23 + 0x3c) + sVar5 * 8 + 8);
          iVar13 = param_1[0x14];
          *piVar20 = param_1[0x13];
          piVar20[1] = iVar13;
          piVar20 = (int *)(sVar5 * 8 + 0x10 + *(int *)(iVar23 + 0x3c));
          iVar13 = param_1[0x2f];
          *piVar20 = param_1[0x2e];
          piVar20[1] = iVar13;
          piVar20 = (int *)(sVar5 * 8 + 0x18 + *(int *)(iVar23 + 0x3c));
          iVar13 = param_1[0x31];
          *piVar20 = param_1[0x30];
          piVar20[1] = iVar13;
          *(undefined1 *)(*(int *)(iVar23 + 0x40) + iVar32) = 0;
          *(undefined1 *)(*(int *)(iVar23 + 0x40) + iVar32 + 1) = 0;
          *(undefined1 *)(*(int *)(iVar23 + 0x40) + iVar32 + 2) = 0;
          *(undefined1 *)(*(int *)(iVar23 + 0x40) + iVar32 + 3) = 0;
          iVar13 = *param_1;
          if (*(char *)(iVar13 + 0x2c4) == '\0') {
LAB_0018eda2:
            if ((param_1[4] & 2U) == 0) {
              uVar1 = *(ushort *)(iVar23 + 0x3a);
              *(ushort *)(param_1 + 0x21) = uVar1;
              *(undefined2 *)((int)param_1 + 0x86) = *(undefined2 *)(iVar23 + 0x38);
              param_1[0x22] = *(int *)(iVar23 + 0x4c);
              __src = *(void **)(iVar23 + 0x3c);
              param_1[0x23] = (int)__src;
              __dest = *(void **)(iVar23 + 0x50);
              param_1[0x24] = (int)__dest;
              param_1[0x25] = *(int *)(iVar23 + 0x40);
              iVar13 = *(int *)(iVar23 + 0x44);
              *(undefined2 *)(param_1 + 0x27) = 0;
              param_1[0x26] = iVar13;
              memcpy(__dest,__src,(uVar1 + 4) * 8);
            }
            if (-1 < param_1[4] << 0x1f) {
              puVar14 = *(undefined4 **)(iVar23 + 0x3c);
              uVar29 = *(undefined4 *)(param_1[1] + 0x30);
              uVar26 = *(undefined4 *)(param_1[1] + 0x34);
              puVar28 = puVar14;
              while (puVar28 < puVar14 + sVar5 * 2 + 8) {
                uVar10 = FT_MulFix(*puVar28,uVar29);
                *puVar28 = uVar10;
                uVar10 = FT_MulFix(puVar28[1],uVar26);
                puVar28[1] = uVar10;
                puVar28 = puVar28 + 2;
              }
              piVar20 = (int *)(*(int *)(iVar23 + 0x3c) + iVar25);
              iVar13 = piVar20[1];
              param_1[0x11] = *piVar20;
              param_1[0x12] = iVar13;
              iVar9 = *(int *)(iVar23 + 0x3c) + iVar25;
              iVar13 = *(int *)(iVar9 + 0xc);
              param_1[0x13] = *(int *)(iVar9 + 8);
              param_1[0x14] = iVar13;
              iVar9 = *(int *)(iVar23 + 0x3c) + iVar25;
              iVar13 = *(int *)(iVar9 + 0x14);
              param_1[0x2e] = *(int *)(iVar9 + 0x10);
              param_1[0x2f] = iVar13;
              iVar25 = iVar25 + *(int *)(iVar23 + 0x3c);
              iVar13 = *(int *)(iVar25 + 0x1c);
              param_1[0x30] = *(int *)(iVar25 + 0x18);
              param_1[0x31] = iVar13;
            }
            if ((param_1[4] & 2U) == 0) {
              *(short *)(param_1 + 0x21) = (short)param_1[0x21] + 4;
              iVar9 = FUN_00075b4e(param_1);
              if (iVar9 != 0) goto LAB_0018f490;
            }
            FT_GlyphLoader_Add(iVar21);
          }
          else {
            uVar26 = *(undefined4 *)(iVar13 + 100);
            iVar9 = FUN_0018a3c2(iVar13,param_1[5],&local_70,iVar32 + 4);
            if (iVar9 == 0) {
              for (iVar13 = 0; iVar13 < iVar32 + 4; iVar13 = iVar13 + 1) {
                *(int *)(*(int *)(iVar23 + 0x3c) + iVar13 * 8) =
                     *(int *)(*(int *)(iVar23 + 0x3c) + iVar13 * 8) +
                     *(int *)(local_70 + iVar13 * 8);
                iVar9 = *(int *)(iVar23 + 0x3c) + iVar13 * 8;
                *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + *(int *)(iVar13 * 8 + local_70 + 4);
              }
              ft_mem_free(uVar26,local_70);
              goto LAB_0018eda2;
            }
LAB_0018f490:
            iVar8 = iVar9;
          }
          goto LAB_0018f46e;
        }
      }
    }
LAB_0018f460:
    if (!bVar6) goto LAB_0018f46e;
  }
  else {
    if ((param_1[0x15] == 0) && (*(int *)(*(int *)(iVar22 + 0x80) + 0x34) == 0)) {
      iVar8 = 8;
      goto LAB_0018f46e;
    }
    iVar8 = (**(code **)(iVar22 + 0x200))(param_1,param_2,param_1[0x15] + iVar8);
    if (iVar8 != 0) goto LAB_0018f46e;
    iVar8 = (**(code **)(iVar22 + 0x208))(param_1);
    if ((iVar8 == 0) && (param_4 == 0)) {
      bVar6 = true;
      goto LAB_0018eb6e;
    }
  }
  (**(code **)(iVar22 + 0x204))(param_1);
LAB_0018f46e:
  if (bVar7) {
    piVar20 = *(int **)(*(int *)(iVar22 + 0x80) + 0x34);
    (**(code **)(*piVar20 + 4))(piVar20[1],&local_78);
  }
  return iVar8;
}



/* 0x0017f49c FUN_0018f49c */

int FUN_0018f49c(int param_1,int param_2,uint param_3,uint param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  bool bVar13;
  int local_118;
  int local_114;
  int local_110;
  int local_10c;
  undefined4 local_108;
  int local_104;
  uint local_100;
  undefined4 local_f8;
  undefined4 local_f4;
  int local_f0;
  int local_ec;
  uint local_e8;
  int local_d4;
  int iStack_d0;
  int iStack_cc;
  int local_c8;
  undefined4 local_bc;
  int local_b4;
  int local_ac;
  int local_58;
  int local_48;
  int local_44;
  int local_3c;
  int local_34;
  
  iVar10 = *(int *)(param_1 + 4);
  if (param_2 == 0) {
    return 0x24;
  }
  if ((iVar10 == 0) ||
     ((*(uint *)(iVar10 + 0x10) <= param_3 && (*(int *)(*(int *)(iVar10 + 0x80) + 0x34) == 0)))) {
    return 6;
  }
  if ((int)(param_4 << 0x1e) < 0) {
    if (*(int *)(iVar10 + 8) << 0x12 < 0) {
      param_4 = param_4 & 0xfffffffd;
    }
    if ((int)(param_4 << 0x10) < 0) {
      param_4 = param_4 | 2;
    }
  }
  if ((param_4 & 0x401) != 0) {
    if (*(int *)(iVar10 + 8) << 0x12 < 0) {
      param_4 = param_4 | 9;
    }
    else {
      param_4 = param_4 | 0xb;
    }
  }
  if ((*(int *)(param_2 + 0x70) != -1) && (-1 < (int)(param_4 << 0x1c))) {
    iVar5 = (**(code **)(*(int *)(iVar10 + 0x214) + 0x68))
                      (iVar10,*(int *)(param_2 + 0x70),param_3,param_4,
                       *(undefined4 *)(iVar10 + 0x68),param_1 + 0x4c,&local_f8);
    if (iVar5 == 0) {
      bVar13 = (param_4 & 0x10) == 0;
      *(undefined2 *)(param_1 + 0x6e) = 0;
      *(uint *)(param_1 + 0x18) = (local_f8 >> 8 & 0xff) << 6;
      *(undefined2 *)(param_1 + 0x6c) = 0;
      *(uint *)(param_1 + 0x1c) = (local_f8 & 0xff) << 6;
      *(int *)(param_1 + 0x20) = (int)local_f8._2_1_ << 6;
      if (bVar13) {
        *(int *)(param_1 + 100) = (int)local_f8._2_1_;
      }
      else {
        *(int *)(param_1 + 100) = (int)local_f4._1_1_;
      }
      *(int *)(param_1 + 0x24) = (int)local_f8._3_1_ << 6;
      if (bVar13) {
        *(int *)(param_1 + 0x68) = (int)local_f8._3_1_;
      }
      *(uint *)(param_1 + 0x28) = (local_f4 & 0xff) << 6;
      *(int *)(param_1 + 0x2c) = (int)local_f4._1_1_ << 6;
      *(int *)(param_1 + 0x30) = (int)local_f4._2_1_ << 6;
      if (!bVar13) {
        *(int *)(param_1 + 0x68) = (int)local_f4._2_1_;
      }
      *(uint *)(param_1 + 0x34) = (local_f4 >> 0x18) << 6;
      *(undefined4 *)(param_1 + 0x48) = 0x62697473;
      if ((*(uint *)(iVar10 + 8) & 1) == 0) {
        return 0;
      }
      FUN_0018e4ac(&local_f8,param_2,param_1,param_4,1);
      FUN_0018e9f4(&local_f8,param_3,0,1);
      *(undefined4 *)(param_1 + 0x38) = local_bc;
      *(int *)(param_1 + 0x3c) = (local_48 + local_c8) - local_44;
      return 0;
    }
  }
  if (((param_4 & 1) == 0) && (*(char *)(param_2 + 0x6c) == '\0')) {
    return 0x24;
  }
  if ((param_4 & 0x4000) != 0) {
    return 6;
  }
  iVar10 = FUN_0018e4ac(&local_f8,param_2,param_1,param_4,0);
  if (iVar10 != 0) {
    return iVar10;
  }
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0x6f75746c;
  iVar10 = FUN_0018e9f4(&local_f8,param_3,0,0);
  if (iVar10 != 0) goto LAB_0018f81e;
  if (*(int *)(param_1 + 0x48) == 0x636f6d70) {
    *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(local_ec + 0x30);
    *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(local_ec + 0x34);
  }
  else {
    uVar11 = *(undefined4 *)(local_ec + 0x18);
    uVar6 = *(undefined4 *)(local_ec + 0x1c);
    uVar8 = *(undefined4 *)(local_ec + 0x20);
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(local_ec + 0x14);
    *(undefined4 *)(param_1 + 0x70) = uVar11;
    *(undefined4 *)(param_1 + 0x74) = uVar6;
    *(undefined4 *)(param_1 + 0x78) = uVar8;
    *(uint *)(param_1 + 0x7c) = *(uint *)(local_ec + 0x24) & 0xfffffdff;
    if (local_b4 != 0) {
      FT_Outline_Translate(param_1 + 0x6c,-local_b4,0);
    }
  }
  if (-1 < (int)(param_4 << 0x1e)) {
    if (*(char *)(local_58 + 0x151) == '\0') {
switchD_0018f67e_caseD_2:
      uVar9 = *(uint *)(param_1 + 0x7c) | 8;
    }
    else {
      switch(*(undefined4 *)(local_58 + 0x154)) {
      case 0:
        uVar9 = *(uint *)(param_1 + 0x7c) | 0x20;
        break;
      case 1:
        goto switchD_0018f67e_caseD_1;
      default:
        goto switchD_0018f67e_caseD_2;
      case 4:
        uVar9 = *(uint *)(param_1 + 0x7c) | 0x30;
        break;
      case 5:
        uVar9 = *(uint *)(param_1 + 0x7c) | 0x10;
      }
    }
    *(uint *)(param_1 + 0x7c) = uVar9;
  }
switchD_0018f67e_caseD_1:
  if ((int)(local_e8 << 0x1f) < 0) {
    uVar11 = 0x10000;
  }
  else {
    uVar11 = *(undefined4 *)(local_f4 + 0x14);
  }
  if (*(int *)(local_f0 + 0x48) == 0x636f6d70) {
    local_118 = local_d4;
    local_114 = iStack_d0;
    local_110 = iStack_cc;
    local_10c = local_c8;
  }
  else {
    FT_Outline_Get_CBox(local_f0 + 0x6c,&local_118);
  }
  *(undefined4 *)(local_f0 + 0x38) = local_bc;
  *(int *)(local_f0 + 0x20) = local_118;
  *(int *)(local_f0 + 0x24) = local_10c;
  *(int *)(local_f0 + 0x28) = local_ac - local_b4;
  if ((*(int *)(local_f8 + 0x1e0) == 0) && ((local_e8 & 2) == 0)) {
    for (iVar5 = 0; iVar5 != *(int *)(local_f8 + 0x2ec); iVar5 = iVar5 + 1) {
      if ((ushort)*(byte *)(*(int *)(local_f8 + 0x2f4) + iVar5) == *(ushort *)(local_f4 + 0xc)) {
        if (param_3 + 2 < *(uint *)(local_f8 + 0x2f0)) {
          iVar5 = *(uint *)(local_f8 + 0x2f0) * iVar5 + param_3 + 2;
          iVar12 = *(int *)(local_f8 + 0x2e4) + 8;
          if (iVar12 + iVar5 != 0) {
            *(uint *)(local_f0 + 0x28) = (uint)*(byte *)(iVar12 + iVar5) << 6;
          }
        }
        break;
      }
    }
  }
  *(int *)(local_f0 + 0x18) = local_110 - local_118;
  *(int *)(local_f0 + 0x1c) = local_10c - local_114;
  if ((*(char *)(local_f8 + 0x128) == '\0') || (*(short *)(local_f8 + 0x14e) == 0)) {
    sVar3 = FT_DivFix(local_10c - local_114,uVar11);
    if (*(short *)(local_f8 + 0x170) == -1) {
      sVar1 = *(short *)(local_f8 + 0xdc);
      sVar2 = *(short *)(local_f8 + 0xde);
    }
    else {
      sVar1 = *(short *)(local_f8 + 0x1b6);
      sVar2 = *(short *)(local_f8 + 0x1b8);
    }
    uVar9 = (int)sVar1 - (int)sVar2;
    iVar5 = (int)(uVar9 - (int)sVar3) / 2;
  }
  else {
    sVar3 = FT_DivFix(local_3c - local_10c,uVar11);
    iVar5 = (int)sVar3;
    if (local_34 < local_3c) {
      uVar4 = FT_DivFix(local_3c - local_34,uVar11);
      uVar9 = (uint)uVar4;
    }
    else {
      uVar9 = 0;
    }
  }
  piVar7 = *(int **)(*(int *)(local_f8 + 0x80) + 0x34);
  if ((piVar7 != (int *)0x0) && (*(int *)(*piVar7 + 8) != 0)) {
    local_108 = 0;
    local_104 = iVar5;
    local_100 = uVar9;
    iVar5 = (**(code **)(*piVar7 + 8))(piVar7[1],param_3,1,&local_108);
    if (iVar5 != 0) goto LAB_0018f81e;
    iVar5 = local_104;
    uVar9 = local_100;
  }
  *(uint *)(local_f0 + 0x3c) = uVar9;
  if (-1 < (int)(local_e8 << 0x1f)) {
    iVar5 = FT_MulFix(iVar5,uVar11);
    uVar9 = FT_MulFix(uVar9,uVar11);
  }
  *(int *)(local_f0 + 0x30) = iVar5;
  *(uint *)(local_f0 + 0x34) = uVar9;
  *(int *)(local_f0 + 0x2c) = *(int *)(local_f0 + 0x20) - *(int *)(local_f0 + 0x28) / 2;
LAB_0018f81e:
  if (((param_4 & 1) == 0) && (*(ushort *)(param_2 + 0xe) < 0x18)) {
    *(uint *)(param_1 + 0x7c) = *(uint *)(param_1 + 0x7c) | 0x100;
  }
  return iVar10;
}



/* 0x0017f8b8 FUN_0018f8b8 */

undefined4 FUN_0018f8b8(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = TT_New_Context();
  if (iVar1 == 0) {
    uVar2 = 0x99;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* 0x0017f8c8 FUN_0018f8c8 */

void FUN_0018f8c8(uint param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar3 = 1;
  do {
    if (param_1 <= uVar3) {
      return;
    }
    piVar2 = (int *)(param_2 + uVar3 * 4);
    for (uVar4 = uVar3; uVar4 != 0; uVar4 = uVar4 - 1) {
      piVar1 = piVar2 + -1;
      iVar5 = *piVar1;
      if (iVar5 < *piVar2) break;
      *piVar1 = *piVar2;
      *piVar2 = iVar5;
      piVar2 = piVar1;
    }
    uVar3 = uVar3 + 1;
  } while( true );
}



/* 0x0017f8f0 FUN_0018f8f0 */

void FUN_0018f8f0(uint param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  
  for (uVar5 = 1; uVar5 < param_1; uVar5 = uVar5 + 1) {
    piVar4 = param_2;
    uVar6 = uVar5;
    while ((uVar6 != 0 && (piVar4[3] <= *piVar4))) {
      uVar6 = uVar6 - 1;
      iVar1 = piVar4[3];
      iVar2 = piVar4[4];
      iVar3 = piVar4[5];
      piVar4[3] = *piVar4;
      piVar4[4] = piVar4[1];
      piVar4[5] = piVar4[2];
      *piVar4 = iVar1;
      piVar4[1] = iVar2;
      piVar4[2] = iVar3;
      piVar4 = piVar4 + -3;
    }
    param_2 = param_2 + 3;
  }
  return;
}



/* 0x0017f94a FUN_0018f94a */

undefined4 FUN_0018f94a(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = -param_1;
  iVar3 = param_1;
  if (param_2 < param_1) {
    if (param_2 < iVar2) {
      uVar4 = 0xfffffffe;
    }
    else {
      uVar4 = 1;
      iVar3 = param_2;
      param_2 = param_1;
    }
  }
  else if (param_2 < iVar2) {
    uVar4 = 0xffffffff;
    iVar3 = param_2;
    param_2 = iVar2;
  }
  else {
    uVar4 = 2;
  }
  if (param_2 < 0) {
    param_2 = -param_2;
  }
  uVar1 = iVar3 * 0xe >> 0x1f;
  if (param_2 <= (int)((iVar3 * 0xe ^ uVar1) - uVar1)) {
    uVar4 = 4;
  }
  return uVar4;
}



/* 0x0017f992 FUN_0018f992 */

void FUN_0018f992(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  
  puVar3 = *(ushort **)(param_1 + 0x1c);
  puVar4 = puVar3 + *(int *)(param_1 + 0x18) * 0x14;
  puVar1 = *(undefined4 **)(param_2 + 4);
  puVar2 = *(undefined1 **)(param_2 + 8);
  while( true ) {
    if (puVar4 <= puVar3) break;
    *puVar1 = *(undefined4 *)(puVar3 + 8);
    puVar1[1] = *(undefined4 *)(puVar3 + 10);
    if ((*puVar3 & 1) == 0) {
      if ((int)((uint)*puVar3 << 0x1e) < 0) {
        *puVar2 = 2;
      }
      else {
        *puVar2 = 1;
      }
    }
    else {
      *puVar2 = 0;
    }
    puVar3 = puVar3 + 0x14;
    puVar1 = puVar1 + 2;
    puVar2 = puVar2 + 1;
  }
  return;
}



/* 0x0017f9ee FUN_0018f9ee */

void FUN_0018f9ee(int param_1,int param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  
  iVar3 = param_2 * 0x1c + param_1;
  uVar8 = *(uint *)(iVar3 + 0x34);
  uVar9 = *(int *)(iVar3 + 0x2c) * 0x30 + uVar8;
  iVar5 = *(int *)(*(int *)(param_1 + 0x6c) + 0x24);
  iVar10 = iVar5;
  if (iVar5 < 0) {
    iVar10 = iVar5 + 0xff;
  }
  iVar10 = iVar10 >> 8;
  if (iVar10 == 0) {
    iVar10 = 1;
  }
  iVar5 = iVar5 * 6000;
  if (iVar5 < 0) {
    iVar5 = iVar5 + 0x7ff;
  }
  for (iVar6 = uVar8 + 0x30; iVar6 - 0x30U < uVar9; iVar6 = iVar6 + 0x30) {
    if (((int)*(char *)(iVar6 + -0x2f) == *(int *)(iVar3 + 0x44)) &&
       (*(int *)(iVar6 + -8) != *(int *)(iVar6 + -4))) {
      for (iVar7 = uVar8 + 0x30; iVar7 - 0x30U < uVar9; iVar7 = iVar7 + 0x30) {
        sVar1 = *(short *)(iVar6 + -0x2e);
        sVar2 = *(short *)(iVar7 + -0x2e);
        if ((int)*(char *)(iVar6 + -0x2f) + (int)*(char *)(iVar7 + -0x2f) == 0) {
          if ((int)sVar1 < (int)sVar2) {
            iVar4 = (int)*(short *)(iVar6 + -0x2c);
            if ((int)*(short *)(iVar6 + -0x2c) <= (int)*(short *)(iVar7 + -0x2c)) {
              iVar4 = (int)*(short *)(iVar7 + -0x2c);
            }
            if ((int)*(short *)(iVar6 + -0x2a) < (int)*(short *)(iVar7 + -0x2a)) {
              iVar4 = *(short *)(iVar6 + -0x2a) - iVar4;
            }
            else {
              iVar4 = *(short *)(iVar7 + -0x2a) - iVar4;
            }
            if (iVar10 <= iVar4) {
              iVar4 = __divsi3(iVar5 >> 0xb);
              iVar4 = iVar4 + ((int)sVar2 - (int)sVar1);
              if (iVar4 < *(int *)(iVar6 + -0x10)) {
                *(int *)(iVar6 + -0x10) = iVar4;
                *(uint *)(iVar6 + -0x1c) = iVar7 - 0x30U;
              }
              if (iVar4 < *(int *)(iVar7 + -0x10)) {
                *(int *)(iVar7 + -0x10) = iVar4;
                *(uint *)(iVar7 + -0x1c) = iVar6 - 0x30U;
              }
            }
          }
        }
      }
    }
  }
  for (; uVar8 < uVar9; uVar8 = uVar8 + 0x30) {
    iVar10 = *(int *)(uVar8 + 0x14);
    if ((iVar10 != 0) && (*(uint *)(iVar10 + 0x14) != uVar8)) {
      *(undefined4 *)(uVar8 + 0x14) = 0;
      *(undefined4 *)(uVar8 + 0x18) = *(undefined4 *)(iVar10 + 0x14);
    }
  }
  return;
}



/* 0x0017fb00 FUN_0018fb00 */

undefined4 FUN_0018fb00(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_2 + 4);
  *(int *)(param_1 + 0x6c) = param_2;
  uVar3 = *(uint *)(param_2 + 0x1c);
  *(uint *)(param_1 + 100) = uVar3;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0x1b4);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x1b8);
  iVar1 = *(int *)(param_2 + 0x18);
  if (iVar1 - 2U < 2) {
    if (iVar1 == 2) {
      uVar2 = 1;
LAB_0018fb38:
      uVar2 = uVar2 | 2;
      goto LAB_0018fb3c;
    }
    if (iVar1 != 1) {
      uVar2 = 1;
LAB_0018fb4c:
      uVar2 = uVar2 | 4;
      goto LAB_0018fb56;
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
    if (iVar1 == 4) goto LAB_0018fb38;
LAB_0018fb3c:
    if (iVar1 != 1) {
      if (iVar1 != 2) goto LAB_0018fb4c;
      uVar2 = uVar2 | 0xc;
LAB_0018fb56:
      if (-1 < *(int *)(iVar4 + 0xc) << 0x1f) goto LAB_0018fb66;
    }
  }
  uVar3 = uVar3 | 1;
LAB_0018fb66:
  *(uint *)(param_1 + 100) = uVar3;
  *(uint *)(param_1 + 0x68) = uVar2;
  return 0;
}



/* 0x0017fb6e FUN_0018fb6e */

undefined4 FUN_0018fb6e(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  *(int *)(param_1 + 0x6c) = param_2;
  uVar3 = *(uint *)(param_2 + 0x1c);
  *(uint *)(param_1 + 100) = uVar3;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0x17c);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x180);
  iVar1 = *(int *)(param_2 + 0x18);
  if (iVar1 - 2U < 2) {
    if (iVar1 == 2) {
      uVar2 = 1;
LAB_0018fba4:
      uVar2 = uVar2 | 2;
      goto LAB_0018fba8;
    }
    if (iVar1 == 1) {
      uVar2 = 1;
      goto LAB_0018fbc6;
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
    if (iVar1 == 4) goto LAB_0018fba4;
LAB_0018fba8:
    if (iVar1 == 1) goto LAB_0018fbc6;
    if (iVar1 == 2) {
      uVar2 = uVar2 | 0xc;
      goto LAB_0018fbc6;
    }
  }
  uVar2 = uVar2 | 4;
LAB_0018fbc6:
  *(uint *)(param_1 + 0x68) = uVar2;
  *(uint *)(param_1 + 100) = uVar3 | 4;
  return 0;
}



/* 0x0017fcb8 FUN_0018fcb8 */

int FUN_0018fcb8(undefined4 *param_1,short *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  ushort uVar9;
  short sVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  short *psVar14;
  uint uVar15;
  int *piVar16;
  uint uVar17;
  int iVar18;
  undefined4 uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  byte *local_34;
  int local_2c [2];
  
  iVar13 = param_1[2];
  uVar4 = param_1[1];
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  uVar11 = param_1[3];
  local_2c[0] = 0;
  iVar22 = param_1[4];
  uVar19 = *param_1;
  if ((uint)param_1[8] < (uint)(int)*param_2) {
    uVar17 = (int)*param_2 + 3U & 0xfffffffc;
    uVar5 = ft_mem_realloc(uVar19,4,param_1[8],uVar17,param_1[10],local_2c);
    param_1[10] = uVar5;
    if (local_2c[0] != 0) {
      return local_2c[0];
    }
    param_1[8] = uVar17;
  }
  if ((uint)param_1[5] < (int)param_2[1] + 2U) {
    uVar17 = (int)param_2[1] + 0xbU & 0xfffffff8;
    uVar19 = ft_mem_realloc(uVar19,0x28,param_1[5],uVar17,param_1[7],local_2c);
    param_1[7] = uVar19;
    if (local_2c[0] != 0) {
      return local_2c[0];
    }
    param_1[5] = uVar17;
  }
  param_1[6] = (int)param_2[1];
  param_1[9] = (int)*param_2;
  param_1[0x11] = 2;
  param_1[0x18] = 0xffffffff;
  iVar6 = FT_Outline_Get_Orientation(param_2);
  if (iVar6 == 1) {
    param_1[0x18] = 1;
    param_1[0x11] = 0xfffffffe;
  }
  iVar6 = 0;
  param_1[1] = uVar4;
  param_1[3] = uVar11;
  param_1[2] = iVar13;
  param_1[4] = iVar22;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  uVar17 = param_1[7];
  if (param_1[6] != 0) {
    iVar21 = uVar17 + 0x28;
    uVar12 = param_1[6] * 0x28 + uVar17;
    uVar15 = **(short **)(param_2 + 6) * 0x28 + uVar17;
    local_34 = (byte *)(*(int *)(param_2 + 4) + -1);
    iVar18 = iVar21;
    uVar23 = uVar15;
    puVar1 = *(undefined4 **)(param_2 + 2);
    while( true ) {
      uVar20 = iVar18 - 0x28;
      if (uVar12 <= uVar20) break;
      *(short *)(iVar18 + -0x1c) = (short)*puVar1;
      *(short *)(iVar18 + -0x1a) = (short)puVar1[1];
      iVar7 = FT_MulFix(*puVar1,uVar4);
      iVar7 = iVar7 + iVar13;
      *(int *)(iVar18 + -0x18) = iVar7;
      *(int *)(iVar18 + -0x24) = iVar7;
      iVar7 = FT_MulFix(puVar1[1],uVar11);
      iVar7 = iVar7 + iVar22;
      *(int *)(iVar18 + -0x14) = iVar7;
      *(int *)(iVar18 + -0x20) = iVar7;
      local_34 = local_34 + 1;
      uVar9 = *local_34 & 3;
      if ((*local_34 & 3) == 0) {
        uVar9 = 1;
      }
      else if (uVar9 != 2) {
        uVar9 = 0;
      }
      *(ushort *)(iVar18 + -0x28) = uVar9;
      *(uint *)(iVar18 + -4) = uVar23;
      *(uint *)(uVar23 + 0x20) = uVar20;
      if (uVar20 == uVar15) {
        iVar6 = iVar6 + 1;
        if (iVar6 < *param_2) {
          uVar20 = *(short *)(*(int *)(param_2 + 6) + iVar6 * 2) * 0x28 + uVar17;
          uVar15 = uVar20;
        }
        else {
          uVar15 = uVar20;
        }
      }
      iVar18 = iVar18 + 0x28;
      uVar23 = uVar20;
      puVar1 = puVar1 + 2;
    }
    sVar10 = 0;
    piVar16 = (int *)param_1[10];
    piVar8 = piVar16 + param_1[9];
    psVar14 = *(short **)(param_2 + 6);
    for (; piVar16 < piVar8; piVar16 = piVar16 + 1) {
      *piVar16 = sVar10 * 0x28 + uVar17;
      sVar10 = *psVar14 + 1;
      psVar14 = psVar14 + 1;
    }
    iVar13 = 0;
    iVar22 = 0;
    cVar2 = '\x04';
    for (; iVar21 - 0x28U < uVar12; iVar21 = iVar21 + 0x28) {
      iVar6 = iVar13;
      iVar18 = iVar22;
      if (iVar21 - 0x28U == uVar17) {
        iVar13 = *(int *)(iVar21 + -4);
        uVar17 = iVar13 + 0x28;
        iVar18 = (int)*(short *)(iVar21 + -0x1c) - (int)*(short *)(iVar13 + 0xc);
        iVar6 = (int)*(short *)(iVar21 + -0x1a) - (int)*(short *)(iVar13 + 0xe);
        cVar2 = FUN_0018f94a(iVar18,iVar6);
      }
      *(char *)(iVar21 + -0x26) = cVar2;
      iVar22 = (int)*(short *)(*(int *)(iVar21 + -8) + 0xc) - (int)*(short *)(iVar21 + -0x1c);
      iVar13 = (int)*(short *)(*(int *)(iVar21 + -8) + 0xe) - (int)*(short *)(iVar21 + -0x1a);
      cVar3 = FUN_0018f94a(iVar22,iVar13);
      *(char *)(iVar21 + -0x25) = cVar3;
      if ((*(ushort *)(iVar21 + -0x28) & 3) == 0) {
        iVar7 = (int)cVar3;
        if (iVar7 == cVar2) {
          if ((iVar7 != 4) || (iVar6 = ft_corner_is_flat(iVar18,iVar6,iVar22,iVar13), iVar6 != 0))
          goto LAB_0018fefc;
        }
        else if (cVar2 + iVar7 == 0) goto LAB_0018fefc;
      }
      else {
LAB_0018fefc:
        *(ushort *)(iVar21 + -0x28) = *(ushort *)(iVar21 + -0x28) | 0x100;
      }
      cVar2 = cVar3;
    }
  }
  return local_2c[0];
}



/* 0x0017ff38 FUN_0018ff38 */

int FUN_0018ff38(undefined4 *param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  ushort *puVar10;
  byte *pbVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  ushort *puVar18;
  int iVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  int local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar13 = *param_1;
  piVar17 = param_1 + param_2 * 7 + 0xb;
  iVar8 = param_1[9];
  puVar14 = (undefined4 *)param_1[10];
  memset(&local_58,0,0x30);
  local_38 = 32000;
  uVar5 = (int)param_1[param_2 * 7 + 0x11] >> 0x1f;
  iVar19 = (param_1[param_2 * 7 + 0x11] ^ uVar5) - uVar5;
  param_1[param_2 * 7 + 0xb] = 0;
  uVar9 = param_1[7];
  uVar5 = param_1[6] * 0x28 + uVar9;
  if (param_2 == 0) {
    for (; uVar9 < uVar5; uVar9 = uVar9 + 0x28) {
      *(int *)(uVar9 + 0x18) = (int)*(short *)(uVar9 + 0xc);
      *(int *)(uVar9 + 0x1c) = (int)*(short *)(uVar9 + 0xe);
    }
  }
  else {
    for (; uVar9 < uVar5; uVar9 = uVar9 + 0x28) {
      *(int *)(uVar9 + 0x18) = (int)*(short *)(uVar9 + 0xe);
      *(int *)(uVar9 + 0x1c) = (int)*(short *)(uVar9 + 0xc);
    }
  }
  pbVar11 = (byte *)0x0;
  iVar7 = iVar19;
  puVar21 = puVar14;
LAB_0018ffd4:
  if (puVar21 < puVar14 + iVar8) {
    puVar20 = puVar21 + 1;
    puVar18 = (ushort *)*puVar21;
    puVar21 = puVar20;
    if (puVar18 != *(ushort **)(puVar18 + 0x12)) {
      iVar12 = (int)*(char *)((int)*(ushort **)(puVar18 + 0x12) + 3);
      if (iVar12 < 0) {
        iVar12 = -iVar12;
      }
      if (iVar12 == iVar19) {
        iVar12 = (int)*(char *)((int)puVar18 + 3);
        if (iVar12 < 0) {
          iVar12 = -iVar12;
        }
        if (iVar12 == iVar19) {
          puVar10 = puVar18;
          do {
            puVar10 = *(ushort **)(puVar10 + 0x12);
            iVar12 = (int)*(char *)((int)puVar10 + 3);
            if (iVar12 < 0) {
              iVar12 = -iVar12;
            }
            if (iVar12 != iVar19) {
              puVar18 = *(ushort **)(puVar10 + 0x10);
              break;
            }
          } while (puVar10 != puVar18);
        }
      }
      iVar6 = -32000;
      bVar3 = false;
      iVar12 = 32000;
      bVar2 = false;
      puVar10 = puVar18;
      do {
        if (bVar2) {
          iVar15 = *(int *)(puVar10 + 0xc);
          if (iVar15 <= iVar12) {
            iVar12 = iVar15;
          }
          if (iVar6 < iVar15) {
            iVar6 = iVar15;
          }
          if (*(char *)((int)puVar10 + 3) != iVar7) {
LAB_00190042:
            *(ushort **)(pbVar11 + 0x2c) = puVar10;
            *(short *)(pbVar11 + 2) = (short)(iVar12 + iVar6 >> 1);
            if (((**(ushort **)(pbVar11 + 0x28) | *puVar10) & 3) != 0) {
              *pbVar11 = *pbVar11 | 1;
            }
            iVar15 = *(int *)(puVar10 + 0xe);
            iVar6 = *(int *)(*(ushort **)(pbVar11 + 0x28) + 0xe);
            iVar12 = iVar6;
            if (iVar6 < iVar15) {
LAB_0019006a:
              iVar6 = iVar15;
            }
            else {
              iVar12 = iVar15;
              if (iVar6 <= iVar15) goto LAB_0019006a;
            }
            *(short *)(pbVar11 + 4) = (short)iVar12;
            *(short *)(pbVar11 + 6) = (short)iVar6;
            *(short *)(pbVar11 + 8) = (short)iVar6 - (short)iVar12;
            pbVar11 = (byte *)0x0;
            goto LAB_0019007a;
          }
          if (puVar10 == puVar18) goto LAB_00190042;
        }
        else {
LAB_0019007a:
          if (puVar10 == puVar18) {
            if (bVar3) break;
            bVar3 = true;
          }
          bVar1 = *(byte *)((int)puVar10 + 3);
          iVar16 = (int)(char)bVar1;
          iVar15 = iVar16;
          if (iVar16 < 0) {
            iVar15 = -iVar16;
          }
          bVar2 = false;
          if (iVar15 == iVar19) {
            iVar7 = param_1[param_2 * 7 + 0xc];
            local_5c = 0;
            if (*piVar17 < iVar7) {
LAB_0019018e:
              iVar7 = *piVar17;
              *piVar17 = iVar7 + 1;
              pbVar11 = (byte *)(iVar7 * 0x30 + param_1[param_2 * 7 + 0xd]);
            }
            else if (iVar7 < 0x2aaaaaa) {
              iVar12 = iVar7 + (iVar7 >> 2) + 4;
              if (iVar12 < iVar7) {
                iVar12 = 0x2aaaaaa;
              }
              else if (0x2aaaaa9 < iVar12) {
                iVar12 = 0x2aaaaaa;
              }
              uVar4 = ft_mem_realloc(uVar13,0x30,iVar7,iVar12,param_1[param_2 * 7 + 0xd],&local_5c);
              param_1[param_2 * 7 + 0xd] = uVar4;
              if (local_5c == 0) {
                param_1[param_2 * 7 + 0xc] = iVar12;
                goto LAB_0019018e;
              }
              pbVar11 = (byte *)0x0;
            }
            else {
              pbVar11 = (byte *)0x0;
              local_5c = 0x40;
            }
            if (local_5c != 0) {
              return local_5c;
            }
            *(undefined4 *)pbVar11 = local_58;
            *(undefined4 *)(pbVar11 + 4) = uStack_54;
            *(undefined4 *)(pbVar11 + 8) = uStack_50;
            *(undefined4 *)(pbVar11 + 0xc) = uStack_4c;
            *(undefined4 *)(pbVar11 + 0x10) = local_48;
            *(undefined4 *)(pbVar11 + 0x14) = uStack_44;
            *(undefined4 *)(pbVar11 + 0x18) = uStack_40;
            *(undefined4 *)(pbVar11 + 0x1c) = uStack_3c;
            *(undefined4 *)(pbVar11 + 0x20) = local_38;
            *(undefined4 *)(pbVar11 + 0x24) = uStack_34;
            *(undefined4 *)(pbVar11 + 0x28) = uStack_30;
            *(undefined4 *)(pbVar11 + 0x2c) = uStack_2c;
            bVar2 = true;
            pbVar11[1] = bVar1;
            iVar6 = *(int *)(puVar10 + 0xc);
            *(ushort **)(pbVar11 + 0x28) = puVar10;
            *(ushort **)(pbVar11 + 0x2c) = puVar10;
            iVar7 = iVar16;
            iVar12 = iVar6;
          }
        }
        puVar10 = *(ushort **)(puVar10 + 0x10);
      } while( true );
    }
    goto LAB_0018ffd4;
  }
  uVar5 = param_1[param_2 * 7 + 0xd];
  uVar9 = param_1[param_2 * 7 + 0xb] * 0x30 + uVar5;
  do {
    if (uVar9 <= uVar5) {
      return 0;
    }
    iVar12 = *(int *)(uVar5 + 0x28);
    iVar8 = *(int *)(uVar5 + 0x2c);
    iVar19 = *(int *)(iVar12 + 0x1c);
    iVar7 = *(int *)(iVar8 + 0x1c);
    if (iVar12 != iVar8) {
      iVar12 = *(int *)(*(int *)(iVar12 + 0x24) + 0x1c);
      if (iVar19 < iVar7) {
        if (iVar12 < iVar19) {
          *(short *)(uVar5 + 8) = *(short *)(uVar5 + 8) + (short)(iVar19 - iVar12 >> 1);
        }
        iVar8 = *(int *)(*(int *)(iVar8 + 0x20) + 0x1c);
        if (iVar7 < iVar8) {
          iVar8 = iVar8 - iVar7;
          goto LAB_00190140;
        }
      }
      else {
        if (iVar19 < iVar12) {
          *(short *)(uVar5 + 8) = *(short *)(uVar5 + 8) + (short)(iVar12 - iVar19 >> 1);
        }
        iVar8 = *(int *)(*(int *)(iVar8 + 0x20) + 0x1c);
        if (iVar8 < iVar7) {
          iVar8 = iVar7 - iVar8;
LAB_00190140:
          *(short *)(uVar5 + 8) = *(short *)(uVar5 + 8) + (short)(iVar8 >> 1);
        }
      }
    }
    uVar5 = uVar5 + 0x30;
  } while( true );
}



/* 0x001801bc FUN_001901bc */

int FUN_001901bc(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *__s;
  undefined4 *puVar5;
  int local_24 [2];
  
  iVar3 = *(int *)(param_1 + 0x10);
  __s = (undefined4 *)0x0;
  local_24[0] = 0;
  if (iVar3 <= *(int *)(param_1 + 0xc)) {
    if (0x2aaaaa9 < iVar3) {
      local_24[0] = 0x40;
      goto LAB_00190262;
    }
    iVar2 = iVar3 + (iVar3 >> 2) + 4;
    iVar4 = 0x2aaaaaa;
    if ((iVar3 <= iVar2) && (iVar2 < 0x2aaaaaa)) {
      iVar4 = iVar2;
    }
    uVar1 = ft_mem_realloc(param_4,0x30,iVar3,iVar4,*(undefined4 *)(param_1 + 0x14),local_24);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    if (local_24[0] != 0) {
      __s = (undefined4 *)0x0;
      goto LAB_00190262;
    }
    *(int *)(param_1 + 0x10) = iVar4;
  }
  puVar5 = *(undefined4 **)(param_1 + 0x14);
  __s = puVar5 + *(int *)(param_1 + 0xc) * 0xc;
  while (((puVar5 < __s && (param_2 <= *(short *)(__s + -0xc))) &&
         ((*(short *)(__s + -0xc) != param_2 || (param_3 != *(int *)(param_1 + 0x18)))))) {
    *__s = __s[-0xc];
    __s[1] = __s[-0xb];
    __s[2] = __s[-10];
    __s[3] = __s[-9];
    __s[4] = __s[-8];
    __s[5] = __s[-7];
    __s[6] = __s[-6];
    __s[7] = __s[-5];
    __s[8] = __s[-4];
    __s[9] = __s[-3];
    __s[10] = __s[-2];
    __s[0xb] = __s[-1];
    __s = __s + -0xc;
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  memset(__s,0,0x30);
  *(short *)__s = (short)param_2;
  *(char *)((int)__s + 0xd) = (char)param_3;
LAB_00190262:
  *param_5 = __s;
  return local_24[0];
}



/* 0x00180278 FUN_00190278 */

void FUN_00190278(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  iVar4 = param_3 * 0x154 + 0x28;
  iVar8 = param_1 + iVar4;
  piVar1 = (int *)(param_2 + 8);
  if (param_3 == 0) {
    piVar1 = (int *)(param_2 + 4);
  }
  iVar6 = *piVar1;
  iVar7 = *(int *)(param_2 + 0x10);
  if (param_3 == 0) {
    iVar7 = *(int *)(param_2 + 0xc);
  }
  if ((*(int *)(iVar8 + 0x14c) != iVar6) || (*(int *)(iVar8 + 0x150) != iVar7)) {
    *(int *)(iVar8 + 0x14c) = iVar6;
    *(int *)(iVar8 + 0x150) = iVar7;
    *(int *)(param_1 + iVar4) = iVar6;
    *(int *)(iVar8 + 4) = iVar7;
    iVar4 = iVar8;
    for (uVar9 = 0; uVar9 < *(uint *)(iVar8 + 0xd8); uVar9 = uVar9 + 1) {
      iVar2 = FT_MulFix(*(undefined4 *)(iVar4 + 0xdc),iVar6);
      *(int *)(iVar4 + 0xe0) = iVar2 + iVar7;
      *(int *)(iVar4 + 0xe4) = iVar2 + iVar7;
      iVar2 = FT_MulFix(*(undefined4 *)(iVar4 + 0xe8),iVar6);
      *(uint *)(iVar4 + 0xf4) = *(uint *)(iVar4 + 0xf4) & 0xfffffffe;
      *(int *)(iVar4 + 0xec) = iVar2 + iVar7;
      *(int *)(iVar4 + 0xf0) = iVar2 + iVar7;
      iVar2 = FT_MulFix(*(int *)(iVar4 + 0xdc) - *(int *)(iVar4 + 0xe8),iVar6);
      if (iVar2 + 0x30U < 0x61) {
        uVar3 = *(int *)(iVar4 + 0xe0) + 0x20U & 0xffffffc0;
        *(uint *)(iVar4 + 0xe4) = uVar3;
        iVar2 = FT_DivFix(uVar3,iVar6);
        uVar3 = iVar2 - *(int *)(iVar4 + 0xe8);
        iVar2 = FT_MulFix((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f),iVar6);
        if (iVar2 < 0x20) {
          uVar5 = 0;
        }
        else {
          uVar5 = iVar2 + 0x20U & 0xffffffc0;
        }
        if ((int)uVar3 < 0) {
          uVar5 = -uVar5;
        }
        *(uint *)(iVar4 + 0xf0) = *(int *)(iVar4 + 0xe4) - uVar5;
        *(uint *)(iVar4 + 0xf4) = *(uint *)(iVar4 + 0xf4) | 1;
      }
      iVar4 = iVar4 + 0x1c;
    }
  }
  return;
}



/* 0x00180372 FUN_00190372 */

void FUN_00190372(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  *(undefined4 *)(param_1 + 4) = *param_2;
  *(undefined4 *)(param_1 + 8) = uVar1;
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  uVar1 = param_2[5];
  uVar2 = param_2[6];
  *(undefined4 *)(param_1 + 0x14) = param_2[4];
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  FUN_00190278(param_1,param_2,0);
  FUN_00190278(param_1,param_2,1,param_4);
  return;
}



/* 0x00180552 FUN_00190552 */

void FUN_00190552(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if ((param_1 != (int *)0x0) && (iVar2 = *param_1, iVar2 != 0)) {
    iVar3 = 0;
    piVar1 = param_1;
    do {
      piVar1[0xb] = 0;
      iVar3 = iVar3 + 1;
      piVar1[0xc] = 0;
      ft_mem_free(iVar2,piVar1[0xd]);
      piVar1[0xd] = 0;
      piVar1[0xe] = 0;
      piVar1[0xf] = 0;
      ft_mem_free(iVar2,piVar1[0x10]);
      piVar1[0x10] = 0;
      piVar1 = piVar1 + 7;
    } while (iVar3 != 2);
    ft_mem_free(iVar2,param_1[10]);
    param_1[10] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    ft_mem_free(iVar2,param_1[7]);
    param_1[7] = 0;
    param_1[6] = 0;
    param_1[5] = 0;
    *param_1 = 0;
  }
  return;
}



/* 0x00180614 FUN_00190614 */

int FUN_00190614(int *param_1,int param_2,uint param_3,undefined4 param_4,int param_5)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  int local_78;
  int local_44;
  int local_40;
  undefined4 local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  undefined4 local_2c;
  
  iVar14 = param_1[2];
  iVar13 = *(int *)(*param_1 + 0x54);
  piVar5 = *(int **)(iVar13 + 0x9c);
  piVar20 = (int *)param_1[0x21];
  iVar3 = FT_Load_Glyph(*param_1,param_3,param_4);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = piVar5[2];
  *(char *)(param_1 + 0x22) = (char)iVar3;
  if ((char)iVar3 != '\0') {
    iVar3 = piVar5[4];
    iVar7 = piVar5[5];
    iVar10 = piVar5[6];
    param_1[0x23] = piVar5[3];
    param_1[0x24] = iVar3;
    param_1[0x25] = iVar7;
    param_1[0x26] = iVar10;
    iVar3 = piVar5[8];
    param_1[0x27] = piVar5[7];
    param_1[0x28] = iVar3;
    local_3c = param_1[0x23];
    local_38 = param_1[0x24];
    local_34 = param_1[0x25];
    local_30 = param_1[0x26];
    FT_Matrix_Invert(&local_3c);
    FT_Vector_Transform(param_1 + 0x27,&local_3c);
  }
  *(undefined4 *)(iVar13 + 0x38) = *(undefined4 *)(iVar13 + 0x28);
  *(undefined4 *)(iVar13 + 0x3c) = *(undefined4 *)(iVar13 + 0x34);
  iVar3 = 0;
  if (*(int *)(iVar13 + 0x48) == 0x636f6d70) {
    iVar10 = *(int *)(iVar13 + 0x80);
    sVar2 = *(short *)(iVar14 + 0x16);
    iVar7 = FT_GlyphLoader_CheckSubGlyphs(iVar14,iVar10);
    if (iVar7 != 0) {
      return iVar7;
    }
    memcpy(*(void **)(iVar14 + 0x58),*(void **)(iVar13 + 0x84),iVar10 << 5);
    iVar7 = *(int *)(iVar14 + 0x30);
    *(int *)(iVar14 + 0x54) = iVar10;
    for (local_78 = 0; local_78 != iVar10; local_78 = local_78 + 1) {
      iVar22 = param_1[0x29];
      iVar11 = param_1[0x2a];
      iVar21 = param_1[0x2c];
      iVar16 = (local_78 + iVar7) * 0x20;
      sVar1 = *(short *)(iVar14 + 0x16);
      uVar17 = (uint)sVar1;
      iVar18 = param_1[0x2b];
      iVar15 = FUN_00190614(param_1,param_2,*(undefined4 *)(*(int *)(iVar14 + 0x34) + iVar16),
                            param_4,param_5 + 1);
      if (iVar15 != 0) {
        return iVar15;
      }
      iVar16 = *(int *)(iVar14 + 0x34) + iVar16;
      if (-1 < (int)((uint)*(ushort *)(iVar16 + 4) << 0x16)) {
        param_1[0x2b] = iVar18;
        param_1[0x29] = iVar22;
        param_1[0x2a] = iVar11;
        param_1[0x2c] = iVar21;
      }
      uVar6 = (int)*(short *)(iVar14 + 0x16) - uVar17;
      if ((*(ushort *)(iVar16 + 4) & 200) != 0) {
        uVar19 = *(int *)(iVar14 + 0x18) + sVar1 * 8;
        uVar8 = uVar19 + uVar6 * 8;
        for (; uVar19 < uVar8; uVar19 = uVar19 + 8) {
          FT_Vector_Transform(uVar19,iVar16 + 0x10);
        }
      }
      if ((int)((uint)*(ushort *)(iVar16 + 4) << 0x1e) < 0) {
        iVar15 = FT_MulFix(*(undefined4 *)(iVar16 + 8),param_1[4]);
        iVar22 = param_1[5];
        iVar21 = FT_MulFix(*(undefined4 *)(iVar16 + 0xc),param_1[6]);
        uVar19 = iVar15 + iVar22 + 0x20U & 0xffffffc0;
        uVar17 = iVar21 + param_1[7] + 0x20U & 0xffffffc0;
      }
      else {
        uVar8 = *(int *)(iVar16 + 8) + (int)sVar2;
        if ((uVar17 <= uVar8) || (uVar6 <= *(uint *)(iVar16 + 0xc))) {
          return 0x15;
        }
        iVar15 = *(int *)(iVar14 + 0x18);
        iVar21 = (int)sVar2 + uVar17 + *(uint *)(iVar16 + 0xc);
        uVar19 = *(int *)(iVar15 + uVar8 * 8) - *(int *)(iVar15 + iVar21 * 8);
        uVar17 = *(int *)(iVar15 + uVar8 * 8 + 4) - *(int *)(iVar15 + iVar21 * 8 + 4);
      }
      local_34 = *(int *)(iVar14 + 0x1c);
      local_30 = *(int *)(iVar14 + 0x20);
      local_2c = *(undefined4 *)(iVar14 + 0x24);
      local_3c = CONCAT22((short)uVar6,(short)*(undefined4 *)(iVar14 + 0x14));
      local_38 = *(int *)(iVar14 + 0x18) + sVar1 * 8;
      FT_Outline_Translate(&local_3c,uVar19,uVar17);
    }
    goto LAB_00190a12;
  }
  if (*(int *)(iVar13 + 0x48) != 0x6f75746c) {
    iVar3 = 7;
    goto LAB_00190a12;
  }
  if ((char)param_1[0x22] != '\0') {
    FT_Outline_Translate(iVar13 + 0x6c,param_1[0x27],param_1[0x28]);
  }
  iVar7 = (int)*(short *)(iVar13 + 0x6e);
  if ((((iVar7 != -4) &&
       (*(uint *)(iVar14 + 4) <
        (uint)(iVar7 + 4 + (int)*(short *)(iVar14 + 0x3a) + (int)*(short *)(iVar14 + 0x16)))) ||
      ((*(short *)(iVar13 + 0x6c) != 0 &&
       (*(uint *)(iVar14 + 8) <
        (uint)((int)*(short *)(iVar13 + 0x6c) +
              (int)*(short *)(iVar14 + 0x38) + (int)*(short *)(iVar14 + 0x14)))))) &&
     (iVar7 = FT_GlyphLoader_CheckPoints(iVar14,iVar7 + 4,(int)*(short *)(iVar13 + 0x6c)),
     iVar7 != 0)) {
    return iVar7;
  }
  memcpy(*(void **)(iVar14 + 0x3c),*(void **)(iVar13 + 0x70),(int)*(short *)(iVar13 + 0x6e) << 3);
  memcpy(*(void **)(iVar14 + 0x44),*(void **)(iVar13 + 0x78),(int)*(short *)(iVar13 + 0x6c) << 1);
  memcpy(*(void **)(iVar14 + 0x40),*(void **)(iVar13 + 0x74),(int)*(short *)(iVar13 + 0x6e));
  *(undefined2 *)(iVar14 + 0x3a) = *(undefined2 *)(iVar13 + 0x6e);
  *(undefined2 *)(iVar14 + 0x38) = *(undefined2 *)(iVar13 + 0x6c);
  param_1[0x29] = param_1[5];
  param_1[0x2a] = param_1[7];
  iVar7 = FT_MulFix(*(undefined4 *)(iVar13 + 0x28),param_1[4]);
  param_1[0x2b] = iVar7 + param_1[5];
  param_1[0x2c] = param_1[7];
  if (*(short *)(iVar13 + 0x6e) == 0) goto LAB_00190a12;
  if (*(code **)(*piVar20 + 0x1c) != (code *)0x0) {
    (**(code **)(*piVar20 + 0x1c))(param_1 + 3,iVar14 + 0x38,piVar20);
  }
  iVar7 = param_1[0x2b];
  if (*(int *)(param_2 + 0x14) == 1) {
    iVar15 = param_1[0x29];
    iVar10 = param_1[0x20] + iVar7;
    uVar17 = param_1[0x1f] + iVar15 + 0x20U & 0xffffffc0;
    param_1[0x29] = uVar17;
LAB_00190844:
    param_1[0x2b] = iVar10 + 0x20U & 0xffffffc0;
    *(uint *)(iVar13 + 0x90) = uVar17 - iVar15;
    *(int *)(iVar13 + 0x94) = param_1[0x2b] - iVar7;
  }
  else {
    iVar10 = param_1[0x13];
    if ((param_1[0x11] < 2) || (param_1[0x1c] << 0x1d < 0)) {
      iVar15 = param_1[0x29];
      uVar17 = iVar15 + 0x20U & 0xffffffc0;
      param_1[0x29] = uVar17;
      iVar10 = iVar7;
      goto LAB_00190844;
    }
    iVar21 = *(int *)(iVar10 + 4);
    iVar22 = param_1[0x11] * 0x30 + iVar10;
    iVar15 = *(int *)(iVar10 + 8);
    iVar10 = iVar15 - iVar21;
    if (iVar21 < 0x18) {
      iVar10 = iVar10 + -8;
    }
    uVar17 = iVar10 + 0x20U & 0xffffffc0;
    iVar7 = iVar7 - *(int *)(iVar22 + -0x2c);
    iVar11 = *(int *)(iVar22 + -0x28);
    param_1[0x29] = uVar17;
    iVar11 = iVar11 + iVar7;
    if (iVar7 < 0x18) {
      iVar11 = iVar11 + 8;
    }
    uVar6 = iVar11 + 0x20U & 0xffffffc0;
    param_1[0x2b] = uVar6;
    if ((iVar15 <= (int)uVar17) && (0 < iVar21)) {
      param_1[0x29] = uVar17 - 0x40;
    }
    if (((int)uVar6 <= *(int *)(iVar22 + -0x28)) && (0 < iVar7)) {
      param_1[0x2b] = uVar6 + 0x40;
    }
    *(int *)(iVar13 + 0x90) = param_1[0x29] - iVar10;
    *(int *)(iVar13 + 0x94) = param_1[0x2b] - iVar11;
  }
  FT_GlyphLoader_Add(iVar14);
LAB_00190a12:
  if (param_5 == 0) {
    iVar3 = iVar14 + 0x14;
    local_44 = *(int *)(iVar13 + 0x2c) - *(int *)(iVar13 + 0x20);
    local_40 = *(int *)(iVar13 + 0x30) - *(int *)(iVar13 + 0x24);
    local_44 = FT_MulFix(local_44,piVar20[2]);
    local_40 = FT_MulFix(local_40,piVar20[3]);
    if ((char)param_1[0x22] != '\0') {
      FT_Outline_Transform(iVar3,param_1 + 0x23);
      FT_Vector_Transform(&local_44,param_1 + 0x23);
    }
    if (param_1[0x29] != 0) {
      FT_Outline_Translate(iVar3,-param_1[0x29],0);
    }
    FT_Outline_Get_CBox(iVar3,&local_3c);
    local_30 = local_30 + 0x3f & 0xffffffc0;
    local_38 = local_38 & 0xffffffc0;
    local_3c = local_3c & 0xffffffc0;
    local_34 = local_34 + 0x3f & 0xffffffc0;
    *(uint *)(iVar13 + 0x1c) = local_30 - local_38;
    *(uint *)(iVar13 + 0x20) = local_3c;
    *(uint *)(iVar13 + 0x24) = local_30;
    *(uint *)(iVar13 + 0x2c) = local_3c + local_44 & 0xffffffc0;
    *(uint *)(iVar13 + 0x18) = local_34 - local_3c;
    *(uint *)(iVar13 + 0x30) = local_30 + local_40 & 0xffffffc0;
    if ((*(int *)(*(int *)(iVar13 + 4) + 8) << 0x1d < 0) ||
       (((param_3 < *(uint *)(param_1[1] + 4) &&
         ((int)((uint)*(byte *)(*(int *)(param_1[1] + 8) + param_3) << 0x18) < 0)) &&
        ((char)piVar20[8] != '\0')))) {
      uVar4 = FT_MulFix(*(undefined4 *)(iVar13 + 0x28),piVar20[2]);
      *(undefined4 *)(iVar13 + 0x90) = 0;
      *(undefined4 *)(iVar13 + 0x94) = 0;
      *(undefined4 *)(iVar13 + 0x28) = uVar4;
    }
    else if (*(int *)(iVar13 + 0x28) != 0) {
      *(int *)(iVar13 + 0x28) = param_1[0x2b] - param_1[0x29];
    }
    iVar3 = FT_MulFix(*(undefined4 *)(iVar13 + 0x34),piVar20[3]);
    *(uint *)(iVar13 + 0x28) = *(int *)(iVar13 + 0x28) + 0x20U & 0xffffffc0;
    *(uint *)(iVar13 + 0x34) = iVar3 + 0x20U & 0xffffffc0;
    FT_GlyphLoader_Rewind(*piVar5);
    iVar3 = FT_GlyphLoader_CopyPoints(*piVar5,iVar14);
    if (iVar3 == 0) {
      iVar14 = *piVar5;
      uVar4 = *(undefined4 *)(iVar14 + 0x18);
      uVar9 = *(undefined4 *)(iVar14 + 0x1c);
      uVar12 = *(undefined4 *)(iVar14 + 0x20);
      *(undefined4 *)(iVar13 + 0x6c) = *(undefined4 *)(iVar14 + 0x14);
      *(undefined4 *)(iVar13 + 0x70) = uVar4;
      *(undefined4 *)(iVar13 + 0x74) = uVar9;
      *(undefined4 *)(iVar13 + 0x78) = uVar12;
      *(undefined4 *)(iVar13 + 0x7c) = *(undefined4 *)(iVar14 + 0x24);
      *(undefined4 *)(iVar13 + 0x48) = 0x6f75746c;
    }
  }
  return iVar3;
}



/* 0x00181826 FUN_00191826 */

void FUN_00191826(undefined1 *param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int local_24;
  undefined4 uStack_20;
  
  iVar5 = 0;
  bVar1 = false;
  iVar4 = 0x30;
  puVar6 = param_1;
  local_24 = param_2;
  uStack_20 = param_3;
  do {
    iVar2 = FT_Get_Char_Index(param_2,iVar4);
    if ((iVar2 != 0) && (iVar2 = FT_Get_Advance(param_2,iVar2,0x803,&local_24,puVar6), iVar2 == 0))
    {
      if (bVar1) {
        if (local_24 != iVar5) {
          uVar3 = 0;
          goto LAB_0019186c;
        }
      }
      else {
        iVar5 = local_24;
      }
      bVar1 = true;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x3a);
  uVar3 = 1;
LAB_0019186c:
  *param_1 = uVar3;
  return;
}



/* 0x00181876 FUN_00191876 */

void FUN_00191876(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 local_3e0 [25];
  int local_37c;
  undefined1 *local_374;
  undefined1 auStack_368 [4];
  int local_364;
  undefined4 local_360;
  undefined4 local_35c;
  undefined4 local_344;
  
  puVar9 = local_3e0;
  uVar5 = *(undefined4 *)(param_2 + 100);
  memset(local_3e0,0,0x78);
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x1bc) = 0;
  local_3e0[0] = uVar5;
  iVar1 = FT_Get_Char_Index(param_2,0x6f);
  if (((iVar1 != 0) && (iVar1 = FT_Load_Glyph(param_2,iVar1,1), iVar1 == 0)) &&
     (iVar8 = *(int *)(param_2 + 0x54), 0 < *(short *)(iVar8 + 0x6e))) {
    memset(auStack_368,0,0x340);
    local_344 = *(undefined4 *)(param_1 + 0x24);
    local_360 = 0x10000;
    local_35c = 0x10000;
    local_37c = iVar1;
    local_374 = auStack_368;
    local_364 = param_2;
    iVar1 = FUN_0018fcb8(local_3e0,iVar8 + 0x6c);
    if (iVar1 == 0) {
      iVar8 = param_1 + 0x34;
      iVar1 = 0;
      do {
        iVar7 = FUN_0018ff38(local_3e0,iVar1);
        if (iVar7 != 0) break;
        FUN_0018f9ee(local_3e0,iVar1);
        uVar4 = *(uint *)((int)puVar9 + 0x34);
        uVar10 = *(int *)((int)puVar9 + 0x2c) * 0x30 + uVar4;
        uVar6 = 0;
        for (; uVar4 < uVar10; uVar4 = uVar4 + 0x30) {
          uVar2 = *(uint *)(uVar4 + 0x14);
          if (((uVar2 != 0) && (*(uint *)(uVar2 + 0x14) == uVar4)) && (uVar4 < uVar2)) {
            if (uVar6 < 0x10) {
              iVar3 = (int)*(short *)(uVar4 + 2) - (int)*(short *)(uVar2 + 2);
              iVar7 = uVar6 * 0xc;
              uVar6 = uVar6 + 1;
              if (iVar3 < 0) {
                iVar3 = -iVar3;
              }
              *(int *)(iVar7 + iVar8) = iVar3;
            }
          }
        }
        iVar1 = iVar1 + 1;
        FUN_0018f8f0(uVar6,iVar8);
        *(uint *)(iVar8 + -4) = uVar6;
        puVar9 = (undefined4 *)((int)puVar9 + 0x1c);
        iVar8 = iVar8 + 0x18c;
      } while (iVar1 != 2);
    }
  }
  iVar1 = param_1;
  do {
    if (*(int *)(iVar1 + 0x30) == 0) {
      iVar8 = *(int *)(param_1 + 0x24) * 0x32;
      if (iVar8 < 0) {
        iVar8 = iVar8 + 0x7ff;
      }
      iVar8 = iVar8 >> 0xb;
    }
    else {
      iVar8 = *(int *)(iVar1 + 0x34);
    }
    uVar5 = __divsi3(iVar8,5);
    iVar7 = iVar1 + 0x18c;
    *(int *)(iVar1 + 0xf8) = iVar8;
    *(undefined1 *)(iVar1 + 0xfc) = 0;
    *(undefined4 *)(iVar1 + 0xf4) = uVar5;
    iVar1 = iVar7;
  } while (iVar7 != param_1 + 0x318);
  FUN_00190552(local_3e0);
  return;
}



/* 0x001819c8 FUN_001919c8 */

undefined4 FUN_001919c8(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined1 *puVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  bool bVar20;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int aiStack_88 [12];
  int local_58 [12];
  undefined1 auStack_28 [4];
  
  uVar4 = *(undefined4 *)(param_2 + 0x5c);
  piVar11 = (int *)&DAT_00230d14;
  *(uint *)(param_1 + 0x24) = (uint)*(ushort *)(param_2 + 0x44);
  iVar2 = 0;
  do {
    piVar11 = piVar11 + 1;
    if (*piVar11 == 0) {
      if (iVar2 != 0) goto LAB_00191cd8;
      break;
    }
    iVar2 = FT_Select_Charmap(param_2);
  } while (iVar2 != 0);
  FUN_00191876(param_1,param_2);
  iVar2 = *(int *)(param_2 + 0x54);
  iVar12 = 0;
  do {
    local_a8 = 0;
    iVar14 = 0;
    iVar9 = 0;
    do {
      iVar6 = iVar9;
      if ((&DAT_00230d2c)[local_a8 + iVar12 * 0xd] == '\0') break;
      iVar3 = FT_Get_Char_Index(param_2);
      if (iVar3 != 0) {
        iVar3 = FT_Load_Glyph(param_2,iVar3,1);
        if ((iVar3 == 0) && (0 < *(short *)(iVar2 + 0x6e))) {
          iVar7 = *(int *)(iVar2 + 0x70);
          iVar10 = -1;
          iVar3 = 0;
          local_a0 = 0;
          iVar8 = 0;
          local_a4 = iVar8;
          for (local_ac = 0; local_ac < *(short *)(iVar2 + 0x6c); local_ac = local_ac + 1) {
            iVar19 = (int)*(short *)(*(int *)(iVar2 + 0x78) + local_ac * 2);
            if (iVar8 < iVar19) {
              iVar17 = iVar8 * 8 + iVar7;
              iVar5 = iVar10;
              if ((iVar12 == 0) || (iVar12 - 2U < 2)) {
                iVar16 = 0;
                for (iVar18 = iVar8; iVar18 <= iVar19; iVar18 = iVar18 + 1) {
                  if ((iVar5 < 0) || (iVar3 < *(int *)(iVar17 + iVar16 + 4))) {
                    iVar3 = *(int *)(iVar17 + iVar16 + 4);
                    iVar5 = iVar18;
                  }
                  iVar16 = iVar16 + 8;
                }
              }
              else {
                iVar16 = 0;
                for (iVar18 = iVar8; iVar18 <= iVar19; iVar18 = iVar18 + 1) {
                  if ((iVar5 < 0) || (*(int *)(iVar17 + iVar16 + 4) < iVar3)) {
                    iVar3 = *(int *)(iVar17 + iVar16 + 4);
                    iVar5 = iVar18;
                  }
                  iVar16 = iVar16 + 8;
                }
              }
              if (iVar5 != iVar10) {
                local_a0 = iVar19;
                local_a4 = iVar8;
              }
              iVar10 = iVar5;
            }
            iVar8 = iVar19 + 1;
          }
          if (-1 < iVar10) {
            iVar8 = iVar10;
            do {
              if (local_a4 < iVar8) {
                iVar8 = iVar8 + -1;
              }
              else {
                iVar8 = local_a0;
              }
              iVar19 = iVar10;
            } while (((*(int *)(iVar7 + iVar8 * 8 + 4) - iVar3) + 5U < 0xb) && (iVar8 != iVar10));
            do {
              if (iVar19 < local_a0) {
                iVar19 = iVar19 + 1;
              }
              else {
                iVar19 = local_a4;
              }
            } while (((*(int *)(iVar7 + iVar19 * 8 + 4) - iVar3) + 5U < 0xb) && (iVar19 != iVar10));
            if ((*(byte *)(*(int *)(iVar2 + 0x74) + iVar8) & 3) == 1) {
              bVar20 = (*(byte *)(*(int *)(iVar2 + 0x74) + iVar19) & 3) != 1;
            }
            else {
              bVar20 = true;
            }
            if (bVar20) {
              local_58[iVar14] = iVar3;
              iVar14 = iVar14 + 1;
              goto LAB_00191bce;
            }
          }
          iVar6 = iVar9 + 1;
          aiStack_88[iVar9] = iVar3;
        }
      }
LAB_00191bce:
      local_a8 = local_a8 + 1;
      iVar9 = iVar6;
    } while (local_a8 != 0xc);
    if ((iVar6 != 0) || (iVar14 != 0)) {
      FUN_0018f8c8(iVar14,local_58);
      FUN_0018f8c8(iVar6,aiStack_88);
      iVar9 = *(int *)(param_1 + 0x28c) * 0x1c + param_1;
      *(int *)(param_1 + 0x28c) = *(int *)(param_1 + 0x28c) + 1;
      iVar3 = iVar14 >> 1;
      if (iVar6 == 0) {
        puVar15 = auStack_28 + iVar3 * 4;
        iVar14 = local_58[iVar3];
LAB_00191c28:
        *(int *)(iVar9 + 0x29c) = iVar14;
        *(int *)(iVar9 + 0x290) = iVar14;
      }
      else {
        if (iVar14 == 0) {
          iVar14 = aiStack_88[iVar6 >> 1];
          puVar15 = (undefined1 *)0x0;
          goto LAB_00191c28;
        }
        puVar15 = auStack_28 + iVar3 * 4;
        *(int *)(iVar9 + 0x290) = aiStack_88[iVar6 >> 1];
        *(int *)(iVar9 + 0x29c) = local_58[iVar3];
      }
      iVar14 = *(int *)(iVar9 + 0x29c);
      iVar6 = *(int *)(iVar9 + 0x290);
      if (iVar14 != iVar6) {
        if (iVar14 < iVar6) {
          puVar15 = (undefined1 *)0x0;
        }
        if (iVar6 < iVar14) {
          puVar15 = (undefined1 *)0x1;
        }
        if (iVar12 == 0) {
          puVar13 = (undefined1 *)0x1;
        }
        else {
          puVar13 = (undefined1 *)(uint)(iVar12 - 2U < 2);
        }
        if (puVar13 != puVar15) {
          iVar14 = (iVar6 + iVar14) / 2;
          *(int *)(iVar9 + 0x29c) = iVar14;
          *(int *)(iVar9 + 0x290) = iVar14;
        }
      }
      *(undefined4 *)(iVar9 + 0x2a8) = 0;
      if ((iVar12 == 0) || (iVar12 - 2U < 2)) {
        *(undefined4 *)(iVar9 + 0x2a8) = 2;
        if (iVar12 == 3) {
          *(undefined4 *)(iVar9 + 0x2a8) = 6;
        }
      }
    }
    iVar12 = iVar12 + 1;
  } while (iVar12 != 6);
  iVar2 = 0;
  bVar20 = false;
  iVar12 = 0x30;
  do {
    iVar9 = FT_Get_Char_Index(param_2,iVar12);
    if ((iVar9 != 0) && (iVar9 = FT_Get_Advance(param_2,iVar9,0x803,local_58), iVar9 == 0)) {
      if (bVar20) {
        if (local_58[0] != iVar2) {
          uVar1 = 0;
          goto LAB_00191cd4;
        }
      }
      else {
        iVar2 = local_58[0];
      }
      bVar20 = true;
    }
    iVar12 = iVar12 + 1;
  } while (iVar12 != 0x3a);
  uVar1 = 1;
LAB_00191cd4:
  *(undefined1 *)(param_1 + 0x20) = uVar1;
LAB_00191cd8:
  FT_Set_Charmap(param_2,uVar4);
  return 0;
}



/* 0x00181cf0 FUN_00191cf0 */

uint FUN_00191cf0(int param_1,int param_2,undefined4 param_3,uint param_4,uint param_5)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  size_t __n;
  uint *puVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  uint local_4c;
  uint local_48;
  int local_44;
  int local_40;
  int local_3c;
  int iStack_38;
  int local_34;
  uint local_30;
  int iStack_2c;
  
  iVar7 = *(int *)(param_2 + 4);
  iVar9 = *(int *)(iVar7 + 0x58);
  if (iVar9 == 0) {
    return 6;
  }
  memset(&local_44,0,0x1c);
  local_40 = *(int *)(iVar9 + 0x10);
  local_3c = *(int *)(iVar9 + 0x14);
  *(int *)(param_1 + 0x14) = iVar7;
  local_30 = (param_5 & 0xfffff) >> 0x10;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(iVar7 + 0x74);
  local_44 = iVar7;
  FT_GlyphLoader_Rewind(*(undefined4 *)(param_1 + 0x1c));
  if (*(int *)(param_1 + 0x18) == 0) {
    piVar2 = (int *)ft_mem_alloc(*(undefined4 *)(iVar7 + 100),*(int *)(iVar7 + 0x10) + 0x1c,
                                 &local_4c);
    if (local_4c == 0) {
      *piVar2 = iVar7;
      piVar4 = piVar2 + 7;
      __n = *(size_t *)(iVar7 + 0x10);
      piVar2[2] = (int)piVar4;
      piVar2[1] = __n;
      uVar6 = *(undefined4 *)(iVar7 + 0x5c);
      memset(piVar4,0x7f,__n);
      iVar9 = FT_Select_Charmap(iVar7,0x756e6963);
      if (iVar9 == 0) {
        for (iVar9 = 0; (&DAT_00238f8c)[iVar9] != 0; iVar9 = iVar9 + 1) {
          puVar5 = *(uint **)((&DAT_00238f8c)[iVar9] + 4);
          if (puVar5 != (uint *)0x0) {
            while( true ) {
              puVar1 = puVar5;
              uVar3 = *puVar1;
              if (uVar3 == 0) break;
              local_48 = FT_Get_Char_Index(iVar7,uVar3);
              if (((local_48 != 0) && (local_48 < (uint)piVar2[1])) &&
                 (*(char *)((int)piVar4 + local_48) == '\x7f')) {
                *(char *)((int)piVar4 + local_48) = (char)iVar9;
              }
              while( true ) {
                uVar3 = FT_Get_Next_Char(iVar7,uVar3,&local_48);
                puVar5 = puVar1 + 2;
                if ((local_48 == 0) || (puVar1[1] < uVar3)) break;
                if ((local_48 < (uint)piVar2[1]) && (*(char *)((int)piVar4 + local_48) == '\x7f')) {
                  *(char *)((int)piVar4 + local_48) = (char)iVar9;
                }
              }
            }
          }
        }
        iVar9 = 0x30;
        do {
          uVar3 = FT_Get_Char_Index(iVar7,iVar9);
          if ((uVar3 != 0) && (uVar3 < (uint)piVar2[1])) {
            *(byte *)((int)piVar4 + uVar3) = *(byte *)((int)piVar4 + uVar3) | 0x80;
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 != 0x3a);
      }
      for (piVar4 = piVar2; (int)piVar4 - (int)piVar2 < piVar2[1]; piVar4 = (int *)((int)piVar4 + 1)
          ) {
        if ((*(byte *)(piVar4 + 7) & 0x7f) == 0x7f) {
          *(byte *)(piVar4 + 7) = *(byte *)(piVar4 + 7) & 0x80 | 2;
        }
      }
      FT_Set_Charmap(iVar7,uVar6);
      local_4c = 0;
    }
    *(int **)(param_1 + 0x18) = piVar2;
    if (local_4c != 0) {
      return local_4c;
    }
    *(int **)(iVar7 + 0x74) = piVar2;
    *(undefined1 **)(iVar7 + 0x78) = &LAB_001905bc_1;
  }
  piVar2 = *(int **)(param_1 + 0x18);
  local_48 = 0;
  if (param_4 < (uint)piVar2[1]) {
    piVar10 = (int *)(&DAT_00238f8c)[*(byte *)(piVar2[2] + param_4) & 0x7f];
    piVar8 = (int *)piVar2[*piVar10 + 3];
    piVar4 = piVar8;
    if (piVar8 == (int *)0x0) {
      uVar6 = *(undefined4 *)(*piVar2 + 100);
      piVar4 = (int *)ft_mem_alloc(uVar6,piVar10[2],&local_48);
      if (local_48 == 0) {
        *piVar4 = (int)piVar10;
        if (((code *)piVar10[3] == (code *)0x0) ||
           (local_48 = (*(code *)piVar10[3])(piVar4,*piVar2), local_48 == 0)) {
          piVar2[*piVar10 + 3] = (int)piVar4;
        }
        else {
          if ((code *)piVar10[5] != (code *)0x0) {
            (*(code *)piVar10[5])(piVar4);
          }
          ft_mem_free(uVar6,piVar4);
          piVar4 = piVar8;
        }
      }
    }
  }
  else {
    local_48 = 6;
    piVar4 = (int *)0x0;
  }
  uVar3 = local_48;
  if (local_48 == 0) {
    *(int **)(param_1 + 0x98) = piVar4;
    if (*(code **)(*piVar4 + 0x10) == (code *)0x0) {
      piVar4[1] = local_44;
      piVar4[2] = local_40;
      piVar4[3] = local_3c;
      piVar4[4] = iStack_38;
      piVar4[5] = local_34;
      piVar4[6] = local_30;
      piVar4[7] = iStack_2c;
    }
    else {
      (**(code **)(*piVar4 + 0x10))(piVar4,&local_44);
    }
    if ((*(code **)(*piVar4 + 0x18) == (code *)0x0) ||
       (uVar3 = (**(code **)(*piVar4 + 0x18))(param_1 + 0x20,piVar4), uVar3 == 0)) {
      uVar3 = FUN_00190614(param_1 + 0x14,&local_44,param_4,param_5 & 0xfffffffb | 0x801,0);
    }
  }
  return uVar3;
}



/* 0x00182eb8 FUN_00192eb8 */

void FUN_00192eb8(int param_1,code *param_2,undefined4 param_3,int param_4,FILE *param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  size_t sVar4;
  int iVar5;
  undefined4 *puVar6;
  size_t __n;
  undefined4 uStack_406c;
  undefined4 local_4068;
  undefined1 *local_4064;
  int local_4060;
  undefined1 *local_4058;
  int local_4054;
  undefined4 local_4044;
  undefined4 local_4040;
  undefined4 local_403c;
  undefined1 auStack_402c [8192];
  undefined1 auStack_202c [8192];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  *(undefined2 *)(param_4 + 0x18) = 8;
  *(undefined4 *)(param_4 + 0x10) = 0;
  *(undefined4 *)(param_4 + 0x14) = 0;
  uVar1 = crc32(0,0,0);
  local_4044 = 0;
  local_4040 = 0;
  local_403c = 0;
  local_4060 = 0;
  local_4054 = 0;
  *(undefined4 *)(param_4 + 8) = uVar1;
  iVar2 = zip_get_archive_flag(param_1,1,0);
  if (iVar2 == 0) {
    uVar1 = 9;
  }
  else {
    uVar1 = 8;
  }
  deflateInit2_(&local_4064,9,8,0xfffffff1,uVar1,0,"1.2.3",0x38);
  iVar2 = 0;
  local_4060 = 0;
  local_4064 = (undefined1 *)0x0;
  local_4054 = 0x2000;
  local_4058 = auStack_202c;
  do {
    if ((local_4060 == 0) && (iVar2 == 0)) {
      iVar5 = (*param_2)(param_3,auStack_402c,0x2000,1);
      if (iVar5 < 0) {
        iVar2 = (*param_2)(param_3,&uStack_406c,8,4);
        if (iVar2 < 8) {
          *(undefined4 *)(param_1 + 0xc) = 0;
          *(undefined4 *)(param_1 + 8) = 0x14;
        }
        else {
          *(undefined4 *)(param_1 + 0xc) = local_4068;
          *(undefined4 *)(param_1 + 8) = uStack_406c;
        }
        deflateEnd(&local_4064);
        uVar1 = 0xffffffff;
        goto LAB_001930a4;
      }
      if (iVar5 == 0) {
        iVar2 = 4;
      }
      else {
        *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + iVar5;
        local_4064 = auStack_402c;
        local_4060 = iVar5;
        uVar1 = crc32(*(undefined4 *)(param_4 + 8),auStack_402c,iVar5);
        *(undefined4 *)(param_4 + 8) = uVar1;
      }
    }
    uVar3 = deflate(&local_4064,iVar2);
    if (1 < uVar3) {
      _zip_error_set(param_1 + 8,0xd,uVar3);
      uVar1 = 0xffffffff;
      goto LAB_001930a4;
    }
    if (local_4054 != 0x2000) {
      __n = 0x2000 - local_4054;
      sVar4 = fwrite(auStack_202c,1,__n,param_5);
      if (sVar4 != __n) {
        puVar6 = (undefined4 *)__errno();
        _zip_error_set(param_1 + 8,6,*puVar6);
        uVar1 = 0xffffffff;
        goto LAB_001930a4;
      }
      local_4054 = 0x2000;
      *(size_t *)(param_4 + 0x14) = *(int *)(param_4 + 0x14) + sVar4;
      local_4058 = auStack_202c;
    }
  } while (uVar3 != 1);
  deflateEnd(&local_4064);
  uVar1 = 0;
LAB_001930a4:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}



/* 0x0018317c FUN_0019317c */

void FUN_0019317c(FILE *param_1,uint param_2,FILE *param_3,undefined4 param_4)

{
  size_t sVar1;
  size_t sVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 auStack_2024 [8192];
  int local_24;
  
  local_24 = __stack_chk_guard;
  if (0 < (int)param_2) {
    do {
      sVar2 = param_2;
      if (0x1fff < param_2) {
        sVar2 = 0x2000;
      }
      sVar2 = fread(auStack_2024,1,sVar2,param_1);
      if ((int)sVar2 < 0) {
        puVar3 = (undefined4 *)__errno();
        _zip_error_set(param_4,5,*puVar3);
        uVar4 = 0xffffffff;
        goto LAB_00193220;
      }
      if (sVar2 == 0) {
        _zip_error_set(param_4,0x11,0);
        uVar4 = 0xffffffff;
        goto LAB_00193220;
      }
      sVar1 = fwrite(auStack_2024,1,sVar2,param_3);
      if (sVar2 != sVar1) {
        puVar3 = (undefined4 *)__errno();
        _zip_error_set(param_4,6,*puVar3);
        uVar4 = 0xffffffff;
        goto LAB_00193220;
      }
      param_2 = param_2 - sVar2;
    } while (0 < (int)param_2);
  }
  uVar4 = 0;
LAB_00193220:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}



/* 0x00183284 FUN_00193284 */

void FUN_00193284(code *param_1,undefined4 param_2,int *param_3,FILE *param_4,undefined4 *param_5)

{
  size_t sVar1;
  size_t __n;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_2034;
  undefined4 local_2030;
  undefined1 auStack_202c [8192];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  *param_3 = 0;
  do {
    __n = (*param_1)(param_2,auStack_202c,0x2000,1);
    if ((int)__n < 1) {
      if (__n == 0) {
        uVar4 = 0;
      }
      else {
        iVar3 = (*param_1)(param_2,&uStack_2034,8,4);
        if (iVar3 < 8) {
          *param_5 = 0x14;
          param_5[1] = 0;
        }
        else {
          param_5[1] = local_2030;
          *param_5 = uStack_2034;
        }
        uVar4 = 0xffffffff;
      }
LAB_00193320:
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(uVar4);
      }
      return;
    }
    sVar1 = fwrite(auStack_202c,1,__n,param_4);
    if (__n != sVar1) {
      puVar2 = (undefined4 *)__errno();
      _zip_error_set(param_5,6,*puVar2);
      uVar4 = 0xffffffff;
      goto LAB_00193320;
    }
    *param_3 = *param_3 + __n;
  } while( true );
}



/* 0x0018408c FUN_0019408c */

void FUN_0019408c(uint param_1,FILE *param_2)

{
  putc(param_1 & 0xff,param_2);
  putc((param_1 & 0xffff) >> 8,param_2);
  putc((param_1 & 0xffffff) >> 0x10,param_2);
  putc(param_1 >> 0x18,param_2);
  return;
}



/* 0x001840c8 FUN_001940c8 */

void FUN_001940c8(uint param_1,FILE *param_2)

{
  putc(param_1 & 0xff,param_2);
  putc(param_1 >> 8,param_2);
  return;
}



/* 0x001840ec FUN_001940ec */

char * FUN_001940ec(FILE *param_1,size_t param_2,int param_3,undefined4 param_4)

{
  char *__ptr;
  size_t sVar1;
  undefined4 *puVar2;
  char *pcVar4;
  char *pcVar3;
  
  if (param_3 == 0) {
    sVar1 = param_2;
  }
  else {
    sVar1 = param_2 + 1;
  }
  __ptr = malloc(sVar1);
  if (__ptr == (char *)0x0) {
    _zip_error_set(param_4,0xe,0);
    return (char *)0x0;
  }
  sVar1 = fread(__ptr,1,param_2,param_1);
  if (sVar1 < param_2) {
    free(__ptr);
    puVar2 = (undefined4 *)__errno();
    _zip_error_set(param_4,5,*puVar2);
    return (char *)0x0;
  }
  if (param_3 != 0) {
    __ptr[param_2] = '\0';
    if (__ptr < __ptr + param_2) {
      pcVar4 = __ptr;
      do {
        pcVar3 = pcVar4 + 1;
        if (*pcVar4 == '\0') {
          *pcVar4 = ' ';
        }
        pcVar4 = pcVar3;
      } while (pcVar3 != __ptr + param_2);
    }
  }
  return __ptr;
}



/* 0x001841a8 FUN_001941a8 */

char * FUN_001941a8(int *param_1,size_t param_2,int param_3,undefined4 param_4)

{
  size_t __size;
  char *__dest;
  char *pcVar2;
  char *pcVar1;
  
  if (param_3 == 0) {
    __size = param_2;
  }
  else {
    __size = param_2 + 1;
  }
  __dest = malloc(__size);
  if (__dest == (char *)0x0) {
    _zip_error_set(param_4,0xe,0);
  }
  else {
    memcpy(__dest,(void *)*param_1,param_2);
    *param_1 = *param_1 + param_2;
    if (param_3 != 0) {
      __dest[param_2] = '\0';
      if (__dest < __dest + param_2) {
        pcVar2 = __dest;
        do {
          pcVar1 = pcVar2 + 1;
          if (*pcVar2 == '\0') {
            *pcVar2 = ' ';
          }
          pcVar2 = pcVar1;
        } while (pcVar1 != __dest + param_2);
      }
    }
  }
  return __dest;
}



/* 0x001859b8 FUN_001959b8 */

void FUN_001959b8(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_14 [2];
  undefined4 local_c;
  
  local_14[0] = param_3;
  if (param_2 != 0) {
    _zip_error_get(param_2,local_14,&local_c);
    iVar1 = zip_error_get_sys_type(local_14[0]);
    if (iVar1 == 1) {
      puVar2 = (undefined4 *)__errno();
      *puVar2 = local_c;
    }
  }
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = local_14[0];
  }
  return;
}



/* 0x00185a14 FUN_00195a14 */

int FUN_00195a14(FILE *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint __off;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_64 [2];
  short local_62;
  ushort local_60;
  short local_5e;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  char *local_4c;
  short local_48;
  
  iVar1 = param_2[1];
  iVar2 = iVar1;
  if (iVar1 != 0) {
    iVar3 = *param_2;
    if (iVar1 < 1) {
      iVar2 = 0;
    }
    __off = *(uint *)(iVar3 + 0x38);
    if (0 < iVar1) {
      if (__off <= (uint)param_2[3]) {
        uVar5 = __off + *(int *)(iVar3 + 0x10) + 0x1e + (uint)*(ushort *)(iVar3 + 0x1c);
        if (uVar5 < __off) {
          uVar5 = __off;
        }
        if (uVar5 <= (uint)param_2[3]) {
          iVar2 = 0;
          iVar1 = 0;
          uVar6 = __off;
          do {
            iVar3 = fseek(param_1,__off,0);
            if (iVar3 != 0) {
              _zip_error_set(param_3,4,0);
              return -1;
            }
            iVar3 = _zip_dirent_read(auStack_64,param_1,0,0,1,param_3);
            if (iVar3 == -1) {
              return -1;
            }
            iVar2 = *param_2 + iVar2;
            if ((((*(short *)(iVar2 + 2) != local_62) || (*(short *)(iVar2 + 6) != local_5e)) ||
                (*(int *)(iVar2 + 8) != local_5c)) ||
               (((*(short *)(iVar2 + 0x1c) != local_48 || (*(char **)(iVar2 + 0x18) == (char *)0x0))
                || ((local_4c == (char *)0x0 ||
                    (iVar3 = strcmp(*(char **)(iVar2 + 0x18),local_4c), iVar3 != 0)))))) {
LAB_00195bec:
              _zip_error_set(param_3,0x15,0);
              _zip_dirent_finalize(auStack_64);
              return -1;
            }
            if ((local_60 & 8) == 0) {
              if (((*(int *)(iVar2 + 0xc) != local_58) || (*(int *)(iVar2 + 0x10) != local_54)) ||
                 (*(int *)(iVar2 + 0x14) != local_50)) goto LAB_00195bec;
            }
            else if (((local_58 != 0) || (local_54 != 0)) || (local_50 != 0)) goto LAB_00195bec;
            iVar1 = iVar1 + 1;
            _zip_dirent_finalize(auStack_64);
            if (param_2[1] <= iVar1) {
              return uVar5 - uVar6;
            }
            iVar2 = iVar1 * 0x3c;
            iVar3 = *param_2 + iVar2;
            __off = *(uint *)(iVar3 + 0x38);
            if (__off <= uVar6) {
              uVar6 = __off;
            }
            if ((uint)param_2[3] < uVar6) break;
            uVar4 = __off + *(int *)(iVar3 + 0x10) + 0x1e + (uint)*(ushort *)(iVar3 + 0x1c);
            if (uVar5 < uVar4) {
              uVar5 = uVar4;
            }
          } while (uVar5 <= (uint)param_2[3]);
        }
      }
      _zip_error_set(param_3,0x13,0);
      return -1;
    }
  }
  return iVar2;
}



/* 0x00185c50 FUN_00195c50 */

undefined4 * FUN_00195c50(char *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined1 auStack_24 [16];
  
  puVar1 = (undefined4 *)_zip_new(auStack_24);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_001959b8(param_2,auStack_24,0);
  }
  else {
    pcVar2 = strdup(param_1);
    *puVar1 = pcVar2;
    if (pcVar2 == (char *)0x0) {
      _zip_free(puVar1);
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = 0xe;
      }
      puVar1 = (undefined4 *)0x0;
    }
  }
  return puVar1;
}



/* 0x00186510 FUN_00196510 */

void FUN_00196510(undefined4 *param_1,undefined4 *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 auStack_201c [8192];
  int local_1c;
  
  local_1c = __stack_chk_guard;
  switch(param_4) {
  case 0:
    iVar2 = param_1[8];
    if (0 < iVar2) {
      iVar7 = 0;
      do {
        uVar4 = iVar2 - iVar7;
        if (0x1fff < uVar4) {
          uVar4 = 0x2000;
        }
        iVar1 = zip_fread(*param_1,auStack_201c,uVar4);
        if (iVar1 < 0) {
          zip_fclose(*param_1);
          iVar2 = -1;
          *param_1 = 0;
          goto LAB_0019656c;
        }
        iVar2 = param_1[8];
        iVar7 = iVar7 + iVar1;
      } while (iVar7 < iVar2);
    }
    goto LAB_00196568;
  case 1:
    uVar4 = param_1[9];
    if ((uVar4 != 0xffffffff) && (uVar4 <= param_3)) {
      param_3 = uVar4;
    }
    iVar2 = zip_fread(*param_1,param_2,param_3);
    if (-1 < iVar2) {
      if (param_1[9] != -1) {
        param_1[9] = param_1[9] - iVar2;
      }
      goto LAB_0019656c;
    }
    break;
  case 2:
    goto LAB_00196568;
  case 3:
    if (0x1b < param_3) {
      iVar2 = 0x1c;
      uVar3 = param_1[2];
      uVar5 = param_1[3];
      uVar6 = param_1[4];
      *param_2 = param_1[1];
      param_2[1] = uVar3;
      param_2[2] = uVar5;
      param_2[3] = uVar6;
      uVar3 = param_1[6];
      uVar5 = param_1[7];
      param_2[4] = param_1[5];
      param_2[5] = uVar3;
      param_2[6] = uVar5;
      goto LAB_0019656c;
    }
    break;
  case 4:
    if (7 < param_3) {
      zip_file_error_get(*param_1,param_2,param_2 + 1);
      iVar2 = 8;
      goto LAB_0019656c;
    }
    break;
  case 5:
    zip_fclose(*param_1);
    free(param_1);
LAB_00196568:
    iVar2 = 0;
    goto LAB_0019656c;
  }
  iVar2 = -1;
LAB_0019656c:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}



/* 0x00187908 FUN_00197908 */

void FUN_00197908(int param_1,int param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  
  iVar9 = 0;
  iVar13 = 0;
  do {
    bVar1 = *(byte *)(param_1 + 0x1dc);
    uVar7 = (uint)bVar1;
    iVar12 = iVar13 + 3;
    iVar9 = iVar9 + 1;
    param_1 = param_1 + 1;
    if (uVar7 - 0x5b < 6 || 0x39 < uVar7 - 0x41) {
      puVar11 = (undefined1 *)(param_2 + iVar13);
      *puVar11 = 0x5b;
      iVar13 = iVar13 + 4;
      uVar2 = (&DAT_002314fc)[uVar7 & 0xf];
      puVar11[1] = (&DAT_002314fc)[bVar1 >> 4];
      puVar11[2] = uVar2;
      *(undefined1 *)(param_2 + iVar12) = 0x5d;
    }
    else {
      *(byte *)(param_2 + iVar13) = bVar1;
      iVar13 = iVar13 + 1;
    }
  } while (iVar9 != 4);
  if (param_3 == (undefined4 *)0x0) {
    *(undefined1 *)(param_2 + iVar13) = 0;
  }
  else {
    puVar3 = (undefined4 *)(param_2 + iVar13 + 2);
    *(undefined1 *)(param_2 + iVar13) = 0x3a;
    ((undefined1 *)(param_2 + iVar13))[1] = 0x20;
    puVar5 = param_3;
    puVar8 = puVar3;
    do {
      puVar6 = puVar5 + 4;
      uVar10 = puVar5[1];
      uVar14 = puVar5[2];
      uVar4 = puVar5[3];
      *puVar8 = *puVar5;
      puVar8[1] = uVar10;
      puVar8[2] = uVar14;
      puVar8[3] = uVar4;
      puVar5 = puVar6;
      puVar8 = puVar8 + 4;
    } while (puVar6 != param_3 + 0x10);
    *(undefined1 *)((int)puVar3 + 0x3f) = 0;
  }
  return;
}



/* 0x00196970 FUN_001a6970 */

undefined4 FUN_001a6970(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0x2b;
  }
  if (*(char *)(param_1 + 0x255) == '\0') {
    Curl_failf(param_1,"CONNECT_ONLY is required!",param_3,0,param_4);
    return 1;
  }
  iVar1 = Curl_getconnectinfo(param_1,param_3);
  *param_2 = iVar1;
  if (iVar1 == -1) {
    Curl_failf(param_1,"Failed to get recent socket");
    return 1;
  }
  return 0;
}



/* 0x00197a44 FUN_001a7a44 */

void FUN_001a7a44(int param_1,int *param_2)

{
  if (param_2[1] != 0) {
    (*Curl_cfree)();
  }
  if (*param_2 != 0) {
    (**(code **)(param_1 + 0xc))();
  }
  (*Curl_cfree)(param_2);
  return;
}



/* 0x00198090 FUN_001a8090 */

void FUN_001a8090(undefined4 *param_1)

{
  param_1[1] = 0;
  if (param_1[2] == 0) {
    Curl_freeaddrinfo(*param_1);
    (*Curl_cfree)(param_1);
    return;
  }
  return;
}



/* 0x00198ca0 FUN_001a8ca0 */

uint FUN_001a8ca0(byte param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_2;
  if (iVar2 == 0) {
    iVar2 = (*Curl_cmalloc)(0x20);
    *param_2 = iVar2;
    if (iVar2 == 0) {
LAB_001a8d58:
      param_2[3] = 1;
      return 0xffffffff;
    }
    param_2[1] = 0;
    param_2[2] = 0x20;
    iVar1 = 0;
  }
  else {
    iVar1 = param_2[1];
    if ((uint)param_2[2] <= iVar1 + 1U) {
      iVar2 = (*Curl_crealloc)(iVar2,param_2[2] << 1);
      if (iVar2 == 0) goto LAB_001a8d58;
      *param_2 = iVar2;
      iVar1 = param_2[1];
      param_2[2] = param_2[2] << 1;
    }
  }
  *(byte *)(iVar2 + iVar1) = param_1;
  param_2[1] = param_2[1] + 1;
  return (uint)param_1;
}



/* 0x00198dbc FUN_001a8dbc */

void FUN_001a8dbc(undefined4 param_1,code *param_2,byte *param_3,uint *param_4)

{
  undefined4 *puVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  size_t sVar6;
  uint uVar7;
  int iVar8;
  int extraout_r2;
  undefined4 uVar9;
  byte bVar10;
  char cVar11;
  int *piVar12;
  uint uVar13;
  uint *puVar14;
  int iVar15;
  uint uVar16;
  undefined4 uVar17;
  int iVar18;
  int iVar19;
  uint *puVar20;
  char *pcVar21;
  byte *pbVar22;
  uint uVar23;
  char *pcVar24;
  int iVar25;
  bool bVar26;
  bool bVar27;
  longlong lVar28;
  uint local_fa4;
  uint local_fa0;
  undefined4 *local_f98;
  uint local_f90;
  uint local_f8c;
  char *local_f84;
  byte *local_f54;
  undefined4 local_f50 [128];
  uint local_d50 [769];
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  char local_12c [255];
  char cStack_2d;
  int local_2c;
  
  uVar16 = 0;
  local_2c = __stack_chk_guard;
  local_fa0 = 0;
  local_f98 = local_f50;
  pbVar2 = param_3;
LAB_001a8e2c:
  while( true ) {
    local_f54 = pbVar2;
    pbVar2 = local_f54 + 1;
    if (*local_f54 == 0) break;
    if (*local_f54 == 0x25) {
      uVar3 = (uint)local_f54[1];
      iVar19 = (int)(char)local_f54[1];
      if (iVar19 != 0x25) {
        local_fa0 = local_fa0 + 1;
        if (uVar3 - 0x30 < 10) {
          uVar7 = 0;
          pbVar22 = pbVar2;
          while( true ) {
            cVar11 = (char)uVar3;
            uVar3 = (uint)pbVar22[1];
            uVar7 = cVar11 + -0x30 + uVar7 * 10;
            if (9 < uVar3 - 0x30) break;
            pbVar22 = pbVar22 + 1;
          }
          if ((uVar7 != 0) && (pbVar22[1] == 0x24)) {
            local_f54 = pbVar22 + 2;
            iVar19 = (int)(char)pbVar22[2];
            goto LAB_001a91b0;
          }
        }
        uVar7 = local_fa0;
        local_f54 = pbVar2;
LAB_001a91b0:
        uVar3 = 0;
        if ((int)uVar16 < (int)uVar7) {
          uVar16 = uVar7;
        }
        uVar23 = 0;
        uVar5 = 0;
        do {
          pbVar2 = local_f54;
          switch(iVar19) {
          case 0x20:
            break;
          case 0x21:
            goto switchD_001a91cc_caseD_21;
          case 0x22:
            goto switchD_001a91cc_default;
          case 0x23:
            break;
          case 0x24:
            goto switchD_001a91cc_default;
          case 0x25:
            goto switchD_001a91cc_default;
          case 0x26:
            goto switchD_001a91cc_default;
          case 0x27:
            goto switchD_001a91cc_default;
          case 0x28:
            goto switchD_001a91cc_default;
          case 0x29:
            goto switchD_001a91cc_default;
          case 0x2a:
            break;
          case 0x2b:
            break;
          case 0x2c:
            goto switchD_001a91cc_default;
          case 0x2d:
            break;
          case 0x2e:
            break;
          case 0x2f:
            goto switchD_001a91cc_default;
          case 0x30:
            break;
          case 0x31:
            break;
          case 0x32:
            break;
          case 0x33:
            break;
          case 0x34:
            break;
          case 0x35:
            break;
          case 0x36:
            break;
          case 0x37:
            break;
          case 0x38:
            break;
          case 0x39:
            break;
          case 0x3a:
            goto switchD_001a91cc_default;
          case 0x3b:
            goto switchD_001a91cc_default;
          case 0x3c:
            goto switchD_001a91cc_default;
          case 0x3d:
            goto switchD_001a91cc_default;
          case 0x3e:
            goto switchD_001a91cc_default;
          case 0x3f:
            goto switchD_001a91cc_default;
          case 0x40:
            goto switchD_001a91cc_default;
          case 0x41:
            goto switchD_001a91cc_default;
          case 0x42:
            goto switchD_001a91cc_default;
          case 0x43:
            goto switchD_001a91cc_default;
          case 0x44:
            goto switchD_001a91cc_default;
          case 0x45:
            goto switchD_001a91cc_default;
          case 0x46:
            goto switchD_001a91cc_default;
          case 0x47:
            goto switchD_001a91cc_default;
          case 0x48:
            goto switchD_001a91cc_default;
          case 0x49:
            goto switchD_001a91cc_default;
          case 0x4a:
            goto switchD_001a91cc_default;
          case 0x4b:
            goto switchD_001a91cc_default;
          case 0x4c:
            break;
          case 0x4d:
            goto switchD_001a91cc_default;
          case 0x4e:
            goto switchD_001a91cc_default;
          case 0x4f:
            break;
          case 0x50:
            goto switchD_001a91cc_default;
          case 0x51:
            goto switchD_001a91cc_default;
          case 0x52:
            goto switchD_001a91cc_default;
          case 0x53:
            goto switchD_001a91cc_default;
          case 0x54:
            goto switchD_001a91cc_default;
          case 0x55:
            goto switchD_001a91cc_default;
          case 0x56:
            goto switchD_001a91cc_default;
          case 0x57:
            goto switchD_001a91cc_default;
          case 0x58:
            goto switchD_001a91cc_default;
          case 0x59:
            goto switchD_001a91cc_default;
          case 0x5a:
            goto switchD_001a91cc_default;
          case 0x5b:
            goto switchD_001a91cc_default;
          case 0x5c:
            goto switchD_001a91cc_default;
          case 0x5d:
            goto switchD_001a91cc_default;
          case 0x5e:
            goto switchD_001a91cc_default;
          case 0x5f:
            goto switchD_001a91cc_default;
          case 0x60:
            goto switchD_001a91cc_default;
          case 0x61:
            goto switchD_001a91cc_default;
          case 0x62:
            goto switchD_001a91cc_default;
          case 99:
            goto switchD_001a91cc_default;
          case 100:
            goto switchD_001a91cc_default;
          case 0x65:
            goto switchD_001a91cc_default;
          case 0x66:
            goto switchD_001a91cc_default;
          case 0x67:
            goto switchD_001a91cc_default;
          case 0x68:
            break;
          case 0x69:
            goto switchD_001a91cc_default;
          case 0x6a:
            goto switchD_001a91cc_default;
          case 0x6b:
            goto switchD_001a91cc_default;
          case 0x6c:
            break;
          case 0x6d:
            goto switchD_001a91cc_default;
          case 0x6e:
            goto switchD_001a91cc_default;
          case 0x6f:
            goto switchD_001a91cc_default;
          case 0x70:
            goto switchD_001a91cc_default;
          case 0x71:
            break;
          case 0x72:
            goto switchD_001a91cc_default;
          case 0x73:
            goto switchD_001a91cc_default;
          case 0x74:
            goto switchD_001a91cc_default;
          case 0x75:
            goto switchD_001a91cc_default;
          case 0x76:
            goto switchD_001a91cc_default;
          case 0x77:
            goto switchD_001a91cc_default;
          case 0x78:
            goto switchD_001a91cc_default;
          case 0x79:
            goto switchD_001a91cc_default;
          case 0x7a:
            break;
          default:
            goto switchD_001a91cc_default;
          }
          pbVar22 = local_f54 + 1;
          switch(*local_f54) {
          case 0x20:
            bVar10 = local_f54[1];
            uVar3 = uVar3 | 1;
            local_f54 = pbVar22;
            goto LAB_001a95b8;
          case 0x21:
            break;
          case 0x22:
            break;
          case 0x23:
            bVar10 = local_f54[1];
            uVar3 = uVar3 | 8;
            local_f54 = pbVar22;
            goto LAB_001a95b8;
          case 0x24:
            break;
          case 0x25:
            break;
          case 0x26:
            break;
          case 0x27:
            break;
          case 0x28:
            break;
          case 0x29:
            break;
          case 0x2a:
            bVar10 = local_f54[1];
            uVar13 = (uint)bVar10;
            uVar3 = uVar3 | 0x4000;
            local_fa0 = local_fa0 + 1;
            if (uVar13 - 0x30 < 10) {
              uVar5 = 0;
              pbVar2 = pbVar22;
              while( true ) {
                cVar11 = (char)uVar13;
                uVar13 = (uint)pbVar2[1];
                uVar5 = cVar11 + -0x30 + uVar5 * 10;
                if (9 < uVar13 - 0x30) break;
                pbVar2 = pbVar2 + 1;
              }
              if ((uVar5 == 0) || (uVar13 != 0x24)) goto LAB_001a9b68;
              local_f54 = pbVar2 + 2;
              bVar10 = pbVar2[2];
            }
            else {
LAB_001a9b68:
              uVar5 = local_fa0;
              local_f54 = pbVar22;
            }
            if ((int)uVar16 < (int)uVar5) {
              uVar16 = uVar5;
            }
            goto LAB_001a95b8;
          case 0x2b:
            bVar10 = local_f54[1];
            uVar3 = uVar3 | 2;
            local_f54 = pbVar22;
            goto LAB_001a95b8;
          case 0x2c:
            break;
          case 0x2d:
            bVar10 = local_f54[1];
            uVar3 = uVar3 & 0xfffffeff | 4;
            local_f54 = pbVar22;
            goto LAB_001a95b8;
          case 0x2e:
            if (local_f54[1] == 0x2a) {
              bVar10 = local_f54[2];
              uVar13 = (uint)bVar10;
              uVar3 = uVar3 | 0x18000;
              local_fa0 = local_fa0 + 1;
              if (uVar13 - 0x30 < 10) {
                uVar23 = 0;
                pbVar2 = local_f54 + 2;
                while( true ) {
                  cVar11 = (char)uVar13;
                  uVar13 = (uint)pbVar2[1];
                  uVar23 = cVar11 + -0x30 + uVar23 * 10;
                  if (9 < uVar13 - 0x30) break;
                  pbVar2 = pbVar2 + 1;
                }
                if ((uVar23 == 0) || (uVar13 != 0x24)) goto LAB_001a9ab8;
                local_f54 = pbVar2 + 2;
                bVar10 = pbVar2[2];
              }
              else {
LAB_001a9ab8:
                uVar23 = local_fa0;
                local_f54 = local_f54 + 2;
              }
              if ((int)uVar16 < (int)uVar23) {
                uVar16 = uVar23;
              }
            }
            else {
              uVar3 = uVar3 | 0x8000;
              local_f54 = pbVar22;
              uVar23 = strtol((char *)pbVar22,(char **)&local_f54,10);
              bVar10 = *local_f54;
            }
            goto LAB_001a95b8;
          case 0x2f:
            break;
          case 0x30:
            if ((uVar3 & 4) == 0) {
              uVar3 = uVar3 | 0x100;
            }
            goto LAB_001a95c8;
          case 0x31:
            goto LAB_001a95c8;
          case 0x32:
            goto LAB_001a95c8;
          case 0x33:
            goto LAB_001a95c8;
          case 0x34:
            goto LAB_001a95c8;
          case 0x35:
            goto LAB_001a95c8;
          case 0x36:
            goto LAB_001a95c8;
          case 0x37:
            goto LAB_001a95c8;
          case 0x38:
            goto LAB_001a95c8;
          case 0x39:
LAB_001a95c8:
            local_f54 = pbVar22;
            uVar5 = strtol((char *)pbVar2,(char **)&local_f54,10);
            uVar3 = uVar3 | 0x2000;
            bVar10 = *local_f54;
            goto LAB_001a95b8;
          case 0x3a:
            break;
          case 0x3b:
            break;
          case 0x3c:
            break;
          case 0x3d:
            break;
          case 0x3e:
            break;
          case 0x3f:
            break;
          case 0x40:
            break;
          case 0x41:
            break;
          case 0x42:
            break;
          case 0x43:
            break;
          case 0x44:
            break;
          case 0x45:
            break;
          case 0x46:
            break;
          case 0x47:
            break;
          case 0x48:
            break;
          case 0x49:
            break;
          case 0x4a:
            break;
          case 0x4b:
            break;
          case 0x4c:
            bVar10 = local_f54[1];
            uVar3 = uVar3 | 0x80;
            local_f54 = pbVar22;
            goto LAB_001a95b8;
          case 0x4d:
            break;
          case 0x4e:
            break;
          case 0x4f:
            goto LAB_001a95ac;
          case 0x50:
            break;
          case 0x51:
            break;
          case 0x52:
            break;
          case 0x53:
            break;
          case 0x54:
            break;
          case 0x55:
            break;
          case 0x56:
            break;
          case 0x57:
            break;
          case 0x58:
            break;
          case 0x59:
            break;
          case 0x5a:
            break;
          case 0x5b:
            break;
          case 0x5c:
            break;
          case 0x5d:
            break;
          case 0x5e:
            break;
          case 0x5f:
            break;
          case 0x60:
            break;
          case 0x61:
            break;
          case 0x62:
            break;
          case 99:
            break;
          case 100:
            break;
          case 0x65:
            break;
          case 0x66:
            break;
          case 0x67:
            break;
          case 0x68:
            bVar10 = local_f54[1];
            uVar3 = uVar3 | 0x10;
            local_f54 = pbVar22;
            goto LAB_001a95b8;
          case 0x69:
            break;
          case 0x6a:
            break;
          case 0x6b:
            break;
          case 0x6c:
            bVar10 = local_f54[1];
            if ((uVar3 & 0x20) != 0) goto LAB_001a9a00;
            goto LAB_001a95b0;
          case 0x6d:
            break;
          case 0x6e:
            break;
          case 0x6f:
            break;
          case 0x70:
            break;
          case 0x71:
            bVar10 = local_f54[1];
LAB_001a9a00:
            uVar3 = uVar3 | 0x40;
            local_f54 = pbVar22;
            goto LAB_001a95b8;
          case 0x72:
            break;
          case 0x73:
            break;
          case 0x74:
            break;
          case 0x75:
            break;
          case 0x76:
            break;
          case 0x77:
            break;
          case 0x78:
            break;
          case 0x79:
            break;
          case 0x7a:
LAB_001a95ac:
            bVar10 = local_f54[1];
LAB_001a95b0:
            uVar3 = uVar3 | 0x20;
            local_f54 = pbVar22;
            goto LAB_001a95b8;
          }
          bVar10 = local_f54[1];
          local_f54 = pbVar22;
LAB_001a95b8:
          iVar19 = (int)(char)bVar10;
        } while( true );
      }
      pbVar2 = local_f54 + 2;
    }
  }
  if (0 < (int)uVar16) {
    puVar14 = local_d50;
    uVar3 = 0;
    do {
      puVar14 = puVar14 + 6;
      uVar3 = uVar3 + 1;
      if (((int)uVar3 < (int)uVar16) && (*puVar14 == 9)) {
        uVar7 = *param_4;
        param_4 = param_4 + 1;
        puVar14[4] = uVar7;
        puVar14[5] = (int)uVar7 >> 0x1f;
      }
      switch(puVar14[-6]) {
      case 0:
        goto LAB_001a8eb4;
      case 1:
        goto LAB_001a8eb4;
      case 2:
        goto LAB_001a8eb4;
      case 3:
        if (((puVar14[-5] & 0x240) == 0x240) || (uVar7 = puVar14[-5], (uVar7 & 0x40) != 0)) {
          puVar20 = (uint *)((int)param_4 + 7U & 0xfffffff8);
          param_4 = puVar20 + 2;
          uVar7 = puVar20[1];
          puVar14[-2] = *puVar20;
          puVar14[-1] = uVar7;
        }
        else if ((puVar14[-5] & 0x220) == 0x220) {
          uVar7 = *param_4;
          param_4 = param_4 + 1;
          puVar14[-1] = 0;
          puVar14[-2] = uVar7;
        }
        else if (((uVar7 & 0x20) == 0) && ((uVar7 & 0x200) != 0)) {
          uVar7 = *param_4;
          param_4 = param_4 + 1;
          puVar14[-1] = 0;
          puVar14[-2] = uVar7;
        }
        else {
          uVar7 = *param_4;
          param_4 = param_4 + 1;
          puVar14[-2] = uVar7;
          puVar14[-1] = (int)uVar7 >> 0x1f;
        }
        break;
      case 4:
LAB_001a8eb4:
        uVar7 = *param_4;
        param_4 = param_4 + 1;
        puVar14[-2] = uVar7;
        break;
      case 5:
        break;
      case 6:
        break;
      case 7:
        puVar20 = (uint *)((int)param_4 + 7U & 0xfffffff8);
        param_4 = puVar20 + 2;
        uVar7 = puVar20[1];
        puVar14[-2] = *puVar20;
        puVar14[-1] = uVar7;
        break;
      case 8:
        break;
      case 9:
        puVar14[-6] = 3;
      }
    } while (uVar16 != uVar3);
  }
  bVar10 = *param_3;
  local_f84 = "0123456789abcdefghijklmnopqrstuvwxyz";
  puVar1 = local_f50;
  uVar16 = 0;
  iVar19 = 0;
joined_r0x001a8f38:
  do {
    pbVar2 = param_3;
    iVar25 = iVar19;
    iVar19 = iVar25;
    if (bVar10 == 0) {
LAB_001a8f90:
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(iVar19);
      }
      return;
    }
    if (bVar10 != 0x25) goto code_r0x001a8f44;
    pbVar22 = pbVar2 + 1;
    iVar4 = (int)(char)pbVar2[1];
    if (iVar4 != 0x25) {
      if (pbVar2[1] - 0x30 < 10) {
        iVar8 = 0;
        while( true ) {
          pbVar22 = pbVar22 + 1;
          bVar10 = *pbVar22;
          iVar8 = iVar4 + -0x30 + iVar8 * 10;
          if (9 < bVar10 - 0x30) break;
          iVar4 = (int)(char)bVar10;
        }
        if ((iVar8 == 0) || (bVar10 != 0x24)) goto LAB_001a9078;
        iVar8 = iVar8 + -1;
      }
      else {
LAB_001a9078:
        iVar8 = uVar16;
      }
      local_fa0 = uVar16 + 1;
      uVar7 = local_d50[iVar8 * 6 + 1];
      uVar3 = local_d50[iVar8 * 6 + 2];
      if ((uVar7 & 0x4000) == 0) {
        local_f90 = uVar3;
      }
      else {
        local_f90 = local_d50[uVar3 * 6 + 4];
      }
      if ((uVar7 & 0x10000) == 0) {
        if ((uVar7 & 0x8000) == 0) {
          local_fa4 = 0xffffffff;
        }
        else {
          local_fa4 = local_d50[iVar8 * 6 + 3];
        }
      }
      else {
        local_fa0 = uVar16 + 2;
        local_fa4 = local_d50[local_d50[iVar8 * 6 + 3] * 6 + 4];
      }
      uVar5 = (uVar7 & 0xf) >> 3;
      uVar16 = uVar7 & 8;
      switch(local_d50[iVar8 * 6]) {
      case 1:
        pcVar21 = (char *)local_d50[iVar8 * 6 + 4];
        if (pcVar21 == (char *)0x0) {
          if (4 < (int)local_fa4 || local_fa4 == 0xffffffff) {
            uVar7 = uVar7 & 0xfffffff7;
            local_d50[iVar8 * 6 + 1] = uVar7;
            uVar3 = 5;
            pcVar21 = "(nil)";
            uVar16 = 0;
            goto LAB_001a9984;
          }
          pcVar21 = "";
          local_fa4 = 0;
        }
        else {
          uVar3 = strlen(pcVar21);
LAB_001a9984:
          bVar27 = 0xfffffffe < local_fa4;
          if (local_fa4 != 0xffffffff) {
            bVar27 = uVar3 <= local_fa4;
          }
          if (bVar27) {
            local_fa4 = uVar3;
          }
        }
        iVar4 = local_f90 - local_fa4;
        if (uVar16 != 0) {
          iVar18 = (*param_2)(0x22,param_1);
          if (iVar18 == -1) goto LAB_001a8f90;
          uVar7 = local_d50[iVar8 * 6 + 1];
          iVar25 = iVar25 + 1;
        }
        iVar18 = iVar4;
        if ((uVar7 & 4) == 0) {
          iVar18 = iVar4 + -1;
          iVar15 = iVar18;
          iVar19 = iVar25;
          if (0 < iVar4) {
            do {
              iVar25 = (*param_2)(0x20,param_1);
              if (iVar25 == -1) goto LAB_001a8f90;
              iVar18 = iVar15 + -1;
              iVar25 = iVar19 + 1;
              bVar27 = iVar15 != 0;
              iVar15 = iVar18;
              iVar19 = iVar25;
            } while (bVar27);
          }
        }
        iVar19 = iVar25;
        if (local_fa4 != 0) {
          do {
            iVar4 = (*param_2)(pcVar21[iVar19 - iVar25],param_1);
            if (iVar4 == -1) goto LAB_001a8f90;
            local_fa4 = local_fa4 - 1;
            iVar19 = iVar19 + 1;
          } while (local_fa4 != 0);
        }
        uVar16 = local_d50[iVar8 * 6 + 1];
        if (((uVar16 & 4) != 0) && (0 < iVar18)) {
          iVar18 = iVar19 + iVar18;
          do {
            iVar25 = (*param_2)(0x20,param_1);
            if (iVar25 == -1) goto LAB_001a8f90;
            iVar19 = iVar19 + 1;
          } while (iVar19 != iVar18);
          uVar16 = local_d50[iVar8 * 6 + 1];
        }
        if ((uVar16 & 8) != 0) {
          iVar25 = (*param_2)(0x22,param_1);
          if (iVar25 == -1) goto LAB_001a8f90;
          iVar19 = iVar19 + 1;
        }
        break;
      case 2:
        uVar16 = local_d50[iVar8 * 6 + 4];
        if (uVar16 != 0) {
          if ((uVar7 & 0x1000) == 0) {
            local_f84 = "0123456789abcdefghijklmnopqrstuvwxyz";
          }
          else {
            local_f84 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
          }
          uVar3 = 0;
          uVar9 = 0x10;
          local_f98 = (undefined4 *)0x0;
          bVar27 = false;
          local_f8c = 1;
LAB_001a9828:
          lVar28 = CONCAT44(uVar3,uVar16);
          if (local_fa4 == 0xffffffff) {
            local_fa4 = 1;
          }
          if (uVar16 == 0 && uVar3 == 0) {
            iVar19 = 0;
            pcVar21 = &cStack_2d;
          }
          else {
            pcVar24 = &cStack_2d;
            do {
              uVar17 = (undefined4)((ulonglong)lVar28 >> 0x20);
              __aeabi_uldivmod((int)lVar28,uVar17,uVar9,0);
              pcVar21 = pcVar24 + -1;
              *pcVar24 = local_f84[extraout_r2];
              lVar28 = __aeabi_uldivmod((int)lVar28,uVar17,uVar9,0);
              pcVar24 = pcVar21;
            } while (lVar28 != 0);
            iVar19 = (int)pcVar21 - (int)&cStack_2d;
          }
          iVar4 = local_f90 + iVar19;
          iVar19 = local_fa4 + iVar19;
          if (local_f98 == (undefined4 *)0x0) {
            if (0 < iVar19) goto LAB_001a98ec;
          }
          else if (iVar19 < 1) {
            iVar4 = iVar4 + -1;
            *pcVar21 = '0';
            pcVar21 = pcVar21 + -1;
          }
          else {
LAB_001a98ec:
            iVar4 = iVar4 - iVar19;
            iVar19 = iVar19 - (int)pcVar21;
            pcVar24 = pcVar21;
            do {
              pcVar21 = pcVar24 + -1;
              *pcVar24 = '0';
              pcVar24 = pcVar21;
            } while (0 < (int)(pcVar21 + iVar19));
          }
          if (local_f8c != 0) {
            iVar4 = iVar4 + -2;
          }
          if ((bVar27) || ((local_d50[iVar8 * 6 + 1] & 3) != 0)) {
            iVar4 = iVar4 + -1;
          }
          iVar18 = iVar4;
          if ((local_d50[iVar8 * 6 + 1] & 0x104) == 0) {
            iVar18 = iVar4 + -1;
            iVar15 = iVar18;
            if (0 < iVar4) {
              do {
                iVar4 = (*param_2)(0x20,param_1);
                iVar19 = iVar25;
                if (iVar4 == -1) goto LAB_001a8f90;
                iVar18 = iVar15 + -1;
                iVar25 = iVar25 + 1;
                bVar26 = iVar15 != 0;
                iVar15 = iVar18;
              } while (bVar26);
            }
          }
          iVar19 = iVar25;
          if (bVar27) {
            iVar4 = (*param_2)(0x2d,param_1);
            if (iVar4 == -1) goto LAB_001a8f90;
LAB_001a9ff0:
            iVar25 = iVar25 + 1;
          }
          else {
            if ((local_d50[iVar8 * 6 + 1] & 2) != 0) {
              iVar4 = (*param_2)(0x2b,param_1);
joined_r0x001aa118:
              if (iVar4 != -1) goto LAB_001a9ff0;
              goto LAB_001a8f90;
            }
            if ((local_d50[iVar8 * 6 + 1] & 1) != 0) {
              iVar4 = (*param_2)(0x20,param_1);
              goto joined_r0x001aa118;
            }
          }
          if (local_f8c != 0) {
            iVar4 = (*param_2)(0x30,param_1);
            iVar19 = iVar25;
            if (iVar4 == -1) goto LAB_001a8f90;
            iVar19 = iVar25 + 1;
            if ((local_d50[iVar8 * 6 + 1] & 0x1000) == 0) {
              iVar4 = (*param_2)(0x78,param_1);
            }
            else {
              iVar4 = (*param_2)(0x58,param_1);
            }
            if (iVar4 == -1) goto LAB_001a8f90;
            iVar25 = iVar25 + 2;
          }
          iVar4 = iVar18;
          if ((local_d50[iVar8 * 6 + 1] & 0x104) == 0x100) {
            iVar4 = iVar18 + -1;
            iVar15 = iVar4;
            if (0 < iVar18) {
              do {
                iVar4 = (*param_2)(0x30,param_1);
                iVar19 = iVar25;
                if (iVar4 == -1) goto LAB_001a8f90;
                iVar4 = iVar15 + -1;
                iVar25 = iVar25 + 1;
                bVar27 = iVar15 != 0;
                iVar15 = iVar4;
              } while (bVar27);
            }
          }
          if (pcVar21 + 1 <= &cStack_2d) {
            do {
              pcVar21 = pcVar21 + 1;
              iVar18 = (*param_2)(*pcVar21,param_1);
              iVar19 = iVar25;
              if (iVar18 == -1) goto LAB_001a8f90;
              iVar25 = iVar25 + 1;
            } while (pcVar21 != &cStack_2d);
          }
          if (((local_d50[iVar8 * 6 + 1] & 4) != 0) && (0 < iVar4)) {
            iVar4 = iVar25 + iVar4;
            do {
              iVar8 = (*param_2)(0x20,param_1);
              iVar19 = iVar25;
              if (iVar8 == -1) goto LAB_001a8f90;
              iVar25 = iVar25 + 1;
            } while (iVar25 != iVar4);
          }
          goto switchD_001a90f4_default;
        }
        iVar4 = local_f90 - 5;
        if ((uVar7 & 4) != 0) {
          iVar4 = local_f90 - 6;
          iVar18 = iVar4;
          if (0 < (int)(local_f90 - 5)) {
            do {
              iVar25 = (*param_2)(0x20,param_1);
              if (iVar25 == -1) goto LAB_001a8f90;
              iVar4 = iVar18 + -1;
              iVar25 = iVar19 + 1;
              bVar27 = iVar18 != 0;
              iVar18 = iVar4;
              iVar19 = iVar25;
            } while (bVar27);
          }
        }
        cVar11 = '(';
        iVar19 = iVar25;
        do {
          iVar18 = (*param_2)(cVar11,param_1);
          if (iVar18 == -1) goto LAB_001a8f90;
          iVar19 = iVar19 + 1;
          cVar11 = (&DAT_002318e8)[iVar19 - iVar25];
        } while (cVar11 != '\0');
        if (((local_d50[iVar8 * 6 + 1] & 4) == 0) && (0 < iVar4)) {
          iVar4 = iVar19 + iVar4;
          do {
            iVar25 = (*param_2)(0x20,param_1);
            if (iVar25 == -1) goto LAB_001a8f90;
            iVar19 = iVar19 + 1;
          } while (iVar19 != iVar4);
        }
        break;
      case 3:
        uVar16 = local_d50[iVar8 * 6 + 4];
        uVar3 = local_d50[iVar8 * 6 + 5];
        if ((uVar7 & 0x20000) == 0) {
          if ((uVar7 & 0x200) == 0) {
            if ((uVar7 & 0x400) == 0) {
              if ((uVar7 & 0x800) == 0) {
                local_f8c = 0;
                local_f98 = (undefined4 *)local_f8c;
                if ((int)uVar3 < 0) {
                  bVar27 = uVar16 != 0;
                  uVar16 = -uVar16;
                  uVar3 = -(uVar3 + bVar27);
                  uVar9 = 10;
                  bVar27 = true;
                }
                else {
                  uVar9 = 10;
                  bVar27 = false;
                }
              }
              else {
                local_f8c = uVar5;
                if ((uVar7 & 0x1000) == 0) {
                  uVar9 = 0x10;
                  local_f84 = "0123456789abcdefghijklmnopqrstuvwxyz";
                  bVar27 = false;
                  local_f98 = (undefined4 *)0;
                }
                else {
                  uVar9 = 0x10;
                  local_f84 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
                  bVar27 = false;
                  local_f98 = (undefined4 *)0;
                }
              }
            }
            else {
              uVar9 = 8;
              local_f8c = 0;
              bVar27 = false;
              local_f98 = (undefined4 *)uVar5;
            }
          }
          else {
            uVar9 = 10;
            local_f98 = (undefined4 *)0x0;
            local_f8c = 0;
            bVar27 = false;
          }
          goto LAB_001a9828;
        }
        if (((uVar7 & 4) == 0) && (local_f90 = local_f90 - 1, 0 < (int)local_f90)) {
          do {
            iVar4 = (*param_2)(0x20,param_1);
            iVar19 = iVar25;
            if (iVar4 == -1) goto LAB_001a8f90;
            local_f90 = local_f90 - 1;
            iVar25 = iVar25 + 1;
          } while (local_f90 != 0);
          local_f90 = 0;
        }
        iVar4 = (*param_2)(uVar16 & 0xff,param_1);
        iVar19 = iVar25;
        if (iVar4 == -1) goto LAB_001a8f90;
        iVar19 = iVar25 + 1;
        if (((local_d50[iVar8 * 6 + 1] & 4) != 0) && (1 < (int)local_f90)) {
          do {
            iVar4 = (*param_2)(0x20,param_1);
            if (iVar4 == -1) goto LAB_001a8f90;
            iVar19 = iVar19 + 1;
          } while (iVar19 != iVar25 + local_f90);
        }
        break;
      case 4:
        if ((uVar7 & 0x40) == 0) {
          piVar12 = (int *)local_d50[iVar8 * 6 + 4];
          if ((uVar7 & 0x20) == 0) {
            if ((uVar7 & 0x10) == 0) {
              *piVar12 = iVar25;
            }
            else {
              *(short *)piVar12 = (short)iVar25;
            }
          }
          else {
            *piVar12 = iVar25;
          }
        }
        else {
          piVar12 = (int *)local_d50[iVar8 * 6 + 4];
          *piVar12 = iVar25;
          piVar12[1] = iVar25 >> 0x1f;
        }
        break;
      case 5:
      default:
switchD_001a90f4_default:
        iVar19 = iVar25;
        break;
      case 6:
        goto switchD_001a90f4_default;
      case 7:
        local_14c = 0x25;
        local_148 = 0;
        local_144 = 0;
        local_140 = 0;
        local_13c = 0;
        local_138 = 0;
        local_134 = 0;
        local_130 = 0;
        sVar6 = strlen((char *)&local_14c);
        local_fa4 = 0x20 - sVar6;
        if ((uVar7 & 0x2000) == 0) {
          if ((uVar7 & 0x4000) == 0) {
            uVar3 = 0xffffffff;
          }
          else {
            uVar3 = local_d50[uVar3 * 6 + 4];
          }
          if ((uVar7 & 0x8000) != 0) goto LAB_001a9658;
LAB_001a9d08:
          if ((uVar7 & 0x10000) == 0) {
            uVar16 = 0xffffffff;
          }
          else {
            uVar16 = local_d50[local_d50[iVar8 * 6 + 3] * 6 + 4];
          }
        }
        else {
          if ((uVar7 & 0x8000) == 0) goto LAB_001a9d08;
LAB_001a9658:
          uVar16 = local_d50[iVar8 * 6 + 3];
        }
        if ((uVar7 & 4) != 0) {
          pcVar21 = (char *)((int)&local_14c + sVar6);
          pcVar21[0] = '-';
          pcVar21[1] = '\0';
          sVar6 = strlen((char *)&local_14c);
        }
        if ((uVar7 & 2) != 0) {
          pcVar21 = (char *)((int)&local_14c + sVar6);
          pcVar21[0] = '+';
          pcVar21[1] = '\0';
          sVar6 = strlen((char *)&local_14c);
        }
        if ((uVar7 & 1) != 0) {
          pcVar21 = (char *)((int)&local_14c + sVar6);
          pcVar21[0] = ' ';
          pcVar21[1] = '\0';
          sVar6 = strlen((char *)&local_14c);
        }
        if (uVar5 != 0) {
          pcVar21 = (char *)((int)&local_14c + sVar6);
          pcVar21[0] = '#';
          pcVar21[1] = '\0';
          sVar6 = strlen((char *)&local_14c);
        }
        pcVar21 = (char *)((int)&local_14c + sVar6);
        if (-1 < (int)uVar3) {
          iVar4 = curl_msnprintf(pcVar21,local_fa4,&DAT_0021926c,uVar3);
          pcVar21 = pcVar21 + iVar4;
          local_fa4 = local_fa4 - iVar4;
        }
        if (-1 < (int)uVar16) {
          iVar4 = curl_msnprintf(pcVar21,local_fa4,&DAT_00219270,uVar16);
          pcVar21 = pcVar21 + iVar4;
        }
        uVar16 = local_d50[iVar8 * 6 + 1];
        if ((uVar16 & 0x20) != 0) {
          *pcVar21 = 'l';
          uVar16 = local_d50[iVar8 * 6 + 1];
          pcVar21 = pcVar21 + 1;
        }
        if ((uVar16 & 0x40000) == 0) {
          if ((uVar16 & 0x80000) == 0) {
            *pcVar21 = 'f';
          }
          else {
            if ((uVar16 & 0x1000) == 0) {
              cVar11 = 'g';
            }
            else {
              cVar11 = 'G';
            }
            *pcVar21 = cVar11;
          }
        }
        else {
          if ((uVar16 & 0x1000) == 0) {
            cVar11 = 'e';
          }
          else {
            cVar11 = 'E';
          }
          *pcVar21 = cVar11;
        }
        pcVar21[1] = '\0';
        sprintf(local_12c,(char *)&local_14c,local_d50[iVar8 * 6 + 4],local_d50[iVar8 * 6 + 5]);
        if (local_12c[0] != '\0') {
          cVar11 = local_12c[0];
          do {
            iVar4 = (*param_2)(cVar11,param_1);
            if (iVar4 == -1) goto LAB_001a8f90;
            iVar19 = iVar19 + 1;
            cVar11 = local_12c[iVar19 - iVar25];
          } while (cVar11 != '\0');
        }
      }
      param_3 = (byte *)*puVar1;
      bVar10 = *param_3;
      puVar1 = puVar1 + 1;
      uVar16 = local_fa0;
      goto joined_r0x001a8f38;
    }
    iVar4 = (*param_2)(0x25,param_1);
    if (iVar4 == -1) goto LAB_001a8f90;
    bVar10 = pbVar2[2];
    iVar19 = iVar25 + 1;
    param_3 = pbVar2 + 2;
  } while( true );
switchD_001a91cc_caseD_21:
switchD_001a91cc_default:
  uVar7 = uVar7 - 1;
  switch(iVar19) {
  case 0x45:
    uVar3 = uVar3 | 0x41000;
    goto LAB_001aa128;
  case 0x46:
    break;
  case 0x47:
    uVar3 = uVar3 | 0x81000;
LAB_001aa128:
    local_d50[uVar7 * 6] = 7;
    puVar14 = local_d50 + uVar7 * 6;
    goto LAB_001a9c28;
  case 0x48:
    break;
  case 0x49:
    break;
  case 0x4a:
    break;
  case 0x4b:
    break;
  case 0x4c:
    break;
  case 0x4d:
    break;
  case 0x4e:
    break;
  case 0x4f:
    break;
  case 0x50:
    break;
  case 0x51:
    break;
  case 0x52:
    break;
  case 0x53:
    uVar3 = uVar3 | 8;
    goto LAB_001a9c10;
  case 0x54:
    break;
  case 0x55:
    break;
  case 0x56:
    break;
  case 0x57:
    break;
  case 0x58:
    uVar3 = uVar3 | 0x1800;
    goto LAB_001aa184;
  case 0x59:
    break;
  case 0x5a:
    break;
  case 0x5b:
    break;
  case 0x5c:
    break;
  case 0x5d:
    break;
  case 0x5e:
    break;
  case 0x5f:
    break;
  case 0x60:
    break;
  case 0x61:
    break;
  case 0x62:
    break;
  case 99:
    uVar3 = uVar3 | 0x20000;
    goto LAB_001aa148;
  case 100:
    goto LAB_001aa20c;
  case 0x65:
    uVar3 = uVar3 | 0x40000;
    goto LAB_001aa1c0;
  case 0x66:
    local_d50[uVar7 * 6] = 7;
    puVar14 = local_d50 + uVar7 * 6;
    goto LAB_001a9c28;
  case 0x67:
    uVar3 = uVar3 | 0x80000;
LAB_001aa1c0:
    local_d50[uVar7 * 6] = 7;
    puVar14 = local_d50 + uVar7 * 6;
    goto LAB_001a9c28;
  case 0x68:
    break;
  case 0x69:
LAB_001aa20c:
    local_d50[uVar7 * 6] = 3;
    puVar14 = local_d50 + uVar7 * 6;
    goto LAB_001a9c28;
  case 0x6a:
    break;
  case 0x6b:
    break;
  case 0x6c:
    break;
  case 0x6d:
    break;
  case 0x6e:
    local_d50[uVar7 * 6] = 4;
    puVar14 = local_d50 + uVar7 * 6;
    goto LAB_001a9c28;
  case 0x6f:
    uVar3 = uVar3 | 0x400;
LAB_001aa184:
    local_d50[uVar7 * 6] = 3;
    puVar14 = local_d50 + uVar7 * 6;
    goto LAB_001a9c28;
  case 0x70:
    local_d50[uVar7 * 6] = 2;
    puVar14 = local_d50 + uVar7 * 6;
    goto LAB_001a9c28;
  case 0x71:
    break;
  case 0x72:
    break;
  case 0x73:
LAB_001a9c10:
    local_d50[uVar7 * 6] = 1;
    puVar14 = local_d50 + uVar7 * 6;
    goto LAB_001a9c28;
  case 0x74:
    break;
  case 0x75:
    uVar3 = uVar3 | 0x200;
    goto LAB_001aa148;
  case 0x76:
    break;
  case 0x77:
    break;
  case 0x78:
    uVar3 = uVar3 | 0x800;
LAB_001aa148:
    local_d50[uVar7 * 6] = 3;
    puVar14 = local_d50 + uVar7 * 6;
    goto LAB_001a9c28;
  }
  puVar14 = local_d50 + uVar7 * 6;
  local_d50[uVar7 * 6] = 0;
LAB_001a9c28:
  puVar14[1] = uVar3;
  puVar14[2] = uVar5;
  puVar14[3] = uVar23;
  if ((uVar3 & 0x4000) != 0) {
    uVar7 = uVar5 - 1;
    puVar14[2] = uVar7;
    local_d50[uVar7 * 6] = 9;
    local_d50[uVar7 * 6 + 1] = 0;
    local_d50[uVar7 * 6 + 2] = 0;
    local_d50[uVar7 * 6 + 3] = 0;
  }
  if ((uVar3 & 0x10000) != 0) {
    uVar23 = uVar23 - 1;
    local_d50[uVar7 * 6 + 3] = uVar23;
    local_d50[uVar23 * 6] = 9;
    local_d50[uVar23 * 6 + 1] = 0;
    local_d50[uVar23 * 6 + 2] = 0;
    local_d50[uVar23 * 6 + 3] = 0;
  }
  *local_f98 = local_f54 + 1;
  local_f98 = local_f98 + 1;
  goto LAB_001a8e2c;
code_r0x001a8f44:
  pbVar22 = pbVar2;
  do {
    iVar4 = (*param_2)(bVar10,param_1);
    if (iVar4 == -1) goto LAB_001a8f90;
    bVar10 = pbVar22[1];
    iVar19 = iVar19 + 1;
    param_3 = pbVar2 + (iVar19 - iVar25);
    if (bVar10 == 0) break;
    pbVar22 = pbVar22 + 1;
  } while (bVar10 != 0x25);
  goto joined_r0x001a8f38;
}



/* 0x0019a7f8 FUN_001aa7f8 */

undefined4
FUN_001aa7f8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  
  __aeabi_idivmod(*param_1,param_3,param_3,param_4,param_4);
  return extraout_r1;
}



/* 0x0019a814 FUN_001aa814 */

void FUN_001aa814(undefined4 param_1,undefined4 param_2)

{
  (*Curl_cfree)(param_2);
  return;
}



/* 0x0019a834 FUN_001aa834 */

undefined4
FUN_001aa834(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  puVar2 = (undefined4 *)(*Curl_cmalloc)(8);
  if (puVar2 == (undefined4 *)0x0) {
    return 3;
  }
  uVar4 = param_2[1];
  *puVar2 = *param_2;
  puVar2[1] = uVar4;
  iVar3 = Curl_llist_count(param_1);
  if (iVar3 == 0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)*param_1;
    if (puVar5 == (undefined4 *)0x0) {
LAB_001aa904:
      puVar6 = puVar5;
    }
    else {
      puVar1 = puVar5;
      puVar6 = (undefined4 *)0x0;
      while (puVar5 = puVar1,
            iVar3 = curlx_tvdiff(*(undefined4 *)*puVar5,((undefined4 *)*puVar5)[1],*puVar2,puVar2[1]
                                 ,param_4), iVar3 < 1) {
        if ((undefined4 *)puVar5[2] == (undefined4 *)0x0) goto LAB_001aa904;
        puVar1 = (undefined4 *)puVar5[2];
        puVar6 = puVar5;
      }
    }
  }
  iVar3 = Curl_llist_insert_next(param_1,puVar6,puVar2);
  if (iVar3 == 0) {
    (*Curl_cfree)(puVar2);
    return 3;
  }
  return 0;
}



/* 0x0019a914 FUN_001aa914 */

void FUN_001aa914(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_20;
  int local_1c;
  
  curlx_tvnow(&local_20);
  iVar1 = local_1c;
  iVar3 = local_20;
  iVar2 = Curl_splay(0,0,*param_1);
  *param_1 = iVar2;
  if ((*(int *)(iVar2 + 0xc) < iVar3) ||
     ((*(int *)(iVar2 + 0xc) <= iVar3 && (*(int *)(iVar2 + 0x10) <= iVar1)))) {
    *param_2 = 0;
    return;
  }
  iVar3 = curlx_tvdiff(*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x10),local_20,local_1c)
  ;
  if (iVar3 == 0) {
    *param_2 = 1;
  }
  else {
    *param_2 = iVar3;
  }
  return;
}



/* 0x0019a9a8 FUN_001aa9a8 */

undefined4 FUN_001aa9a8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_c;
  
  if (*(int *)(param_1 + 0x70) != 0) {
    if (*(int *)(param_1 + 0x58) == 0) {
      local_c = -1;
    }
    else {
      FUN_001aa914(param_1 + 0x58,&local_c);
      if (-1 < local_c) {
        iVar2 = *(int *)(param_1 + 0x58);
        if ((*(int *)(iVar2 + 0xc) == *(int *)(param_1 + 0x78)) &&
           (*(int *)(iVar2 + 0x10) == *(int *)(param_1 + 0x7c))) {
          return 0;
        }
        uVar1 = *(undefined4 *)(iVar2 + 0x10);
        *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(iVar2 + 0xc);
        *(undefined4 *)(param_1 + 0x7c) = uVar1;
        uVar1 = (**(code **)(param_1 + 0x70))(param_1,local_c,*(undefined4 *)(param_1 + 0x74));
        return uVar1;
      }
    }
    if ((*(int *)(param_1 + 0x78) != 0) || (*(int *)(param_1 + 0x7c) != 0)) {
      *(undefined4 *)(param_1 + 0x78) = 0;
      *(undefined4 *)(param_1 + 0x7c) = 0;
      uVar1 = (**(code **)(param_1 + 0x70))(param_1,0xffffffff,*(undefined4 *)(param_1 + 0x74));
      return uVar1;
    }
  }
  return 0;
}



/* 0x0019aa88 FUN_001aaa88 */

undefined4 FUN_001aaa88(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  
  piVar6 = *(int **)(param_4 + 0x84f0);
  puVar3 = (undefined4 *)*piVar6;
  while (puVar3 != (undefined4 *)0x0) {
    puVar5 = (undefined4 *)puVar3[2];
    iVar1 = curlx_tvdiff(*(undefined4 *)*puVar3,((undefined4 *)*puVar3)[1],param_1,param_2);
    if (0 < iVar1) break;
    Curl_llist_remove(piVar6,puVar3);
    puVar3 = puVar5;
  }
  if (piVar6[3] == 0) {
    *(undefined4 *)(param_4 + 34000) = 0;
    *(undefined4 *)(param_4 + 0x84d4) = 0;
    return 0;
  }
  piVar2 = (int *)*piVar6;
  puVar3 = (undefined4 *)*piVar2;
  uVar4 = puVar3[1];
  *(undefined4 *)(param_4 + 34000) = *puVar3;
  *(undefined4 *)(param_4 + 0x84d4) = uVar4;
  Curl_llist_remove(piVar6,piVar2,0);
  uVar4 = Curl_splayinsert(*(undefined4 *)(param_4 + 34000),*(undefined4 *)(param_4 + 0x84d4),
                           *param_3,param_4 + 0x84d8);
  *param_3 = uVar4;
  return 0;
}



/* 0x0019ab64 FUN_001aab64 */

undefined4 FUN_001aab64(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(char *)(*(int *)(param_1 + 8) + 0x8501) != '\0') {
    return 0;
  }
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 - 2U < 0xd) {
    **(int **)(param_1 + 0xc) = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0x10);
  }
  switch(iVar2) {
  case 3:
    goto LAB_001aac04;
  case 4:
LAB_001aac04:
    iVar2 = *(int *)(param_1 + 0xc);
    *param_2 = *(undefined4 *)(iVar2 + 0x130);
    if (*(char *)(iVar2 + 0x1a1) == '\0') {
      uVar1 = 0x10000;
    }
    else {
      uVar1 = 1;
    }
    return uVar1;
  case 5:
    uVar1 = Curl_protocol_getsock(*(undefined4 *)(param_1 + 0xc),param_2,5);
    return uVar1;
  case 6:
    return 0;
  case 7:
    goto LAB_001aac34;
  case 8:
LAB_001aac34:
    uVar1 = Curl_doing_getsock(*(undefined4 *)(param_1 + 0xc),param_2,5);
    return uVar1;
  case 9:
    *param_2 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x134);
    return 0x10000;
  case 10:
    break;
  case 0xb:
    break;
  case 0xc:
    break;
  default:
    return 0;
  }
  uVar1 = Curl_single_getsock(*(undefined4 *)(param_1 + 0xc),param_2,5);
  return uVar1;
}



/* 0x0019ac4c FUN_001aac4c */

void FUN_001aac4c(int param_1,int param_2)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  size_t local_5c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c [6];
  
  local_3c[0] = -1;
  piVar5 = &local_40;
  local_3c[1] = 0xffffffff;
  uVar9 = 0;
  local_3c[2] = 0xffffffff;
  local_3c[3] = 0xffffffff;
  local_3c[4] = 0xffffffff;
  uVar3 = FUN_001aab64(param_2,local_3c);
  do {
    uVar11 = 1 << (uVar9 & 0xff);
    uVar1 = 1 << (uVar9 + 0x10 & 0xff);
    if (((uVar1 | uVar11) & uVar3) == 0) {
      local_5c = uVar9 << 2;
      goto LAB_001aad48;
    }
    piVar5 = piVar5 + 1;
    local_48 = *piVar5;
    puVar4 = (undefined4 *)Curl_hash_pick(*(undefined4 *)(param_1 + 0x5c),&local_48,4);
    uVar11 = (uint)((uVar11 & uVar3) != 0);
    if ((uVar1 & uVar3) != 0) {
      uVar11 = uVar11 | 2;
    }
    if (puVar4 == (undefined4 *)0x0) {
      uVar8 = *(undefined4 *)(param_2 + 8);
      uVar13 = *(undefined4 *)(param_1 + 0x5c);
      local_44 = local_48;
      puVar4 = (undefined4 *)Curl_hash_pick(uVar13,&local_44,4);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)(*Curl_ccalloc)(1,0x14);
        if (puVar4 == (undefined4 *)0x0) {
          return;
        }
        *puVar4 = uVar8;
        puVar4[3] = local_44;
        iVar14 = Curl_hash_add(uVar13,&local_44,4,puVar4);
        if (iVar14 == 0) {
          (*Curl_cfree)(puVar4);
          return;
        }
      }
LAB_001aad10:
      (**(code **)(param_1 + 0x4c))
                (*(undefined4 *)(param_2 + 8),local_48,uVar11,*(undefined4 *)(param_1 + 0x50),
                 puVar4[4]);
      puVar4[2] = uVar11;
    }
    else if (puVar4[2] != uVar11) goto LAB_001aad10;
    uVar9 = uVar9 + 1;
  } while (uVar9 != 5);
  local_5c = 0x14;
LAB_001aad48:
  iVar14 = *(int *)(param_2 + 0x38);
  if (0 < iVar14) {
    iVar10 = 0;
    iVar12 = param_2;
    do {
      local_48 = *(int *)(iVar12 + 0x24);
      if (uVar9 == 0) {
LAB_001aada8:
        if (local_48 != -1) {
          piVar5 = (int *)Curl_hash_pick(*(undefined4 *)(param_1 + 0x5c),&local_48,4);
          if (piVar5 != (int *)0x0) {
            iVar14 = *piVar5;
            iVar7 = *(int *)(*(int *)(iVar14 + 0xc) + 0xc);
            if (iVar7 == 0) {
LAB_001aae6c:
              (**(code **)(param_1 + 0x4c))
                        (*(undefined4 *)(param_2 + 8),local_48,4,*(undefined4 *)(param_1 + 0x50),
                         piVar5[4]);
              uVar8 = *(undefined4 *)(param_1 + 0x5c);
              local_40 = local_48;
              iVar14 = Curl_hash_pick(uVar8,&local_40,4);
              if (iVar14 != 0) {
                Curl_hash_delete(uVar8,&local_40,4);
              }
            }
            else {
              piVar6 = *(int **)(iVar7 + 0x208);
              if ((piVar6 == (int *)0x0) || ((uint)piVar6[3] < 2)) {
                bVar2 = true;
              }
              else if (iVar14 == *(int *)(param_2 + 8)) {
                piVar6 = (int *)*piVar6;
                if ((piVar6 == (int *)0x0) || (iVar14 != *piVar6)) {
                  *piVar5 = *piVar6;
                  bVar2 = false;
                }
                else {
                  bVar2 = false;
                  *piVar5 = *(int *)piVar6[2];
                }
              }
              else {
                bVar2 = false;
              }
              puVar4 = *(undefined4 **)(iVar7 + 0x204);
              if ((puVar4 == (undefined4 *)0x0) || ((uint)puVar4[3] < 2)) {
                if (bVar2) goto LAB_001aae6c;
              }
              else if (*piVar5 == *(int *)(param_2 + 8)) {
                piVar6 = (int *)*puVar4;
                if ((piVar6 == (int *)0x0) || (*piVar5 != *piVar6)) {
                  *piVar5 = *piVar6;
                  iVar14 = *(int *)(param_2 + 0x38);
                }
                else {
                  *piVar5 = *(int *)piVar6[2];
                  iVar14 = *(int *)(param_2 + 0x38);
                }
                goto LAB_001aae30;
              }
            }
          }
          iVar14 = *(int *)(param_2 + 0x38);
        }
      }
      else {
        if (local_48 != local_3c[0]) {
          uVar3 = 0;
          piVar5 = local_3c;
          do {
            uVar3 = uVar3 + 1;
            if (uVar3 == uVar9) goto LAB_001aada8;
            piVar5 = piVar5 + 1;
          } while (local_48 != *piVar5);
        }
        local_48 = -1;
      }
LAB_001aae30:
      iVar10 = iVar10 + 1;
      iVar12 = iVar12 + 4;
    } while (iVar10 < iVar14);
  }
  memcpy((void *)(param_2 + 0x24),local_3c,local_5c);
  *(uint *)(param_2 + 0x38) = uVar9;
  return;
}



/* 0x0019bf14 FUN_001abf14 */

int FUN_001abf14(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 local_28;
  undefined4 uStack_24;
  
  piVar2 = *(int **)(param_1 + 0x204);
  iVar7 = *piVar2;
  uVar6 = *(int *)(*(int *)(param_1 + 0x208) + 0xc) + piVar2[3];
  if (*(char *)(param_1 + 0x202) == '\0') {
    if (uVar6 != 0) {
      return 0;
    }
    puVar1 = *(undefined4 **)(param_1 + 0x20c);
    uVar5 = 1;
    puVar3 = (undefined4 *)*puVar1;
  }
  else {
    puVar1 = *(undefined4 **)(param_1 + 0x20c);
    uVar5 = 5;
    puVar3 = (undefined4 *)*puVar1;
  }
  if (puVar3 == (undefined4 *)0x0 || uVar5 <= uVar6) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    while( true ) {
      Curl_llist_move(puVar1,puVar3,piVar2,piVar2[1]);
      iVar4 = iVar4 + 1;
      Curl_pgrsTime(*puVar3,4);
      puVar1 = *(undefined4 **)(param_1 + 0x20c);
      puVar3 = (undefined4 *)*puVar1;
      if (puVar3 == (undefined4 *)0x0 || uVar5 <= iVar4 + uVar6) break;
      piVar2 = *(int **)(param_1 + 0x204);
    }
    curlx_tvnow(&local_28);
    *(undefined4 *)(param_1 + 0x120) = local_28;
    *(undefined4 *)(param_1 + 0x124) = uStack_24;
    if (**(int **)(param_1 + 0x204) != iVar7) {
      *(undefined1 *)(param_1 + 0x201) = 0;
      Curl_expire(*(undefined4 *)**(int **)(param_1 + 0x204),1);
    }
  }
  return iVar4;
}



/* 0x0019c008 FUN_001ac008 */

int FUN_001ac008(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  undefined4 local_30;
  undefined4 uStack_2c;
  char local_28;
  char local_27;
  char local_26;
  char local_25;
  uint local_24;
  
  puVar9 = *(undefined4 **)(param_4 + 8);
  iVar8 = 0;
  local_27 = '\0';
  local_25 = '\0';
  if (puVar9[0x217e] != -0x3f212453) {
    return 2;
  }
  local_30 = param_2;
  uStack_2c = param_3;
  if (*(char *)((int)puVar9 + 0x8501) != '\0') {
    Curl_infof(puVar9,"Pipe broke: handle 0x%p, url = %s\n",param_4,puVar9[0x2145]);
    if (*(uint *)(param_4 + 0x10) < 0xf) {
      iVar8 = -1;
      if (*(uint *)(param_4 + 0x10) != 1) {
        *(undefined4 *)(param_4 + 0x10) = 1;
      }
      *(undefined4 *)(param_4 + 0x14) = 0;
    }
    *(undefined1 *)((int)puVar9 + 0x8501) = 0;
    *(undefined4 *)(param_4 + 0xc) = 0;
    uVar6 = *(uint *)(param_4 + 0x10);
    goto LAB_001ac0ec;
  }
  uVar6 = *(uint *)(param_4 + 0x10);
  if (*(undefined4 **)(param_4 + 0xc) != (undefined4 *)0x0) {
    if (uVar6 - 2 < 0xd) {
      **(undefined4 **)(param_4 + 0xc) = puVar9;
      uVar6 = *(uint *)(param_4 + 0x10);
      if (*(int *)(param_4 + 0xc) == 0) goto LAB_001ac17c;
    }
    if (uVar6 != 0) {
      if (uVar6 < 0xf) {
        iVar8 = Curl_timeleft(puVar9,&local_30,uVar6 < 7);
        if (iVar8 < 0) {
          if (*(int *)(param_4 + 0x10) == 2) {
            uVar3 = curlx_tvdiff(local_30,uStack_2c,puVar9[0xee],puVar9[0xef]);
            Curl_failf(puVar9,"Resolving timed out after %ld milliseconds",uVar3);
          }
          else if (*(int *)(param_4 + 0x10) == 3) {
            uVar3 = curlx_tvdiff(local_30,uStack_2c,puVar9[0xee],puVar9[0xef]);
            Curl_failf(puVar9,"Connection timed out after %ld milliseconds",uVar3);
          }
          else {
            uVar3 = curlx_tvdiff(local_30,uStack_2c,puVar9[0xee],puVar9[0xef]);
            Curl_failf(puVar9,
                       "Operation timed out after %ld milliseconds with %ld out of %ld bytes received"
                       ,uVar3,puVar9[9],puVar9[5]);
          }
          *(undefined1 *)(*(int *)(param_4 + 0xc) + 0x194) = 1;
          *(undefined4 *)(param_4 + 0x14) = 0x1c;
          if (*(int *)(param_4 + 0x10) == 0xf) goto LAB_001ac0f8;
          *(undefined4 *)(param_4 + 0x10) = 0xf;
          iVar7 = *(int *)(*(int *)(param_4 + 8) + 8);
          iVar8 = 0;
          *(int *)(iVar7 + 0x44) = *(int *)(iVar7 + 0x44) + -1;
          uVar6 = *(uint *)(param_4 + 0x10);
          goto LAB_001ac0ec;
        }
        uVar6 = *(uint *)(param_4 + 0x10);
      }
      goto LAB_001ac17c;
    }
LAB_001ac0a4:
    iVar8 = Curl_pretransfer(puVar9);
    uVar6 = *(uint *)(param_4 + 0x10);
    *(int *)(param_4 + 0x14) = iVar8;
    if (iVar8 == 0) {
      iVar8 = -1;
      if (uVar6 != 1) {
        *(undefined4 *)(param_4 + 0x10) = 1;
      }
      puVar9[0x104] = 2;
      uVar6 = *(uint *)(param_4 + 0x10);
      iVar7 = 0;
    }
    else {
      iVar8 = 0;
      iVar7 = iVar8;
    }
    goto LAB_001ac0e4;
  }
LAB_001ac17c:
  switch(uVar6) {
  case 0:
    goto LAB_001ac0a4;
  case 1:
    Curl_pgrsTime(puVar9,7);
    iVar8 = Curl_connect(puVar9,param_4 + 0xc,&local_24,&local_27);
    *(int *)(param_4 + 0x14) = iVar8;
    if (iVar8 == 0) {
      iVar7 = *(int *)(param_4 + 0xc);
      iVar13 = (*(int **)(iVar7 + 0x204))[3];
      iVar12 = **(int **)(iVar7 + 0x204);
      iVar10 = *(int *)(*(int *)(iVar7 + 0x208) + 0xc);
      iVar8 = Curl_isPipeliningEnabled(puVar9);
      if (((iVar8 == 0) || (uVar6 = iVar10 + iVar13, uVar6 == 0)) ||
         ((*(char *)(iVar7 + 0x202) != '\0' && (uVar6 < 5)))) {
        piVar11 = *(int **)(iVar7 + 0x204);
      }
      else {
        piVar11 = *(int **)(iVar7 + 0x20c);
      }
      iVar8 = Curl_addHandleToPipeline(puVar9,piVar11);
      if ((piVar11 == *(int **)(iVar7 + 0x204)) && (iVar12 != *piVar11)) {
        *(undefined1 *)(iVar7 + 0x201) = 0;
        Curl_expire(*(undefined4 *)*piVar11,1);
      }
      *(int *)(param_4 + 0x14) = iVar8;
      if (iVar8 == 0) {
        iVar7 = 0;
        if ((char)local_24 != '\0') {
          if (*(int *)(param_4 + 0x10) == 2) goto LAB_001ac778;
          *(undefined4 *)(param_4 + 0x10) = 2;
          iVar8 = iVar7;
          break;
        }
        if (local_27 == '\0') {
          iVar8 = *(int *)(param_4 + 0x10);
          if (*(char *)(*(int *)(param_4 + 0xc) + 0x1a1) == '\0') {
            if (iVar8 == 3) goto LAB_001ac454;
            iVar8 = -1;
            *(undefined4 *)(param_4 + 0x10) = 3;
            break;
          }
LAB_001acc88:
          iVar7 = 0;
          if (iVar8 != 4) {
            *(undefined4 *)(param_4 + 0x10) = 4;
            iVar8 = -1;
            break;
          }
        }
        else {
LAB_001acc08:
          if (*(char *)(param_1 + 0x60) == '\0') {
            iVar8 = 7;
          }
          else {
            iVar8 = 6;
          }
          if (iVar8 != *(int *)(param_4 + 0x10)) goto LAB_001ac450;
        }
        goto LAB_001ac454;
      }
    }
LAB_001ac47c:
    iVar8 = 0;
    uVar6 = *(uint *)(param_4 + 0x10);
    iVar7 = iVar8;
    goto LAB_001ac0e4;
  case 2:
    iVar7 = 1;
    *(undefined4 *)(param_4 + 0x14) = 6;
    iVar8 = 0;
    break;
  case 3:
    iVar8 = Curl_is_connected(*(undefined4 *)(param_4 + 0xc),0,&local_28);
    *(int *)(param_4 + 0x14) = iVar8;
    if (local_28 == '\0') {
LAB_001ac8f0:
      if (iVar8 == 0) {
        iVar7 = 0;
        if (local_28 == '\0') goto LAB_001ac47c;
        if (local_27 != '\0') goto LAB_001acc08;
        iVar8 = *(int *)(param_4 + 0x10);
        if (*(char *)(*(int *)(param_4 + 0xc) + 0x1a1) != '\0') goto LAB_001acc88;
        if (iVar8 == 5) goto LAB_001ac454;
        *(undefined4 *)(param_4 + 0x10) = 5;
        iVar8 = -1;
        break;
      }
    }
    else if (iVar8 == 0) {
      iVar8 = Curl_protocol_connect(*(undefined4 *)(param_4 + 0xc),&local_27);
      *(int *)(param_4 + 0x14) = iVar8;
      goto LAB_001ac8f0;
    }
    uVar6 = *(uint *)(param_4 + 0x10);
    iVar7 = 1;
    iVar8 = 0;
    goto LAB_001ac0e4;
  case 4:
    iVar8 = Curl_http_connect(*(undefined4 *)(param_4 + 0xc),&local_27);
    *(int *)(param_4 + 0x14) = iVar8;
    if (*(char *)(*(int *)(param_4 + 0xc) + 0x1aa) == '\0') {
      if ((iVar8 != 0) || (*(char *)(*(int *)(param_4 + 0xc) + 0x1a1) != '\0')) goto LAB_001ac47c;
      iVar7 = 0;
      if (*(int *)(param_4 + 0x10) == 3) goto LAB_001ac778;
      *(undefined4 *)(param_4 + 0x10) = 3;
      iVar8 = iVar7;
    }
    else {
      iVar7 = 0;
      if ((undefined1 *)puVar9[0x2f] != (undefined1 *)0x0) {
        *(undefined1 *)puVar9[0x2f] = 0;
      }
      *(undefined1 *)(puVar9 + 0x2115) = 0;
      *(undefined4 *)(param_4 + 0x14) = 0;
      if (*(int *)(param_4 + 0x10) == 1) goto LAB_001ac454;
      *(undefined4 *)(param_4 + 0x10) = 1;
      iVar8 = -1;
    }
    break;
  case 5:
    iVar8 = Curl_protocol_connecting(*(undefined4 *)(param_4 + 0xc),&local_27);
    *(int *)(param_4 + 0x14) = iVar8;
    if (iVar8 != 0) {
      iVar7 = 1;
LAB_001ac5f0:
      Curl_posttransfer(puVar9);
      Curl_done(param_4 + 0xc,*(undefined4 *)(param_4 + 0x14),iVar7);
      iVar8 = 0;
      goto LAB_001ac1e4;
    }
    if (local_27 == '\0') goto LAB_001ac47c;
    if (*(char *)(param_1 + 0x60) == '\0') {
      iVar8 = 7;
    }
    else {
      iVar8 = 6;
    }
    if (iVar8 == *(int *)(param_4 + 0x10)) goto LAB_001ac454;
    *(int *)(param_4 + 0x10) = iVar8;
    iVar7 = 0;
    iVar8 = -1;
    break;
  case 6:
    iVar8 = *(int *)(param_4 + 0xc);
    if ((*(char *)(iVar8 + 0x201) == '\0') &&
       ((undefined4 *)**(undefined4 **)(iVar8 + 0x204) != (undefined4 *)0x0)) {
      iVar7 = 0;
      if (puVar9 == *(undefined4 **)**(undefined4 **)(iVar8 + 0x204)) {
        *(undefined1 *)(iVar8 + 0x201) = 1;
        if (*(int *)(param_4 + 0x10) == 7) goto LAB_001ac454;
        *(undefined4 *)(param_4 + 0x10) = 7;
        iVar8 = -1;
      }
      else {
LAB_001ac778:
        iVar7 = 0;
        iVar8 = iVar7;
      }
    }
    else {
LAB_001ac754:
      iVar7 = 0;
      iVar8 = 0;
    }
    break;
  case 7:
    bVar1 = *(byte *)((int)puVar9 + 0x255);
    if (bVar1 == 0) {
      iVar13 = param_4 + 0xc;
      iVar8 = Curl_do(iVar13,&local_26);
      *(int *)(param_4 + 0x14) = iVar8;
      if (iVar8 != 0) {
        if ((iVar8 == 0x37) && (*(char *)(*(int *)(param_4 + 0xc) + 0x195) != '\0')) {
          local_24 = (uint)bVar1;
          iVar8 = Curl_retry_request();
          if (iVar8 == 0) {
            if (local_24 != 0) {
              Curl_posttransfer(puVar9);
              iVar7 = Curl_done(iVar13,*(undefined4 *)(param_4 + 0x14),0);
              if ((iVar7 == 0 || iVar7 == 0x37) &&
                 (iVar7 = Curl_follow(puVar9,local_24,2), iVar7 == 0)) {
                iVar7 = 0;
                iVar8 = -1;
                *(undefined4 *)(param_4 + 0x14) = 0;
                if (*(int *)(param_4 + 0x10) != 1) {
                  *(undefined4 *)(param_4 + 0x10) = 1;
                }
              }
              else {
                iVar8 = 0;
                *(int *)(param_4 + 0x14) = iVar7;
                (*Curl_cfree)(local_24);
                iVar7 = iVar8;
              }
              goto LAB_001ac1e4;
            }
          }
          else {
            *(int *)(param_4 + 0x14) = iVar8;
          }
          iVar7 = 1;
          Curl_posttransfer(puVar9);
          Curl_done(iVar13,*(undefined4 *)(param_4 + 0x14),0);
          iVar8 = 0;
          goto LAB_001ac1e4;
        }
        Curl_posttransfer(puVar9);
        goto LAB_001ac980;
      }
      if (local_26 != '\0') goto LAB_001ac630;
      if ((*(char *)(puVar9 + 0xc6) == '\0') || ((puVar9[0x214f] & 0xfffffffd) != 4)) {
        iVar7 = 0;
        if (*(int *)(param_4 + 0x10) == 8) goto LAB_001ac778;
        *(undefined4 *)(param_4 + 0x10) = 8;
        iVar8 = 0;
      }
      else {
        Curl_done(iVar13,0,0);
        iVar7 = 0;
        if (*(int *)(param_4 + 0x10) == 0xe) goto LAB_001ac454;
        *(undefined4 *)(param_4 + 0x10) = 0xe;
        iVar8 = -1;
      }
    }
    else {
      iVar7 = 0;
      iVar8 = 0;
      *(undefined1 *)(*(int *)(param_4 + 0xc) + 0x194) = 0;
      *(undefined4 *)(param_4 + 0x14) = 0;
      if (*(int *)(param_4 + 0x10) != 0xe) {
        *(undefined4 *)(param_4 + 0x10) = 0xe;
      }
    }
    break;
  case 8:
    iVar8 = Curl_protocol_doing(*(undefined4 *)(param_4 + 0xc),&local_26);
    *(int *)(param_4 + 0x14) = iVar8;
    if (iVar8 != 0) {
LAB_001ac970:
      Curl_posttransfer(puVar9);
LAB_001ac980:
      Curl_done(param_4 + 0xc,*(undefined4 *)(param_4 + 0x14),0);
      iVar8 = 0;
      iVar7 = 1;
      goto LAB_001ac1e4;
    }
    if (local_26 == '\0') goto LAB_001ac47c;
LAB_001ac630:
    iVar7 = 0;
    iVar8 = *(int *)(param_4 + 0x10);
    if (*(char *)(*(int *)(param_4 + 0xc) + 0x19c) == '\0') goto LAB_001ac958;
    if (iVar8 == 9) goto LAB_001ac778;
    *(undefined4 *)(param_4 + 0x10) = 9;
    iVar8 = iVar7;
    break;
  case 9:
    uVar3 = Curl_is_connected(*(undefined4 *)(param_4 + 0xc),1,&local_28);
    *(undefined4 *)(param_4 + 0x14) = uVar3;
    if (local_28 == '\0') goto LAB_001ac47c;
    iVar8 = Curl_do_more(*(undefined4 *)(param_4 + 0xc));
    *(int *)(param_4 + 0x14) = iVar8;
    if (iVar8 != 0) goto LAB_001ac970;
    iVar8 = *(int *)(param_4 + 0x10);
LAB_001ac958:
    iVar7 = 0;
    if (iVar8 == 10) goto LAB_001ac454;
    *(undefined4 *)(param_4 + 0x10) = 10;
    iVar8 = -1;
    break;
  case 10:
    iVar8 = *(int *)(param_4 + 0xc);
    for (puVar5 = (undefined4 *)**(undefined4 **)(iVar8 + 0x204); puVar5 != (undefined4 *)0x0;
        puVar5 = (undefined4 *)puVar5[2]) {
      if (puVar9 == (undefined4 *)*puVar5) {
        Curl_llist_move();
        if (**(int **)(iVar8 + 0x204) != 0) {
          *(undefined1 *)(iVar8 + 0x201) = 0;
          Curl_expire(*(undefined4 *)**(int **)(iVar8 + 0x204),1);
        }
        iVar8 = *(int *)(param_4 + 0xc);
        break;
      }
    }
    FUN_001abf14(iVar8);
    if (*(int *)(param_4 + 0x10) != 0xb) {
      iVar8 = 0xb;
LAB_001ac450:
      *(int *)(param_4 + 0x10) = iVar8;
    }
LAB_001ac454:
    iVar7 = 0;
    iVar8 = -1;
    break;
  case 0xb:
    iVar8 = *(int *)(param_4 + 0xc);
    if ((*(char *)(iVar8 + 0x200) != '\0') ||
       ((undefined4 *)**(undefined4 **)(iVar8 + 0x208) == (undefined4 *)0x0)) goto LAB_001ac754;
    iVar7 = 0;
    if (puVar9 != *(undefined4 **)**(undefined4 **)(iVar8 + 0x208)) goto LAB_001ac778;
    *(undefined1 *)(iVar8 + 0x200) = 1;
    if (*(int *)(param_4 + 0x10) == 0xc) goto LAB_001ac454;
    *(undefined4 *)(param_4 + 0x10) = 0xc;
    iVar8 = -1;
    break;
  case 0xc:
    if (((int)puVar9[0x5c] < 1) || ((int)puVar9[0xdf] <= (int)puVar9[0x5c])) {
      if (((int)puVar9[0x5d] < 1) || ((int)puVar9[0xde] <= (int)puVar9[0x5d])) {
        uVar3 = Curl_readwrite(*(undefined4 *)(param_4 + 0xc),&local_25);
        *(undefined4 *)(param_4 + 0x14) = uVar3;
        uVar6 = puVar9[0x26];
        if ((uVar6 & 1) == 0) {
          *(undefined1 *)(*(int *)(param_4 + 0xc) + 0x200) = 0;
          uVar6 = puVar9[0x26];
        }
        if ((uVar6 & 2) == 0) {
          *(undefined1 *)(*(int *)(param_4 + 0xc) + 0x201) = 0;
        }
        if (*(uint *)(param_4 + 0x14) != 0) {
          iVar7 = 0;
          if ((*(uint *)(*(int *)(*(int *)(param_4 + 0xc) + 0x1c0) + 0x3c) & 2) == 0) {
            *(undefined1 *)(*(int *)(param_4 + 0xc) + 0x194) = 1;
          }
          goto LAB_001ac5f0;
        }
        if (local_25 == '\0') goto LAB_001ac47c;
        local_24 = *(uint *)(param_4 + 0x14);
        iVar8 = Curl_retry_request(*(undefined4 *)(param_4 + 0xc));
        *(int *)(param_4 + 0x14) = iVar8;
        bVar2 = false;
        if ((iVar8 == 0) && (bVar2 = false, local_24 != 0)) {
          bVar2 = true;
        }
        Curl_posttransfer(puVar9);
        iVar8 = *(int *)(param_4 + 0xc);
        for (puVar5 = (undefined4 *)**(undefined4 **)(iVar8 + 0x208); puVar5 != (undefined4 *)0x0;
            puVar5 = (undefined4 *)puVar5[2]) {
          if (puVar9 == (undefined4 *)*puVar5) {
            Curl_llist_move();
            iVar8 = *(int *)(param_4 + 0xc);
            break;
          }
        }
        if ((undefined4 *)**(undefined4 **)(iVar8 + 0x208) != (undefined4 *)0x0) {
          Curl_expire(*(undefined4 *)**(undefined4 **)(iVar8 + 0x208),1);
        }
        FUN_001abf14(*(undefined4 *)(param_4 + 0xc));
        uVar6 = puVar9[0x29];
        if (uVar6 == 0) {
          if (bVar2) goto LAB_001acd28;
          uVar6 = puVar9[0x28];
          if (uVar6 != 0) {
            puVar9[0x28] = 0;
            local_24 = uVar6;
            iVar8 = Curl_follow(puVar9,uVar6,1);
            *(int *)(param_4 + 0x14) = iVar8;
            if (iVar8 != 0) {
              (*Curl_cfree)(local_24);
            }
          }
          if (*(int *)(param_4 + 0x10) == 0xe) {
LAB_001acd64:
            iVar8 = -1;
          }
          else {
            iVar8 = -1;
            *(undefined4 *)(param_4 + 0x10) = 0xe;
          }
        }
        else {
          if (bVar2) {
LAB_001acd28:
            uVar3 = 2;
          }
          else {
            uVar3 = 3;
            puVar9[0x29] = 0;
            local_24 = uVar6;
          }
          iVar8 = Curl_done(param_4 + 0xc,0,0);
          *(int *)(param_4 + 0x14) = iVar8;
          if (iVar8 == 0) {
            iVar8 = Curl_follow(puVar9,local_24,uVar3);
            *(int *)(param_4 + 0x14) = iVar8;
            if (iVar8 == 0) {
              if (*(int *)(param_4 + 0x10) == 1) goto LAB_001acd64;
              iVar8 = -1;
              *(undefined4 *)(param_4 + 0x10) = 1;
              goto LAB_001acbfc;
            }
          }
          if (local_24 == 0) {
            iVar8 = 0;
          }
          else {
            iVar8 = 0;
            (*Curl_cfree)();
          }
        }
LAB_001acbfc:
        uVar6 = *(uint *)(param_4 + 0x10);
        iVar7 = 0;
        goto LAB_001ac0e4;
      }
      *(undefined4 *)(param_4 + 0x10) = 0xd;
      iVar7 = puVar9[0x7f];
      uVar3 = puVar9[0x5d];
      uVar4 = puVar9[0xde];
      if (iVar7 == 0) {
        iVar7 = 0x4000;
      }
    }
    else {
      *(undefined4 *)(param_4 + 0x10) = 0xd;
      iVar7 = puVar9[0x7f];
      uVar3 = puVar9[0x5c];
      uVar4 = puVar9[0xdf];
      if (iVar7 == 0) {
        iVar7 = 0x4000;
      }
    }
    iVar8 = 0;
    uVar3 = Curl_sleep_time(uVar3,uVar4,iVar7);
    Curl_expire(puVar9,uVar3);
    iVar7 = 0;
    goto LAB_001ac1e4;
  case 0xd:
    Curl_pgrsUpdate(*(undefined4 *)(param_4 + 0xc));
    if (((puVar9[0x5c] != 0) && ((int)puVar9[0x5c] <= (int)puVar9[0xdf])) ||
       ((puVar9[0x5d] != 0 && ((int)puVar9[0x5d] <= (int)puVar9[0xde])))) goto LAB_001ac47c;
    iVar7 = 0;
    if (*(int *)(param_4 + 0x10) == 0xc) goto LAB_001ac778;
    *(undefined4 *)(param_4 + 0x10) = 0xc;
    iVar8 = 0;
    break;
  case 0xe:
    iVar8 = 0;
    if (*(int *)(param_4 + 0xc) != 0) {
      Curl_removeHandleFromPipeline(puVar9,*(undefined4 *)(*(int *)(param_4 + 0xc) + 0x208));
      Curl_removeHandleFromPipeline(puVar9,*(undefined4 *)(*(int *)(param_4 + 0xc) + 0x210));
      FUN_001abf14(*(undefined4 *)(param_4 + 0xc));
      bVar1 = *(byte *)(*(int *)(param_4 + 0xc) + 0x1a9);
      uVar3 = Curl_done((int *)(param_4 + 0xc),0,0);
      iVar8 = -(uint)bVar1;
      if (*(int *)(param_4 + 0xc) == 0) {
        uVar6 = *(uint *)(param_4 + 0x10);
      }
      else {
        uVar6 = *(uint *)(param_4 + 0x10);
        *(undefined4 *)(param_4 + 0xc) = 0;
      }
      *(undefined4 *)(param_4 + 0x14) = uVar3;
    }
    if ((*(char *)(puVar9 + 0xc6) == '\0') || (puVar9[0x214f] == 6)) {
      if (uVar6 == 0xf) goto LAB_001ac0f8;
      *(undefined4 *)(param_4 + 0x10) = 0xf;
      iVar7 = *(int *)(*(int *)(param_4 + 8) + 8);
      *(int *)(iVar7 + 0x44) = *(int *)(iVar7 + 0x44) + -1;
      uVar6 = *(uint *)(param_4 + 0x10);
      iVar7 = 0;
      goto LAB_001ac0e4;
    }
    if (uVar6 == 0) goto LAB_001ac454;
    iVar7 = 0;
    *(undefined4 *)(param_4 + 0x10) = 0;
    iVar8 = -1;
    break;
  case 0xf:
    *(undefined4 *)(param_4 + 0xc) = 0;
    Curl_expire(puVar9,0);
    iVar8 = 0;
    iVar7 = 0;
LAB_001ac1e4:
    uVar6 = *(uint *)(param_4 + 0x10);
LAB_001ac0e4:
    if (uVar6 < 0xf) break;
    goto LAB_001ac0ec;
  case 0x10:
    return 0;
  default:
    return 4;
  }
  if (*(int *)(param_4 + 0x14) == 0) {
    if (*(int *)(param_4 + 0xc) == 0) {
      uVar6 = *(uint *)(param_4 + 0x10);
    }
    else {
      iVar7 = Curl_pgrsUpdate();
      uVar6 = *(uint *)(param_4 + 0x10);
      if (iVar7 != 0) {
        *(undefined4 *)(param_4 + 0x14) = 0x2a;
      }
    }
  }
  else {
    *(undefined1 *)((int)puVar9 + 0x8501) = 0;
    if (*(int *)(param_4 + 0xc) != 0) {
      *(undefined1 *)(*(int *)(param_4 + 0xc) + 0x201) = 0;
      *(undefined1 *)(*(int *)(param_4 + 0xc) + 0x200) = 0;
      Curl_removeHandleFromPipeline(puVar9,*(undefined4 *)(*(int *)(param_4 + 0xc) + 0x204));
      Curl_removeHandleFromPipeline(puVar9,*(undefined4 *)(*(int *)(param_4 + 0xc) + 0x208));
      Curl_removeHandleFromPipeline(puVar9,*(undefined4 *)(*(int *)(param_4 + 0xc) + 0x210));
      FUN_001abf14(*(undefined4 *)(param_4 + 0xc));
    }
    if (iVar7 != 0) {
      Curl_disconnect(*(undefined4 *)(param_4 + 0xc),0);
      *(undefined4 *)(param_4 + 0xc) = 0;
    }
    if (*(int *)(param_4 + 0x10) == 0xf) goto LAB_001ac0f8;
    *(undefined4 *)(param_4 + 0x10) = 0xf;
    iVar7 = *(int *)(*(int *)(param_4 + 8) + 8);
    *(int *)(iVar7 + 0x44) = *(int *)(iVar7 + 0x44) + -1;
    uVar6 = *(uint *)(param_4 + 0x10);
  }
LAB_001ac0ec:
  if (uVar6 != 0xf) {
    return iVar8;
  }
LAB_001ac0f8:
  if (puVar9[1] == 3) {
    *puVar9 = 0;
    puVar9[1] = 0;
  }
  *(undefined4 **)(param_4 + 0x1c) = puVar9;
  *(undefined4 *)(param_4 + 0x18) = 1;
  *(undefined4 *)(param_4 + 0x20) = *(undefined4 *)(param_4 + 0x14);
  iVar8 = Curl_llist_insert_next
                    (*(int *)(param_1 + 0x48),*(undefined4 *)(*(int *)(param_1 + 0x48) + 4),
                     param_4 + 0x18);
  if (iVar8 == 0) {
    iVar8 = 3;
  }
  else {
    iVar8 = 0;
  }
  if (*(int *)(param_4 + 0x10) != 0x10) {
    *(undefined4 *)(param_4 + 0x10) = 0x10;
  }
  return iVar8;
}



/* 0x0019d05c FUN_001ad05c */

int FUN_001ad05c(int param_1,int param_2,int param_3,uint param_4,undefined4 *param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_3c [2];
  int local_34;
  int local_30;
  int local_2c;
  
  local_3c[0] = param_3;
  curlx_tvnow(&local_30);
  if (param_2 != 0) {
    iVar3 = curl_multi_perform(param_1,param_5);
    for (piVar1 = *(int **)(param_1 + 4); (int *)(param_1 + 4) != piVar1; piVar1 = (int *)*piVar1) {
      FUN_001aac4c(param_1,piVar1);
    }
    return iVar3;
  }
  if ((local_3c[0] == -1) ||
     (piVar1 = (int *)Curl_hash_pick(*(undefined4 *)(param_1 + 0x5c),local_3c,4),
     piVar1 == (int *)0x0)) {
    iVar3 = 0;
  }
  else {
    iVar5 = *piVar1;
    if (*(int *)(iVar5 + 0x85f8) != -0x3f212453) {
      return 4;
    }
    iVar4 = *(int *)(iVar5 + 0x204);
    iVar3 = *(int *)(iVar4 + 0xc);
    if (iVar3 == 0) goto LAB_001ad244;
    if (((((param_4 & 2) != 0) && (*(int **)(iVar3 + 0x204) != (int *)0x0)) &&
        (piVar1 = (int *)**(int **)(iVar3 + 0x204), piVar1 != (int *)0x0)) ||
       ((((param_4 & 1) != 0 && (*(int **)(iVar3 + 0x208) != (int *)0x0)) &&
        (piVar1 = (int *)**(int **)(iVar3 + 0x208), piVar1 != (int *)0x0)))) {
      iVar5 = *piVar1;
      iVar4 = *(int *)(iVar5 + 0x204);
      iVar3 = *(int *)(iVar4 + 0xc);
      if (iVar3 == 0) goto LAB_001ad244;
    }
    if ((*(uint *)(*(int *)(iVar3 + 0x1c0) + 0x3c) & 8) == 0) {
      *(uint *)(iVar3 + 0x3cc) = param_4;
    }
    do {
      iVar4 = *(int *)(iVar5 + 0x204);
LAB_001ad244:
      iVar3 = FUN_001ac008(param_1,local_30,local_2c,iVar4);
    } while (iVar3 == -1);
    iVar4 = *(int *)(*(int *)(iVar5 + 0x204) + 0xc);
    if ((iVar4 != 0) && ((*(uint *)(*(int *)(iVar4 + 0x1c0) + 0x3c) & 8) == 0)) {
      *(undefined4 *)(iVar4 + 0x3cc) = 0;
    }
    if (iVar3 < 1) {
      FUN_001aac4c(param_1,*(undefined4 *)(iVar5 + 0x204));
    }
  }
  iVar4 = local_2c + 40000;
  iVar5 = local_30;
  if (999999 < iVar4) {
    iVar5 = local_30 + 1;
    iVar4 = local_2c + -960000;
  }
  while( true ) {
    local_30 = iVar5;
    local_2c = iVar4;
    uVar2 = Curl_splaygetbest(iVar5,iVar4,*(undefined4 *)(param_1 + 0x58),&local_34);
    *(undefined4 *)(param_1 + 0x58) = uVar2;
    if (local_34 == 0) break;
    iVar6 = *(int *)(local_34 + 0x14);
    FUN_001aaa88(local_30,local_2c,param_1 + 0x58,iVar6);
    if (local_34 == 0) break;
    if (iVar6 != 0) {
      do {
        local_30 = iVar5;
        local_2c = iVar4;
        iVar3 = FUN_001ac008(param_1,iVar5,iVar4,*(undefined4 *)(iVar6 + 0x204));
      } while (iVar3 == -1);
      if (iVar3 < 1) {
        FUN_001aac4c(param_1,*(undefined4 *)(iVar6 + 0x204));
      }
    }
  }
  *param_5 = *(undefined4 *)(param_1 + 0x44);
  return iVar3;
}



/* 0x0019d3ec FUN_001ad3ec */

void FUN_001ad3ec(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 < 1) {
    *param_1 = 0x2d3a2d2d;
    param_1[1] = 0x2d2d3a2d;
    *(undefined1 *)(param_1 + 2) = 0;
  }
  else {
    if (param_2 / 0xe10 < 100) {
      curl_msnprintf(param_1,9,"%2ld:%02ld:%02ld",param_2 / 0xe10,(param_2 % 0xe10) / 0x3c,
                     (param_2 % 0xe10) % 0x3c);
      return;
    }
    iVar1 = param_2 / 0x15180;
    if (999 < iVar1) {
      curl_msnprintf(param_1,9,"%7ldd",iVar1);
      return;
    }
    curl_msnprintf(param_1,9,"%3ldd %02ldh",iVar1,(param_2 % 0x15180) / 0xe10);
  }
  return;
}



/* 0x0019d510 FUN_001ad510 */

undefined4 FUN_001ad510(uint param_1,undefined4 param_2)

{
  if ((int)param_1 < 100000) {
    curl_msnprintf(param_2,6,&DAT_002193f4,param_1);
    return param_2;
  }
  if ((int)param_1 < 0x9c4000) {
    curl_msnprintf(param_2,6,"%4ldk",(int)param_1 >> 10);
    return param_2;
  }
  if ((int)param_1 < 0x6400000) {
    curl_msnprintf(param_2,6,"%2ld.%0ldM",(int)param_1 >> 0x14,(param_1 & 0xfffff) / 0x19999);
    return param_2;
  }
  curl_msnprintf(param_2,6,"%4ldM",(int)param_1 >> 0x14);
  return param_2;
}



/* 0x0019ddf0 FUN_001addf0 */

undefined4 FUN_001addf0(int param_1,uint param_2,void *param_3,size_t param_4)

{
  undefined4 uVar1;
  
  if (*(code **)(param_1 + 0x11c) == (code *)0x0) {
    if (param_2 < 3) {
      fwrite(&UNK_002318f8 + param_2 * 3,2,1,*(FILE **)(param_1 + 0xb4));
      fwrite(param_3,param_4,1,*(FILE **)(param_1 + 0xb4));
      return 0;
    }
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(param_1 + 0x11c))();
  }
  return uVar1;
}



/* 0x0019fc08 FUN_001afc08 */

int FUN_001afc08(char *param_1)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  
  cVar3 = *param_1;
  if (cVar3 == '\0') {
    return 0;
  }
  bVar1 = true;
  iVar2 = 0;
  do {
    while (cVar3 != ' ') {
      bVar4 = cVar3 == '?';
      param_1 = param_1 + 1;
      cVar3 = *param_1;
      iVar2 = iVar2 + 1;
      if (bVar4) {
        bVar1 = false;
      }
      if (cVar3 == '\0') {
        return iVar2;
      }
    }
    param_1 = param_1 + 1;
    cVar3 = *param_1;
    if (bVar1) {
      iVar2 = iVar2 + 3;
    }
    else {
      iVar2 = iVar2 + 1;
    }
  } while (cVar3 != '\0');
  return iVar2;
}



/* 0x0019fc6c FUN_001afc6c */

void FUN_001afc6c(char *param_1,char *param_2)

{
  bool bVar1;
  char cVar2;
  bool bVar3;
  
  cVar2 = *param_2;
  if (cVar2 != '\0') {
    bVar1 = true;
    do {
      while (cVar2 != ' ') {
        *param_1 = cVar2;
        bVar3 = cVar2 == '?';
        param_2 = param_2 + 1;
        cVar2 = *param_2;
        param_1 = param_1 + 1;
        if (bVar3) {
          bVar1 = false;
        }
        if (cVar2 == '\0') goto LAB_001afce4;
      }
      if (bVar1) {
        *param_1 = '%';
        param_1[1] = '2';
        param_1[2] = '0';
        param_1 = param_1 + 3;
      }
      else {
        *param_1 = '+';
        param_1 = param_1 + 1;
      }
      param_2 = param_2 + 1;
      cVar2 = *param_2;
    } while (cVar2 != '\0');
  }
LAB_001afce4:
  *param_1 = '\0';
  return;
}



/* 0x0019fcf4 FUN_001afcf4 */

void FUN_001afcf4(int param_1)

{
  char *__s;
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 local_230;
  undefined1 auStack_22c [256];
  undefined1 auStack_12c [256];
  int local_2c;
  
  puVar3 = *(undefined4 **)(param_1 + 0x340);
  local_2c = __stack_chk_guard;
  if (puVar3 != (undefined4 *)0x0) {
    do {
      __s = (char *)*puVar3;
      if (((__s != (char *)0x0) && (*__s != '-')) &&
         (iVar1 = sscanf(__s,"%255[^:]:%d:%255s",auStack_22c,&local_230,auStack_12c), iVar1 == 3)) {
        iVar1 = Curl_str2addr(auStack_12c,local_230);
        if (iVar1 == 0) {
          Curl_infof(param_1,"Resolve %s found illegal!\n",*puVar3);
        }
        else {
          Curl_infof(param_1,"Added %s:%d:%s to DNS cache\n",auStack_22c,local_230,auStack_12c);
          if (*(int *)(param_1 + 0x10) != 0) {
            Curl_share_lock(param_1,3,2);
          }
          iVar1 = Curl_cache_addr(param_1,iVar1,auStack_22c,local_230);
          if (*(int *)(param_1 + 0x10) != 0) {
            Curl_share_unlock(param_1,3);
          }
          if (iVar1 == 0) {
            uVar2 = 0x1b;
            goto LAB_001afe2c;
          }
        }
      }
      puVar3 = (undefined4 *)puVar3[1];
    } while (puVar3 != (undefined4 *)0x0);
  }
  uVar2 = 0;
  *(undefined4 *)(param_1 + 0x340) = 0;
LAB_001afe2c:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}



/* 0x001a197c FUN_001b197c */

int FUN_001b197c(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  char local_32;
  char local_31;
  int *local_30;
  int local_2c [2];
  
  *(undefined4 *)(param_1 + 0x410) = 1;
  local_30 = (int *)0x0;
  local_2c[0] = 0;
  iVar2 = Curl_pretransfer();
  if (iVar2 == 0) {
    do {
      local_31 = '\x01';
      Curl_pgrsTime(param_1,7);
      iVar2 = Curl_connect(param_1,&local_30,&local_32,&local_31);
      if (iVar2 != 0) {
LAB_001b1c38:
        if (local_2c[0] != 0) {
          (*Curl_cfree)();
        }
        if (iVar2 != 0) {
          if (*(char *)(param_1 + 0x8454) == '\0') {
            iVar7 = curl_easy_strerror(iVar2);
            if (iVar7 == 0) {
              Curl_failf(param_1,"unspecified error %d",iVar2);
            }
            else {
              Curl_failf(param_1,&DAT_00219558);
            }
          }
          Curl_posttransfer(param_1);
          return iVar2;
        }
        break;
      }
      if (local_32 != '\0') {
        Curl_disconnect(local_30,0);
        iVar2 = 6;
        goto LAB_001b1c38;
      }
      if (*(char *)(param_1 + 0x255) != '\0') {
        *(undefined1 *)(local_30 + 0x65) = 0;
        iVar2 = Curl_done(&local_30,0,0);
        goto LAB_001b1c38;
      }
      iVar2 = Curl_do(&local_30,&local_32);
      piVar1 = local_30;
      if (iVar2 != 0) {
        if (local_30 != (int *)0x0) {
          Curl_done(&local_30,iVar2,0);
        }
        goto LAB_001b1c38;
      }
      iVar7 = *local_30;
      if ((*(char *)(iVar7 + 0x318) != '\0') && ((*(uint *)(iVar7 + 0x853c) & 0xfffffffd) == 4)) {
        *(undefined1 *)(local_30 + 0x65) = 0;
        iVar2 = Curl_done(&local_30,0,0);
        goto LAB_001b1c38;
      }
      local_31 = '\0';
      iVar10 = local_30[0x73];
      if (((iVar10 != -1) || (local_30[0x74] != -1)) &&
         ((*(char *)(iVar7 + 0xb2) != '\0' || (*(char *)(iVar7 + 0x233) == '\0')))) {
        bVar6 = true;
        while( true ) {
          iVar9 = piVar1[0x74];
          if (piVar1[0xf4] == 0) {
            uVar11 = *(uint *)(iVar7 + 0x98);
          }
          else {
            uVar11 = piVar1[0xf4] & 3;
          }
          if (((uVar11 & 2) == 0) ||
             ((*(int *)(iVar7 + 0x170) != 0 && (*(int *)(iVar7 + 0x170) <= *(int *)(iVar7 + 0x37c)))
             )) {
            if ((*(char *)(iVar7 + 0x235) == '\0') ||
               ((iVar9 = *(int *)(iVar7 + 0x170), iVar9 == 0 || (*(int *)(iVar7 + 0x37c) <= iVar9)))
               ) {
              iVar8 = 1000;
            }
            else {
              iVar8 = *(int *)(iVar7 + 0x1fc);
              if (iVar8 == 0) {
                iVar8 = 0x4000;
              }
              iVar8 = Curl_sleep_time(iVar9,*(int *)(iVar7 + 0x37c),iVar8);
              if (999 < iVar8) {
                iVar8 = 1000;
              }
            }
            if ((uVar11 & 2) != 0) {
              *(uint *)(iVar7 + 0x98) = *(uint *)(iVar7 + 0x98) | 8;
            }
            iVar9 = -1;
          }
          else {
            iVar8 = 1000;
            *(uint *)(iVar7 + 0x98) = *(uint *)(iVar7 + 0x98) & 0xfffffff7;
          }
          if (((uVar11 & 1) == 0) ||
             ((*(int *)(iVar7 + 0x174) != 0 && (*(int *)(iVar7 + 0x174) <= *(int *)(iVar7 + 0x378)))
             )) {
            if (*(char *)(iVar7 + 0x235) == '\0') {
              iVar10 = *(int *)(iVar7 + 0x174);
              if (iVar10 != 0) {
                if (iVar10 < *(int *)(iVar7 + 0x378)) {
                  iVar4 = *(int *)(iVar7 + 0x1fc);
                  if (iVar4 == 0) {
                    iVar4 = 0x4000;
                  }
                  iVar10 = Curl_sleep_time(iVar10,*(int *)(iVar7 + 0x378),iVar4);
                  if (iVar10 <= iVar8) {
                    iVar8 = iVar10;
                  }
                }
              }
            }
            uVar5 = *(uint *)(iVar7 + 0x98);
            iVar10 = -1;
            if ((uVar11 & 1) != 0) {
              uVar5 = uVar5 | 4;
              *(uint *)(iVar7 + 0x98) = uVar5;
            }
          }
          else {
            uVar5 = *(uint *)(iVar7 + 0x98) & 0xfffffffb;
            *(uint *)(iVar7 + 0x98) = uVar5;
          }
          if ((uVar5 & 0x10) != 0) {
            iVar10 = -1;
          }
          if ((uVar5 & 0x20) != 0) {
            iVar9 = -1;
          }
          if ((!bVar6) || (!(iVar9 != -1 || iVar10 != -1))) {
            iVar4 = Curl_timeleft(iVar7,iVar7 + 0x3c,0);
            if (iVar4 < 0) {
              iVar10 = 0x1c;
              goto LAB_001b1bd4;
            }
            if ((iVar4 != 0) && (iVar4 <= iVar8)) {
              iVar8 = iVar4;
            }
          }
          else {
            iVar8 = 0;
          }
          iVar10 = Curl_socket_ready(iVar10,iVar9,iVar8);
          if (iVar10 == -1) {
            piVar3 = (int *)__errno();
            if (*piVar3 != 4) {
              iVar2 = 0x38;
              goto LAB_001b1b44;
            }
          }
          else {
            iVar10 = Curl_readwrite(piVar1,&local_31);
            if (iVar10 != 0) {
              if (iVar10 != 0x38) goto LAB_001b1bd4;
              iVar2 = iVar10;
              goto LAB_001b1b44;
            }
            bVar6 = false;
          }
          if (local_31 != '\0') break;
          iVar10 = piVar1[0x73];
        }
      }
LAB_001b1b44:
      iVar10 = Curl_retry_request(local_30,local_2c);
      if (iVar10 != 0) {
LAB_001b1bd4:
        *(undefined1 *)(local_30 + 0x65) = 1;
        if (local_30[0x4d] != -1) {
          Curl_closesocket();
          local_30[0x4d] = -1;
        }
        Curl_done(&local_30,iVar10,0);
        iVar2 = iVar10;
        goto LAB_001b1c38;
      }
      if (local_2c[0] == 0) {
        if (iVar2 != 0) {
          iVar10 = iVar2;
          goto LAB_001b1bd4;
        }
        if (*(int *)(param_1 + 0xa4) == 0) {
          if (*(int *)(param_1 + 0xa0) == 0) {
            bVar6 = false;
            iVar7 = 0;
          }
          else {
            local_2c[0] = (*Curl_cstrdup)();
            if (local_2c[0] == 0) goto LAB_001b1f0c;
            bVar6 = true;
            iVar7 = 1;
          }
        }
        else {
          local_2c[0] = (*Curl_cstrdup)();
          if (local_2c[0] == 0) {
LAB_001b1f0c:
            iVar10 = 0x1b;
            goto LAB_001b1bd4;
          }
          iVar7 = 3;
          bVar6 = true;
        }
      }
      else {
        iVar7 = 2;
        bVar6 = true;
      }
      iVar2 = Curl_done(&local_30,0,0);
      if (iVar2 != 0) {
        bVar6 = false;
      }
      if ((!bVar6) || (iVar2 = Curl_follow(param_1,local_2c[0],iVar7), iVar2 != 0))
      goto LAB_001b1c38;
      local_2c[0] = 0;
    } while (iVar7 != 1);
    iVar2 = Curl_posttransfer(param_1);
  }
  return iVar2;
}



/* 0x001a20cc FUN_001b20cc */

undefined4 FUN_001b20cc(int *param_1,int param_2)

{
  int iVar1;
  
  if (*param_1 != 0) {
    (*Curl_cfree)();
    *param_1 = 0;
  }
  if (param_2 != 0) {
    iVar1 = (*Curl_cstrdup)(param_2);
    if (iVar1 == 0) {
      return 0x1b;
    }
    *param_1 = iVar1;
  }
  return 0;
}



/* 0x001a2140 FUN_001b2140 */

void FUN_001b2140(undefined4 *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  piVar2 = (int *)*param_1;
  if (piVar2 == (int *)0x0) {
    return;
  }
  if (param_2 == 0) {
    do {
      piVar3 = (int *)piVar2[2];
      Curl_multi_handlePipeBreak(*piVar2);
      Curl_llist_remove(param_1,piVar2,0);
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
    return;
  }
  do {
    iVar1 = *piVar2;
    piVar3 = (int *)piVar2[2];
    *(undefined1 *)(iVar1 + 0x8501) = 1;
    Curl_multi_handlePipeBreak(iVar1);
    Curl_llist_remove(param_1,piVar2,0);
    piVar2 = piVar3;
  } while (piVar3 != (int *)0x0);
  return;
}



/* 0x001a21c8 FUN_001b21c8 */

undefined4 FUN_001b21c8(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x178);
  *(int *)(param_1 + 0x8520) = iVar1;
  if ((iVar1 == 0) && (*(int *)(param_1 + 0x2b0) == 0)) {
    *(undefined1 *)(param_1 + 0x8519) = 0;
    return 0;
  }
  if (*(char *)(param_1 + 0x851a) != '\0') {
    (*Curl_cfree)(*(undefined4 *)(param_1 + 0x851c));
    iVar1 = *(int *)(param_1 + 0x8520);
  }
  if (iVar1 == 0) {
    iVar1 = (*Curl_cstrdup)(*(undefined4 *)(param_1 + 0x2b0));
    *(int *)(param_1 + 0x851c) = iVar1;
  }
  else {
    iVar1 = curl_maprintf(&DAT_0021a804);
    *(int *)(param_1 + 0x851c) = iVar1;
  }
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x851a) = 0;
    return 0x1b;
  }
  *(undefined1 *)(param_1 + 0x851a) = 1;
  *(undefined1 *)(param_1 + 0x8519) = 1;
  return 0;
}



/* 0x001a22bc FUN_001b22bc */

undefined4 FUN_001b22bc(char *param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  size_t sVar7;
  
  if (param_2 != (char *)0x0) {
    if (*param_2 == '\0') {
      return 0;
    }
    iVar1 = Curl_raw_equal(&DAT_0021a844);
    if (iVar1 != 0) {
      return 1;
    }
    sVar2 = strlen(param_2);
    pcVar3 = strchr(param_1,0x3a);
    if (pcVar3 == (char *)0x0) {
      sVar7 = strlen(param_1);
    }
    else {
      sVar7 = (int)pcVar3 - (int)param_1;
    }
    if (sVar2 != 0) {
      uVar5 = 0;
LAB_001b2354:
      do {
        uVar6 = uVar5;
        if (uVar5 < sVar2) {
          pcVar3 = strchr(", ",(int)param_2[uVar5]);
          if (pcVar3 != (char *)0x0) {
            uVar5 = uVar5 + 1;
            goto LAB_001b2354;
          }
          if (sVar2 == uVar5) {
            return 0;
          }
          if (uVar5 <= sVar2) {
            do {
              pcVar3 = strchr(", ",(int)param_2[uVar6]);
              if (pcVar3 != (char *)0x0) break;
              uVar6 = uVar6 + 1;
            } while (uVar6 < sVar2);
          }
        }
        else if (sVar2 == uVar5) {
          return 0;
        }
        if (param_2[uVar5] == '.') {
          uVar5 = uVar5 + 1;
        }
        uVar4 = uVar6 - uVar5;
        if (uVar4 <= sVar7) {
          iVar1 = Curl_raw_nequal(param_2 + uVar5,param_1 + (sVar7 - uVar6) + uVar5,uVar4);
          if (iVar1 != 0) {
            if (uVar4 == sVar7) {
              return 1;
            }
            if ((param_1 + (sVar7 - uVar6) + uVar5)[-1] == '.') {
              return 1;
            }
          }
        }
        uVar5 = uVar6 + 1;
      } while (uVar5 < sVar2);
    }
  }
  return 0;
}



/* 0x001a245c FUN_001b245c */

void FUN_001b245c(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x134) != -1) {
    Curl_closesocket();
  }
  if (*(int *)(param_1 + 0x130) != -1) {
    Curl_closesocket(param_1);
  }
  Curl_safefree(*(undefined4 *)(param_1 + 0x104));
  Curl_safefree(*(undefined4 *)(param_1 + 0x108));
  Curl_safefree(*(undefined4 *)(param_1 + 0x10c));
  Curl_safefree(*(undefined4 *)(param_1 + 0x110));
  Curl_safefree(*(undefined4 *)(param_1 + 0x1d4));
  Curl_safefree(*(undefined4 *)(param_1 + 0x1d8));
  Curl_safefree(*(undefined4 *)(param_1 + 0x1e0));
  Curl_safefree(*(undefined4 *)(param_1 + 0x1dc));
  Curl_safefree(*(undefined4 *)(param_1 + 0x1f8));
  Curl_safefree(*(undefined4 *)(param_1 + 0x1e4));
  Curl_safefree(*(undefined4 *)(param_1 + 0x1e8));
  Curl_safefree(*(undefined4 *)(param_1 + 0x1ec));
  Curl_safefree(*(undefined4 *)(param_1 + 0x1f0));
  Curl_safefree(*(undefined4 *)(param_1 + 500));
  Curl_safefree(*(undefined4 *)(param_1 + 0x350));
  Curl_safefree(*(undefined4 *)(param_1 + 0x78));
  Curl_safefree(*(undefined4 *)(param_1 + 0x88));
  Curl_safefree(*(undefined4 *)(param_1 + 0x214));
  Curl_llist_destroy(*(undefined4 *)(param_1 + 0x204),0);
  Curl_llist_destroy(*(undefined4 *)(param_1 + 0x208),0);
  Curl_llist_destroy(*(undefined4 *)(param_1 + 0x20c),0);
  Curl_llist_destroy(*(undefined4 *)(param_1 + 0x210),0);
  Curl_safefree(*(undefined4 *)(param_1 + 0x3dc));
  Curl_free_ssl_config(param_1 + 0x158);
  (*Curl_cfree)(param_1);
  return;
}



/* 0x001a2b9c FUN_001b2b9c */

int FUN_001b2b9c(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  curlx_tvnow(&local_20);
  piVar2 = *(int **)(param_1 + 0x414);
  if (piVar2 == (int *)0x0) {
    iVar4 = -1;
  }
  else {
    iVar4 = -1;
    if (0 < piVar2[1]) {
      iVar3 = 0;
      iVar5 = -1;
      do {
        iVar1 = *(int *)(*piVar2 + iVar3 * 4);
        if ((iVar1 != 0) && (*(char *)(iVar1 + 0x30) == '\0')) {
          iVar1 = curlx_tvdiff(local_20,uStack_1c,*(undefined4 *)(iVar1 + 0x120),
                               *(undefined4 *)(iVar1 + 0x124));
          piVar2 = *(int **)(param_1 + 0x414);
          if (iVar5 < iVar1) {
            iVar4 = iVar3;
            iVar5 = iVar1;
          }
        }
      } while ((piVar2 != (int *)0x0) && (iVar3 = iVar3 + 1, iVar3 < piVar2[1]));
      if (iVar4 != -1) {
        piVar2 = *(int **)(*piVar2 + iVar4 * 4);
        *piVar2 = param_1;
        Curl_disconnect(piVar2,0);
        *(undefined4 *)(**(int **)(param_1 + 0x414) + iVar4 * 4) = 0;
      }
    }
  }
  return iVar4;
}



/* 0x001a2e80 FUN_001b2e80 */

void FUN_001b2e80(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (*(undefined4 **)(param_1 + 0x414))[1];
  if (iVar3 < 1) {
    if (iVar3 == 0) {
LAB_001b2ecc:
      iVar2 = FUN_001b2b9c(param_1);
      if (iVar2 == -1) {
        Curl_infof(param_1,"This connection did not fit in the connection cache\n");
        param_2[0xd] = -1;
        *(undefined1 *)(param_2 + 0xc) = 1;
        return;
      }
      Curl_infof(param_1,"Connection (#%ld) was killed to make room (holds %ld)\n",iVar2,
                 *(undefined4 *)(*(int *)(param_1 + 0x414) + 4));
      param_2[0xd] = iVar2;
      *(undefined1 *)(param_2 + 0xc) = 1;
    }
    else {
      iVar2 = 0;
      param_2[0xd] = 0;
      *(undefined1 *)(param_2 + 0xc) = 1;
    }
  }
  else {
    piVar1 = (int *)**(undefined4 **)(param_1 + 0x414);
    iVar2 = 0;
    if (*piVar1 != 0) {
      iVar2 = 0;
      do {
        iVar2 = iVar2 + 1;
        if (iVar2 == iVar3) goto LAB_001b2ecc;
        piVar1 = piVar1 + 1;
      } while (*piVar1 != 0);
    }
    param_2[0xd] = iVar2;
    *(undefined1 *)(param_2 + 0xc) = 1;
    if (iVar2 == -1) {
      return;
    }
  }
  *(int **)(**(int **)(param_1 + 0x414) + iVar2 * 4) = param_2;
  *param_2 = param_1;
  return;
}



/* 0x001a4978 FUN_001b4978 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_001b4978(int param_1,undefined4 *param_2,undefined1 *param_3)

{
  byte bVar1;
  bool bVar2;
  code *pcVar3;
  undefined2 uVar4;
  int iVar5;
  int *piVar6;
  size_t sVar7;
  undefined1 *puVar8;
  char *pcVar9;
  size_t sVar10;
  byte *__haystack;
  undefined2 *puVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined1 *puVar17;
  int iVar18;
  char cVar19;
  int iVar20;
  undefined4 uVar21;
  int *piVar22;
  int *piVar23;
  int *piVar24;
  char *pcVar25;
  undefined1 uVar26;
  char *pcVar27;
  undefined4 *puVar28;
  char *pcVar29;
  byte *__s;
  byte *pbVar30;
  byte *local_450;
  byte *local_44c;
  int local_440;
  int iStack_43c;
  char local_431;
  char *local_430;
  char local_42c [255];
  undefined1 local_32d;
  char local_32c [255];
  undefined1 local_22d;
  char local_22c [255];
  undefined1 local_12d;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined1 local_2d;
  int local_2c;
  
  local_2c = __stack_chk_guard;
  *param_3 = 0;
  if (*(int *)(param_1 + 0x32c) == 0) {
    iVar5 = 3;
    goto LAB_001b5390;
  }
  piVar6 = (int *)(*Curl_ccalloc)(1,1000);
  if (piVar6 == (int *)0x0) goto LAB_001b53c0;
  uVar26 = 1;
  piVar6[0x4c] = -1;
  piVar6[0x70] = (int)&DAT_002343fc;
  piVar6[0x4d] = -1;
  piVar6[0xd] = -1;
  piVar6[0x26] = -1;
  *(undefined1 *)(piVar6 + 0x65) = 1;
  curlx_tvnow(&local_440);
  piVar6[0x4a] = local_440;
  piVar6[0x4b] = iStack_43c;
  *piVar6 = param_1;
  uVar16 = *(uint *)(param_1 + 500);
  piVar6[0x45] = uVar16;
  if ((*(char **)(param_1 + 0x2ac) == (char *)0x0) || (**(char **)(param_1 + 0x2ac) == '\0')) {
    *(undefined1 *)((int)piVar6 + 0x196) = 0;
LAB_001b4a54:
    uVar26 = 0;
  }
  else {
    *(undefined1 *)((int)piVar6 + 0x196) = 1;
    if (1 < uVar16) goto LAB_001b4a54;
  }
  *(undefined1 *)((int)piVar6 + 0x197) = uVar26;
  *(bool *)((int)piVar6 + 0x199) = *(int *)(param_1 + 0x2e4) != 0;
  *(undefined1 *)(piVar6 + 0x68) = *(undefined1 *)(param_1 + 0x226);
  *(bool *)(piVar6 + 0x66) = *(int *)(param_1 + 0x2dc) != 0;
  *(undefined1 *)(piVar6 + 0x69) = *(undefined1 *)(param_1 + 0x240);
  *(undefined1 *)((int)piVar6 + 0x1a5) = *(undefined1 *)(param_1 + 0x241);
  piVar6[0xf5] = *(int *)(param_1 + 0x1c0);
  piVar6[0xf6] = *(int *)(param_1 + 0x1c4);
  piVar6[0x72] = *(int *)(param_1 + 0x20c);
  if (((*(int *)(param_1 + 8) == 0) || (iVar5 = Curl_multi_canPipeline(), iVar5 == 0)) ||
     (piVar6[0x85] != 0)) {
LAB_001b4ad0:
    iVar5 = Curl_llist_alloc(&DAT_001b213c);
    piVar6[0x81] = iVar5;
    iVar5 = Curl_llist_alloc(&DAT_001b213c);
    piVar6[0x82] = iVar5;
    iVar5 = Curl_llist_alloc(&DAT_001b213c);
    piVar6[0x83] = iVar5;
    iVar5 = Curl_llist_alloc(&DAT_001b213c);
    iVar20 = piVar6[0x81];
    piVar6[0x84] = iVar5;
    if (((iVar20 == 0) || (piVar6[0x82] == 0)) || ((piVar6[0x83] == 0 || (iVar5 == 0))))
    goto LAB_001b5410;
    if (*(int *)(param_1 + 0x280) != 0) {
      iVar5 = (*Curl_cstrdup)();
      piVar6[0xf7] = iVar5;
      if (iVar5 == 0) goto LAB_001b540c;
    }
    piVar6[0xf9] = *(int *)(param_1 + 0xfc);
    *(undefined2 *)(piVar6 + 0xf8) = *(undefined2 *)(param_1 + 0xf8);
    piVar6[10] = *(int *)(param_1 + 0x134);
    piVar6[0xb] = *(int *)(param_1 + 0x138);
    *param_2 = piVar6;
    sVar7 = strlen(*(char **)(param_1 + 0x32c));
    if (sVar7 < 0x100) {
      iVar5 = 0x102;
    }
    else {
      iVar5 = sVar7 + 2;
    }
    Curl_safefree(*(undefined4 *)(param_1 + 0x8510));
    iVar20 = (*Curl_cmalloc)(iVar5);
    *(int *)(param_1 + 0x8510) = iVar20;
    pcVar3 = Curl_cmalloc;
    if (iVar20 != 0) {
      *(int *)(param_1 + 0x8514) = iVar20;
      puVar8 = (undefined1 *)(*pcVar3)(iVar5);
      piVar6[0x1e] = (int)puVar8;
      if (puVar8 != (undefined1 *)0x0) {
        piVar6[0x20] = (int)puVar8;
        *puVar8 = 0;
        pcVar25 = *(char **)(param_1 + 0x8514);
        iVar5 = sscanf(*(char **)(param_1 + 0x32c),"%15[^:]:%[^\n]",&local_12c,pcVar25);
        if ((iVar5 == 2) && (iVar5 = Curl_raw_equal(&local_12c,&DAT_0021a904), iVar5 != 0)) {
          if (*pcVar25 == '/') {
            if (pcVar25[1] == '/') {
              sVar7 = strlen(pcVar25 + 2);
              memmove(pcVar25,pcVar25 + 2,sVar7 + 1);
              if (*pcVar25 != '/') goto LAB_001b54a4;
            }
          }
          else {
LAB_001b54a4:
            pcVar9 = strchr(pcVar25,0x2f);
            if (pcVar9 != (char *)0x0) {
              bVar2 = false;
              if (pcVar9[1] == '/') {
                pcVar9 = pcVar9 + 1;
              }
              sVar7 = strlen(pcVar9);
              pcVar29 = "file";
              memmove(pcVar25,pcVar9,sVar7 + 1);
              goto LAB_001b4c54;
            }
          }
          bVar2 = false;
          pcVar29 = "file";
        }
        else {
          *pcVar25 = '\0';
          pcVar29 = pcVar25;
          iVar5 = sscanf(*(char **)(param_1 + 0x32c),"%15[^\n:]://%[^\n/?]%[^\n]",&local_12c,
                         piVar6[0x20],pcVar25);
          if (iVar5 < 2) {
            iVar5 = sscanf(*(char **)(param_1 + 0x32c),"%[^\n/?]%[^\n]",piVar6[0x20],pcVar25,pcVar29
                          );
            if (iVar5 < 1) {
              Curl_failf(param_1,"<url> malformed");
              iVar5 = 3;
              goto LAB_001b5390;
            }
            iVar5 = Curl_raw_nequal(&DAT_0021a980,piVar6[0x20],4);
            if (iVar5 == 0) {
              iVar5 = Curl_raw_nequal("DICT.",piVar6[0x20],5);
              if (iVar5 == 0) {
                iVar5 = Curl_raw_nequal("LDAP.",piVar6[0x20],5);
                if (iVar5 == 0) {
                  iVar5 = Curl_raw_nequal("IMAP.",piVar6[0x20],5);
                  if (iVar5 == 0) {
                    bVar2 = true;
                    pcVar29 = "http";
                  }
                  else {
                    bVar2 = true;
                    pcVar29 = "IMAP";
                  }
                }
                else {
                  bVar2 = true;
                  pcVar29 = "LDAP";
                }
              }
              else {
                bVar2 = true;
                pcVar29 = "DICT";
              }
            }
            else {
              bVar2 = true;
              pcVar29 = "ftp";
            }
          }
          else {
            bVar2 = false;
            pcVar29 = (char *)&local_12c;
          }
        }
LAB_001b4c54:
        pcVar27 = (char *)piVar6[0x20];
        pcVar9 = strchr(pcVar27,0x40);
        if (pcVar9 != (char *)0x0) {
          pcVar27 = pcVar9 + 1;
        }
        pcVar9 = strchr(pcVar27,0x3f);
        if (pcVar9 == (char *)0x0) {
          cVar19 = *pcVar25;
          if (cVar19 == '\0') {
            pcVar25[0] = '/';
            pcVar25[1] = '\0';
            cVar19 = *pcVar25;
          }
        }
        else {
          sVar7 = strlen(pcVar9);
          sVar10 = strlen(pcVar25);
          memmove(pcVar25 + sVar7 + 1,pcVar25,sVar10 + 1);
          memcpy(pcVar25 + 1,pcVar9,sVar7);
          *pcVar25 = '/';
          *pcVar9 = '\0';
          cVar19 = *pcVar25;
        }
        if (cVar19 == '?') {
          sVar7 = strlen(pcVar25);
          memmove(pcVar25 + 1,pcVar25,sVar7 + 1);
          *pcVar25 = '/';
        }
        if ((*(char *)piVar6[0x20] == '[') &&
           (pcVar9 = strstr((char *)piVar6[0x20],"%25"), pcVar9 != (char *)0x0)) {
          uVar13 = strtoul(pcVar9 + 3,&local_430,10);
          pcVar27 = local_430;
          if (*local_430 == ']') {
            sVar7 = strlen(local_430);
            memmove(pcVar9,pcVar27,sVar7 + 1);
            if (*(char *)(param_1 + 0x8434) == '\0') {
              piVar6[0x1c] = uVar13;
            }
          }
          else {
            Curl_infof(param_1,"Invalid IPv6 address format\n");
          }
        }
        if (*(int *)(param_1 + 0x300) != 0) {
          piVar6[0x1c] = *(int *)(param_1 + 0x300);
        }
        pcVar25 = strchr(pcVar25,0x23);
        if (pcVar25 != (char *)0x0) {
          *pcVar25 = '\0';
        }
        puVar28 = (undefined4 *)&UNK_00238fc4;
        puVar15 = (undefined4 *)Curl_handler_http;
LAB_001b4d34:
        iVar5 = Curl_raw_equal(*puVar15,pcVar29);
        if (iVar5 == 0) goto LAB_001b4d28;
        if (((puVar15[0xe] & *(uint *)(param_1 + 0x304)) == 0) ||
           ((*(char *)(param_1 + 0x8434) != '\0' &&
            ((puVar15[0xe] & *(uint *)(param_1 + 0x308)) == 0)))) goto LAB_001b53d4;
        piVar6[0x71] = (int)puVar15;
        piVar6[0x70] = (int)puVar15;
        if (bVar2) {
          iVar5 = curl_maprintf("%s://%s",*puVar15,*(undefined4 *)(param_1 + 0x32c));
          if (iVar5 == 0) {
            Curl_safefree();
            iVar5 = 0x1b;
            goto LAB_001b5390;
          }
          *(int *)(param_1 + 0x32c) = iVar5;
          *(undefined1 *)(param_1 + 0x330) = 1;
        }
        pcVar29 = (char *)piVar6[0x20];
        pcVar25 = strchr(pcVar29,0x40);
        local_42c[0] = '\0';
        local_32c[0] = '\0';
        if (pcVar25 != (char *)0x0) {
          piVar6[0x20] = (int)(pcVar25 + 1);
          *(undefined1 *)((int)piVar6 + 0x1a7) = 1;
          if (*(int *)(param_1 + 0x238) != 2) {
            *(undefined1 *)(piVar6 + 0x66) = 1;
            if (*pcVar29 == ':') {
              sscanf(pcVar29,":%255[^@]",local_32c);
            }
            else {
              sscanf(pcVar29,"%255[^:@]:%255[^@]",local_42c,local_32c);
            }
            if (local_42c[0] != '\0') {
              pcVar25 = (char *)curl_easy_unescape(param_1,local_42c,0,0);
              if (pcVar25 == (char *)0x0) goto LAB_001b53c0;
              sVar7 = strlen(pcVar25);
              if (sVar7 < 0x100) {
                memcpy(local_42c,pcVar25,sVar7 + 1);
              }
              (*Curl_cfree)(pcVar25);
            }
            if (local_32c[0] != '\0') {
              pcVar25 = (char *)curl_easy_unescape(param_1,local_32c,0,0);
              if (pcVar25 == (char *)0x0) goto LAB_001b53c0;
              sVar7 = strlen(pcVar25);
              if (sVar7 < 0x100) {
                memcpy(local_32c,pcVar25,sVar7 + 1);
              }
              (*Curl_cfree)(pcVar25);
            }
          }
        }
        if (*(char *)((int)piVar6 + 0x199) != '\0') {
          local_22c[0] = '\0';
          local_22c[1] = '\0';
          local_22c[2] = '\0';
          local_22c[3] = '\0';
          memset(local_22c + 4,0,0xfc);
          local_12c = 0;
          memset(&local_128,0,0xfc);
          if (*(char **)(param_1 + 0x2e4) != (char *)0x0) {
            strncpy(local_22c,*(char **)(param_1 + 0x2e4),0x100);
            local_12d = 0;
          }
          if (*(char **)(param_1 + 0x2e8) != (char *)0x0) {
            strncpy((char *)&local_12c,*(char **)(param_1 + 0x2e8),0x100);
            local_2d = 0;
          }
          iVar5 = curl_easy_unescape(param_1,local_22c,0,0);
          piVar6[0x43] = iVar5;
          if (iVar5 == 0) goto LAB_001b53c0;
          iVar5 = curl_easy_unescape(param_1,&local_12c,0,0);
          piVar6[0x44] = iVar5;
          if (iVar5 == 0) goto LAB_001b53c0;
        }
        if (*(int *)(param_1 + 0x2ac) == 0) {
          __haystack = (byte *)0x0;
        }
        else {
          __haystack = (byte *)(*Curl_cstrdup)();
          if (__haystack == (byte *)0x0) {
            Curl_failf(param_1,"memory shortage");
            goto LAB_001b53c0;
          }
        }
        if ((*(int *)(param_1 + 0x2ec) != 0) && (iVar5 = FUN_001b22bc(piVar6[0x20]), iVar5 != 0)) {
          if (__haystack != (byte *)0x0) goto LAB_001b4e98;
          goto LAB_001b4eac;
        }
        if (__haystack != (byte *)0x0) goto LAB_001b5544;
        iVar5 = curl_getenv("no_proxy");
        if (iVar5 == 0) {
          iVar5 = curl_getenv("NO_PROXY");
        }
        iVar12 = FUN_001b22bc(piVar6[0x20],iVar5);
        iVar20 = _tolower_tab_;
        if (iVar12 == 0) {
          pcVar25 = *(char **)piVar6[0x70];
          cVar19 = *pcVar25;
          if (cVar19 == '\0') {
            pcVar29 = (char *)&local_12c;
          }
          else {
            pcVar9 = (char *)((int)&local_12c + 1);
            do {
              pcVar29 = pcVar9;
              if ((uint)(int)cVar19 < 0x100) {
                cVar19 = (char)*(undefined2 *)(iVar20 + cVar19 * 2 + 2);
              }
              pcVar29[-1] = cVar19;
              pcVar25 = pcVar25 + 1;
              cVar19 = *pcVar25;
              pcVar9 = pcVar29 + 1;
            } while (cVar19 != '\0');
          }
          builtin_strncpy(pcVar29,"_proxy",7);
          __haystack = (byte *)curl_getenv(&local_12c);
          if (__haystack == (byte *)0x0) {
            iVar20 = Curl_raw_equal("http_proxy",&local_12c);
            if (iVar20 == 0) {
              Curl_strntoupper(&local_12c,&local_12c,0x80);
              __haystack = (byte *)curl_getenv(&local_12c);
              if (__haystack != (byte *)0x0) goto LAB_001b5e58;
            }
LAB_001b5e64:
            __haystack = (byte *)curl_getenv("all_proxy");
            if (__haystack == (byte *)0x0) {
              __haystack = (byte *)curl_getenv("ALL_PROXY");
            }
          }
          else {
LAB_001b5e58:
            if (*__haystack == 0) goto LAB_001b5e64;
          }
        }
        if (iVar5 != 0) {
          (*Curl_cfree)(iVar5);
        }
        if (__haystack != (byte *)0x0) {
LAB_001b5544:
          if ((*__haystack == 0) || ((*(uint *)(piVar6[0x70] + 0x3c) & 0x10) != 0)) {
LAB_001b4e98:
            (*Curl_cfree)(__haystack);
            goto LAB_001b4eac;
          }
          pcVar25 = strstr((char *)__haystack,"://");
          __s = __haystack;
          if (pcVar25 != (char *)0x0) {
            __s = (byte *)(pcVar25 + 3);
            iVar5 = Curl_raw_nequal("socks5h",__haystack,7);
            if (iVar5 == 0) {
              iVar5 = Curl_raw_nequal("socks5",__haystack,6);
              if (iVar5 == 0) {
                iVar5 = Curl_raw_nequal("socks4a",__haystack,7);
                if (iVar5 == 0) {
                  iVar5 = Curl_raw_nequal("socks4",__haystack,6);
                  if (iVar5 != 0) {
                    piVar6[0x45] = 4;
                  }
                }
                else {
                  piVar6[0x45] = 6;
                }
              }
              else {
                piVar6[0x45] = 5;
              }
            }
            else {
              piVar6[0x45] = 7;
            }
          }
          pcVar25 = strchr((char *)__s,0x40);
          if (pcVar25 != (char *)0x0) {
            local_12c = local_12c & 0xffffff00;
            iVar5 = sscanf((char *)__s,"%255[^:@]:%255[^@]",local_22c,&local_12c);
            if (iVar5 < 1) goto LAB_001b5794;
            Curl_safefree(piVar6[0x43]);
            iVar5 = curl_easy_unescape(param_1,local_22c,0,0);
            piVar6[0x43] = iVar5;
            if (iVar5 != 0) {
              Curl_safefree(piVar6[0x44]);
              iVar5 = curl_easy_unescape(param_1,&local_12c,0,0);
              piVar6[0x44] = iVar5;
              if (iVar5 == 0) goto LAB_001b5920;
              *(undefined1 *)((int)piVar6 + 0x199) = 1;
              __s = (byte *)(*Curl_cstrdup)(pcVar25 + 1);
              if (__s == (byte *)0x0) goto LAB_001b5920;
              (*Curl_cfree)(__haystack);
              local_44c = __s;
              goto LAB_001b5690;
            }
LAB_001b5920:
            (*Curl_cfree)(__haystack);
            goto LAB_001b53c0;
          }
LAB_001b5794:
          local_44c = __haystack;
LAB_001b5690:
          if (*__s == 0x5b) {
            uVar16 = (uint)__s[1];
            local_450 = __s + 1;
            pbVar30 = local_450;
            if (uVar16 == 0) {
              __s = local_450;
            }
            else {
              do {
                bVar1 = *(byte *)(_ctype_ + uVar16 + 1);
                if (((((bVar1 & 0x44) == 0) && (cVar19 = (char)uVar16, cVar19 != ':')) &&
                    (cVar19 != '%')) && (cVar19 != '.')) {
                  __s = pbVar30;
                  if (cVar19 == ']') {
                    __s = pbVar30 + 1;
                    *pbVar30 = bVar1 & 0x44;
                    goto LAB_001b56a0;
                  }
                  break;
                }
                __s = pbVar30 + 1;
                uVar16 = (uint)*__s;
                pbVar30 = __s;
              } while (uVar16 != 0);
            }
            Curl_infof(param_1,"Invalid IPv6 address format\n");
          }
          else {
            local_450 = __s;
          }
LAB_001b56a0:
          pcVar25 = strchr((char *)__s,0x3a);
          if (pcVar25 == (char *)0x0) {
            pcVar25 = strchr((char *)local_450,0x2f);
            if (pcVar25 != (char *)0x0) {
              *pcVar25 = '\0';
            }
            if (*(int *)(param_1 + 0xc0) != 0) {
              piVar6[0x26] = *(int *)(param_1 + 0xc0);
            }
          }
          else {
            *pcVar25 = '\0';
            lVar14 = strtol(pcVar25 + 1,(char **)0x0,10);
            piVar6[0x26] = lVar14;
          }
          iVar5 = (*Curl_cstrdup)(local_450);
          pcVar3 = Curl_cfree;
          piVar6[0x22] = iVar5;
          piVar6[0x24] = iVar5;
          (*pcVar3)(local_44c);
          if (piVar6[0x22] == 0) goto LAB_001b53c0;
          puVar8 = (undefined1 *)piVar6[0x70];
          if ((uint)piVar6[0x45] < 2) {
            uVar16 = *(uint *)(puVar8 + 0x38);
            *(undefined1 *)((int)piVar6 + 0x197) = 1;
            if ((uVar16 & 1) == 0) {
              piVar6[0x70] = (int)Curl_handler_http;
              puVar8 = Curl_handler_http;
            }
          }
          *(undefined1 *)((int)piVar6 + 0x196) = 1;
          goto LAB_001b4ec8;
        }
LAB_001b4eac:
        puVar8 = (undefined1 *)piVar6[0x70];
        __haystack = (byte *)0x0;
        *(undefined1 *)((int)piVar6 + 0x196) = 0;
        *(undefined1 *)((int)piVar6 + 0x197) = 0;
        *(undefined1 *)((int)piVar6 + 0x199) = 0;
        *(undefined1 *)(piVar6 + 0x68) = 0;
LAB_001b4ec8:
        piVar6[0x1d] = 1;
        if (*(code **)(puVar8 + 4) != (code *)0x0) {
          iVar5 = (**(code **)(puVar8 + 4))(piVar6);
          if (iVar5 != 0) {
            Curl_safefree(__haystack);
            goto LAB_001b5390;
          }
          puVar8 = (undefined1 *)piVar6[0x70];
        }
        if (piVar6[0x26] < 0) {
          piVar6[0x26] = *(int *)(puVar8 + 0x34);
        }
        *(short *)(piVar6 + 0x27) = (short)*(undefined4 *)(piVar6[0x71] + 0x34);
        piVar6[0x4e] = (int)Curl_recv_plain;
        piVar6[0x4f] = (int)Curl_recv_plain;
        piVar6[0x50] = (int)Curl_send_plain;
        piVar6[0x51] = (int)Curl_send_plain;
        if ((*(uint *)(puVar8 + 0x3c) & 0x10) != 0) {
          iVar5 = (**(code **)(puVar8 + 0x14))(piVar6,&local_430);
          if (iVar5 == 0) {
            *(undefined1 *)((int)piVar6 + 0x19d) = 1;
            *piVar6 = param_1;
            FUN_001b2e80(param_1,piVar6);
            iVar5 = FUN_001b21c8(param_1);
            if (iVar5 == 0) {
              Curl_setup_transfer(piVar6,0xffffffff,0xffffffff,0,0,0xffffffff,0);
            }
            else {
              (**(code **)(piVar6[0x70] + 0xc))(piVar6,iVar5,0);
            }
          }
          goto LAB_001b5390;
        }
        if (((*(uint *)(piVar6[0x71] + 0x3c) & 1) != 0) && (*(char *)((int)piVar6 + 0x197) != '\0'))
        {
          *(undefined1 *)(piVar6 + 0x68) = 1;
        }
        iVar5 = sscanf((char *)piVar6[0x20],"[%*45[0123456789abcdefABCDEF:.]%c",&local_431);
        if ((iVar5 == 1) && (local_431 == ']')) {
          iVar5 = piVar6[0x20];
          *(undefined1 *)((int)piVar6 + 0x19a) = 1;
          piVar6[0x20] = iVar5 + 1;
          pcVar25 = strchr((char *)(iVar5 + 1),0x5d);
          if (pcVar25 != (char *)0x0) {
            *pcVar25 = '\0';
            if (pcVar25[1] == ':') {
              pcVar25 = pcVar25 + 1;
            }
            else {
              pcVar25 = (char *)0x0;
            }
          }
        }
        else {
          pcVar25 = strrchr((char *)piVar6[0x20],0x3a);
        }
        if ((*(int *)(param_1 + 0xd4) == 0) || (*(char *)(param_1 + 0x845c) == '\0')) {
          if (pcVar25 != (char *)0x0) {
            uVar13 = strtoul(pcVar25 + 1,&local_430,10);
            if ((pcVar25 + 1 == local_430) || (*local_430 != '\0')) {
              if (uVar13 == 0) {
                *pcVar25 = '\0';
              }
            }
            else {
              if (0xffff < uVar13) {
                Curl_failf(param_1,"Port number too large: %lu");
                iVar5 = 3;
                goto LAB_001b5390;
              }
              *pcVar25 = '\0';
              uVar4 = curlx_ultous();
              *(undefined2 *)(piVar6 + 0x27) = uVar4;
            }
          }
        }
        else {
          *(short *)(piVar6 + 0x27) = (short)*(int *)(param_1 + 0xd4);
          if (pcVar25 != (char *)0x0) {
            *pcVar25 = '\0';
          }
          if (*(char *)((int)piVar6 + 0x197) != '\0') {
            local_12c = 0;
            local_128 = 0;
            local_124 = 0;
            if ((char)piVar6[0x6b] != '\0') {
              if (*(char *)(param_1 + 0x227) == '\0') {
                if (*(char *)(param_1 + 0x229) == '\0') {
                  uVar21 = 0x49;
                }
                else {
                  uVar21 = 0x44;
                }
              }
              else {
                uVar21 = 0x41;
              }
              curl_msnprintf(&local_12c,0xc,";type=%c",uVar21);
            }
            if (*(char *)((int)piVar6 + 0x19a) == '\0') {
              iVar5 = piVar6[0x20];
              puVar17 = &DAT_002141ec;
              puVar8 = puVar17;
            }
            else {
              iVar5 = piVar6[0x20];
              puVar17 = &DAT_0021a930;
              puVar8 = &DAT_0021a934;
            }
            if (*(char *)(param_1 + 0x8518) == '\0') {
              puVar11 = (undefined2 *)&DAT_002141ec;
            }
            else {
              puVar11 = &DAT_00214794;
            }
            iVar5 = curl_maprintf("%s://%s%s%s:%hu%s%s%s",*(undefined4 *)piVar6[0x71],puVar17,iVar5,
                                  puVar8,(short)piVar6[0x27],puVar11,
                                  *(undefined4 *)(param_1 + 0x8514),&local_12c);
            if (iVar5 == 0) goto LAB_001b53c0;
            if (*(char *)(param_1 + 0x330) != '\0') {
              (*Curl_cfree)(*(undefined4 *)(param_1 + 0x32c));
            }
            *(int *)(param_1 + 0x32c) = iVar5;
            *(undefined1 *)(param_1 + 0x330) = 1;
          }
        }
        if (*(char **)(param_1 + 0x2dc) != (char *)0x0) {
          strncpy(local_42c,*(char **)(param_1 + 0x2dc),0x100);
          local_32d = 0;
        }
        if (*(char **)(param_1 + 0x2e0) != (char *)0x0) {
          strncpy(local_32c,*(char **)(param_1 + 0x2e0),0x100);
          local_22d = 0;
        }
        *(undefined1 *)((int)piVar6 + 0x1a6) = 0;
        if (*(int *)(param_1 + 0x238) != 0) {
          iVar5 = Curl_parsenetrc(piVar6[0x20],local_42c,local_32c,*(undefined4 *)(param_1 + 0x2a4))
          ;
          if (iVar5 == 0) {
            *(undefined1 *)((int)piVar6 + 0x1a6) = 1;
            *(undefined1 *)(piVar6 + 0x66) = 1;
          }
          else {
            Curl_infof(param_1,"Couldn\'t find host %s in the .netrc file; using defaults\n",
                       piVar6[0x20]);
          }
        }
        if (((*(uint *)(piVar6[0x70] + 0x3c) & 0x20) == 0) || ((char)piVar6[0x66] != '\0')) {
          iVar5 = (*Curl_cstrdup)(local_42c);
          piVar6[0x41] = iVar5;
          if (iVar5 == 0) goto LAB_001b5dac;
          iVar5 = (*Curl_cstrdup)(local_32c);
          iVar20 = piVar6[0x41];
          piVar6[0x42] = iVar5;
        }
        else {
          iVar5 = (*Curl_cstrdup)("anonymous");
          piVar6[0x41] = iVar5;
          if (iVar5 == 0) {
LAB_001b5dac:
            piVar6[0x42] = 0;
            goto LAB_001b53c0;
          }
          iVar5 = (*Curl_cstrdup)("ftp@example.com");
          iVar20 = piVar6[0x41];
          piVar6[0x42] = iVar5;
        }
        if ((iVar20 != 0) && (piVar6[0x42] != 0)) {
          piVar22 = piVar6 + 0x56;
          *(undefined4 *)(param_1 + 0x1c8) = *(undefined4 *)(param_1 + 700);
          *(undefined4 *)(param_1 + 0x1cc) = *(undefined4 *)(param_1 + 0x2c0);
          *(undefined4 *)(param_1 + 0x1d0) = *(undefined4 *)(param_1 + 0x2d4);
          *(undefined4 *)(param_1 + 0x1d4) = *(undefined4 *)(param_1 + 0x2d8);
          *(undefined4 *)(param_1 + 0x1d8) = *(undefined4 *)(param_1 + 0x2cc);
          *(undefined4 *)(param_1 + 0x1dc) = *(undefined4 *)(param_1 + 0x2c8);
          *(undefined4 *)(param_1 + 0x1e0) = *(undefined4 *)(param_1 + 0x2c4);
          iVar5 = Curl_clone_ssl_config(param_1 + 0x1b8,piVar22);
          if (iVar5 != 0) {
            if ((*(char *)(param_1 + 0x23f) == '\0') || (*(char *)(param_1 + 0x8434) != '\0')) {
              iVar5 = FUN_000764e8(param_1,piVar6[0x70]);
              piVar23 = *(int **)(param_1 + 0x414);
              if (piVar23[1] < 1) goto LAB_001b62a8;
              iVar20 = 0;
              while( true ) {
                piVar23 = *(int **)(*piVar23 + iVar20 * 4);
                if (piVar23 != (int *)0x0) break;
LAB_001b5298:
                piVar23 = *(int **)(param_1 + 0x414);
                iVar20 = iVar20 + 1;
                if (piVar23[1] <= iVar20) goto LAB_001b62a8;
              }
              piVar24 = (int *)piVar23[0x82];
              puVar15 = (undefined4 *)piVar23[0x81];
              iVar12 = piVar24[3];
              iVar18 = puVar15[3];
              if (piVar23[0xd] == -1) {
                piVar23[0xd] = iVar20;
              }
              if (iVar12 + iVar18 == 0) {
                if (((char)piVar23[0xc] == '\0') &&
                   (((*(uint *)(piVar23[0x70] + 0x38) & 0x40000) != 0 ||
                    (iVar12 = Curl_socket_ready(piVar23[0x4c],0xffffffff), iVar12 != 0)))) {
                  *piVar23 = param_1;
                  Curl_infof(param_1,"Connection #%ld seems to be dead!\n",iVar20);
                  Curl_disconnect(piVar23,1);
                  *(undefined4 *)(**(int **)(param_1 + 0x414) + iVar20 * 4) = 0;
                }
                else {
                  if (iVar5 != 0) {
                    piVar24 = (int *)piVar23[0x82];
                    puVar15 = (undefined4 *)piVar23[0x81];
                    goto LAB_001b522c;
                  }
                  if ((piVar23[0x4c] != -1) && ((char)piVar23[0x65] == '\0')) goto LAB_001b5264;
                  Curl_infof(param_1,"Connection #%ld isn\'t open enough, can\'t reuse\n",
                             piVar23[0xd]);
                }
                goto LAB_001b5298;
              }
              if (iVar5 == 0) goto LAB_001b5298;
LAB_001b522c:
              piVar24 = (int *)*piVar24;
              if ((int *)*puVar15 == (int *)0x0) {
                if (piVar24 != (int *)0x0) {
                  iVar12 = *piVar24;
LAB_001b5f24:
                  iVar18 = iVar12;
                  if (iVar18 != 0) goto LAB_001b5254;
                }
              }
              else {
                iVar18 = *(int *)*puVar15;
                if (piVar24 == (int *)0x0) {
                  if (iVar18 == 0) goto LAB_001b5264;
                }
                else {
                  iVar12 = *piVar24;
                  if (iVar18 == 0) goto LAB_001b5f24;
                }
LAB_001b5254:
                iVar12 = FUN_000764e8(iVar18,piVar23[0x70]);
                if (iVar12 == 0) goto LAB_001b5298;
              }
LAB_001b5264:
              puVar28 = (undefined4 *)piVar6[0x70];
              puVar15 = (undefined4 *)piVar23[0x70];
              if (((((puVar28[0xf] ^ puVar15[0xf]) & 1) != 0) ||
                  ((((uVar16 = puVar28[0xf] & 1, uVar16 != 0 &&
                     ((*(int *)(param_1 + 0x1c0) != piVar23[0xf5] ||
                      (*(int *)(param_1 + 0x1c4) != piVar23[0xf6])))) ||
                    (cVar19 = *(char *)((int)piVar23 + 0x196),
                    *(char *)((int)piVar6 + 0x196) != cVar19)) ||
                   ((iVar5 == 0 && ((char)piVar23[0xc] != '\0')))))) ||
                 (((pcVar25 = (char *)piVar6[0xf7], pcVar25 != (char *)0x0 ||
                   ((short)piVar6[0xf8] != 0)) &&
                  (((((short)piVar23[0xf8] != (short)piVar6[0xf8] || (piVar23[0xf9] != piVar6[0xf9])
                     ) || ((char *)piVar23[0xf7] == (char *)0x0)) ||
                   ((pcVar25 == (char *)0x0 ||
                    (iVar12 = strcmp((char *)piVar23[0xf7],pcVar25), iVar12 != 0))))))))
              goto LAB_001b5298;
              if ((*(char *)((int)piVar6 + 0x197) == '\0') || (uVar16 != 0)) {
LAB_001b64e4:
                iVar12 = Curl_raw_equal(*puVar28,*puVar15);
                if (((iVar12 != 0) &&
                    (iVar12 = Curl_raw_equal(piVar6[0x20],piVar23[0x20]), iVar12 != 0)) &&
                   ((short)piVar6[0x27] == (short)piVar23[0x27])) {
                  iVar12 = piVar6[0x70];
                  if ((*(uint *)(iVar12 + 0x3c) & 1) != 0) {
                    iVar12 = Curl_ssl_config_matches(piVar22,piVar23 + 0x56);
                    if ((iVar12 == 0) || (piVar23[0x53] != 2)) goto LAB_001b5298;
                    iVar12 = piVar6[0x70];
                  }
                  if ((((*(uint *)(iVar12 + 0x38) & 4) == 0) &&
                      (((*(uint *)(iVar12 + 0x38) & 1) == 0 || (*(int *)(param_1 + 0x84a8) != 8))))
                     || ((iVar12 = curl_strequal(piVar6[0x41],piVar23[0x41]), iVar12 != 0 &&
                         (iVar12 = curl_strequal(piVar6[0x42],piVar23[0x42]), iVar12 != 0))))
                  goto LAB_001b609c;
                }
                goto LAB_001b5298;
              }
              if (((*(char *)((int)piVar23 + 0x197) != '\0') && ((char)piVar6[0x68] != '\0')) &&
                 ((char)piVar23[0x68] != '\0')) {
                iVar12 = Curl_raw_equal(piVar6[0x24],piVar23[0x24]);
                if ((iVar12 != 0) && (piVar6[0x26] == piVar23[0x26])) {
                  puVar28 = (undefined4 *)piVar6[0x70];
                  puVar15 = (undefined4 *)piVar23[0x70];
                  goto LAB_001b64e4;
                }
                cVar19 = *(char *)((int)piVar23 + 0x196);
              }
              if ((((cVar19 == '\0') || (piVar6[0x45] != piVar23[0x45])) ||
                  ((char)piVar6[0x68] != (char)piVar23[0x68])) ||
                 ((iVar12 = Curl_raw_equal(piVar6[0x24],piVar23[0x24]), iVar12 == 0 ||
                  (piVar6[0x26] != piVar23[0x26])))) goto LAB_001b5298;
LAB_001b609c:
              *(undefined1 *)(piVar23 + 0xc) = 1;
              if (piVar6[0x22] != 0) {
                (*Curl_cfree)();
              }
              Curl_free_ssl_config(piVar22);
              *piVar23 = *piVar6;
              iVar5 = piVar6[0x66];
              *(char *)(piVar23 + 0x66) = (char)iVar5;
              if ((char)iVar5 != '\0') {
                Curl_safefree(piVar23[0x41]);
                Curl_safefree(piVar23[0x42]);
                piVar23[0x41] = piVar6[0x41];
                piVar23[0x42] = piVar6[0x42];
                piVar6[0x41] = 0;
                piVar6[0x42] = 0;
              }
              cVar19 = *(char *)((int)piVar6 + 0x199);
              *(char *)((int)piVar23 + 0x199) = cVar19;
              if (cVar19 != '\0') {
                Curl_safefree(piVar23[0x43]);
                Curl_safefree(piVar23[0x44]);
                piVar23[0x43] = piVar6[0x43];
                piVar23[0x44] = piVar6[0x44];
                piVar6[0x43] = 0;
                piVar6[0x44] = 0;
              }
              if (*(char *)((int)piVar23 + 0x196) == '\0') {
                (*Curl_cfree)(piVar6[0x1e]);
              }
              else {
                (*Curl_cfree)(piVar23[0x1e]);
                iVar5 = piVar6[0x1f];
                iVar20 = piVar6[0x20];
                iVar12 = piVar6[0x21];
                piVar23[0x1e] = piVar6[0x1e];
                piVar23[0x1f] = iVar5;
                piVar23[0x20] = iVar20;
                piVar23[0x21] = iVar12;
              }
              Curl_persistconninfo(piVar23);
              *(undefined1 *)((int)piVar23 + 0x195) = 1;
              Curl_safefree(piVar6[0x41]);
              Curl_safefree(piVar6[0x42]);
              Curl_safefree(piVar6[0x43]);
              Curl_safefree(piVar6[0x44]);
              Curl_llist_destroy(piVar6[0x81],0);
              Curl_llist_destroy(piVar6[0x82],0);
              Curl_llist_destroy(piVar6[0x83],0);
              Curl_llist_destroy(piVar6[0x84],0);
              Curl_safefree(piVar6[0x85]);
              (*Curl_cfree)(piVar6);
              *param_2 = piVar23;
              if (piVar23[0x24] == 0) {
                iVar5 = piVar23[0x21];
              }
              else {
                iVar5 = piVar23[0x25];
              }
              Curl_infof(param_1,"Re-using existing connection! (#%ld) with host %s\n",piVar23[0xd],
                         iVar5);
            }
            else {
LAB_001b62a8:
              FUN_001b2e80(param_1,piVar6);
              piVar23 = piVar6;
            }
            iVar5 = FUN_001b21c8(param_1);
            if (iVar5 != 0) goto LAB_001b5390;
            piVar23[0x8a] = *(int *)(param_1 + 0x10c);
            piVar23[0x8b] = *(int *)(param_1 + 200);
            piVar23[0x88] = *(int *)(param_1 + 0xf0);
            piVar23[0x89] = *(int *)(param_1 + 0x13c);
            uVar21 = Curl_timeleft(param_1,0,1);
            if (*(char *)((int)piVar23 + 0x195) != '\0') {
              *param_3 = 0;
              if (*(char *)((int)piVar23 + 0x196) != '\0') {
                FUN_000764b8(param_1,piVar23[0x20],piVar23 + 0x21);
              }
              goto LAB_001b5390;
            }
            FUN_000764b8(param_1,piVar23[0x20],piVar23 + 0x21);
            pcVar25 = (char *)piVar23[0x24];
            if ((pcVar25 == (char *)0x0) || (*pcVar25 == '\0')) {
              piVar23[0x26] = (uint)*(ushort *)(piVar23 + 0x27);
              iVar20 = Curl_resolv_timeout(piVar23,piVar23[0x20],(uint)*(ushort *)(piVar23 + 0x27),
                                           &local_430,uVar21);
              if (iVar20 == 1) goto LAB_001b642c;
              if (iVar20 == -2) goto LAB_001b65a4;
              if (local_430 == (char *)0x0) {
                iVar5 = 6;
                Curl_failf(param_1,"Couldn\'t resolve host \'%s\'",piVar23[0x21]);
              }
            }
            else {
              FUN_000764b8(param_1,pcVar25,piVar23 + 0x25);
              iVar20 = Curl_resolv_timeout(piVar23,piVar23[0x24],piVar23[0x26],&local_430,uVar21);
              if (iVar20 == 1) {
LAB_001b642c:
                *param_3 = 1;
              }
              else if (iVar20 == -2) {
LAB_001b65a4:
                iVar5 = 0x1c;
              }
              else if (local_430 == (char *)0x0) {
                iVar5 = 5;
                Curl_failf(param_1,"Couldn\'t resolve proxy \'%s\'",piVar23[0x25]);
              }
            }
            piVar23[0xe] = (int)local_430;
            goto LAB_001b5390;
          }
        }
      }
    }
  }
  else {
    iVar5 = (*Curl_ccalloc)(0x4000,1);
    piVar6[0x85] = iVar5;
    if (iVar5 != 0) goto LAB_001b4ad0;
LAB_001b540c:
    iVar20 = piVar6[0x81];
LAB_001b5410:
    Curl_llist_destroy(iVar20,0);
    Curl_llist_destroy(piVar6[0x82],0);
    Curl_llist_destroy(piVar6[0x83],0);
    Curl_llist_destroy(piVar6[0x84],0);
    Curl_safefree(piVar6[0x85]);
    Curl_safefree(piVar6[0xf7]);
    Curl_safefree(piVar6);
  }
LAB_001b53c0:
  iVar5 = 0x1b;
LAB_001b5390:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar5);
  }
  return;
LAB_001b4d28:
  puVar28 = puVar28 + 1;
  puVar15 = (undefined4 *)*puVar28;
  if (puVar15 == (undefined4 *)0x0) goto LAB_001b53d4;
  goto LAB_001b4d34;
LAB_001b53d4:
  Curl_failf(param_1,"Protocol %s not supported or disabled in libcurl",pcVar29);
  iVar5 = 1;
  goto LAB_001b5390;
}



/* 0x001a71a8 FUN_001b71a8 */

undefined4 FUN_001b71a8(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  while( true ) {
    iVar2 = param_3;
    if (999 < param_3) {
      iVar2 = 1000;
    }
    param_3 = param_3 + -1000;
    uVar1 = Curl_socket_ready(0xffffffff,param_2,iVar2);
    iVar2 = Curl_pgrsUpdate(param_1);
    if (iVar2 != 0) {
      return 3;
    }
    if (uVar1 == 0xffffffff) {
      return 0xffffffff;
    }
    if (uVar1 != 0) break;
    if (param_3 < 1) {
      return 1;
    }
  }
  uVar3 = 0;
  if ((uVar1 & 4) != 0) {
    uVar3 = 2;
  }
  return uVar3;
}



/* 0x001a7224 FUN_001b7224 */

bool FUN_001b7224(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int local_10 [2];
  
  local_10[1] = 4;
  local_10[0] = 0;
  iVar1 = getsockopt(param_1,1,4,local_10,(socklen_t *)(local_10 + 1));
  if (iVar1 != 0) {
    piVar2 = (int *)__errno();
    local_10[0] = *piVar2;
  }
  if (param_2 != (int *)0x0) {
    *param_2 = local_10[0];
  }
  return local_10[0] == 0 || local_10[0] == 0x6a;
}



/* 0x001a7290 FUN_001b7290 */

undefined4 FUN_001b7290(short *param_1,char *param_2,uint *param_3,undefined4 param_4)

{
  char *pcVar1;
  
  if (*param_1 == 1) {
    curl_msnprintf(param_2,0x2e,&DAT_00219558,param_1 + 1,param_4);
    *param_3 = 0;
    return 1;
  }
  if ((*param_1 == 2) && (pcVar1 = inet_ntop(2,param_1 + 2,param_2,0x2e), pcVar1 != (char *)0x0)) {
    *param_3 = ((ushort)param_1[1] & 0xff) << 8 | (uint)((ushort)param_1[1] >> 8);
    return 1;
  }
  *param_2 = '\0';
  *param_3 = 0;
  return 0;
}



/* 0x001a7728 FUN_001b7728 */

void FUN_001b7728(int *param_1,int param_2,undefined4 param_3,int *param_4,undefined1 *param_5)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  size_t sVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  ushort uVar13;
  undefined4 uVar14;
  int iVar15;
  char *__s;
  int iVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  socklen_t local_2f0;
  uint local_2e0;
  int local_2d0;
  int iStack_2cc;
  int local_2c8;
  int *local_2c4;
  socklen_t local_2c0;
  sockaddr asStack_2bc [8];
  sockaddr asStack_23c [8];
  int local_1bc;
  int local_1b8;
  int local_1b4;
  size_t local_1b0;
  sockaddr asStack_1ac [8];
  char local_12c [256];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  iVar17 = *param_1;
  *param_4 = -1;
  iVar12 = param_1[0x1d];
  local_1b0 = *(uint *)(param_2 + 0x10);
  if (iVar12 == 2) {
    iVar16 = 0x11;
  }
  else {
    iVar16 = *(int *)(param_2 + 0xc);
  }
  iVar15 = *(int *)(param_2 + 4);
  if (0x80 < local_1b0) {
    local_1b0 = 0x80;
  }
  local_1bc = iVar15;
  local_1b8 = iVar12;
  local_1b4 = iVar16;
  memcpy(asStack_1ac,*(void **)(param_2 + 0x18),local_1b0);
  *param_5 = 0;
  if (*(code **)(iVar17 + 300) == (code *)0x0) {
    iVar12 = socket(iVar15,iVar12,iVar16);
  }
  else {
    iVar12 = (**(code **)(iVar17 + 300))(*(undefined4 *)(iVar17 + 0x130),0,&local_1bc);
  }
  if (iVar12 == -1) {
    uVar3 = 0;
    goto LAB_001b7958;
  }
  local_2e0 = FUN_001b7290(asStack_1ac,(int *)((int)param_1 + 0x9e),param_1 + 0x33);
  if (local_2e0 == 0) {
    piVar9 = (int *)__errno();
    iVar16 = *piVar9;
    local_2c8 = iVar16;
    uVar3 = Curl_strerror(param_1,iVar16);
    Curl_failf(iVar17,"sa_addr inet_ntop() failed with errno %d: %s",iVar16,uVar3);
    Curl_closesocket(param_1,iVar12);
    uVar3 = 0;
    goto LAB_001b7958;
  }
  piVar18 = param_1 + 0x10;
  piVar9 = (int *)((int)param_1 + 0x9e);
  piVar2 = piVar18;
  do {
    piVar11 = piVar2;
    piVar10 = piVar9;
    piVar9 = piVar10 + 4;
    iVar19 = piVar10[1];
    iVar15 = piVar10[2];
    iVar16 = piVar10[3];
    *piVar11 = *piVar10;
    piVar11[1] = iVar19;
    piVar11[2] = iVar15;
    piVar11[3] = iVar16;
    piVar2 = piVar11 + 4;
  } while (piVar9 != (int *)((int)param_1 + 0xbe));
  iVar15 = piVar10[5];
  iVar16 = piVar10[6];
  piVar11[4] = *piVar9;
  piVar11[5] = iVar15;
  piVar11[6] = iVar16;
  *(short *)(piVar11 + 7) = (short)piVar10[7];
  Curl_infof(iVar17,"  Trying %s... ",piVar18);
  Curl_persistconninfo(param_1);
  if (*(char *)(iVar17 + 0x252) != '\0') {
    iVar15 = *param_1;
    local_2c0 = (socklen_t)*(byte *)(iVar15 + 0x252);
    iVar16 = setsockopt(iVar12,6,1,&local_2c0,4);
    if (iVar16 < 0) {
      puVar6 = (undefined4 *)__errno();
      uVar3 = Curl_strerror(param_1,*puVar6);
      Curl_infof(iVar15,"Could not set TCP_NODELAY: %s\n",uVar3);
    }
    else {
      Curl_infof(iVar15,"TCP_NODELAY set\n");
    }
  }
  if (*(code **)(iVar17 + 0x124) != (code *)0x0) {
    local_2c8 = (**(code **)(iVar17 + 0x124))(*(undefined4 *)(iVar17 + 0x128),iVar12,0);
    if (local_2c8 == 2) {
      bVar1 = true;
      goto LAB_001b78c4;
    }
    if (local_2c8 == 0) goto LAB_001b78bc;
LAB_001b7a10:
    Curl_closesocket(param_1,iVar12);
    uVar3 = 0x2a;
    goto LAB_001b7958;
  }
LAB_001b78bc:
  bVar1 = false;
LAB_001b78c4:
  iVar16 = local_1bc;
  iVar15 = *param_1;
  uVar13 = *(ushort *)(iVar15 + 0xf8);
  __s = *(char **)(iVar15 + 0x280);
  iVar19 = *(int *)(iVar15 + 0xfc);
  local_2c4 = (int *)0x0;
  local_12c[0] = '\0';
  local_12c[1] = '\0';
  local_12c[2] = '\0';
  local_12c[3] = '\0';
  memset(local_12c + 4,0,0xfc);
  if (uVar13 != 0 || __s != (char *)0x0) {
    memset(asStack_2bc,0,0x80);
    if ((__s == (char *)0x0) || (sVar4 = strlen(__s), 0xfe < sVar4)) {
      if (iVar16 != 2) goto LAB_001b7a5c;
LAB_001b7cf0:
      asStack_2bc[0].sa_family = (sa_family_t)iVar16;
      asStack_2bc[0].sa_data._0_2_ = uVar13 << 8 | uVar13 >> 8;
      local_2f0 = 0x10;
LAB_001b7a84:
      while (iVar16 = bind(iVar12,asStack_2bc,local_2f0), iVar16 < 0) {
        iVar19 = iVar19 + -1;
        if (iVar19 < 1) {
          puVar6 = (undefined4 *)__errno();
          uVar14 = *puVar6;
          *(undefined4 *)(iVar15 + 0x8458) = uVar14;
          uVar3 = Curl_strerror(param_1,uVar14);
          Curl_failf(iVar15,"bind failed with errno %d: %s",uVar14,uVar3);
          goto LAB_001b7bec;
        }
        Curl_infof(iVar15,"Bind to local port %hu failed, trying next\n",uVar13);
        uVar13 = uVar13 + 1;
      }
      local_2c0 = 0x80;
      memset(asStack_23c,0,0x80);
      iVar16 = getsockname(iVar12,asStack_23c,&local_2c0);
      if (-1 < iVar16) {
        Curl_infof(iVar15,"Local port: %hu\n",uVar13);
        *(undefined1 *)((int)param_1 + 0x1ab) = 1;
        goto LAB_001b790c;
      }
      puVar6 = (undefined4 *)__errno();
      uVar14 = *puVar6;
      *(undefined4 *)(iVar15 + 0x8458) = uVar14;
      uVar3 = Curl_strerror(param_1,uVar14);
      Curl_failf(iVar15,"getsockname() failed with errno %d: %s",uVar14,uVar3);
    }
    else {
      iVar7 = Curl_if2ip(iVar16,__s,local_12c,0x100);
      if (iVar7 != 0) {
        Curl_infof(iVar15,"Local Interface %s is ip %s using address family %i\n",__s,local_12c,
                   iVar16);
        sVar4 = strlen(__s);
        iVar7 = setsockopt(iVar12,1,0x19,__s,sVar4 + 1);
        if (iVar7 != 0) {
          puVar6 = (undefined4 *)__errno();
          uVar14 = *puVar6;
          uVar3 = Curl_strerror(param_1,uVar14);
          Curl_infof(iVar15,"SO_BINDTODEVICE %s failed with errno %d: %s; will do regular bind\n",
                     __s,uVar14,uVar3);
        }
LAB_001b7cbc:
        if ((iVar16 == 2) && (iVar7 = inet_pton(2,local_12c,asStack_2bc[0].sa_data + 2), 0 < iVar7))
        goto LAB_001b7cf0;
LAB_001b7a5c:
        local_2f0 = 0;
        goto LAB_001b7a84;
      }
      iVar7 = param_1[0x72];
      if (iVar16 == 2) {
        param_1[0x72] = 1;
      }
      Curl_resolv(param_1,__s,0,&local_2c4);
      param_1[0x72] = iVar7;
      if (local_2c4 != (int *)0x0) {
        Curl_printable_address(*local_2c4,local_12c,0x100);
        Curl_infof(iVar15,"Name \'%s\' family %i resolved to \'%s\' family %i\n",__s,iVar16,
                   local_12c,*(undefined4 *)(*local_2c4 + 4));
        Curl_resolv_unlock(iVar15,local_2c4);
        goto LAB_001b7cbc;
      }
      Curl_failf(iVar15,"Couldn\'t bind to \'%s\'",__s);
    }
LAB_001b7bec:
    Curl_closesocket(param_1,iVar12);
    uVar3 = 0x2d;
    goto LAB_001b7958;
  }
LAB_001b790c:
  curlx_nonblock(iVar12,1);
  if (bVar1) {
LAB_001b7924:
    *param_5 = 1;
    Curl_infof(iVar17,"connected\n");
    Curl_updateconninfo(param_1,iVar12);
  }
  else {
    if (param_1[0x1d] != 1) {
      uVar8 = 0;
LAB_001b7b04:
      uVar5 = FUN_001b7224(iVar12,&local_2c8);
      if ((uVar5 & local_2e0 & 0xff) == 0) {
        if (uVar8 == 1) {
          Curl_infof(iVar17,"Timeout\n");
        }
        else {
          *(int *)(iVar17 + 0x8458) = local_2c8;
          uVar3 = Curl_strerror(param_1);
          Curl_infof(iVar17,&DAT_0021af18,uVar3);
        }
        Curl_closesocket(param_1,iVar12);
        uVar3 = 0;
        goto LAB_001b7958;
      }
      goto LAB_001b7924;
    }
    uVar8 = connect(iVar12,asStack_1ac,local_1b0);
    curlx_tvnow(&local_2d0);
    param_1[0x6c] = local_2d0;
    param_1[0x6d] = iStack_2cc;
    if (1 < param_1[0x6e]) {
      Curl_expire(iVar17,param_1[0x6f]);
    }
    if (uVar8 == 0xffffffff) {
      piVar9 = (int *)__errno();
      local_2c8 = *piVar9;
      if ((local_2c8 != 0xb) && (local_2c8 != 0x73)) {
        uVar3 = Curl_strerror(param_1);
        local_2e0 = 0;
        Curl_failf(iVar17,"Failed to connect to %s: %s",piVar18,uVar3);
        *(int *)(iVar17 + 0x8458) = local_2c8;
        goto LAB_001b7b04;
      }
      uVar8 = FUN_001b71a8(param_1,iVar12,param_3);
      if (uVar8 == 3) goto LAB_001b7a10;
    }
    if (uVar8 != 1) {
      local_2e0 = 1 - uVar8;
      if (1 < uVar8) {
        local_2e0 = 0;
      }
      goto LAB_001b7b04;
    }
    if (*(int *)(iVar17 + 0x410) != 2) {
      local_2e0 = 0;
      goto LAB_001b7b04;
    }
  }
  uVar3 = 0;
  *param_4 = iVar12;
LAB_001b7958:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}



/* 0x001a83b8 FUN_001b83b8 */

void FUN_001b83b8(int param_1)

{
  if (*(int *)(param_1 + 0x18) != 0) {
    (*Curl_cfree)();
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    (*Curl_cfree)();
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    (*Curl_cfree)();
  }
  if (*(int *)(param_1 + 4) != 0) {
    (*Curl_cfree)();
  }
  if (*(int *)(param_1 + 8) != 0) {
    (*Curl_cfree)();
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    (*Curl_cfree)();
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    (*Curl_cfree)();
  }
  (*Curl_cfree)(param_1);
  return;
}



/* 0x001a8478 FUN_001b8478 */

undefined4 FUN_001b8478(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = *param_2;
  if (*(char **)(*param_1 + 0xc) == (char *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = strlen(*(char **)(*param_1 + 0xc));
  }
  uVar2 = 0;
  if ((*(char **)(iVar4 + 0xc) != (char *)0x0) &&
     (uVar2 = strlen(*(char **)(iVar4 + 0xc)), uVar1 < uVar2)) {
    return 1;
  }
  if (uVar2 < uVar1) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}



/* 0x001a84cc FUN_001b84cc */

bool FUN_001b84cc(char *param_1,char *param_2)

{
  size_t sVar1;
  size_t sVar2;
  int iVar3;
  
  sVar1 = strlen(param_1);
  sVar2 = strlen(param_2);
  if (sVar2 < sVar1) {
    return false;
  }
  iVar3 = Curl_raw_equal(param_1,param_2 + (sVar2 - sVar1));
  return iVar3 != 0;
}



/* 0x001a8514 FUN_001b8514 */

void FUN_001b8514(int param_1)

{
  char *pcVar1;
  undefined1 *puVar2;
  char *pcVar3;
  char *pcVar4;
  undefined2 *puVar5;
  char *pcVar6;
  undefined1 *puVar7;
  
  pcVar1 = "#HttpOnly_";
  if (*(char *)(param_1 + 0x2a) == '\0') {
    pcVar1 = "";
  }
  pcVar3 = *(char **)(param_1 + 0x10);
  if (*(char *)(param_1 + 0x1c) == '\0') {
    if (pcVar3 == (char *)0x0) {
      puVar2 = &DAT_002141ec;
      pcVar3 = "unknown";
      pcVar6 = "FALSE";
    }
    else {
      puVar2 = &DAT_002141ec;
      pcVar6 = "FALSE";
    }
  }
  else {
    if (pcVar3 == (char *)0x0) {
      puVar2 = &DAT_002141ec;
      pcVar3 = "unknown";
    }
    else if (*pcVar3 == '.') {
      puVar2 = &DAT_002141ec;
    }
    else {
      puVar2 = &UNK_0021afe8;
    }
    pcVar6 = "TRUE";
  }
  puVar5 = &DAT_00214794;
  if (*(undefined2 **)(param_1 + 0xc) != (undefined2 *)0x0) {
    puVar5 = *(undefined2 **)(param_1 + 0xc);
  }
  pcVar4 = "TRUE";
  if (*(char *)(param_1 + 0x28) == '\0') {
    pcVar4 = "FALSE";
  }
  puVar7 = *(undefined1 **)(param_1 + 8);
  if (puVar7 == (undefined1 *)0x0) {
    puVar7 = &DAT_002141ec;
  }
  curl_maprintf("%s%s%s\t%s\t%s\t%s\t%ld\t%s\t%s",pcVar1,puVar2,pcVar3,pcVar6,puVar5,pcVar4,
                *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 4),puVar7);
  return;
}



/* 0x001aa2e0 FUN_001ba2e0 */

void * FUN_001ba2e0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  byte *__ptr;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int local_1c;
  
  __ptr = (byte *)curl_easy_unescape(param_1,param_2,0,&local_1c);
  if ((__ptr == (byte *)0x0) || (pvVar2 = malloc(local_1c * 2 + 1), pvVar2 == (void *)0x0)) {
    return (void *)0x0;
  }
  uVar4 = (uint)*__ptr;
  if (uVar4 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    pbVar5 = __ptr;
    do {
      cVar1 = (char)uVar4;
      if ((0x5d < uVar4 - 0x21 || cVar1 == '\'') || (cVar1 == '\\' || cVar1 == '\"')) {
        *(undefined1 *)((int)pvVar2 + iVar3) = 0x5c;
        iVar3 = iVar3 + 1;
      }
      *(char *)((int)pvVar2 + iVar3) = cVar1;
      iVar3 = iVar3 + 1;
      pbVar5 = pbVar5 + 1;
      uVar4 = (uint)*pbVar5;
    } while (uVar4 != 0);
  }
  *(undefined1 *)((int)pvVar2 + iVar3) = 0;
  free(__ptr);
  return pvVar2;
}



/* 0x001aac38 FUN_001bac38 */

undefined4 FUN_001bac38(int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + 0x8530);
  Curl_safefree(*(undefined4 *)(iVar1 + 4));
  iVar1 = *(int *)(iVar1 + 8);
  if (iVar1 != -1) {
    close(iVar1);
  }
  return 0;
}



/* 0x001aac68 FUN_001bac68 */

undefined4 FUN_001bac68(int *param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  char *__file;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = *param_1;
  __file = (char *)curl_easy_unescape(iVar3,*(undefined4 *)(iVar3 + 0x8514),0,0,param_4);
  if (__file == (char *)0x0) {
    return 0x1b;
  }
  Curl_reset_reqproto(param_1);
  puVar2 = *(undefined4 **)(iVar3 + 0x8530);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)(*Curl_ccalloc)(1,0xc);
    if (puVar2 == (undefined4 *)0x0) {
      (*Curl_cfree)(__file);
      return 0x1b;
    }
    *(undefined4 **)(iVar3 + 0x8530) = puVar2;
  }
  else {
    Curl_safefree(puVar2[1]);
    if (puVar2[2] != -1) {
      close(puVar2[2]);
    }
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0xffffffff;
  }
  iVar1 = open(__file,0);
  *puVar2 = __file;
  puVar2[1] = __file;
  puVar2[2] = iVar1;
  if ((*(char *)(iVar3 + 0x235) == '\0') && (iVar1 == -1)) {
    Curl_failf(iVar3,"Couldn\'t open file %s",*(undefined4 *)(iVar3 + 0x8514));
    FUN_001bac38(param_1,0x25,0);
    return 0x25;
  }
  *param_2 = 1;
  return 0;
}



/* 0x001aad9c FUN_001bad9c */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_001bad9c(int *param_1,undefined1 *param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  __off_t _Var4;
  char *pcVar5;
  FILE *__stream;
  byte *pbVar6;
  ssize_t sVar7;
  byte *pbVar8;
  uint uVar9;
  void *__ptr;
  size_t __nbytes;
  bool bVar10;
  int iVar11;
  void *pvVar12;
  size_t sVar13;
  byte *__n;
  int __fd;
  undefined4 *puVar14;
  byte bVar15;
  bool bVar16;
  int local_d0;
  byte *local_c8;
  undefined4 local_c4;
  undefined4 uStack_c0;
  byte *local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  stat sStack_90;
  
  iVar11 = *param_1;
  bVar16 = true;
  curlx_tvnow(&local_c4);
  *param_2 = 1;
  Curl_initinfo(iVar11);
  Curl_pgrsStartNow(iVar11);
  if (*(char *)(iVar11 + 0x235) == '\0') {
    __fd = *(int *)(*(int *)(*param_1 + 0x8530) + 8);
    iVar1 = fstat(__fd,&sStack_90);
    if (iVar1 == -1) {
      bVar16 = false;
      local_d0 = 0;
    }
    else {
      local_d0 = sStack_90.st_blksize;
      *(ulong *)(iVar11 + 0x8564) = sStack_90.__unused4;
      if (((*(int *)(iVar11 + 0x851c) == 0) && (*(int *)(iVar11 + 0x1a8) != 0)) &&
         (iVar1 = Curl_meets_timecondition(iVar11), iVar1 == 0)) {
        *param_2 = 1;
        return 0;
      }
    }
    pvVar12 = (void *)(iVar11 + 0x42c);
    if (((*(char *)(iVar11 + 0x233) == '\0') || (*(char *)(iVar11 + 0x230) == '\0')) || (!bVar16)) {
      iVar1 = *param_1;
      bVar15 = *(byte *)(iVar1 + 0x8519);
      if ((bVar15 == 0) || (*(char **)(iVar1 + 0x851c) == (char *)0x0)) {
        *(undefined4 *)(iVar1 + 0x1c) = 0xffffffff;
      }
      else {
        lVar2 = strtol(*(char **)(iVar1 + 0x851c),(char **)&local_c8,0);
        uVar9 = (uint)*local_c8;
        if (uVar9 != 0) {
          do {
            pbVar8 = local_c8 + 1;
            if (((*(byte *)(_ctype_ + uVar9 + 1) & 8) == 0) && (uVar9 != 0x2d)) break;
            uVar9 = (uint)local_c8[1];
            local_c8 = pbVar8;
          } while (uVar9 != 0);
        }
        iVar3 = strtol((char *)local_c8,(char **)&local_bc,0);
        if (local_c8 == local_bc) {
          iVar3 = -1;
        }
        else if (iVar3 == -1) {
          bVar15 = 1;
        }
        else {
          bVar15 = 0;
        }
        if (lVar2 < 0) {
          bVar15 = 0;
        }
        else {
          bVar15 = bVar15 & 1;
        }
        if (bVar15 == 0) {
          if (lVar2 < 0) {
            *(long *)(iVar1 + 0x8520) = lVar2;
            *(long *)(iVar1 + 0x1c) = -lVar2;
          }
          else {
            *(long *)(iVar1 + 0x8520) = lVar2;
            *(int *)(iVar1 + 0x1c) = (iVar3 - lVar2) + 1;
          }
        }
        else {
          *(long *)(iVar1 + 0x8520) = lVar2;
        }
      }
      iVar1 = *(int *)(iVar11 + 0x8520);
      if (iVar1 < 0) {
        if (!bVar16) {
          Curl_failf(iVar11,"Can\'t get the size of file.");
          return 0x1a;
        }
        iVar1 = iVar1 + sStack_90.st_blksize;
        *(int *)(iVar11 + 0x8520) = iVar1;
      }
      if (local_d0 < iVar1) {
        Curl_failf(iVar11,"failed to resume file:// transfer");
        return 0x24;
      }
      sVar13 = *(size_t *)(iVar11 + 0x1c);
      if ((int)sVar13 < 1) {
        sVar13 = local_d0 - iVar1;
      }
      if (sVar13 == 0) {
        bVar10 = bVar16;
      }
      else {
        bVar10 = false;
      }
      if (bVar10) {
        iVar1 = 0;
      }
      else {
        if (bVar16) {
          Curl_pgrsSetDownloadSize(iVar11,sVar13);
          iVar1 = *(int *)(iVar11 + 0x8520);
        }
        if ((iVar1 == 0) || (_Var4 = lseek(__fd,iVar1,0), iVar1 == _Var4)) {
          Curl_pgrsTime(iVar11,5);
          iVar3 = 0;
          do {
            __nbytes = sVar13;
            if (0x3ffe < (int)sVar13) {
              __nbytes = 0x3fff;
            }
            sVar7 = read(__fd,pvVar12,__nbytes);
            iVar3 = iVar3 + sVar7;
            if (sVar7 < 1) {
LAB_001bb290:
              iVar1 = 0;
              break;
            }
            bVar16 = sVar13 == 0;
            sVar13 = sVar13 - sVar7;
            *(undefined1 *)((int)pvVar12 + sVar7) = 0;
            if (bVar16) goto LAB_001bb290;
            iVar1 = Curl_client_write(param_1,1,pvVar12,sVar7);
            if (iVar1 != 0) goto LAB_001bafc4;
            Curl_pgrsSetDownloadCounter(iVar11,iVar3);
            iVar1 = Curl_pgrsUpdate(param_1);
            if (iVar1 != 0) {
              iVar1 = 0x2a;
              break;
            }
            iVar1 = Curl_speedcheck(iVar11,local_c4,uStack_c0);
          } while (iVar1 == 0);
          iVar11 = Curl_pgrsUpdate(param_1);
          if (iVar11 != 0) {
            iVar1 = 0x2a;
          }
        }
        else {
          iVar1 = 0x24;
        }
      }
    }
    else {
      curl_msnprintf(pvVar12,0x4001,"Content-Length: %ld\r\n",local_d0);
      iVar1 = Curl_client_write(param_1,3,pvVar12,0);
      if (((iVar1 == 0) &&
          (iVar1 = Curl_client_write(param_1,3,"Accept-ranges: bytes\r\n"), iVar1 == 0)) &&
         (iVar1 = Curl_gmtime(sStack_90.__unused4,&local_bc), iVar1 == 0)) {
        if (local_a4 == 0) {
          local_a4 = 6;
        }
        else {
          local_a4 = local_a4 + -1;
        }
        curl_msnprintf(pvVar12,0x3fff,"Last-Modified: %s, %02d %s %4d %02d:%02d:%02d GMT\r\n",
                       *(undefined4 *)(Curl_wkday + local_a4 * 4),local_b0,
                       *(undefined4 *)(Curl_month + local_ac * 4),local_a8 + 0x76c,local_b4,local_b8
                       ,local_bc);
        iVar1 = Curl_client_write(param_1,3,pvVar12,0);
        Curl_pgrsSetDownloadSize(iVar11,local_d0);
      }
    }
  }
  else {
    iVar11 = *param_1;
    puVar14 = *(undefined4 **)(iVar11 + 0x8530);
    pvVar12 = (void *)(iVar11 + 0x42c);
    pcVar5 = strchr((char *)*puVar14,0x2f);
    curlx_tvnow(&local_bc);
    param_1[0x8a] = *(int *)(iVar11 + 0x10c);
    param_1[0x8b] = *(int *)(iVar11 + 200);
    *(void **)(*param_1 + 0xac) = pvVar12;
    if ((pcVar5 == (char *)0x0) || (pcVar5[1] == '\0')) {
      return 0x25;
    }
    if (*(int *)(iVar11 + 0x8520) == 0) {
      iVar1 = open((char *)*puVar14,0x241,*(undefined4 *)(*param_1 + 0x260));
      if (iVar1 < 0) {
        Curl_failf(iVar11,"Can\'t open %s for writing",*puVar14);
        return 0x17;
      }
      close(iVar1);
      __stream = fopen((char *)*puVar14,"wb");
    }
    else {
      __stream = fopen((char *)*puVar14,"ab");
    }
    if (__stream == (FILE *)0x0) {
      Curl_failf(iVar11,"Can\'t open %s for writing",*puVar14);
      iVar1 = 0x17;
    }
    else {
      if (*(int *)(iVar11 + 0x164) != -1) {
        Curl_pgrsSetUploadSize(iVar11);
      }
      if (*(int *)(iVar11 + 0x8520) < 0) {
        iVar1 = fstat((int)*(short *)((int)&__stream->_IO_read_base + 2),&sStack_90);
        if (iVar1 != 0) {
          fclose(__stream);
          Curl_failf(iVar11,"Can\'t get the size of %s",*puVar14);
          return 0x17;
        }
        *(__blksize_t *)(iVar11 + 0x8520) = sStack_90.st_blksize;
      }
      pbVar8 = (byte *)0x0;
      while (iVar1 = Curl_fillreadbuffer(param_1,0x4000,&local_c8), iVar1 == 0) {
        if ((int)local_c8 < 1) {
          iVar11 = Curl_pgrsUpdate(param_1);
          if (iVar11 == 0) {
            iVar1 = 0;
          }
          else {
            iVar1 = 0x2a;
          }
          break;
        }
        iVar1 = *(int *)(iVar11 + 0x8520);
        __ptr = pvVar12;
        __n = local_c8;
        if (iVar1 != 0) {
          __ptr = (void *)((int)pvVar12 + iVar1);
          if (iVar1 < (int)local_c8) {
            __n = local_c8 + -iVar1;
          }
          if (iVar1 < (int)local_c8) {
            *(undefined4 *)(iVar11 + 0x8520) = 0;
          }
          else {
            *(int *)(iVar11 + 0x8520) = iVar1 - (int)local_c8;
            __n = (byte *)0x0;
            __ptr = pvVar12;
          }
        }
        pbVar6 = (byte *)fwrite(__ptr,1,(size_t)__n,__stream);
        pbVar8 = __n + (int)pbVar8;
        if (__n != pbVar6) {
          iVar1 = 0x37;
          break;
        }
        Curl_pgrsSetUploadCounter(iVar11,pbVar8);
        iVar1 = Curl_pgrsUpdate(param_1);
        if (iVar1 != 0) {
          iVar1 = 0x2a;
          break;
        }
        iVar1 = Curl_speedcheck(iVar11,local_bc,local_b8);
        if (iVar1 != 0) break;
      }
      fclose(__stream);
    }
  }
LAB_001bafc4:
  return iVar1;
}



/* 0x001ab5c8 FUN_001bb5c8 */

int FUN_001bb5c8(int *param_1,undefined1 *param_2)

{
  size_t sVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int local_2c [2];
  
  iVar8 = *param_1;
  iVar7 = param_1[0x4c];
  pcVar6 = *(char **)(iVar8 + 0x8514);
  *param_2 = 1;
  sVar1 = strlen(pcVar6);
  if (sVar1 < 3) {
    pcVar6 = (char *)0x0;
    pcVar2 = "";
  }
  else {
    sVar1 = strlen(pcVar6 + 2);
    if (sVar1 != 0) {
      pcVar2 = pcVar6;
      do {
        pcVar5 = pcVar2 + 1;
        if (pcVar2[2] == '?') {
          pcVar2[2] = '\t';
        }
        pcVar2 = pcVar5;
      } while (pcVar5 != pcVar6 + sVar1);
    }
    pcVar2 = (char *)curl_easy_unescape(iVar8,pcVar6 + 2,0,local_2c);
    if (pcVar2 == (char *)0x0) {
      return 0x1b;
    }
    strlen(pcVar2);
    pcVar6 = pcVar2;
  }
  iVar3 = curlx_uztosz();
  while (iVar4 = Curl_write(param_1,iVar7,pcVar2,iVar3,local_2c), iVar4 == 0) {
    iVar4 = Curl_client_write(param_1,2,pcVar2,local_2c[0]);
    if (iVar4 != 0) goto LAB_001bb6d8;
    iVar3 = iVar3 - local_2c[0];
    pcVar2 = pcVar2 + local_2c[0];
    if (iVar3 < 1) {
      Curl_safefree(pcVar6,iVar7,100);
      iVar7 = Curl_sendf(iVar7,param_1,&DAT_00219584);
      if (iVar7 != 0) {
        Curl_failf(iVar8,"Failed sending Gopher request");
        return iVar7;
      }
      iVar7 = Curl_client_write(param_1,2,&DAT_00219584,2);
      if (iVar7 == 0) {
        Curl_setup_transfer(param_1,0,0xffffffff,0,iVar8 + 0x24,0xffffffff,0);
        return 0;
      }
      return iVar7;
    }
    Curl_socket_ready(0xffffffff);
  }
  Curl_failf(iVar8,"Failed sending Gopher request");
  iVar7 = extraout_r1;
LAB_001bb6d8:
  Curl_safefree(pcVar6,iVar7);
  return iVar4;
}



/* 0x001ab7b4 FUN_001bb7b4 */

undefined4 FUN_001bb7b4(uint *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1 & param_1[2];
  if ((uVar1 & 4) == 0) {
    if ((uVar1 & 2) == 0) {
      if ((uVar1 & 8) == 0) {
        if ((uVar1 & 1) == 0) {
          param_1[1] = 0x40000000;
          uVar2 = 0;
        }
        else {
          uVar2 = 1;
          param_1[1] = 1;
        }
      }
      else {
        uVar2 = 1;
        param_1[1] = 8;
      }
    }
    else {
      uVar2 = 1;
      param_1[1] = 2;
    }
  }
  else {
    uVar2 = 1;
    param_1[1] = 4;
  }
  param_1[2] = 0;
  return uVar2;
}



/* 0x001ab82c FUN_001bb82c */

undefined1 FUN_001bb82c(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_1;
  iVar2 = *(int *)(iVar3 + 0x70);
  if (*(char *)(iVar3 + 0x22c) == '\0') {
    return 0;
  }
  if ((iVar2 < 400) ||
     (((*(int *)(iVar3 + 0x8520) != 0 && (*(int *)(iVar3 + 0x1b0) == 1)) && (iVar2 == 0x1a0)))) {
    return 0;
  }
  if (iVar2 == 0x197 || iVar2 == 0x191) {
    if (iVar2 == 0x191) {
      cVar1 = (char)param_1[0x66];
    }
    else {
      if (iVar2 != 0x197) goto LAB_001bb890;
      cVar1 = *(char *)((int)param_1 + 0x199);
    }
    if (cVar1 != '\0') {
LAB_001bb890:
      return *(undefined1 *)(iVar3 + 0x84c8);
    }
  }
  return 1;
}



/* 0x001ab8e0 FUN_001bb8e0 */

undefined4 FUN_001bb8e0(int *param_1)

{
  char cVar1;
  size_t sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  iVar6 = *param_1;
  iVar4 = *(int *)(iVar6 + 0x8530);
  if (iVar4 == 0) {
    return 0;
  }
  iVar5 = *(int *)(iVar6 + 0x1b0);
  if (iVar5 == 1) {
    return 0;
  }
  if (iVar5 == 5) {
    return 0;
  }
  cVar1 = *(char *)((int)param_1 + 0x1a2);
  iVar7 = *(int *)(iVar4 + 0x18);
  if (cVar1 == '\0') {
    if (iVar5 == 3) {
      sVar2 = *(size_t *)(iVar4 + 4);
      bVar8 = sVar2 == 0xffffffff;
      goto LAB_001bb928;
    }
    if (iVar5 == 4) {
      sVar2 = *(size_t *)(iVar6 + 0x164);
      if (sVar2 != 0xffffffff) {
LAB_001bb9fc:
        bVar8 = false;
        goto LAB_001bb928;
      }
    }
    else if (iVar5 == 2) {
      sVar2 = *(size_t *)(iVar6 + 0xf4);
      if (sVar2 != 0xffffffff) goto LAB_001bb9fc;
      if (*(char **)(iVar6 + 0xec) != (char *)0x0) {
        sVar2 = strlen(*(char **)(iVar6 + 0xec));
        bVar8 = sVar2 == 0xffffffff;
        goto LAB_001bb928;
      }
    }
    sVar2 = 0xffffffff;
    *(undefined1 *)((int)param_1 + 0x1a3) = 0;
  }
  else {
    bVar8 = false;
    sVar2 = 0;
LAB_001bb928:
    if (iVar7 < (int)sVar2) {
      bVar8 = true;
    }
    *(undefined1 *)((int)param_1 + 0x1a3) = 0;
    if (!bVar8) goto joined_r0x001bb944;
  }
  if ((*(int *)(iVar6 + 0x84bc) == 8) || (*(int *)(iVar6 + 0x84ac) == 8)) {
    if (((int)(sVar2 - iVar7) < 2000) || (param_1[0x8c] != 0)) {
      if (cVar1 == '\0') {
        *(undefined1 *)((int)param_1 + 0x1a3) = 1;
        return 0;
      }
      return 0;
    }
    if ((char)param_1[0x65] != '\0') {
      return 0;
    }
    Curl_infof(iVar6,"NTLM send, close instead of sending %ld bytes\n");
  }
  *(undefined1 *)(param_1 + 0x65) = 1;
  *(undefined4 *)(iVar6 + 0x14) = 0;
joined_r0x001bb944:
  if (iVar7 == 0) {
    return 0;
  }
  uVar3 = Curl_readrewind(param_1);
  return uVar3;
}



/* 0x001aba58 FUN_001bba58 */

undefined4 FUN_001bba58(int *param_1,int param_2)

{
  size_t sVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 local_1c [2];
  
  iVar5 = *param_1;
  if (param_2 == 0) {
    iVar3 = param_1[0x42];
    iVar4 = param_1[0x41];
    piVar6 = param_1 + 0x78;
  }
  else {
    iVar3 = param_1[0x44];
    piVar6 = param_1 + 0x75;
    iVar4 = param_1[0x43];
  }
  pcVar2 = (char *)(iVar5 + 0x42c);
  curl_msnprintf(pcVar2,0x4001,"%s:%s",iVar4,iVar3);
  sVar1 = strlen(pcVar2);
  iVar5 = Curl_base64_encode(iVar5,pcVar2,sVar1,local_1c);
  if (iVar5 != 0) {
    if (*piVar6 != 0) {
      (*Curl_cfree)();
    }
    pcVar2 = "Proxy-";
    if (param_2 == 0) {
      pcVar2 = "";
    }
    iVar5 = curl_maprintf("%sAuthorization: Basic %s\r\n",pcVar2,local_1c[0]);
    *piVar6 = iVar5;
    (*Curl_cfree)(local_1c[0]);
    if (*piVar6 != 0) {
      return 0;
    }
  }
  return 0x1b;
}



/* 0x001abb64 FUN_001bbb64 */

size_t FUN_001bbb64(void *param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  size_t sVar2;
  
  iVar1 = *(int *)(*param_4 + 0x8530);
  if (*(int *)(iVar1 + 4) == 0) {
    return 0;
  }
  sVar2 = param_3 * param_2;
  *(bool *)(*param_4 + 0xb3) = *(int *)(iVar1 + 0x3c) == 1;
  if ((int)sVar2 < (int)*(size_t *)(iVar1 + 4)) {
    memcpy(param_1,*(void **)(iVar1 + 8),sVar2);
    *(size_t *)(iVar1 + 8) = *(int *)(iVar1 + 8) + sVar2;
    *(size_t *)(iVar1 + 4) = *(int *)(iVar1 + 4) - sVar2;
    return sVar2;
  }
  memcpy(param_1,*(void **)(iVar1 + 8),*(size_t *)(iVar1 + 4));
  sVar2 = *(size_t *)(iVar1 + 4);
  if (*(int *)(iVar1 + 0x38) == 0) {
    *(undefined4 *)(iVar1 + 4) = 0;
    return sVar2;
  }
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 0x38);
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 0x34);
  param_4[0x8a] = *(int *)(iVar1 + 0x2c);
  param_4[0x8b] = *(int *)(iVar1 + 0x30);
  *(undefined4 *)(iVar1 + 0x38) = 0;
  *(int *)(iVar1 + 0x3c) = *(int *)(iVar1 + 0x3c) + 1;
  return sVar2;
}



/* 0x001abc28 FUN_001bbc28 */

void * FUN_001bbc28(byte *param_1)

{
  byte *pbVar1;
  void *__dest;
  byte bVar2;
  
  bVar2 = *param_1;
  if (bVar2 != 0x3a && bVar2 != 0) {
    do {
      param_1 = param_1 + 1;
      bVar2 = *param_1;
    } while (bVar2 != 0x3a && bVar2 != 0);
  }
  if (bVar2 != 0) {
    param_1 = param_1 + 1;
  }
  if (*param_1 != 0) {
    bVar2 = *(byte *)(_ctype_ + (uint)*param_1 + 1);
    while ((bVar2 & 8) != 0) {
      param_1 = param_1 + 1;
      if (*param_1 == 0) break;
      bVar2 = *(byte *)(_ctype_ + (uint)*param_1 + 1);
    }
  }
  pbVar1 = (byte *)strchr((char *)param_1,0xd);
  if (((pbVar1 == (byte *)0x0) &&
      (pbVar1 = (byte *)strchr((char *)param_1,10), pbVar1 == (byte *)0x0)) &&
     (pbVar1 = (byte *)strchr((char *)param_1,0), pbVar1 == (byte *)0x0)) {
    return (void *)0x0;
  }
  if (param_1 < pbVar1) {
    bVar2 = *(byte *)(_ctype_ + (uint)*pbVar1 + 1);
    while (((bVar2 & 8) != 0 && (pbVar1 = pbVar1 + -1, pbVar1 != param_1))) {
      bVar2 = *(byte *)(_ctype_ + (uint)*pbVar1 + 1);
    }
  }
  __dest = (void *)(*Curl_cmalloc)(pbVar1 + (2 - (int)param_1));
  if (__dest == (void *)0x0) {
    return (void *)0x0;
  }
  memcpy(__dest,param_1,(size_t)(pbVar1 + (1 - (int)param_1)));
  *(byte *)((int)__dest + (int)(pbVar1 + (1 - (int)param_1))) = 0;
  return __dest;
}



/* 0x001abf60 FUN_001bbf60 */

bool FUN_001bbf60(undefined4 *param_1,undefined4 param_2)

{
  size_t sVar1;
  int iVar2;
  char *__s;
  
  while( true ) {
    if (param_1 == (undefined4 *)0x0) {
      iVar2 = Curl_raw_nequal("HTTP/",param_2,5);
      return iVar2 != 0;
    }
    __s = (char *)*param_1;
    sVar1 = strlen(__s);
    iVar2 = Curl_raw_nequal(__s,param_2,sVar1);
    if (iVar2 != 0) break;
    param_1 = (undefined4 *)param_1[1];
  }
  return true;
}



/* 0x001abfd0 FUN_001bbfd0 */

undefined4 FUN_001bbfd0(int param_1,int param_2,size_t param_3)

{
  uint uVar1;
  void *__dest;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  uVar3 = param_3 + *(int *)(param_2 + 0x40);
  if (uVar3 < *(uint *)(param_1 + 0x428)) {
    __dest = *(void **)(param_2 + 0x3c);
  }
  else {
    if (0x19000 < uVar3) {
      Curl_failf(param_1,"Avoided giant realloc for header (max is %d)!",0x19000);
      return 0x1b;
    }
    iVar4 = *(int *)(param_1 + 0x424);
    uVar1 = *(uint *)(param_1 + 0x428) << 1;
    uVar3 = uVar3 * 3 >> 1;
    if (uVar3 < uVar1) {
      uVar3 = uVar1;
    }
    iVar5 = *(int *)(param_2 + 0x3c);
    iVar2 = (*Curl_crealloc)(iVar4,uVar3);
    if (iVar2 == 0) {
      Curl_failf(param_1,"Failed to alloc memory for big header!");
      return 0x1b;
    }
    *(uint *)(param_1 + 0x428) = uVar3;
    __dest = (void *)(iVar2 + (iVar5 - iVar4));
    *(int *)(param_1 + 0x424) = iVar2;
    *(void **)(param_2 + 0x3c) = __dest;
  }
  memcpy(__dest,*(void **)(param_2 + 0x48),param_3);
  iVar4 = *(int *)(param_2 + 0x3c);
  *(size_t *)(param_2 + 0x3c) = iVar4 + param_3;
  *(size_t *)(param_2 + 0x40) = *(int *)(param_2 + 0x40) + param_3;
  *(undefined1 *)(iVar4 + param_3) = 0;
  return 0;
}



/* 0x001acce8 FUN_001bcce8 */

int FUN_001bcce8(int param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = 0;
  *(undefined1 *)(param_1 + 0x8500) = 0;
  if ((*(int *)(param_1 + 0x1b4) == 2) ||
     ((*(int *)(param_1 + 0x1b4) != 1 &&
      ((*(int *)(param_2 + 0x118) == 0xb ||
       ((*(int *)(param_2 + 0x118) != 10 && (*(int *)(param_1 + 0x84fc) != 10)))))))) {
    iVar2 = Curl_checkheaders(param_1,"Expect:");
    if (iVar2 == 0) {
      iVar2 = Curl_add_bufferf(param_3,"Expect: 100-continue\r\n");
      if (iVar2 == 0) {
        *(undefined1 *)(param_1 + 0x8500) = 1;
      }
    }
    else {
      uVar1 = Curl_compareheader(iVar2,"Expect:","100-continue");
      iVar2 = 0;
      *(undefined1 *)(param_1 + 0x8500) = uVar1;
    }
  }
  return iVar2;
}



/* 0x001afddc FUN_001bfddc */

void FUN_001bfddc(int *param_1)

{
  if (*param_1 != 0) {
    (*Curl_cfree)();
  }
  *param_1 = 0;
  if (param_1[1] != 0) {
    (*Curl_cfree)();
  }
  param_1[1] = 0;
  if (param_1[2] != 0) {
    (*Curl_cfree)();
  }
  param_1[2] = 0;
  if (param_1[5] != 0) {
    (*Curl_cfree)();
  }
  param_1[5] = 0;
  if (param_1[6] != 0) {
    (*Curl_cfree)();
  }
  param_1[6] = 0;
  if (param_1[7] != 0) {
    (*Curl_cfree)();
  }
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}



/* 0x001afedc FUN_001bfedc */

void FUN_001bfedc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    puVar1 = (undefined1 *)(param_1 + iVar2);
    iVar2 = iVar2 + 1;
    curl_msnprintf(param_2,3,&DAT_0021bc90,*puVar1,param_4);
    param_2 = param_2 + 2;
  } while (iVar2 != 0x10);
  return;
}



/* 0x001b1844 FUN_001c1844 */

void FUN_001c1844(int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  if (param_3 != 0) {
    uVar2 = 0;
    iVar1 = param_1;
    do {
      *(char *)(param_1 + uVar2) = (char)*param_2;
      uVar2 = uVar2 + 4;
      *(char *)(iVar1 + 1) = (char)((uint)*param_2 >> 8);
      *(char *)(iVar1 + 2) = (char)*(undefined2 *)((int)param_2 + 2);
      *(undefined1 *)(iVar1 + 3) = *(undefined1 *)((int)param_2 + 3);
      param_2 = param_2 + 1;
      iVar1 = iVar1 + 4;
    } while (uVar2 < param_3);
  }
  return;
}



/* 0x001b1894 FUN_001c1894 */

void FUN_001c1894(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint local_68 [17];
  
  iVar2 = *param_1;
  iVar1 = 0;
  uVar5 = param_1[1];
  uVar8 = param_1[2];
  uVar9 = param_1[3];
  iVar3 = param_2;
  do {
    *(uint *)((int)local_68 + iVar1) =
         (uint)*(byte *)(iVar3 + 2) << 0x10 | (uint)*(byte *)(iVar3 + 1) << 8 |
         (uint)*(byte *)(param_2 + iVar1) | (uint)*(byte *)(iVar3 + 3) << 0x18;
    iVar1 = iVar1 + 4;
    iVar3 = iVar3 + 4;
  } while (iVar1 != 0x40);
  uVar6 = local_68[0] + 0xd76aa478 + iVar2 + (uVar9 & ~uVar5 | uVar8 & uVar5);
  uVar7 = uVar5 + (uVar6 >> 0x19 | uVar6 * 0x80);
  uVar6 = local_68[1] + -0x173848aa + uVar9 + (uVar8 & ~uVar7 | uVar7 & uVar5);
  uVar4 = uVar7 + (uVar6 >> 0x14 | uVar6 * 0x1000);
  uVar6 = local_68[2] + 0x242070db + uVar8 + (uVar5 & ~uVar4 | uVar4 & uVar7);
  uVar12 = uVar4 + (uVar6 >> 0xf | uVar6 * 0x20000);
  uVar6 = local_68[3] + -0x3e423112 + uVar5 + (uVar7 & ~uVar12 | uVar12 & uVar4);
  uVar11 = uVar12 + (uVar6 >> 10 | uVar6 * 0x400000);
  uVar6 = local_68[4] + -0xa83f051 + uVar7 + (uVar4 & ~uVar11 | uVar11 & uVar12);
  uVar6 = uVar11 + (uVar6 >> 0x19 | uVar6 * 0x80);
  uVar4 = local_68[5] + 0x4787c62a + uVar4 + (uVar12 & ~uVar6 | uVar6 & uVar11);
  uVar7 = uVar6 + (uVar4 >> 0x14 | uVar4 * 0x1000);
  uVar4 = local_68[6] + -0x57cfb9ed + uVar12 + (uVar11 & ~uVar7 | uVar7 & uVar6);
  uVar4 = uVar7 + (uVar4 >> 0xf | uVar4 * 0x20000);
  uVar11 = local_68[7] + -0x2b96aff + uVar11 + (uVar6 & ~uVar4 | uVar4 & uVar7);
  uVar12 = uVar4 + (uVar11 >> 10 | uVar11 * 0x400000);
  uVar6 = local_68[8] + 0x698098d8 + uVar6 + (uVar7 & ~uVar12 | uVar12 & uVar4);
  uVar11 = uVar12 + (uVar6 >> 0x19 | uVar6 * 0x80);
  uVar6 = local_68[9] + -0x74bb0851 + uVar7 + (uVar4 & ~uVar11 | uVar11 & uVar12);
  uVar6 = uVar11 + (uVar6 >> 0x14 | uVar6 * 0x1000);
  uVar4 = local_68[10] + -0xa44f + uVar4 + (uVar12 & ~uVar6 | uVar6 & uVar11);
  uVar4 = uVar6 + (uVar4 >> 0xf | uVar4 * 0x20000);
  uVar7 = local_68[0xb] + -0x76a32842 + uVar12 + (uVar11 & ~uVar4 | uVar4 & uVar6);
  uVar7 = uVar4 + (uVar7 >> 10 | uVar7 * 0x400000);
  uVar11 = local_68[0xc] + 0x6b901122 + uVar11 + (uVar6 & ~uVar7 | uVar7 & uVar4);
  uVar11 = uVar7 + (uVar11 >> 0x19 | uVar11 * 0x80);
  uVar6 = local_68[0xd] + -0x2678e6d + uVar6 + (uVar4 & ~uVar11 | uVar11 & uVar7);
  uVar6 = uVar11 + (uVar6 >> 0x14 | uVar6 * 0x1000);
  uVar4 = local_68[0xe] + -0x5986bc72 + uVar4 + (~uVar6 & uVar7 | uVar6 & uVar11);
  uVar4 = uVar6 + (uVar4 >> 0xf | uVar4 * 0x20000);
  uVar7 = local_68[0xf] + 0x49b40821 + uVar7 + (~uVar4 & uVar11 | uVar4 & uVar6);
  uVar7 = uVar4 + (uVar7 >> 10 | uVar7 * 0x400000);
  uVar11 = local_68[1] + -0x9e1da9e + uVar11 + (uVar7 & uVar6 | uVar4 & ~uVar6);
  uVar11 = uVar7 + (uVar11 >> 0x1b | uVar11 * 0x20);
  uVar6 = local_68[6] + -0x3fbf4cc0 + uVar6 + (uVar11 & uVar4 | uVar7 & ~uVar4);
  uVar6 = uVar11 + (uVar6 >> 0x17 | uVar6 * 0x200);
  uVar4 = local_68[0xb] + 0x265e5a51 + uVar4 + (uVar6 & uVar7 | uVar11 & ~uVar7);
  uVar4 = uVar6 + (uVar4 >> 0x12 | uVar4 * 0x4000);
  uVar7 = local_68[0] + 0xe9b6c7aa + uVar7 + (uVar4 & uVar11 | uVar6 & ~uVar11);
  uVar7 = uVar4 + (uVar7 >> 0xc | uVar7 * 0x100000);
  uVar11 = local_68[5] + -0x29d0efa3 + uVar11 + (uVar7 & uVar6 | uVar4 & ~uVar6);
  uVar11 = uVar7 + (uVar11 >> 0x1b | uVar11 * 0x20);
  uVar6 = local_68[10] + 0x2441453 + uVar6 + (uVar11 & uVar4 | uVar7 & ~uVar4);
  uVar12 = uVar11 + (uVar6 >> 0x17 | uVar6 * 0x200);
  uVar6 = local_68[0xf] + -0x275e197f + uVar4 + (uVar12 & uVar7 | uVar11 & ~uVar7);
  uVar4 = uVar12 + (uVar6 >> 0x12 | uVar6 * 0x4000);
  uVar6 = local_68[4] + -0x182c0438 + uVar7 + (uVar4 & uVar11 | uVar12 & ~uVar11);
  uVar6 = uVar4 + (uVar6 >> 0xc | uVar6 * 0x100000);
  uVar7 = local_68[9] + 0x21e1cde6 + uVar11 + (uVar6 & uVar12 | uVar4 & ~uVar12);
  uVar11 = uVar6 + (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar7 = local_68[0xe] + -0x3cc8f82a + uVar12 + (uVar11 & uVar4 | uVar6 & ~uVar4);
  uVar7 = uVar11 + (uVar7 >> 0x17 | uVar7 * 0x200);
  uVar4 = local_68[3] + -0xb2af279 + uVar4 + (uVar7 & uVar6 | uVar11 & ~uVar6);
  uVar4 = uVar7 + (uVar4 >> 0x12 | uVar4 * 0x4000);
  uVar6 = local_68[8] + 0x455a14ed + uVar6 + (uVar4 & uVar11 | uVar7 & ~uVar11);
  uVar10 = uVar4 + (uVar6 >> 0xc | uVar6 * 0x100000);
  uVar6 = local_68[0xd] + -0x561c16fb + uVar11 + (uVar10 & uVar7 | uVar4 & ~uVar7);
  uVar12 = uVar10 + (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar6 = local_68[2] + -0x3105c08 + uVar7 + (uVar12 & uVar4 | uVar10 & ~uVar4);
  uVar6 = uVar12 + (uVar6 >> 0x17 | uVar6 * 0x200);
  uVar4 = local_68[7] + 0x676f02d9 + uVar4 + (uVar6 & uVar10 | uVar12 & ~uVar10);
  uVar11 = uVar6 + (uVar4 >> 0x12 | uVar4 * 0x4000);
  uVar4 = local_68[0xc] + -0x72d5b376 + uVar10 + (uVar11 & uVar12 | uVar6 & ~uVar12);
  uVar7 = uVar11 + (uVar4 >> 0xc | uVar4 * 0x100000);
  uVar4 = local_68[5] + -0x5c6be + uVar12 + (uVar11 ^ uVar6 ^ uVar7);
  uVar4 = uVar7 + (uVar4 >> 0x1c | uVar4 * 0x10);
  uVar6 = local_68[8] + -0x788e097f + uVar6 + (uVar7 ^ uVar11 ^ uVar4);
  uVar12 = uVar4 + (uVar6 >> 0x15 | uVar6 * 0x800);
  uVar6 = local_68[0xb] + 0x6d9d6122 + uVar11 + (uVar4 ^ uVar7 ^ uVar12);
  uVar11 = uVar12 + (uVar6 >> 0x10 | uVar6 * 0x10000);
  uVar6 = local_68[0xe] + -0x21ac7f4 + uVar7 + (uVar12 ^ uVar4 ^ uVar11);
  uVar6 = uVar11 + (uVar6 >> 9 | uVar6 * 0x800000);
  uVar4 = local_68[1] + -0x5b4115bc + uVar4 + (uVar11 ^ uVar12 ^ uVar6);
  uVar10 = uVar6 + (uVar4 >> 0x1c | uVar4 * 0x10);
  uVar4 = local_68[4] + 0x4bdecfa9 + uVar12 + (uVar6 ^ uVar11 ^ uVar10);
  uVar7 = uVar10 + (uVar4 >> 0x15 | uVar4 * 0x800);
  uVar4 = local_68[7] + -0x944b4a0 + uVar11 + (uVar10 ^ uVar6 ^ uVar7);
  uVar4 = uVar7 + (uVar4 >> 0x10 | uVar4 * 0x10000);
  uVar6 = local_68[10] + -0x41404390 + uVar6 + (uVar7 ^ uVar10 ^ uVar4);
  uVar12 = uVar4 + (uVar6 >> 9 | uVar6 * 0x800000);
  uVar6 = local_68[0xd] + 0x289b7ec6 + uVar10 + (uVar4 ^ uVar7 ^ uVar12);
  uVar11 = uVar12 + (uVar6 >> 0x1c | uVar6 * 0x10);
  uVar6 = local_68[0] + 0xeaa127fa + uVar7 + (uVar12 ^ uVar4 ^ uVar11);
  uVar6 = uVar11 + (uVar6 >> 0x15 | uVar6 * 0x800);
  uVar4 = local_68[3] + -0x2b10cf7b + uVar4 + (uVar11 ^ uVar12 ^ uVar6);
  uVar7 = uVar6 + (uVar4 >> 0x10 | uVar4 * 0x10000);
  uVar4 = local_68[6] + 0x4881d05 + uVar12 + (uVar6 ^ uVar11 ^ uVar7);
  uVar4 = uVar7 + (uVar4 >> 9 | uVar4 * 0x800000);
  uVar11 = local_68[9] + -0x262b2fc7 + uVar11 + (uVar7 ^ uVar6 ^ uVar4);
  uVar12 = uVar4 + (uVar11 >> 0x1c | uVar11 * 0x10);
  uVar6 = local_68[0xc] + -0x1924661b + uVar6 + (uVar4 ^ uVar7 ^ uVar12);
  uVar11 = uVar12 + (uVar6 >> 0x15 | uVar6 * 0x800);
  uVar6 = local_68[0xf] + 0x1fa27cf8 + uVar7 + (uVar12 ^ uVar4 ^ uVar11);
  uVar7 = uVar11 + (uVar6 >> 0x10 | uVar6 * 0x10000);
  uVar6 = local_68[2] + -0x3b53a99b + uVar4 + (uVar11 ^ uVar12 ^ uVar7);
  uVar10 = uVar7 + (uVar6 >> 9 | uVar6 * 0x800000);
  uVar6 = local_68[0] + 0xf4292244 + uVar12 + ((uVar10 | ~uVar11) ^ uVar7);
  uVar6 = uVar10 + (uVar6 >> 0x1a | uVar6 * 0x40);
  uVar4 = local_68[7] + 0x432aff97 + uVar11 + ((uVar6 | ~uVar7) ^ uVar10);
  uVar12 = uVar6 + (uVar4 >> 0x16 | uVar4 * 0x400);
  uVar4 = local_68[0xe] + -0x546bdc59 + uVar7 + ((uVar12 | ~uVar10) ^ uVar6);
  uVar11 = uVar12 + (uVar4 >> 0x11 | uVar4 * 0x8000);
  uVar4 = local_68[5] + -0x36c5fc7 + uVar10 + ((uVar11 | ~uVar6) ^ uVar12);
  uVar7 = uVar11 + (uVar4 >> 0xb | uVar4 * 0x200000);
  uVar6 = local_68[0xc] + 0x655b59c3 + uVar6 + ((uVar7 | ~uVar12) ^ uVar11);
  uVar4 = uVar7 + (uVar6 >> 0x1a | uVar6 * 0x40);
  uVar6 = local_68[3] + -0x70f3336e + uVar12 + ((uVar4 | ~uVar11) ^ uVar7);
  uVar10 = uVar4 + (uVar6 >> 0x16 | uVar6 * 0x400);
  uVar6 = local_68[10] + -0x100b83 + uVar11 + ((uVar10 | ~uVar7) ^ uVar4);
  uVar6 = uVar10 + (uVar6 >> 0x11 | uVar6 * 0x8000);
  uVar7 = local_68[1] + -0x7a7ba22f + uVar7 + ((uVar6 | ~uVar4) ^ uVar10);
  uVar12 = uVar6 + (uVar7 >> 0xb | uVar7 * 0x200000);
  uVar4 = local_68[8] + 0x6fa87e4f + uVar4 + ((uVar12 | ~uVar10) ^ uVar6);
  uVar4 = uVar12 + (uVar4 >> 0x1a | uVar4 * 0x40);
  uVar7 = local_68[0xf] + -0x1d31920 + uVar10 + ((uVar4 | ~uVar6) ^ uVar12);
  uVar7 = uVar4 + (uVar7 >> 0x16 | uVar7 * 0x400);
  uVar6 = local_68[6] + -0x5cfebcec + uVar6 + ((uVar7 | ~uVar12) ^ uVar4);
  uVar11 = uVar7 + (uVar6 >> 0x11 | uVar6 * 0x8000);
  uVar6 = local_68[0xd] + 0x4e0811a1 + uVar12 + ((uVar11 | ~uVar4) ^ uVar7);
  uVar12 = uVar11 + (uVar6 >> 0xb | uVar6 * 0x200000);
  uVar6 = local_68[4] + -0x8ac817e + uVar4 + ((uVar12 | ~uVar7) ^ uVar11);
  uVar4 = uVar12 + (uVar6 >> 0x1a | uVar6 * 0x40);
  uVar6 = local_68[0xb] + -0x42c50dcb + uVar7 + ((uVar4 | ~uVar11) ^ uVar12);
  uVar7 = uVar4 + (uVar6 >> 0x16 | uVar6 * 0x400);
  *param_1 = uVar4 + iVar2;
  uVar6 = local_68[2] + 0x2ad7d2bb + uVar11 + ((uVar7 | ~uVar12) ^ uVar4);
  param_1[3] = uVar7 + uVar9;
  uVar9 = uVar7 + (uVar6 >> 0x11 | uVar6 * 0x8000);
  uVar6 = local_68[9] + -0x14792c6f + uVar12 + ((uVar9 | ~uVar4) ^ uVar7);
  param_1[2] = uVar9 + uVar8;
  param_1[1] = uVar9 + uVar5 + (uVar6 >> 0xb | uVar6 * 0x200000);
  memset(local_68,0,0x40);
  return;
}



/* 0x001b2320 FUN_001c2320 */

void FUN_001c2320(int param_1,void *param_2,uint param_3)

{
  void *__dest;
  uint uVar1;
  int iVar2;
  uint __n;
  uint uVar3;
  
  uVar1 = param_3 * 8 + *(uint *)(param_1 + 0x10);
  uVar3 = (*(uint *)(param_1 + 0x10) & 0x1ff) >> 3;
  iVar2 = *(int *)(param_1 + 0x14);
  __n = 0x40 - uVar3;
  *(uint *)(param_1 + 0x10) = uVar1;
  if (uVar1 < param_3 * 8) {
    iVar2 = iVar2 + 1;
  }
  *(uint *)(param_1 + 0x14) = iVar2 + (param_3 >> 0x1d);
  if (param_3 < __n) {
    __n = 0;
    __dest = (void *)(param_1 + uVar3 + 0x18);
  }
  else {
    __dest = (void *)(param_1 + 0x18);
    memcpy((void *)(param_1 + uVar3 + 0x18),param_2,__n);
    FUN_001c1894(param_1,__dest);
    if (0x7f - uVar3 < param_3) {
      do {
        FUN_001c1894(param_1,(int)param_2 + __n);
        uVar1 = __n + 0x7f;
        __n = __n + 0x40;
      } while (uVar1 < param_3);
      memcpy(__dest,(void *)((int)param_2 + __n),param_3 - __n);
      return;
    }
  }
  memcpy(__dest,(void *)((int)param_2 + __n),param_3 - __n);
  return;
}



/* 0x001b23ec FUN_001c23ec */

void FUN_001c23ec(undefined4 param_1,void *param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_24 [8];
  int local_1c;
  
  local_1c = __stack_chk_guard;
  FUN_001c1844(auStack_24,(int)param_2 + 0x10,8);
  uVar1 = (*(uint *)((int)param_2 + 0x10) & 0x1ff) >> 3;
  if (uVar1 < 0x38) {
    iVar2 = 0x38 - uVar1;
  }
  else {
    iVar2 = 0x78 - uVar1;
  }
  FUN_001c2320(param_2,&DAT_00231944,iVar2);
  FUN_001c2320(param_2,auStack_24,8);
  FUN_001c1844(param_1,param_2,0x10);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  memset(param_2,0,0x58);
  return;
}



/* 0x001b33e0 FUN_001c33e0 */

undefined4 FUN_001c33e0(int param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  
  if (param_1 == 0) {
    uVar4 = 0;
  }
  else {
    if (-1 < param_1) {
      curlx_tvnow(&local_20);
      iVar2 = param_1;
      while( true ) {
        iVar2 = poll((pollfd *)0x0,0,iVar2);
        if (iVar2 != -1) {
          if (iVar2 == 0) {
            return 0;
          }
          return 0xffffffff;
        }
        puVar1 = (uint *)__errno();
        if ((*puVar1 & 0xfffffffb) != 0) break;
        curlx_tvnow(&local_18);
        iVar2 = curlx_tvdiff(local_18,uStack_14,local_20,uStack_1c);
        iVar2 = param_1 - iVar2;
        if (iVar2 < 1) {
          return 0xffffffff;
        }
      }
      return 0xffffffff;
    }
    puVar3 = (undefined4 *)__errno(param_1);
    uVar4 = 0xffffffff;
    *puVar3 = 0x16;
  }
  return uVar4;
}



/* 0x001b4780 FUN_001c4780 */

bool FUN_001c4780(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == 0 || param_2 == 0) {
    return param_1 == 0 && param_2 == 0;
  }
  iVar1 = Curl_raw_equal();
  return iVar1 != 0;
}



/* 0x001b4a14 FUN_001c4a14 */

void FUN_001c4a14(undefined1 *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  
  pcVar7 = (char *)(param_2 + -1);
  uVar6 = 0;
  do {
    pcVar7 = pcVar7 + 1;
    cVar1 = *pcVar7;
    iVar4 = 0;
    iVar5 = iVar4;
    if (cVar1 != 'A') {
      do {
        iVar4 = iVar5 + 1;
        iVar2 = iVar5 + 1;
        if ("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[iVar2] == '\0') {
          if (cVar1 != '\0') {
            if (cVar1 == '=') {
              uVar6 = uVar6 << 6;
            }
            goto LAB_001c4a74;
          }
          break;
        }
        iVar5 = iVar4;
      } while ("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[iVar2] != cVar1);
    }
    uVar6 = iVar4 + uVar6 * 0x40;
LAB_001c4a74:
    if (pcVar7 == (char *)(param_2 + 3)) {
      uVar3 = curlx_ultouc(uVar6);
      param_1[2] = uVar3;
      uVar3 = curlx_ultouc(uVar6 >> 8);
      param_1[1] = uVar3;
      uVar3 = curlx_ultouc(uVar6 >> 0x10);
      *param_1 = uVar3;
      return;
    }
  } while( true );
}



/* 0x001b4e0c FUN_001c4e0c */

int FUN_001c4e0c(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (*Curl_ccalloc)(1,0x40);
  if (iVar1 != 0) {
    if (param_1 != 0) {
      *(int *)(iVar1 + 0xc) = param_1;
    }
    if (param_2 != 0) {
      *(int *)(iVar1 + 0x18) = param_2;
    }
    *(undefined4 *)(iVar1 + 0x20) = 1;
    if (param_3 != 0) {
      *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(param_3 + 0x3c);
      *(int *)(param_3 + 0x3c) = iVar1;
      return iVar1;
    }
  }
  return 0;
}



/* 0x001b4e7c FUN_001c4e7c */

size_t FUN_001c4e7c(int *param_1,void *param_2,uint param_3,undefined4 param_4)

{
  size_t sVar1;
  FILE *__stream;
  int iVar2;
  
  iVar2 = *param_1;
  if (*(int *)(iVar2 + 4) == 2) {
    if ((code *)param_1[3] == (code *)0x0) {
      return 0;
    }
    sVar1 = (*(code *)param_1[3])(param_2,1,param_3,*(undefined4 *)(iVar2 + 8),param_4);
    if (param_3 < sVar1) goto LAB_001c4ee8;
  }
  else {
    __stream = (FILE *)param_1[2];
    if (__stream == (FILE *)0x0) {
      __stream = fopen(*(char **)(iVar2 + 8),"rb");
      param_1[2] = (int)__stream;
      if (__stream == (FILE *)0x0) {
        return 0xffffffff;
      }
    }
    sVar1 = fread(param_2,1,param_3,__stream);
  }
  if (sVar1 != 0) {
    return sVar1;
  }
LAB_001c4ee8:
  if ((FILE *)param_1[2] != (FILE *)0x0) {
    fclose((FILE *)param_1[2]);
    param_1[2] = 0;
  }
  *param_1 = *(int *)*param_1;
  return 0;
}



/* 0x001b4f48 FUN_001c4f48 */

undefined4 FUN_001c4f48(void)

{
  code *pcVar1;
  char *__filename;
  undefined4 uVar2;
  
  __filename = (char *)(*Curl_cstrdup)();
  pcVar1 = Curl_cstrdup;
  if (__filename == (char *)0x0) {
    return 0;
  }
  basename(__filename);
  uVar2 = (*pcVar1)();
  (*Curl_cfree)(__filename);
  return uVar2;
}


