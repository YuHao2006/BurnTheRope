/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x0016e600 FUN_0017e600 */

int FUN_0017e600(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
                undefined4 *param_5)

{
  int iVar1;
  undefined1 uVar4;
  undefined1 uVar3;
  undefined1 uVar2;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  void *__s1;
  int extraout_r1;
  undefined4 uVar11;
  undefined4 uVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int local_5c;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_2c [2];
  
  uVar11 = *param_1;
  iVar5 = FT_Raccess_Get_HeaderInfo();
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar6 = FT_Raccess_Get_DataOffsets
                    (param_1,param_2,local_3c,local_38,0x504f5354,&local_34,&local_30);
  iVar5 = local_34;
  if (iVar6 == 0) {
    local_2c[0] = 1;
    uVar12 = *param_1;
    iVar6 = 1;
    if (param_4 + 1U < 2) {
      iVar15 = 0;
      for (iVar6 = 0; iVar6 < local_30; iVar6 = iVar6 + 1) {
        local_2c[0] = FT_Stream_Seek(param_2,*(undefined4 *)(iVar5 + iVar6 * 4));
        if ((local_2c[0] != 0) || (iVar7 = FT_Stream_ReadULong(param_2,local_2c), local_2c[0] != 0))
        goto LAB_0017e7ec;
        iVar15 = iVar15 + iVar7 + 6;
      }
      puVar8 = (undefined1 *)ft_mem_alloc(uVar12,iVar15 + 2,local_2c);
      if (local_2c[0] == 0) {
        iVar16 = 2;
        iVar14 = 6;
        iVar7 = 1;
        *puVar8 = 0x80;
        puVar8[1] = 1;
        puVar8[2] = 0;
        puVar8[3] = 0;
        puVar8[4] = 0;
        puVar8[5] = 0;
        local_5c = local_2c[0];
        iVar6 = 0;
        while( true ) {
          uVar2 = (undefined1)((uint)iVar6 >> 8);
          uVar3 = (undefined1)((uint)iVar6 >> 0x10);
          uVar4 = (undefined1)((uint)iVar6 >> 0x18);
          if (local_30 <= local_5c) break;
          local_2c[0] = FT_Stream_Seek(param_2,*(undefined4 *)(iVar5 + local_5c * 4));
          if (local_2c[0] != 0) goto LAB_0017e7e4;
          iVar9 = FT_Stream_ReadULong(param_2,local_2c);
          if ((local_2c[0] != 0) ||
             (iVar10 = FT_Stream_ReadUShort(param_2,local_2c), local_2c[0] != 0)) goto LAB_0017e7ec;
          iVar1 = iVar10 >> 8;
          if (iVar1 != 0) {
            if (iVar9 < 3) {
              iVar9 = 0;
            }
            else {
              iVar9 = iVar9 + -2;
            }
            if (iVar1 == iVar7) {
              iVar7 = iVar14;
              iVar6 = iVar6 + iVar9;
            }
            else {
              if (iVar15 <= iVar16) goto LAB_0017e7e4;
              puVar8[iVar16] = (char)iVar6;
              puVar8[iVar16 + 1] = uVar2;
              puVar8[iVar16 + 2] = uVar3;
              puVar8[iVar16 + 3] = uVar4;
              if (iVar1 == 5) break;
              if (iVar15 + -3 <= iVar14) goto LAB_0017e7e4;
              iVar16 = iVar14 + 2;
              iVar7 = iVar14 + 6;
              puVar8[iVar14] = 0x80;
              puVar8[iVar14 + 1] = (char)((uint)iVar10 >> 8);
              puVar8[iVar16] = 0;
              puVar8[iVar14 + 3] = 0;
              puVar8[iVar14 + 4] = 0;
              puVar8[iVar14 + 5] = 0;
              iVar6 = iVar9;
            }
            local_2c[0] = 1;
            if ((iVar15 < iVar7) || (iVar14 = iVar7 + iVar9, iVar15 < iVar14)) goto LAB_0017e7e4;
            local_2c[0] = FT_Stream_Read(param_2,puVar8 + iVar7);
            iVar7 = iVar1;
            if (local_2c[0] != 0) goto LAB_0017e7e4;
          }
          local_5c = local_5c + 1;
        }
        if (iVar14 <= iVar15) {
          puVar8[iVar14] = 0x80;
          puVar8[iVar14 + 1] = 3;
          if (iVar16 < iVar15) {
            puVar8[iVar16] = (char)iVar6;
            puVar8[iVar16 + 1] = uVar2;
            puVar8[iVar16 + 2] = uVar3;
            puVar8[iVar16 + 3] = uVar4;
            iVar6 = FUN_0017e3d0(param_1,puVar8,iVar14 + 2,0,"type1",param_5);
            goto LAB_0017e7ee;
          }
        }
LAB_0017e7e4:
        ft_mem_free(uVar12,puVar8);
      }
LAB_0017e7ec:
      iVar6 = local_2c[0];
    }
LAB_0017e7ee:
    ft_mem_free(uVar11,local_34);
    if (iVar6 == 0) {
      *(undefined4 *)*param_5 = 1;
      return 0;
    }
    return iVar6;
  }
  iVar6 = FT_Raccess_Get_DataOffsets
                    (param_1,param_2,local_3c,local_38,0x73666e74,&local_34,&local_30);
  iVar5 = local_30;
  if (iVar6 != 0) {
    return iVar6;
  }
  __aeabi_idivmod(param_4,local_30);
  uVar12 = *param_1;
  iVar6 = extraout_r1;
  if (extraout_r1 == -1) {
    iVar6 = 0;
  }
  if (iVar6 < iVar5) {
    iVar5 = *(int *)(local_34 + iVar6 * 4);
    local_2c[0] = FT_Stream_Seek(param_2,iVar5);
    if (local_2c[0] == 0) {
      iVar15 = FT_Stream_ReadULong(param_2,local_2c);
      if (local_2c[0] == 0) {
        if (iVar15 == -1) goto LAB_0017e83e;
        local_2c[0] = FUN_0017e470(param_1,param_2,iVar6,param_5);
        if ((local_2c[0] != 0) && (iVar5 = FT_Stream_Seek(param_2,iVar5 + 4), iVar5 == 0)) {
          __s1 = (void *)ft_mem_alloc(uVar12,iVar15,local_2c);
          iVar5 = local_2c[0];
          if (local_2c[0] != 0) goto LAB_0017e8f4;
          local_2c[0] = FT_Stream_Read(param_2,__s1,iVar15);
          if (local_2c[0] == 0) {
            if (iVar15 < 5) {
              pcVar13 = "truetype";
            }
            else {
              iVar5 = memcmp(__s1,&DAT_00221107,4);
              if (iVar5 == 0) {
                pcVar13 = "cff";
              }
              else {
                pcVar13 = "truetype";
              }
            }
            local_2c[0] = FUN_0017e3d0(param_1,__s1,iVar15,0,pcVar13,param_5);
          }
        }
      }
    }
    iVar5 = local_2c[0];
  }
  else {
LAB_0017e83e:
    iVar5 = 1;
  }
LAB_0017e8f4:
  ft_mem_free(uVar11,local_34);
  if (iVar5 == 0) {
    *(int *)*param_5 = local_30;
    return 0;
  }
  return iVar5;
}



/* 0x0016ed14 FUN_0017ed14 */

undefined4 FUN_0017ed14(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(undefined4 *)(param_2 + 0x48) = 0x6f75746c;
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  uVar3 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_2 + 0x6c) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_2 + 0x70) = uVar1;
  *(undefined4 *)(param_2 + 0x74) = uVar2;
  *(undefined4 *)(param_2 + 0x78) = uVar3;
  *(uint *)(param_2 + 0x7c) = *(uint *)(param_1 + 0x24) & 0xfffffffe;
  return 0;
}



/* 0x0016edf6 FUN_0017edf6 */

undefined4 * FUN_0017edf6(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *local_14;
  
  uVar1 = *param_1;
  *param_3 = 0;
  local_14 = param_2;
  puVar2 = (undefined4 *)ft_mem_alloc(uVar1,*param_2,&local_14,0,param_1);
  if (local_14 == (undefined4 *)0x0) {
    *puVar2 = param_1;
    puVar2[1] = param_2;
    puVar2[2] = param_2[1];
    *param_3 = puVar2;
  }
  return local_14;
}



/* 0x0016ee20 FUN_0017ee20 */

undefined4 FUN_0017ee20(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  uVar4 = *param_1;
  if (*(int *)(param_2 + 0x48) != 0x62697473) {
    return 0x12;
  }
  puVar3 = param_1 + 7;
  param_1[5] = *(undefined4 *)(param_2 + 100);
  param_1[6] = *(undefined4 *)(param_2 + 0x68);
  if ((*(uint *)(*(int *)(param_2 + 0x9c) + 4) & 1) == 0) {
    FT_Bitmap_New(puVar3);
    uVar4 = FT_Bitmap_Copy(uVar4,(undefined4 *)(param_2 + 0x4c),puVar3,param_4);
    return uVar4;
  }
  uVar4 = *(undefined4 *)(param_2 + 0x50);
  uVar1 = *(undefined4 *)(param_2 + 0x54);
  uVar2 = *(undefined4 *)(param_2 + 0x58);
  *puVar3 = *(undefined4 *)(param_2 + 0x4c);
  param_1[8] = uVar4;
  param_1[9] = uVar1;
  param_1[10] = uVar2;
  uVar4 = *(undefined4 *)(param_2 + 0x60);
  param_1[0xb] = *(undefined4 *)(param_2 + 0x5c);
  param_1[0xc] = uVar4;
  *(uint *)(*(int *)(param_2 + 0x9c) + 4) = *(uint *)(*(int *)(param_2 + 0x9c) + 4) & 0xfffffffe;
  return 0;
}



/* 0x0016f18c FUN_0017f18c */

void FUN_0017f18c(uint *param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  
  uVar7 = param_1[5];
  uVar8 = *param_1;
  if (uVar7 + 1 < uVar8) {
    *param_1 = uVar8 - 1;
    iVar10 = (uVar8 - 1) * 8;
    puVar6 = (undefined4 *)(param_1[2] + uVar7 * 8);
    puVar2 = (undefined4 *)(param_1[2] + iVar10);
    uVar3 = puVar2[1];
    *puVar6 = *puVar2;
    puVar6[1] = uVar3;
    if (param_2 != 0) {
      puVar2 = (undefined4 *)(uVar7 * 8 + 8 + param_1[2]);
      puVar6 = (undefined4 *)(iVar10 + -8 + param_1[2]);
      while( true ) {
        if (puVar6 <= puVar2) break;
        uVar11 = puVar2[1];
        uVar9 = *puVar2;
        uVar3 = *puVar6;
        puVar2[1] = puVar6[1];
        *puVar2 = uVar3;
        *puVar6 = uVar9;
        puVar6[1] = uVar11;
        puVar2 = puVar2 + 2;
        puVar6 = puVar6 + -2;
      }
      puVar5 = (undefined1 *)(param_1[3] + (uVar8 - 2));
      for (puVar4 = (undefined1 *)(param_1[3] + uVar7 + 1); puVar4 < puVar5; puVar4 = puVar4 + 1) {
        uVar1 = *puVar4;
        *puVar4 = *puVar5;
        *puVar5 = uVar1;
        puVar5 = puVar5 + -1;
      }
    }
    *(byte *)(param_1[3] + uVar7) = *(byte *)(param_1[3] + uVar7) | 4;
    *(byte *)(param_1[3] + (uVar8 - 2)) = *(byte *)(param_1[3] + (uVar8 - 2)) | 8;
  }
  else {
    *param_1 = uVar7;
  }
  param_1[5] = 0xffffffff;
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}



/* 0x0016f22e FUN_0017f22e */

undefined4 FUN_0017f22e(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  bVar3 = false;
  iVar1 = 0;
  iVar2 = 0;
  while (iVar2 != *param_1) {
    if ((*(byte *)(param_1[3] + iVar2) & 4) == 0) {
      if (!bVar3) goto LAB_0017f26e;
    }
    else if (bVar3) goto LAB_0017f26e;
    bVar3 = (int)((uint)*(byte *)(param_1[3] + iVar2) << 0x1c) < 0;
    iVar2 = iVar2 + 1;
    if (bVar3) {
      iVar1 = iVar1 + 1;
    }
    bVar3 = !bVar3;
  }
  if (bVar3) {
LAB_0017f26e:
    iVar1 = 0;
    iVar2 = iVar1;
  }
  else {
    *(undefined1 *)(param_1 + 7) = 1;
  }
  *param_2 = iVar2;
  *param_3 = iVar1;
  return 0;
}



/* 0x0016f278 FUN_0017f278 */

int FUN_0017f278(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int local_1c;
  
  uVar3 = param_1[1];
  local_1c = 0;
  if (uVar3 < (uint)(param_2 + *param_1)) {
    iVar4 = param_1[6];
    for (uVar2 = uVar3; uVar2 < (uint)(param_2 + *param_1); uVar2 = uVar2 + (uVar2 >> 1) + 0x10) {
    }
    iVar1 = ft_mem_realloc(iVar4,8,uVar3,uVar2,param_1[2],&local_1c,param_3);
    param_1[2] = iVar1;
    if (local_1c == 0) {
      iVar4 = ft_mem_realloc(iVar4,1,uVar3,uVar2,param_1[3],&local_1c,param_3);
      param_1[3] = iVar4;
      if (local_1c == 0) {
        param_1[1] = uVar2;
      }
    }
  }
  return local_1c;
}



/* 0x0016f2dc FUN_0017f2dc */

int FUN_0017f2dc(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = FUN_0017f278(param_1,3,param_3,param_4,param_4);
  if (iVar1 == 0) {
    iVar5 = *param_1;
    uVar2 = param_2[1];
    puVar4 = (undefined4 *)(param_1[2] + iVar5 * 8);
    iVar6 = param_1[3];
    *puVar4 = *param_2;
    puVar4[1] = uVar2;
    iVar3 = iVar6 + iVar5;
    uVar2 = param_3[1];
    puVar4[2] = *param_3;
    puVar4[3] = uVar2;
    uVar2 = param_4[1];
    puVar4[4] = *param_4;
    puVar4[5] = uVar2;
    *(undefined1 *)(iVar6 + iVar5) = 2;
    *(undefined1 *)(iVar3 + 1) = 2;
    *(undefined1 *)(iVar3 + 2) = 1;
    *param_1 = *param_1 + 3;
  }
  *(undefined1 *)(param_1 + 4) = 0;
  return iVar1;
}



/* 0x0016f33c FUN_0017f33c */

int FUN_0017f33c(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  char cVar10;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  iVar6 = param_1[0xf];
  uVar1 = FT_Angle_Diff(*param_1,param_1[1]);
  iVar5 = param_2 * -0xb40000 + 0x5a0000;
  iVar8 = iVar5 + *param_1;
  cVar10 = 0xb3ffff < uVar1;
  if (uVar1 == 0xb40000) {
    uVar1 = iVar5 * -2;
  }
  FT_Vector_From_Polar(&local_48,iVar6,iVar8);
  local_48 = param_1[2] + local_48;
  local_44 = param_1[3] + local_44;
  uVar4 = (int)uVar1 >> 0x20 & 0xffa60000;
  if (cVar10 == '\0') {
    uVar4 = 0x5a0000;
  }
  for (; uVar1 != 0; uVar1 = uVar1 - uVar9) {
    uVar9 = uVar1;
    if ((int)uVar1 < -0x5a0000) {
      uVar9 = 0xffa60000;
    }
    if (0x59ffff < (int)uVar9) {
      uVar9 = 0x5a0000;
    }
    iVar7 = iVar8 + uVar9;
    iVar5 = (int)((uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f)) >> 1;
    FT_Vector_From_Polar(&local_40,iVar6,iVar7);
    local_40 = param_1[2] + local_40;
    local_3c = param_1[3] + local_3c;
    iVar2 = FT_Sin(iVar5);
    iVar5 = FT_Cos(iVar5);
    uVar3 = FT_MulDiv(iVar6,iVar2 << 2,(iVar5 + 0x10000) * 3);
    FT_Vector_From_Polar(&local_38,uVar3,uVar4 + iVar8);
    local_38 = local_48 + local_38;
    local_34 = local_44 + local_34;
    FT_Vector_From_Polar(&local_30,uVar3,iVar7 - uVar4);
    local_30 = local_40 + local_30;
    local_2c = local_3c + local_2c;
    iVar8 = FUN_0017f2dc(param_1 + (param_2 + 2) * 8,&local_38,&local_30,&local_40);
    if (iVar8 != 0) goto LAB_0017f474;
    local_48 = local_40;
    local_44 = local_3c;
    iVar8 = iVar7;
  }
  iVar8 = 0;
LAB_0017f474:
  *(undefined1 *)(param_1 + (param_2 + 2) * 8 + 4) = 0;
  return iVar8;
}



/* 0x0016f488 FUN_0017f488 */

int FUN_0017f488(int *param_1,int *param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = *param_1;
  if ((char)param_1[4] == '\0') {
    if (((iVar1 != 0) && ((*(int *)(param_1[2] + (iVar1 + 0x1fffffff) * 8) - *param_2) + 1U < 3)) &&
       ((*(int *)(param_1[2] + (iVar1 + 0x1fffffff) * 8 + 4) - param_2[1]) + 1U < 3)) {
      return 0;
    }
    iVar1 = FUN_0017f278(param_1,1);
    if (iVar1 == 0) {
      iVar5 = *param_1;
      iVar2 = param_2[1];
      iVar3 = param_1[3];
      piVar4 = (int *)(param_1[2] + iVar5 * 8);
      *piVar4 = *param_2;
      piVar4[1] = iVar2;
      *(undefined1 *)(iVar3 + iVar5) = 1;
      *param_1 = *param_1 + 1;
    }
  }
  else {
    piVar4 = (int *)(param_1[2] + (iVar1 + 0x1fffffff) * 8);
    iVar1 = param_2[1];
    *piVar4 = *param_2;
    piVar4[1] = iVar1;
    iVar1 = 0;
  }
  *(undefined1 *)(param_1 + 4) = param_3;
  return iVar1;
}



/* 0x0016f50c FUN_0017f50c */

void FUN_0017f50c(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *local_28;
  int local_24;
  
  piVar3 = param_1 + (param_2 + 2) * 8;
  local_28 = param_1;
  local_24 = param_2;
  iVar1 = FT_Angle_Diff(*param_1,param_1[1]);
  iVar4 = param_2 * -0xb40000 + 0x5a0000;
  if (((char)piVar3[4] != '\0') && (param_3 != 0)) {
    iVar5 = param_1[0xf];
    iVar1 = iVar1 / 2;
    uVar2 = FT_Tan(iVar1);
    iVar5 = FT_MulFix(iVar5,uVar2);
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    if (iVar5 <= param_1[4] && iVar5 <= param_3) {
      iVar5 = *param_1;
      uVar2 = FT_Cos(iVar1);
      uVar2 = FT_DivFix(param_1[0xf],uVar2);
      FT_Vector_From_Polar(&local_28,uVar2,iVar1 + iVar5 + iVar4);
      local_28 = (int *)(param_1[2] + (int)local_28);
      local_24 = local_24 + param_1[3];
      goto LAB_0017f5ba;
    }
  }
  FT_Vector_From_Polar(&local_28,param_1[0xf],param_1[1] + iVar4);
  local_28 = (int *)(param_1[2] + (int)local_28);
  local_24 = local_24 + param_1[3];
  *(undefined1 *)(piVar3 + 4) = 0;
LAB_0017f5ba:
  FUN_0017f488(piVar3,&local_28,0);
  return;
}



/* 0x0016f5d0 FUN_0017f5d0 */

/* WARNING: Removing unreachable block (ram,0x0017f688) */

int FUN_0017f5d0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  iVar4 = param_1[0xc];
  piVar6 = param_1 + (param_2 + 2) * 8;
  if (iVar4 == 0) {
    iVar4 = FUN_0017f33c();
    return iVar4;
  }
  iVar8 = param_1[0xf];
  uVar7 = param_2 * -0xb40000 + 0x5a0000;
  if (iVar4 == 1) {
LAB_0017f65c:
    FT_Vector_From_Polar(&local_30,iVar8,param_1[1] + uVar7);
    local_30 = param_1[2] + local_30;
    local_2c = local_2c + param_1[3];
    *(undefined1 *)(piVar6 + 4) = 0;
  }
  else {
    iVar1 = FT_Angle_Diff(*param_1,param_1[1]);
    iVar5 = *param_1;
    if (iVar1 == 0xb40000) {
      uVar3 = uVar7;
    }
    else {
      uVar3 = iVar1 / 2;
      iVar5 = uVar3 + iVar5 + uVar7;
    }
    uVar2 = FT_Cos(uVar3);
    iVar1 = FT_MulFix(param_1[0xe],uVar2);
    if (iVar1 < 0x10000) {
      if (iVar4 != 2) goto LAB_0017f65c;
      if ((int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f)) < 0x3a) goto LAB_0017f73a;
      uVar2 = FT_MulFix(iVar8,param_1[0xe]);
      FT_Vector_From_Polar(&local_38,uVar2,iVar5);
      local_38 = param_1[2] + local_38;
      local_34 = param_1[3] + local_34;
      uVar3 = FT_Sin(uVar3);
      uVar2 = FT_DivFix(0x10000 - iVar1,(uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f));
      uVar2 = FT_MulFix(iVar8,uVar2);
      FT_Vector_From_Polar(&local_30,uVar2,iVar5 + uVar7);
      local_30 = local_38 + local_30;
      local_2c = local_34 + local_2c;
      iVar4 = FUN_0017f488(piVar6,&local_30,0);
      if (iVar4 != 0) {
        return iVar4;
      }
      FT_Vector_From_Polar(&local_30,uVar2,iVar5 - uVar7);
      local_30 = local_38 + local_30;
      local_2c = local_34 + local_2c;
      iVar4 = FUN_0017f488(piVar6,&local_30,0);
      if (iVar4 != 0) {
        return iVar4;
      }
      if (param_3 != 0) {
        return 0;
      }
      iVar4 = param_1[1];
    }
    else {
LAB_0017f73a:
      uVar2 = FT_DivFix(param_1[0xf],uVar2);
      FT_Vector_From_Polar(&local_30,uVar2,iVar5);
      local_30 = param_1[2] + local_30;
      local_2c = param_1[3] + local_2c;
      iVar4 = FUN_0017f488(piVar6,&local_30,0);
      if (iVar4 != 0) {
        return iVar4;
      }
      if (param_3 != 0) {
        return 0;
      }
      iVar4 = param_1[1];
      iVar8 = param_1[0xf];
    }
    FT_Vector_From_Polar(&local_30,iVar8,iVar4 + uVar7);
    local_30 = param_1[2] + local_30;
    local_2c = local_2c + param_1[3];
  }
  iVar4 = FUN_0017f488(piVar6,&local_30,0);
  return iVar4;
}



/* 0x0016f7a4 FUN_0017f7a4 */

void FUN_0017f7a4(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FT_Angle_Diff(*param_1,param_1[1]);
  if (iVar1 != 0) {
    iVar2 = FUN_0017f50c(param_1,-(iVar1 >> 0x1f),param_2);
    if (iVar2 == 0) {
      FUN_0017f5d0(param_1,(iVar1 >> 0x1f) + 1,param_2);
      return;
    }
  }
  return;
}



/* 0x0016f7d2 FUN_0017f7d2 */

int FUN_0017f7d2(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar1 = FUN_0017f278(param_1,2);
  if (iVar1 == 0) {
    iVar3 = *param_1;
    uVar2 = param_2[1];
    puVar4 = (undefined4 *)(param_1[2] + iVar3 * 8);
    iVar5 = param_1[3];
    *puVar4 = *param_2;
    puVar4[1] = uVar2;
    uVar2 = param_3[1];
    puVar4[2] = *param_3;
    puVar4[3] = uVar2;
    *(undefined1 *)(iVar5 + iVar3) = 0;
    *(undefined1 *)(iVar5 + iVar3 + 1) = 1;
    *param_1 = *param_1 + 2;
  }
  *(undefined1 *)(param_1 + 4) = 0;
  return iVar1;
}



/* 0x0016f820 FUN_0017f820 */

int FUN_0017f820(int *param_1,int param_2,int param_3,int param_4)

{
  int **ppiVar1;
  int iVar2;
  int iVar3;
  int *local_30;
  int local_2c;
  int local_28;
  int local_24;
  
  ppiVar1 = &local_30;
  iVar2 = param_1[0xb];
  local_30 = param_1;
  local_2c = param_2;
  local_28 = param_3;
  local_24 = param_4;
  if (iVar2 == 1) {
    *param_1 = param_2;
    param_1[1] = param_2 + 0xb40000;
    iVar2 = FUN_0017f33c(param_1,0);
  }
  else {
    if (iVar2 == 2) {
      iVar3 = param_1[0xf];
      FT_Vector_From_Polar(&local_28,iVar3,param_2 + 0x5a0000);
      FT_Vector_From_Polar(&local_30,iVar3,param_2);
      local_30 = (int *)((int)local_30 + param_1[2] + local_28);
      local_2c = local_2c + param_1[3] + local_24;
      iVar2 = FUN_0017f488(param_1 + 0x10,&local_30,0);
      if (iVar2 != 0) {
        return iVar2;
      }
      FT_Vector_From_Polar(&local_28,iVar3,param_2 + -0x5a0000);
      FT_Vector_From_Polar(&local_30,iVar3,param_2);
      local_30 = (int *)((int)local_30 + local_28 + param_1[2]);
      local_2c = local_2c + param_1[3] + local_24;
    }
    else {
      if (iVar2 != 0) {
        return 0;
      }
      iVar3 = param_1[0xf];
      ppiVar1 = (int **)&local_28;
      FT_Vector_From_Polar(ppiVar1,iVar3,param_2 + 0x5a0000);
      local_28 = param_1[2] + local_28;
      local_24 = param_1[3] + local_24;
      iVar2 = FUN_0017f488(param_1 + 0x10,ppiVar1,0);
      if (iVar2 != 0) {
        return iVar2;
      }
      FT_Vector_From_Polar(ppiVar1,iVar3,param_2 + -0x5a0000);
      local_28 = param_1[2] + local_28;
      local_24 = local_24 + param_1[3];
    }
    iVar2 = FUN_0017f488(param_1 + 0x10,ppiVar1,0);
  }
  return iVar2;
}



/* 0x0016f92c FUN_0017f92c */

int FUN_0017f92c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  
  FT_Vector_From_Polar(&local_30,*(undefined4 *)(param_1 + 0x3c),param_2 + 0x5a0000);
  local_28 = local_30 + *(int *)(param_1 + 8);
  local_24 = local_2c + *(int *)(param_1 + 0xc);
  if (-1 < *(int *)(param_1 + 0x54)) {
    FUN_0017f18c(param_1 + 0x40,0);
  }
  *(undefined1 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x40);
  iVar1 = FUN_0017f488(param_1 + 0x40,&local_28);
  if (iVar1 == 0) {
    local_28 = *(int *)(param_1 + 8) - local_30;
    local_24 = *(int *)(param_1 + 0xc) - local_2c;
    if (-1 < *(int *)(param_1 + 0x74)) {
      FUN_0017f18c(param_1 + 0x60);
    }
    *(undefined1 *)(param_1 + 0x70) = 0;
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x60);
    iVar1 = FUN_0017f488(param_1 + 0x60,&local_28,0);
    *(int *)(param_1 + 0x18) = param_2;
    *(undefined1 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x24) = param_3;
  }
  return iVar1;
}



/* 0x00170b10 FUN_00180b10 */

void FUN_00180b10(undefined4 *param_1)

{
  fclose((FILE *)param_1[3]);
  param_1[3] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}



/* 0x00170b24 FUN_00180b24 */

size_t FUN_00180b24(int param_1,uint param_2,void *param_3,size_t param_4)

{
  size_t sVar1;
  FILE *__stream;
  
  if ((param_4 == 0) && (*(uint *)(param_1 + 4) < param_2)) {
    return 1;
  }
  __stream = *(FILE **)(param_1 + 0xc);
  if (*(uint *)(param_1 + 8) != param_2) {
    fseek(__stream,param_2,0);
  }
  sVar1 = fread(param_3,1,param_4,__stream);
  return sVar1;
}



/* 0x00170c10 FUN_00180c10 */

void FUN_00180c10(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0xc) * 0x10 + -4) = param_2;
  }
  return;
}



/* 0x00170c20 FUN_00180c20 */

void FUN_00180c20(uint *param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  if (param_2 < *param_1) {
    piVar1 = (int *)(param_2 * 0x1c + param_1[2]);
    if ((piVar1[4] & 4U) == 0) {
      piVar1[4] = piVar1[4] | 4;
      uVar3 = param_1[1];
      piVar4 = (int *)(param_1[4] - 4);
      piVar1[5] = 0;
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        piVar4 = piVar4 + 1;
        piVar2 = (int *)*piVar4;
        if ((*piVar2 <= piVar1[1] + *piVar1) && (*piVar1 <= *piVar2 + piVar2[1])) {
          piVar1[5] = (int)piVar2;
          break;
        }
      }
      uVar3 = param_1[1];
      if (uVar3 < *param_1) {
        param_1[1] = uVar3 + 1;
        *(int **)(param_1[4] + uVar3 * 4) = piVar1;
        return;
      }
    }
  }
  return;
}



/* 0x00170c7c FUN_00180c7c */

void FUN_00180c7c(uint *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  
  pbVar6 = (byte *)param_2[2];
  iVar11 = *param_2;
  uVar4 = param_1[2];
  for (uVar5 = *param_1; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)(uVar4 + 0x18) = 0xffffffff;
    *(uint *)(uVar4 + 0x10) = *(uint *)(uVar4 + 0x10) & 0xfffffffb;
    uVar4 = uVar4 + 0x1c;
  }
  uVar4 = 0;
  uVar5 = 0;
  uVar9 = 0;
  for (iVar2 = 0; iVar2 != iVar11; iVar2 = iVar2 + 1) {
    if (uVar4 == 0) {
      uVar9 = (uint)*pbVar6;
      pbVar6 = pbVar6 + 1;
      uVar4 = 0x80;
    }
    if ((uVar9 & uVar4) != 0) {
      iVar7 = iVar2 * 0x1c + param_1[2];
      if (((*(uint *)(iVar7 + 0x10) & 4) == 0) &&
         (*(uint *)(iVar7 + 0x10) = *(uint *)(iVar7 + 0x10) | 4, uVar5 < *param_1)) {
        *(int *)(param_1[3] + uVar5 * 4) = iVar7;
        uVar5 = uVar5 + 1;
      }
    }
    uVar4 = (int)uVar4 >> 1;
  }
  puVar12 = (undefined4 *)param_1[3];
  iVar11 = 1;
  param_1[1] = uVar5;
  do {
    if ((int)uVar5 <= iVar11) {
      return;
    }
    puVar12 = puVar12 + 1;
    piVar8 = (int *)*puVar12;
    puVar3 = puVar12;
    iVar2 = iVar11;
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      puVar1 = puVar3 + -1;
      piVar10 = (int *)*puVar1;
      if (*piVar10 < *piVar8) break;
      *puVar1 = piVar8;
      *puVar3 = piVar10;
      puVar3 = puVar1;
    }
    iVar11 = iVar11 + 1;
  } while( true );
}



/* 0x00170d18 FUN_00180d18 */

undefined4 FUN_00180d18(uint param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f);
  iVar2 = (param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f);
  if (iVar3 * 0xc < iVar2) {
    if ((int)param_1 < 0) {
      uVar1 = 0xfffffffe;
    }
    else {
      uVar1 = 2;
    }
    return uVar1;
  }
  if (iVar3 <= iVar2 * 0xc) {
    return 4;
  }
  if ((int)param_2 < 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



/* 0x00170d56 FUN_00180d56 */

void FUN_00180d56(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = param_1[2];
  puVar1 = *(undefined4 **)(param_1[5] + 4);
  for (iVar3 = *param_1; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    if (param_2 == 0) {
      *(undefined4 *)(iVar2 + 0x24) = *puVar1;
      uVar4 = puVar1[1];
    }
    else {
      *(undefined4 *)(iVar2 + 0x24) = puVar1[1];
      uVar4 = *puVar1;
    }
    *(undefined4 *)(iVar2 + 0x28) = uVar4;
    iVar2 = iVar2 + 0x30;
    puVar1 = puVar1 + 2;
  }
  return;
}



/* 0x00170d8e FUN_00180d8e */

void FUN_00180d8e(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  
  iVar4 = *(int *)(param_1 + 0xc);
  iVar5 = *(int *)(param_1 + 4);
  iVar1 = -param_5;
  do {
    if (param_3 == 0) {
      return;
    }
    uVar2 = *(uint *)(param_2 + 0x10);
    iVar3 = *(int *)(param_2 + 0x24);
    if (-1 < (int)(uVar2 << 0x1b)) {
      iVar6 = (int)*(char *)(param_2 + 0x14);
      if (iVar6 == param_5) {
LAB_00180e32:
        if (iVar6 != 0) {
LAB_00180dcc:
          for (iVar6 = 0; iVar6 != iVar5; iVar6 = iVar6 + 1) {
            piVar10 = *(int **)(iVar4 + iVar6 * 4);
            if ((iVar3 - *piVar10 < param_4) && (-(iVar3 - *piVar10) < param_4)) {
              uVar2 = uVar2 | 0x210;
              goto LAB_00180e2a;
            }
          }
          goto LAB_00180ee0;
        }
      }
      else if (iVar6 == iVar1) {
LAB_00180dc6:
        if (iVar6 != 0) {
          if (iVar6 != param_5) {
            if (iVar6 == iVar1) {
              iVar6 = 0;
LAB_00180e04:
              if (iVar6 != iVar5) {
                piVar10 = *(int **)(iVar4 + iVar6 * 4);
                iVar7 = (iVar3 - *piVar10) - piVar10[1];
                if ((param_4 <= iVar7) || (param_4 <= -iVar7)) break;
                uVar2 = uVar2 | 0x410;
LAB_00180e2a:
                *(uint *)(param_2 + 0x10) = uVar2;
                *(int **)(param_2 + 0x20) = piVar10;
              }
            }
            goto LAB_00180ee0;
          }
          goto LAB_00180dcc;
        }
      }
      else {
        iVar6 = (int)*(char *)(param_2 + 0x15);
        if (iVar6 == param_5) goto LAB_00180e32;
        if (iVar6 == iVar1) goto LAB_00180dc6;
      }
      if ((int)(uVar2 << 0x19) < 0) {
        if (param_5 == 2) {
          uVar9 = 0x80;
          uVar8 = 0x100;
        }
        else {
          uVar9 = 0x100;
          uVar8 = 0x80;
        }
        if ((uVar9 & uVar2) == 0) {
          if ((uVar8 & uVar2) != 0) {
            iVar6 = 0;
LAB_00180e8c:
            if (iVar6 != iVar5) {
              piVar10 = *(int **)(iVar4 + iVar6 * 4);
              iVar7 = (iVar3 - *piVar10) - piVar10[1];
              if ((param_4 <= iVar7) || (param_4 <= -iVar7)) goto LAB_00180e88;
              uVar2 = uVar2 | 0x410;
              *(int **)(param_2 + 0x20) = piVar10;
LAB_00180eb6:
              *(uint *)(param_2 + 0x10) = uVar2;
            }
          }
        }
        else {
          for (iVar6 = 0; iVar6 != iVar5; iVar6 = iVar6 + 1) {
            piVar10 = *(int **)(iVar4 + iVar6 * 4);
            iVar7 = iVar3 - *piVar10;
            if ((iVar7 < param_4) && (-iVar7 < param_4)) {
              *(int **)(param_2 + 0x20) = piVar10;
              uVar2 = uVar2 | 0x210;
              goto LAB_00180eb6;
            }
          }
        }
        iVar6 = 0;
        if (*(int *)(param_2 + 0x20) == 0) {
          for (; iVar6 != iVar5; iVar6 = iVar6 + 1) {
            piVar10 = *(int **)(iVar4 + iVar6 * 4);
            if ((*piVar10 <= iVar3) && (iVar3 <= *piVar10 + piVar10[1])) {
              *(int **)(param_2 + 0x20) = piVar10;
              break;
            }
          }
        }
      }
    }
LAB_00180ee0:
    param_3 = param_3 + -1;
    param_2 = param_2 + 0x30;
  } while( true );
  iVar6 = iVar6 + 1;
  goto LAB_00180e04;
LAB_00180e88:
  iVar6 = iVar6 + 1;
  goto LAB_00180e8c;
}



/* 0x00170ef6 FUN_00180ef6 */

void FUN_00180ef6(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  param_1 = param_2 * 0xcc + param_1;
  iVar5 = *(int *)(param_1 + 4);
  uVar6 = *(undefined4 *)(param_1 + 200);
  if (iVar5 != 0) {
    iVar1 = FT_MulFix(*(undefined4 *)(param_1 + 8),uVar6,param_3,param_4,param_4);
    *(int *)(param_1 + 0xc) = iVar1;
    *(uint *)(param_1 + 0x10) = iVar1 + 0x20U & 0xffffffc0;
    iVar1 = param_1 + 0x20;
    while (iVar5 = iVar5 + -1, iVar5 != 0) {
      iVar2 = FT_MulFix(*(undefined4 *)(iVar1 + -0xc),uVar6);
      iVar3 = iVar2 - *(int *)(param_1 + 0xc);
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      iVar4 = *(int *)(param_1 + 0xc);
      if (0x7f < iVar3) {
        iVar4 = iVar2;
      }
      *(int *)(iVar1 + -8) = iVar4;
      *(uint *)(iVar1 + -4) = iVar4 + 0x20U & 0xffffffc0;
      iVar1 = iVar1 + 0xc;
    }
  }
  return;
}



/* 0x00170f50 FUN_00180f50 */

undefined4 FUN_00180f50(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int extraout_r2;
  undefined1 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  
  iVar2 = *(int *)(param_1 + 200);
  iVar8 = param_1;
  iVar1 = param_3;
  if ((param_2 != iVar2) || (iVar2 = *(int *)(param_1 + 0xcc), param_4 != iVar2)) {
    *(int *)(param_1 + 200) = param_2;
    *(int *)(param_1 + 0xcc) = param_4;
    FUN_00180ef6(param_1,0,iVar2,param_4,param_1,param_2,param_3);
    iVar2 = extraout_r2;
  }
  iVar4 = *(int *)(param_1 + 0x194);
  if ((param_3 != iVar4) || (iVar4 = *(int *)(param_1 + 0x198), param_5 != iVar4)) {
    *(int *)(param_1 + 0x194) = param_3;
    *(int *)(param_1 + 0x198) = param_5;
    FUN_00180ef6(param_1,1,iVar2,iVar4,iVar8,param_2,iVar1);
    if (param_3 < 0x20c49ba) {
      if (param_3 * 0x7d < *(int *)(param_1 + 0x9ac) * 8) {
        uVar3 = 1;
      }
      else {
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 0;
    }
    iVar2 = *(int *)(param_1 + 0x9b0);
    *(undefined1 *)(param_1 + 0x9bc) = uVar3;
    while ((0 < iVar2 && (iVar8 = FT_MulFix(iVar2,param_3), 0x20 < iVar8))) {
      iVar2 = iVar2 + -1;
    }
    *(int *)(param_1 + 0x9b4) = iVar2;
    iVar2 = 0;
    do {
      if (iVar2 == 1) {
        piVar5 = (int *)(param_1 + 0x3a0);
      }
      else if (iVar2 == 0) {
        piVar5 = (int *)(param_1 + 0x19c);
      }
      else if (iVar2 == 2) {
        piVar5 = (int *)(param_1 + 0x5a4);
      }
      else {
        piVar5 = (int *)(param_1 + 0x7a8);
      }
      iVar8 = *piVar5;
      piVar5 = piVar5 + 1;
      for (; iVar8 != 0; iVar8 = iVar8 + -1) {
        iVar1 = FT_MulFix(piVar5[2],param_3);
        piVar5[7] = iVar1 + param_5;
        iVar1 = FT_MulFix(piVar5[3],param_3);
        piVar5[6] = iVar1 + param_5;
        iVar1 = FT_MulFix(*piVar5,param_3);
        piVar5[4] = iVar1 + param_5;
        iVar1 = FT_MulFix(piVar5[1],param_3);
        piVar5[4] = piVar5[4] + 0x20U & 0xffffffc0;
        piVar5[5] = iVar1;
        piVar5 = piVar5 + 8;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 4);
    piVar5 = (int *)(param_1 + 0x19c);
    iVar2 = 0;
    do {
      if (iVar2 == 0) {
        piVar9 = piVar5 + 0x102;
        piVar6 = piVar5;
      }
      else {
        piVar6 = (int *)(param_1 + 0x3a0);
        piVar9 = (int *)(param_1 + 0x7a8);
      }
      piVar7 = piVar6 + 9;
      for (iVar8 = *piVar6; iVar8 != 0; iVar8 = iVar8 + -1) {
        piVar6 = piVar9 + 1;
        for (iVar1 = *piVar9; iVar1 != 0; iVar1 = iVar1 + -1) {
          iVar4 = piVar7[-8] - *piVar6;
          if (iVar4 < 0) {
            iVar4 = -iVar4;
          }
          iVar4 = FT_MulFix(iVar4,param_3);
          if (iVar4 < 0x40) {
            piVar7[-1] = piVar6[7];
            piVar7[-2] = piVar6[6];
            piVar7[-4] = piVar6[4];
            piVar7[-3] = piVar6[5];
            break;
          }
          piVar6 = piVar6 + 8;
        }
        piVar7 = piVar7 + 8;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 2);
  }
  return 0;
}



/* 0x00171100 FUN_00181100 */

undefined4 FUN_00181100(int param_1)

{
  undefined4 uVar1;
  void *__s;
  
  __s = (void *)(param_1 + 0x14);
  uVar1 = *(undefined4 *)(param_1 + 8);
  memset(__s,0,0x58);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  *(undefined4 *)(param_1 + 0x6c) = 0x181847;
  *(undefined4 *)(param_1 + 0x70) = 0x180f51;
  *(undefined1 **)(param_1 + 0x74) = &LAB_00181466_1;
  memset((void *)(param_1 + 0x78),0,0x1c);
  *(undefined4 *)(param_1 + 0x80) = 0x1828a9;
  *(undefined1 **)(param_1 + 0x7c) = &LAB_00182892_1;
  *(code **)(param_1 + 0x90) = ps_hints_apply + 1;
  *(undefined4 *)(param_1 + 0x84) = 0x1828e3;
  *(void **)(param_1 + 0x78) = __s;
  *(undefined4 *)(param_1 + 0x88) = 0x181afb;
  *(undefined4 *)(param_1 + 0x8c) = 0x182913;
  memset((void *)(param_1 + 0x94),0,0x1c);
  *(undefined4 *)(param_1 + 0x9c) = 0x1828a9;
  *(undefined1 **)(param_1 + 0x98) = &LAB_0018287c_1;
  *(code **)(param_1 + 0xac) = ps_hints_apply + 1;
  *(undefined4 *)(param_1 + 0xa0) = 0x181a81;
  *(void **)(param_1 + 0x94) = __s;
  *(undefined4 *)(param_1 + 0xa4) = 0x182a37;
  *(undefined4 *)(param_1 + 0xa8) = 0x1829f1;
  return 0;
}



/* 0x001711e0 FUN_001811e0 */

void FUN_001811e0(uint *param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int local_24;
  
  uVar3 = *param_1;
  if (param_1[1] < uVar3 + 1) {
    uVar4 = uVar3 + 8 & 0xfffffff8;
    local_24 = 0;
    uVar1 = ft_mem_realloc(param_2,0x10,param_1[1],uVar4,param_1[2],&local_24,param_3);
    param_1[2] = uVar1;
    if (local_24 != 0) {
      iVar2 = 0;
      goto LAB_00181234;
    }
    param_1[1] = uVar4;
  }
  iVar2 = param_1[2] + uVar3 * 0x10;
  *(undefined4 *)(param_1[2] + uVar3 * 0x10) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *param_1 = uVar3 + 1;
LAB_00181234:
  *param_3 = iVar2;
  return;
}



/* 0x0017123e FUN_0018123e */

int FUN_0018123e(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int local_14 [2];
  
  uVar3 = param_2 + 7U >> 3;
  local_14[0] = 0;
  uVar2 = *(int *)(param_1 + 4) + 7U >> 3;
  if (uVar2 < uVar3) {
    uVar3 = uVar3 + 7 & 0xfffffff8;
    uVar1 = ft_mem_realloc(param_3,1,uVar2,uVar3,*(undefined4 *)(param_1 + 8),local_14);
    *(undefined4 *)(param_1 + 8) = uVar1;
    if (local_14[0] == 0) {
      *(uint *)(param_1 + 4) = uVar3 << 3;
    }
  }
  return local_14[0];
}



/* 0x0017127e FUN_0018127e */

int FUN_0018127e(uint *param_1,uint param_2)

{
  int iVar1;
  
  if (-1 < (int)param_2) {
    if (*param_1 <= param_2) {
      iVar1 = FUN_0018123e(param_1,param_2 + 1);
      if (iVar1 != 0) {
        return iVar1;
      }
      *param_1 = param_2 + 1;
    }
    *(byte *)(param_1[2] + ((int)param_2 >> 3)) =
         (byte)(0x80 >> (param_2 & 7)) | *(byte *)(param_1[2] + ((int)param_2 >> 3));
  }
  return 0;
}



/* 0x001712b0 FUN_001812b0 */

void FUN_001812b0(uint *param_1,int param_2,int param_3,undefined4 param_4,uint *param_5)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int local_2c [2];
  
  if (param_3 < 0) {
    if (param_3 == -0x15) {
      param_2 = param_2 + -0x15;
      uVar7 = 3;
    }
    else {
      uVar7 = 1;
    }
    param_3 = 0;
  }
  else {
    uVar7 = 0;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = 0xffffffff;
  }
  uVar6 = 0;
  uVar4 = *param_1;
  piVar1 = (int *)param_1[2];
  do {
    if (uVar6 == uVar4) {
LAB_0018130c:
      uVar2 = param_1[1];
      uVar8 = uVar4 + 1;
      if (uVar2 <= uVar8) {
        local_2c[0] = 0;
        if (uVar2 < uVar8) {
          uVar9 = uVar4 + 8 & 0xfffffff8;
          uVar4 = ft_mem_realloc(param_4,0xc,uVar2,uVar9,(int *)param_1[2],local_2c);
          param_1[2] = uVar4;
          if (local_2c[0] == 0) {
            param_1[1] = uVar9;
          }
        }
        if (local_2c[0] != 0) {
          return;
        }
      }
      *param_1 = uVar8;
      iVar3 = uVar8 * 0xc + -0xc;
      iVar5 = param_1[2] + iVar3;
      *(int *)(param_1[2] + iVar3) = param_2;
      *(int *)(iVar5 + 4) = param_3;
      *(undefined4 *)(iVar5 + 8) = uVar7;
LAB_0018136c:
      if (param_1[3] == 0) {
        iVar3 = FUN_001811e0(param_1 + 3,param_4,local_2c);
      }
      else {
        iVar3 = 0;
        local_2c[0] = param_1[5] + (param_1[3] + 0xfffffff) * 0x10;
      }
      if (((iVar3 == 0) && (iVar3 = FUN_0018127e(local_2c[0],uVar6,param_4), iVar3 == 0)) &&
         (param_5 != (uint *)0x0)) {
        *param_5 = uVar6;
      }
      return;
    }
    if ((*piVar1 == param_2) && (piVar1[1] == param_3)) {
      if (uVar6 < uVar4) goto LAB_0018136c;
      goto LAB_0018130c;
    }
    uVar6 = uVar6 + 1;
    piVar1 = piVar1 + 3;
  } while( true );
}



/* 0x001713a8 FUN_001813a8 */

void FUN_001813a8(undefined4 *param_1,undefined4 param_2)

{
  ft_mem_free(param_2,param_1[6]);
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  ft_mem_free(param_2,param_1[3]);
  param_1[3] = 0;
  ft_mem_free(param_2,param_1[2]);
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[4] = 0;
  return;
}



/* 0x001713da FUN_001813da */

void FUN_001813da(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)param_1[2];
  for (iVar2 = param_1[1]; iVar2 != 0; iVar2 = iVar2 + -1) {
    ft_mem_free(param_2,puVar1[2]);
    puVar1[2] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[3] = 0;
    puVar1 = puVar1 + 4;
  }
  ft_mem_free(param_2,param_1[2]);
  param_1[2] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  return;
}



/* 0x0017141a FUN_0018141a */

void FUN_0018141a(undefined4 *param_1,undefined4 param_2)

{
  FUN_001813da(param_1 + 6);
  FUN_001813da(param_1 + 3,param_2);
  ft_mem_free(param_2,param_1[2]);
  param_1[2] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  return;
}



/* 0x00171442 FUN_00181442 */

void FUN_00181442(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  FUN_0018141a(param_1 + 0x24,uVar1);
  FUN_0018141a(param_1 + 0x48,uVar1);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* 0x0017148a FUN_0018148a */

uint FUN_0018148a(uint *param_1,uint param_2)

{
  if (param_2 < *param_1) {
    return (uint)*(byte *)(param_1[2] + ((int)param_2 >> 3)) & 0x80 >> (param_2 & 7);
  }
  return 0;
}



/* 0x001714a8 FUN_001814a8 */

int FUN_001814a8(int *param_1,undefined4 param_2)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint *puVar17;
  int iVar18;
  bool bVar19;
  
  iVar16 = (*param_1 + 0xfffffff) * 0x10;
  iVar7 = *param_1 + -1;
  do {
    if (iVar7 < 1) {
      return 0;
    }
    iVar13 = param_1[2];
    iVar4 = iVar13 + iVar16;
    puVar12 = (undefined4 *)(iVar4 + 8);
    iVar10 = iVar7 + -1;
    do {
      pbVar11 = *(byte **)(iVar4 + -8);
      pbVar2 = (byte *)*puVar12;
      uVar14 = *(uint *)(iVar4 + -0x10);
      if (*(uint *)(iVar13 + iVar16) < *(uint *)(iVar4 + -0x10)) {
        uVar14 = *(uint *)(iVar13 + iVar16);
      }
      for (; 7 < uVar14; uVar14 = uVar14 - 8) {
        bVar1 = *pbVar11;
        pbVar11 = pbVar11 + 1;
        if ((bVar1 & *pbVar2) != 0) goto LAB_0018150a;
        pbVar2 = pbVar2 + 1;
      }
      if ((uVar14 != 0) && (((uint)(*pbVar11 & *pbVar2) & ~(0xff >> (uVar14 & 0xff))) != 0)) {
LAB_0018150a:
        iVar4 = iVar7;
        if (iVar10 <= iVar7) {
          iVar4 = iVar10;
          iVar10 = iVar7;
        }
        if ((iVar4 < iVar10) && (iVar10 < *param_1)) {
          iVar18 = iVar10 * 0x10;
          puVar17 = (uint *)(iVar13 + iVar4 * 0x10);
          puVar12 = (undefined4 *)(iVar13 + iVar18);
          uVar15 = *(uint *)(iVar13 + iVar18);
          uVar14 = *(uint *)(iVar13 + iVar4 * 0x10);
          if (uVar15 != 0) {
            if (uVar14 < uVar15) {
              iVar4 = FUN_0018123e(puVar17,uVar15,param_2);
              if (iVar4 != 0) {
                return iVar4;
              }
              do {
                if (uVar14 < *puVar17) {
                  *(byte *)(puVar17[2] + ((int)uVar14 >> 3)) =
                       *(byte *)(puVar17[2] + ((int)uVar14 >> 3)) & ~(byte)(0x80 >> (uVar14 & 7));
                }
                uVar14 = uVar14 + 1;
              } while (uVar14 != uVar15);
            }
            iVar4 = puVar12[2];
            uVar14 = puVar17[2];
            for (uVar9 = 0; uVar9 != uVar15 + 7 >> 3; uVar9 = uVar9 + 1) {
              *(byte *)(uVar14 + uVar9) = *(byte *)(uVar14 + uVar9) | *(byte *)(iVar4 + uVar9);
            }
          }
          *(undefined4 *)(iVar13 + iVar18) = 0;
          puVar12[3] = 0;
          iVar10 = (*param_1 + -1) - iVar10;
          if (0 < iVar10) {
            uVar3 = *puVar12;
            uVar5 = puVar12[1];
            uVar6 = puVar12[2];
            uVar8 = puVar12[3];
            memmove(puVar12,puVar12 + 4,iVar10 * 0x10);
            puVar12 = puVar12 + iVar10 * 4;
            *puVar12 = uVar3;
            puVar12[1] = uVar5;
            puVar12[2] = uVar6;
            puVar12[3] = uVar8;
          }
          *param_1 = *param_1 + -1;
        }
        break;
      }
      iVar4 = iVar4 + -0x10;
      bVar19 = iVar10 != 0;
      iVar10 = iVar10 + -1;
    } while (bVar19);
    iVar16 = iVar16 + -0x10;
    iVar7 = iVar7 + -1;
  } while( true );
}



/* 0x00171618 FUN_00181618 */

void FUN_00181618(int param_1,uint param_2,short *param_3,int *param_4,int *param_5)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int local_3c;
  uint local_38;
  
  local_3c = *param_4;
  iVar6 = *param_5;
  bVar1 = true;
  local_38 = param_2;
  do {
    if (local_38 < 2) {
      *param_4 = local_3c;
      *param_5 = iVar6;
      return;
    }
    if ((bVar1) || (param_1 != 0)) {
      iVar4 = (int)param_3[1];
      bVar1 = false;
      iVar7 = *param_3 - iVar4;
      iVar3 = iVar6;
      piVar2 = param_5;
    }
    else {
      iVar4 = (int)*param_3;
      bVar1 = true;
      iVar7 = param_3[1] - iVar4;
      iVar3 = local_3c;
      piVar2 = param_4;
    }
    for (piVar2 = piVar2 + 1; (iVar3 != 0 && (*piVar2 <= iVar4)); piVar2 = piVar2 + 8) {
      if (iVar4 == *piVar2) {
        if (iVar7 < 0) {
          if (piVar2[1] <= iVar7) goto LAB_001816c8;
        }
        else if (iVar7 <= piVar2[1]) goto LAB_001816c8;
        piVar2[1] = iVar7;
        goto LAB_001816c8;
      }
      iVar3 = iVar3 + -1;
    }
    piVar5 = piVar2 + iVar3 * 8;
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar5 = piVar5[-8];
      piVar5[1] = piVar5[-7];
      piVar5[2] = piVar5[-6];
      piVar5[3] = piVar5[-5];
      piVar5[4] = piVar5[-4];
      piVar5[5] = piVar5[-3];
      piVar5[6] = piVar5[-2];
      piVar5[7] = piVar5[-1];
      piVar5 = piVar5 + -8;
    }
    *piVar2 = iVar4;
    piVar2[1] = iVar7;
    if (bVar1) {
      local_3c = local_3c + 1;
    }
    else {
      iVar6 = iVar6 + 1;
    }
LAB_001816c8:
    local_38 = local_38 - 2;
    bVar1 = false;
    param_3 = param_3 + 2;
  } while( true );
}



/* 0x001716e8 FUN_001816e8 */

void FUN_001816e8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,int param_7)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  if (param_7 == 0) {
    piVar5 = param_1 + 0x81;
  }
  else {
    piVar5 = param_1 + 0x183;
    param_1 = param_1 + 0x102;
  }
  *param_1 = 0;
  *piVar5 = 0;
  FUN_00181618();
  FUN_00181618(1,param_4,param_5,param_1,piVar5);
  iVar3 = *param_1;
  iVar6 = *piVar5;
  if (0 < iVar3) {
    iVar7 = iVar3;
    piVar4 = param_1 + 9;
    do {
      if ((iVar7 != 1) &&
         (iVar10 = *(int *)((int)(param_1 + 9) + (int)piVar4 + (-0x20 - (int)(param_1 + 1))) -
                   piVar4[-8], iVar10 < piVar4[-7])) {
        piVar4[-7] = iVar10;
      }
      iVar7 = iVar7 + -1;
      piVar4[-5] = piVar4[-8];
      piVar4[-6] = piVar4[-8] + piVar4[-7];
      piVar4 = piVar4 + 8;
    } while (iVar7 != 0);
  }
  if (0 < iVar6) {
    iVar7 = iVar6;
    piVar4 = piVar5 + 9;
    do {
      if ((iVar7 != 1) &&
         (iVar10 = piVar4[-8] -
                   *(int *)((int)(piVar5 + 9) + (int)piVar4 + (-0x20 - (int)(piVar5 + 1))),
         piVar4[-7] < iVar10)) {
        piVar4[-7] = iVar10;
      }
      iVar7 = iVar7 + -1;
      piVar4[-6] = piVar4[-8];
      piVar4[-5] = piVar4[-8] + piVar4[-7];
      piVar4 = piVar4 + 8;
    } while (iVar7 != 0);
  }
  iVar7 = 2;
  while( true ) {
    piVar4 = param_1 + 1;
    if (iVar3 != 0) {
      iVar1 = param_1[3];
      param_1[4] = param_1[4] - param_6;
      piVar2 = piVar4;
      iVar10 = iVar3;
      while (iVar10 = iVar10 + -1, iVar10 != 0) {
        iVar9 = *(int *)((int)param_1 + (int)piVar2 + (0x30 - (int)piVar4));
        iVar8 = iVar9 - iVar1;
        if (iVar8 < param_6 << 1) {
          iVar1 = iVar1 + iVar8 / 2;
          *(int *)((int)param_1 + (int)piVar2 + (0x30 - (int)piVar4)) = iVar1;
          piVar2[2] = iVar1;
        }
        else {
          piVar2[2] = iVar1 + param_6;
          *(int *)((int)param_1 + (int)piVar2 + (0x30 - (int)piVar4)) = iVar9 - param_6;
        }
        iVar1 = piVar2[10];
        piVar2 = piVar2 + 8;
      }
      piVar4[iVar3 * 8 + -6] = iVar1 + param_6;
    }
    iVar7 = iVar7 + -1;
    if (iVar7 == 0) break;
    iVar3 = iVar6;
    param_1 = piVar5;
  }
  return;
}



/* 0x00171846 FUN_00181846 */

int FUN_00181846(undefined4 param_1,int param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int local_1c;
  
  puVar2 = (undefined4 *)ft_mem_alloc(param_1,0x9c0,&local_1c);
  if (local_1c == 0) {
    *puVar2 = param_1;
    puVar2[0x35] = (uint)*(ushort *)(param_2 + 0x78);
    bVar1 = *(byte *)(param_2 + 0x7c);
    for (uVar3 = 0; bVar1 != uVar3; uVar3 = uVar3 + 1) {
      puVar2[uVar3 * 3 + 0x38] = (int)*(short *)(param_2 + 0x80 + uVar3 * 2);
    }
    puVar2[0x34] = *(byte *)(param_2 + 0x7c) + 1;
    puVar2[2] = (uint)*(ushort *)(param_2 + 0x7a);
    bVar1 = *(byte *)(param_2 + 0x7d);
    for (uVar3 = 0; bVar1 != uVar3; uVar3 = uVar3 + 1) {
      puVar2[uVar3 * 3 + 5] = (int)*(short *)(param_2 + 0x9a + uVar3 * 2);
    }
    puVar2[1] = *(byte *)(param_2 + 0x7d) + 1;
    FUN_001816e8(puVar2 + 0x67,*(undefined1 *)(param_2 + 8),param_2 + 0xc,
                 *(undefined1 *)(param_2 + 9),param_2 + 0x28,*(undefined4 *)(param_2 + 0x74),0);
    FUN_001816e8(puVar2 + 0x67,*(undefined1 *)(param_2 + 10),param_2 + 0x3c,
                 *(undefined1 *)(param_2 + 0xb),param_2 + 0x58,*(undefined4 *)(param_2 + 0x74),1);
    puVar2[0x26b] = *(undefined4 *)(param_2 + 0x6c);
    puVar2[0x26c] = *(undefined4 *)(param_2 + 0x70);
    uVar4 = *(undefined4 *)(param_2 + 0x74);
    puVar2[0x32] = 0;
    puVar2[0x33] = 0;
    puVar2[0x26e] = uVar4;
    puVar2[0x65] = 0;
    puVar2[0x66] = 0;
  }
  *param_3 = puVar2;
  return local_1c;
}



/* 0x00171936 FUN_00181936 */

int FUN_00181936(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  int local_2c [2];
  
  iVar4 = *param_2;
  iVar1 = ft_mem_realloc(param_4,4,0,iVar4 * 2,0,local_2c);
  param_1[3] = iVar1;
  if (local_2c[0] == 0) {
    iVar1 = ft_mem_realloc(param_4,0x1c,0,iVar4,0,local_2c);
    param_1[2] = iVar1;
    if (local_2c[0] == 0) {
      iVar1 = ft_mem_realloc(param_4,0x10,0,iVar4 * 2 + 1,0,local_2c);
      param_1[6] = iVar1;
      if (local_2c[0] == 0) {
        param_1[1] = 0;
        param_1[5] = 0;
        param_1[7] = 0;
        *param_1 = iVar4;
        param_1[4] = param_1[3] + iVar4 * 4;
        puVar2 = (undefined4 *)param_2[2];
        puVar3 = (undefined4 *)param_1[2];
        while( true ) {
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          *puVar3 = *puVar2;
          puVar3[1] = puVar2[1];
          puVar3[4] = puVar2[2];
          puVar2 = puVar2 + 3;
          puVar3 = puVar3 + 7;
        }
        if (param_3 != (int *)0x0) {
          piVar6 = (int *)param_3[2];
          iVar1 = *param_3;
          param_1[8] = (int)param_3;
          for (; iVar1 != 0; iVar1 = iVar1 + -1) {
            pbVar7 = (byte *)piVar6[2];
            iVar9 = *piVar6;
            uVar8 = 0;
            uVar5 = 0;
            for (iVar4 = 0; iVar4 != iVar9; iVar4 = iVar4 + 1) {
              if (uVar5 == 0) {
                uVar8 = (uint)*pbVar7;
                pbVar7 = pbVar7 + 1;
                uVar5 = 0x80;
              }
              if ((uVar5 & uVar8) != 0) {
                FUN_00180c20(param_1,iVar4);
              }
              uVar5 = (int)uVar5 >> 1;
            }
            piVar6 = piVar6 + 4;
          }
        }
        iVar1 = *param_1;
        if (param_1[1] != iVar1) {
          for (iVar4 = 0; iVar4 != iVar1; iVar4 = iVar4 + 1) {
            FUN_00180c20(param_1,iVar4);
          }
        }
      }
    }
  }
  return local_2c[0];
}



/* 0x00171a36 FUN_00181a36 */

void FUN_00181a36(undefined4 *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = param_2 != 0;
  if (param_1[3] - 1 < 2) {
    for (; param_3 != 0; param_3 = param_3 + -1) {
      iVar1 = FUN_001812b0(param_1 + (uint)bVar2 * 9 + 4,*param_4,param_4[1],*param_1,0,param_2);
      if (iVar1 != 0) {
        param_1[1] = iVar1;
        return;
      }
      param_4 = param_4 + 2;
    }
  }
  return;
}



/* 0x00171a80 FUN_00181a80 */

void FUN_00181a80(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int local_a8 [33];
  
  iVar4 = 0;
  for (; 0 < param_3; param_3 = param_3 - iVar5) {
    iVar5 = param_3;
    if (0xf < param_3) {
      iVar5 = 0x10;
    }
    iVar2 = 0;
    do {
      iVar4 = iVar4 + *(int *)(param_4 + iVar2 * 4);
      iVar1 = FT_RoundFix(iVar4);
      local_a8[iVar2] = iVar1 >> 0x10;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar5 << 1);
    iVar2 = 0;
    piVar3 = local_a8;
    do {
      iVar2 = iVar2 + 2;
      piVar3[1] = piVar3[1] - *piVar3;
      piVar3 = piVar3 + 2;
    } while (iVar2 < iVar5 << 1);
    if (*(int *)(param_1 + 4) == 0) {
      FUN_00181a36(param_1,param_2,iVar5,local_a8);
    }
  }
  return;
}



/* 0x00171afa FUN_00181afa */

void FUN_00181afa(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  int local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_1[1] == 0) {
    bVar5 = param_2 != 0;
    uVar3 = *param_1;
    if (param_1[3] == 1) {
      iVar4 = 0;
      do {
        iVar1 = FT_RoundFix(*param_3);
        iVar2 = FT_RoundFix(param_3[1]);
        iVar1 = FUN_001812b0(param_1 + (uint)bVar5 * 9 + 4,iVar1 >> 0x10,iVar2 >> 0x10,uVar3,
                             (int)&local_34 + iVar4);
        if (iVar1 != 0) goto LAB_00181bd0;
        iVar4 = iVar4 + 4;
        param_3 = param_3 + 2;
      } while (iVar4 != 0xc);
      local_38 = param_1[(uint)bVar5 * 9 + 0xc];
      for (iVar1 = param_1[(uint)bVar5 * 9 + 10]; iVar4 = local_38, iVar1 != 0; iVar1 = iVar1 + -1)
      {
        iVar2 = FUN_0018148a(local_38,local_34);
        if (((iVar2 != 0) || (iVar2 = FUN_0018148a(iVar4,uStack_30), iVar2 != 0)) ||
           (iVar2 = FUN_0018148a(iVar4,uStack_2c), iVar2 != 0)) goto LAB_00181ba8;
        local_38 = iVar4 + 0x10;
      }
      iVar1 = FUN_001811e0(param_1 + (uint)bVar5 * 9 + 10,uVar3,&local_38);
      if (iVar1 == 0) {
LAB_00181ba8:
        iVar1 = FUN_0018127e(local_38,local_34,uVar3);
        if (((iVar1 == 0) && (iVar1 = FUN_0018127e(local_38,uStack_30,uVar3), iVar1 == 0)) &&
           (iVar1 = FUN_0018127e(local_38,uStack_2c,uVar3), iVar1 == 0)) {
          return;
        }
      }
    }
    else {
      iVar1 = 6;
    }
LAB_00181bd0:
    param_1[1] = iVar1;
  }
  return;
}



/* 0x00171bd8 FUN_00181bd8 */

void FUN_00181bd8(int *param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  bool bVar15;
  
  iVar7 = param_3 * 0xcc + param_2;
  uVar4 = *(undefined4 *)(iVar7 + 200);
  iVar8 = *(int *)(iVar7 + 0xcc);
  if ((param_1[4] & 8U) != 0) {
    return;
  }
  iVar2 = FT_MulFix(*param_1);
  uVar9 = iVar8 + iVar2;
  uVar3 = FT_MulFix(param_1[1],uVar4);
  if (param_3 == 0) {
    if (*(char *)(param_4 + 0x78) == '\0') {
LAB_00181c2e:
      param_1[2] = uVar9;
      param_1[3] = uVar3;
      goto LAB_00181e86;
    }
    cVar1 = *(char *)(param_4 + 0x7a);
LAB_00181c3e:
    bVar15 = cVar1 != '\0';
  }
  else {
    if (param_3 == 1) {
      if (*(char *)(param_4 + 0x79) == '\0') goto LAB_00181c2e;
      cVar1 = *(char *)(param_4 + 0x7b);
      goto LAB_00181c3e;
    }
    bVar15 = false;
  }
  param_1[3] = uVar3;
  if (param_3 == 1) {
    iVar12 = *param_1;
    iVar2 = param_2 + 0x1a0;
    for (iVar8 = *(int *)(param_2 + 0x19c); iVar8 != 0; iVar8 = iVar8 + -1) {
      iVar14 = (param_1[1] + iVar12) - *(int *)(iVar2 + 0xc);
      if (iVar14 < -*(int *)(param_2 + 0x9b8)) break;
      if (param_1[1] + iVar12 <= *(int *)(iVar2 + 8) + *(int *)(param_2 + 0x9b8)) {
        if ((*(char *)(param_2 + 0x9bc) != '\0') || (iVar14 <= *(int *)(param_2 + 0x9b4))) {
          uVar10 = 1;
          uVar11 = *(uint *)(iVar2 + 0x10);
          goto LAB_00181cae;
        }
        break;
      }
      iVar2 = iVar2 + 0x20;
    }
    uVar10 = 0;
    uVar11 = uVar10;
LAB_00181cae:
    iVar2 = *(int *)(param_2 + 0x3a0);
    iVar8 = param_2 + iVar2 * 0x20 + 900;
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      iVar14 = *(int *)(iVar8 + 8) - iVar12;
      if (iVar14 < -*(int *)(param_2 + 0x9b8)) {
        iVar8 = 0;
        goto LAB_00181d00;
      }
      if (*(int *)(iVar8 + 0xc) - *(int *)(param_2 + 0x9b8) <= iVar12) {
        if ((*(char *)(param_2 + 0x9bc) == '\0') && (*(int *)(param_2 + 0x9b4) <= iVar14)) {
          iVar8 = 0;
        }
        else {
          uVar10 = uVar10 | 2;
          iVar8 = *(int *)(iVar8 + 0x10);
        }
        goto LAB_00181d00;
      }
      iVar8 = iVar8 + -0x20;
    }
    iVar8 = 0;
LAB_00181d00:
    if (uVar10 == 2) {
      param_1[2] = iVar8;
    }
    else if (uVar10 == 3) {
      param_1[2] = iVar8;
      param_1[3] = uVar11 - iVar8;
    }
    else {
      if (uVar10 != 1) goto LAB_00181d26;
      param_1[2] = uVar11 - uVar3;
    }
  }
  else {
    uVar10 = 0;
    uVar11 = 0;
LAB_00181d26:
    piVar13 = (int *)param_1[5];
    iVar8 = (int)uVar3 >> 1;
    if (piVar13 != (int *)0x0) {
      if (-1 < piVar13[4] << 0x1c) {
        FUN_00181bd8(piVar13,param_2,param_3,param_4);
      }
      iVar14 = piVar13[3];
      iVar12 = piVar13[2];
      iVar2 = FT_MulFix((*param_1 + (param_1[1] >> 1)) - (*piVar13 + (piVar13[1] >> 1)),uVar4);
      uVar9 = (iVar2 + iVar12 + (iVar14 >> 1)) - iVar8;
    }
    param_1[2] = uVar9;
    param_1[3] = uVar3;
    uVar5 = uVar9;
    if (*(char *)(param_4 + 0x7c) != '\0') {
      if ((int)uVar3 < 0x41) {
        if ((int)uVar3 < 0x20) {
          if ((int)uVar3 < 1) {
            uVar5 = uVar9 + 0x20 & 0xffffffc0;
          }
          else {
            uVar6 = uVar9 + 0x20 & 0xffffffc0;
            iVar7 = uVar6 - uVar9;
            uVar5 = uVar9 + uVar3 + 0x20 & 0xffffffc0;
            if (iVar7 < 0) {
              iVar7 = -iVar7;
            }
            iVar8 = uVar5 - (uVar9 + uVar3);
            if (iVar8 < 0) {
              iVar8 = -iVar8;
            }
            if (iVar7 <= iVar8) {
              uVar5 = uVar6;
            }
          }
        }
        else {
          uVar3 = 0x40;
          uVar5 = uVar9 + iVar8 & 0xffffffc0;
        }
      }
      else {
        uVar9 = *(uint *)(iVar7 + 0xc);
        iVar7 = uVar3 - uVar9;
        if (iVar7 < 0) {
          iVar7 = -iVar7;
        }
        if (iVar7 < 0x28) {
          if (0x2f < (int)uVar9) {
            uVar3 = uVar9;
            goto LAB_00181dde;
          }
          uVar3 = 0x30;
        }
        else {
LAB_00181dde:
          if (0xbf < (int)uVar3) {
            uVar3 = uVar3 + 0x20 & 0xffffffc0;
            goto LAB_00181e0c;
          }
        }
        uVar9 = uVar3 & 0x3f;
        if (9 < uVar9) {
          if (uVar9 < 0x20) {
            uVar3 = (uVar3 & 0xffffffc0) + 10;
          }
          else if (uVar9 < 0x36) {
            uVar3 = (uVar3 & 0xffffffc0) + 0x36;
          }
        }
      }
    }
LAB_00181e0c:
    uVar9 = (uVar5 + 0x20 & 0xffffffc0) - uVar5;
    uVar6 = ((uVar5 + uVar3 + 0x20 & 0xffffffc0) - uVar5) - uVar3;
    param_1[3] = uVar3;
    if ((int)((uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f)) <
        (int)((uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f))) {
      uVar9 = uVar6;
    }
    param_1[2] = uVar5 + uVar9;
  }
  if (!bVar15) goto LAB_00181e86;
  if (param_1[3] < 0x40) {
    uVar3 = 0x40;
  }
  else {
    uVar3 = param_1[3] + 0x20U & 0xffffffc0;
  }
  if (uVar10 != 2) {
    if (uVar10 == 3) goto LAB_00181e86;
    if (uVar10 != 1) {
      param_1[3] = uVar3;
      uVar9 = param_1[2] + ((int)uVar3 >> 1);
      if ((uVar3 & 0x40) == 0) {
        uVar9 = uVar9 + 0x20 & 0xffffffc0;
      }
      else {
        uVar9 = (uVar9 & 0xffffffc0) + 0x20;
      }
      param_1[2] = uVar9 - ((int)uVar3 >> 1);
      goto LAB_00181e86;
    }
    param_1[2] = uVar11 - uVar3;
  }
  param_1[3] = uVar3;
LAB_00181e86:
  param_1[4] = param_1[4] | 8;
  return;
}



/* 0x001728a8 FUN_001828a8 */

void FUN_001828a8(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1[1] == 0) {
    uVar2 = *param_1;
    FUN_00180c10(param_1 + 4);
    iVar1 = FUN_001814a8(param_1 + 10,uVar2);
    if (iVar1 == 0) {
      FUN_00180c10(param_1 + 0xd,param_2);
      FUN_001814a8(param_1 + 0x13,uVar2);
      return;
    }
  }
  return;
}



/* 0x001728e2 FUN_001828e2 */

void FUN_001828e2(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int local_18;
  int local_14;
  
  local_18 = param_1;
  local_14 = param_2;
  local_18 = FT_RoundFix(*param_3);
  local_18 = local_18 >> 0x10;
  local_14 = FT_RoundFix(param_3[1]);
  local_14 = local_14 >> 0x10;
  if (*(int *)(param_1 + 4) == 0) {
    FUN_00181a36(param_1,param_2,1,&local_18);
  }
  return;
}



/* 0x00172912 FUN_00182912 */

void FUN_00182912(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (param_1[1] == 0) {
    uVar2 = *param_1;
    if (param_1[3] == 1) {
      uStack_1c = param_2;
      uStack_18 = param_3;
      FUN_00180c10(param_1 + 4);
      iVar1 = FUN_001811e0(param_1 + 7,uVar2,&uStack_1c);
      if (iVar1 == 0) {
        FUN_00180c10(param_1 + 0xd,param_2);
        iVar1 = FUN_001811e0(param_1 + 0x10,uVar2,&uStack_1c);
        if (iVar1 == 0) {
          return;
        }
      }
    }
    else {
      iVar1 = 6;
    }
    param_1[1] = iVar1;
  }
  return;
}



/* 0x0017295c FUN_0018295c */

void FUN_0018295c(int param_1,int *param_2,uint param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  byte bVar6;
  int *local_24;
  
  local_24 = param_2;
  FUN_00180c10(param_1,param_5,param_3,param_4,param_1);
  iVar2 = FUN_001811e0(param_1 + 0xc,param_6,&local_24);
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0xc) == 0) {
      iVar2 = FUN_001811e0(param_1 + 0xc,param_6,&local_24);
    }
    else {
      local_24 = (int *)(*(int *)(param_1 + 0x14) + (*(int *)(param_1 + 0xc) + 0xfffffff) * 0x10);
      iVar2 = 0;
    }
    piVar1 = local_24;
    if ((iVar2 == 0) && (iVar2 = FUN_0018123e(local_24,param_4,param_6), iVar2 == 0)) {
      iVar2 = 0x80;
      pbVar5 = (byte *)piVar1[2];
      pbVar3 = (byte *)((int)param_2 + (param_3 >> 3));
      uVar4 = 0x80 >> (param_3 & 7);
      *piVar1 = param_4;
      while (param_4 != 0) {
        param_4 = param_4 + -1;
        if ((*pbVar3 & uVar4) == 0) {
          bVar6 = *pbVar5 & ~(byte)iVar2;
        }
        else {
          bVar6 = *pbVar5 | (byte)iVar2;
        }
        uVar4 = (int)uVar4 >> 1;
        *pbVar5 = bVar6;
        if (uVar4 == 0) {
          pbVar3 = pbVar3 + 1;
          uVar4 = 0x80;
        }
        iVar2 = iVar2 >> 1;
        if (iVar2 == 0) {
          pbVar5 = pbVar5 + 1;
          iVar2 = 0x80;
        }
      }
    }
  }
  return;
}



/* 0x001729f0 FUN_001829f0 */

void FUN_001829f0(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1[1] == 0) {
    iVar2 = param_1[4];
    iVar3 = param_1[0xd];
    uVar4 = *param_1;
    if (param_2 == iVar3 + iVar2) {
      iVar1 = FUN_0018295c(param_1 + 4,param_3,0,iVar2,0,uVar4);
      if ((iVar1 == 0) &&
         (iVar1 = FUN_0018295c(param_1 + 0xd,param_3,iVar2,iVar3,0,uVar4), iVar1 == 0)) {
        return;
      }
      param_1[1] = iVar1;
    }
  }
  return;
}



/* 0x00172a36 FUN_00182a36 */

void FUN_00182a36(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1[1] == 0) {
    iVar2 = param_1[0xd];
    uVar3 = *param_1;
    if (param_3 == iVar2 + param_1[4]) {
      iVar1 = FUN_0018295c(param_1 + 4,param_4,iVar2,param_1[4],param_2,uVar3);
      if ((iVar1 == 0) &&
         (iVar1 = FUN_0018295c(param_1 + 0xd,param_4,0,iVar2,param_2,uVar3), iVar1 == 0)) {
        return;
      }
      param_1[1] = iVar1;
    }
  }
  return;
}



/* 0x00172a82 FUN_00182a82 */

undefined4 FUN_00182a82(uint *param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  uVar5 = *param_1;
  uVar4 = *param_2;
  uVar1 = uVar5 & 0x7fffffff;
  uVar3 = uVar4 & 0x7fffffff;
  bVar6 = uVar3 <= uVar1;
  if (uVar1 == uVar3) {
    bVar6 = uVar4 <= uVar5;
  }
  if (bVar6 && (uVar1 != uVar3 || uVar5 != uVar4)) {
    return 1;
  }
  if (bVar6) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* 0x00172aa4 FUN_00182aa4 */

undefined4 FUN_00182aa4(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  uVar3 = *(uint *)(param_1 + 0x14);
  iVar1 = 0;
  uVar4 = uVar3 + (*(int *)(param_1 + 0x10) + 0x1fffffff) * 8;
LAB_00182ab6:
  do {
    if (uVar4 < uVar3) {
LAB_00182aec:
      if (iVar1 == 0) {
        return 0;
      }
      iVar2 = iVar1;
LAB_00182af0:
      return *(undefined4 *)(iVar2 + 4);
    }
    iVar5 = (int)(uVar4 - uVar3) >> 4;
    iVar2 = uVar3 + iVar5 * 8;
    uVar6 = *(uint *)(uVar3 + iVar5 * 8);
    if (uVar6 == param_2) goto LAB_00182af0;
    uVar6 = uVar6 & 0x7fffffff;
    if (uVar6 == param_2) {
      if (uVar3 == uVar4) goto LAB_00182af0;
      iVar1 = iVar2;
    }
    else {
      if (uVar3 == uVar4) goto LAB_00182aec;
      if (uVar6 < param_2) {
        uVar3 = iVar2 + 8;
        goto LAB_00182ab6;
      }
    }
    uVar4 = iVar2 - 8;
  } while( true );
}



/* 0x00172af6 FUN_00182af6 */

int FUN_00182af6(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  uVar3 = 0;
  iVar1 = 0;
  uVar2 = *param_2 + 1;
  uVar5 = *(uint *)(param_1 + 0x10);
  do {
    if (uVar5 <= uVar3) {
      if (iVar1 == 0) {
        if (uVar3 < *(uint *)(param_1 + 0x10)) {
          iVar1 = *(int *)(*(int *)(param_1 + 0x14) + uVar3 * 8 + 4);
          uVar2 = *(uint *)(*(int *)(param_1 + 0x14) + uVar3 * 8) & 0x7fffffff;
        }
        else {
          uVar2 = 0;
        }
      }
LAB_00182b5a:
      *param_2 = uVar2;
      return iVar1;
    }
    uVar4 = uVar3 + (uVar5 - uVar3 >> 1);
    iVar7 = *(int *)(param_1 + 0x14) + uVar4 * 8;
    uVar6 = *(uint *)(*(int *)(param_1 + 0x14) + uVar4 * 8);
    if (uVar6 == uVar2) {
      iVar1 = *(int *)(iVar7 + 4);
      goto LAB_00182b5a;
    }
    uVar6 = uVar6 & 0x7fffffff;
    if (uVar6 == uVar2) {
      iVar1 = *(int *)(iVar7 + 4);
    }
    else if (uVar6 < uVar2) {
      uVar3 = uVar4 + 1;
      uVar4 = uVar5;
    }
    uVar5 = uVar4;
  } while( true );
}



/* 0x00172bb0 FUN_00182bb0 */

undefined2 FUN_00182bb0(byte *param_1,byte *param_2)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  
  iVar10 = 0;
  iVar4 = 0x34;
  while( true ) {
    iVar8 = iVar4;
    if (iVar8 <= iVar10) {
      return 0;
    }
    iVar4 = iVar10 + iVar8 >> 1;
    pcVar7 = &DAT_00222576 + CONCAT11((&UNK_00222578)[iVar4 * 2],(&UNK_00222579)[iVar4 * 2]);
    if (((&DAT_00222576)[CONCAT11((&UNK_00222578)[iVar4 * 2],(&UNK_00222579)[iVar4 * 2])] & 0x7f) ==
        *param_1) break;
    if (((&DAT_00222576)[CONCAT11((&UNK_00222578)[iVar4 * 2],(&UNK_00222579)[iVar4 * 2])] & 0x7f) <
        *param_1) {
      iVar10 = iVar4 + 1;
      iVar4 = iVar8;
    }
  }
  param_1 = param_1 + 1;
  while (param_1 < param_2) {
    bVar3 = *param_1;
    param_1 = param_1 + 1;
    uVar5 = (uint)(byte)pcVar7[1];
    if (*pcVar7 < '\0') {
      if ((uint)bVar3 != (uVar5 & 0x7f)) {
        return 0;
      }
      pcVar7 = pcVar7 + 1;
    }
    else {
      if ((int)(uVar5 << 0x18) < 0) {
        pcVar7 = pcVar7 + 3;
      }
      else {
        pcVar7 = pcVar7 + 1;
      }
      pcVar6 = pcVar7 + 3;
      uVar9 = 0;
      do {
        if ((uVar5 & 0x7f) == uVar9) {
          return 0;
        }
        pcVar1 = pcVar6 + -2;
        uVar9 = uVar9 + 1;
        pcVar2 = pcVar6 + -1;
        pcVar6 = pcVar6 + 2;
        pcVar7 = &DAT_00222576 + CONCAT11(*pcVar1,*pcVar2);
      } while ((uint)bVar3 != ((byte)(&DAT_00222576)[CONCAT11(*pcVar1,*pcVar2)] & 0x7f));
    }
  }
  if ((*pcVar7 < '\0') || (-1 < pcVar7[1])) {
    return 0;
  }
  return CONCAT11(pcVar7[2],pcVar7[3]);
}



/* 0x00172c7c FUN_00182c7c */

uint FUN_00182c7c(char *param_1)

{
  uint uVar1;
  byte *pbVar2;
  char *pcVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  if (*param_1 == 'u') {
    if ((param_1[1] == 'n') && (param_1[2] == 'i')) {
      uVar6 = 0;
      pbVar2 = (byte *)(param_1 + 3);
      do {
        pbVar4 = pbVar2 + 1;
        uVar7 = (uint)*pbVar2;
        uVar1 = uVar7 - 0x30;
        if (9 < uVar1) {
          if (5 < uVar7 - 0x41) goto LAB_00182cbc;
          uVar1 = uVar7 - 0x37;
        }
        uVar6 = uVar1 + uVar6 * 0x10;
        pbVar2 = pbVar4;
      } while (pbVar4 != (byte *)(param_1 + 7));
      if (*pbVar4 == 0) {
        return uVar6;
      }
      if (*pbVar4 == 0x2e) goto LAB_00182cf6;
    }
LAB_00182cbc:
    iVar5 = 6;
    uVar6 = 0;
    pbVar2 = (byte *)(param_1 + 1);
    do {
      pbVar4 = pbVar2 + 1;
      uVar7 = (uint)*pbVar2;
      uVar1 = uVar7 - 0x30;
      if (9 < uVar1) {
        if (5 < uVar7 - 0x41) {
          if (2 < iVar5) goto LAB_00182ce0;
          break;
        }
        uVar1 = uVar7 - 0x37;
      }
      iVar5 = iVar5 + -1;
      uVar6 = uVar1 + uVar6 * 0x10;
      pbVar2 = pbVar4;
    } while (iVar5 != 0);
    if (*pbVar2 == 0) {
      return uVar6;
    }
    if (*pbVar2 == 0x2e) {
LAB_00182cf6:
      return uVar6 | 0x80000000;
    }
  }
LAB_00182ce0:
  pcVar3 = param_1;
  while( true ) {
    if (*pcVar3 == '\0') {
      if (param_1 < pcVar3) {
        uVar6 = FUN_00182bb0();
        return uVar6;
      }
      return 0;
    }
    if ((*pcVar3 == '.') && (param_1 < pcVar3)) break;
    pcVar3 = pcVar3 + 1;
  }
  if (pcVar3 == (char *)0x0) {
    return 0;
  }
  if (param_1 < pcVar3) {
    uVar6 = FUN_00182bb0();
  }
  else {
    uVar6 = 0;
  }
  return uVar6 | 0x80000000;
}



/* 0x00172d38 FUN_00182d38 */

int FUN_00182d38(undefined4 param_1,int param_2,uint param_3,code *param_4,code *param_5,
                undefined4 param_6)

{
  uint *puVar1;
  char *__s2;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  int local_7c;
  int local_78 [10];
  uint local_50 [11];
  
  memset(local_78,0,0x28);
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
  puVar1 = (uint *)ft_mem_realloc(param_1,8,0,param_3 + 10,0,&local_7c);
  *(uint **)(param_2 + 0x14) = puVar1;
  if (local_7c == 0) {
    for (uVar7 = 0; uVar7 != param_3; uVar7 = uVar7 + 1) {
      __s2 = (char *)(*param_4)(param_6,uVar7);
      if (__s2 != (char *)0x0) {
        iVar5 = 0;
        do {
          iVar2 = strcmp("Delta" + (&DAT_00230088)[iVar5],__s2);
          if (iVar2 == 0) {
            if (local_78[iVar5] == 0) {
              local_78[iVar5] = 1;
              local_50[iVar5] = uVar7;
            }
            break;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 != 10);
        uVar3 = FUN_00182c7c(__s2);
        if ((uVar3 & 0x7fffffff) != 0) {
          iVar5 = 0;
          do {
            if (uVar3 == (&DAT_002300b0)[iVar5]) {
              local_78[iVar5] = 2;
              break;
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 != 10);
          *puVar1 = uVar3;
          puVar1[1] = uVar7;
          puVar1 = puVar1 + 2;
        }
        if (param_5 != (code *)0x0) {
          (*param_5)(param_6,__s2);
        }
      }
    }
    iVar5 = 0;
    do {
      puVar6 = puVar1;
      if (*(int *)((int)local_78 + iVar5) == 1) {
        puVar6 = puVar1 + 2;
        *puVar1 = *(uint *)((int)&DAT_002300b0 + iVar5);
        puVar1[1] = *(uint *)((int)local_50 + iVar5);
      }
      iVar5 = iVar5 + 4;
      puVar1 = puVar6;
    } while (iVar5 != 0x28);
    uVar7 = (int)puVar6 - *(int *)(param_2 + 0x14) >> 3;
    if (uVar7 == 0) {
      ft_mem_free(param_1);
      *(undefined4 *)(param_2 + 0x14) = 0;
      if (local_7c == 0) {
        local_7c = 0xa3;
      }
    }
    else {
      if (uVar7 < param_3 >> 1) {
        uVar4 = ft_mem_realloc(param_1,8,param_3,uVar7,*(int *)(param_2 + 0x14),&local_7c);
        local_7c = 0;
        *(undefined4 *)(param_2 + 0x14) = uVar4;
      }
      qsort(*(void **)(param_2 + 0x14),uVar7,8,(__compar_fn_t)&FUN_00182a82_1);
    }
    *(uint *)(param_2 + 0x10) = uVar7;
  }
  return local_7c;
}



/* 0x00172eac FUN_00182eac */

void FUN_00182eac(int *param_1)

{
  int iVar1;
  int iVar2;
  
  param_1[8] = param_1[4];
  iVar1 = (param_1[4] + param_1[2]) / 2;
  param_1[6] = iVar1;
  iVar2 = (*param_1 + param_1[2]) / 2;
  param_1[2] = iVar2;
  param_1[9] = param_1[5];
  param_1[4] = (iVar2 + iVar1) / 2;
  iVar1 = (param_1[5] + param_1[3]) / 2;
  param_1[7] = iVar1;
  iVar2 = (param_1[1] + param_1[3]) / 2;
  param_1[3] = iVar2;
  param_1[5] = (iVar2 + iVar1) / 2;
  return;
}



/* 0x00172efa FUN_00182efa */

void FUN_00182efa(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  param_1[0xc] = param_1[6];
  iVar4 = param_1[6] + param_1[4] + 1 >> 1;
  iVar2 = *param_1 + param_1[2] + 1 >> 1;
  iVar1 = param_1[2] + param_1[4] + 1 >> 1;
  param_1[2] = iVar2;
  param_1[10] = iVar4;
  iVar2 = iVar2 + iVar1 + 1 >> 1;
  iVar3 = iVar4 + iVar1 + 1 >> 1;
  param_1[4] = iVar2;
  param_1[8] = iVar3;
  param_1[0xd] = param_1[7];
  iVar5 = param_1[7] + param_1[5] + 1 >> 1;
  iVar4 = param_1[1] + param_1[3] + 1 >> 1;
  iVar1 = param_1[3] + param_1[5] + 1 >> 1;
  param_1[3] = iVar4;
  param_1[6] = iVar3 + iVar2 + 1 >> 1;
  param_1[0xb] = iVar5;
  iVar2 = iVar4 + iVar1 + 1 >> 1;
  param_1[5] = iVar2;
  iVar1 = iVar5 + iVar1 + 1 >> 1;
  param_1[9] = iVar1;
  param_1[7] = iVar1 + iVar2 + 1 >> 1;
  return;
}



/* 0x00172fa2 FUN_00182fa2 */

void FUN_00182fa2(uint *param_1,undefined4 param_2,int param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  uVar6 = param_1[1];
  iVar7 = (param_4 - param_3) - uVar6;
  if ((int)param_1[5] < iVar7) {
    param_4 = param_4 & -uVar6;
  }
  uVar6 = (int)((param_3 + uVar6) - 1 & -uVar6) >> (*param_1 & 0xff);
  if ((int)param_1[5] < iVar7) {
    uVar5 = (int)param_4 >> (*param_1 & 0xff);
  }
  else {
    uVar5 = uVar6;
  }
  if ((-1 < (int)uVar5) && (uVar3 = (uint)(ushort)param_1[0xe], (int)uVar6 < (int)uVar3)) {
    uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
    if ((int)uVar3 <= (int)uVar5) {
      uVar5 = uVar3 - 1;
    }
    iVar7 = (int)uVar6 >> 3;
    iVar8 = (int)uVar5 >> 3;
    if (iVar7 < *(short *)((int)param_1 + 0x9e)) {
      *(short *)((int)param_1 + 0x9e) = (short)iVar7;
    }
    uVar3 = param_1[0xf];
    bVar2 = ~(byte)(0x7f >> (uVar5 & 7));
    iVar4 = param_1[0x25] + iVar7;
    iVar7 = iVar8 - iVar7;
    if ((short)param_1[0x28] < iVar8) {
      *(short *)(param_1 + 0x28) = (short)iVar8;
    }
    bVar1 = (byte)(0xff >> (uVar6 & 7));
    if (0 < iVar7) {
      *(byte *)(uVar3 + iVar4) = *(byte *)(uVar3 + iVar4) | bVar1;
      iVar8 = 0;
      while (iVar8 = iVar8 + 1, iVar8 != iVar7) {
        *(undefined1 *)(uVar3 + iVar4 + iVar8) = 0xff;
      }
      iVar7 = uVar3 + iVar4 + iVar7 + -1;
      *(byte *)(iVar7 + 1) = bVar2 | *(byte *)(iVar7 + 1);
      return;
    }
    *(byte *)(uVar3 + iVar4) = *(byte *)(uVar3 + iVar4) | bVar1 & bVar2;
  }
  return;
}



/* 0x00173352 FUN_00183352 */

void FUN_00183352(int param_1,int param_2,void *param_3)

{
  memset(param_3,0,0x10);
  if (*(int *)(param_2 + 0x48) == *(int *)(param_1 + 0x18)) {
    FT_Outline_Get_CBox(param_2 + 0x6c,param_3);
    return;
  }
  return;
}



/* 0x0017337c FUN_0018337c */

int FUN_0018337c(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  int local_50;
  int local_4c;
  int local_48;
  
  if (*(int *)(param_2 + 0x48) == *(int *)(param_1 + 0x18)) {
    if (param_3 == 2) {
      puVar2 = ft_raster5_renderer_class;
    }
    else {
      puVar2 = ft_raster1_renderer_class;
    }
    if (*(undefined1 **)(param_1 + 0x14) == puVar2) {
      return 0x13;
    }
    iVar4 = param_2 + 0x6c;
    if (param_4 != (undefined4 *)0x0) {
      FT_Outline_Translate(iVar4,*param_4,param_4[1]);
    }
    FT_Outline_Get_CBox(iVar4,&local_60);
    local_60 = local_60 + 0x20 & 0xffffffc0;
    local_58 = local_58 + 0x20 & 0xffffffc0;
    uVar5 = (int)(local_58 - local_60) >> 6;
    local_5c = local_5c + 0x20 & 0xffffffc0;
    local_54 = local_54 + 0x20 & 0xffffffc0;
    if ((uVar5 < 0x10000) && (uVar1 = (int)(local_54 - local_5c) >> 6, uVar1 < 0x10000)) {
      uVar6 = *(undefined4 *)(param_1 + 8);
      if (*(int *)(*(int *)(param_2 + 0x9c) + 4) << 0x1f < 0) {
        ft_mem_free(uVar6,*(undefined4 *)(param_2 + 0x58));
        *(undefined4 *)(param_2 + 0x58) = 0;
        *(uint *)(*(int *)(param_2 + 0x9c) + 4) =
             *(uint *)(*(int *)(param_2 + 0x9c) + 4) & 0xfffffffe;
      }
      if ((param_3 & 2) == 0) {
        uVar3 = uVar5 + 3 & 0xfffffffc;
        *(undefined1 *)(param_2 + 0x5e) = 2;
        *(undefined2 *)(param_2 + 0x5c) = 0x100;
      }
      else {
        *(undefined1 *)(param_2 + 0x5e) = 1;
        uVar3 = (uVar5 + 0xf >> 4) << 1;
      }
      *(uint *)(param_2 + 0x50) = uVar5;
      *(uint *)(param_2 + 0x4c) = uVar1;
      *(uint *)(param_2 + 0x54) = uVar3;
      uVar6 = ft_mem_realloc(uVar6,uVar1,0,uVar3,0,&local_64);
      *(undefined4 *)(param_2 + 0x58) = uVar6;
      if (local_64 != 0) {
        return local_64;
      }
      *(uint *)(*(int *)(param_2 + 0x9c) + 4) = *(uint *)(*(int *)(param_2 + 0x9c) + 4) | 1;
      FT_Outline_Translate(iVar4,-local_60,-local_5c);
      local_50 = param_2 + 0x4c;
      local_48 = local_64;
      if (*(char *)(param_2 + 0x5e) == '\x02') {
        local_48 = 1;
      }
      local_4c = iVar4;
      local_64 = (**(code **)(param_1 + 0x40))(*(undefined4 *)(param_1 + 0x3c),&local_50);
      FT_Outline_Translate(iVar4,local_60,local_5c);
      if (local_64 == 0) {
        *(undefined4 *)(param_2 + 0x48) = 0x62697473;
        *(int *)(param_2 + 100) = (int)local_60 >> 6;
        *(int *)(param_2 + 0x68) = (int)local_54 >> 6;
        return 0;
      }
      return local_64;
    }
  }
  return 6;
}



/* 0x00173706 FUN_00183706 */

undefined4 FUN_00183706(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  if (*(int *)(param_2 + 0x48) != *(int *)(param_1 + 0x18)) {
    return 6;
  }
  if (param_3 != 0) {
    FT_Outline_Transform(param_2 + 0x6c,param_3,param_3,*(int *)(param_2 + 0x48),param_4);
  }
  if (param_4 != (undefined4 *)0x0) {
    FT_Outline_Translate(param_2 + 0x6c,*param_4,param_4[1]);
  }
  return 0;
}



/* 0x00173736 FUN_00183736 */

int * FUN_00183736(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x9c);
  piVar1 = piVar2 + (uint)*(ushort *)(param_1 + 0x98) * 4;
  while( true ) {
    if (piVar1 <= piVar2) {
      return (int *)0x0;
    }
    if ((*piVar2 == param_2) && (piVar2[3] != 0)) break;
    piVar2 = piVar2 + 4;
  }
  return piVar2;
}



/* 0x0017375c FUN_0018375c */

undefined4
FUN_0018375c(int param_1,int param_2,uint param_3,undefined2 *param_4,undefined2 *param_5)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  
  if (param_2 == 0) {
    iVar1 = param_1 + 0xd8;
  }
  else {
    iVar1 = param_1 + 300;
  }
  uVar3 = (uint)*(ushort *)(iVar1 + 0x22);
  if (((uVar3 == 0) || (iVar4 = *(int *)(iVar1 + 0x24), iVar4 == 0)) ||
     (*(ushort *)(param_1 + 0x108) <= param_3)) {
    *param_5 = 0;
    *param_4 = 0;
  }
  else {
    if (param_3 < uVar3) {
      *param_4 = *(undefined2 *)(iVar4 + param_3 * 4 + 2);
      uVar2 = *(undefined2 *)(iVar4 + param_3 * 4);
    }
    else {
      *param_4 = *(undefined2 *)(*(int *)(iVar1 + 0x28) + (param_3 - uVar3) * 2);
      uVar2 = *(undefined2 *)(*(int *)(iVar1 + 0x24) + (uVar3 + 0x3fffffff) * 4);
    }
    *param_5 = uVar2;
  }
  return 0;
}



/* 0x001737f4 FUN_001837f4 */

int FUN_001837f4(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  if (0xffff < param_2) {
    return 0;
  }
  iVar2 = param_1 + 6;
  param_1 = param_1 + 0x206;
  uVar1 = param_2 >> 8;
  if (uVar1 == 0) {
    if (CONCAT11(*(undefined1 *)(iVar2 + param_2 * 2),*(undefined1 *)(iVar2 + param_2 * 2 + 1)) != 0
       ) {
      param_1 = 0;
    }
    return param_1;
  }
  iVar2 = (CONCAT11(*(undefined1 *)(iVar2 + uVar1 * 2),*(undefined1 *)(iVar2 + uVar1 * 2 + 1)) &
          0xfffffff8) + param_1;
  if (iVar2 == param_1) {
    iVar2 = 0;
  }
  return iVar2;
}



/* 0x0017383a FUN_0018383a */

short FUN_0018383a(int param_1,uint param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  
  puVar1 = (undefined1 *)FUN_001837f4(*(undefined4 *)(param_1 + 0x10));
  if (puVar1 != (undefined1 *)0x0) {
    uVar2 = (param_2 & 0xff) - (uint)CONCAT11(*puVar1,puVar1[1]);
    if (CONCAT11(puVar1[2],puVar1[3]) <= uVar2) {
      return 0;
    }
    if ((CONCAT11(puVar1[6],puVar1[7]) != 0) &&
       (iVar3 = (uint)CONCAT11(puVar1[6],puVar1[7]) + uVar2 * 2,
       CONCAT11(puVar1[iVar3 + 6],puVar1[iVar3 + 7]) != 0)) {
      return CONCAT11(puVar1[iVar3 + 6],puVar1[iVar3 + 7]) + CONCAT11(puVar1[4],puVar1[5]);
    }
  }
  return 0;
}



/* 0x00173892 FUN_00183892 */

short FUN_00183892(int param_1,uint *param_2)

{
  short sVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  
  uVar9 = *(undefined4 *)(param_1 + 0x10);
  for (uVar5 = *param_2 + 1; uVar5 < 0x10000; uVar5 = (uVar5 & 0xffffff00) + 0x100) {
    puVar2 = (undefined1 *)FUN_001837f4(uVar9,uVar5);
    if (puVar2 != (undefined1 *)0x0) {
      if (CONCAT11(puVar2[6],puVar2[7]) != 0) {
        uVar4 = (uint)CONCAT11(*puVar2,puVar2[1]);
        uVar8 = uVar5 & 0xff;
        if (uVar8 < uVar4) {
          iVar6 = 0;
          uVar8 = uVar4;
        }
        else {
          iVar6 = uVar8 - uVar4;
        }
        uVar5 = (uVar5 & 0xffffff00) + uVar8;
        iVar7 = iVar6 - uVar5;
        puVar3 = puVar2 + (uint)CONCAT11(puVar2[6],puVar2[7]) + iVar6 * 2 + 6;
        for (; iVar7 + uVar5 < (uint)CONCAT11(puVar2[2],puVar2[3]); uVar5 = uVar5 + 1) {
          if ((CONCAT11(*puVar3,puVar3[1]) != 0) &&
             (sVar1 = CONCAT11(*puVar3,puVar3[1]) + CONCAT11(puVar2[4],puVar2[5]), sVar1 != 0))
          goto LAB_0018392a;
          puVar3 = puVar3 + 2;
        }
      }
    }
  }
  uVar5 = 0;
  sVar1 = 0;
LAB_0018392a:
  *param_2 = uVar5;
  return sVar1;
}



/* 0x00173960 FUN_00183960 */

undefined4 FUN_00183960(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  
  uVar7 = param_1[8];
  iVar8 = param_2 * 2;
  iVar5 = param_1[4];
  iVar1 = (uVar7 + 1) * 2;
  iVar10 = (param_2 + iVar1 + -2) * 2;
  iVar6 = 0;
  while( true ) {
    if (uVar7 <= param_2) {
      return 0xffffffff;
    }
    iVar2 = iVar5 + iVar8 + iVar6;
    uVar9 = (uint)CONCAT11(*(undefined1 *)(iVar2 + 0xe),*(undefined1 *)(iVar2 + 0xf));
    param_1[0xb] = uVar9;
    iVar2 = iVar5 + iVar8 + iVar1 + iVar6;
    uVar11 = (uint)CONCAT11(*(undefined1 *)(iVar2 + 0xe),*(undefined1 *)(iVar2 + 0xf));
    param_1[10] = uVar11;
    iVar2 = iVar5 + iVar8 + iVar1 + -2 + iVar1 + iVar6;
    iVar3 = iVar10 + iVar1 + iVar5 + iVar6;
    param_1[0xc] = (int)CONCAT11(*(undefined1 *)(iVar2 + 0xe),*(undefined1 *)(iVar2 + 0xf));
    iVar2 = iVar5 + iVar1 + iVar10 + 0xe + iVar6;
    uVar4 = (uint)CONCAT11(*(undefined1 *)(iVar3 + 0xe),*(undefined1 *)(iVar3 + 0xf));
    if (((uVar7 - 1 <= param_2) && (uVar11 == 0xffff)) && (uVar9 == 0xffff)) break;
LAB_00183a12:
    iVar6 = iVar6 + 2;
    if (uVar4 != 0xffff) {
      if (uVar4 != 0) {
        uVar4 = uVar4 + iVar2;
      }
      goto LAB_00183a1e;
    }
    param_2 = param_2 + 1;
  }
  if (uVar4 != 0) {
    if (uVar4 + 2 + iVar2 <= (uint)(*(int *)(*param_1 + 0x1f8) + *(int *)(*param_1 + 500)))
    goto LAB_00183a12;
    param_1[0xc] = 1;
  }
  uVar4 = 0;
LAB_00183a1e:
  param_1[0xd] = uVar4;
  param_1[9] = param_2;
  return 0;
}



/* 0x00173a3a FUN_00183a3a */

void FUN_00183a3a(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  
  if (*(uint *)(param_1 + 0x18) < 0xffff) {
    uVar5 = *(uint *)(param_1 + 0x18) + 1;
    do {
      if (uVar5 < *(uint *)(param_1 + 0x28)) {
        uVar5 = *(uint *)(param_1 + 0x28);
      }
      uVar4 = *(uint *)(param_1 + 0x2c);
      if (uVar5 <= uVar4) {
        if (*(int *)(param_1 + 0x34) == 0) {
          do {
            uVar1 = uVar5 + *(int *)(param_1 + 0x30) & 0xffff;
            if (uVar1 != 0) {
              *(uint *)(param_1 + 0x18) = uVar5;
              *(uint *)(param_1 + 0x1c) = uVar1;
              return;
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 <= uVar4);
        }
        else {
          puVar3 = (undefined1 *)(*(int *)(param_1 + 0x34) + (uVar5 - *(int *)(param_1 + 0x28)) * 2)
          ;
          do {
            if ((CONCAT11(*puVar3,puVar3[1]) != 0) &&
               (uVar1 = (uint)CONCAT11(*puVar3,puVar3[1]) + *(int *)(param_1 + 0x30) & 0xffff,
               uVar1 != 0)) {
              *(uint *)(param_1 + 0x18) = uVar5;
              *(uint *)(param_1 + 0x1c) = uVar1;
              return;
            }
            uVar5 = uVar5 + 1;
            puVar3 = puVar3 + 2;
          } while (uVar5 <= uVar4);
        }
      }
      iVar2 = FUN_00183960(param_1,*(int *)(param_1 + 0x24) + 1);
    } while (-1 < iVar2);
  }
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}



/* 0x00173ab6 FUN_00183ab6 */

short FUN_00183ab6(int *param_1,uint *param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  ushort uVar3;
  short sVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined1 *puVar13;
  uint uVar14;
  undefined1 *local_4c;
  undefined1 *local_48;
  
  iVar11 = param_1[4];
  uVar8 = *param_2;
  uVar3 = CONCAT11(*(undefined1 *)(iVar11 + 6),*(undefined1 *)(iVar11 + 7));
  uVar6 = uVar3 & 0xfffffffe;
  if ((uVar3 & 0xfffe) == 0) {
    return 0;
  }
  if (param_3 != 0) {
    uVar8 = uVar8 + 1;
  }
  puVar5 = (undefined1 *)(iVar11 + uVar6 + 0x10);
LAB_00183af2:
  if (0xffff < uVar8) {
    return 0;
  }
  local_48 = (undefined1 *)(iVar11 + 0xe);
  uVar12 = 0;
  puVar7 = puVar5 + uVar6 * 2;
  local_4c = puVar5;
  do {
    puVar13 = local_48 + 2;
    uVar2 = *local_48;
    puVar1 = local_48 + 1;
    uVar14 = (uint)CONCAT11(*local_4c,local_4c[1]);
    local_48 = puVar13;
    if ((uVar14 <= uVar8) && (uVar8 <= CONCAT11(uVar2,*puVar1))) {
      sVar4 = CONCAT11(puVar7[-uVar6],puVar7[-uVar6 + 1]);
      uVar9 = (uint)CONCAT11(*puVar7,puVar7[1]);
      if ((uVar12 < (uVar3 >> 1) - 1) || ((uVar14 != 0xffff || (CONCAT11(uVar2,*puVar1) != 0xffff)))
         ) {
LAB_00183b82:
        local_48 = puVar7;
        if (uVar9 == 0xffff) goto LAB_00183baa;
        if (uVar9 == 0) goto LAB_00183ba2;
        iVar10 = uVar9 + (uVar8 - uVar14) * 2;
        if (CONCAT11(puVar7[iVar10],puVar7[iVar10 + 1]) == 0) {
          if (param_3 == 0) {
            return 0;
          }
          goto LAB_00183bb8;
        }
        sVar4 = CONCAT11(puVar7[iVar10],puVar7[iVar10 + 1]) + sVar4;
      }
      else {
        if (uVar9 != 0) {
          if (puVar7 + uVar9 + 2 <=
              (undefined1 *)(*(int *)(*param_1 + 0x1f8) + *(int *)(*param_1 + 500)))
          goto LAB_00183b82;
          sVar4 = 1;
        }
LAB_00183ba2:
        sVar4 = sVar4 + (short)uVar8;
      }
      if (param_3 == 0) {
        return sVar4;
      }
      if (sVar4 != 0) {
        *param_2 = uVar8;
        return sVar4;
      }
      goto LAB_00183bb8;
    }
LAB_00183baa:
    uVar12 = uVar12 + 1;
    puVar7 = puVar7 + 2;
    if (uVar12 == uVar3 >> 1) break;
    local_4c = local_4c + 2;
  } while( true );
  if (param_3 == 0) {
    return 0;
  }
LAB_00183bb8:
  uVar8 = uVar8 + 1;
  goto LAB_00183af2;
}



/* 0x00173bd4 FUN_00183bd4 */

uint FUN_00183bd4(int *param_1,uint *param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  ushort uVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  undefined1 *puVar17;
  uint uVar18;
  uint uVar19;
  bool bVar20;
  uint local_6c;
  uint local_68;
  int local_64;
  uint local_60;
  uint local_54;
  undefined1 *local_50;
  uint local_44;
  
  iVar6 = param_1[4];
  uVar19 = *param_2;
  uVar5 = CONCAT11(*(undefined1 *)(iVar6 + 6),*(undefined1 *)(iVar6 + 7));
  uVar13 = uVar5 & 0xfffffffe;
  if ((uVar5 & 0xfffe) == 0) {
    return 0;
  }
  uVar8 = (uint)(uVar5 >> 1);
  if (param_3 != 0) {
    uVar19 = uVar19 + 1;
  }
  uVar14 = 0;
  iVar16 = uVar13 + 2;
  uVar12 = uVar8;
  uVar18 = uVar8;
  uVar15 = 0xffff;
LAB_00183c14:
  if (uVar12 <= uVar14) goto LAB_00183eb4;
  uVar18 = uVar14 + uVar12 >> 1;
  iVar9 = iVar6 + (uVar18 + 7) * 2;
  local_60 = (uint)CONCAT11(*(undefined1 *)(iVar6 + (uVar18 + 7) * 2),*(undefined1 *)(iVar9 + 1));
  iVar11 = iVar16 + iVar9;
  local_54 = (uint)CONCAT11(*(undefined1 *)(iVar9 + iVar16),*(undefined1 *)(iVar11 + 1));
  uVar15 = local_60;
  if (uVar19 < local_54) {
    uVar12 = uVar18;
    goto LAB_00183c14;
  }
  if (local_60 < uVar19) {
    uVar14 = uVar18 + 1;
    goto LAB_00183c14;
  }
  local_50 = (undefined1 *)(iVar11 + uVar13 + uVar13);
  iVar9 = (int)CONCAT11(*(undefined1 *)(iVar11 + uVar13),*(undefined1 *)(iVar11 + uVar13 + 1));
  uVar14 = (uint)CONCAT11(*(undefined1 *)(iVar11 + uVar13 * 2),local_50[1]);
  uVar12 = uVar14;
  local_64 = iVar9;
  if (((uVar8 - 1 <= uVar18) && (local_54 == 0xffff)) && (local_60 == 0xffff)) {
    if ((uVar14 != 0) &&
       ((undefined1 *)(*(int *)(*param_1 + 0x1f8) + *(int *)(*param_1 + 500)) <
        local_50 + uVar14 + 2)) {
      uVar12 = 0;
      local_64 = 1;
    }
  }
  local_68 = local_54;
  if ((param_1[5] & 2U) == 0) {
    if (uVar12 != 0xffff) goto LAB_00183e86;
    if (param_3 == 0) {
      return 0;
    }
    uVar13 = 0;
    goto LAB_00183ed6;
  }
  iVar11 = uVar13 * -2;
  if (uVar12 == 0xffff) {
    local_44 = uVar18 + 1;
  }
  else {
    local_44 = uVar18;
  }
  puVar7 = local_50;
  puVar17 = (undefined1 *)(iVar16 + uVar13 * 2 + (uVar18 + 6) * 2 + iVar6);
  local_6c = uVar18;
  while ((local_6c != 0 &&
         (uVar19 <= CONCAT11(puVar17[-iVar16 + iVar11],puVar17[-iVar16 + iVar11 + 1])))) {
    local_68 = (uint)CONCAT11(puVar17[iVar11],puVar17[iVar11 + 1]);
    local_64 = (int)CONCAT11(puVar17[-uVar13],puVar17[-uVar13 + 1]);
    uVar12 = (uint)CONCAT11(*puVar17,puVar17[1]);
    local_6c = local_6c - 1;
    if (uVar12 != 0xffff) {
      local_44 = local_6c;
    }
    puVar7 = puVar17;
    uVar15 = (uint)CONCAT11(puVar17[-iVar16 + iVar11],puVar17[-iVar16 + iVar11 + 1]);
    puVar17 = puVar17 + -2;
  }
  uVar10 = local_44;
  if (local_44 == uVar18 + 1) {
    if (local_6c == uVar18) {
      local_54 = local_68;
      uVar14 = uVar12;
      iVar9 = local_64;
      local_60 = uVar15;
      local_50 = puVar7;
    }
    local_64 = iVar9;
    uVar12 = uVar14;
    puVar17 = (undefined1 *)(iVar16 + (local_44 + 7) * 2 + iVar6);
    local_68 = local_54;
    uVar10 = uVar18;
    uVar15 = local_60;
    for (; puVar7 = local_50, local_44 < uVar8; local_44 = local_44 + 1) {
      puVar1 = puVar17 + -iVar16;
      puVar2 = puVar17 + -iVar16 + 1;
      uVar4 = *puVar17;
      puVar3 = puVar17 + 1;
      puVar7 = puVar17;
      if (uVar19 < CONCAT11(uVar4,*puVar3)) break;
      local_50 = puVar17 + uVar13 * 2;
      local_64 = (int)CONCAT11(puVar17[uVar13],puVar17[uVar13 + 1]);
      puVar7 = puVar17 + uVar13 * 2;
      puVar17 = puVar17 + 2;
      uVar12 = (uint)CONCAT11(*puVar7,local_50[1]);
      if (uVar12 != 0xffff) {
        uVar10 = local_44;
      }
      uVar15 = (uint)CONCAT11(*puVar1,*puVar2);
      local_68 = (uint)CONCAT11(uVar4,*puVar3);
    }
    bVar20 = uVar10 != uVar18;
    uVar18 = local_44 - 1;
    local_6c = uVar18;
    if (bVar20) goto LAB_00183e32;
LAB_00183eb4:
    uVar13 = 0;
  }
  else {
LAB_00183e32:
    local_50 = puVar7;
    uVar18 = uVar10;
    local_60 = uVar15;
    if (uVar10 != local_6c) {
      iVar9 = iVar6 + (uVar10 + 7) * 2;
      iVar11 = iVar16 + iVar9;
      local_60 = (uint)CONCAT11(*(undefined1 *)(iVar6 + (uVar10 + 7) * 2),*(undefined1 *)(iVar9 + 1)
                               );
      local_50 = (undefined1 *)(iVar11 + uVar13 + uVar13);
      local_64 = (int)CONCAT11(*(undefined1 *)(iVar11 + uVar13),*(undefined1 *)(iVar11 + uVar13 + 1)
                              );
      uVar12 = (uint)CONCAT11(*(undefined1 *)(iVar11 + uVar13 * 2),local_50[1]);
      local_68 = (uint)CONCAT11(*(undefined1 *)(iVar9 + iVar16),*(undefined1 *)(iVar11 + 1));
    }
LAB_00183e86:
    uVar15 = local_60;
    if (uVar12 == 0) {
      uVar13 = local_64 + uVar19 & 0xffff;
    }
    else {
      iVar6 = uVar12 + (uVar19 - local_68) * 2;
      uVar13 = 0;
      if (CONCAT11(local_50[iVar6],local_50[iVar6 + 1]) != 0) {
        uVar13 = (uint)CONCAT11(local_50[iVar6],local_50[iVar6 + 1]) + local_64 & 0xffff;
      }
    }
  }
  if (param_3 == 0) {
    return uVar13;
  }
  if ((uVar15 < uVar19) && (uVar18 = uVar18 + 1, uVar18 == uVar8)) {
    return 0;
  }
LAB_00183ed6:
  iVar6 = FUN_00183960(param_1,uVar18);
  if (iVar6 == 0) {
    param_1[6] = uVar19;
    if (uVar13 == 0) {
      FUN_00183a3a(param_1);
      uVar13 = param_1[7];
      if (uVar13 == 0) {
        return 0;
      }
    }
    else {
      param_1[7] = uVar13;
    }
    *param_2 = param_1[6];
    return uVar13;
  }
  if (uVar13 == 0) {
    return 0;
  }
  *param_2 = uVar19;
  return uVar13;
}



/* 0x00173fc2 FUN_00183fc2 */

void FUN_00183fc2(int param_1,int *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  uVar3 = *param_2 + 1;
  iVar1 = *(int *)(param_1 + 0x10);
  if (uVar3 < 0x10000) {
    uVar5 = (uint)CONCAT11(*(undefined1 *)(iVar1 + 6),*(undefined1 *)(iVar1 + 7));
    if (uVar5 < uVar3) {
      uVar3 = uVar3 - uVar5;
    }
    else {
      uVar3 = 0;
    }
    puVar2 = (undefined1 *)(iVar1 + 10 + uVar3 * 2);
    for (; iVar4 = uVar5 + uVar3,
        uVar3 < CONCAT11(*(undefined1 *)(iVar1 + 8),*(undefined1 *)(iVar1 + 9)); uVar3 = uVar3 + 1)
    {
      if (CONCAT11(*puVar2,puVar2[1]) != 0) goto LAB_00184010;
      puVar2 = puVar2 + 2;
    }
  }
  iVar4 = 0;
LAB_00184010:
  *param_2 = iVar4;
  return;
}



/* 0x0017424c FUN_0018424c */

void FUN_0018424c(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  if (*(int *)(param_1 + 0x1c) != -1) {
    uVar1 = *(uint *)(param_1 + 0x24);
    uVar2 = *(int *)(param_1 + 0x1c) + 1;
    iVar4 = uVar1 * 0xc + 0x10;
    for (; uVar1 < *(uint *)(param_1 + 0x28); uVar1 = uVar1 + 1) {
      iVar3 = *(int *)(param_1 + 0x10) + iVar4;
      uVar5 = (uint)*(byte *)(iVar3 + 1) << 0x10 |
              (uint)*(byte *)(*(int *)(param_1 + 0x10) + iVar4) << 0x18 | (uint)*(byte *)(iVar3 + 3)
              | (uint)*(byte *)(iVar3 + 2) << 8;
      if (uVar2 < uVar5) {
        uVar2 = uVar5;
      }
      for (; uVar2 <= ((uint)*(byte *)(iVar3 + 5) << 0x10 | (uint)*(byte *)(iVar3 + 4) << 0x18 |
                       (uint)*(byte *)(iVar3 + 7) | (uint)*(byte *)(iVar3 + 6) << 8);
          uVar2 = uVar2 + 1) {
        iVar6 = (((uint)*(byte *)(iVar3 + 9) << 0x10 | (uint)*(byte *)(iVar3 + 8) << 0x18 |
                  (uint)*(byte *)(iVar3 + 0xb) | (uint)*(byte *)(iVar3 + 10) << 8) - uVar5) + uVar2;
        if (iVar6 != 0) {
          *(uint *)(param_1 + 0x1c) = uVar2;
          *(int *)(param_1 + 0x20) = iVar6;
          *(uint *)(param_1 + 0x24) = uVar1;
          return;
        }
      }
      iVar4 = iVar4 + 0xc;
    }
  }
  *(undefined1 *)(param_1 + 0x18) = 0;
  return;
}



/* 0x001742e4 FUN_001842e4 */

int FUN_001842e4(int param_1,uint *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  iVar7 = *(int *)(param_1 + 0x10);
  uVar6 = *param_2;
  uVar3 = (uint)*(byte *)(iVar7 + 0xd) << 0x10 | (uint)*(byte *)(iVar7 + 0xc) << 0x18 |
          (uint)*(byte *)(iVar7 + 0xf) | (uint)*(byte *)(iVar7 + 0xe) << 8;
  if (uVar3 != 0) {
    if (param_3 != 0) {
      uVar6 = uVar6 + 1;
    }
    uVar8 = 0;
    uVar10 = uVar3;
    do {
      uVar5 = uVar10 + uVar8 >> 1;
      iVar1 = uVar5 * 0xc + 0x10;
      iVar4 = iVar7 + iVar1;
      uVar2 = (uint)*(byte *)(iVar4 + 1) << 0x10 | (uint)*(byte *)(iVar7 + iVar1) << 0x18 |
              (uint)*(byte *)(iVar4 + 3) | (uint)*(byte *)(iVar4 + 2) << 8;
      uVar9 = (uint)*(byte *)(iVar4 + 5) << 0x10 | (uint)*(byte *)(iVar4 + 4) << 0x18 |
              (uint)*(byte *)(iVar4 + 7) | (uint)*(byte *)(iVar4 + 6) << 8;
      if (uVar6 < uVar2) {
        uVar10 = uVar5;
      }
      else {
        if (uVar6 <= uVar9) {
          iVar7 = (uVar6 - uVar2) +
                  ((uint)*(byte *)(iVar4 + 9) << 0x10 | (uint)*(byte *)(iVar4 + 8) << 0x18 |
                   (uint)*(byte *)(iVar4 + 0xb) | (uint)*(byte *)(iVar4 + 10) << 8);
          if (param_3 == 0) {
            return iVar7;
          }
          goto LAB_001843a6;
        }
        uVar8 = uVar5 + 1;
      }
    } while (uVar8 < uVar10);
    if ((param_3 != 0) && ((uVar6 <= uVar9 || (uVar5 = uVar5 + 1, uVar5 != uVar3)))) {
      iVar7 = 0;
LAB_001843a6:
      *(uint *)(param_1 + 0x1c) = uVar6;
      *(undefined1 *)(param_1 + 0x18) = 1;
      *(uint *)(param_1 + 0x24) = uVar5;
      if (iVar7 == 0) {
        FUN_0018424c(param_1);
        if (*(char *)(param_1 + 0x18) == '\0') {
          return 0;
        }
        iVar7 = *(int *)(param_1 + 0x20);
        if (iVar7 == 0) {
          return 0;
        }
      }
      else {
        *(int *)(param_1 + 0x20) = iVar7;
      }
      *param_2 = *(uint *)(param_1 + 0x1c);
      return iVar7;
    }
  }
  return 0;
}



/* 0x001743e6 FUN_001843e6 */

int FUN_001843e6(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x1c) != -1) {
    if ((*(char *)(param_1 + 0x18) == '\0') || (*(int *)(param_1 + 0x1c) != *param_2)) {
      iVar1 = FUN_001842e4(param_1,param_2,1,param_4);
      return iVar1;
    }
    FUN_0018424c();
    if (*(char *)(param_1 + 0x18) != '\0') {
      iVar1 = *(int *)(param_1 + 0x20);
      if (iVar1 == 0) {
        return 0;
      }
      *param_2 = *(int *)(param_1 + 0x1c);
      return iVar1;
    }
  }
  return 0;
}



/* 0x00174464 FUN_00184464 */

void FUN_00184464(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if (*(int *)(param_1 + 0x1c) != -1) {
    uVar2 = *(uint *)(param_1 + 0x24);
    uVar4 = *(int *)(param_1 + 0x1c) + 1;
    iVar1 = uVar2 * 0xc + 0x10;
    for (; uVar2 < *(uint *)(param_1 + 0x28); uVar2 = uVar2 + 1) {
      iVar3 = *(int *)(param_1 + 0x10) + iVar1;
      uVar5 = (uint)*(byte *)(iVar3 + 1) << 0x10 |
              (uint)*(byte *)(*(int *)(param_1 + 0x10) + iVar1) << 0x18 | (uint)*(byte *)(iVar3 + 3)
              | (uint)*(byte *)(iVar3 + 2) << 8;
      if (uVar4 < uVar5) {
        uVar4 = uVar5;
      }
      if ((uVar4 <= ((uint)*(byte *)(iVar3 + 5) << 0x10 | (uint)*(byte *)(iVar3 + 4) << 0x18 |
                     (uint)*(byte *)(iVar3 + 7) | (uint)*(byte *)(iVar3 + 6) << 8)) &&
         (uVar5 = (uint)*(byte *)(iVar3 + 9) << 0x10 | (uint)*(byte *)(iVar3 + 8) << 0x18 |
                  (uint)*(byte *)(iVar3 + 0xb) | (uint)*(byte *)(iVar3 + 10) << 8, uVar5 != 0)) {
        *(uint *)(param_1 + 0x1c) = uVar4;
        *(uint *)(param_1 + 0x20) = uVar5;
        *(uint *)(param_1 + 0x24) = uVar2;
        return;
      }
      iVar1 = iVar1 + 0xc;
    }
  }
  *(undefined1 *)(param_1 + 0x18) = 0;
  return;
}



/* 0x001744f8 FUN_001844f8 */

uint FUN_001844f8(int param_1,uint *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar5 = *param_2;
  uVar2 = (uint)*(byte *)(iVar1 + 0xd) << 0x10 | (uint)*(byte *)(iVar1 + 0xc) << 0x18 |
          (uint)*(byte *)(iVar1 + 0xf) | (uint)*(byte *)(iVar1 + 0xe) << 8;
  if (uVar2 != 0) {
    if (param_3 != 0) {
      uVar5 = uVar5 + 1;
    }
    uVar9 = 0;
    uVar6 = uVar2;
    do {
      uVar4 = uVar6 + uVar9 >> 1;
      iVar8 = uVar4 * 0xc + 0x10;
      iVar3 = iVar1 + iVar8;
      uVar7 = (uint)*(byte *)(iVar3 + 5) << 0x10 | (uint)*(byte *)(iVar3 + 4) << 0x18 |
              (uint)*(byte *)(iVar3 + 7) | (uint)*(byte *)(iVar3 + 6) << 8;
      if (uVar5 < ((uint)*(byte *)(iVar3 + 1) << 0x10 | (uint)*(byte *)(iVar1 + iVar8) << 0x18 |
                   (uint)*(byte *)(iVar3 + 3) | (uint)*(byte *)(iVar3 + 2) << 8)) {
        uVar6 = uVar4;
      }
      else {
        if (uVar5 <= uVar7) {
          uVar2 = (uint)*(byte *)(iVar3 + 9) << 0x10 | (uint)*(byte *)(iVar3 + 8) << 0x18 |
                  (uint)*(byte *)(iVar3 + 0xb) | (uint)*(byte *)(iVar3 + 10) << 8;
          if (param_3 == 0) {
            return uVar2;
          }
          goto LAB_001845be;
        }
        uVar9 = uVar4 + 1;
      }
    } while (uVar9 < uVar6);
    if ((param_3 != 0) && ((uVar5 <= uVar7 || (uVar4 = uVar4 + 1, uVar4 != uVar2)))) {
      uVar2 = 0;
LAB_001845be:
      *(uint *)(param_1 + 0x1c) = uVar5;
      *(undefined1 *)(param_1 + 0x18) = 1;
      *(uint *)(param_1 + 0x24) = uVar4;
      if (uVar2 == 0) {
        FUN_00184464(param_1);
        if (*(char *)(param_1 + 0x18) == '\0') {
          return 0;
        }
        uVar2 = *(uint *)(param_1 + 0x20);
        if (uVar2 == 0) {
          return 0;
        }
      }
      else {
        *(uint *)(param_1 + 0x20) = uVar2;
      }
      *param_2 = *(uint *)(param_1 + 0x1c);
      return uVar2;
    }
  }
  return 0;
}



/* 0x001745fe FUN_001845fe */

int FUN_001845fe(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x1c) != -1) {
    if ((*(char *)(param_1 + 0x18) == '\0') || (*(int *)(param_1 + 0x1c) != *param_2)) {
      iVar1 = FUN_001844f8(param_1,param_2,1,param_4);
      return iVar1;
    }
    FUN_00184464();
    if (*(char *)(param_1 + 0x18) != '\0') {
      iVar1 = *(int *)(param_1 + 0x20);
      if (iVar1 == 0) {
        return 0;
      }
      *param_2 = *(int *)(param_1 + 0x1c);
      return iVar1;
    }
  }
  return 0;
}



/* 0x00174696 FUN_00184696 */

undefined4 FUN_00184696(byte *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = 0;
  uVar2 = (uint)param_1[1] << 0x10 | (uint)*param_1 << 0x18 | (uint)param_1[3] |
          (uint)param_1[2] << 8;
  while( true ) {
    while( true ) {
      if (uVar2 <= uVar4) {
        return 0;
      }
      uVar3 = uVar2 + uVar4 >> 1;
      iVar1 = uVar3 * 4;
      uVar5 = (uint)param_1[iVar1 + 5] << 8 | (uint)param_1[uVar3 * 4 + 4] << 0x10 |
              (uint)param_1[iVar1 + 6];
      if (uVar5 <= param_2) break;
      uVar2 = uVar3;
    }
    if (param_2 <= uVar5 + param_1[iVar1 + 7]) break;
    uVar4 = uVar3 + 1;
  }
  return 1;
}



/* 0x001746f0 FUN_001846f0 */

undefined2 FUN_001846f0(byte *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  uVar2 = 0;
  uVar1 = (uint)param_1[1] << 0x10 | (uint)*param_1 << 0x18 | (uint)param_1[3] |
          (uint)param_1[2] << 8;
  while( true ) {
    while( true ) {
      if (uVar1 <= uVar2) {
        return 0;
      }
      uVar3 = uVar1 + uVar2 >> 1;
      iVar4 = uVar3 * 5;
      uVar5 = (uint)param_1[iVar4 + 5] << 8 | (uint)param_1[iVar4 + 4] << 0x10 |
              (uint)param_1[iVar4 + 6];
      if (uVar5 <= param_2) break;
      uVar1 = uVar3;
    }
    if (param_2 == uVar5) break;
    uVar2 = uVar3 + 1;
  }
  return CONCAT11(param_1[iVar4 + 7],param_1[iVar4 + 8]);
}



/* 0x00174752 FUN_00184752 */

byte * FUN_00184752(byte *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  uVar1 = 0;
  uVar2 = (uint)param_1[1] << 0x10 | (uint)*param_1 << 0x18 | (uint)param_1[3] |
          (uint)param_1[2] << 8;
  while( true ) {
    while( true ) {
      if (uVar2 <= uVar1) {
        return (byte *)0x0;
      }
      uVar3 = uVar2 + uVar1 >> 1;
      iVar4 = uVar3 * 0xb;
      uVar5 = (uint)param_1[iVar4 + 5] << 8 | (uint)param_1[iVar4 + 4] << 0x10 |
              (uint)param_1[iVar4 + 6];
      if (uVar5 <= param_2) break;
      uVar2 = uVar3;
    }
    if (param_2 <= uVar5) break;
    uVar1 = uVar3 + 1;
  }
  return param_1 + iVar4 + 7;
}



/* 0x00174876 FUN_00184876 */

int FUN_00184876(byte *param_1)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  
  iVar1 = 0;
  pbVar2 = param_1 + 7;
  for (uVar3 = (uint)param_1[1] << 0x10 | (uint)*param_1 << 0x18 | (uint)param_1[3] |
               (uint)param_1[2] << 8; uVar3 != 0; uVar3 = uVar3 - 1) {
    iVar1 = iVar1 + *pbVar2 + 1;
    pbVar2 = pbVar2 + 4;
  }
  return iVar1;
}



/* 0x001748a0 FUN_001848a0 */

void FUN_001848a0(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0xc) + 0x30))();
  return;
}



/* 0x001748aa FUN_001848aa */

int FUN_001848aa(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  int iVar14;
  uint uVar15;
  
  uVar11 = 1;
  iVar10 = 0;
  iVar12 = *(int *)(param_1 + 0x30c);
  param_3 = param_3 | param_2 << 0x10;
  pbVar6 = (byte *)(*(int *)(param_1 + 0x304) + *(int *)(param_1 + 0x308));
  pbVar4 = (byte *)(*(int *)(param_1 + 0x304) + 4);
  do {
    if ((iVar12 == 0) || (pbVar6 < pbVar4 + 6)) {
      return iVar10;
    }
    bVar1 = pbVar4[4];
    bVar2 = pbVar4[5];
    pbVar13 = pbVar4 + CONCAT11(pbVar4[2],pbVar4[3]);
    if (pbVar6 <= pbVar4 + CONCAT11(pbVar4[2],pbVar4[3])) {
      pbVar13 = pbVar6;
    }
    if (((uVar11 & *(uint *)(param_1 + 0x310)) != 0) && (pbVar9 = pbVar4 + 0xe, pbVar9 <= pbVar13))
    {
      uVar7 = (uint)CONCAT11(pbVar4[6],pbVar4[7]);
      if ((int)pbVar13 - (int)pbVar9 < (int)(uVar7 * 6)) {
        uVar7 = __divsi3();
      }
      if (bVar1 == 0) {
        uVar5 = 0;
        if ((uVar11 & *(uint *)(param_1 + 0x314)) != 0) {
LAB_00184934:
          uVar8 = uVar7;
          if (uVar5 < uVar8) {
            uVar7 = uVar8 + uVar5 >> 1;
            iVar14 = uVar7 * 6;
            uVar15 = (uint)pbVar9[iVar14 + 1] << 0x10 | (uint)pbVar9[iVar14] << 0x18 |
                     (uint)pbVar9[iVar14 + 3] | (uint)pbVar9[iVar14 + 2] << 8;
            if (uVar15 != param_3) break;
            sVar3 = CONCAT11(pbVar9[iVar14 + 4],pbVar9[iVar14 + 5]);
LAB_001849b4:
            if ((int)((uint)CONCAT11(bVar1,bVar2) << 0x1c) < 0) {
              iVar10 = (int)sVar3;
            }
            else {
              iVar10 = iVar10 + sVar3;
            }
          }
          goto LAB_001849bc;
        }
        for (; uVar7 != 0; uVar7 = uVar7 - 1) {
          if (((uint)pbVar9[1] << 0x10 | (uint)*pbVar9 << 0x18 | (uint)pbVar9[3] |
              (uint)pbVar9[2] << 8) == param_3) {
            sVar3 = CONCAT11(pbVar9[4],pbVar9[5]);
            goto LAB_001849b4;
          }
          pbVar9 = pbVar9 + 6;
        }
      }
    }
LAB_001849bc:
    iVar12 = iVar12 + -1;
    uVar11 = uVar11 << 1;
    pbVar4 = pbVar13;
  } while( true );
  if (uVar15 < param_3) {
    uVar5 = uVar7 + 1;
    uVar7 = uVar8;
  }
  goto LAB_00184934;
}



/* 0x00174a40 FUN_00184a40 */

undefined4 FUN_00184a40(uint param_1,int *param_2,undefined4 *param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  
  if ((*(ushort *)(param_2 + 10) <= param_1) && (param_1 <= *(ushort *)((int)param_2 + 0x2a))) {
    puVar3 = (ushort *)param_2[1];
    if (puVar3 != (ushort *)0x0) {
      puVar4 = puVar3 + *param_2 * 0x14;
      for (; puVar3 < puVar4; puVar3 = puVar3 + 0x14) {
        if ((*puVar3 <= param_1) && (param_1 <= puVar3[1])) {
          uVar1 = param_1 - *puVar3 & 0xffff;
          switch(puVar3[2]) {
          case 1:
          case 3:
            goto switchD_00184a76_caseD_1;
          case 2:
            goto switchD_00184a76_caseD_2;
          case 4:
          case 5:
            for (uVar1 = 0; uVar1 != *(uint *)(puVar3 + 0xc); uVar1 = uVar1 + 1) {
              if (*(ushort *)(*(int *)(puVar3 + 0x10) + uVar1 * 2) == param_1) {
                if (puVar3[2] == 4) {
switchD_00184a76_caseD_1:
                  iVar2 = *(int *)(*(int *)(puVar3 + 0xe) + uVar1 * 4);
                }
                else {
switchD_00184a76_caseD_2:
                  iVar2 = *(int *)(puVar3 + 6) * uVar1 + *(int *)(puVar3 + 4);
                }
                *param_4 = iVar2;
                *param_3 = puVar3;
                return 0;
              }
            }
          }
          break;
        }
      }
    }
  }
  *param_3 = 0;
  *param_4 = 0;
  return 6;
}



/* 0x00174ac0 FUN_00184ac0 */

undefined4
FUN_00184ac0(int param_1,undefined4 param_2,uint param_3,undefined4 *param_4,int *param_5,
            undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 0x268) != 0) && (param_3 < *(uint *)(param_1 + 0x264))) {
    iVar2 = param_3 * 0x30 + *(int *)(param_1 + 0x268);
    iVar1 = FUN_00184a40(param_2,iVar2,param_4,param_6,param_4);
    if (iVar1 == 0) {
      *param_5 = iVar2;
      return 0;
    }
  }
  *param_4 = 0;
  *param_5 = 0;
  *param_6 = 0;
  return 6;
}



/* 0x00174c28 FUN_00184c28 */

uint FUN_00184c28(int param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  sbyte sVar3;
  undefined1 uVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  uint uVar19;
  uint local_4c;
  undefined1 *local_48;
  undefined1 *local_44;
  undefined1 *local_40;
  
  local_4c = (uint)CONCAT11(*(undefined1 *)(param_1 + 2),*(undefined1 *)(param_1 + 3));
  if (local_4c < 0x10) {
    ft_validator_error(param_2,8);
  }
  if (*(uint *)(param_2 + 4) < local_4c + param_1) {
    if (*(int *)(param_2 + 8) != 0) {
      ft_validator_error(param_2,8);
    }
    local_4c = *(int *)(param_2 + 4) - param_1;
  }
  uVar2 = *(undefined1 *)(param_1 + 6);
  bVar1 = *(byte *)(param_1 + 7);
  if ((1 < *(uint *)(param_2 + 8)) && ((bVar1 & 1) != 0)) {
    ft_validator_error(param_2,8);
  }
  uVar13 = (uint)(ushort)(CONCAT11(uVar2,bVar1) >> 1);
  if (local_4c < (uVar13 + 2) * 8) {
    ft_validator_error(param_2,8);
  }
  if (1 < *(uint *)(param_2 + 8)) {
    uVar5 = CONCAT11(*(undefined1 *)(param_1 + 8),*(undefined1 *)(param_1 + 9));
    uVar6 = CONCAT11(*(undefined1 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0xd));
    sVar3 = *(sbyte *)(param_1 + 0xb);
    if ((int)((uint)(uVar6 | uVar5) << 0x1f) < 0) {
      ft_validator_error(param_2,8);
    }
    uVar9 = (uint)(uVar5 >> 1);
    if ((((uVar13 < uVar9) || (uVar9 * 2 < uVar13)) || (uVar9 + (uVar6 >> 1) != uVar13)) ||
       (uVar9 != 1 << sVar3)) {
      ft_validator_error(param_2,8);
    }
  }
  local_48 = (undefined1 *)(param_1 + 0xe);
  iVar10 = (uVar13 + 8) * 2;
  iVar7 = iVar10 + -0x10;
  local_40 = (undefined1 *)(param_1 + iVar10) + iVar7;
  puVar16 = local_40 + iVar7;
  if (1 < *(uint *)(param_2 + 8)) {
    if (CONCAT11(local_48[iVar10 + -0x12],local_48[iVar10 + -0x11]) != -1) {
      ft_validator_error(param_2,8);
    }
  }
  uVar14 = 0;
  uVar15 = 0;
  uVar9 = 0;
  puVar17 = puVar16;
  uVar19 = 0;
  local_44 = (undefined1 *)(param_1 + iVar10);
  do {
    if (uVar14 == uVar13) {
      return uVar15;
    }
    uVar11 = (uint)CONCAT11(*local_44,local_44[1]);
    uVar12 = (uint)CONCAT11(*local_48,local_48[1]);
    uVar2 = *local_40;
    uVar4 = local_40[1];
    uVar8 = (uint)CONCAT11(*puVar17,puVar17[1]);
    if (uVar12 < uVar11) {
      ft_validator_error(param_2,8);
    }
    if ((uVar11 <= uVar9) && (uVar14 != 0)) {
      if (*(int *)(param_2 + 8) == 0) {
        if ((uVar11 < uVar19) || (uVar12 < uVar9)) {
          uVar15 = uVar15 | 1;
        }
        else {
          uVar15 = uVar15 | 2;
        }
      }
      else {
        ft_validator_error(param_2,8);
      }
    }
    if (uVar8 != 0) {
      if (uVar8 == 0xffff) {
        if ((((1 < *(uint *)(param_2 + 8)) || (uVar14 != uVar13 - 1)) || (uVar11 != 0xffff)) ||
           (uVar12 != 0xffff)) {
          ft_validator_error(param_2,8);
        }
      }
      else {
        puVar18 = puVar17 + uVar8;
        if (*(int *)(param_2 + 8) == 0) {
          if (((uVar14 != uVar13 - 1) || (uVar11 != 0xffff)) || (uVar12 != 0xffff)) {
            if (puVar16 + iVar7 <= puVar18) {
              if (puVar18 + ((uVar12 + 1) - uVar11) * 2 <= *(undefined1 **)(param_2 + 4))
              goto LAB_00184e28;
            }
            goto LAB_00184df8;
          }
        }
        else {
          if (puVar16 + iVar7 <= puVar18) {
            if (puVar18 + ((uVar12 + 1) - uVar11) * 2 <= (undefined1 *)(local_4c + param_1))
            goto LAB_00184e28;
          }
LAB_00184df8:
          ft_validator_error(param_2,8);
        }
LAB_00184e28:
        if (*(int *)(param_2 + 8) != 0) {
          for (uVar9 = uVar11; uVar9 < uVar12; uVar9 = uVar9 + 1) {
            if ((CONCAT11(*puVar18,puVar18[1]) != 0) &&
               (*(uint *)(param_2 + 0x110) <=
                (uint)(ushort)(CONCAT11(*puVar18,puVar18[1]) + CONCAT11(uVar2,uVar4)))) {
              ft_validator_error(param_2,0x10);
            }
            puVar18 = puVar18 + 2;
          }
        }
      }
    }
    uVar14 = uVar14 + 1;
    uVar9 = uVar12;
    puVar17 = puVar17 + 2;
    uVar19 = uVar11;
    local_48 = local_48 + 2;
    local_44 = local_44 + 2;
    local_40 = local_40 + 2;
  } while( true );
}



/* 0x00174ea0 FUN_00184ea0 */

undefined4 FUN_00184ea0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  
  if (*(undefined1 **)(param_2 + 4) < (undefined1 *)(param_1 + 10)) {
    ft_validator_error(param_2,8,param_3,*(undefined1 **)(param_2 + 4),param_4);
  }
  uVar2 = (uint)CONCAT11(*(undefined1 *)(param_1 + 2),*(undefined1 *)(param_1 + 3));
  uVar4 = (uint)CONCAT11(*(undefined1 *)(param_1 + 8),*(undefined1 *)(param_1 + 9));
  uVar1 = *(uint *)(param_2 + 4);
  if ((uVar1 < param_1 + uVar2) || (uVar1 = uVar4 + 5, uVar2 < uVar1 * 2)) {
    ft_validator_error(param_2,8,uVar1,uVar2,param_4);
  }
  if (*(int *)(param_2 + 8) != 0) {
    puVar3 = (undefined1 *)(param_1 + 10);
    for (uVar1 = 0; uVar4 != uVar1; uVar1 = uVar1 + 1) {
      if (*(uint *)(param_2 + 0x110) <= (uint)CONCAT11(*puVar3,puVar3[1])) {
        ft_validator_error(param_2,0x10,(uint)CONCAT11(*puVar3,puVar3[1]),*(uint *)(param_2 + 0x110)
                           ,param_4);
      }
      puVar3 = puVar3 + 2;
    }
  }
  return 0;
}



/* 0x00175258 FUN_00185258 */

undefined4 FUN_00185258(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  pbVar6 = (byte *)(param_1 + 0x10);
  if (*(byte **)(param_2 + 4) < pbVar6) {
    ft_validator_error(param_2,8);
  }
  uVar5 = (uint)*(byte *)(param_1 + 5) << 0x10 | (uint)*(byte *)(param_1 + 4) << 0x18 |
          (uint)*(byte *)(param_1 + 7) | (uint)*(byte *)(param_1 + 6) << 8;
  uVar8 = (uint)*(byte *)(param_1 + 0xd) << 0x10 | (uint)*(byte *)(param_1 + 0xc) << 0x18 |
          (uint)*(byte *)(param_1 + 0xf) | (uint)*(byte *)(param_1 + 0xe) << 8;
  if (((uint)(*(int *)(param_2 + 4) - param_1) < uVar5) || (uVar5 < uVar8 * 0xc + 0x10)) {
    ft_validator_error(param_2,8);
  }
  uVar5 = 0;
  for (uVar7 = 0; uVar7 != uVar8; uVar7 = uVar7 + 1) {
    bVar1 = pbVar6[10];
    bVar2 = pbVar6[8];
    bVar3 = pbVar6[9];
    uVar10 = (uint)pbVar6[1] << 0x10 | (uint)*pbVar6 << 0x18 | (uint)pbVar6[3] |
             (uint)pbVar6[2] << 8;
    bVar4 = pbVar6[0xb];
    uVar9 = (uint)pbVar6[5] << 0x10 | (uint)pbVar6[4] << 0x18 | (uint)pbVar6[7] |
            (uint)pbVar6[6] << 8;
    if (uVar9 < uVar10) {
      ft_validator_error(param_2,8);
    }
    if ((uVar7 != 0) && (uVar10 <= uVar5)) {
      ft_validator_error(param_2,8);
    }
    if (*(int *)(param_2 + 8) != 0) {
      if (*(uint *)(param_2 + 0x110) <=
          ((uint)bVar3 << 0x10 | (uint)bVar2 << 0x18 | (uint)bVar4 | (uint)bVar1 << 8)) {
        ft_validator_error(param_2,0x10);
      }
    }
    pbVar6 = pbVar6 + 0xc;
    uVar5 = uVar9;
  }
  return 0;
}



/* 0x0017535c FUN_0018535c */

undefined4 FUN_0018535c(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint local_3c;
  uint local_38;
  
  pbVar5 = (byte *)(param_1 + 10);
  uVar8 = (uint)*(byte *)(param_1 + 3) << 0x10 | (uint)*(byte *)(param_1 + 2) << 0x18 |
          (uint)*(byte *)(param_1 + 5) | (uint)*(byte *)(param_1 + 4) << 8;
  uVar6 = (uint)*(byte *)(param_1 + 7) << 0x10 | (uint)*(byte *)(param_1 + 6) << 0x18 |
          (uint)*(byte *)(param_1 + 9) | (uint)*(byte *)(param_1 + 8) << 8;
  if (((uint)(*(int *)(param_2 + 4) - param_1) < uVar8) || (uVar8 < uVar6 * 0xb + 10)) {
    ft_validator_error(param_2,8);
  }
  pbVar4 = pbVar5 + uVar6 * 0xb;
  local_38 = 1;
  for (; pbVar5 != pbVar4; pbVar5 = pbVar5 + 0xb) {
    uVar6 = (uint)pbVar5[1] << 8 | (uint)*pbVar5 << 0x10 | (uint)pbVar5[2];
    uVar10 = (uint)pbVar5[4] << 0x10 | (uint)pbVar5[3] << 0x18 | (uint)pbVar5[6] |
             (uint)pbVar5[5] << 8;
    uVar9 = (uint)pbVar5[8] << 0x10 | (uint)pbVar5[7] << 0x18 | (uint)pbVar5[10] |
            (uint)pbVar5[9] << 8;
    if ((uVar8 <= uVar10) || (uVar8 <= uVar9)) {
      ft_validator_error(param_2,8);
    }
    if (uVar6 < local_38) {
      ft_validator_error(param_2,8);
    }
    local_38 = uVar6 + 1;
    if (uVar10 != 0) {
      iVar3 = param_1 + uVar10;
      pbVar7 = (byte *)(iVar3 + 4);
      uVar6 = (uint)*(byte *)(iVar3 + 1) << 0x10 | (uint)*(byte *)(param_1 + uVar10) << 0x18 |
              (uint)*(byte *)(iVar3 + 3) | (uint)*(byte *)(iVar3 + 2) << 8;
      if (*(byte **)(param_2 + 4) < pbVar7 + uVar6 * 4) {
        ft_validator_error(param_2,8);
      }
      uVar10 = 0;
      for (uVar11 = 0; uVar11 != uVar6; uVar11 = uVar11 + 1) {
        uVar13 = (uint)pbVar7[1] << 8 | (uint)*pbVar7 << 0x10 | (uint)pbVar7[2];
        uVar12 = pbVar7[3] + uVar13;
        if (0x10ffff < uVar12) {
          ft_validator_error(param_2,8);
        }
        if (uVar13 < uVar10) {
          ft_validator_error(param_2,8);
        }
        uVar10 = uVar12 + 1;
        pbVar7 = pbVar7 + 4;
      }
    }
    if (uVar9 != 0) {
      iVar3 = param_1 + uVar9;
      pbVar7 = (byte *)(iVar3 + 4);
      uVar6 = (uint)*(byte *)(iVar3 + 1) << 0x10 | (uint)*(byte *)(param_1 + uVar9) << 0x18 |
              (uint)*(byte *)(iVar3 + 3) | (uint)*(byte *)(iVar3 + 2) << 8;
      if ((uint)(*(int *)(param_2 + 4) - (int)pbVar7) < uVar6 << 2) {
        ft_validator_error(param_2,8);
      }
      uVar9 = 0;
      for (local_3c = 0; local_3c != uVar6; local_3c = local_3c + 1) {
        bVar1 = pbVar7[3];
        bVar2 = pbVar7[4];
        uVar10 = (uint)pbVar7[1] << 8 | (uint)*pbVar7 << 0x10 | (uint)pbVar7[2];
        if (0x10ffff < uVar10) {
          ft_validator_error(param_2,8);
        }
        if (uVar10 < uVar9) {
          ft_validator_error(param_2,8);
        }
        uVar9 = uVar10 + 1;
        if ((*(int *)(param_2 + 8) != 0) &&
           (*(uint *)(param_2 + 0x110) <= (uint)CONCAT11(bVar1,bVar2))) {
          ft_validator_error(param_2,0x10);
        }
        pbVar7 = pbVar7 + 5;
      }
    }
  }
  return 0;
}



/* 0x00175578 FUN_00185578 */

int FUN_00185578(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int local_14 [2];
  
  local_14[0] = 0;
  if (*(uint *)(param_1 + 0x1c) < param_2) {
    *(undefined4 *)(param_1 + 0x24) = param_3;
    uVar1 = ft_mem_realloc(param_3,4,*(uint *)(param_1 + 0x1c),param_2,
                           *(undefined4 *)(param_1 + 0x20),local_14);
    *(undefined4 *)(param_1 + 0x20) = uVar1;
    if (local_14[0] != 0) {
      return local_14[0];
    }
    *(uint *)(param_1 + 0x1c) = param_2;
  }
  return local_14[0];
}



/* 0x001755ae FUN_001855ae */

undefined4 FUN_001855ae(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  
  iVar2 = FUN_00184876(param_2);
  uVar4 = (uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18 | (uint)param_2[3];
  uVar5 = uVar4 | (uint)param_2[2] << 8;
  iVar2 = FUN_00185578(param_1,iVar2 + 1,param_3,uVar4,param_4);
  if (iVar2 != 0) {
    return 0;
  }
  puVar3 = *(uint **)(param_1 + 0x20);
  for (; uVar5 != 0; uVar5 = uVar5 - 1) {
    bVar1 = param_2[7];
    uVar4 = (uint)param_2[5] << 8 | (uint)param_2[4] << 0x10 | (uint)param_2[6];
    uVar7 = bVar1 + 1 + uVar4;
    puVar6 = puVar3;
    do {
      *puVar6 = uVar4;
      uVar4 = uVar4 + 1;
      puVar6 = puVar6 + 1;
    } while (uVar7 != uVar4);
    puVar3 = puVar3 + bVar1 + 1;
    param_2 = param_2 + 4;
  }
  *puVar3 = 0;
  return *(undefined4 *)(param_1 + 0x20);
}



/* 0x00175618 FUN_00185618 */

int FUN_00185618(int param_1,byte *param_2)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  
  uVar4 = (uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18 | (uint)param_2[3] |
          (uint)param_2[2] << 8;
  iVar1 = FUN_00185578(param_1,uVar4 + 1);
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x20);
  pbVar3 = param_2 + 4;
  for (uVar2 = 0; uVar2 != uVar4; uVar2 = uVar2 + 1) {
    *(uint *)(iVar1 + uVar2 * 4) = (uint)pbVar3[1] << 8 | (uint)*pbVar3 << 0x10 | (uint)pbVar3[2];
    pbVar3 = pbVar3 + 5;
  }
  *(undefined4 *)(iVar1 + uVar2 * 4) = 0;
  return iVar1;
}



/* 0x001758ae FUN_001858ae */

undefined4 FUN_001858ae(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  
  iVar9 = *(int *)(param_1 + 0x18);
  pbVar8 = (byte *)(*(int *)(param_1 + 0x10) + 10);
  iVar4 = FUN_00185578(param_1,iVar9 + 1,param_2,param_2,param_1,param_2,param_3);
  if (iVar4 == 0) {
    puVar10 = *(uint **)(param_1 + 0x20);
    for (; iVar9 != 0; iVar9 = iVar9 + -1) {
      bVar1 = *pbVar8;
      bVar2 = pbVar8[1];
      uVar5 = (uint)pbVar8[4] << 0x10 | (uint)pbVar8[3] << 0x18 | (uint)pbVar8[6] |
              (uint)pbVar8[5] << 8;
      bVar3 = pbVar8[2];
      uVar7 = (uint)pbVar8[8] << 0x10 | (uint)pbVar8[7] << 0x18 | (uint)pbVar8[10] |
              (uint)pbVar8[9] << 8;
      if (uVar5 == 0) {
LAB_0018591a:
        puVar11 = puVar10;
        if ((uVar7 != 0) &&
           (iVar4 = FUN_001846f0(*(int *)(param_1 + 0x10) + uVar7,param_3), iVar4 != 0))
        goto LAB_00185928;
      }
      else {
        iVar4 = FUN_00184696(uVar5 + *(int *)(param_1 + 0x10),param_3);
        if (iVar4 == 0) goto LAB_0018591a;
LAB_00185928:
        puVar11 = puVar10 + 1;
        *puVar10 = (uint)bVar2 << 8 | (uint)bVar1 << 0x10 | (uint)bVar3;
      }
      pbVar8 = pbVar8 + 0xb;
      puVar10 = puVar11;
    }
    *puVar10 = 0;
    uVar6 = *(undefined4 *)(param_1 + 0x20);
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}



/* 0x0017594c FUN_0018594c */

int FUN_0018594c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x18);
  iVar3 = *(int *)(param_1 + 0x10);
  iVar1 = FUN_00185578(param_1,iVar5 + 1,param_2);
  if (iVar1 != 0) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x20);
  pbVar4 = (byte *)(iVar3 + 10);
  for (iVar1 = 0; iVar1 != iVar5; iVar1 = iVar1 + 1) {
    *(uint *)(iVar2 + iVar1 * 4) = (uint)pbVar4[1] << 8 | (uint)*pbVar4 << 0x10 | (uint)pbVar4[2];
    pbVar4 = pbVar4 + 0xb;
  }
  *(undefined4 *)(iVar2 + iVar1 * 4) = 0;
  return iVar2;
}



/* 0x00175992 FUN_00185992 */

int FUN_00185992(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int local_14;
  
  uVar4 = (uint)*(ushort *)(param_1 + 8);
  iVar5 = *(int *)(param_1 + 0x10);
  local_14 = param_4;
  iVar1 = ft_mem_realloc(param_2,1,0,uVar4 + 1,0,&local_14,param_3);
  uVar3 = 0;
  if (local_14 == 0) {
    for (; uVar3 < uVar4; uVar3 = uVar3 + 1) {
      bVar2 = *(byte *)(iVar5 + uVar3);
      if (0x5f < bVar2 - 0x20) {
        bVar2 = 0x3f;
      }
      *(byte *)(iVar1 + uVar3) = bVar2;
    }
    *(undefined1 *)(iVar1 + uVar4) = 0;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}



/* 0x001759d2 FUN_001859d2 */

int FUN_001859d2(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  int local_14;
  
  puVar5 = *(undefined1 **)(param_1 + 0x10);
  uVar4 = (uint)(*(ushort *)(param_1 + 8) >> 1);
  local_14 = param_4;
  iVar1 = ft_mem_realloc(param_2,1,0,uVar4 + 1,0,&local_14,param_3);
  uVar3 = 0;
  if (local_14 == 0) {
    for (; uVar3 < uVar4; uVar3 = uVar3 + 1) {
      uVar2 = (uint)CONCAT11(*puVar5,puVar5[1]);
      if (0x5f < uVar2 - 0x20) {
        uVar2 = 0x3f;
      }
      *(char *)(iVar1 + uVar3) = (char)uVar2;
      puVar5 = puVar5 + 2;
    }
    *(undefined1 *)(iVar1 + uVar4) = 0;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}



/* 0x00175a1e FUN_00185a1e */

void FUN_00185a1e(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if ((*(int *)(param_1 + 0x24) != 0) && (*(int *)(param_1 + 0x20) != 0)) {
    ft_mem_free();
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  return;
}



/* 0x00175a36 FUN_00185a36 */

void FUN_00185a36(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int iVar1;
  int extraout_r3;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  
  piVar3 = *(int **)(param_1 + 0x268);
  uVar4 = *(undefined4 *)(param_1 + 100);
  piVar5 = piVar3 + *(int *)(param_1 + 0x264) * 0xc;
  if (piVar3 != (int *)0x0) {
    while (piVar3 < piVar5) {
      uVar2 = piVar3[1];
      iVar1 = *piVar3;
      uVar6 = iVar1 * 0x28 + uVar2;
      if (uVar2 != 0) {
        for (; uVar2 < uVar6; uVar2 = uVar2 + 0x28) {
          ft_mem_free(uVar4,*(undefined4 *)(uVar2 + 0x1c),param_3,iVar1,param_4);
          *(undefined4 *)(uVar2 + 0x1c) = 0;
          ft_mem_free(uVar4,*(undefined4 *)(uVar2 + 0x20));
          *(undefined4 *)(uVar2 + 0x20) = 0;
          iVar1 = extraout_r3;
          param_3 = extraout_r2;
        }
      }
      ft_mem_free(uVar4,piVar3[1]);
      piVar3[1] = 0;
      *piVar3 = 0;
      piVar3 = piVar3 + 0xc;
      param_3 = extraout_r2_00;
    }
    ft_mem_free(uVar4,*(undefined4 *)(param_1 + 0x268),param_3,piVar3,param_4);
    *(undefined4 *)(param_1 + 0x268) = 0;
  }
  *(undefined4 *)(param_1 + 0x264) = 0;
  return;
}



/* 0x00175ac0 FUN_00185ac0 */

void FUN_00185ac0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  undefined4 uVar1;
  undefined4 extraout_r2_00;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(param_1 + 100);
  if (*(char *)(param_1 + 0x274) != '\0') {
    if (*(char **)(param_1 + 0x1d4) == "\x1c") {
      ft_mem_free(uVar3,*(undefined4 *)(param_1 + 0x27c),param_3,0x20000,param_4);
      *(undefined4 *)(param_1 + 0x27c) = 0;
      *(undefined2 *)(param_1 + 0x278) = 0;
      uVar1 = extraout_r2;
      for (uVar2 = 0; uVar2 < *(ushort *)(param_1 + 0x27a); uVar2 = uVar2 + 1 & 0xffff) {
        ft_mem_free(uVar3,*(undefined4 *)(*(int *)(param_1 + 0x280) + uVar2 * 4),uVar1,
                    *(int *)(param_1 + 0x280),param_4);
        *(undefined4 *)(*(int *)(param_1 + 0x280) + uVar2 * 4) = 0;
        uVar1 = extraout_r2_00;
      }
      ft_mem_free(uVar3,*(undefined4 *)(param_1 + 0x280),uVar1,(uint)*(ushort *)(param_1 + 0x27a),
                  param_4);
      *(undefined4 *)(param_1 + 0x280) = 0;
      *(undefined2 *)(param_1 + 0x27a) = 0;
    }
    else if (*(char **)(param_1 + 0x1d4) == "_ZTIN3HGE18HGEParticleManagerE") {
      ft_mem_free(uVar3,*(undefined4 *)(param_1 + 0x27c),param_3,"_ZTIN3HGE18HGEParticleManagerE",
                  param_4);
      *(undefined4 *)(param_1 + 0x27c) = 0;
      *(undefined2 *)(param_1 + 0x278) = 0;
    }
  }
  *(undefined1 *)(param_1 + 0x274) = 0;
  return;
}



/* 0x00175b48 FUN_00185b48 */

void FUN_00185b48(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 0x168);
  iVar2 = *(int *)(param_1 + 0x160);
  uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x60) + 8);
  if (iVar1 != 0) {
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      ft_mem_free(uVar3,*(undefined4 *)(iVar1 + 0x10));
      *(undefined4 *)(iVar1 + 0x10) = 0;
      *(undefined2 *)(iVar1 + 8) = 0;
      iVar1 = iVar1 + 0x14;
    }
    ft_mem_free(uVar3,*(undefined4 *)(param_1 + 0x168));
    *(undefined4 *)(param_1 + 0x168) = 0;
  }
  *(undefined4 *)(param_1 + 0x160) = 0;
  *(undefined2 *)(param_1 + 0x15c) = 0;
  *(undefined4 *)(param_1 + 0x164) = 0;
  return;
}



/* 0x00175ba4 FUN_00185ba4 */

int FUN_00185ba4(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint local_2c [2];
  
  iVar1 = (**(code **)(param_1 + 0x1fc))(param_1,0x6b65726e,param_2,local_2c);
  if (iVar1 == 0) {
    if (local_2c[0] < 4) {
      iVar1 = 0x8e;
    }
    else {
      iVar1 = FT_Stream_ExtractFrame(param_2,local_2c[0],param_1 + 0x304);
      if (iVar1 == 0) {
        iVar3 = *(int *)(param_1 + 0x304);
        uVar11 = iVar3 + local_2c[0];
        *(uint *)(param_1 + 0x308) = local_2c[0];
        uVar4 = (uint)CONCAT11(*(undefined1 *)(iVar3 + 2),*(undefined1 *)(iVar3 + 3));
        if (0x1f < uVar4) {
          uVar4 = 0x20;
        }
        uVar8 = 0;
        uVar9 = 0;
        uVar10 = 0;
        uVar2 = iVar3 + 4;
        while ((uVar8 != uVar4 && (uVar2 + 6 <= uVar11))) {
          uVar12 = (uint)CONCAT11(*(undefined1 *)(uVar2 + 2),*(undefined1 *)(uVar2 + 3));
          if (uVar12 < 7) break;
          uVar12 = uVar12 + uVar2;
          if (uVar11 <= uVar12) {
            uVar12 = uVar11;
          }
          if (((CONCAT11(*(undefined1 *)(uVar2 + 4),*(undefined1 *)(uVar2 + 5)) & 0xfff7) == 1) &&
             (uVar2 + 0xe <= uVar11)) {
            iVar3 = uVar12 - (uVar2 + 0xe);
            uVar5 = (uint)CONCAT11(*(undefined1 *)(uVar2 + 6),*(undefined1 *)(uVar2 + 7));
            if (iVar3 < (int)(uVar5 * 6)) {
              uVar5 = __divsi3(iVar3,6);
            }
            uVar6 = 1 << (uVar8 & 0xff);
            uVar10 = uVar10 | uVar6;
            if (uVar5 != 0) {
              pbVar7 = (byte *)(uVar2 + 0x14);
              uVar2 = (uint)*(byte *)(uVar2 + 0xf) << 0x10 | (uint)*(byte *)(uVar2 + 0xe) << 0x18 |
                      (uint)*(byte *)(uVar2 + 0x11) | (uint)*(byte *)(uVar2 + 0x10) << 8;
              while (uVar5 = uVar5 - 1, uVar5 != 0) {
                uVar13 = (uint)pbVar7[1] << 0x10 | (uint)*pbVar7 << 0x18 | (uint)pbVar7[3] |
                         (uint)pbVar7[2] << 8;
                if (uVar13 <= uVar2) goto LAB_00185ccc;
                pbVar7 = pbVar7 + 6;
                uVar2 = uVar13;
              }
              uVar9 = uVar9 | uVar6;
            }
          }
LAB_00185ccc:
          uVar8 = uVar8 + 1;
          uVar2 = uVar12;
        }
        *(uint *)(param_1 + 0x30c) = uVar8;
        *(uint *)(param_1 + 0x310) = uVar10;
        *(uint *)(param_1 + 0x314) = uVar9;
      }
    }
  }
  return iVar1;
}



/* 0x0017622c FUN_0018622c */

int FUN_0018622c(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int local_1c;
  
  uVar5 = *(undefined4 *)(param_2 + 0x1c);
  local_1c = param_4;
  local_1c = (**(code **)(param_1 + 0x1fc))(param_1,0x67617370,param_2,0,param_1,param_2,param_3);
  if (local_1c == 0) {
    local_1c = FT_Stream_EnterFrame(param_2,4);
    if (local_1c == 0) {
      uVar1 = FT_Stream_GetUShort(param_2);
      *(undefined2 *)(param_1 + 0x224) = uVar1;
      uVar1 = FT_Stream_GetUShort(param_2);
      *(undefined2 *)(param_1 + 0x226) = uVar1;
      FT_Stream_ExitFrame(param_2);
      if (*(ushort *)(param_1 + 0x224) < 2) {
        uVar4 = (uint)*(ushort *)(param_1 + 0x226);
        puVar2 = (undefined2 *)ft_mem_realloc(uVar5,4,0,uVar4,0,&local_1c);
        if (local_1c == 0) {
          local_1c = FT_Stream_EnterFrame(param_2,uVar4 << 2);
          if (local_1c == 0) {
            *(undefined2 **)(param_1 + 0x228) = puVar2;
            for (uVar3 = 0; uVar3 < uVar4; uVar3 = uVar3 + 1) {
              uVar1 = FT_Stream_GetUShort();
              *puVar2 = uVar1;
              uVar1 = FT_Stream_GetUShort(param_2);
              puVar2[1] = uVar1;
              puVar2 = puVar2 + 2;
            }
            FT_Stream_ExitFrame(param_2);
          }
        }
      }
      else {
        *(undefined2 *)(param_1 + 0x226) = 0;
        local_1c = 8;
      }
    }
  }
  return local_1c;
}



/* 0x001762e8 FUN_001862e8 */

int FUN_001862e8(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined2 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined2 *puVar11;
  bool bVar12;
  int local_2c [2];
  
  puVar8 = *(undefined2 **)(param_1 + 0x168);
  uVar6 = 0xffffffff;
  uVar10 = *(undefined4 *)(param_1 + 100);
  uVar9 = 0xffffffff;
  bVar12 = false;
  uVar2 = 0xffffffff;
  uVar4 = 0xffffffff;
  local_2c[0] = 0;
  puVar11 = puVar8;
  for (uVar3 = 0; (uVar3 & 0xffff) < (uint)*(ushort *)(param_1 + 0x158); uVar3 = uVar3 + 1) {
    if (((ushort)puVar11[3] == param_2) && (puVar11[4] != 0)) {
      switch(*puVar11) {
      case 0:
      case 2:
        uVar6 = uVar3;
        break;
      case 1:
        if (puVar11[2] == 0) {
          uVar2 = uVar3;
        }
        else if (puVar11[1] == 0) {
          uVar4 = uVar3;
        }
        break;
      case 3:
        if ((((uVar9 == 0xffffffff) || ((puVar11[2] & 0x3ff) == 9)) && ((ushort)puVar11[1] < 0xb))
           && ((1 << ((ushort)puVar11[1] & 0xff) & 0x403U) != 0)) {
          bVar12 = (puVar11[2] & 0x3ff) == 9;
          uVar9 = uVar3;
        }
      }
    }
    puVar11 = puVar11 + 10;
  }
  puVar11 = puVar8 + (uint)*(ushort *)(param_1 + 0x158) * 10;
  if (uVar2 == 0xffffffff) {
    uVar2 = uVar4;
    if (uVar9 == 0xffffffff) {
      if (uVar4 != 0xffffffff) goto LAB_001863f2;
      if (uVar6 == 0xffffffff) {
        pcVar5 = (code *)0x0;
      }
      else {
        puVar11 = puVar8 + uVar6 * 10;
        pcVar5 = FUN_001859d2 + 1;
      }
      goto LAB_00186410;
    }
LAB_001863ce:
    if ((uVar2 != 0xffffffff) && (!bVar12)) goto LAB_001863f2;
    puVar11 = puVar8 + uVar9 * 10;
    if ((1 < (ushort)puVar11[1]) && (puVar11[1] != 10)) goto LAB_00186484;
    pcVar5 = FUN_001859d2 + 1;
  }
  else {
    if (uVar9 != 0xffffffff) goto LAB_001863ce;
LAB_001863f2:
    puVar11 = puVar8 + uVar2 * 10;
    pcVar5 = FUN_00185992 + 1;
LAB_00186410:
    if (puVar11 == (undefined2 *)0x0) {
      uVar10 = 0;
      goto LAB_00186486;
    }
    if (pcVar5 == (code *)0x0) {
LAB_00186484:
      uVar10 = 0;
      goto LAB_00186486;
    }
  }
  if (*(int *)(puVar11 + 8) == 0) {
    uVar7 = *(undefined4 *)(param_1 + 0x16c);
    uVar1 = ft_mem_realloc(uVar10,1,0,puVar11[4],0,local_2c);
    *(undefined4 *)(puVar11 + 8) = uVar1;
    if (((local_2c[0] != 0) ||
        (local_2c[0] = FT_Stream_Seek(uVar7,*(undefined4 *)(puVar11 + 6)), local_2c[0] != 0)) ||
       (local_2c[0] = FT_Stream_Read(uVar7,*(undefined4 *)(puVar11 + 8),puVar11[4]),
       local_2c[0] != 0)) {
      ft_mem_free(uVar10,*(undefined4 *)(puVar11 + 8));
      uVar10 = 0;
      *(undefined4 *)(puVar11 + 8) = 0;
      puVar11[4] = 0;
      goto LAB_00186486;
    }
  }
  uVar10 = (*pcVar5)(puVar11,uVar10);
LAB_00186486:
  *param_3 = uVar10;
  return local_2c[0];
}



/* 0x001764a4 FUN_001864a4 */

undefined4 FUN_001864a4(int param_1,int param_2,int param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 == 0) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x68) + 4);
  }
  else {
    iVar1 = FUN_00183736();
    if (iVar1 == 0) {
      return 0x8e;
    }
    iVar3 = *(int *)(iVar1 + 0xc);
    param_3 = param_3 + *(int *)(iVar1 + 8);
  }
  iVar1 = iVar3;
  if ((param_5 == (int *)0x0) || (iVar1 = *param_5, iVar1 != 0)) {
    uVar2 = FT_Stream_ReadAt(*(undefined4 *)(param_1 + 0x68),param_3,param_4,iVar1);
    return uVar2;
  }
  *param_5 = iVar3;
  return 0;
}



/* 0x001764e8 FUN_001864e8 */

void FUN_001864e8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FT_Match_Size(param_1,param_2,0,param_3);
  return;
}



/* 0x001764f0 FUN_001864f0 */

void FUN_001864f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  *param_4 = 0x7fffffff;
  local_1c = 0;
  local_10 = 0;
  local_c = 0;
  local_18 = param_2;
  local_14 = param_3;
  FUN_001864e8(param_1,&local_1c,param_4);
  return;
}



/* 0x00176514 FUN_00186514 */

int FUN_00186514(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 local_18;
  int local_14;
  undefined4 *puStack_10;
  
  uVar3 = (uint)(ushort)(*(short *)(param_2 + 6) - 1);
  if (uVar3 < 9) {
    uVar3 = 1 << (uVar3 & 0xff);
    local_18 = param_1;
    local_14 = param_2;
    puStack_10 = param_3;
    if ((uVar3 & 0x160) != 0) {
      iVar1 = FT_Stream_ReadFields(param_1,&DAT_002304f4);
      return iVar1;
    }
    if ((uVar3 & 0x83) != 0) {
      iVar1 = FT_Stream_ReadFields(param_1,&DAT_002304d8,&local_18);
      if (iVar1 == 0) {
        *(undefined1 *)((int)param_3 + 5) = 0;
        *(undefined1 *)((int)param_3 + 6) = 0;
        *(undefined1 *)param_3 = (undefined1)local_18;
        *(undefined1 *)((int)param_3 + 7) = 0;
        *(undefined1 *)((int)param_3 + 1) = local_18._1_1_;
        *(undefined1 *)((int)param_3 + 2) = local_18._2_1_;
        *(undefined1 *)((int)param_3 + 3) = local_18._3_1_;
        *(undefined1 *)(param_3 + 1) = (undefined1)local_14;
        return 0;
      }
      return iVar1;
    }
  }
  if ((*(short *)(param_2 + 4) == 2) || (*(short *)(param_2 + 4) == 5)) {
    uVar2 = *(undefined4 *)(param_2 + 0x14);
    *param_3 = *(undefined4 *)(param_2 + 0x10);
    iVar1 = 0;
    param_3[1] = uVar2;
  }
  else {
    iVar1 = 3;
  }
  return iVar1;
}



/* 0x00176598 FUN_00186598 */

void FUN_00186598(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(param_1 + 0x1fc))(param_1,0x50434c54,param_2,0);
  if (iVar1 == 0) {
    FT_Stream_ReadFields(param_2,&DAT_0023051c,param_1 + 0x22c);
    return;
  }
  return;
}



/* 0x001765cc FUN_001865cc */

int FUN_001865cc(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int local_30;
  int local_2c [2];
  
  uVar3 = *(undefined4 *)(param_2 + 0x1c);
  *(int *)(param_1 + 0x16c) = param_2;
  local_30 = (**(code **)(param_1 + 0x1fc))(param_1,0x6e616d65,param_2,local_2c);
  if (local_30 == 0) {
    iVar1 = FT_Stream_Pos(param_2);
    local_30 = FT_Stream_ReadFields(param_2,&DAT_0023055c,param_1 + 0x15c);
    if (local_30 == 0) {
      iVar5 = *(int *)(param_1 + 0x160);
      uVar6 = iVar5 * 0xc + 6 + iVar1;
      if ((uint)(iVar1 + local_2c[0]) < uVar6) {
        local_30 = 0x91;
      }
      else {
        *(undefined4 *)(param_1 + 0x160) = 0;
        uVar3 = ft_mem_realloc(uVar3,0x14,0,iVar5,0,&local_30);
        *(undefined4 *)(param_1 + 0x168) = uVar3;
        if (local_30 == 0) {
          local_30 = FT_Stream_EnterFrame(param_2,iVar5 * 0xc);
          if (local_30 == 0) {
            iVar4 = *(int *)(param_1 + 0x168);
            for (; iVar5 != 0; iVar5 = iVar5 + -1) {
              local_30 = FT_Stream_ReadFields(param_2,&DAT_00230570,iVar4);
              if ((local_30 == 0) && (*(ushort *)(iVar4 + 8) != 0)) {
                uVar2 = *(int *)(iVar4 + 0xc) + *(int *)(param_1 + 0x164) + iVar1;
                if ((uVar2 < uVar6) ||
                   ((uint)(iVar1 + local_2c[0]) < *(ushort *)(iVar4 + 8) + uVar2)) {
                  *(undefined4 *)(iVar4 + 0xc) = 0;
                  *(undefined2 *)(iVar4 + 8) = 0;
                }
                else {
                  *(uint *)(iVar4 + 0xc) = uVar2;
                  iVar4 = iVar4 + 0x14;
                }
              }
            }
            *(int *)(param_1 + 0x160) = (iVar4 - *(int *)(param_1 + 0x168) >> 2) * -0x33333333;
            FT_Stream_ExitFrame(param_2);
            *(short *)(param_1 + 0x158) = (short)*(undefined4 *)(param_1 + 0x160);
          }
        }
      }
    }
  }
  return local_30;
}



/* 0x001766e4 FUN_001866e4 */

void FUN_001866e4(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(param_1 + 0x1fc))(param_1,0x706f7374,param_2,0);
  if (iVar1 == 0) {
    FT_Stream_ReadFields(param_2,&DAT_0023058c,param_1 + 0x1d4);
    return;
  }
  return;
}



/* 0x00176718 FUN_00186718 */

int FUN_00186718(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 local_fc [11];
  undefined1 auStack_d0 [176];
  
  memcpy(auStack_d0,&DAT_002305b8,0xb0);
  puVar3 = local_fc;
  puVar5 = &DAT_00230668;
  do {
    puVar4 = puVar5 + 2;
    uVar2 = puVar5[1];
    *puVar3 = *puVar5;
    puVar3[1] = uVar2;
    puVar3 = puVar3 + 2;
    puVar5 = puVar4;
  } while (puVar4 != &DAT_00230678);
  puVar3 = local_fc + 4;
  puVar5 = &DAT_00230678;
  do {
    puVar4 = puVar5 + 2;
    uVar2 = puVar5[1];
    *puVar3 = *puVar5;
    puVar3[1] = uVar2;
    puVar3 = puVar3 + 2;
    puVar5 = puVar4;
  } while (puVar4 != (undefined4 *)&UNK_00230690);
  *puVar3 = 0;
  iVar1 = (**(code **)(param_1 + 0x1fc))(param_1,0x4f532f32,param_2,0);
  if (iVar1 == 0) {
    iVar6 = param_1 + 0x170;
    iVar1 = FT_Stream_ReadFields(param_2,auStack_d0,iVar6);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x1c0) = 0;
      *(undefined4 *)(param_1 + 0x1c4) = 0;
      *(undefined2 *)(param_1 + 0x1c8) = 0;
      *(undefined2 *)(param_1 + 0x1ca) = 0;
      *(undefined2 *)(param_1 + 0x1cc) = 0;
      *(undefined2 *)(param_1 + 0x1ce) = 0;
      *(undefined2 *)(param_1 + 0x1d0) = 0;
      if ((*(short *)(param_1 + 0x170) != 0) &&
         (iVar1 = FT_Stream_ReadFields(param_2,local_fc,iVar6), iVar1 == 0)) {
        if (*(ushort *)(param_1 + 0x170) < 2) {
          return 0;
        }
        iVar1 = FT_Stream_ReadFields(param_2,local_fc + 4,iVar6);
      }
    }
  }
  return iVar1;
}



/* 0x001767f4 FUN_001867f4 */

int FUN_001867f4(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_6c [20];
  
  puVar4 = local_6c;
  puVar5 = &DAT_00230694;
  do {
    puVar6 = puVar5 + 2;
    uVar3 = puVar5[1];
    *puVar4 = *puVar5;
    puVar4[1] = uVar3;
    puVar4 = puVar4 + 2;
    puVar5 = puVar6;
  } while (puVar6 != &DAT_002306a4);
  puVar4 = &DAT_002306a4;
  puVar5 = local_6c + 4;
  do {
    puVar6 = puVar4 + 2;
    uVar3 = puVar4[1];
    *puVar5 = *puVar4;
    puVar5[1] = uVar3;
    puVar5 = puVar5 + 2;
    puVar4 = puVar6;
  } while (puVar6 != (undefined4 *)&UNK_002306dc);
  *puVar5 = 0;
  iVar1 = (**(code **)(param_1 + 0x1fc))(param_1,0x6d617870,param_2,0);
  if (iVar1 == 0) {
    iVar2 = FT_Stream_ReadFields(param_2,local_6c,param_1 + 0x104);
    iVar1 = iVar2;
    if (iVar2 == 0) {
      *(undefined2 *)(param_1 + 0x10a) = 0;
      *(undefined2 *)(param_1 + 0x10c) = 0;
      *(undefined2 *)(param_1 + 0x10e) = 0;
      *(undefined2 *)(param_1 + 0x110) = 0;
      *(undefined2 *)(param_1 + 0x112) = 0;
      *(undefined2 *)(param_1 + 0x114) = 0;
      *(undefined2 *)(param_1 + 0x116) = 0;
      *(undefined2 *)(param_1 + 0x118) = 0;
      *(undefined2 *)(param_1 + 0x11a) = 0;
      *(undefined2 *)(param_1 + 0x11c) = 0;
      *(undefined2 *)(param_1 + 0x11e) = 0;
      *(undefined2 *)(param_1 + 0x120) = 0;
      *(undefined2 *)(param_1 + 0x122) = 0;
      if ((0xffff < *(int *)(param_1 + 0x104)) &&
         (iVar1 = FT_Stream_ReadFields(param_2,local_6c + 4,param_1 + 0x104), iVar1 == 0)) {
        if (*(ushort *)(param_1 + 0x118) < 0x40) {
          *(undefined2 *)(param_1 + 0x118) = 0x40;
        }
        if (0xfffb < *(ushort *)(param_1 + 0x114)) {
          *(undefined2 *)(param_1 + 0x114) = 0xfffb;
        }
        iVar1 = iVar2;
        if (100 < *(ushort *)(param_1 + 0x122)) {
          iVar1 = 0;
          *(undefined2 *)(param_1 + 0x122) = 100;
        }
      }
    }
  }
  return iVar1;
}



/* 0x00176900 FUN_00186900 */

void FUN_00186900(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_64 [76];
  
  memcpy(auStack_64,&DAT_002306e0,0x4c);
  if (param_3 == 0) {
    iVar1 = (**(code **)(param_1 + 0x1fc))(param_1,0x68686561,param_2,0);
    if (iVar1 != 0) {
      return;
    }
    param_1 = param_1 + 0xd8;
  }
  else {
    iVar1 = (**(code **)(param_1 + 0x1fc))(param_1,0x76686561,param_2,0);
    if (iVar1 != 0) {
      return;
    }
    param_1 = param_1 + 300;
  }
  iVar1 = FT_Stream_ReadFields(param_2,auStack_64,param_1);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  return;
}



/* 0x00176968 FUN_00186968 */

int FUN_00186968(int param_1,int param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_24;
  
  uVar4 = *(undefined4 *)(param_2 + 0x1c);
  local_24 = param_4;
  iVar2 = FT_Stream_ReadULong(param_2,&local_24,param_3,param_4,param_1,param_2,param_3);
  if (local_24 == 0) {
    *(int *)(param_1 + 0x18) = iVar2;
    if (param_3 == 0) {
      iVar7 = iVar2 << 1;
    }
    else {
      uVar3 = ft_mem_realloc(uVar4,4,0,iVar2,0,&local_24);
      *(undefined4 *)(param_1 + 0x1c) = uVar3;
      if (local_24 != 0) {
        return local_24;
      }
      iVar7 = iVar2 << 2;
    }
    uVar4 = ft_mem_realloc(uVar4,2,0,iVar2,0,&local_24);
    *(undefined4 *)(param_1 + 0x20) = uVar4;
    if ((local_24 == 0) && (local_24 = FT_Stream_EnterFrame(param_2,iVar7), local_24 == 0)) {
      for (iVar7 = 0; iVar7 != iVar2; iVar7 = iVar7 + 1) {
        iVar5 = *(int *)(param_1 + 0x20);
        uVar1 = FT_Stream_GetUShort(param_2);
        *(undefined2 *)(iVar5 + iVar7 * 2) = uVar1;
        if (param_3 != 0) {
          iVar6 = *(int *)(param_1 + 0x1c);
          iVar8 = *(int *)(param_1 + 8);
          iVar5 = FT_Stream_GetUShort(param_2);
          *(int *)(iVar6 + iVar7 * 4) = iVar5 + iVar8;
        }
      }
      FT_Stream_ExitFrame(param_2);
    }
  }
  return local_24;
}



/* 0x00176a10 FUN_00186a10 */

int FUN_00186a10(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  ushort uVar7;
  uint uVar8;
  int iVar9;
  int local_50;
  int local_4c;
  undefined4 local_48;
  ushort local_44;
  int local_3c;
  int local_38 [2];
  int local_30;
  uint local_2c;
  
  uVar5 = *(undefined4 *)(param_2 + 0x1c);
  local_3c = FT_Stream_Pos(param_2);
  local_48 = FT_Stream_ReadULong(param_2,&local_50);
  if ((local_50 == 0) &&
     (local_50 = FT_Stream_ReadFields(param_2,&DAT_0023072c,&local_48), local_50 == 0)) {
    iVar9 = local_3c + 0xc;
    local_4c = FT_Stream_Seek(param_2,iVar9);
    if (local_4c == 0) {
      bVar3 = false;
      uVar7 = 0;
      uVar8 = 0;
      bVar2 = false;
      bVar1 = false;
      while ((local_4c = 0, uVar8 < local_44 &&
             (local_4c = FT_Stream_ReadFields(param_2,&DAT_00230744,local_38), local_4c == 0))) {
        if (local_2c + local_30 <= *(uint *)(param_2 + 4)) {
          uVar7 = uVar7 + 1;
          if ((local_38[0] == 0x68656164) || (local_38[0] == 0x62686564)) {
            if (local_2c < 0x36) goto LAB_00186b34;
            local_4c = FT_Stream_Seek(param_2,local_30 + 0xc);
            if ((local_4c != 0) || (iVar4 = FT_Stream_ReadULong(param_2,&local_4c), local_4c != 0))
            goto LAB_00186b38;
            if (iVar4 != 0x5f0f3cf5) goto LAB_00186b34;
            local_4c = FT_Stream_Seek(param_2,iVar9 + (uVar8 + 1) * 0x10);
            if (local_4c != 0) goto LAB_00186b38;
            bVar1 = true;
          }
          else if (local_38[0] == 0x53494e47) {
            bVar2 = true;
          }
          else if (local_38[0] == 0x4d455441) {
            bVar3 = true;
          }
        }
        uVar8 = uVar8 + 1 & 0xffff;
      }
      local_44 = uVar7;
      if (uVar7 == 0) {
        local_4c = 2;
      }
      else if ((bVar1) || ((bVar2 && (bVar3)))) {
        local_4c = 0;
      }
      else {
LAB_00186b34:
        local_4c = 0x8e;
      }
    }
LAB_00186b38:
    local_50 = local_4c;
    if (local_4c == 0) {
      *(ushort *)(param_1 + 0x98) = local_44;
      *(undefined4 *)(param_1 + 0x94) = local_48;
      uVar5 = ft_mem_realloc(uVar5,0x10,0,local_44,0,&local_50);
      *(undefined4 *)(param_1 + 0x9c) = uVar5;
      if (((local_50 == 0) && (local_50 = FT_Stream_Seek(param_2,local_3c + 0xc), local_50 == 0)) &&
         (local_50 = FT_Stream_EnterFrame(param_2,(uint)*(ushort *)(param_1 + 0x98) << 4),
         local_50 == 0)) {
        puVar6 = *(undefined4 **)(param_1 + 0x9c);
        iVar9 = 0;
        while (iVar9 < (int)(uint)local_44) {
          uVar5 = FT_Stream_GetULong();
          iVar9 = iVar9 + 1;
          *puVar6 = uVar5;
          uVar5 = FT_Stream_GetULong(param_2);
          puVar6[1] = uVar5;
          uVar5 = FT_Stream_GetULong(param_2);
          puVar6[2] = uVar5;
          iVar4 = FT_Stream_GetULong(param_2);
          puVar6[3] = iVar4;
          if ((uint)(iVar4 + puVar6[2]) <= *(uint *)(param_2 + 4)) {
            puVar6 = puVar6 + 4;
          }
        }
        FT_Stream_ExitFrame(param_2);
      }
    }
  }
  return local_50;
}



/* 0x00176be8 FUN_00186be8 */

int FUN_00186be8(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7
                ,int param_8,byte *param_9,int param_10)

{
  byte bVar1;
  bool bVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined2 *puVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  uint uVar16;
  byte *pbVar17;
  byte *pbVar18;
  undefined2 *puVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 auStack_30 [12];
  
  uVar5 = *(undefined4 *)(param_8 + 0x1c);
  local_3c = FT_Stream_Seek(param_8,param_3 + param_4);
  if ((local_3c == 0) && (local_3c = FUN_00186514(param_8,param_2,param_9), local_3c == 0)) {
    if (param_10 == 0) {
      uVar10 = (uint)param_9[1];
      *(uint *)(param_5 + 0x50) = uVar10;
      bVar1 = *param_9;
      *(uint *)(param_5 + 0x4c) = (uint)bVar1;
      switch(*(undefined1 *)(param_1 + 0x2e)) {
      case 1:
        *(undefined1 *)(param_5 + 0x5e) = 1;
        uVar10 = (int)(uVar10 + 7) >> 3;
        break;
      case 2:
        *(undefined1 *)(param_5 + 0x5e) = 3;
        uVar10 = (int)(uVar10 + 3) >> 2;
        break;
      default:
        return 3;
      case 4:
        *(undefined1 *)(param_5 + 0x5e) = 4;
        uVar10 = (int)(uVar10 + 1) >> 1;
        break;
      case 8:
        *(undefined1 *)(param_5 + 0x5e) = 2;
      }
      *(uint *)(param_5 + 0x54) = uVar10;
      if ((uint)bVar1 * *(int *)(param_5 + 0x54) == 0) {
        return 0;
      }
      local_3c = ft_glyphslot_alloc_bitmap(param_5);
      if (local_3c != 0) {
        return local_3c;
      }
    }
    uVar10 = (uint)(ushort)(*(short *)(param_2 + 6) - 1);
    if (8 < uVar10) {
      return 3;
    }
    uVar11 = 1 << (uVar10 & 0xff);
    if ((uVar11 & 0x73) != 0) {
      uVar20 = (uint)*(byte *)(param_1 + 0x2e);
      if (-1 < param_6) {
        uVar8 = (uint)param_9[1];
        if ((((int)(param_6 + uVar8) <= *(int *)(param_5 + 0x50)) && (-1 < param_7)) &&
           (uVar16 = (uint)*param_9, (int)(param_7 + uVar16) <= *(int *)(param_5 + 0x4c))) {
          if (6 < uVar10) {
            return 3;
          }
          uVar10 = (int)(short)(ushort)*(byte *)(param_1 + 0x2e) * (int)(short)(ushort)param_9[1];
          if ((uVar11 & 0x52) == 0) {
            if ((uVar11 & 0x21) == 0) {
              return 3;
            }
            if (uVar20 == 2) {
              uVar8 = (int)(uVar8 + 3) >> 2;
            }
            else if (uVar20 == 4) {
              uVar8 = (int)(uVar8 + 1) >> 1;
            }
            else if (uVar20 == 1) {
              uVar8 = (int)(uVar8 + 7) >> 3;
            }
            bVar2 = true;
            iVar6 = uVar16 * uVar8;
          }
          else {
            bVar2 = false;
            iVar6 = (int)(uVar10 * uVar16 + 7) >> 3;
          }
          iVar6 = FT_Stream_EnterFrame(param_8,iVar6);
          if (iVar6 != 0) {
            return iVar6;
          }
          pbVar17 = *(byte **)(param_8 + 0x20);
          uVar11 = (uint)*param_9;
          iVar6 = *(int *)(param_5 + 0x54);
          iVar12 = *(int *)(param_5 + 0x58);
          if (iVar6 < 0) {
            iVar12 = iVar12 - (*(int *)(param_5 + 0x4c) + -1) * iVar6;
          }
          uVar8 = uVar10 - 8;
          uVar22 = uVar20 * param_6 & 7;
          pbVar18 = (byte *)(iVar6 * param_7 + ((int)(uVar20 * param_6) >> 3) + iVar12);
          uVar13 = 0;
          uVar20 = 8 - uVar22 & 0xff;
          uVar16 = 0;
          for (; uVar11 != 0; uVar11 = uVar11 - 1) {
            if (uVar10 < 8) {
              uVar14 = uVar10;
              pbVar15 = pbVar18;
            }
            else {
              uVar14 = uVar8;
              pbVar15 = pbVar18;
              do {
                pbVar9 = pbVar15 + 1;
                if (uVar13 < 8) {
                  bVar1 = *pbVar17;
                  uVar21 = 8 - uVar13;
                  pbVar17 = pbVar17 + 1;
                  uVar13 = uVar13 + 8;
                  uVar16 = uVar16 | (uint)bVar1 << (uVar21 & 0xff) & 0xffff;
                }
                if (uVar22 == 0) {
                  *pbVar15 = (byte)(uVar16 >> 8) | *pbVar15;
                }
                else {
                  *pbVar15 = (byte)((int)(uVar16 >> 8) >> uVar22) | *pbVar15;
                  *pbVar9 = (byte)((uVar16 >> 8) << uVar20) | *pbVar9;
                }
                uVar14 = uVar14 - 8;
                uVar13 = uVar13 - 8;
                uVar16 = (uVar16 & 0xff) << 8;
                pbVar15 = pbVar9;
              } while (-1 < (int)uVar14);
              uVar14 = uVar8 + (uVar8 >> 3) * -8;
              pbVar15 = pbVar18 + (uVar8 >> 3) + 1;
            }
            if (0 < (int)uVar14) {
              if ((int)uVar13 < (int)uVar14) {
                bVar1 = *pbVar17;
                uVar21 = 8 - uVar13;
                pbVar17 = pbVar17 + 1;
                uVar13 = uVar13 + 8;
                uVar16 = uVar16 | (uint)bVar1 << (uVar21 & 0xff) & 0xffff;
              }
              uVar21 = ~(0xff >> (uVar14 & 0xff)) & uVar16 >> 8;
              *pbVar15 = (byte)((int)uVar21 >> uVar22) | *pbVar15;
              if ((int)uVar20 < (int)uVar14) {
                pbVar15[1] = (byte)(uVar21 << uVar20) | pbVar15[1];
              }
              uVar13 = uVar13 - uVar14;
              uVar16 = uVar16 << (uVar14 & 0xff) & 0xffff;
            }
            if (bVar2) {
              uVar13 = 0;
              uVar16 = 0;
            }
            pbVar18 = pbVar18 + iVar6;
          }
          FT_Stream_ExitFrame(param_8);
          return 0;
        }
      }
      return 6;
    }
    if (-1 < (int)(uVar11 << 0x17)) {
      if (-1 < (int)(uVar11 << 0x18)) {
        return 3;
      }
      iVar6 = FT_Stream_Skip(param_8);
      if (iVar6 != 0) {
        return 0x53;
      }
      local_3c = 0;
    }
    uVar10 = FT_Stream_ReadUShort(param_8,&local_3c);
    if ((local_3c == 0) &&
       (puVar7 = (undefined2 *)ft_mem_realloc(uVar5,4,0,uVar10,0,&local_3c), local_3c == 0)) {
      local_3c = FT_Stream_EnterFrame(param_8,uVar10 << 2);
      if (local_3c == 0) {
        puVar19 = puVar7;
        for (uVar11 = uVar10; uVar11 != 0; uVar11 = uVar11 - 1 & 0xffff) {
          uVar4 = FT_Stream_GetUShort();
          *puVar19 = uVar4;
          uVar3 = FT_Stream_GetChar(param_8);
          *(undefined1 *)(puVar19 + 1) = uVar3;
          uVar3 = FT_Stream_GetChar(param_8);
          *(undefined1 *)((int)puVar19 + 3) = uVar3;
          puVar19 = puVar19 + 2;
        }
        FT_Stream_ExitFrame(param_8);
        puVar19 = puVar7;
        while (((uVar10 != 0 &&
                (local_3c = FUN_00184a40(*puVar19,param_1,&local_38,&local_34), local_3c == 0)) &&
               (local_3c = FUN_00186be8(param_1,local_38,param_3,local_34,param_5,
                                        *(char *)(puVar19 + 1) + param_6,
                                        *(char *)((int)puVar19 + 3) + param_7,param_8,auStack_30,
                                        param_10 + 1), local_3c == 0))) {
          uVar10 = uVar10 - 1 & 0xffff;
          puVar19 = puVar19 + 2;
        }
      }
      ft_mem_free(uVar5,puVar7);
    }
  }
  return local_3c;
}



/* 0x001771ac FUN_001871ac */

undefined4 FUN_001871ac(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint local_148;
  undefined1 *local_144;
  int *local_138;
  undefined4 local_130;
  int local_12c;
  int local_128 [2];
  undefined2 local_120;
  undefined2 local_11e;
  undefined1 auStack_11c [12];
  int local_110;
  __jmp_buf_tag _Stack_10c;
  uint local_c;
  
  puVar3 = *(undefined1 **)(param_1 + 500);
  if (((puVar3 == (undefined1 *)0x0) ||
      (puVar4 = puVar3 + *(int *)(param_1 + 0x1f8), puVar4 < puVar3 + 4)) ||
     (CONCAT11(*puVar3,puVar3[1]) != 0)) {
    uVar2 = 8;
  }
  else {
    local_144 = puVar3 + 4;
    for (local_148 = (uint)CONCAT11(puVar3[2],puVar3[3]); uVar2 = 0, local_148 != 0;
        local_148 = local_148 - 1) {
      if (puVar4 < local_144 + 8) {
        return 0;
      }
      local_120 = CONCAT11(*local_144,local_144[1]);
      local_11e = CONCAT11(local_144[2],local_144[3]);
      local_128[1] = 0;
      uVar7 = (uint)(byte)local_144[5] << 0x10 | (uint)(byte)local_144[4] << 0x18 |
              (uint)(byte)local_144[7] | (uint)(byte)local_144[6] << 8;
      if ((uVar7 != 0) && (uVar7 <= *(int *)(param_1 + 0x1f8) - 2U)) {
        puVar6 = puVar3 + uVar7;
        for (local_138 = &DAT_00238e48; *local_138 != 0; local_138 = local_138 + 1) {
          iVar5 = *local_138;
          if (*(uint *)(iVar5 + 0x28) == (uint)CONCAT11(*puVar6,puVar6[1])) {
            local_130 = 0;
            local_128[0] = param_1;
            ft_validator_init(auStack_11c,puVar6,puVar4);
            local_c = (uint)*(ushort *)(param_1 + 0x108);
            iVar1 = setjmp(&_Stack_10c);
            if (iVar1 == 0) {
              local_130 = (**(code **)(iVar5 + 0x2c))(puVar6,auStack_11c);
            }
            if ((local_110 == 0) &&
               (iVar5 = FT_CMap_New(iVar5,puVar6,local_128,&local_12c), iVar5 == 0)) {
              *(undefined4 *)(local_12c + 0x14) = local_130;
            }
            break;
          }
        }
      }
      local_144 = local_144 + 8;
    }
  }
  return uVar2;
}



/* 0x0017733c FUN_0018733c */

int FUN_0018733c(undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  short sVar1;
  short sVar2;
  bool bVar3;
  bool bVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  ushort uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  bool bVar18;
  bool bVar19;
  int local_48;
  ushort local_44;
  ushort local_42;
  int local_30;
  
  iVar12 = *(int *)(param_2 + 0x214);
  bVar3 = false;
  bVar19 = false;
  for (iVar7 = 0; iVar7 < param_4; iVar7 = iVar7 + 1) {
    iVar6 = *(int *)(param_5 + iVar7 * 8);
    if (iVar6 == 0x69677066) {
      bVar19 = true;
    }
    else if (iVar6 == 0x69677073) {
      bVar3 = true;
    }
  }
  if ((*(int *)(*(int *)(param_2 + 0x80) + 0x34) == 0) &&
     (iVar7 = FUN_00183736(param_2,0x676c7966), iVar7 == 0)) {
    iVar7 = FUN_00183736(param_2,0x43464620);
    bVar18 = iVar7 != 0;
  }
  else {
    bVar18 = true;
  }
  if ((bVar18) || (*(code **)(iVar12 + 0x54) == (code *)0x0)) {
LAB_001873b2:
    iVar7 = (**(code **)(iVar12 + 0x20))(param_2,param_1);
    if (iVar7 != 0) {
      return iVar7;
    }
    local_48 = 0;
    bVar4 = false;
  }
  else {
    local_48 = (**(code **)(iVar12 + 0x54))(param_2,param_1);
    bVar4 = true;
    if (local_48 != 0) goto LAB_001873b2;
  }
  if (*(short *)(param_2 + 0xb2) == 0) {
    return 8;
  }
  local_48 = (**(code **)(iVar12 + 0x2c))(param_2,param_1);
  local_48 = (**(code **)(iVar12 + 0x28))(param_2,param_1);
  local_48 = (**(code **)(iVar12 + 0x38))(param_2,param_1);
  iVar7 = (**(code **)(iVar12 + 0x34))(param_2,param_1);
  local_48 = iVar7;
  if (bVar4) goto LAB_001874a0;
  local_48 = (**(code **)(iVar12 + 0x24))(param_2,param_1,0);
  if (local_48 == 0) {
    local_48 = (**(code **)(iVar12 + 0x88))(param_2,param_1,0);
    if (local_48 == 0x8e) {
      local_48 = 0x93;
LAB_0018743e:
      piVar8 = *(int **)(*(int *)(param_2 + 0x80) + 0x34);
      if ((piVar8 != (int *)0x0) && (*(int *)(*piVar8 + 8) != 0)) {
        *(undefined2 *)(param_2 + 0xfa) = 0;
        local_48 = 0;
      }
    }
    else {
    }
  }
  else if (local_48 == 0x8e) {
    if (*(int *)(param_2 + 0x94) != 0x74727565) {
      local_48 = 0x8f;
      goto LAB_0018743e;
    }
    bVar18 = false;
    local_48 = 0;
  }
  if (local_48 != 0) {
    return local_48;
  }
  local_48 = (**(code **)(iVar12 + 0x24))(param_2,param_1,1);
  if ((local_48 == 0) && (local_48 = (**(code **)(iVar12 + 0x88))(param_2,param_1,1), local_48 == 0)
     ) {
    *(undefined1 *)(param_2 + 0x128) = 1;
  }
  if ((local_48 != 0) && (local_48 != 0x8e)) {
    return local_48;
  }
  local_48 = (**(code **)(iVar12 + 0x30))(param_2,param_1);
  if (local_48 != 0) {
    *(undefined2 *)(param_2 + 0x170) = 0xffff;
  }
LAB_001874a0:
  if ((*(code **)(iVar12 + 0x8c) != (code *)0x0) &&
     (local_48 = (**(code **)(iVar12 + 0x8c))(param_2,param_1), local_48 != 0)) {
    if (local_48 != 0x8e) {
      return local_48;
    }
    local_48 = 0;
  }
  local_48 = (**(code **)(iVar12 + 0x50))(param_2,param_1);
  if (local_48 != 0) {
    if (local_48 != 0x8e) {
      return local_48;
    }
    *(undefined4 *)(param_2 + 0x22c) = 0;
  }
  local_48 = (**(code **)(iVar12 + 0x4c))(param_2,param_1);
  local_48 = (**(code **)(iVar12 + 0x48))(param_2,param_1);
  *(uint *)(param_2 + 0x10) = (uint)*(ushort *)(param_2 + 0x108);
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  if ((*(short *)(param_2 + 0x170) == -1) ||
     (-1 < (int)((uint)*(ushort *)(param_2 + 0x1b0) << 0x17))) {
    iVar6 = param_2 + 0x14;
    local_48 = FUN_001862e8(param_2,0x15,iVar6);
    if (local_48 != 0) {
      return local_48;
    }
    iVar15 = 0;
    if ((*(int *)(param_2 + 0x14) == 0) && (!bVar19)) {
      iVar15 = FUN_001862e8(param_2,0x10,iVar6);
      if (iVar15 != 0) {
        return iVar15;
      }
    }
    local_48 = iVar15;
    if ((*(int *)(param_2 + 0x14) == 0) && (local_48 = FUN_001862e8(param_2,1,iVar6), local_48 != 0)
       ) {
      return local_48;
    }
    local_48 = FUN_001862e8(param_2,0x16,param_2 + 0x18);
    if (local_48 != 0) {
      return local_48;
    }
    iVar6 = 0;
    if ((*(int *)(param_2 + 0x18) == 0) && (!bVar3)) {
      iVar6 = FUN_001862e8(param_2,0x11,param_2 + 0x18);
      if (iVar6 != 0) {
        return iVar6;
      }
    }
    local_48 = iVar6;
    iVar6 = *(int *)(param_2 + 0x18);
  }
  else {
    if ((!bVar19) && (local_48 = FUN_001862e8(param_2,0x10,param_2 + 0x14), local_48 != 0)) {
      return local_48;
    }
    if ((*(int *)(param_2 + 0x14) == 0) &&
       (local_48 = FUN_001862e8(param_2,1,param_2 + 0x14), local_48 != 0)) {
      return local_48;
    }
    if ((!bVar3) && (local_48 = FUN_001862e8(param_2,0x11,param_2 + 0x18), local_48 != 0)) {
      return local_48;
    }
    iVar6 = *(int *)(param_2 + 0x18);
  }
  if ((iVar6 != 0) || (local_48 = FUN_001862e8(param_2,2,param_2 + 0x18), local_48 == 0)) {
    uVar9 = *(uint *)(param_2 + 8);
    if (bVar18) {
      uVar9 = uVar9 | 1;
    }
    uVar13 = uVar9 | 0x18;
    if ((iVar7 == 0) && (*(int *)(param_2 + 0x1d4) != 0x30000)) {
      uVar13 = uVar9 | 0x218;
    }
    if (*(int *)(param_2 + 0x1e0) != 0) {
      uVar13 = uVar13 | 4;
    }
    if (*(char *)(param_2 + 0x128) != '\0') {
      uVar13 = uVar13 | 0x20;
    }
    if (*(int *)(param_2 + 0x310) != 0) {
      uVar13 = uVar13 | 0x40;
    }
    iVar7 = FUN_00183736(param_2,0x676c7966);
    if (((iVar7 != 0) && (iVar7 = FUN_00183736(param_2,0x66766172), iVar7 != 0)) &&
       (iVar7 = FUN_00183736(param_2,0x67766172), iVar7 != 0)) {
      uVar13 = uVar13 | 0x100;
    }
    *(uint *)(param_2 + 8) = uVar13;
    if ((!bVar18) || (*(short *)(param_2 + 0x170) == -1)) {
      if ((*(ushort *)(param_2 + 0xcc) & 1) == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = 2;
      }
      if ((int)((uint)*(ushort *)(param_2 + 0xcc) << 0x1e) < 0) {
        uVar9 = uVar9 | 1;
      }
    }
    else {
      uVar14 = *(ushort *)(param_2 + 0x1b0);
      uVar9 = uVar14 & 0x201;
      if ((uVar14 & 0x201) != 0) {
        uVar9 = 1;
      }
      if ((int)((uint)uVar14 << 0x1a) < 0) {
        uVar9 = uVar9 | 2;
      }
    }
    *(uint *)(param_2 + 0xc) = uVar9;
    FUN_001871ac(param_2);
    for (iVar7 = 0; iVar7 < *(int *)(param_2 + 0x24); iVar7 = iVar7 + 1) {
      iVar6 = *(int *)(*(int *)(param_2 + 0x28) + iVar7 * 4);
      puVar10 = &DAT_00230768;
      do {
        if ((puVar10[-3] == (uint)*(ushort *)(iVar6 + 8)) &&
           ((puVar10[-2] == (uint)*(ushort *)(iVar6 + 10) || (puVar10[-2] == 0xffffffff)))) {
          uVar11 = puVar10[-1];
          goto LAB_00187706;
        }
        bVar19 = puVar10 <= &UNK_002307df;
        puVar10 = puVar10 + 3;
      } while (bVar19);
      uVar11 = 0;
LAB_00187706:
      *(undefined4 *)(iVar6 + 4) = uVar11;
    }
    iVar7 = *(int *)(param_2 + 0x264);
    if (iVar7 != 0) {
      uVar9 = (uint)*(ushort *)(param_2 + 0xb2);
      uVar14 = *(ushort *)(param_2 + 0x172);
      if (uVar9 == 0) {
        uVar9 = 1;
        uVar14 = *(ushort *)(param_2 + 0xb2);
      }
      else if (*(short *)(param_2 + 0x170) == -1) {
        uVar14 = 0;
        uVar9 = 1;
      }
      uVar11 = ft_mem_realloc(*(undefined4 *)(*(int *)(param_2 + 0x68) + 0x1c),0x10,0,iVar7,0,
                              &local_48);
      *(undefined4 *)(param_2 + 0x20) = uVar11;
      if (local_48 != 0) {
        return local_48;
      }
      iVar6 = 0;
      do {
        iVar17 = *(int *)(param_2 + 0x20);
        iVar16 = iVar6 * 0x10;
        iVar15 = iVar17 + iVar16;
        local_48 = (**(code **)(iVar12 + 0x98))(param_2,iVar6,&local_44);
        if (local_48 != 0) {
          return local_48;
        }
        iVar6 = iVar6 + 1;
        *(short *)(iVar17 + iVar16) = (short)(local_30 >> 6);
        uVar13 = (uint)local_44;
        uVar5 = __divsi3(uVar13 * (int)(short)uVar14 + (uVar9 >> 1),uVar9);
        *(uint *)(iVar15 + 8) = uVar13 << 6;
        *(undefined2 *)(iVar15 + 2) = uVar5;
        *(uint *)(iVar15 + 0xc) = (uint)local_42 << 6;
        *(uint *)(iVar15 + 4) = (uint)local_42 << 6;
      } while (iVar6 != iVar7);
      *(int *)(param_2 + 0x1c) = iVar6;
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 2;
    }
    if ((*(uint *)(param_2 + 8) & 3) == 0) {
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 1;
    }
    if (*(int *)(param_2 + 8) << 0x1f < 0) {
      sVar1 = *(short *)(param_2 + 0xdc);
      *(int *)(param_2 + 0x34) = (int)*(short *)(param_2 + 0xc4);
      *(short *)(param_2 + 0x46) = sVar1;
      *(int *)(param_2 + 0x38) = (int)*(short *)(param_2 + 0xc6);
      *(int *)(param_2 + 0x3c) = (int)*(short *)(param_2 + 200);
      *(int *)(param_2 + 0x40) = (int)*(short *)(param_2 + 0xca);
      *(undefined2 *)(param_2 + 0x44) = *(undefined2 *)(param_2 + 0xb2);
      sVar2 = *(short *)(param_2 + 0xde);
      *(short *)(param_2 + 0x4a) = (*(short *)(param_2 + 0xe0) + sVar1) - sVar2;
      *(short *)(param_2 + 0x48) = sVar2;
      if (((sVar1 == 0) && (sVar2 == 0)) && (*(short *)(param_2 + 0x170) != -1)) {
        sVar1 = *(short *)(param_2 + 0x1b6);
        if ((sVar1 == 0) && (*(short *)(param_2 + 0x1b8) == 0)) {
          *(short *)(param_2 + 0x46) = *(short *)(param_2 + 0x1bc);
          *(short *)(param_2 + 0x48) = -*(short *)(param_2 + 0x1be);
          *(short *)(param_2 + 0x4a) = *(short *)(param_2 + 0x1bc) + *(short *)(param_2 + 0x1be);
        }
        else {
          *(short *)(param_2 + 0x46) = sVar1;
          *(short *)(param_2 + 0x48) = *(short *)(param_2 + 0x1b8);
          *(short *)(param_2 + 0x4a) =
               (sVar1 + *(short *)(param_2 + 0x1ba)) - *(short *)(param_2 + 0x1b8);
        }
      }
      *(undefined2 *)(param_2 + 0x4c) = *(undefined2 *)(param_2 + 0xe2);
      if (*(char *)(param_2 + 0x128) == '\0') {
        uVar5 = *(undefined2 *)(param_2 + 0x4a);
      }
      else {
        uVar5 = *(undefined2 *)(param_2 + 0x136);
      }
      *(undefined2 *)(param_2 + 0x4e) = uVar5;
      *(short *)(param_2 + 0x52) = *(short *)(param_2 + 0x1de);
      *(short *)(param_2 + 0x50) = *(short *)(param_2 + 0x1dc) - *(short *)(param_2 + 0x1de) / 2;
    }
  }
  return local_48;
}



/* 0x001778bc FUN_001878bc */

int FUN_001878bc(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int local_2c [2];
  
  puVar5 = (undefined4 *)param_2[0x85];
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)FT_Get_Module_Interface(*(undefined4 *)(param_2[0x18] + 4),&LAB_0022116a)
    ;
    if (puVar5 == (undefined4 *)0x0) {
      return 3;
    }
    param_2[0x85] = puVar5;
    param_2[0x7f] = *puVar5;
  }
  uVar1 = ft_module_get_service(param_2[0x18],"postscript-cmaps");
  param_2[0x86] = uVar1;
  uVar7 = *(undefined4 *)(param_1 + 0x1c);
  param_2[0x21] = 0;
  param_2[0x22] = 0;
  param_2[0x23] = 0;
  uVar1 = FT_Stream_Pos(param_1);
  iVar2 = FT_Stream_ReadULong(param_1,local_2c);
  if (local_2c[0] == 0) {
    if (((((iVar2 != 0x10000) && (iVar2 != 0x74746366)) && (iVar2 != 0x4f54544f)) &&
        ((iVar2 != 0x74727565 && (iVar2 != 0x74797031)))) && (iVar2 != 0x20000)) {
      return 2;
    }
    param_2[0x21] = 0x74746366;
    if (iVar2 == 0x74746366) {
      local_2c[0] = FT_Stream_ReadFields(param_1,&DAT_002307e0,param_2 + 0x21);
      if (local_2c[0] == 0) {
        uVar4 = param_2[0x23];
        if (uVar4 == 0) {
          return 8;
        }
        if (*(uint *)(param_1 + 4) >> 5 < uVar4) {
          return 10;
        }
        uVar1 = ft_mem_realloc(uVar7,4,0,uVar4,0,local_2c);
        param_2[0x24] = uVar1;
        if (local_2c[0] == 0) {
          local_2c[0] = FT_Stream_EnterFrame(param_1,param_2[0x23] << 2);
          iVar2 = 0;
          if (local_2c[0] == 0) {
            for (; iVar2 < (int)param_2[0x23]; iVar2 = iVar2 + 1) {
              iVar6 = param_2[0x24];
              uVar1 = FT_Stream_GetULong(param_1);
              *(undefined4 *)(iVar6 + iVar2 * 4) = uVar1;
            }
            FT_Stream_ExitFrame(param_1);
          }
        }
      }
    }
    else {
      param_2[0x22] = 0x10000;
      param_2[0x23] = 1;
      puVar3 = (undefined4 *)ft_mem_alloc(uVar7,4,local_2c);
      param_2[0x24] = puVar3;
      if (local_2c[0] == 0) {
        *puVar3 = uVar1;
      }
    }
  }
  iVar2 = local_2c[0];
  iVar6 = iVar2;
  if (local_2c[0] == 0) {
    param_3 = param_3 & ~((int)param_3 >> 0x1f);
    if ((int)param_3 < (int)param_2[0x23]) {
      iVar6 = FT_Stream_Seek(param_1,*(undefined4 *)(param_2[0x24] + param_3 * 4));
      if ((iVar6 == 0) && (iVar6 = (*(code *)puVar5[0x21])(param_2,param_1), iVar6 == 0)) {
        *param_2 = param_2[0x23];
        param_2[1] = param_3;
        iVar6 = iVar2;
      }
    }
    else {
      iVar6 = 6;
    }
  }
  return iVar6;
}



/* 0x00177aee FUN_00187aee */

undefined4 FUN_00187aee(int param_1,int param_2)

{
  uint uVar1;
  byte *pbVar3;
  byte *pbVar2;
  
  uVar1 = (uint)CONCAT11(*(undefined1 *)(param_1 + 2),*(undefined1 *)(param_1 + 3));
  if ((*(uint *)(param_2 + 4) < param_1 + uVar1) || (uVar1 < 0x106)) {
    ft_validator_error(param_2,8);
  }
  if (*(int *)(param_2 + 8) != 0) {
    pbVar3 = (byte *)(param_1 + 6);
    do {
      pbVar2 = pbVar3 + 1;
      if (*(uint *)(param_2 + 0x110) <= (uint)*pbVar3) {
        ft_validator_error(param_2,0x10);
      }
      pbVar3 = pbVar2;
    } while (pbVar2 != (byte *)(param_1 + 0x106));
  }
  return 0;
}



/* 0x00177b38 FUN_00187b38 */

void FUN_00187b38(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(param_1 + 0x1fc))(param_1,0x636d6170,param_2,param_1 + 0x1f8);
  if ((iVar1 == 0) &&
     (iVar1 = FT_Stream_ExtractFrame(param_2,*(undefined4 *)(param_1 + 0x1f8),param_1 + 500),
     iVar1 != 0)) {
    *(undefined4 *)(param_1 + 0x1f8) = 0;
  }
  return;
}



/* 0x00177b6c FUN_00187b6c */

int FUN_00187b6c(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  char *pcVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined4 *local_40;
  int *local_34;
  int local_30;
  int local_2c [2];
  
  iVar9 = *(int *)(param_1 + 0x68);
  iVar3 = (**(code **)(param_1 + 0x1fc))(param_1,0x706f7374,iVar9,&local_30);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = FT_Stream_Pos(iVar9);
  pcVar11 = *(char **)(param_1 + 0x1d4);
  iVar4 = FT_Stream_Skip(iVar9,0x20);
  if (iVar4 != 0) {
    return iVar4;
  }
  iVar4 = 0;
  if (pcVar11 == "\x1c") {
    uVar14 = *(undefined4 *)(iVar9 + 0x1c);
    iVar5 = FT_Stream_ReadUShort(iVar9,local_2c);
    if (local_2c[0] == 0) {
      if (iVar5 <= (int)(uint)*(ushort *)(param_1 + 0x108)) {
        iVar6 = ft_mem_realloc(uVar14,2,0,iVar5,0,local_2c);
        if ((local_2c[0] == 0) &&
           (local_2c[0] = FT_Stream_EnterFrame(iVar9,iVar5 << 1), local_2c[0] == 0)) {
          for (iVar12 = 0; iVar12 < iVar5; iVar12 = iVar12 + 1) {
            uVar2 = FT_Stream_GetUShort();
            *(undefined2 *)(iVar6 + iVar12 * 2) = uVar2;
          }
          FT_Stream_ExitFrame(iVar9);
          uVar13 = 0;
          for (iVar12 = 0; iVar12 < iVar5; iVar12 = iVar12 + 1) {
            uVar8 = (uint)*(ushort *)(iVar6 + iVar12 * 2);
            if ((0x101 < uVar8) && (uVar8 = uVar8 - 0x101, (int)uVar13 < (int)uVar8)) {
              uVar13 = uVar8 & 0xffff;
            }
          }
          local_40 = (undefined4 *)ft_mem_realloc(uVar14,4,0,uVar13,0,local_2c);
          if (local_2c[0] == 0) {
            iVar3 = iVar3 + local_30;
            local_34 = local_40 + -1;
            for (uVar8 = 0; uVar8 != uVar13; uVar8 = uVar8 + 1 & 0xffff) {
              iVar12 = FT_Stream_Pos(iVar9);
              if (iVar3 <= iVar12) {
                if (uVar8 < uVar13) goto LAB_00187d4a;
                break;
              }
              bVar1 = FT_Stream_ReadChar(iVar9,local_2c);
              uVar15 = (uint)bVar1;
              if (local_2c[0] != 0) goto LAB_00187c90;
              if ((iVar3 < (int)uVar15) ||
                 (iVar12 = FT_Stream_Pos(iVar9), (int)(iVar3 - uVar15) < iVar12)) {
                iVar12 = FT_Stream_Pos(iVar9);
                if (iVar3 - iVar12 < 0) {
                  uVar15 = 0;
                }
                else {
                  iVar12 = FT_Stream_Pos(iVar9);
                  uVar15 = iVar3 - iVar12;
                }
              }
              iVar12 = ft_mem_realloc(uVar14,1,0,uVar15 + 1,0,local_2c);
              local_34[1] = iVar12;
              if ((local_2c[0] != 0) ||
                 (local_2c[0] = FT_Stream_Read(iVar9,iVar12,uVar15), local_2c[0] != 0))
              goto LAB_00187c90;
              local_34 = local_34 + 1;
              *(undefined1 *)(*local_34 + uVar15) = 0;
            }
LAB_00187d4e:
            *(short *)(param_1 + 0x278) = (short)iVar5;
            *(short *)(param_1 + 0x27a) = (short)uVar13;
            *(int *)(param_1 + 0x27c) = iVar6;
            *(undefined4 **)(param_1 + 0x280) = local_40;
            goto LAB_00187e12;
          }
        }
        else {
          local_40 = (undefined4 *)0x0;
        }
        goto LAB_00187d7a;
      }
LAB_00187db4:
      local_2c[0] = 3;
    }
  }
  else {
    if (pcVar11 != "_ZTIN3HGE18HGEParticleManagerE") {
      iVar4 = 3;
      goto LAB_00187e12;
    }
    uVar14 = *(undefined4 *)(iVar9 + 0x1c);
    iVar3 = FT_Stream_ReadUShort(iVar9,local_2c);
    if (local_2c[0] == 0) {
      if (((int)(uint)*(ushort *)(param_1 + 0x108) < iVar3) || (0x102 < iVar3)) goto LAB_00187db4;
      iVar6 = ft_mem_realloc(uVar14,1,0,iVar3,0,local_2c);
      if ((local_2c[0] == 0) && (local_2c[0] = FT_Stream_Read(iVar9,iVar6,iVar3), local_2c[0] == 0))
      {
        for (iVar9 = 0; iVar9 < iVar3; iVar9 = iVar9 + 1) {
          iVar5 = iVar9 + *(char *)(iVar6 + iVar9);
          if ((iVar5 < 0) || (iVar3 < iVar5)) {
            local_2c[0] = 3;
            goto LAB_00187e08;
          }
        }
        *(short *)(param_1 + 0x278) = (short)iVar3;
        *(int *)(param_1 + 0x27c) = iVar6;
        goto LAB_00187e12;
      }
      goto LAB_00187e08;
    }
  }
LAB_00187e0c:
  iVar4 = local_2c[0];
LAB_00187e12:
  *(undefined1 *)(param_1 + 0x274) = 1;
  return iVar4;
LAB_00187d4a:
  if (uVar8 == uVar13) goto LAB_00187d4e;
  puVar7 = (undefined1 *)ft_mem_realloc(uVar14,1,0,1,0,local_2c);
  local_40[uVar8] = puVar7;
  if (local_2c[0] != 0) goto LAB_00187c90;
  *puVar7 = 0;
  uVar8 = uVar8 + 1 & 0xffff;
  goto LAB_00187d4a;
LAB_00187c90:
  puVar10 = local_40;
  for (uVar8 = 0; uVar8 != uVar13; uVar8 = uVar8 + 1 & 0xffff) {
    ft_mem_free(uVar14,*puVar10);
    *puVar10 = 0;
    puVar10 = puVar10 + 1;
  }
LAB_00187d7a:
  ft_mem_free(uVar14,local_40);
LAB_00187e08:
  ft_mem_free(uVar14,iVar6);
  goto LAB_00187e0c;
}



/* 0x00177e24 FUN_00187e24 */

undefined4 FUN_00187e24(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  code *pcVar4;
  int iVar5;
  
  if (param_1 == 0) {
    return 0x23;
  }
  if (*(ushort *)(param_1 + 0x108) <= param_2) {
    return 0x10;
  }
  iVar5 = *(int *)(param_1 + 0x218);
  if (iVar5 == 0) {
    return 7;
  }
  uVar1 = (**(code **)(iVar5 + 0x10))(0);
  *param_3 = uVar1;
  pcVar3 = *(char **)(param_1 + 0x1d4);
  if (pcVar3 == "\x7fELF\x01\x01\x01") {
    if (0x101 < param_2) {
      return 0;
    }
    pcVar4 = *(code **)(iVar5 + 0x10);
  }
  else if (pcVar3 == "\x1c") {
    if ((*(char *)(param_1 + 0x274) == '\0') && (iVar2 = FUN_00187b6c(param_1), iVar2 != 0)) {
      return 0;
    }
    if (*(ushort *)(param_1 + 0x278) <= param_2) {
      return 0;
    }
    param_2 = (uint)*(ushort *)(*(int *)(param_1 + 0x27c) + param_2 * 2);
    if (0x101 < param_2) {
      *param_3 = *(undefined4 *)(*(int *)(param_1 + 0x280) + (param_2 + 0x3ffffefe) * 4);
      return 0;
    }
    pcVar4 = *(code **)(iVar5 + 0x10);
  }
  else {
    if (pcVar3 != "_ZTIN3HGE18HGEParticleManagerE") {
      return 0;
    }
    if ((*(char *)(param_1 + 0x274) == '\0') && (iVar2 = FUN_00187b6c(param_1), iVar2 != 0)) {
      return 0;
    }
    if (*(ushort *)(param_1 + 0x278) <= param_2) {
      return 0;
    }
    pcVar4 = *(code **)(iVar5 + 0x10);
    param_2 = (int)*(char *)(*(int *)(param_1 + 0x27c) + param_2) + param_2;
  }
  uVar1 = (*pcVar4)(param_2);
  *param_3 = uVar1;
  return 0;
}



/* 0x00177ee6 FUN_00187ee6 */

int FUN_00187ee6(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int iVar2;
  int iVar3;
  int iVar4;
  char *local_1c;
  
  iVar3 = *(int *)(param_1 + 0x10);
  if (-1 < iVar3) {
    iVar4 = param_1;
    local_1c = param_2;
    for (iVar2 = 0; iVar2 != iVar3; iVar2 = iVar2 + 1) {
      iVar1 = FUN_00187e24(param_1,iVar2,&local_1c,param_4,iVar4);
      param_4 = extraout_r3;
      if ((iVar1 == 0) && (iVar1 = strcmp(param_2,local_1c), param_4 = extraout_r3_00, iVar1 == 0))
      {
        return iVar2;
      }
    }
  }
  return 0;
}



/* 0x00177f26 FUN_00187f26 */

int FUN_00187f26(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_14;
  
  local_14 = param_2;
  iVar1 = FUN_00187e24(param_1,param_2,&local_14,param_4,param_1);
  if (iVar1 == 0) {
    ft_mem_strcpyn(param_3,local_14,param_4);
  }
  return iVar1;
}



/* 0x00177f48 FUN_00187f48 */

byte * FUN_00187f48(int param_1)

{
  ushort uVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int local_24;
  
  pbVar2 = *(byte **)(param_1 + 700);
  if (pbVar2 == (byte *)0x0) {
    iVar8 = -1;
    iVar6 = -1;
    for (iVar10 = 0; iVar10 < (int)(uint)*(ushort *)(param_1 + 0x158); iVar10 = iVar10 + 1) {
      iVar5 = *(int *)(param_1 + 0x168) + iVar10 * 0x14;
      if ((*(short *)(iVar5 + 6) == 6) && (*(short *)(iVar5 + 8) != 0)) {
        iVar3 = *(int *)(*(int *)(param_1 + 0x168) + iVar10 * 0x14);
        if (iVar3 == 0x10003) {
          if (*(short *)(iVar5 + 4) == 0x409) {
            iVar6 = iVar10;
          }
        }
        else if ((iVar3 == 1) && (*(short *)(iVar5 + 4) == 0)) {
          iVar8 = iVar10;
        }
      }
    }
    if (iVar6 == -1) {
      if (iVar8 == -1) {
        pbVar2 = (byte *)0x0;
      }
      else {
        uVar11 = *(undefined4 *)(param_1 + 100);
        iVar10 = iVar8 * 0x14 + *(int *)(param_1 + 0x168);
        uVar4 = (uint)*(ushort *)(iVar10 + 8);
        local_24 = 0;
        pbVar2 = (byte *)ft_mem_alloc(uVar11,uVar4 + 1,&local_24,0,param_1);
        if (local_24 == 0) {
          uVar12 = *(undefined4 *)(param_1 + 0x16c);
          local_24 = FT_Stream_Seek(uVar12,*(undefined4 *)(iVar10 + 0xc));
          if ((local_24 == 0) && (local_24 = FT_Stream_Read(uVar12,pbVar2,uVar4), local_24 == 0)) {
            pbVar2[uVar4] = 0;
          }
          else {
            *(undefined4 *)(iVar10 + 0xc) = 0;
            *(undefined2 *)(iVar10 + 8) = 0;
            ft_mem_free(uVar11,*(undefined4 *)(iVar10 + 0x10));
            *(undefined4 *)(iVar10 + 0x10) = 0;
            ft_mem_free(uVar11,pbVar2);
            pbVar2 = (byte *)0x0;
          }
        }
      }
    }
    else {
      uVar11 = *(undefined4 *)(param_1 + 100);
      iVar10 = iVar6 * 0x14 + *(int *)(param_1 + 0x168);
      uVar1 = *(ushort *)(iVar10 + 8);
      local_24 = 0;
      pbVar2 = (byte *)ft_mem_alloc(uVar11,uVar1 + 1,&local_24,0,param_1);
      if (local_24 == 0) {
        iVar6 = *(int *)(param_1 + 0x16c);
        local_24 = FT_Stream_Seek(iVar6,*(undefined4 *)(iVar10 + 0xc));
        if ((local_24 == 0) &&
           (local_24 = FT_Stream_EnterFrame(iVar6,*(undefined2 *)(iVar10 + 8)), local_24 == 0)) {
          pbVar9 = pbVar2;
          pcVar7 = *(char **)(iVar6 + 0x20);
          for (uVar4 = 0; uVar1 >> 1 != uVar4; uVar4 = uVar4 + 1) {
            if ((*pcVar7 == '\0') && ((byte)pcVar7[1] - 0x20 < 0x60)) {
              *pbVar9 = pcVar7[1];
              pbVar9 = pbVar9 + 1;
            }
            pcVar7 = pcVar7 + 2;
          }
          *pbVar9 = 0;
          FT_Stream_ExitFrame(iVar6);
        }
        else {
          ft_mem_free(uVar11,pbVar2);
          pbVar2 = (byte *)0x0;
          *(undefined2 *)(iVar10 + 8) = 0;
          *(undefined4 *)(iVar10 + 0xc) = 0;
          ft_mem_free(uVar11,*(undefined4 *)(iVar10 + 0x10));
          *(undefined4 *)(iVar10 + 0x10) = 0;
        }
      }
    }
    *(byte **)(param_1 + 700) = pbVar2;
  }
  return pbVar2;
}



/* 0x001780cc FUN_001880cc */

void FUN_001880cc(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(param_1 + 0x1fc))(param_1,param_3,param_2,0);
  if (iVar1 == 0) {
    FT_Stream_ReadFields(param_2,&DAT_002307f0,param_1 + 0xa0);
    return;
  }
  return;
}



/* 0x00178114 FUN_00188114 */

int FUN_00188114(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int local_14;
  undefined4 uStack_10;
  
  local_14 = param_2;
  uStack_10 = param_3;
  uVar1 = FT_Stream_ReadULong(param_2,&local_14,param_3,param_4,param_1);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  if ((local_14 == 0) &&
     (iVar2 = FT_Stream_ReadFields(param_2,&DAT_002304f4,param_1 + 0x10), local_14 = 0, iVar2 != 0))
  {
    local_14 = 1;
  }
  return local_14;
}



/* 0x00178148 FUN_00188148 */

int FUN_00188148(int param_1,int param_2)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  ushort *puVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  int local_30;
  int local_2c [2];
  
  uVar10 = *(undefined4 *)(param_2 + 0x1c);
  local_30 = 0;
  *(undefined4 *)(param_1 + 0x264) = 0;
  local_30 = (**(code **)(param_1 + 0x1fc))(param_1,0x45424c43,param_2,0);
  if (local_30 != 0) {
    local_30 = (**(code **)(param_1 + 0x1fc))(param_1,0x626c6f63,param_2,0);
  }
  if (local_30 == 0) {
    iVar3 = FT_Stream_Pos(param_2);
    local_30 = FT_Stream_EnterFrame(param_2,8);
    if (local_30 == 0) {
      iVar4 = FT_Stream_GetULong(param_2);
      uVar5 = FT_Stream_GetULong(param_2);
      FT_Stream_ExitFrame(param_2);
      if ((iVar4 == 0x20000) && (uVar5 < 0x10000)) {
        iVar4 = ft_mem_realloc(uVar10,0x30,0,uVar5,0,&local_30);
        *(int *)(param_1 + 0x268) = iVar4;
        if (local_30 == 0) {
          *(uint *)(param_1 + 0x264) = uVar5;
          local_30 = FT_Stream_EnterFrame(param_2,uVar5 * 0x30);
          if (local_30 == 0) {
            uVar14 = uVar5;
            while ((((uVar14 != 0 &&
                     (local_30 = FT_Stream_ReadFields(param_2,&DAT_00230844,iVar4), local_30 == 0))
                    && (local_30 = FT_Stream_ReadFields(param_2,&DAT_00230858,iVar4 + 0x10),
                       local_30 == 0)) &&
                   ((local_30 = FT_Stream_ReadFields(param_2,&DAT_00230858,iVar4 + 0x1c),
                    local_30 == 0 &&
                    (local_30 = FT_Stream_ReadFields(param_2,&DAT_0023088c,iVar4), local_30 == 0))))
                  ) {
              uVar14 = uVar14 - 1;
              iVar4 = iVar4 + 0x30;
            }
            FT_Stream_ExitFrame(param_2);
            piVar13 = *(int **)(param_1 + 0x268);
            for (; uVar5 != 0; uVar5 = uVar5 - 1) {
              iVar4 = *piVar13;
              local_30 = FT_Stream_Seek(param_2,piVar13[2] + iVar3);
              if (local_30 != 0) {
                return local_30;
              }
              local_30 = FT_Stream_EnterFrame(param_2,*piVar13 << 3);
              if (local_30 != 0) {
                return local_30;
              }
              puVar6 = (undefined2 *)ft_mem_realloc(uVar10,0x28,0,*piVar13,0,&local_30);
              piVar13[1] = (int)puVar6;
              if (local_30 != 0) {
                return local_30;
              }
              for (; iVar4 != 0; iVar4 = iVar4 + -1) {
                uVar1 = FT_Stream_GetUShort();
                *puVar6 = uVar1;
                uVar1 = FT_Stream_GetUShort(param_2);
                puVar6[1] = uVar1;
                iVar11 = piVar13[2];
                iVar7 = FT_Stream_GetULong(param_2);
                *(int *)(puVar6 + 0x12) = iVar7 + iVar3 + iVar11;
                puVar6 = puVar6 + 0x14;
              }
              FT_Stream_ExitFrame(param_2);
              puVar12 = (ushort *)piVar13[1];
              for (iVar4 = *piVar13; iVar4 != 0; iVar4 = iVar4 + -1) {
                local_30 = FT_Stream_Seek(param_2,*(undefined4 *)(puVar12 + 0x12));
                if (local_30 != 0) {
                  return local_30;
                }
                local_30 = FT_Stream_EnterFrame(param_2,8);
                if (local_30 != 0) {
                  return local_30;
                }
                uVar2 = FT_Stream_GetUShort(param_2);
                puVar12[2] = uVar2;
                uVar2 = FT_Stream_GetUShort(param_2);
                puVar12[3] = uVar2;
                uVar8 = FT_Stream_GetULong(param_2);
                *(undefined4 *)(puVar12 + 4) = uVar8;
                FT_Stream_ExitFrame(param_2);
                uVar2 = puVar12[2];
                uVar8 = *(undefined4 *)(param_2 + 0x1c);
                switch(uVar2) {
                case 1:
                case 3:
                  if ((uint)puVar12[1] < (uint)*puVar12) goto switchD_00188370_default;
                  iVar7 = (uint)puVar12[1] - (uint)*puVar12;
                  uVar14 = iVar7 + 2;
                  *(int *)(puVar12 + 0xc) = iVar7 + 1;
                  if (uVar2 != 1) {
                    iVar7 = 2;
                  }
                  else {
                    iVar7 = 4;
                  }
                  uVar8 = ft_mem_realloc(uVar8,4,0,uVar14,0,local_2c);
                  *(undefined4 *)(puVar12 + 0xe) = uVar8;
                  if ((local_2c[0] == 0) &&
                     (local_2c[0] = FT_Stream_EnterFrame(param_2,uVar14 * iVar7), local_2c[0] == 0))
                  {
                    for (uVar15 = 0; uVar15 < uVar14; uVar15 = uVar15 + 1) {
                      iVar7 = *(int *)(puVar12 + 0xe);
                      iVar11 = *(int *)(puVar12 + 4);
                      if (uVar2 != 1) {
                        iVar9 = FT_Stream_GetUShort(param_2);
                      }
                      else {
                        iVar9 = FT_Stream_GetULong();
                      }
                      *(int *)(iVar7 + uVar15 * 4) = iVar9 + iVar11;
                    }
                    FT_Stream_ExitFrame(param_2);
                  }
                  break;
                case 2:
                  local_2c[0] = FUN_00188114(puVar12,param_2);
                  break;
                case 4:
                  uVar8 = 1;
LAB_0018844e:
                  local_2c[0] = FUN_00186968(puVar12,param_2,uVar8);
                  break;
                case 5:
                  local_2c[0] = FUN_00188114(puVar12,param_2);
                  if (local_2c[0] == 0) {
                    uVar8 = 0;
                    goto LAB_0018844e;
                  }
                  break;
                default:
switchD_00188370_default:
                  local_2c[0] = 3;
                }
                local_30 = local_2c[0];
                if (local_2c[0] != 0) {
                  return local_2c[0];
                }
                puVar12 = puVar12 + 0x14;
              }
              piVar13 = piVar13 + 0xc;
            }
          }
        }
      }
      else {
        local_30 = 3;
      }
    }
  }
  return local_30;
}



/* 0x00178470 FUN_00188470 */

void FUN_00188470(int param_1,int param_2,int param_3,int param_4,short param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  uVar5 = (param_4 >> 9 ^ param_4 >> 0x1f) - (param_4 >> 0x1f);
  if (*(int *)(param_1 + 0x3e4) << 0x1e < 0) {
    uVar5 = uVar5 & 0x1ff;
    if (uVar5 < 0x101) {
      if (uVar5 == 0x100) {
        uVar5 = 0xff;
      }
    }
    else {
      uVar5 = 0x200 - uVar5;
    }
  }
  else if (0xfe < (int)uVar5) {
    uVar5 = 0xff;
  }
  param_2 = param_2 + *(int *)(param_1 + 8);
  if (0x7ffe < param_2) {
    param_2 = 0x7fff;
  }
  if (uVar5 != 0) {
    iVar2 = *(int *)(param_1 + 0x4d0);
    param_3 = *(int *)(param_1 + 0x10) + param_3;
    iVar1 = *(int *)(param_1 + 0x4dc);
    iVar3 = iVar2 * 6 + param_1;
    puVar4 = (undefined2 *)(iVar3 + 0x410);
    if ((((0 < iVar2) && (iVar1 == param_3)) &&
        ((int)*(short *)(iVar3 + 0x40a) + (uint)*(ushort *)(iVar3 + 0x40c) == param_2)) &&
       (*(byte *)(iVar3 + 0x40e) == uVar5)) {
      *(ushort *)(iVar3 + 0x40c) = param_5 + *(ushort *)(iVar3 + 0x40c);
      return;
    }
    if ((iVar1 != param_3) || (0x1f < iVar2)) {
      puVar4 = (undefined2 *)(param_1 + 0x410);
      if ((*(code **)(param_1 + 0x4d4) != (code *)0x0) && (0 < iVar2)) {
        (**(code **)(param_1 + 0x4d4))(iVar1,iVar2,puVar4,*(undefined4 *)(param_1 + 0x4d8),param_4);
      }
      *(int *)(param_1 + 0x4dc) = param_3;
      *(undefined4 *)(param_1 + 0x4d0) = 0;
    }
    *puVar4 = (short)param_2;
    puVar4[1] = param_5;
    *(char *)(puVar4 + 2) = (char)uVar5;
    *(int *)(param_1 + 0x4d0) = *(int *)(param_1 + 0x4d0) + 1;
  }
  return;
}



/* 0x0017853c FUN_0018853c */

undefined4 FUN_0018853c(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x14) + 0x38) + 8))
            (*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(*(int *)(param_1 + 4) + 0xac),
             *(undefined4 *)(*(int *)(param_1 + 4) + 0xb0));
  return 0;
}



/* 0x00178600 FUN_00188600 */

void FUN_00188600(int param_1,int param_2,void *param_3)

{
  memset(param_3,0,0x10);
  if (*(int *)(param_2 + 0x48) == *(int *)(param_1 + 0x18)) {
    FT_Outline_Get_CBox(param_2 + 0x6c,param_3);
    return;
  }
  return;
}



/* 0x0017862c FUN_0018862c */

int FUN_0018862c(int param_1,int param_2,int param_3,int *param_4,int param_5)

{
  size_t sVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  size_t sVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  uint __n;
  uint uVar10;
  int iVar11;
  uint uVar12;
  void *__src;
  void *__dest;
  uint uVar13;
  uint uVar14;
  int local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  int local_58;
  int local_54;
  undefined4 local_50;
  
  if (*(int *)(param_2 + 0x48) == *(int *)(param_1 + 0x18)) {
    if (param_3 != param_5) {
      return 0x13;
    }
    iVar11 = param_2 + 0x6c;
    if (param_4 != (int *)0x0) {
      FT_Outline_Translate(iVar11,*param_4,param_4[1]);
    }
    FT_Outline_Get_CBox(iVar11,&local_68);
    local_68 = local_68 & 0xffffffc0;
    local_64 = local_64 & 0xffffffc0;
    local_60 = local_60 + 0x3f & 0xffffffc0;
    local_5c = local_5c + 0x3f & 0xffffffc0;
    if (((-1 < (int)local_68) || ((int)local_60 <= (int)(local_68 + 0x7fffffff))) &&
       ((sVar1 = (int)(local_60 - local_68) >> 6, -1 < (int)local_64 ||
        ((int)local_5c <= (int)(local_64 + 0x7fffffff))))) {
      uVar9 = *(undefined4 *)(param_1 + 8);
      uVar10 = (int)(local_5c - local_64) >> 6;
      if (*(int *)(*(int *)(param_2 + 0x9c) + 4) << 0x1f < 0) {
        ft_mem_free(uVar9,*(undefined4 *)(param_2 + 0x58));
        *(undefined4 *)(param_2 + 0x58) = 0;
        *(uint *)(*(int *)(param_2 + 0x9c) + 4) =
             *(uint *)(*(int *)(param_2 + 0x9c) + 4) & 0xfffffffe;
      }
      uVar5 = local_5c;
      uVar4 = local_64;
      uVar3 = local_68;
      if (param_3 == 3) {
        __n = sVar1 * 3 + 3 & 0xfffffffc;
        uVar13 = sVar1 * 3;
      }
      else {
        __n = sVar1;
        uVar13 = sVar1;
      }
      if (param_3 == 4) {
        uVar12 = uVar10 * 3;
      }
      else {
        uVar12 = uVar10;
      }
      if ((uVar13 < 0x8000) && (uVar12 < 0x8000)) {
        *(undefined1 *)(param_2 + 0x5e) = 2;
        *(uint *)(param_2 + 0x50) = uVar13;
        *(undefined2 *)(param_2 + 0x5c) = 0x100;
        *(uint *)(param_2 + 0x4c) = uVar12;
        *(uint *)(param_2 + 0x54) = __n;
        FT_Outline_Translate(iVar11,-local_68,-local_64);
        uVar9 = ft_mem_alloc(uVar9,__n * uVar12,&local_6c);
        *(undefined4 *)(param_2 + 0x58) = uVar9;
        if (local_6c == 0) {
          *(uint *)(*(int *)(param_2 + 0x9c) + 4) = *(uint *)(*(int *)(param_2 + 0x9c) + 4) | 1;
          local_58 = param_2 + 0x4c;
          local_50 = 1;
          local_54 = iVar11;
          local_6c = (**(code **)(param_1 + 0x40))(*(undefined4 *)(param_1 + 0x3c),&local_58);
          if (param_3 == 3) {
            iVar7 = *(int *)(param_2 + 0x58);
            for (uVar14 = uVar10; uVar14 != 0; uVar14 = uVar14 - 1) {
              sVar6 = sVar1;
              puVar8 = (undefined1 *)(iVar7 + uVar13);
              while (sVar6 != 0) {
                sVar6 = sVar6 - 1;
                uVar2 = *(undefined1 *)(iVar7 + sVar6);
                puVar8[-3] = uVar2;
                puVar8[-2] = uVar2;
                puVar8[-1] = uVar2;
                puVar8 = puVar8 + -3;
              }
              iVar7 = iVar7 + __n;
            }
          }
          if (param_3 == 4) {
            __dest = *(void **)(param_2 + 0x58);
            __src = (void *)(__n * (uVar12 - uVar10) + (int)__dest);
            for (; uVar10 != 0; uVar10 = uVar10 - 1) {
              memcpy(__dest,__src,__n);
              memcpy((void *)((int)__dest + __n),__src,__n);
              memcpy((void *)((int)__dest + __n * 2),__src,__n);
              __src = (void *)((int)__src + __n);
              __dest = (void *)((int)__dest + __n * 3);
            }
          }
          FT_Outline_Translate(iVar11,uVar3,uVar4);
          if (local_6c == 0) {
            *(undefined4 *)(param_2 + 0x48) = 0x62697473;
            *(int *)(param_2 + 100) = (int)uVar3 >> 6;
            *(int *)(param_2 + 0x68) = (int)uVar5 >> 6;
          }
        }
        if (param_4 != (int *)0x0) {
          FT_Outline_Translate(iVar11,-*param_4,-param_4[1]);
        }
        goto LAB_0018884e;
      }
    }
    local_6c = 0x62;
  }
  else {
    local_6c = 6;
  }
LAB_0018884e:
  return local_6c;
}



/* 0x001788ca FUN_001888ca */

void FUN_001888ca(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if ((param_1[10] == 0) && (param_1[8] != 0 || param_1[9] != 0)) {
    iVar4 = param_1[6];
    if (*param_1 <= param_1[6]) {
      iVar4 = *param_1;
    }
    piVar1 = (int *)(param_1[0x17c] + param_1[1] * 4);
    while ((piVar2 = (int *)*piVar1, piVar2 != (int *)0x0 && (*piVar2 <= iVar4))) {
      if (*piVar2 == iVar4) goto LAB_0018892a;
      piVar1 = piVar2 + 3;
    }
    iVar3 = param_1[0xd];
    if (param_1[0xc] <= iVar3) {
                    /* WARNING: Subroutine does not return */
      longjmp((__jmp_buf_tag *)(param_1 + 0x13a),1);
    }
    param_1[0xd] = iVar3 + 1;
    piVar2 = (int *)(param_1[0xb] + iVar3 * 0x10);
    *(int *)(param_1[0xb] + iVar3 * 0x10) = iVar4;
    piVar2[2] = 0;
    piVar2[1] = 0;
    piVar2[3] = *piVar1;
    *piVar1 = (int)piVar2;
LAB_0018892a:
    piVar2[2] = param_1[8] + piVar2[2];
    piVar2[1] = piVar2[1] + param_1[9];
  }
  return;
}



/* 0x0017893c FUN_0018893c */

void FUN_0018893c(uint *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  if ((int)param_1[3] < param_2) {
    uVar1 = param_1[3] - param_1[2];
  }
  else {
    uVar1 = param_2 - param_1[2];
  }
  uVar1 = uVar1 | (int)uVar1 >> 0x1f;
  uVar2 = param_3 - param_1[4];
  if ((uVar1 != *param_1) || (uVar2 != param_1[1])) {
    if (param_1[10] == 0) {
      FUN_001888ca(param_1);
    }
    param_1[8] = 0;
    param_1[9] = 0;
  }
  *param_1 = uVar1;
  param_1[1] = uVar2;
  if (uVar2 < param_1[7]) {
    uVar1 = (uint)((int)param_1[6] <= (int)uVar1);
  }
  else {
    uVar1 = 1;
  }
  param_1[10] = uVar1;
  return;
}



/* 0x00178990 FUN_00188990 */

void FUN_00188990(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r1_00;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  int local_34;
  
  uVar9 = param_3 & 0xff;
  iVar1 = (int)param_5 >> 8;
  if (param_4 == param_6) {
    FUN_0018893c(param_1,iVar1,param_2);
    return;
  }
  iVar7 = param_6 - param_4;
  if ((int)param_3 >> 8 == iVar1) {
    *(uint *)(param_1 + 0x20) = iVar7 * (uVar9 + (param_5 & 0xff)) + *(int *)(param_1 + 0x20);
    *(int *)(param_1 + 0x24) = iVar7 + *(int *)(param_1 + 0x24);
  }
  else {
    iVar6 = param_5 - param_3;
    if (iVar6 < 0) {
      iVar6 = -iVar6;
      iVar8 = -1;
      local_34 = 0;
      uVar2 = uVar9;
    }
    else {
      iVar8 = 1;
      local_34 = 0x100;
      uVar2 = 0x100 - uVar9;
    }
    iVar3 = __divsi3(uVar2 * iVar7,iVar6);
    __aeabi_idivmod(uVar2 * iVar7,iVar6);
    iVar7 = extraout_r1;
    if (extraout_r1 < 0) {
      iVar3 = iVar3 + -1;
      iVar7 = extraout_r1 + iVar6;
    }
    iVar10 = ((int)param_3 >> 8) + iVar8;
    *(uint *)(param_1 + 0x20) = iVar3 * (uVar9 + local_34) + *(int *)(param_1 + 0x20);
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + iVar3;
    FUN_0018893c(param_1,iVar10,param_2);
    param_4 = param_4 + iVar3;
    if (iVar10 != iVar1) {
      iVar7 = iVar7 - iVar6;
      iVar10 = iVar10 + iVar8;
      iVar3 = (iVar3 + (param_6 - param_4)) * 0x100;
      iVar4 = __divsi3(iVar3,iVar6);
      __aeabi_idivmod(iVar3,iVar6);
      iVar3 = extraout_r1_00;
      if (extraout_r1_00 < 0) {
        iVar4 = iVar4 + -1;
        iVar3 = extraout_r1_00 + iVar6;
      }
      do {
        iVar7 = iVar7 + iVar3;
        if (-1 < iVar7) {
          iVar5 = iVar4 + 1;
        }
        else {
          iVar5 = iVar4;
        }
        param_4 = param_4 + iVar5;
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + iVar5 * 0x100;
        if (-1 < iVar7) {
          iVar7 = iVar7 - iVar6;
        }
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + iVar5;
        FUN_0018893c(param_1,iVar10,param_2);
        bVar11 = iVar10 != iVar1;
        iVar10 = iVar10 + iVar8;
      } while (bVar11);
    }
    *(uint *)(param_1 + 0x20) =
         (param_6 - param_4) * (((param_5 & 0xff) + 0x100) - local_34) + *(int *)(param_1 + 0x20);
    *(int *)(param_1 + 0x24) = (param_6 - param_4) + *(int *)(param_1 + 0x24);
  }
  return;
}



/* 0x00178af6 FUN_00188af6 */

void FUN_00188af6(int param_1,int param_2,int param_3)

{
  int iVar1;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_40;
  int local_34;
  
  iVar5 = param_3 >> 8;
  iVar6 = *(int *)(param_1 + 0x48) >> 8;
  iVar9 = iVar6;
  iVar1 = iVar5;
  if (iVar5 < iVar6) {
    iVar9 = iVar5;
    iVar1 = iVar6;
  }
  uVar2 = *(uint *)(param_1 + 0x40);
  if ((iVar9 < *(int *)(param_1 + 0x14)) && (*(int *)(param_1 + 0x10) <= iVar1)) {
    iVar9 = *(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x48);
    iVar1 = param_3 + iVar5 * -0x100;
    if (iVar6 != iVar5) {
      iVar8 = param_2 - uVar2;
      iVar3 = param_3 - *(int *)(param_1 + 0x44);
      if (iVar8 == 0) {
        if (iVar3 < 0) {
          iVar8 = 0;
        }
        else {
          iVar8 = 0x100;
        }
        iVar7 = (uVar2 & 0xff) * 2;
        if (iVar3 < 0) {
          iVar3 = -1;
        }
        else {
          iVar3 = 1;
        }
        iVar6 = iVar6 + iVar3;
        *(int *)(param_1 + 0x20) = (iVar8 - iVar9) * iVar7 + *(int *)(param_1 + 0x20);
        iVar10 = iVar8 * 2 + -0x100;
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + (iVar8 - iVar9);
        FUN_0018893c(param_1,(int)uVar2 >> 8,iVar6);
        while( true ) {
          if (iVar6 == iVar5) break;
          iVar6 = iVar6 + iVar3;
          *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + iVar10 * iVar7;
          *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + iVar10;
          FUN_0018893c(param_1,(int)uVar2 >> 8,iVar6);
        }
        iVar8 = iVar8 + iVar1 + -0x100;
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + iVar8;
        *(int *)(param_1 + 0x20) = iVar8 * iVar7 + *(int *)(param_1 + 0x20);
        goto LAB_00188cd4;
      }
      if (iVar3 < 0) {
        iVar3 = -iVar3;
        local_34 = -1;
        local_40 = 0;
        iVar7 = iVar9;
      }
      else {
        local_34 = 1;
        local_40 = 0x100;
        iVar7 = 0x100 - iVar9;
      }
      iVar10 = __divsi3(iVar8 * iVar7,iVar3);
      __aeabi_idivmod(iVar8 * iVar7,iVar3);
      iVar7 = extraout_r1;
      if (extraout_r1 < 0) {
        iVar10 = iVar10 + -1;
        iVar7 = extraout_r1 + iVar3;
      }
      uVar4 = iVar10 + uVar2;
      FUN_00188990(param_1,iVar6,uVar2,iVar9,uVar4,local_40);
      iVar6 = iVar6 + local_34;
      FUN_0018893c(param_1,(int)uVar4 >> 8,iVar6);
      uVar2 = uVar4;
      if (iVar6 != iVar5) {
        iVar7 = iVar7 - iVar3;
        iVar9 = __divsi3(iVar8 * 0x100,iVar3);
        __aeabi_idivmod(iVar8 * 0x100,iVar3);
        iVar8 = extraout_r1_00;
        if (extraout_r1_00 < 0) {
          iVar9 = iVar9 + -1;
          iVar8 = extraout_r1_00 + iVar3;
        }
        do {
          iVar7 = iVar7 + iVar8;
          if (-1 < iVar7) {
            iVar10 = iVar9 + 1;
          }
          else {
            iVar10 = iVar9;
          }
          uVar2 = uVar4 + iVar10;
          if (-1 < iVar7) {
            iVar7 = iVar7 - iVar3;
          }
          FUN_00188990(param_1,iVar6,uVar4,0x100 - local_40,uVar2,local_40);
          iVar6 = iVar6 + local_34;
          FUN_0018893c(param_1,(int)uVar2 >> 8,iVar6);
          uVar4 = uVar2;
        } while (iVar6 != iVar5);
      }
      iVar9 = 0x100 - local_40;
    }
    FUN_00188990(param_1,iVar6,uVar2,iVar9,param_2,iVar1);
  }
LAB_00188cd4:
  *(int *)(param_1 + 0x40) = param_2;
  *(int *)(param_1 + 0x44) = param_3;
  *(int *)(param_1 + 0x48) = iVar5 * 0x100;
  return;
}



/* 0x00178ce6 FUN_00188ce6 */

undefined4 FUN_00188ce6(int *param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  
  piVar5 = (int *)(param_4 + 0x4c);
  *(int *)(param_4 + 0x4c) = *param_3 << 2;
  iVar4 = param_3[1] * 4;
  *(int *)(param_4 + 0x50) = iVar4;
  *(int *)(param_4 + 0x54) = *param_2 << 2;
  iVar6 = param_2[1] * 4;
  *(int *)(param_4 + 0x58) = iVar6;
  *(int *)(param_4 + 0x5c) = *param_1 << 2;
  iVar1 = param_1[1];
  *(undefined4 *)(param_4 + 100) = *(undefined4 *)(param_4 + 0x40);
  iVar2 = *(int *)(param_4 + 0x44);
  iVar1 = iVar1 * 4;
  *(int *)(param_4 + 0x60) = iVar1;
  *(int *)(param_4 + 0x68) = iVar2;
  iVar7 = iVar6;
  if (iVar4 <= iVar6) {
    iVar7 = iVar4;
    if (iVar4 < iVar6) goto LAB_00188d30;
  }
  iVar6 = iVar4;
LAB_00188d30:
  if (iVar1 < iVar2) {
    iVar4 = iVar1;
  }
  else {
    iVar4 = iVar2;
  }
  if (iVar4 < iVar7) {
    iVar7 = iVar4;
  }
  piVar9 = piVar5;
  if (iVar7 >> 8 < *(int *)(param_4 + 0x14)) {
    if (iVar2 <= iVar1) {
      iVar2 = iVar1;
    }
    if (iVar6 <= iVar2) {
      iVar6 = iVar2;
    }
    if (*(int *)(param_4 + 0x10) <= iVar6 >> 8) goto LAB_00188d78;
  }
LAB_00188d62:
  FUN_00188af6(param_4,*piVar9,piVar9[1]);
  if (piVar9 == piVar5) {
    return 0;
  }
  piVar9 = piVar9 + -6;
LAB_00188d78:
  do {
    iVar4 = *piVar9;
    iVar6 = piVar9[6];
    iVar7 = piVar9[7];
    uVar3 = iVar6 - iVar4;
    iVar2 = (uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f);
    iVar1 = piVar9[1];
    uVar8 = iVar7 - iVar1;
    iVar12 = (uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f);
    if (iVar12 < iVar2) {
      iVar10 = 0xec;
      iVar12 = iVar12 * 0x61;
    }
    else {
      iVar10 = 0x61;
      iVar12 = iVar12 * 0xec;
    }
    iVar2 = iVar10 * iVar2 + iVar12 >> 8;
    if (iVar2 < 0x8000) {
      iVar2 = iVar2 * 0x2a;
      iVar11 = piVar9[2] - iVar4;
      iVar10 = piVar9[3] - iVar1;
      iVar12 = iVar11 * uVar8 - iVar10 * uVar3;
      if (iVar12 < 0) {
        iVar12 = -iVar12;
      }
      if (iVar12 <= iVar2) {
        iVar13 = piVar9[4] - iVar4;
        iVar14 = piVar9[5] - iVar1;
        iVar12 = iVar13 * uVar8 - iVar14 * uVar3;
        if (iVar12 < 0) {
          iVar12 = -iVar12;
        }
        if ((((iVar12 <= iVar2) && (-1 < (int)(iVar10 * uVar8 + iVar11 * uVar3))) &&
            (-1 < (int)(iVar14 * uVar8 + iVar13 * uVar3))) &&
           ((-1 < (int)((iVar7 - piVar9[3]) * uVar8 + (iVar6 - piVar9[2]) * uVar3) &&
            (-1 < (int)((iVar7 - piVar9[5]) * uVar8 + uVar3 * (iVar6 - piVar9[4]))))))
        goto LAB_00188d62;
      }
    }
    piVar9[0xc] = iVar6;
    iVar12 = piVar9[2];
    iVar2 = (iVar4 + iVar12) / 2;
    piVar9[2] = iVar2;
    iVar4 = (iVar6 + piVar9[4]) / 2;
    iVar6 = (piVar9[4] + iVar12) / 2;
    piVar9[10] = iVar4;
    iVar2 = (iVar2 + iVar6) / 2;
    piVar9[4] = iVar2;
    iVar6 = (iVar4 + iVar6) / 2;
    piVar9[8] = iVar6;
    piVar9[6] = (iVar2 + iVar6) / 2;
    piVar9[0xd] = iVar7;
    iVar6 = piVar9[3];
    iVar2 = (iVar1 + iVar6) / 2;
    piVar9[3] = iVar2;
    iVar1 = (iVar7 + piVar9[5]) / 2;
    iVar7 = (piVar9[5] + iVar6) / 2;
    piVar9[0xb] = iVar1;
    iVar2 = (iVar2 + iVar7) / 2;
    iVar7 = (iVar7 + iVar1) / 2;
    piVar9[5] = iVar2;
    piVar9[9] = iVar7;
    piVar9[7] = (iVar2 + iVar7) / 2;
    piVar9 = piVar9 + 6;
  } while( true );
}



/* 0x00178f68 FUN_00188f68 */

undefined4 FUN_00188f68(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int unaff_r7;
  int iVar9;
  
  iVar4 = *param_2;
  piVar6 = (int *)(param_3 + 0x4c);
  *(int *)(param_3 + 0x4c) = iVar4 * 4;
  iVar3 = param_2[1] * 4;
  *(int *)(param_3 + 0x50) = iVar3;
  iVar2 = *param_1;
  iVar9 = iVar4 * 4 + *(int *)(param_3 + 0x40);
  *(int *)(param_3 + 0x54) = iVar2 * 4;
  iVar5 = param_1[1];
  *(int *)(param_3 + 0x5c) = *(int *)(param_3 + 0x40);
  iVar8 = iVar2 * -8 + iVar9;
  iVar1 = *(int *)(param_3 + 0x44);
  iVar4 = iVar5 * 4;
  *(int *)(param_3 + 0x58) = iVar4;
  *(int *)(param_3 + 0x60) = iVar1;
  if (iVar8 < 0) {
    iVar8 = iVar2 * 8 - iVar9;
  }
  iVar2 = iVar5 * -8 + iVar1 + iVar3;
  if (iVar2 < 0) {
    iVar2 = iVar5 * 8 - (iVar1 + iVar3);
  }
  if (iVar2 < iVar8) {
    iVar2 = iVar8;
  }
  if (iVar2 < 0x40) goto LAB_0018907c;
  iVar5 = iVar4;
  if (iVar4 < iVar3) {
LAB_00188fd2:
    iVar4 = iVar3;
  }
  else {
    iVar5 = iVar3;
    if (iVar4 <= iVar3) goto LAB_00188fd2;
  }
  if (iVar1 <= iVar5) {
    iVar5 = iVar1;
  }
  if (iVar5 >> 8 < *(int *)(param_3 + 0x14)) {
    if (iVar4 < iVar1) {
      iVar4 = iVar1;
    }
    if (*(int *)(param_3 + 0x10) <= iVar4 >> 8) {
      iVar4 = 0;
      do {
        iVar2 = iVar2 >> 2;
        iVar4 = iVar4 + 1;
      } while (0x40 < iVar2);
      unaff_r7 = param_3 + 0x354;
      iVar1 = 0;
      *(int *)(param_3 + 0x354) = iVar4;
      goto LAB_00189008;
    }
  }
LAB_0018907c:
  iVar1 = 0;
  do {
    FUN_00188af6(param_3,*piVar6,piVar6[1]);
    iVar1 = iVar1 + -1;
    piVar7 = piVar6 + -4;
    while( true ) {
      piVar6 = piVar7;
      if (iVar1 == -1) {
        return 0;
      }
LAB_00189008:
      iVar2 = *(int *)(unaff_r7 + iVar1 * 4);
      iVar4 = iVar1 * 4;
      if (iVar2 < 1) break;
      iVar1 = iVar1 + 1;
      piVar7 = piVar6 + 4;
      piVar6[8] = piVar6[4];
      iVar3 = (piVar6[4] + piVar6[2]) / 2;
      piVar6[6] = iVar3;
      iVar5 = (*piVar6 + piVar6[2]) / 2;
      piVar6[2] = iVar5;
      piVar6[9] = piVar6[5];
      *piVar7 = (iVar5 + iVar3) / 2;
      iVar2 = iVar2 + -1;
      iVar3 = (piVar6[5] + piVar6[3]) / 2;
      iVar5 = (piVar6[3] + piVar6[1]) / 2;
      piVar6[3] = iVar5;
      piVar6[7] = iVar3;
      piVar6[5] = (iVar5 + iVar3) / 2;
      *(int *)(unaff_r7 + iVar4) = iVar2;
      *(int *)(iVar4 + unaff_r7 + 4) = iVar2;
    }
  } while( true );
}



/* 0x00179096 FUN_00189096 */

undefined4 FUN_00189096(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00188af6(param_2,*param_1 << 2,param_1[1] << 2,*param_1,param_4);
  return 0;
}



/* 0x001790aa FUN_001890aa */

undefined4 FUN_001890aa(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  FUN_001888ca(param_2);
  iVar5 = *param_1;
  iVar4 = param_1[1];
  param_2[8] = 0;
  param_2[9] = 0;
  iVar1 = (iVar5 << 2) >> 8;
  if (param_2[3] <= iVar1) {
    iVar1 = param_2[3];
  }
  iVar3 = param_2[2];
  iVar2 = (iVar4 << 2) >> 8;
  param_2[10] = 0;
  if (iVar1 < iVar3) {
    iVar1 = iVar3 + -1;
  }
  *param_2 = iVar1 - iVar3;
  param_2[1] = iVar2 - param_2[4];
  param_2[0x12] = iVar2 << 8;
  FUN_0018893c(param_2);
  param_2[0x10] = iVar5 << 2;
  param_2[0x11] = iVar4 << 2;
  return 0;
}



/* 0x00179128 FUN_00189128 */

undefined4 FUN_00189128(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  iVar2 = param_1;
  iVar1 = setjmp((__jmp_buf_tag *)(param_1 + 0x4e8));
  if (iVar1 == 0) {
    uVar3 = FT_Outline_Decompose
                      (iVar2 + 0x3d4,&PTR_FUN_001890aa_1_0023429c,iVar2,iVar2,param_1,iVar2,param_3,
                       uVar3);
    FUN_001888ca(iVar2);
  }
  else {
    uVar3 = 0x40;
  }
  return uVar3;
}



/* 0x0017947c FUN_0018947c */

undefined4 FUN_0018947c(int *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int *piVar13;
  short *psVar14;
  int *local_180;
  int local_17c;
  int local_178;
  int local_174;
  int local_170;
  int local_168;
  int local_164;
  
  piVar13 = (int *)*param_2;
  psVar14 = (short *)param_2[1];
  if (param_1 == (int *)0x0) {
    return 6;
  }
  if (*param_1 == 0) {
    return 6;
  }
  if (param_1[1] == 0) {
    return 6;
  }
  if (psVar14 == (short *)0x0) {
    return 0x14;
  }
  if (psVar14[1] == 0) {
    return 0;
  }
  if (*psVar14 < 1) {
    return 0;
  }
  if (*(int *)(psVar14 + 6) == 0) {
    return 0x14;
  }
  if (*(int *)(psVar14 + 2) == 0) {
    return 0x14;
  }
  if ((int)psVar14[1] != *(short *)(*(int *)(psVar14 + 6) + (*psVar14 + 0x7fffffff) * 2) + 1) {
    return 0x14;
  }
  uVar8 = param_2[2];
  iVar12 = param_1[4];
  if ((uVar8 & 2) == 0) {
    if (piVar13 == (int *)0x0) {
      return 6;
    }
    if (piVar13[1] == 0) {
      return 0;
    }
    if (*piVar13 == 0) {
      return 0;
    }
    if (piVar13[3] == 0) {
      return 6;
    }
  }
  if (-1 < (int)(uVar8 << 0x1f)) {
    return 0x13;
  }
  if ((uVar8 & 2) == 0) {
    *(undefined4 *)(iVar12 + 0x400) = 0;
    *(undefined4 *)(iVar12 + 0x404) = 0;
    *(int *)(iVar12 + 0x408) = piVar13[1];
    iVar9 = *piVar13;
  }
  else {
    if ((int)(uVar8 << 0x1d) < 0) {
      uVar3 = param_2[9];
      uVar4 = param_2[10];
      uVar11 = param_2[0xb];
      *(undefined4 *)(iVar12 + 0x400) = param_2[8];
      *(undefined4 *)(iVar12 + 0x404) = uVar3;
      *(undefined4 *)(iVar12 + 0x408) = uVar4;
      *(undefined4 *)(iVar12 + 0x40c) = uVar11;
      goto LAB_00189540;
    }
    *(undefined4 *)(iVar12 + 0x400) = 0xffff8000;
    *(undefined4 *)(iVar12 + 0x404) = 0xffff8000;
    iVar9 = 0x7fff;
    *(undefined4 *)(iVar12 + 0x408) = 0x7fff;
  }
  *(int *)(iVar12 + 0x40c) = iVar9;
LAB_00189540:
  iVar10 = *param_1;
  iVar9 = param_1[1];
  *(undefined4 *)(iVar12 + 0x2c) = 0;
  *(int *)(iVar12 + 0x5e8) = iVar10;
  *(int *)(iVar12 + 0x5f0) = iVar10;
  *(int *)(iVar12 + 0x5ec) = iVar9;
  *(undefined4 *)(iVar12 + 0x30) = 0;
  *(undefined4 *)(iVar12 + 0x34) = 0;
  *(undefined4 *)(iVar12 + 0x20) = 0;
  *(undefined4 *)(iVar12 + 0x24) = 0;
  *(undefined4 *)(iVar12 + 0x28) = 1;
  uVar3 = *(undefined4 *)(psVar14 + 2);
  uVar4 = *(undefined4 *)(psVar14 + 4);
  uVar11 = *(undefined4 *)(psVar14 + 6);
  *(undefined4 *)(iVar12 + 0x3d4) = *(undefined4 *)psVar14;
  *(undefined4 *)(iVar12 + 0x3d8) = uVar3;
  *(undefined4 *)(iVar12 + 0x3dc) = uVar4;
  *(undefined4 *)(iVar12 + 0x3e0) = uVar11;
  *(undefined4 *)(iVar12 + 0x3e4) = *(undefined4 *)(psVar14 + 8);
  iVar9 = param_1[2];
  *(undefined4 *)(iVar12 + 0x4d0) = 0;
  *(int *)(iVar12 + 0x4e0) = iVar9;
  if ((int)(param_2[2] << 0x1e) < 0) {
    *(undefined4 *)(iVar12 + 0x4d4) = param_2[3];
    *(undefined4 *)(iVar12 + 0x4d8) = param_2[7];
  }
  else {
    iVar9 = piVar13[1];
    iVar10 = piVar13[2];
    iVar1 = piVar13[3];
    *(int *)(iVar12 + 1000) = *piVar13;
    *(int *)(iVar12 + 0x3ec) = iVar9;
    *(int *)(iVar12 + 0x3f0) = iVar10;
    *(int *)(iVar12 + 0x3f4) = iVar1;
    iVar9 = piVar13[5];
    *(int *)(iVar12 + 0x3f8) = piVar13[4];
    *(int *)(iVar12 + 0x3fc) = iVar9;
    *(int *)(iVar12 + 0x4d8) = iVar12;
    *(undefined1 **)(iVar12 + 0x4d4) = &LAB_0018856c_1;
  }
  puVar5 = *(undefined4 **)(iVar12 + 0x3d8);
  if (*(short *)(iVar12 + 0x3d6) < 1) {
    *(undefined4 *)(iVar12 + 0xc) = 0;
    *(undefined4 *)(iVar12 + 8) = 0;
    *(undefined4 *)(iVar12 + 0x14) = 0;
    *(undefined4 *)(iVar12 + 0x10) = 0;
  }
  else {
    uVar3 = *puVar5;
    puVar6 = puVar5 + 4;
    *(undefined4 *)(iVar12 + 0xc) = uVar3;
    *(undefined4 *)(iVar12 + 8) = uVar3;
    uVar3 = puVar5[1];
    *(undefined4 *)(iVar12 + 0x14) = uVar3;
    *(undefined4 *)(iVar12 + 0x10) = uVar3;
    while( true ) {
      if (puVar5 + *(short *)(iVar12 + 0x3d6) * 2 <= puVar6 + -2) break;
      iVar10 = puVar6[-1];
      iVar9 = puVar6[-2];
      puVar6 = puVar6 + 2;
      if (iVar9 < *(int *)(iVar12 + 8)) {
        *(int *)(iVar12 + 8) = iVar9;
      }
      if (*(int *)(iVar12 + 0xc) < iVar9) {
        *(int *)(iVar12 + 0xc) = iVar9;
      }
      if (iVar10 < *(int *)(iVar12 + 0x10)) {
        *(int *)(iVar12 + 0x10) = iVar10;
      }
      if (*(int *)(iVar12 + 0x14) < iVar10) {
        *(int *)(iVar12 + 0x14) = iVar10;
      }
    }
    *(int *)(iVar12 + 8) = *(int *)(iVar12 + 8) >> 6;
    *(int *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) >> 6;
    *(int *)(iVar12 + 0xc) = *(int *)(iVar12 + 0xc) + 0x3f >> 6;
    *(int *)(iVar12 + 0x14) = *(int *)(iVar12 + 0x14) + 0x3f >> 6;
  }
  iVar9 = *(int *)(iVar12 + 0x400);
  if (iVar9 < *(int *)(iVar12 + 0xc)) {
    iVar10 = *(int *)(iVar12 + 0x408);
    if (*(int *)(iVar12 + 8) < iVar10) {
      iVar1 = *(int *)(iVar12 + 0x404);
      if (iVar1 < *(int *)(iVar12 + 0x14)) {
        iVar7 = *(int *)(iVar12 + 0x40c);
        if (*(int *)(iVar12 + 0x10) < iVar7) {
          if (*(int *)(iVar12 + 8) < iVar9) {
            *(int *)(iVar12 + 8) = iVar9;
          }
          if (*(int *)(iVar12 + 0x10) < iVar1) {
            *(int *)(iVar12 + 0x10) = iVar1;
          }
          local_174 = *(int *)(iVar12 + 0x10);
          if (iVar10 < *(int *)(iVar12 + 0xc)) {
            *(int *)(iVar12 + 0xc) = iVar10;
          }
          if (iVar7 < *(int *)(iVar12 + 0x14)) {
            *(int *)(iVar12 + 0x14) = iVar7;
          }
          iVar9 = *(int *)(iVar12 + 0x14);
          *(int *)(iVar12 + 0x18) = *(int *)(iVar12 + 0xc) - *(int *)(iVar12 + 8);
          *(int *)(iVar12 + 0x1c) = iVar9 - local_174;
          local_178 = __divsi3(iVar9 - local_174,*(undefined4 *)(iVar12 + 0x4e0));
          if (local_178 == 0) {
            local_178 = 1;
          }
          if (0x26 < local_178) {
            local_178 = 0x27;
          }
          *(undefined4 *)(iVar12 + 0x4e4) = 0;
          for (local_17c = 0; local_17c < local_178; local_17c = local_17c + 1) {
            local_170 = *(int *)(iVar12 + 0x4e0) + local_174;
            if ((local_17c == local_178 + -1) || (iVar9 < local_170)) {
              local_170 = iVar9;
            }
            local_168 = local_174;
            local_164 = local_170;
            local_180 = &local_168;
            while (&local_168 <= local_180) {
              iVar1 = *(int *)(iVar12 + 0x5e8);
              iVar10 = local_180[1];
              iVar7 = *local_180;
              *(int *)(iVar12 + 0x5f0) = iVar1;
              *(int *)(iVar12 + 0x5f4) = iVar10 - iVar7;
              uVar8 = (iVar10 - iVar7) * 4;
              if ((uVar8 & 0xf) != 0) {
                uVar8 = (uVar8 + 0x10) - (uVar8 & 0xf);
              }
              uVar8 = uVar8 + iVar1;
              *(uint *)(iVar12 + 0x2c) = uVar8;
              uVar2 = (*(uint *)(iVar12 + 0x5ec) & 0xfffffff0) + iVar1;
              if ((uVar8 < uVar2) &&
                 (iVar10 = (int)(uVar2 - uVar8) >> 4, *(int *)(iVar12 + 0x30) = iVar10, 1 < iVar10))
              {
                for (iVar10 = 0; iVar10 < *(int *)(iVar12 + 0x5f4); iVar10 = iVar10 + 1) {
                  *(undefined4 *)(*(int *)(iVar12 + 0x5f0) + iVar10 * 4) = 0;
                }
                *(undefined4 *)(iVar12 + 0x34) = 0;
                *(undefined4 *)(iVar12 + 0x28) = 1;
                *(int *)(iVar12 + 0x10) = *local_180;
                iVar10 = local_180[1];
                *(int *)(iVar12 + 0x14) = local_180[1];
                *(int *)(iVar12 + 0x1c) = iVar10 - *local_180;
                iVar10 = FUN_00189128(iVar12);
                if (iVar10 != 0) {
                  if (iVar10 != 0x40) {
                    return 1;
                  }
                  goto LAB_001892fc;
                }
                if (*(int *)(iVar12 + 0x34) != 0) {
                  *(undefined4 *)(iVar12 + 0x4d0) = 0;
                  for (iVar10 = 0; iVar10 < *(int *)(iVar12 + 0x5f4); iVar10 = iVar10 + 1) {
                    iVar1 = 0;
                    iVar7 = 0;
                    for (piVar13 = *(int **)(*(int *)(iVar12 + 0x5f0) + iVar10 * 4);
                        piVar13 != (int *)0x0; piVar13 = (int *)piVar13[3]) {
                      if ((iVar1 < *piVar13) && (iVar7 != 0)) {
                        FUN_00188470(iVar12,iVar1,iVar10,iVar7 << 9,*piVar13 - iVar1);
                      }
                      iVar7 = iVar7 + piVar13[1];
                      iVar1 = iVar7 * 0x200 - piVar13[2];
                      if ((iVar1 != 0) && (-1 < *piVar13)) {
                        FUN_00188470(iVar12,*piVar13,iVar10,iVar1,1);
                      }
                      iVar1 = *piVar13 + 1;
                    }
                    if (iVar7 != 0) {
                      FUN_00188470(iVar12,iVar1,iVar10,iVar7 << 9,*(int *)(iVar12 + 0x18) - iVar1);
                    }
                  }
                  if ((*(code **)(iVar12 + 0x4d4) != (code *)0x0) && (0 < *(int *)(iVar12 + 0x4d0)))
                  {
                    (**(code **)(iVar12 + 0x4d4))
                              (*(undefined4 *)(iVar12 + 0x4dc),*(int *)(iVar12 + 0x4d0),
                               iVar12 + 0x410,*(undefined4 *)(iVar12 + 0x4d8));
                  }
                }
                local_180 = local_180 + -2;
              }
              else {
LAB_001892fc:
                iVar7 = *local_180;
                iVar1 = local_180[1];
                iVar10 = iVar7 + (iVar1 - iVar7 >> 1);
                if (iVar10 == iVar7) {
                  return 1;
                }
                if (*(int *)(iVar12 + 0x4e0) <= iVar7 - iVar1) {
                  *(int *)(iVar12 + 0x4e4) = *(int *)(iVar12 + 0x4e4) + 1;
                }
                local_180[2] = iVar7;
                local_180[3] = iVar10;
                *local_180 = iVar10;
                local_180[1] = iVar1;
                local_180 = local_180 + 2;
              }
            }
            local_174 = local_170;
          }
          if ((8 < *(int *)(iVar12 + 0x4e4)) && (0x10 < *(int *)(iVar12 + 0x4e0))) {
            *(int *)(iVar12 + 0x4e0) = *(int *)(iVar12 + 0x4e0) >> 1;
          }
        }
      }
    }
  }
  return 0;
}



/* 0x001795e4 FUN_001895e4 */

undefined4 FUN_001895e4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x214);
  *param_4 = 0;
  param_4[1] = 0;
  if (iVar2 != 0) {
    uVar1 = (**(code **)(iVar2 + 0x80))();
    *param_4 = uVar1;
  }
  return 0;
}



/* 0x00179600 FUN_00189600 */

uint FUN_00189600(int param_1,uint param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = *(uint *)(param_1 + 0x2dc);
  if (param_2 < uVar6) {
    iVar4 = *(int *)(param_1 + 0x2e0);
    if (*(short *)(param_1 + 0xd2) == 0) {
      iVar3 = iVar4 + param_2 * 2;
      uVar5 = iVar4 + uVar6 * 2;
      uVar2 = (uint)CONCAT11(*(undefined1 *)(iVar4 + param_2 * 2),*(undefined1 *)(iVar3 + 1));
      uVar6 = uVar2;
      uVar1 = uVar5;
      if (iVar3 + 4U <= uVar5) {
        uVar6 = (uint)*(byte *)(iVar3 + 3);
        uVar1 = (uint)*(byte *)(iVar3 + 2);
      }
      uVar2 = uVar2 << 1;
      if (iVar3 + 4U <= uVar5) {
        uVar6 = uVar6 | uVar1 << 8;
      }
      uVar6 = uVar6 << 1;
    }
    else {
      iVar3 = iVar4 + param_2 * 4;
      uVar2 = (uint)*(byte *)(iVar3 + 1) << 0x10 | (uint)*(byte *)(iVar4 + param_2 * 4) << 0x18 |
              (uint)*(byte *)(iVar3 + 3) | (uint)*(byte *)(iVar3 + 2) << 8;
      if (iVar4 + uVar6 * 4 < iVar3 + 8U) {
        uVar6 = uVar2;
      }
      else {
        uVar6 = (uint)*(byte *)(iVar3 + 5) << 0x10 | (uint)*(byte *)(iVar3 + 4) << 0x18 |
                (uint)*(byte *)(iVar3 + 7) | (uint)*(byte *)(iVar3 + 6) << 8;
      }
    }
  }
  else {
    uVar6 = 0;
    uVar2 = 0;
  }
  uVar1 = *(uint *)(param_1 + 0x2c0);
  if (uVar2 < uVar1) {
    if (uVar1 <= uVar6) {
      uVar6 = uVar1;
    }
    if (uVar6 < uVar2) {
      *param_3 = uVar1 - uVar2;
    }
    else {
      *param_3 = uVar6 - uVar2;
    }
  }
  else {
    uVar2 = 0;
    *param_3 = 0;
  }
  return uVar2;
}



/* 0x001796ac FUN_001896ac */

void FUN_001896ac(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int local_20 [3];
  undefined4 local_14;
  
  piVar2 = *(int **)(*(int *)(*param_1 + 0x80) + 0x34);
  if ((piVar2 != (int *)0x0) && (*(int *)(*piVar2 + 8) != 0)) {
    local_20[0] = param_1[0xd];
    local_20[2] = param_1[0xe];
    local_14 = 0;
    local_20[1] = 0;
    iVar1 = (**(code **)(*piVar2 + 8))(piVar2[1],param_2,0,local_20);
    if (iVar1 == 0) {
      param_1[0x2c] = 0;
      param_1[0xd] = (int)(short)local_20[0];
      param_1[0x2d] = 0;
      param_1[0xe] = local_20[2] & 0xffffU;
      if ((char)param_1[0x10] == '\0') {
        param_1[0xf] = local_20[2] & 0xffffU;
        *(undefined1 *)(param_1 + 0x10) = 1;
      }
    }
  }
  return;
}



/* 0x00179702 FUN_00189702 */

undefined4 FUN_00189702(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  
  puVar3 = *(undefined1 **)(param_1 + 200);
  if (*(undefined1 **)(param_1 + 0xcc) < puVar3 + 10) {
    return 0x14;
  }
  *(ushort *)(param_1 + 0x20) = CONCAT11(*puVar3,puVar3[1]);
  *(int *)(param_1 + 0x24) = (int)CONCAT11(puVar3[2],puVar3[3]);
  *(int *)(param_1 + 0x28) = (int)CONCAT11(puVar3[4],puVar3[5]);
  *(int *)(param_1 + 0x2c) = (int)CONCAT11(puVar3[6],puVar3[7]);
  uVar2 = puVar3[8];
  uVar1 = puVar3[9];
  *(undefined1 **)(param_1 + 200) = puVar3 + 10;
  *(int *)(param_1 + 0x30) = (int)CONCAT11(uVar2,uVar1);
  return 0;
}



/* 0x00179774 FUN_00189774 */

uint FUN_00189774(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = (param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f);
  param_1 = param_1 ^ param_2;
  if ((int)param_2 < 0) {
    param_2 = -param_2;
  }
  uVar2 = param_2 * (uVar1 >> 0x10);
  uVar3 = uVar2 >> 0x10;
  uVar2 = uVar2 * 0x10000 + 0x2000;
  uVar1 = param_2 * (uVar1 & 0xffff) + uVar2;
  if (uVar1 < uVar2) {
    uVar3 = uVar3 + 1;
  }
  uVar1 = uVar1 >> 0xe | uVar3 << 0x12;
  if ((int)param_1 < 0) {
    uVar1 = -uVar1;
  }
  return uVar1;
}


