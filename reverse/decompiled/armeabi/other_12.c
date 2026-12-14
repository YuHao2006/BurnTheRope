/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x0016daea FT_Vector_From_Polar */

void FT_Vector_From_Polar
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = param_2;
  param_1[1] = 0;
  FT_Vector_Rotate(param_1,param_3,param_3,0,param_4);
  return;
}



/* 0x0016dafc FT_Angle_Diff */

int FT_Angle_Diff(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int extraout_r1;
  int iVar1;
  
  __aeabi_idivmod(param_2 - param_1,0x1680000,param_3,param_4,param_4);
  iVar1 = extraout_r1;
  if (extraout_r1 < 0) {
    iVar1 = extraout_r1 + 0x1680000;
  }
  if (0xb40000 < iVar1) {
    iVar1 = iVar1 + -0x1680000;
  }
  return iVar1;
}



/* 0x0016db28 FT_Outline_Embolden */

undefined4 FT_Outline_Embolden(short *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int local_4c;
  int local_48;
  int local_34;
  int local_30;
  int local_2c;
  int local_20;
  int local_1c;
  
  if (param_1 == (short *)0x0) {
LAB_0017db32:
    uVar2 = 6;
  }
  else {
    param_2 = param_2 / 2;
    if (param_2 != 0) {
      iVar3 = FT_Outline_Get_Orientation();
      if (iVar3 == 2) {
        if (*param_1 == 0) {
          return 0;
        }
        goto LAB_0017db32;
      }
      if (iVar3 == 0) {
        local_2c = -0x5a0000;
      }
      else {
        local_2c = 0x5a0000;
      }
      iVar3 = *(int *)(param_1 + 2);
      iVar13 = 0;
      for (local_48 = 0; local_48 < *param_1; local_48 = local_48 + 1) {
        iVar7 = (int)*(short *)(*(int *)(param_1 + 6) + local_48 * 2);
        piVar11 = (int *)(iVar3 + iVar13 * 8);
        iVar8 = *piVar11;
        iVar9 = piVar11[1];
        piVar10 = (int *)(iVar3 + iVar7 * 8);
        local_20 = *piVar10;
        local_1c = piVar10[1];
        iVar12 = iVar8;
        local_4c = iVar9;
        for (; iVar1 = local_4c, iVar13 <= iVar7; iVar13 = iVar13 + 1) {
          if (iVar13 < iVar7) {
            local_34 = piVar11[3];
            local_30 = piVar11[2];
          }
          else {
            local_34 = iVar9;
            local_30 = iVar8;
          }
          local_20 = iVar12 - local_20;
          local_1c = local_4c - local_1c;
          iVar4 = FT_Atan2();
          uVar2 = FT_Atan2(local_30 - iVar12,local_34 - local_4c);
          iVar5 = FT_Angle_Diff(iVar4,uVar2);
          iVar6 = FT_Cos(iVar5 / 2);
          if (iVar6 + 0x3fffU < 0x7fff) {
            local_1c = 0;
            local_20 = 0;
          }
          else {
            uVar2 = FT_DivFix(param_2,iVar6);
            FT_Vector_From_Polar(&local_20,uVar2,(iVar4 + iVar5 / 2) - local_2c);
          }
          *(int *)((int)piVar11 + (*(int *)(param_1 + 2) - iVar3)) = iVar12 + param_2 + local_20;
          *(int *)((int)piVar11 + (*(int *)(param_1 + 2) - iVar3) + 4) =
               local_4c + param_2 + local_1c;
          local_4c = local_34;
          local_20 = iVar12;
          local_1c = iVar1;
          iVar12 = local_30;
          piVar11 = piVar11 + 2;
        }
        iVar13 = iVar7 + 1;
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}



/* 0x0016dc74 ft_mem_qalloc */

int ft_mem_qalloc(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_2 < 1) {
    if (param_2 == 0) {
      iVar1 = 0;
      iVar2 = 0;
    }
    else {
      iVar1 = 0;
      iVar2 = 6;
    }
  }
  else {
    iVar1 = (**(code **)(param_1 + 4))();
    iVar2 = (uint)(iVar1 == 0) * 0x40;
  }
  *param_3 = iVar2;
  return iVar1;
}



/* 0x0016dc9a ft_mem_alloc */

undefined8 ft_mem_alloc(undefined4 param_1,size_t param_2,size_t *param_3)

{
  void *__s;
  size_t local_14;
  
  local_14 = param_2;
  __s = (void *)ft_mem_qalloc(param_1,param_2,&local_14);
  if ((local_14 == 0) && (0 < (int)param_2)) {
    memset(__s,0,param_2);
  }
  *param_3 = local_14;
  return CONCAT44(param_1,__s);
}



/* 0x0016dcc0 FT_GlyphLoader_New */

undefined8 FT_GlyphLoader_New(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *local_14;
  undefined4 uStack_10;
  
  local_14 = param_2;
  uStack_10 = param_3;
  puVar1 = (undefined4 *)ft_mem_alloc(param_1,0x60,&local_14);
  if (local_14 == (undefined4 *)0x0) {
    *puVar1 = param_1;
    *param_2 = puVar1;
  }
  return CONCAT44(param_1,local_14);
}



/* 0x0016de50 ft_mem_free */

void ft_mem_free(int param_1,int param_2)

{
  if (param_2 != 0) {
    (**(code **)(param_1 + 8))();
  }
  return;
}



/* 0x0016de5c FT_GlyphLoader_Reset */

void FT_GlyphLoader_Reset(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *param_1;
  ft_mem_free(uVar1,param_1[6]);
  param_1[6] = 0;
  ft_mem_free(uVar1,param_1[7]);
  param_1[7] = 0;
  ft_mem_free(uVar1,param_1[8]);
  param_1[8] = 0;
  ft_mem_free(uVar1,param_1[10]);
  param_1[10] = 0;
  ft_mem_free(uVar1,param_1[0xd]);
  param_1[0xd] = 0;
  param_1[0xb] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  FT_GlyphLoader_Rewind(param_1);
  return;
}



/* 0x0016dea6 FT_GlyphLoader_Done */

void FT_GlyphLoader_Done(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = *param_1;
    FT_GlyphLoader_Reset();
    ft_mem_free(uVar1,param_1);
  }
  return;
}



/* 0x0016debc FT_Stream_New */

undefined8 FT_Stream_New(undefined4 *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *local_1c;
  int *piStack_18;
  
  *param_3 = 0;
  if (param_1 == (undefined4 *)0x0) {
    local_1c = (int *)&DAT_00000021;
  }
  else {
    local_1c = (int *)0x6;
    if (param_2 != (int *)0x0) {
      uVar3 = *param_1;
      local_1c = param_2;
      piStack_18 = param_3;
      iVar1 = ft_mem_alloc(uVar3,0x28,&local_1c);
      if (local_1c == (int *)0x0) {
        *(undefined4 *)(iVar1 + 0x1c) = uVar3;
        iVar2 = *param_2;
        if (iVar2 << 0x1f < 0) {
          FT_Stream_OpenMemory(iVar1,param_2[1],param_2[2]);
        }
        else if (iVar2 << 0x1d < 0) {
          local_1c = (int *)FT_Stream_Open(iVar1,param_2[3]);
          *(int *)(iVar1 + 0x10) = param_2[3];
        }
        else if ((iVar2 << 0x1e < 0) && (param_2[4] != 0)) {
          ft_mem_free(uVar3,iVar1);
          iVar1 = param_2[4];
        }
        else {
          local_1c = (int *)0x6;
        }
        if (local_1c == (int *)0x0) {
          *(undefined4 *)(iVar1 + 0x1c) = uVar3;
        }
        else {
          ft_mem_free(uVar3,iVar1);
          iVar1 = 0;
        }
        *param_3 = iVar1;
      }
    }
  }
  return CONCAT44(param_1,local_1c);
}



/* 0x0016df42 FT_Stream_Free */

void FT_Stream_Free(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x1c);
    FT_Stream_Close();
    if (param_2 == 0) {
      ft_mem_free(uVar1,param_1);
    }
  }
  return;
}



/* 0x0016dfa0 FT_Attach_Stream */

undefined8 FT_Attach_Stream(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  uint *local_14;
  
  if (param_1 == 0) {
    iVar1 = 0x23;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x60);
    iVar1 = 0x22;
    if ((iVar4 != 0) &&
       (local_14 = param_2, iVar1 = FT_Stream_New(*(undefined4 *)(iVar4 + 4),param_2,&local_14),
       iVar1 == 0)) {
      pcVar3 = *(code **)(*(int *)(iVar4 + 0x14) + 0x58);
      if (pcVar3 == (code *)0x0) {
        iVar1 = 7;
      }
      else {
        iVar1 = (*pcVar3)(param_1,local_14);
      }
      uVar2 = 0;
      if (param_2[4] != 0) {
        uVar2 = (*param_2 & 3) >> 1;
      }
      FT_Stream_Free(local_14,uVar2);
    }
  }
  return CONCAT44(param_1,iVar1);
}



/* 0x0016dfec FT_Attach_File */

undefined4 FT_Attach_File(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 local_28 [3];
  int local_1c;
  undefined4 local_18;
  
  uVar1 = 6;
  if (param_2 != 0) {
    local_18 = 0;
    local_28[0] = 4;
    local_1c = param_2;
    uVar1 = FT_Attach_Stream(param_1,local_28);
  }
  return uVar1;
}



/* 0x0016e00e ft_glyphslot_free_bitmap */

void ft_glyphslot_free_bitmap(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x9c);
  if ((iVar1 == 0) || ((*(uint *)(iVar1 + 4) & 1) == 0)) {
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  else {
    ft_mem_free(*(undefined4 *)(*(int *)(param_1 + 4) + 100),*(undefined4 *)(param_1 + 0x58));
    *(undefined4 *)(param_1 + 0x58) = 0;
    iVar1 = *(int *)(param_1 + 0x9c);
    *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfffffffe;
  }
  return;
}



/* 0x0016e042 ft_glyphslot_set_bitmap */

void ft_glyphslot_set_bitmap(int param_1,undefined4 param_2)

{
  ft_glyphslot_free_bitmap();
  *(undefined4 *)(param_1 + 0x58) = param_2;
  return;
}



/* 0x0016e050 ft_glyphslot_alloc_bitmap */

undefined8 ft_glyphslot_alloc_bitmap(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 local_14;
  
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 4) + 100);
  uVar1 = *(uint *)(*(int *)(param_1 + 0x9c) + 4);
  local_14 = param_2;
  if ((uVar1 & 1) == 0) {
    *(uint *)(*(int *)(param_1 + 0x9c) + 4) = uVar1 | 1;
  }
  else {
    ft_mem_free(uVar2,*(undefined4 *)(param_1 + 0x58));
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  uVar2 = ft_mem_alloc(uVar2,param_2,&local_14);
  *(undefined4 *)(param_1 + 0x58) = uVar2;
  return CONCAT44(param_1,local_14);
}



/* 0x0016e0d0 FT_New_GlyphSlot */

int FT_New_GlyphSlot(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int local_20;
  int local_1c [2];
  
  if (param_1 == 0) {
    iVar4 = 6;
  }
  else {
    iVar6 = *(int *)(param_1 + 0x60);
    iVar4 = 6;
    if (iVar6 != 0) {
      uVar3 = *(undefined4 *)(iVar6 + 8);
      puVar1 = (undefined4 *)
               ft_mem_alloc(uVar3,*(undefined4 *)(*(int *)(iVar6 + 0x14) + 0x2c),&local_20);
      if (local_20 == 0) {
        puVar1[1] = param_1;
        puVar7 = *(undefined4 **)(param_1 + 0x60);
        local_1c[0] = local_20;
        iVar4 = puVar7[5];
        uVar5 = puVar7[2];
        *puVar1 = puVar7[1];
        uVar2 = ft_mem_alloc(uVar5,0x28,local_1c);
        if (local_1c[0] == 0) {
          puVar1[0x27] = uVar2;
          if (-1 < *(int *)*puVar7 << 0x16) {
            local_1c[0] = FT_GlyphLoader_New(uVar5,uVar2);
          }
          if (local_1c[0] == 0) {
            if (*(code **)(iVar4 + 0x40) != (code *)0x0) {
              local_1c[0] = (**(code **)(iVar4 + 0x40))(puVar1);
            }
          }
        }
        local_20 = local_1c[0];
        if (local_1c[0] == 0) {
          puVar1[2] = *(undefined4 *)(param_1 + 0x54);
          *(undefined4 **)(param_1 + 0x54) = puVar1;
          if (param_2 != (int *)0x0) {
            *param_2 = (int)puVar1;
          }
        }
        else {
          FUN_0017e08a(puVar1);
          ft_mem_free(uVar3,puVar1);
        }
      }
      else if (param_2 != (int *)0x0) {
        *param_2 = 0;
      }
      iVar4 = local_20;
    }
  }
  return iVar4;
}



/* 0x0016e182 FT_Done_GlyphSlot */

void FT_Done_GlyphSlot(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 4);
    uVar4 = *(undefined4 *)(*(int *)(iVar2 + 0x60) + 8);
    iVar1 = 0;
    for (iVar3 = *(int *)(iVar2 + 0x54); iVar3 != 0; iVar3 = *(int *)(iVar3 + 8)) {
      if (iVar3 == param_1) {
        if (iVar1 == 0) {
          *(undefined4 *)(iVar2 + 0x54) = *(undefined4 *)(param_1 + 8);
        }
        else {
          *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_1 + 8);
        }
        FUN_0017e08a(param_1);
        ft_mem_free(uVar4,param_1);
        return;
      }
      iVar1 = iVar3;
    }
  }
  return;
}



/* 0x0016e3f4 FT_New_Library */

int FT_New_Library(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_1c [2];
  
  iVar3 = 6;
  if (param_1 != 0) {
    piVar1 = (int *)ft_mem_alloc(param_1,200,local_1c);
    iVar3 = local_1c[0];
    if (local_1c[0] == 0) {
      *piVar1 = param_1;
      piVar1[0x2c] = 0x4000;
      iVar2 = ft_mem_alloc(param_1,0x4000,local_1c);
      piVar1[0x2b] = iVar2;
      if (local_1c[0] == 0) {
        piVar1[3] = 2;
        piVar1[4] = 4;
        piVar1[5] = 8;
        piVar1[0x31] = 1;
        *param_2 = piVar1;
      }
      else {
        ft_mem_free(param_1,piVar1);
        iVar3 = local_1c[0];
      }
    }
  }
  return iVar3;
}



/* 0x0016e45e FT_Outline_Done_Internal */

undefined4 FT_Outline_Done_Internal(int param_1,void *param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (param_2 == (void *)0x0)) {
    uVar1 = 6;
  }
  else {
    if (*(int *)((int)param_2 + 0x10) << 0x1f < 0) {
      ft_mem_free(param_1,*(undefined4 *)((int)param_2 + 4));
      *(undefined4 *)((int)param_2 + 4) = 0;
      ft_mem_free(param_1,*(undefined4 *)((int)param_2 + 8));
      *(undefined4 *)((int)param_2 + 8) = 0;
      ft_mem_free(param_1,*(undefined4 *)((int)param_2 + 0xc));
      *(undefined4 *)((int)param_2 + 0xc) = 0;
    }
    memset(param_2,0,0x14);
    uVar1 = 0;
  }
  return uVar1;
}



/* 0x0016e4a2 FT_Outline_Done */

undefined4 FT_Outline_Done(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x21;
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = FT_Outline_Done_Internal(*param_1);
  }
  return uVar1;
}



/* 0x0016e4b4 FT_Stream_ReleaseFrame */

void FT_Stream_ReleaseFrame(int param_1,undefined4 *param_2)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 0x14) != 0)) {
    ft_mem_free(*(undefined4 *)(param_1 + 0x1c),*param_2);
  }
  *param_2 = 0;
  return;
}



/* 0x0016e4d0 FT_Stream_EnterFrame */

int FT_Stream_EnterFrame(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int local_1c [2];
  
  local_1c[0] = 0;
  uVar2 = param_1[1];
  if (param_1[5] == 0) {
    uVar3 = param_1[2];
    if ((uVar3 < uVar2) && (param_2 <= uVar2 - uVar3)) {
      param_1[8] = *param_1 + uVar3;
      param_1[9] = *param_1 + uVar3 + param_2;
      param_1[2] = param_2 + uVar3;
      return 0;
    }
  }
  else {
    iVar4 = param_1[7];
    if (param_2 <= uVar2) {
      iVar1 = ft_mem_qalloc(iVar4,param_2,local_1c);
      *param_1 = iVar1;
      if (local_1c[0] != 0) {
        return local_1c[0];
      }
      uVar2 = (*(code *)param_1[5])(param_1,param_1[2],iVar1,param_2);
      if (uVar2 < param_2) {
        ft_mem_free(iVar4,*param_1);
        local_1c[0] = 0x55;
        *param_1 = 0;
      }
      param_1[8] = *param_1;
      param_1[9] = *param_1 + param_2;
      param_1[2] = param_1[2] + uVar2;
      return local_1c[0];
    }
  }
  return 0x55;
}



/* 0x0016e556 FT_Stream_ExtractFrame */

void FT_Stream_ExtractFrame(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = FT_Stream_EnterFrame();
  if (iVar1 == 0) {
    *param_3 = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return;
}



/* 0x0016e56e FT_Stream_ExitFrame */

void FT_Stream_ExitFrame(undefined4 *param_1)

{
  if (param_1[5] != 0) {
    ft_mem_free(param_1[7],*param_1);
    *param_1 = 0;
  }
  param_1[8] = 0;
  param_1[9] = 0;
  return;
}



/* 0x0016e58c FT_Stream_ReadFields */

/* WARNING: Function: __gnu_thumb1_case_uqi replaced with injection: switch8_r0 */
/* WARNING (jumptable): Removing unreachable block (ram,0x0017e5ae) */
/* WARNING: Removing unreachable block (ram,0x0017e5ae) */

undefined8 FT_Stream_ReadFields(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  uint uVar5;
  uint *puVar6;
  byte *__src;
  byte *pbVar7;
  int iVar8;
  
  if ((param_2 != (byte *)0x0) && (param_1 != 0)) {
    __src = *(byte **)(param_1 + 0x20);
    bVar4 = false;
    do {
      bVar1 = *param_2;
      switch(bVar1) {
      case 4:
        iVar8 = FT_Stream_EnterFrame(param_1,*(undefined2 *)(param_2 + 2));
        if (iVar8 != 0) goto LAB_0017e6a2;
        bVar4 = true;
        pbVar7 = *(byte **)(param_1 + 0x20);
        break;
      default:
        goto switchD_0017e5ae_caseD_5;
      case 8:
      case 9:
        pbVar7 = __src + 1;
        iVar8 = 0x18;
        uVar5 = (uint)*__src;
        goto LAB_0017e676;
      case 0xc:
      case 0xd:
        bVar3 = *__src;
        bVar2 = __src[1];
        goto LAB_0017e614;
      case 0xe:
      case 0xf:
        bVar3 = __src[1];
        bVar2 = *__src;
LAB_0017e614:
        pbVar7 = __src + 2;
        uVar5 = (uint)CONCAT11(bVar3,bVar2);
        iVar8 = 0x10;
LAB_0017e676:
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          uVar5 = (int)(uVar5 << iVar8) >> iVar8;
        }
        bVar1 = param_2[1];
        puVar6 = (uint *)(param_3 + (uint)*(ushort *)(param_2 + 2));
        if (bVar1 == 2) {
          *(short *)puVar6 = (short)uVar5;
        }
        else if ((bVar1 == 4) || (bVar1 != 1)) {
          *puVar6 = uVar5;
        }
        else {
          *(char *)puVar6 = (char)uVar5;
        }
        break;
      case 0x10:
      case 0x11:
        uVar5 = (uint)*__src << 0x18 | (uint)__src[1] << 0x10 | (uint)__src[3];
        bVar3 = __src[2];
        goto LAB_0017e640;
      case 0x12:
      case 0x13:
        uVar5 = (uint)__src[3] << 0x18 | (uint)__src[2] << 0x10 | (uint)*__src;
        bVar3 = __src[1];
LAB_0017e640:
        pbVar7 = __src + 4;
        uVar5 = uVar5 | (uint)bVar3 << 8;
        iVar8 = 0;
        goto LAB_0017e676;
      case 0x14:
      case 0x15:
        uVar5 = (uint)*__src << 0x10 | (uint)__src[1] << 8;
        bVar3 = __src[2];
        goto LAB_0017e668;
      case 0x16:
      case 0x17:
        uVar5 = (uint)__src[2] << 0x10 | (uint)__src[1] << 8;
        bVar3 = *__src;
LAB_0017e668:
        pbVar7 = __src + 3;
        uVar5 = uVar5 | bVar3;
        iVar8 = 8;
        goto LAB_0017e676;
      case 0x18:
      case 0x19:
        pbVar7 = __src + param_2[1];
        if (*(byte **)(param_1 + 0x24) < pbVar7) {
          iVar8 = 0x55;
          goto LAB_0017e6a2;
        }
        if (bVar1 == 0x18) {
          memcpy((void *)(param_3 + (uint)*(ushort *)(param_2 + 2)),__src,(uint)param_2[1]);
        }
      }
      __src = pbVar7;
      param_2 = param_2 + 4;
    } while( true );
  }
  iVar8 = 6;
LAB_0017e6b4:
  return CONCAT44(param_1,iVar8);
switchD_0017e5ae_caseD_5:
  *(byte **)(param_1 + 0x20) = __src;
  iVar8 = 0;
LAB_0017e6a2:
  if (bVar4) {
    FT_Stream_ExitFrame(param_1);
  }
  goto LAB_0017e6b4;
}



/* 0x0016e6b8 ft_mem_qrealloc */

int ft_mem_qrealloc(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 *param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_1c [2];
  
  local_1c[0] = 0;
  if (((param_3 < 0) || (param_4 < 0)) || (param_2 < 0)) {
    uVar1 = 6;
  }
  else {
    if ((param_4 == 0) || (param_2 == 0)) {
      ft_mem_free(param_1,param_5);
      iVar2 = 0;
      goto LAB_0017e72a;
    }
    iVar2 = __divsi3(0x7fffffff);
    uVar1 = 10;
    if (param_4 <= iVar2) {
      if (param_3 == 0) {
        iVar2 = ft_mem_alloc(param_1,param_4 * param_2,local_1c);
        goto LAB_0017e72a;
      }
      iVar2 = (**(code **)(param_1 + 0xc))(param_1,param_3 * param_2,param_4 * param_2,param_5);
      if (iVar2 != 0) goto LAB_0017e72a;
      uVar1 = 0x40;
    }
  }
  iVar2 = param_5;
  local_1c[0] = uVar1;
LAB_0017e72a:
  *param_6 = local_1c[0];
  return iVar2;
}



/* 0x0016e73c ft_mem_realloc */

int ft_mem_realloc(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                  int *param_6)

{
  int iVar1;
  int local_1c [2];
  
  local_1c[0] = 0;
  iVar1 = ft_mem_qrealloc(param_1,param_2,param_3,param_4,param_5,local_1c);
  if ((local_1c[0] == 0) && (param_3 < param_4)) {
    memset((void *)(iVar1 + param_2 * param_3),0,(param_4 - param_3) * param_2);
  }
  *param_6 = local_1c[0];
  return iVar1;
}



/* 0x0016e780 FT_GlyphLoader_CreateExtra */

int FT_GlyphLoader_CreateExtra
              (undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int local_c;
  
  local_c = param_4;
  iVar1 = ft_mem_realloc(*param_1,8,0,param_1[1] << 1,0,&local_c,param_3);
  param_1[10] = iVar1;
  if (local_c == 0) {
    *(undefined1 *)(param_1 + 4) = 1;
    param_1[0xb] = iVar1 + param_1[1] * 8;
    FUN_0017b7fa(param_1);
  }
  return local_c;
}



/* 0x0016e7b8 FT_GlyphLoader_CheckPoints */

int FT_GlyphLoader_CheckPoints(undefined4 *param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  int local_1c [2];
  
  uVar6 = *param_1;
  uVar5 = param_1[1];
  bVar1 = false;
  uVar4 = param_2 + (int)*(short *)((int)param_1 + 0x16) + (int)*(short *)((int)param_1 + 0x3a);
  local_1c[0] = 0;
  if (uVar5 < uVar4) {
    uVar4 = uVar4 + 7 & 0xfffffff8;
    if (0x7fff < uVar4) {
      return 10;
    }
    piVar7 = local_1c;
    uVar2 = ft_mem_realloc(uVar6,8,uVar5,uVar4,param_1[6],piVar7,piVar7);
    param_1[6] = uVar2;
    if (local_1c[0] != 0) {
      return local_1c[0];
    }
    uVar2 = ft_mem_realloc(uVar6,1,uVar5,uVar4,param_1[7],local_1c,piVar7);
    param_1[7] = uVar2;
    if (local_1c[0] != 0) {
      return local_1c[0];
    }
    if (*(char *)(param_1 + 4) != '\0') {
      iVar3 = ft_mem_realloc(uVar6,8,uVar5 << 1,uVar4 << 1,param_1[10],local_1c,piVar7);
      param_1[10] = iVar3;
      if (local_1c[0] != 0) {
        return local_1c[0];
      }
      memmove((void *)(iVar3 + uVar4 * 8),(void *)(iVar3 + uVar5 * 8),uVar5 * 8);
      param_1[0xb] = param_1[10] + uVar4 * 8;
    }
    param_1[1] = uVar4;
    bVar1 = true;
  }
  uVar4 = (int)*(short *)(param_1 + 5) + (int)*(short *)(param_1 + 0xe) + param_3;
  if ((uint)param_1[2] < uVar4) {
    uVar4 = uVar4 + 3 & 0xfffffffc;
    if (0x7fff < uVar4) {
      return 10;
    }
    uVar6 = ft_mem_realloc(uVar6,2,param_1[2],uVar4,param_1[8],local_1c);
    param_1[8] = uVar6;
    if (local_1c[0] != 0) {
      return local_1c[0];
    }
    param_1[2] = uVar4;
  }
  else if (!bVar1) {
    return local_1c[0];
  }
  FUN_0017b7fa(param_1);
  return local_1c[0];
}



/* 0x0016e8b0 FT_GlyphLoader_CopyPoints */

int FT_GlyphLoader_CopyPoints(int param_1,int param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  size_t __n;
  size_t __n_00;
  
  sVar1 = *(short *)(param_2 + 0x16);
  sVar2 = *(short *)(param_2 + 0x14);
  __n_00 = (size_t)sVar1;
  iVar3 = FT_GlyphLoader_CheckPoints(param_1,__n_00,(int)sVar2);
  if (iVar3 == 0) {
    __n = __n_00 * 8;
    memcpy(*(void **)(param_1 + 0x18),*(void **)(param_2 + 0x18),__n);
    memcpy(*(void **)(param_1 + 0x1c),*(void **)(param_2 + 0x1c),__n_00);
    memcpy(*(void **)(param_1 + 0x20),*(void **)(param_2 + 0x20),(int)sVar2 << 1);
    if ((*(char *)(param_1 + 0x10) != '\0') && (*(char *)(param_2 + 0x10) != '\0')) {
      memcpy(*(void **)(param_1 + 0x28),*(void **)(param_2 + 0x28),__n);
      memcpy(*(void **)(param_1 + 0x2c),*(void **)(param_2 + 0x2c),__n);
    }
    *(short *)(param_1 + 0x16) = sVar1;
    *(short *)(param_1 + 0x14) = sVar2;
    FUN_0017b7fa(param_1);
  }
  return iVar3;
}



/* 0x0016e92c FT_GlyphLoader_CheckSubGlyphs */

int FT_GlyphLoader_CheckSubGlyphs(undefined4 *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int local_14 [2];
  
  local_14[0] = 0;
  uVar2 = param_1[0x15] + param_1[0xc] + param_2;
  if ((uint)param_1[3] < uVar2) {
    uVar2 = uVar2 + 1 & 0xfffffffe;
    iVar1 = ft_mem_realloc(*param_1,0x20,param_1[3],uVar2,param_1[0xd],local_14);
    param_1[0xd] = iVar1;
    if (local_14[0] == 0) {
      param_1[3] = uVar2;
      param_1[0x16] = iVar1 + param_1[0xc] * 0x20;
    }
  }
  return local_14[0];
}



/* 0x0016e974 FT_CMap_Done */

void FT_CMap_Done(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_1c [2];
  
  if (param_1 != (int *)0x0) {
    iVar5 = *param_1;
    iVar3 = *(int *)(iVar5 + 0x24);
    for (iVar6 = 0; iVar6 < iVar3; iVar6 = iVar6 + 1) {
      iVar2 = *(int *)(iVar5 + 0x28);
      iVar7 = iVar6 * 4;
      if (*(int **)(iVar7 + iVar2) == param_1) {
        uVar4 = *(undefined4 *)((iVar3 + 0x3fffffff) * 4 + iVar2);
        uVar1 = ft_mem_realloc(*(undefined4 *)(iVar5 + 100),4,iVar3,iVar3 + -1,iVar2,local_1c);
        *(undefined4 *)(iVar5 + 0x28) = uVar1;
        if (local_1c[0] != 0) {
          return;
        }
        while( true ) {
          iVar6 = iVar6 + 1;
          iVar3 = *(int *)(iVar5 + 0x24) + -1;
          if (*(int *)(iVar5 + 0x24) <= iVar6) break;
          if (iVar6 == iVar3) {
            uVar1 = uVar4;
          }
          else {
            uVar1 = *(undefined4 *)(*(int *)(iVar5 + 0x28) + iVar7 + 4);
          }
          *(undefined4 *)(*(int *)(iVar5 + 0x28) + iVar7) = uVar1;
          iVar7 = iVar7 + 4;
        }
        *(int *)(iVar5 + 0x24) = iVar3;
        if (*(int **)(iVar5 + 0x5c) == param_1) {
          *(undefined4 *)(iVar5 + 0x5c) = 0;
        }
        FUN_0017e1be(param_1);
        return;
      }
    }
  }
  return;
}



/* 0x0016e9f4 FT_CMap_New */

int FT_CMap_New(undefined4 *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_1c [2];
  
  local_1c[0] = 0;
  if ((param_1 == (undefined4 *)0x0) || (param_3 == (int *)0x0)) {
    return 6;
  }
  iVar4 = *param_3;
  if (iVar4 == 0) {
    return 6;
  }
  uVar2 = *(undefined4 *)(iVar4 + 100);
  piVar1 = (int *)ft_mem_alloc(uVar2,*param_1,local_1c);
  if (local_1c[0] == 0) {
    *piVar1 = *param_3;
    piVar1[1] = param_3[1];
    iVar5 = param_3[2];
    piVar1[3] = (int)param_1;
    piVar1[2] = iVar5;
    if (((code *)param_1[1] == (code *)0x0) ||
       (local_1c[0] = (*(code *)param_1[1])(piVar1,param_2), local_1c[0] == 0)) {
      iVar5 = ft_mem_realloc(uVar2,4,*(int *)(iVar4 + 0x24),*(int *)(iVar4 + 0x24) + 1,
                             *(undefined4 *)(iVar4 + 0x28),local_1c);
      *(int *)(iVar4 + 0x28) = iVar5;
      if (local_1c[0] == 0) {
        iVar3 = *(int *)(iVar4 + 0x24);
        *(int *)(iVar4 + 0x24) = iVar3 + 1;
        *(int **)(iVar3 * 4 + iVar5) = piVar1;
        goto LAB_0017ea7c;
      }
    }
    FUN_0017e1be(piVar1);
    piVar1 = (int *)0x0;
  }
LAB_0017ea7c:
  if (param_4 != (int *)0x0) {
    *param_4 = (int)piVar1;
  }
  return local_1c[0];
}



/* 0x0016ea8e FT_Outline_New_Internal */

int FT_Outline_New_Internal(int param_1,undefined4 param_2,undefined4 param_3,undefined2 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int local_1c [2];
  
  iVar2 = 6;
  if ((param_4 != (undefined2 *)0x0) && (param_1 != 0)) {
    memset(param_4,0,0x14);
    uVar1 = ft_mem_realloc(param_1,8,0,param_2,0,local_1c);
    *(undefined4 *)(param_4 + 2) = uVar1;
    if (local_1c[0] == 0) {
      uVar1 = ft_mem_realloc(param_1,1,0,param_2,0,local_1c);
      *(undefined4 *)(param_4 + 4) = uVar1;
      if (local_1c[0] == 0) {
        uVar1 = ft_mem_realloc(param_1,2,0,param_3,0,local_1c);
        *(undefined4 *)(param_4 + 6) = uVar1;
        if (local_1c[0] == 0) {
          param_4[1] = (short)param_2;
          *param_4 = (short)param_3;
          *(uint *)(param_4 + 8) = *(uint *)(param_4 + 8) | 1;
          return 0;
        }
      }
    }
    *(uint *)(param_4 + 8) = *(uint *)(param_4 + 8) | 1;
    FT_Outline_Done_Internal(param_1,param_4);
    iVar2 = local_1c[0];
  }
  return iVar2;
}



/* 0x0016eb1a FT_Outline_New */

undefined4 FT_Outline_New(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x21;
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = FT_Outline_New_Internal(*param_1);
  }
  return uVar1;
}



/* 0x0016eb2c FT_Raccess_Get_DataOffsets */

int FT_Raccess_Get_DataOffsets
              (undefined4 *param_1,undefined4 param_2,int param_3,int param_4,int param_5,
              int *param_6,size_t *param_7)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 *__base;
  uint uVar7;
  undefined2 *puVar8;
  int iVar9;
  int local_1c [2];
  
  uVar2 = *param_1;
  local_1c[0] = FT_Stream_Seek(param_2,param_3);
  if (local_1c[0] != 0) {
    return local_1c[0];
  }
  iVar3 = FT_Stream_ReadUShort(param_2,local_1c);
  iVar9 = 0;
  if (local_1c[0] != 0) {
    return local_1c[0];
  }
  while( true ) {
    iVar4 = FT_Stream_ReadULong(param_2,local_1c);
    if (local_1c[0] != 0) {
      return local_1c[0];
    }
    iVar5 = FT_Stream_ReadUShort(param_2,local_1c);
    if (local_1c[0] != 0) {
      return local_1c[0];
    }
    iVar6 = FT_Stream_ReadUShort(param_2,local_1c);
    if (local_1c[0] != 0) {
      return local_1c[0];
    }
    if (iVar4 == param_5) break;
    iVar9 = iVar9 + 1;
    if (iVar3 < iVar9) {
      return 1;
    }
  }
  *param_7 = iVar5 + 1;
  local_1c[0] = FT_Stream_Seek(param_2,iVar6 + param_3);
  if (local_1c[0] != 0) {
    return local_1c[0];
  }
  __base = (undefined2 *)ft_mem_realloc(uVar2,8,0,*param_7,0,local_1c);
  if (local_1c[0] != 0) {
    return local_1c[0];
  }
  puVar8 = __base;
  for (iVar9 = 0; iVar9 < (int)*param_7; iVar9 = iVar9 + 1) {
    uVar1 = FT_Stream_ReadUShort(param_2,local_1c);
    *puVar8 = uVar1;
    if ((((local_1c[0] != 0) || (local_1c[0] = FT_Stream_Skip(param_2,2), local_1c[0] != 0)) ||
        (uVar7 = FT_Stream_ReadULong(param_2,local_1c), local_1c[0] != 0)) ||
       (local_1c[0] = FT_Stream_Skip(param_2,4), local_1c[0] != 0)) goto LAB_0017ec62;
    *(uint *)(puVar8 + 2) = uVar7 & 0xffffff;
    puVar8 = puVar8 + 4;
  }
  qsort(__base,*param_7,8,(__compar_fn_t)&LAB_0017b894_1);
  iVar3 = ft_mem_realloc(uVar2,4,0,*param_7,0,local_1c);
  iVar9 = 0;
  if (local_1c[0] == 0) {
    for (; iVar9 < (int)*param_7; iVar9 = iVar9 + 1) {
      *(int *)(iVar3 + iVar9 * 4) = *(int *)(__base + iVar9 * 4 + 2) + param_4;
    }
    *param_6 = iVar3;
    local_1c[0] = 0;
  }
LAB_0017ec62:
  ft_mem_free(uVar2,__base);
  return local_1c[0];
}



/* 0x0016ec84 FT_Get_Sfnt_Name */

undefined4 FT_Get_Sfnt_Name(int param_1,uint param_2,undefined2 *param_3)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_1c [2];
  
  local_1c[0] = 6;
  if (param_3 == (undefined2 *)0x0) {
    return 6;
  }
  if (param_1 == 0) {
    return 6;
  }
  if (-1 < *(int *)(param_1 + 8) << 0x1c) {
    return 6;
  }
  if (*(ushort *)(param_1 + 0x158) <= param_2) {
    return 6;
  }
  puVar2 = (undefined2 *)(*(int *)(param_1 + 0x168) + param_2 * 0x14);
  if ((puVar2[4] != 0) && (*(int *)(puVar2 + 8) == 0)) {
    uVar4 = *(undefined4 *)(param_1 + 100);
    uVar3 = *(undefined4 *)(param_1 + 0x68);
    uVar1 = ft_mem_realloc(uVar4,1,0,puVar2[4],0,local_1c);
    *(undefined4 *)(puVar2 + 8) = uVar1;
    if ((local_1c[0] != 0) ||
       ((local_1c[0] = FT_Stream_Seek(uVar3,*(undefined4 *)(puVar2 + 6)), local_1c[0] != 0 ||
        (local_1c[0] = FT_Stream_Read(uVar3,*(undefined4 *)(puVar2 + 8),puVar2[4]), local_1c[0] != 0
        )))) {
      ft_mem_free(uVar4,*(undefined4 *)(puVar2 + 8));
      *(undefined4 *)(puVar2 + 8) = 0;
      puVar2[4] = 0;
    }
  }
  *param_3 = *puVar2;
  param_3[1] = puVar2[1];
  param_3[2] = puVar2[2];
  param_3[3] = puVar2[3];
  *(undefined4 *)(param_3 + 4) = *(undefined4 *)(puVar2 + 8);
  *(uint *)(param_3 + 6) = (uint)(ushort)puVar2[4];
  return 0;
}



/* 0x0016ed26 ft_mem_dup */

undefined8 ft_mem_dup(undefined4 param_1,void *param_2,size_t param_3,undefined4 *param_4)

{
  void *__dest;
  void *local_1c;
  size_t sStack_18;
  
  local_1c = param_2;
  sStack_18 = param_3;
  __dest = (void *)ft_mem_qalloc(param_1,param_3,&local_1c);
  if ((local_1c == (void *)0x0) && (param_2 != (void *)0x0)) {
    memcpy(__dest,param_2,param_3);
  }
  *param_4 = local_1c;
  return CONCAT44(param_1,__dest);
}



/* 0x0016ed52 ft_mem_strdup */

void ft_mem_strdup(undefined4 param_1,char *param_2,undefined4 param_3)

{
  size_t sVar1;
  int iVar2;
  
  if (param_2 == (char *)0x0) {
    iVar2 = 0;
  }
  else {
    sVar1 = strlen(param_2);
    iVar2 = sVar1 + 1;
  }
  ft_mem_dup(param_1,param_2,iVar2,param_3);
  return;
}



/* 0x0016ed76 ft_mem_strcpyn */

bool ft_mem_strcpyn(char *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  
  for (pcVar1 = param_2; ((char *)0x1 < param_2 + (param_3 - (int)pcVar1) && (*pcVar1 != '\0'));
      pcVar1 = pcVar1 + 1) {
    *param_1 = *pcVar1;
    param_1 = param_1 + 1;
  }
  *param_1 = '\0';
  return *pcVar1 != '\0';
}



/* 0x0016ed9a FT_List_Find */

void FT_List_Find(int *param_1,int param_2)

{
  int iVar1;
  
  for (iVar1 = *param_1; (iVar1 != 0 && (*(int *)(iVar1 + 8) != param_2));
      iVar1 = *(int *)(iVar1 + 4)) {
  }
  return;
}



/* 0x0016edae FT_List_Add */

void FT_List_Add(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = param_1[1];
  param_2[1] = 0;
  *param_2 = iVar1;
  if (iVar1 == 0) {
    *param_1 = (int)param_2;
  }
  else {
    *(int **)(iVar1 + 4) = param_2;
  }
  param_1[1] = (int)param_2;
  return;
}



/* 0x0016edc6 FT_New_Size */

int FT_New_Size(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int local_1c [2];
  
  if (param_1 == 0) {
    iVar5 = 0x23;
  }
  else if (param_2 == (undefined4 *)0x0) {
    iVar5 = 0x24;
  }
  else {
    iVar5 = 0x22;
    if (*(int *)(param_1 + 0x60) != 0) {
      iVar5 = 0;
      *param_2 = 0;
      iVar4 = *(int *)(*(int *)(param_1 + 0x60) + 0x14);
      uVar2 = *(undefined4 *)(param_1 + 100);
      piVar1 = (int *)ft_mem_alloc(uVar2,*(undefined4 *)(iVar4 + 0x28),local_1c);
      if (local_1c[0] == 0) {
        iVar5 = ft_mem_alloc(uVar2,0xc,local_1c);
        if (local_1c[0] == 0) {
          *piVar1 = param_1;
          piVar1[10] = 0;
          pcVar3 = *(code **)(iVar4 + 0x38);
          if (pcVar3 != (code *)0x0) {
            local_1c[0] = (*pcVar3)(piVar1);
          }
          if (local_1c[0] == 0) {
            *param_2 = piVar1;
            *(int **)(iVar5 + 8) = piVar1;
            FT_List_Add(param_1 + 0x6c,iVar5);
          }
        }
      }
      if (local_1c[0] != 0) {
        ft_mem_free(uVar2,iVar5);
        ft_mem_free(uVar2,piVar1);
      }
      iVar5 = local_1c[0];
    }
  }
  return iVar5;
}



/* 0x0016ee5a FT_List_Insert */

void FT_List_Insert(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  param_2[1] = puVar1;
  *param_2 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    param_1[1] = param_2;
  }
  else {
    *puVar1 = param_2;
  }
  *param_1 = param_2;
  return;
}



/* 0x0016ee72 FT_List_Remove */

void FT_List_Remove(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_2;
  piVar1 = (int *)param_2[1];
  if (iVar2 == 0) {
    *param_1 = (int)piVar1;
  }
  else {
    *(int **)(iVar2 + 4) = piVar1;
  }
  if (piVar1 == (int *)0x0) {
    param_1[1] = iVar2;
  }
  else {
    *piVar1 = iVar2;
  }
  return;
}



/* 0x0016ee8e FT_Done_Size */

undefined8 FT_Done_Size(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *local_20;
  
  local_20 = param_1;
  if (param_1 != (int *)0x0) {
    iVar3 = *param_1;
    if (iVar3 == 0) {
      uVar1 = 0x23;
      goto LAB_0017eef0;
    }
    iVar4 = *(int *)(iVar3 + 0x60);
    uVar1 = 0x22;
    if (iVar4 == 0) goto LAB_0017eef0;
    uVar1 = *(undefined4 *)(iVar4 + 8);
    local_20 = (int *)(iVar3 + 0x6c);
    iVar2 = FT_List_Find(local_20,param_1);
    if (iVar2 != 0) {
      FT_List_Remove(local_20,iVar2);
      ft_mem_free(uVar1,iVar2);
      if (*(int **)(iVar3 + 0x58) == param_1) {
        *(undefined4 *)(iVar3 + 0x58) = 0;
        if (*(int *)(iVar3 + 0x6c) != 0) {
          *(undefined4 *)(iVar3 + 0x58) = *(undefined4 *)(*(int *)(iVar3 + 0x6c) + 8);
        }
      }
      FUN_0017e3c0(uVar1,param_1,iVar4);
      uVar1 = 0;
      goto LAB_0017eef0;
    }
  }
  uVar1 = 0x24;
LAB_0017eef0:
  return CONCAT44(local_20,uVar1);
}



/* 0x0016eef2 FT_List_Up */

void FT_List_Up(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_2;
  piVar1 = (int *)param_2[1];
  if (iVar2 != 0) {
    *(int **)(iVar2 + 4) = piVar1;
    if (piVar1 == (int *)0x0) {
      param_1[1] = iVar2;
    }
    else {
      *piVar1 = iVar2;
    }
    *param_2 = 0;
    param_2[1] = *param_1;
    *(int **)*param_1 = param_2;
    *param_1 = (int)param_2;
  }
  return;
}



/* 0x0016ef18 FT_Set_Renderer */

undefined8 FT_Set_Renderer(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  code *pcVar2;
  int local_20;
  
  local_20 = param_1;
  if (param_1 == 0) {
    iVar1 = 0x21;
  }
  else {
    iVar1 = 6;
    if (param_2 != 0) {
      local_20 = param_1 + 0x9c;
      iVar1 = FT_List_Find(local_20);
      if (iVar1 == 0) {
        iVar1 = 6;
      }
      else {
        FT_List_Up(local_20);
        if (*(int *)(param_2 + 0x18) == 0x6f75746c) {
          *(int *)(param_1 + 0xa4) = param_2;
        }
        if (param_3 != 0) {
          pcVar2 = *(code **)(*(int *)(param_2 + 0x14) + 0x34);
          do {
            iVar1 = (*pcVar2)(param_2,*param_4,param_4[1]);
            if (iVar1 != 0) goto LAB_0017ef7a;
            param_3 = param_3 + -1;
            param_4 = param_4 + 2;
          } while (param_3 != 0);
        }
        iVar1 = 0;
      }
    }
  }
LAB_0017ef7a:
  return CONCAT44(local_20,iVar1);
}



/* 0x0016ef84 FT_Render_Glyph_Internal */

uint FT_Render_Glyph_Internal(int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_1c [2];
  
  iVar2 = *(int *)(param_2 + 0x48);
  uVar3 = 0;
  if (iVar2 != 0x62697473) {
    local_1c[0] = 0;
    if (iVar2 == 0x6f75746c) {
      iVar2 = *(int *)(param_1 + 0xa4);
      local_1c[0] = *(undefined4 *)(param_1 + 0x9c);
    }
    else {
      iVar2 = FT_Lookup_Renderer(param_1,iVar2,local_1c);
    }
    bVar1 = false;
    uVar3 = 7;
    while (iVar2 != 0) {
      uVar3 = (**(code **)(iVar2 + 0x44))(iVar2,param_2,param_3,0);
      if (uVar3 == 0) {
        if (bVar1) {
          FT_Set_Renderer(param_1,iVar2,0,0);
          return 0;
        }
        return 0;
      }
      if ((uVar3 & 0xff) != 0x13) {
        return uVar3;
      }
      iVar2 = FT_Lookup_Renderer(param_1,*(undefined4 *)(param_2 + 0x48),local_1c);
      bVar1 = true;
    }
  }
  return uVar3;
}



/* 0x0016f00c FT_Render_Glyph */

undefined4 FT_Render_Glyph(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 6;
  }
  else {
    uVar1 = 6;
    if (*(int *)(param_1 + 4) != 0) {
      uVar1 = FT_Render_Glyph_Internal
                        (*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x60) + 4),param_1,param_2
                        );
    }
  }
  return uVar1;
}



/* 0x0016f030 FT_Load_Glyph */

int FT_Load_Glyph(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  void *__s;
  uint uVar10;
  int local_24;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x58) == 0)) {
    return 0x23;
  }
  iVar9 = *(int *)(param_1 + 0x54);
  if (iVar9 == 0) {
    return 0x23;
  }
  ft_glyphslot_free_bitmap(iVar9);
  __s = (void *)(iVar9 + 0x6c);
  memset((void *)(iVar9 + 0x18),0,0x20);
  memset(__s,0,0x14);
  *(undefined4 *)(iVar9 + 0x50) = 0;
  *(undefined4 *)(iVar9 + 0x4c) = 0;
  *(undefined4 *)(iVar9 + 0x54) = 0;
  *(undefined1 *)(iVar9 + 0x5e) = 0;
  *(undefined4 *)(iVar9 + 100) = 0;
  *(undefined4 *)(iVar9 + 0x68) = 0;
  *(undefined4 *)(iVar9 + 0x80) = 0;
  *(undefined4 *)(iVar9 + 0x84) = 0;
  *(undefined4 *)(iVar9 + 0x88) = 0;
  *(undefined4 *)(iVar9 + 0x8c) = 0;
  *(undefined4 *)(iVar9 + 0x98) = 0;
  *(undefined4 *)(iVar9 + 0x48) = 0;
  *(undefined4 *)(iVar9 + 0x38) = 0;
  *(undefined4 *)(iVar9 + 0x3c) = 0;
  *(undefined4 *)(iVar9 + 0x90) = 0;
  *(undefined4 *)(iVar9 + 0x94) = 0;
  puVar7 = *(undefined4 **)(param_1 + 0x60);
  piVar5 = *(int **)(puVar7[1] + 0xa8);
  if ((param_3 & 0x400) != 0) {
    param_3 = param_3 | 0x801;
  }
  if ((int)(param_3 << 0x1f) < 0) {
    param_3 = param_3 & 0xfffffffb | 10;
  }
  if ((((piVar5 == (int *)0x0) || ((param_3 & 0x8002) != 0)) ||
      ((*(uint *)*puVar7 & 0x300) != 0x100)) || (iVar6 = *(int *)(param_1 + 8), iVar6 << 0x12 < 0))
  goto LAB_0017f150;
  if ((int)(param_3 << 0x14) < 0) {
LAB_0017f108:
    if ((((-1 < (int)(param_3 << 0x1a)) && ((*(uint *)*puVar7 & 0x400) != 0)) &&
        (((param_3 & 0xfffff) >> 0x10 != 1 && (*(char *)(*(int *)(param_1 + 0x80) + 0x38) == '\0')))
        ) && (((-1 < iVar6 << 0x1c || (*(int *)(param_1 + 0x2dc) == 0)) ||
              (*(short *)(param_1 + 0x11e) != 0)))) goto LAB_0017f150;
    if ((((-1 < iVar6 << 0x1e) || ((int)(param_3 << 0x1c) < 0)) ||
        (iVar6 = (**(code **)(puVar7[5] + 0x50))
                           (iVar9,*(undefined4 *)(param_1 + 0x58),param_2,param_3 | 0x4000),
        iVar6 != 0)) || (*(int *)(iVar9 + 0x48) != 0x62697473)) {
      iVar6 = *(int *)(param_1 + 0x80);
      uVar2 = *(undefined4 *)(iVar6 + 0x1c);
      *(undefined4 *)(iVar6 + 0x1c) = 0;
      local_24 = (**(code **)(*(int *)(*piVar5 + 0x14) + 0xc))
                           (piVar5,iVar9,*(undefined4 *)(param_1 + 0x58),param_2,param_3);
      *(undefined4 *)(iVar6 + 0x1c) = uVar2;
      goto LAB_0017f20c;
    }
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x80) + 4);
    if (*(int *)(*(int *)(param_1 + 0x80) + 0xc) == 0) {
      if (iVar1 != 0) goto LAB_0017f108;
    }
    else if (iVar1 == 0) goto LAB_0017f108;
LAB_0017f150:
    iVar6 = (**(code **)(puVar7[5] + 0x50))(iVar9,*(undefined4 *)(param_1 + 0x58),param_2,param_3);
    if (iVar6 != 0) {
      return iVar6;
    }
    if (*(int *)(iVar9 + 0x48) == 0x6f75746c) {
      iVar6 = FT_Outline_Check(__s);
      if (iVar6 != 0) {
        return iVar6;
      }
      if (-1 < (int)(param_3 << 0x1e)) {
        uVar3 = *(uint *)(iVar9 + 0x20);
        uVar4 = *(uint *)(iVar9 + 0x30);
        iVar6 = *(int *)(iVar9 + 0x24);
        uVar10 = *(uint *)(iVar9 + 0x2c);
        if ((int)(param_3 << 0x1b) < 0) {
          *(uint *)(iVar9 + 0x20) = uVar3 & 0xffffffc0;
          *(uint *)(iVar9 + 0x24) = iVar6 + 0x3fU & 0xffffffc0;
          *(uint *)(iVar9 + 0x2c) = uVar10 & 0xffffffc0;
          *(uint *)(iVar9 + 0x30) = uVar4 & 0xffffffc0;
          *(uint *)(iVar9 + 0x18) =
               (uVar10 + *(int *)(iVar9 + 0x18) + 0x3f & 0xffffffc0) - (uVar10 & 0xffffffc0);
          *(uint *)(iVar9 + 0x1c) =
               (uVar4 + *(int *)(iVar9 + 0x1c) + 0x3f & 0xffffffc0) - (uVar4 & 0xffffffc0);
        }
        else {
          *(uint *)(iVar9 + 0x2c) = uVar10 & 0xffffffc0;
          *(uint *)(iVar9 + 0x30) = uVar4 & 0xffffffc0;
          uVar4 = iVar6 + 0x3fU & 0xffffffc0;
          *(uint *)(iVar9 + 0x20) = uVar3 & 0xffffffc0;
          *(uint *)(iVar9 + 0x24) = uVar4;
          *(uint *)(iVar9 + 0x18) =
               (uVar3 + *(int *)(iVar9 + 0x18) + 0x3f & 0xffffffc0) - (uVar3 & 0xffffffc0);
          *(uint *)(iVar9 + 0x1c) = uVar4 - (iVar6 - *(int *)(iVar9 + 0x1c) & 0xffffffc0U);
        }
        *(uint *)(iVar9 + 0x28) = *(int *)(iVar9 + 0x28) + 0x20U & 0xffffffc0;
        *(uint *)(iVar9 + 0x34) = *(int *)(iVar9 + 0x34) + 0x20U & 0xffffffc0;
        local_24 = 0;
        goto LAB_0017f20c;
      }
    }
  }
  local_24 = 0;
LAB_0017f20c:
  if ((param_3 & 0x10) == 0) {
    *(undefined4 *)(iVar9 + 0x44) = 0;
    *(undefined4 *)(iVar9 + 0x40) = *(undefined4 *)(iVar9 + 0x28);
  }
  else {
    *(undefined4 *)(iVar9 + 0x40) = 0;
    *(undefined4 *)(iVar9 + 0x44) = *(undefined4 *)(iVar9 + 0x34);
  }
  if ((-1 < (int)(param_3 << 0x12)) && (*(int *)(param_1 + 8) << 0x1f < 0)) {
    iVar6 = *(int *)(param_1 + 0x58);
    uVar2 = FT_MulDiv(*(undefined4 *)(iVar9 + 0x38),*(undefined4 *)(iVar6 + 0x10),0x40);
    *(undefined4 *)(iVar9 + 0x38) = uVar2;
    uVar2 = FT_MulDiv(*(undefined4 *)(iVar9 + 0x3c),*(undefined4 *)(iVar6 + 0x14),0x40);
    *(undefined4 *)(iVar9 + 0x3c) = uVar2;
  }
  if ((-1 < (int)(param_3 << 0x14)) &&
     (iVar6 = *(int *)(param_1 + 0x80), *(int *)(iVar6 + 0x1c) != 0)) {
    iVar8 = *(int *)(*(int *)(*(int *)(iVar9 + 4) + 0x60) + 4);
    iVar1 = *(int *)(iVar8 + 0xa4);
    if (((iVar1 == 0) || (*(int *)(iVar1 + 0x18) != *(int *)(iVar9 + 0x48))) &&
       (iVar1 = FT_Lookup_Renderer(iVar8,*(int *)(iVar9 + 0x48),0), iVar1 == 0)) {
      if (*(int *)(iVar9 + 0x48) == 0x6f75746c) {
        if (*(int *)(iVar6 + 0x1c) << 0x1f < 0) {
          FT_Outline_Transform(__s,iVar6 + 4);
        }
        if (*(int *)(iVar6 + 0x1c) << 0x1e < 0) {
          FT_Outline_Translate(__s,*(undefined4 *)(iVar6 + 0x14),*(undefined4 *)(iVar6 + 0x18));
        }
      }
    }
    else {
      local_24 = (**(code **)(*(int *)(iVar1 + 0x14) + 0x2c))(iVar1,iVar9,iVar6 + 4,iVar6 + 0x14);
    }
    FT_Vector_Transform(iVar9 + 0x40,iVar6 + 4);
  }
  if ((((local_24 == 0) && (*(int *)(iVar9 + 0x48) != 0x62697473)) &&
      (*(int *)(iVar9 + 0x48) != 0x636f6d70)) && ((int)(param_3 << 0x1d) < 0)) {
    uVar4 = (param_3 & 0xfffff) >> 0x10;
    if ((uVar4 == 0) && ((int)(param_3 << 0x13) < 0)) {
      uVar4 = 2;
    }
    local_24 = FT_Render_Glyph(iVar9,uVar4);
  }
  return local_24;
}



/* 0x0016f350 FT_Get_Advances */

int FT_Get_Advances(int param_1,uint param_2,int param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  code *pcVar5;
  undefined4 *puVar6;
  
  if (param_1 == 0) {
    return 0x23;
  }
  if (*(uint *)(param_1 + 0x10) <= param_2) {
    return 0x10;
  }
  uVar2 = param_2 + param_3;
  if (uVar2 < param_2) {
    return 0x10;
  }
  if (*(uint *)(param_1 + 0x10) < uVar2) {
    return 0x10;
  }
  if (param_3 == 0) {
    return 0;
  }
  pcVar5 = *(code **)(*(int *)(*(int *)(param_1 + 0x60) + 0x14) + 0x5c);
  if ((pcVar5 != (code *)0x0) && (((param_4 & 3) != 0 || ((param_4 & 0xfffff) >> 0x10 == 1)))) {
    iVar1 = (*pcVar5)(param_1,param_2,param_3,param_4,param_5);
    uVar4 = param_4;
    if (iVar1 == 0) goto LAB_0017f3e0;
    if (iVar1 != 7) {
      return iVar1;
    }
  }
  if ((int)(param_4 << 2) < 0) {
    return 7;
  }
  uVar4 = param_4 | 0x100;
  puVar6 = param_5;
  for (; param_2 != uVar2; param_2 = param_2 + 1) {
    iVar1 = FT_Load_Glyph(param_1,param_2,uVar4);
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((int)(param_4 << 0x1b) < 0) {
      uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x44);
    }
    else {
      uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x40);
    }
    *puVar6 = uVar3;
    puVar6 = puVar6 + 1;
  }
LAB_0017f3e0:
  iVar1 = FUN_0017bbb4(param_1 + 0x58,param_5,param_3,uVar4);
  return iVar1;
}



/* 0x0016f3f6 FT_Get_Advance */

undefined8 FT_Get_Advance(int param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  
  iVar3 = param_1;
  if (param_1 == 0) {
    iVar1 = 0x23;
  }
  else {
    iVar1 = 0x10;
    if (param_2 < *(uint *)(param_1 + 0x10)) {
      pcVar2 = *(code **)(*(int *)(*(int *)(param_1 + 0x60) + 0x14) + 0x5c);
      if ((pcVar2 != (code *)0x0) && (((param_3 & 3) != 0 || ((param_3 & 0xfffff) >> 0x10 == 1)))) {
        iVar3 = param_4;
        iVar1 = (*pcVar2)(param_1,param_2,1,param_3,param_4,param_2,param_3);
        if (iVar1 == 0) {
          iVar1 = FUN_0017bbb4(param_1 + 0x58,param_4,1,param_3);
          goto LAB_0017f45c;
        }
        if (iVar1 != 7) goto LAB_0017f45c;
      }
      iVar1 = FT_Get_Advances(param_1,param_2,1,param_3);
      iVar3 = param_4;
    }
  }
LAB_0017f45c:
  return CONCAT44(iVar3,iVar1);
}



/* 0x0016f45e FT_Load_Char */

undefined4 FT_Load_Char(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x23;
  }
  else {
    if (*(int *)(param_1 + 0x5c) != 0) {
      param_2 = FT_Get_Char_Index();
    }
    uVar1 = FT_Load_Glyph(param_1,param_2,param_3);
  }
  return uVar1;
}



/* 0x0016f484 FT_Outline_Render */

uint FT_Outline_Render(int param_1,int param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_1c [2];
  
  if (param_1 == 0) {
    uVar2 = 0x21;
  }
  else if ((param_2 == 0) || (param_3 == 0)) {
    uVar2 = 6;
  }
  else {
    iVar3 = *(int *)(param_1 + 0xa4);
    local_1c[0] = *(undefined4 *)(param_1 + 0x9c);
    uVar2 = 0x13;
    *(int *)(param_3 + 4) = param_2;
    bVar1 = false;
    while (iVar3 != 0) {
      uVar2 = (**(code **)(iVar3 + 0x40))(*(undefined4 *)(iVar3 + 0x3c),param_3);
      if (uVar2 == 0) {
        if (!bVar1) {
          return 0;
        }
        FT_Set_Renderer(param_1,iVar3,0,0);
        break;
      }
      if ((uVar2 & 0xff) != 0x13) break;
      iVar3 = FT_Lookup_Renderer(param_1,0x6f75746c,local_1c);
      bVar1 = true;
    }
  }
  return uVar2;
}



/* 0x0016f500 FT_Outline_Get_Bitmap */

undefined4 FT_Outline_Get_Bitmap(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int local_38 [2];
  undefined4 local_30;
  
  if (param_3 == 0) {
    uVar1 = 6;
  }
  else {
    local_30 = 0;
    if ((*(byte *)(param_3 + 0x12) == 2) || (*(byte *)(param_3 + 0x12) - 5 < 2)) {
      local_30 = 1;
    }
    local_38[0] = param_3;
    uVar1 = FT_Outline_Render(param_1,param_2,local_38);
  }
  return uVar1;
}



/* 0x0016f52e FT_List_Iterate */

void FT_List_Iterate(int *param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    iVar2 = *(int *)(iVar1 + 4);
    iVar1 = (*param_2)(iVar1,param_3);
    if (iVar1 != 0) break;
    iVar1 = iVar2;
  }
  return;
}



/* 0x0016f54a FT_List_Finalize */

undefined8 FT_List_Finalize(undefined4 *param_1,code *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *local_20;
  
  puVar1 = (undefined4 *)*param_1;
  local_20 = param_1;
  while (puVar1 != (undefined4 *)0x0) {
    local_20 = (undefined4 *)puVar1[1];
    if (param_2 != (code *)0x0) {
      (*param_2)(param_3,puVar1[2],param_4);
    }
    ft_mem_free(param_3,puVar1);
    puVar1 = local_20;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return CONCAT44(param_4,local_20);
}



/* 0x0016f600 FT_Done_Face */

undefined8 FT_Done_Face(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_20;
  
  local_20 = param_1;
  if ((param_1 == 0) || (*(int *)(param_1 + 0x60) == 0)) {
    uVar1 = 0x23;
  }
  else {
    uVar1 = 0;
    *(int *)(*(int *)(param_1 + 0x80) + 0x3c) = *(int *)(*(int *)(param_1 + 0x80) + 0x3c) + -1;
    if (*(int *)(*(int *)(param_1 + 0x80) + 0x3c) == 0) {
      iVar3 = *(int *)(param_1 + 0x60);
      local_20 = *(int *)(iVar3 + 8);
      iVar2 = FT_List_Find(iVar3 + 0x18,param_1);
      uVar1 = 0x23;
      if (iVar2 != 0) {
        FT_List_Remove(iVar3 + 0x18,iVar2);
        ft_mem_free(local_20,iVar2);
        FUN_0017f57c(local_20,param_1,iVar3);
        uVar1 = 0;
      }
    }
  }
  return CONCAT44(local_20,uVar1);
}



/* 0x0016f660 FT_Open_Face */

void FT_Open_Face(undefined4 *param_1,uint *param_2,int param_3,int *param_4)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  short *psVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  uint local_138;
  int local_134;
  int local_130;
  undefined4 local_12c;
  undefined4 local_128 [3];
  uint local_11c;
  uint local_108 [9];
  undefined4 local_e4 [9];
  int local_c0 [9];
  char local_9c;
  byte local_9b;
  char acStack_9a [61];
  char local_5d;
  char local_52;
  char local_4a;
  byte local_49;
  byte local_48;
  byte local_47;
  byte local_46;
  int local_1c;
  
  local_1c = __stack_chk_guard;
  local_134 = 0;
  local_130 = 0;
  if ((param_4 == (int *)0x0) && (uVar3 = 6, -1 < param_3)) goto LAB_0017fa52;
  if (param_2 == (uint *)0x0) {
    uVar3 = 6;
    goto LAB_0017fa52;
  }
  bVar11 = false;
  if ((int)(*param_2 << 0x1e) < 0) {
    bVar11 = param_2[4] != 0;
  }
  local_138 = FT_Stream_New(param_1,param_2,&local_134);
  iVar9 = local_134;
  if (local_138 == 0) {
    uVar5 = *param_1;
    if ((-1 < (int)(*param_2 << 0x1c)) ||
       (puVar4 = (undefined4 *)param_2[5], puVar4 == (undefined4 *)0x0)) {
      puVar8 = param_1 + 7;
      puVar4 = puVar8 + param_1[6];
      for (; puVar8 < puVar4; puVar8 = puVar8 + 1) {
        if (**(int **)*puVar8 << 0x1f < 0) {
          uVar3 = 0;
          uVar7 = 0;
          if ((*param_2 & 0x10) != 0) {
            uVar7 = param_2[6];
            uVar3 = param_2[7];
          }
          local_138 = FUN_0017e210((undefined4 *)*puVar8,local_134,param_3,uVar7,uVar3,&local_130);
          if (local_138 != 0) {
            strcmp(*(char **)(*(int *)*puVar8 + 8),"truetype");
            return;
          }
          local_138 = 0;
          goto LAB_0017f968;
        }
      }
      goto LAB_0017f6b6;
    }
    if (-1 < *(int *)*puVar4 << 0x1f) {
      local_138 = 0x20;
      goto LAB_0017f952;
    }
    uVar3 = 0;
    uVar7 = 0;
    if ((*param_2 & 0x10) != 0) {
      uVar7 = param_2[6];
      uVar3 = param_2[7];
    }
    local_138 = FUN_0017e210(puVar4,local_134,param_3,uVar7,uVar3,&local_130);
    if (local_138 != 0) goto LAB_0017f952;
LAB_0017f968:
    if (bVar11 != false) {
      *(uint *)(local_130 + 8) = *(uint *)(local_130 + 8) | 0x400;
    }
    iVar9 = ft_mem_alloc(uVar5,0xc,&local_138);
    if (local_138 == 0) {
      *(int *)(iVar9 + 8) = local_130;
      FT_List_Add(*(int *)(local_130 + 0x60) + 0x18,iVar9);
      if (-1 < param_3) {
        local_138 = FT_New_GlyphSlot(local_130,0);
        if ((local_138 != 0) || (local_138 = FT_New_Size(local_130,local_c0), local_138 != 0))
        goto LAB_0017fa48;
        *(int *)(local_130 + 0x58) = local_c0[0];
      }
      iVar9 = *(int *)(local_130 + 8);
      if (iVar9 << 0x1f < 0) {
        psVar6 = (short *)(local_130 + 0x4a);
        if (*psVar6 < 0) {
          *psVar6 = -*psVar6;
        }
        if (-1 < iVar9 << 0x1a) {
          *(short *)(local_130 + 0x4e) = *psVar6;
        }
      }
      if (iVar9 << 0x1e < 0) {
        for (iVar9 = 0; iVar9 < *(int *)(local_130 + 0x1c); iVar9 = iVar9 + 1) {
          psVar6 = (short *)(*(int *)(local_130 + 0x20) + iVar9 * 0x10);
          if (*psVar6 < 0) {
            *psVar6 = -*psVar6;
          }
          if (*(int *)(psVar6 + 4) < 0) {
            *(int *)(psVar6 + 4) = *(int *)(psVar6 + 4) * -0x10000 >> 0x10;
          }
          if (*(int *)(psVar6 + 6) < 0) {
            *(int *)(psVar6 + 6) = -*(int *)(psVar6 + 6);
          }
        }
      }
      iVar9 = *(int *)(local_130 + 0x80);
      *(undefined4 *)(iVar9 + 8) = 0;
      *(undefined4 *)(iVar9 + 0xc) = 0;
      *(undefined4 *)(iVar9 + 0x14) = 0;
      *(undefined4 *)(iVar9 + 0x18) = 0;
      *(undefined4 *)(iVar9 + 0x3c) = 1;
      *(undefined4 *)(iVar9 + 4) = 0x10000;
      *(undefined4 *)(iVar9 + 0x10) = 0x10000;
      if (param_4 == (int *)0x0) goto LAB_0017fa48;
      *param_4 = local_130;
      goto LAB_0017fa4c;
    }
LAB_0017fa48:
    FT_Done_Face(local_130);
  }
  else {
LAB_0017f6b6:
    if (((local_138 & 0xfb) != 0x51) && ((local_138 & 0xff) != 2)) {
LAB_0017f952:
      FT_Stream_Free(local_134,bVar11);
      goto LAB_0017fa48;
    }
    uVar3 = 0x55;
    if ((((local_134 != 0) &&
         (((uVar3 = FT_Stream_Seek(local_134,0), uVar3 == 0 &&
           (uVar3 = FT_Stream_Read(iVar9,&local_9c,0x80), uVar3 == 0)) &&
          (uVar3 = 2, local_9c == '\0')))) &&
        (((local_52 == '\0' && (local_4a == '\0')) && (local_9b - 1 < 0x21)))) &&
       ((local_5d == '\0' && (acStack_9a[local_9b] == '\0')))) {
      uVar3 = FUN_0017fcfc(param_1,iVar9,
                           (((uint)local_49 << 0x18 | (uint)local_48 << 0x10 | (uint)local_46 |
                            (uint)local_47 << 8) + 0x7f & 0xffffff80) + 0x80,param_3,param_4);
    }
    if ((uVar3 & 0xff) == 2) {
      uVar3 = FUN_0017fcfc(param_1,iVar9,0,param_3,param_4);
    }
    if ((((uVar3 & 0xff) == 2) || ((uVar3 & 0xff) == 0x55)) && ((int)(*param_2 << 0x1d) < 0)) {
      uVar5 = *param_1;
      iVar10 = 0;
      local_12c = 0;
      FT_Raccess_Guess(param_1,iVar9,param_2[3],local_108,local_e4,local_c0);
      iVar9 = 2;
      bVar1 = false;
      do {
        if (*(int *)((int)&DAT_0023ce88 + iVar10 * 2) - 3U < 2) {
          if (!bVar1) {
            bVar2 = true;
            goto LAB_0017f8aa;
          }
          bVar1 = true;
        }
        else {
          bVar2 = false;
LAB_0017f8aa:
          if (*(int *)((int)local_c0 + iVar10) == 0) {
            local_128[0] = 4;
            local_11c = *(uint *)((int)local_108 + iVar10);
            if (local_11c == 0) {
              local_11c = param_2[3];
            }
            iVar9 = FT_Stream_New(param_1,local_128,&local_12c);
            if ((bVar2) && (iVar9 == 0x51)) {
              bVar1 = true;
            }
            else if (iVar9 == 0) {
              iVar9 = FUN_0017fcfc(param_1,local_12c,*(undefined4 *)((int)local_e4 + iVar10),param_3
                                   ,param_4);
              FT_Stream_Free(local_12c,0);
              if (iVar9 == 0) break;
              if (bVar2) {
                bVar1 = true;
              }
            }
          }
        }
        iVar10 = iVar10 + 4;
      } while (iVar10 != 0x24);
      iVar10 = 0;
      do {
        if (*(int *)((int)local_108 + iVar10) != 0) {
          ft_mem_free(uVar5);
          *(undefined4 *)((int)local_108 + iVar10) = 0;
        }
        iVar10 = iVar10 + 4;
      } while (iVar10 != 0x24);
      uVar3 = 0;
      if (iVar9 != 0) {
        uVar3 = 2;
      }
    }
    local_138 = uVar3;
    if (uVar3 != 0) {
      if ((uVar3 & 0xff) == 2) {
        local_138 = 2;
      }
      goto LAB_0017f952;
    }
    FT_Stream_Free(local_134,bVar11);
  }
LAB_0017fa4c:
  uVar3 = local_138;
LAB_0017fa52:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}



/* 0x0016fa64 FT_New_Face */

undefined4 FT_New_Face(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 local_28 [3];
  int local_1c;
  undefined4 local_18;
  
  uVar1 = 6;
  if (param_2 != 0) {
    local_28[0] = 4;
    local_18 = 0;
    local_1c = param_2;
    uVar1 = FT_Open_Face(param_1,local_28);
  }
  return uVar1;
}



/* 0x0016fa88 FT_New_Memory_Face */

undefined4
FT_New_Memory_Face(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_18;
  
  uVar1 = 6;
  if (param_2 != 0) {
    local_28 = 1;
    local_18 = 0;
    local_24 = param_2;
    local_20 = param_3;
    uVar1 = FT_Open_Face(param_1,&local_28,param_4,param_5);
  }
  return uVar1;
}



/* 0x0017000c FT_Remove_Module */

undefined4 FT_Remove_Module(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  
  if (param_1 == 0) {
    uVar2 = 0x21;
  }
  else {
    if (param_2 != (int *)0x0) {
      puVar1 = (undefined4 *)(param_1 + 0x1c);
      puVar7 = puVar1 + *(int *)(param_1 + 0x18);
      for (; puVar1 < puVar7; puVar1 = puVar1 + 1) {
        if ((int *)*puVar1 == param_2) {
          *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
          for (; puVar1 < puVar7 + -1; puVar1 = puVar1 + 1) {
            *puVar1 = puVar1[1];
          }
          puVar7[-1] = 0;
          iVar3 = param_2[2];
          iVar4 = *param_2;
          iVar5 = param_2[1];
          if ((code *)param_2[4] != (code *)0x0) {
            (*(code *)param_2[4])(param_2);
          }
          if ((iVar5 != 0) && (piVar6 = (int *)(iVar5 + 0xa8), (int *)*piVar6 == param_2)) {
            *piVar6 = 0;
          }
          if (*(int *)*param_2 << 0x1e < 0) {
            puVar7 = (undefined4 *)param_2[1];
            uVar2 = *puVar7;
            iVar5 = FT_List_Find(puVar7 + 0x27,param_2);
            if (iVar5 != 0) {
              if ((*(int *)(param_2[5] + 0x24) == 0x6f75746c) && (param_2[0xf] != 0)) {
                (**(code **)(*(int *)(param_2[5] + 0x38) + 0x14))();
              }
              FT_List_Remove(puVar7 + 0x27,iVar5);
              ft_mem_free(uVar2,iVar5);
              uVar2 = FT_Lookup_Renderer(puVar7,0x6f75746c,0);
              puVar7[0x29] = uVar2;
            }
          }
          if ((*(int *)*param_2 << 0x1f < 0) &&
             (FT_List_Finalize(param_2 + 6,0x17f57d,param_2[2],param_2),
             -1 < *(int *)*param_2 << 0x16)) {
            FT_GlyphLoader_Done(param_2[9]);
          }
          if (*(code **)(iVar4 + 0x1c) != (code *)0x0) {
            (**(code **)(iVar4 + 0x1c))(param_2);
          }
          ft_mem_free(iVar3,param_2);
          return 0;
        }
      }
    }
    uVar2 = 0x22;
  }
  return uVar2;
}



/* 0x0017010c FT_Add_Module */

int FT_Add_Module(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  int iVar7;
  int local_20;
  int local_1c [2];
  
  if (param_1 == (int *)0x0) {
    return 0x21;
  }
  if (param_2 == (int *)0x0) {
    return 6;
  }
  if (0x20004 < param_2[4]) {
    return 4;
  }
  if (param_1[6] != 0) {
    iVar1 = strcmp(*(char **)(*(int *)param_1[7] + 8),(char *)param_2[2]);
    return iVar1;
  }
  iVar1 = *param_1;
  local_20 = 0;
  if (0x1f < (uint)param_1[6]) {
    return 0x30;
  }
  piVar2 = (int *)ft_mem_alloc(iVar1,param_2[1],&local_20);
  if (local_20 != 0) {
    return local_20;
  }
  piVar2[1] = (int)param_1;
  *piVar2 = (int)param_2;
  piVar2[2] = iVar1;
  if (*param_2 << 0x1e < 0) {
    iVar4 = *param_1;
    iVar3 = ft_mem_alloc(iVar4,0xc,local_1c);
    if (local_1c[0] == 0) {
      iVar7 = *piVar2;
      piVar2[5] = iVar7;
      piVar2[6] = *(int *)(iVar7 + 0x24);
      if ((*(int *)(iVar7 + 0x24) == 0x6f75746c) &&
         (pcVar5 = *(code **)(*(int *)(iVar7 + 0x38) + 4), pcVar5 != (code *)0x0)) {
        local_1c[0] = (*pcVar5)(iVar4,piVar2 + 0xf);
        if (local_1c[0] == 0) {
          piVar2[0x10] = *(int *)(*(int *)(iVar7 + 0x38) + 0x10);
          piVar2[0x11] = *(int *)(iVar7 + 0x28);
          goto LAB_001801f2;
        }
      }
      else {
LAB_001801f2:
        *(int **)(iVar3 + 8) = piVar2;
        FT_List_Add(param_1 + 0x27,iVar3);
        iVar7 = FT_Lookup_Renderer(param_1,0x6f75746c,0);
        param_1[0x29] = iVar7;
      }
      if (local_1c[0] != 0) {
        ft_mem_free(iVar4,iVar3);
      }
    }
    local_20 = local_1c[0];
    if (local_1c[0] != 0) goto LAB_0018026c;
  }
  if (*(int *)*piVar2 << 0x1d < 0) {
    param_1[0x2a] = (int)piVar2;
  }
  piVar6 = (int *)*piVar2;
  if ((((-1 < *piVar6 << 0x1f) || (piVar2[5] = (int)piVar6, *piVar6 << 0x16 < 0)) ||
      (local_20 = FT_GlyphLoader_New(iVar1,piVar2 + 9), local_20 == 0)) &&
     (((code *)param_2[6] == (code *)0x0 ||
      (local_20 = (*(code *)param_2[6])(piVar2), local_20 == 0)))) {
    iVar1 = param_1[6];
    param_1[6] = iVar1 + 1;
    param_1[iVar1 + 7] = (int)piVar2;
    return local_20;
  }
LAB_0018026c:
  if ((*(int *)*piVar2 << 0x1f < 0) && (-1 < *(int *)*piVar2 << 0x16)) {
    FT_GlyphLoader_Done(piVar2[9]);
  }
  if (((*(int *)*piVar2 << 0x1e < 0) && (*(int *)(piVar2[5] + 0x24) == 0x6f75746c)) &&
     (piVar2[0xf] != 0)) {
    (**(code **)(*(int *)(piVar2[5] + 0x38) + 0x14))();
  }
  ft_mem_free(iVar1,piVar2);
  return local_20;
}



/* 0x001702c0 FT_Done_Library */

int FT_Done_Library(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint local_2c;
  char *local_20 [3];
  
  if (param_1 == (undefined4 *)0x0) {
    iVar1 = 0x21;
  }
  else {
    iVar1 = 0;
    iVar3 = param_1[0x31] + -1;
    param_1[0x31] = iVar3;
    if (iVar3 == 0) {
      uVar2 = *param_1;
      if ((code *)param_1[2] != (code *)0x0) {
        (*(code *)param_1[2])(param_1);
      }
      iVar1 = 0;
      local_20[1] = (char *)0x0;
      local_20[0] = "type42";
      do {
        for (local_2c = 0; local_2c < (uint)param_1[6]; local_2c = local_2c + 1) {
          puVar4 = (undefined4 *)param_1[local_2c + 7];
          piVar5 = (int *)*puVar4;
          if (*(char **)((int)local_20 + iVar1) != (char *)0x0) {
            iVar1 = strcmp((char *)piVar5[2],*(char **)((int)local_20 + iVar1));
            return iVar1;
          }
          if (*piVar5 << 0x1f < 0) {
            while (iVar3 = puVar4[6], iVar3 != 0) {
              FT_Done_Face(*(undefined4 *)(iVar3 + 8));
            }
          }
        }
        iVar1 = iVar1 + 4;
      } while (iVar1 != 8);
      while (param_1[6] != 0) {
        FT_Remove_Module(param_1,param_1[param_1[6] + 6]);
      }
      ft_mem_free(uVar2,param_1[0x2b]);
      param_1[0x2b] = 0;
      param_1[0x2c] = 0;
      ft_mem_free(uVar2,param_1);
      iVar1 = 0;
    }
  }
  return iVar1;
}



/* 0x00170380 ft_highpow2 */

void ft_highpow2(uint param_1)

{
  do {
    param_1 = param_1 - 1 & param_1;
  } while (param_1 != 0);
  return;
}



/* 0x0017038e FT_Alloc */

undefined8 FT_Alloc(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 local_c;
  
  local_c = param_2;
  uVar1 = ft_mem_alloc(param_1,param_2,&local_c);
  *param_3 = uVar1;
  return CONCAT44(param_1,local_c);
}



/* 0x0017039e FT_QAlloc */

undefined8 FT_QAlloc(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 local_c;
  
  local_c = param_2;
  uVar1 = ft_mem_qalloc(param_1,param_2,&local_c);
  *param_3 = uVar1;
  return CONCAT44(param_1,local_c);
}



/* 0x001703ae FT_Realloc */

undefined4 *
FT_Realloc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *local_14;
  
  local_14 = param_4;
  uVar1 = ft_mem_realloc(param_1,1,param_2,param_3,*param_4,&local_14,param_3);
  *param_4 = uVar1;
  return local_14;
}



/* 0x001703d0 FT_QRealloc */

undefined4 *
FT_QRealloc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *local_14;
  
  local_14 = param_4;
  uVar1 = ft_mem_qrealloc(param_1,1,param_2,param_3,*param_4,&local_14,param_3);
  *param_4 = uVar1;
  return local_14;
}



/* 0x001703f2 FT_Free */

void FT_Free(undefined4 param_1,int *param_2)

{
  if (*param_2 != 0) {
    ft_mem_free();
    *param_2 = 0;
  }
  return;
}



/* 0x0017059c FT_Glyph_Transform */

undefined4 FT_Glyph_Transform(int param_1,int param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) {
    uVar1 = 6;
  }
  else {
    pcVar2 = *(code **)(*(int *)(param_1 + 4) + 0x14);
    uVar1 = 0x12;
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(param_1);
      if (param_2 == 0) {
        uVar1 = 0;
      }
      else {
        FT_Vector_Transform(param_1 + 0xc,param_2);
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}



/* 0x001705d2 FT_Glyph_Get_CBox */

void FT_Glyph_Get_CBox(int param_1,uint param_2,uint *param_3,undefined4 param_4)

{
  code *pcVar1;
  
  if (param_3 != (uint *)0x0) {
    param_3[3] = 0;
    param_3[2] = 0;
    param_3[1] = 0;
    *param_3 = 0;
    if (((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) &&
       (pcVar1 = *(code **)(*(int *)(param_1 + 4) + 0x18), pcVar1 != (code *)0x0)) {
      (*pcVar1)(param_1,param_3,param_3,pcVar1,param_4);
      if ((param_2 & 0xfffffffd) == 1) {
        *param_3 = *param_3 & 0xffffffc0;
        param_3[1] = param_3[1] & 0xffffffc0;
        param_3[2] = param_3[2] + 0x3f & 0xffffffc0;
        param_3[3] = param_3[3] + 0x3f & 0xffffffc0;
      }
      if (param_2 - 2 < 2) {
        *param_3 = (int)*param_3 >> 6;
        param_3[1] = (int)param_3[1] >> 6;
        param_3[2] = (int)param_3[2] >> 6;
        param_3[3] = (int)param_3[3] >> 6;
      }
    }
  }
  return;
}



/* 0x00170640 FT_Done_Glyph */

void FT_Done_Glyph(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)*param_1;
    if (*(code **)(param_1[1] + 0xc) != (code *)0x0) {
      (**(code **)(param_1[1] + 0xc))();
    }
    ft_mem_free(uVar1,param_1);
  }
  return;
}



/* 0x0017065e FT_Glyph_Copy */

undefined8 FT_Glyph_Copy(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *local_1c;
  undefined4 uStack_18;
  
  if (((param_2 == (undefined4 *)0x0) || (*param_2 = 0, param_1 == (undefined4 *)0x0)) ||
     (iVar2 = param_1[1], iVar2 == 0)) {
    iVar1 = 6;
  }
  else {
    local_1c = param_2;
    uStack_18 = param_3;
    iVar1 = FUN_0018051a(*param_1,iVar2,&local_1c);
    if (iVar1 == 0) {
      local_1c[3] = param_1[3];
      local_1c[4] = param_1[4];
      local_1c[2] = param_1[2];
      if ((*(code **)(iVar2 + 0x10) == (code *)0x0) ||
         (iVar2 = (**(code **)(iVar2 + 0x10))(param_1), iVar2 == 0)) {
        *param_2 = local_1c;
      }
      else {
        FT_Done_Glyph(local_1c);
        iVar1 = iVar2;
      }
    }
  }
  return CONCAT44(param_1,iVar1);
}



/* 0x001706b4 FT_Get_Glyph */

undefined8 FT_Get_Glyph(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined **ppuVar4;
  undefined4 uVar5;
  int *local_1c;
  undefined4 uStack_18;
  
  if (param_1 == (undefined4 *)0x0) {
    iVar2 = 0x25;
    goto LAB_00180730;
  }
  uVar5 = *param_1;
  if (param_2 == (int *)0x0) {
    iVar2 = 6;
    goto LAB_00180730;
  }
  iVar2 = param_1[0x12];
  local_1c = param_2;
  uStack_18 = param_3;
  if (iVar2 == 0x62697473) {
    ppuVar4 = &PTR_ft_bitmap_glyph_class_00244970;
LAB_001806fa:
    puVar3 = *ppuVar4;
  }
  else {
    if (iVar2 == 0x6f75746c) {
      ppuVar4 = &PTR_ft_outline_glyph_class_00244974;
      goto LAB_001806fa;
    }
    iVar2 = FT_Lookup_Renderer(uVar5,iVar2,0);
    if (iVar2 == 0) {
      iVar2 = 0x12;
      goto LAB_00180730;
    }
    puVar3 = (undefined *)(iVar2 + 0x1c);
  }
  iVar2 = FUN_0018051a(uVar5,puVar3,&local_1c);
  if (iVar2 == 0) {
    local_1c[3] = param_1[0x10] << 10;
    local_1c[4] = param_1[0x11] << 10;
    iVar1 = (**(code **)(puVar3 + 8))(local_1c,param_1);
    if (iVar1 == 0) {
      *param_2 = (int)local_1c;
    }
    else {
      FT_Done_Glyph();
      iVar2 = iVar1;
    }
  }
LAB_00180730:
  return CONCAT44(param_1,iVar2);
}



/* 0x00170744 FT_Glyph_To_Bitmap */

int FT_Glyph_To_Bitmap(int *param_1,undefined4 param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  int local_ec;
  int local_e8;
  int local_e4;
  undefined1 auStack_e0 [40];
  undefined4 local_b8 [18];
  undefined4 local_70;
  undefined1 *local_1c;
  
  local_ec = 0;
  if ((param_1 != (int *)0x0) && (puVar2 = (undefined4 *)*param_1, puVar2 != (undefined4 *)0x0)) {
    puVar3 = (undefined1 *)puVar2[1];
    if (puVar3 == ft_bitmap_glyph_class) {
      return 0;
    }
    if ((puVar3 != (undefined1 *)0x0) && (*(int *)(puVar3 + 0x1c) != 0)) {
      memset(local_b8,0,0xa0);
      memset(auStack_e0,0,0x28);
      local_1c = auStack_e0;
      local_b8[0] = *puVar2;
      local_70 = *(undefined4 *)(puVar3 + 4);
      iVar1 = FUN_0018051a(*puVar2,ft_bitmap_glyph_class,&local_ec);
      if (iVar1 == 0) {
        if (param_3 != (int *)0x0) {
          FT_Glyph_Transform(puVar2,0,param_3);
        }
        iVar1 = (**(code **)(puVar3 + 0x1c))(puVar2,local_b8);
        if (iVar1 == 0) {
          iVar1 = FT_Render_Glyph_Internal(*puVar2,local_b8,param_2);
        }
        if ((param_4 == 0) && (param_3 != (int *)0x0)) {
          local_e8 = -*param_3;
          local_e4 = -param_3[1];
          FT_Glyph_Transform(puVar2,0);
        }
        if ((iVar1 == 0) && (iVar1 = FUN_00180544(local_ec,local_b8), iVar1 == 0)) {
          *(undefined4 *)(local_ec + 0xc) = puVar2[3];
          *(undefined4 *)(local_ec + 0x10) = puVar2[4];
          if (param_4 != 0) {
            FT_Done_Glyph(puVar2);
          }
          *param_1 = local_ec;
          return 0;
        }
      }
      goto LAB_00180820;
    }
  }
  iVar1 = 6;
LAB_00180820:
  if (local_ec != 0) {
    FT_Done_Glyph();
  }
  return iVar1;
}



/* 0x00170838 FT_Add_Default_Modules */

void FT_Add_Default_Modules(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = 0;
  while( true ) {
    if (*(int *)((int)&DAT_00241da0 + iVar1) == 0) break;
    FT_Add_Module(param_1);
    iVar1 = iVar1 + 4;
  }
  return;
}



/* 0x0017085c FT_Init_FreeType */

int FT_Init_FreeType(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FT_New_Memory();
  iVar2 = 7;
  if (iVar1 != 0) {
    iVar2 = FT_New_Library(iVar1,param_1);
    if (iVar2 == 0) {
      FT_Add_Default_Modules(*param_1);
    }
    else {
      FT_Done_Memory(iVar1);
    }
  }
  return iVar2;
}



/* 0x0017088a FT_Done_FreeType */

undefined4 FT_Done_FreeType(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = *param_1;
    FT_Done_Library();
    FT_Done_Memory(uVar1);
  }
  return 0;
}



/* 0x0017110e FT_Outline_GetInsideBorder */

bool FT_Outline_GetInsideBorder(void)

{
  int iVar1;
  
  iVar1 = FT_Outline_Get_Orientation();
  return iVar1 == 0;
}



/* 0x0017111a FT_Outline_GetOutsideBorder */

bool FT_Outline_GetOutsideBorder(void)

{
  int iVar1;
  
  iVar1 = FT_Outline_Get_Orientation();
  return iVar1 != 0;
}



/* 0x00171126 FT_Stroker_New */

undefined8 FT_Stroker_New(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *local_14;
  
  local_14 = (int *)0x6;
  if (param_1 != (undefined4 *)0x0) {
    uVar2 = *param_1;
    local_14 = param_2;
    iVar1 = ft_mem_alloc(uVar2,0x84,&local_14);
    if (local_14 == (int *)0x0) {
      *(undefined4 **)(iVar1 + 0x80) = param_1;
      *(undefined4 *)(iVar1 + 0x54) = 0xffffffff;
      *(undefined4 *)(iVar1 + 0x58) = uVar2;
      *(undefined4 *)(iVar1 + 0x48) = 0;
      *(undefined4 *)(iVar1 + 0x4c) = 0;
      *(undefined4 *)(iVar1 + 0x40) = 0;
      *(undefined4 *)(iVar1 + 0x44) = 0;
      *(undefined1 *)(iVar1 + 0x5c) = 0;
      *(undefined4 *)(iVar1 + 0x74) = 0xffffffff;
      *(undefined4 *)(iVar1 + 0x78) = uVar2;
      *(undefined4 *)(iVar1 + 0x68) = 0;
      *(undefined4 *)(iVar1 + 0x6c) = 0;
      *(undefined4 *)(iVar1 + 0x60) = 0;
      *(undefined4 *)(iVar1 + 100) = 0;
      *(undefined1 *)(iVar1 + 0x7c) = 0;
    }
    *param_2 = iVar1;
  }
  return CONCAT44(param_1,local_14);
}



/* 0x00171176 FT_Stroker_Rewind */

void FT_Stroker_Rewind(int param_1)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
    *(undefined1 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
    *(undefined1 *)(param_1 + 0x7c) = 0;
  }
  return;
}



/* 0x00171198 FT_Stroker_Set */

void FT_Stroker_Set(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
                   )

{
  *(undefined4 *)(param_1 + 0x2c) = param_3;
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  *(undefined4 *)(param_1 + 0x30) = param_4;
  if (param_5 < 0x10000) {
    *(undefined4 *)(param_1 + 0x38) = 0x10000;
  }
  else {
    *(int *)(param_1 + 0x38) = param_5;
  }
  *(undefined4 *)(param_1 + 0x34) = param_4;
  FT_Stroker_Rewind();
  return;
}



/* 0x001711c0 FT_Stroker_Done */

undefined8 FT_Stroker_Done(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_1c;
  
  local_1c = param_2;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x58);
    local_1c = **(undefined4 **)(param_1 + 0x80);
    ft_mem_free(uVar1,*(undefined4 *)(param_1 + 0x48));
    *(undefined4 *)(param_1 + 0x48) = 0;
    ft_mem_free(uVar1,*(undefined4 *)(param_1 + 0x4c));
    *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined1 *)(param_1 + 0x5c) = 0;
    uVar1 = *(undefined4 *)(param_1 + 0x78);
    ft_mem_free(uVar1,*(undefined4 *)(param_1 + 0x68));
    *(undefined4 *)(param_1 + 0x68) = 0;
    ft_mem_free(uVar1,*(undefined4 *)(param_1 + 0x6c));
    *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined1 *)(param_1 + 0x7c) = 0;
    *(undefined4 *)(param_1 + 0x80) = 0;
    ft_mem_free(local_1c,param_1);
  }
  return CONCAT44(local_1c,param_1);
}



/* 0x00171228 FT_Stroker_LineTo */

void FT_Stroker_LineTo(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *local_34;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  
  local_28 = *param_2 - param_1[2];
  local_24 = param_2[1] - param_1[3];
  if ((local_28 != 0) || (local_24 != 0)) {
    iVar1 = FT_Vector_Length(&local_28);
    iVar2 = FT_Atan2(local_28,local_24);
    FT_Vector_From_Polar(&local_28,param_1[0xf],iVar2 + 0x5a0000);
    if ((char)param_1[5] == '\0') {
      param_1[1] = iVar2;
      iVar3 = FUN_00180ee4(param_1,iVar1);
    }
    else {
      iVar3 = FUN_00181070(param_1,iVar2,iVar1);
    }
    if (iVar3 == 0) {
      local_34 = param_1 + 0x10;
      do {
        local_20 = *param_2 + local_28;
        local_1c = param_2[1] + local_24;
        iVar3 = FUN_00180b98(local_34,&local_20,1);
        if (iVar3 != 0) {
          return;
        }
        local_28 = -local_28;
        local_24 = -local_24;
        local_34 = local_34 + 8;
      } while (local_34 != param_1 + 0x20);
      *param_1 = iVar2;
      param_1[2] = *param_2;
      iVar2 = param_2[1];
      param_1[4] = iVar1;
      param_1[3] = iVar2;
    }
  }
  return;
}



/* 0x001712e4 FT_Stroker_ConicTo */

int FT_Stroker_ConicTo(int *param_1,int *param_2,int *param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  bool bVar17;
  int local_184;
  int *local_17c;
  int local_16c;
  int local_164;
  undefined4 local_160;
  int local_150;
  int local_14c;
  int local_148;
  int local_144;
  int local_140;
  int local_13c;
  int local_138;
  int local_134;
  int local_130;
  int local_12c;
  int local_128;
  int local_124;
  int local_120;
  int local_11c;
  int local_118;
  int local_114;
  int aiStack_38 [9];
  
  if (((((param_1[2] - *param_2) + 1U < 3) && ((param_1[3] - param_2[1]) + 1U < 3)) &&
      ((*param_2 - *param_3) + 1U < 3)) && ((param_2[1] - param_3[1]) + 1U < 3)) {
    param_1[2] = *param_3;
  }
  else {
    local_128 = *param_3;
    local_11c = param_2[1];
    piVar16 = &local_128;
    local_124 = param_3[1];
    local_120 = *param_2;
    local_118 = param_1[2];
    local_114 = param_1[3];
    bVar2 = true;
    do {
      iVar3 = *param_1;
      local_184 = iVar3;
      if (piVar16 < aiStack_38) {
        iVar7 = piVar16[2];
        iVar10 = piVar16[4];
        iVar13 = piVar16[3];
        iVar4 = iVar7 - iVar10;
        iVar8 = piVar16[5];
        iVar11 = *piVar16;
        iVar9 = iVar13 - iVar8;
        iVar14 = iVar11 - iVar7;
        iVar12 = piVar16[1];
        iVar15 = iVar12 - iVar13;
        bVar1 = iVar4 + 1U < 3;
        bVar17 = 2 < iVar9 + 1U;
        if ((iVar14 + 1U < 3) && (iVar15 + 1U < 3)) {
          if (!bVar1 || bVar17) goto LAB_00181672;
        }
        else if (bVar1 && !bVar17) {
          iVar4 = iVar14;
          iVar9 = iVar15;
LAB_00181672:
          iVar3 = FT_Atan2(iVar4,iVar9);
          local_184 = iVar3;
        }
        else {
          iVar3 = FT_Atan2();
          local_184 = FT_Atan2(iVar14,iVar15);
        }
        iVar4 = FT_Angle_Diff(iVar3,local_184);
        if ((iVar4 + (iVar4 >> 0x1f) ^ iVar4 >> 0x1f) < 0x1e0000) goto LAB_001813bc;
        if ((char)param_1[5] != '\0') {
          *param_1 = iVar3;
        }
        piVar16[8] = iVar10;
        iVar3 = (iVar10 + iVar7) / 2;
        iVar4 = (iVar11 + iVar7) / 2;
        piVar16[2] = iVar4;
        piVar16[6] = iVar3;
        piVar16[4] = (iVar3 + iVar4) / 2;
        piVar16[9] = iVar8;
        iVar3 = (iVar8 + iVar13) / 2;
        iVar4 = (iVar12 + iVar13) / 2;
        piVar16[3] = iVar4;
        piVar16[7] = iVar3;
        piVar16[5] = (iVar3 + iVar4) / 2;
        piVar16 = piVar16 + 4;
      }
      else {
LAB_001813bc:
        if (bVar2) {
          if ((char)param_1[5] == '\0') {
            param_1[1] = iVar3;
            iVar4 = FUN_00180ee4(param_1);
          }
          else {
            iVar4 = FUN_00181070(param_1,iVar3,0);
          }
LAB_00181442:
          if (iVar4 != 0) {
            return iVar4;
          }
        }
        else {
          iVar4 = FT_Angle_Diff(*param_1,iVar3);
          if (0x78000 < (iVar4 + (iVar4 >> 0x1f) ^ iVar4 >> 0x1f)) {
            iVar4 = piVar16[4];
            iVar9 = piVar16[5];
            param_1[0xc] = 0;
            param_1[2] = iVar4;
            param_1[3] = iVar9;
            param_1[1] = iVar3;
            iVar4 = FUN_00180ee4(param_1,0);
            param_1[0xc] = param_1[0xd];
            goto LAB_00181442;
          }
        }
        iVar4 = FT_Angle_Diff(iVar3,local_184);
        iVar3 = iVar3 + iVar4 / 2;
        iVar4 = param_1[0xf];
        uVar5 = FT_Cos();
        uVar5 = FT_DivFix(iVar4,uVar5);
        if ((char)param_1[10] == '\0') {
          local_160 = 0;
        }
        else {
          local_160 = FT_Atan2(*piVar16 - piVar16[4],piVar16[1] - piVar16[5]);
        }
        local_17c = param_1 + 0x10;
        local_16c = iVar3 + 0x5a0000;
        local_164 = 0;
        do {
          FT_Vector_From_Polar(&local_150,uVar5,local_16c);
          local_150 = local_150 + piVar16[2];
          local_14c = local_14c + piVar16[3];
          FT_Vector_From_Polar(&local_148,param_1[0xf],(local_184 - iVar3) + local_16c);
          iVar9 = piVar16[1];
          iVar4 = *piVar16;
          local_144 = iVar9 + local_144;
          local_148 = iVar4 + local_148;
          if ((char)param_1[10] == '\0') {
LAB_001815c6:
            iVar4 = FUN_00180f18(local_17c,&local_150,&local_148);
          }
          else {
            iVar7 = (*local_17c + 0x1fffffff) * 8;
            local_140 = *(int *)(iVar7 + local_17c[2]);
            local_13c = *(int *)(local_17c[2] + iVar7 + 4);
            iVar7 = FT_Atan2(local_148 - local_140,local_144 - local_13c);
            iVar8 = FT_Angle_Diff(local_160,iVar7);
            if ((iVar8 + (iVar8 >> 0x1f) ^ iVar8 >> 0x1f) < 0x5a0001) goto LAB_001815c6;
            iVar8 = FT_Atan2(piVar16[4] - local_140,piVar16[5] - local_13c);
            iVar4 = FT_Atan2(iVar4 - local_148,iVar9 - local_144);
            local_138 = local_148 - local_140;
            local_134 = local_144 - local_13c;
            uVar6 = FT_Vector_Length();
            iVar9 = FT_Sin(iVar7 - iVar4);
            iVar4 = FT_Sin(iVar8 - iVar4);
            uVar6 = FT_MulFix(uVar6,iVar9 + (iVar9 >> 0x1f) ^ iVar9 >> 0x1f);
            uVar6 = FT_DivFix(uVar6,iVar4 + (iVar4 >> 0x1f) ^ iVar4 >> 0x1f);
            FT_Vector_From_Polar(&local_130,uVar6,iVar8);
            local_130 = local_130 + local_140;
            local_12c = local_12c + local_13c;
            *(undefined1 *)(local_17c + 4) = 0;
            iVar4 = FUN_00180b98(local_17c,&local_130);
            if (iVar4 != 0) {
              return iVar4;
            }
            iVar4 = FUN_00180b98(local_17c,&local_148);
            if (iVar4 != 0) {
              return iVar4;
            }
            iVar4 = FUN_00180f18(local_17c,&local_150,&local_140);
            if (iVar4 != 0) {
              return iVar4;
            }
            iVar4 = FUN_00180b98(local_17c,&local_148);
          }
          if (iVar4 != 0) {
            return iVar4;
          }
          local_164 = local_164 + 1;
          local_17c = local_17c + 8;
          local_16c = local_16c + -0xb40000;
        } while (local_164 != 2);
        piVar16 = piVar16 + -4;
        *param_1 = local_184;
        bVar2 = false;
      }
    } while (&local_128 <= piVar16);
    param_1[2] = *param_3;
  }
  param_1[3] = param_3[1];
  return 0;
}



/* 0x00171690 FT_Stroker_CubicTo */

int FT_Stroker_CubicTo(int *param_1,int *param_2,int *param_3,int *param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int *piVar23;
  int *piVar24;
  bool bVar25;
  bool bVar26;
  int local_1b0;
  int local_1a8;
  int local_18c;
  undefined4 local_180;
  int local_170;
  int local_16c;
  int local_168;
  int local_164;
  int local_160;
  int local_15c;
  int local_158;
  int local_154;
  int local_150;
  int local_14c;
  int local_148;
  int local_144;
  int local_140;
  int local_13c;
  int local_138;
  int local_134;
  int local_130;
  int local_12c;
  int local_128;
  int local_124;
  int aiStack_40 [11];
  
  if (((((param_1[2] - *param_2) + 1U < 3) && ((param_1[3] - param_2[1]) + 1U < 3)) &&
      ((*param_2 - *param_3) + 1U < 3)) &&
     ((((param_2[1] - param_3[1]) + 1U < 3 && ((*param_3 - *param_4) + 1U < 3)) &&
      ((param_3[1] - param_4[1]) + 1U < 3)))) {
    param_1[2] = *param_4;
    param_1[3] = param_4[1];
  }
  else {
    local_140 = *param_4;
    local_134 = param_3[1];
    local_12c = param_2[1];
    piVar24 = &local_140;
    local_13c = param_4[1];
    local_138 = *param_3;
    local_130 = *param_2;
    local_128 = param_1[2];
    local_124 = param_1[3];
    bVar3 = true;
    do {
      iVar19 = *param_1;
      local_1b0 = iVar19;
      if (piVar24 < aiStack_40) {
        iVar7 = piVar24[4];
        iVar20 = piVar24[6];
        iVar4 = iVar7 - iVar20;
        iVar8 = piVar24[5];
        iVar21 = piVar24[7];
        iVar6 = iVar8 - iVar21;
        iVar18 = piVar24[2];
        iVar22 = iVar18 - iVar7;
        iVar11 = piVar24[3];
        iVar13 = iVar11 - iVar8;
        iVar14 = *piVar24;
        iVar15 = iVar14 - iVar18;
        iVar16 = piVar24[1];
        iVar17 = iVar16 - iVar11;
        bVar1 = 2 < iVar22 + 1U;
        bVar25 = 2 < iVar13 + 1U;
        bVar2 = iVar15 + 1U < 3;
        bVar26 = iVar17 + 1U < 3;
        if (iVar4 + 1U < 3 && iVar6 + 1U < 3) {
          if (bVar1 || bVar25) {
            iVar4 = iVar22;
            iVar6 = iVar13;
            if (bVar2 && bVar26) goto LAB_001817d2;
            iVar19 = FT_Atan2(iVar22,iVar13);
            local_1b0 = FT_Atan2(iVar15,iVar17);
          }
          else if (!(bVar2 && bVar26)) {
            iVar4 = iVar15;
            iVar6 = iVar17;
LAB_001817d2:
            iVar19 = FT_Atan2(iVar4,iVar6);
            local_1b0 = iVar19;
          }
          iVar4 = iVar19;
        }
        else if (bVar1 || bVar25) {
          if (bVar2 && bVar26) {
            iVar19 = FT_Atan2();
            iVar4 = FT_Atan2(iVar22,iVar13);
            local_1b0 = iVar4;
          }
          else {
            iVar19 = FT_Atan2();
            iVar4 = FT_Atan2(iVar22,iVar13);
            local_1b0 = FT_Atan2(iVar15,iVar17);
          }
        }
        else {
          if (bVar2 && bVar26) goto LAB_001817d2;
          iVar19 = FT_Atan2();
          local_1b0 = FT_Atan2(iVar15,iVar17);
          iVar4 = FT_Angle_Diff(iVar19,local_1b0);
          iVar4 = iVar19 + iVar4 / 2;
        }
        iVar6 = FT_Angle_Diff(iVar19,iVar4);
        iVar13 = FT_Angle_Diff(iVar4,local_1b0);
        iVar15 = 0;
        if ((iVar6 + (iVar6 >> 0x1f) ^ iVar6 >> 0x1f) < 0x168000) {
          uVar5 = iVar13 + (iVar13 >> 0x1f) ^ iVar13 >> 0x1f;
          iVar15 = (uint)(uVar5 < 0x168000) - ((int)uVar5 >> 0x1f);
        }
        if (iVar15 != 0) goto LAB_0018190a;
        if ((char)param_1[5] != '\0') {
          *param_1 = iVar19;
        }
        piVar24[0xc] = iVar20;
        iVar19 = (iVar18 + iVar7) / 2;
        iVar4 = (iVar14 + iVar18) / 2;
        iVar6 = (iVar20 + iVar7) / 2;
        piVar24[2] = iVar4;
        piVar24[10] = iVar6;
        iVar4 = (iVar4 + iVar19) / 2;
        iVar19 = (iVar6 + iVar19) / 2;
        piVar24[8] = iVar19;
        piVar24[4] = iVar4;
        piVar24[0xd] = iVar21;
        piVar24[6] = (iVar4 + iVar19) / 2;
        iVar19 = (iVar11 + iVar8) / 2;
        iVar4 = (iVar16 + iVar11) / 2;
        iVar6 = (iVar21 + iVar8) / 2;
        piVar24[3] = iVar4;
        piVar24[0xb] = iVar6;
        iVar4 = (iVar4 + iVar19) / 2;
        iVar19 = (iVar6 + iVar19) / 2;
        piVar24[9] = iVar19;
        piVar24[5] = iVar4;
        piVar24[7] = (iVar4 + iVar19) / 2;
        piVar24 = piVar24 + 6;
      }
      else {
        iVar4 = iVar19;
LAB_0018190a:
        if (bVar3) {
          if ((char)param_1[5] == '\0') {
            param_1[1] = iVar19;
            iVar6 = FUN_00180ee4(param_1);
          }
          else {
            iVar6 = FUN_00181070(param_1,iVar19,0);
          }
LAB_001819d6:
          if (iVar6 != 0) {
            return iVar6;
          }
        }
        else {
          iVar6 = FT_Angle_Diff(*param_1,iVar19);
          if (0x5a000 < (iVar6 + (iVar6 >> 0x1f) ^ iVar6 >> 0x1f)) {
            iVar6 = piVar24[6];
            iVar7 = piVar24[7];
            param_1[0xc] = 0;
            param_1[2] = iVar6;
            param_1[3] = iVar7;
            param_1[1] = iVar19;
            iVar6 = FUN_00180ee4(param_1,0);
            param_1[0xc] = param_1[0xd];
            goto LAB_001819d6;
          }
        }
        iVar6 = FT_Angle_Diff(iVar19,iVar4);
        iVar7 = FT_Angle_Diff(iVar4,local_1b0);
        iVar8 = FT_Angle_Diff(iVar19,iVar4);
        iVar19 = iVar19 + iVar8 / 2;
        iVar8 = FT_Angle_Diff(iVar4,local_1b0);
        iVar18 = param_1[0xf];
        uVar9 = FT_Cos(iVar6 / 2);
        uVar9 = FT_DivFix(iVar18,uVar9);
        iVar6 = param_1[0xf];
        uVar10 = FT_Cos(iVar7 / 2);
        uVar10 = FT_DivFix(iVar6,uVar10);
        if ((char)param_1[10] == '\0') {
          local_180 = 0;
        }
        else {
          local_180 = FT_Atan2(*piVar24 - piVar24[6],piVar24[1] - piVar24[7]);
        }
        local_1a8 = iVar19 + 0x5a0000;
        piVar23 = param_1 + 0x10;
        local_18c = 0;
        do {
          FT_Vector_From_Polar(&local_170,uVar9,local_1a8);
          local_170 = local_170 + piVar24[4];
          local_16c = local_16c + piVar24[5];
          FT_Vector_From_Polar(&local_168,uVar10,((iVar4 + iVar8 / 2) - iVar19) + local_1a8);
          local_168 = local_168 + piVar24[2];
          local_164 = local_164 + piVar24[3];
          FT_Vector_From_Polar(&local_160,param_1[0xf],(local_1b0 - iVar19) + local_1a8);
          iVar7 = piVar24[1];
          iVar6 = *piVar24;
          local_15c = iVar7 + local_15c;
          local_160 = iVar6 + local_160;
          if ((char)param_1[10] == '\0') {
LAB_00181b7a:
            iVar6 = FUN_001809f8(piVar23,&local_170,&local_168,&local_160);
          }
          else {
            iVar18 = (*piVar23 + 0x1fffffff) * 8;
            local_158 = *(int *)(iVar18 + piVar23[2]);
            local_154 = *(int *)(piVar23[2] + iVar18 + 4);
            iVar18 = FT_Atan2(local_160 - local_158,local_15c - local_154);
            iVar11 = FT_Angle_Diff(local_180,iVar18);
            if ((iVar11 + (iVar11 >> 0x1f) ^ iVar11 >> 0x1f) < 0x5a0001) goto LAB_00181b7a;
            iVar11 = FT_Atan2(piVar24[6] - local_158,piVar24[7] - local_154);
            iVar6 = FT_Atan2(iVar6 - local_160,iVar7 - local_15c);
            local_150 = local_160 - local_158;
            local_14c = local_15c - local_154;
            uVar12 = FT_Vector_Length();
            iVar7 = FT_Sin(iVar18 - iVar6);
            iVar6 = FT_Sin(iVar11 - iVar6);
            uVar12 = FT_MulFix(uVar12,iVar7 + (iVar7 >> 0x1f) ^ iVar7 >> 0x1f);
            uVar12 = FT_DivFix(uVar12,iVar6 + (iVar6 >> 0x1f) ^ iVar6 >> 0x1f);
            FT_Vector_From_Polar(&local_148,uVar12,iVar11);
            local_148 = local_148 + local_158;
            local_144 = local_144 + local_154;
            *(undefined1 *)(piVar23 + 4) = 0;
            iVar6 = FUN_00180b98(piVar23,&local_148);
            if (iVar6 != 0) {
              return iVar6;
            }
            iVar6 = FUN_00180b98(piVar23,&local_160);
            if (iVar6 != 0) {
              return iVar6;
            }
            iVar6 = FUN_001809f8(piVar23,&local_168,&local_170,&local_158);
            if (iVar6 != 0) {
              return iVar6;
            }
            iVar6 = FUN_00180b98(piVar23,&local_160);
          }
          if (iVar6 != 0) {
            return iVar6;
          }
          piVar23 = piVar23 + 8;
          local_18c = local_18c + 1;
          local_1a8 = local_1a8 + -0xb40000;
        } while (local_18c != 2);
        piVar24 = piVar24 + -6;
        *param_1 = local_1b0;
        bVar3 = false;
      }
    } while (&local_140 <= piVar24);
    param_1[2] = *param_4;
    param_1[3] = param_4[1];
  }
  return 0;
}



/* 0x00171bd4 FT_Stroker_BeginSubPath */

void FT_Stroker_BeginSubPath(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  bool bVar2;
  
  bVar2 = true;
  *(undefined1 *)(param_1 + 5) = 1;
  param_1[2] = *param_2;
  uVar1 = param_2[1];
  *(char *)((int)param_1 + 0x15) = (char)param_3;
  param_1[3] = uVar1;
  if ((param_1[0xc] == 0) && (bVar2 = false, param_3 != 0)) {
    bVar2 = param_1[0xb] == 0;
  }
  *(bool *)(param_1 + 10) = bVar2;
  param_1[7] = *param_2;
  uVar1 = param_2[1];
  *param_1 = 0;
  param_1[8] = uVar1;
  return;
}



/* 0x00171c0c FT_Stroker_EndSubPath */

undefined8 FT_Stroker_EndSubPath(byte *param_1)

{
  int iVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  byte *local_20;
  
  local_20 = param_1;
  if (param_1[0x15] == 0) {
    if (((*(int *)(param_1 + 8) == *(int *)(param_1 + 0x1c)) &&
        (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 0x20))) ||
       (iVar1 = FT_Stroker_LineTo(param_1,param_1 + 0x1c), iVar1 == 0)) {
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0x18);
      iVar5 = FT_Angle_Diff(*(undefined4 *)param_1);
      if (iVar5 != 0) {
        iVar1 = FUN_00180c18(param_1,-(iVar5 >> 0x1f),*(undefined4 *)(param_1 + 0x24));
        if ((iVar1 != 0) ||
           (iVar1 = FUN_00180ce8(param_1,(iVar5 >> 0x1f) + 1,*(undefined4 *)(param_1 + 0x24)),
           iVar1 != 0)) goto LAB_00181d2e;
      }
      FUN_001808a0(param_1 + 0x40,0);
      FUN_001808a0(param_1 + 0x60,1);
      iVar1 = 0;
    }
  }
  else {
    iVar1 = FUN_00180f58(param_1,*(undefined4 *)param_1);
    if (iVar1 == 0) {
      iVar5 = *(int *)(param_1 + 0x60) - *(int *)(param_1 + 0x74);
      if (0 < iVar5) {
        iVar1 = FUN_00180994(param_1 + 0x40,iVar5);
        if (iVar1 != 0) goto LAB_00181d2e;
        pbVar2 = (byte *)(*(int *)(param_1 + 0x4c) + *(int *)(param_1 + 0x40));
        puVar3 = (undefined4 *)(*(int *)(param_1 + 0x48) + *(int *)(param_1 + 0x40) * 8);
        local_20 = (byte *)(*(int *)(param_1 + 0x6c) + *(int *)(param_1 + 0x60) + -1);
        for (puVar4 = (undefined4 *)
                      (*(int *)(param_1 + 0x68) + (*(int *)(param_1 + 0x60) + 0x1fffffff) * 8);
            (undefined4 *)(*(int *)(param_1 + 0x74) * 8 + *(int *)(param_1 + 0x68)) <= puVar4;
            puVar4 = puVar4 + -2) {
          *puVar3 = *puVar4;
          puVar3[1] = puVar4[1];
          puVar3 = puVar3 + 2;
          *pbVar2 = *local_20 & 0xf3;
          pbVar2 = pbVar2 + 1;
          local_20 = local_20 + -1;
        }
        *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x74);
        *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + iVar5;
        param_1[0x50] = 0;
        param_1[0x70] = 0;
      }
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x1c);
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x20);
      iVar1 = FUN_00180f58(param_1,*(int *)(param_1 + 0x18) + 0xb40000);
      if (iVar1 == 0) {
        FUN_001808a0(param_1 + 0x40,0);
      }
    }
  }
LAB_00181d2e:
  return CONCAT44(local_20,iVar1);
}



/* 0x00171d38 FT_Stroker_GetBorderCounts */

undefined8
FT_Stroker_GetBorderCounts(int param_1,uint param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 local_18;
  undefined4 local_14;
  
  local_18 = 0;
  local_14 = 0;
  uVar1 = 6;
  if ((param_1 != 0) && (param_2 < 2)) {
    uVar1 = FUN_0018093c(param_1 + (param_2 + 2) * 0x20,&local_18,&local_14);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = local_18;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = local_14;
  }
  return CONCAT44(local_18,uVar1);
}



/* 0x00171d70 FT_Stroker_GetCounts */

void FT_Stroker_GetCounts(int param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  int local_20;
  int *local_1c;
  int *local_18;
  int local_14;
  
  local_20 = param_1;
  local_1c = param_2;
  local_18 = param_3;
  local_14 = param_4;
  iVar1 = FUN_0018093c(param_1 + 0x40,&local_20,&local_1c);
  if ((iVar1 == 0) && (iVar1 = FUN_0018093c(param_1 + 0x60,&local_18,&local_14), iVar1 == 0)) {
    local_20 = (int)local_18 + local_20;
    local_14 = local_14 + (int)local_1c;
  }
  else {
    local_14 = 0;
    local_20 = 0;
  }
  *param_2 = local_20;
  *param_3 = local_14;
  return;
}



/* 0x00171db0 FT_Stroker_ExportBorder */

undefined8 FT_Stroker_ExportBorder(uint param_1,uint param_2,short *param_3)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  short *psVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint local_20;
  uint local_1c;
  
  local_20 = param_1;
  local_1c = param_2;
  if ((param_2 < 2) && (puVar8 = (uint *)(param_1 + (param_2 + 2) * 0x20), (char)puVar8[7] != '\0'))
  {
    memcpy((void *)(*(int *)(param_3 + 2) + param_3[1] * 8),(void *)puVar8[2],*puVar8 << 3);
    uVar3 = *puVar8;
    uVar6 = puVar8[3];
    iVar5 = *(int *)(param_3 + 4) + (int)param_3[1];
    for (uVar7 = 0; uVar7 != uVar3; uVar7 = uVar7 + 1) {
      bVar1 = *(byte *)(uVar6 + uVar7);
      if ((bVar1 & 1) == 0) {
        if ((bVar1 & 2) == 0) {
          *(byte *)(iVar5 + uVar7) = bVar1 & 2;
        }
        else {
          *(undefined1 *)(iVar5 + uVar7) = 2;
        }
      }
      else {
        *(undefined1 *)(iVar5 + uVar7) = 1;
      }
    }
    local_1c = *puVar8;
    uVar2 = param_3[1];
    local_20 = (uint)uVar2;
    uVar6 = puVar8[3];
    psVar4 = (short *)(*(int *)(param_3 + 6) + *param_3 * 2);
    for (uVar3 = 0; uVar3 != local_1c; uVar3 = uVar3 + 1) {
      if ((*(byte *)(uVar6 + uVar3) & 8) != 0) {
        *psVar4 = (short)uVar3 + uVar2;
        psVar4 = psVar4 + 1;
        *param_3 = *param_3 + 1;
      }
    }
    param_3[1] = (short)*puVar8 + param_3[1];
  }
  return CONCAT44(local_1c,local_20);
}



/* 0x00171e52 FT_Stroker_Export */

void FT_Stroker_Export(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FT_Stroker_ExportBorder(param_1,0,param_2,param_4,param_4);
  FT_Stroker_ExportBorder(param_1,1,param_2);
  return;
}



/* 0x00171e6c FT_Stroker_ParseOutline */

int FT_Stroker_ParseOutline(int param_1,short *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  byte *local_5c;
  int *local_54;
  int local_48;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  
  iVar2 = 6;
  if ((param_2 != (short *)0x0) && (param_1 != 0)) {
    uVar4 = 0;
    FT_Stroker_Rewind(param_1);
    local_48 = 0;
LAB_00181e8e:
    if (local_48 < *param_2) {
      uVar6 = (uint)*(short *)(local_48 * 2 + *(int *)(param_2 + 6));
      if (uVar4 < uVar6) {
        piVar3 = (int *)(*(int *)(param_2 + 2) + uVar4 * 8);
        local_40 = *piVar3;
        local_54 = (int *)(*(int *)(param_2 + 2) + uVar6 * 8);
        local_3c = piVar3[1];
        local_38 = *local_54;
        local_34 = local_54[1];
        local_5c = (byte *)(*(int *)(param_2 + 4) + uVar4);
        if ((*local_5c & 3) == 2) {
          return 0x14;
        }
        iVar2 = local_40;
        iVar1 = local_3c;
        if ((*local_5c & 3) == 0) {
          if ((*(byte *)(*(int *)(param_2 + 4) + uVar6) & 3) == 1) {
            local_54 = local_54 + -2;
          }
          else {
            local_38 = (local_38 + local_40) / 2;
            local_34 = (local_34 + local_3c) / 2;
          }
          piVar3 = piVar3 + -2;
          local_5c = local_5c + -1;
          iVar2 = local_38;
          iVar1 = local_34;
        }
        local_34 = iVar1;
        local_38 = iVar2;
        iVar2 = FT_Stroker_BeginSubPath(param_1,&local_38,param_3);
        if (iVar2 != 0) {
          return iVar2;
        }
LAB_00181f42:
        do {
          if (local_54 <= piVar3) goto LAB_00182050;
          if ((local_5c[1] & 3) == 0) {
            local_40 = piVar3[2];
            local_3c = piVar3[3];
            piVar5 = piVar3 + 2;
            local_5c = local_5c + 1;
            while( true ) {
              if (local_54 <= piVar5) {
                iVar2 = FT_Stroker_ConicTo(param_1,&local_40,&local_38);
                goto LAB_0018204c;
              }
              piVar3 = piVar5 + 2;
              local_28 = *piVar3;
              local_5c = local_5c + 1;
              local_24 = piVar5[3];
              if ((*local_5c & 3) == 1) break;
              if ((*local_5c & 3) != 0) {
                return 0x14;
              }
              local_20 = (local_40 + local_28) / 2;
              local_1c = (local_3c + local_24) / 2;
              iVar2 = FT_Stroker_ConicTo(param_1,&local_40);
              if (iVar2 != 0) {
                return iVar2;
              }
              local_40 = local_28;
              local_3c = local_24;
              piVar5 = piVar3;
            }
            iVar2 = FT_Stroker_ConicTo(param_1,&local_40,&local_28);
          }
          else {
            if ((local_5c[1] & 3) != 1) {
              if (local_54 < piVar3 + 4) {
                return 0x14;
              }
              if ((local_5c[2] & 3) != 2) {
                return 0x14;
              }
              local_28 = piVar3[4];
              local_30 = piVar3[2];
              local_2c = piVar3[3];
              local_24 = piVar3[5];
              if (local_54 < piVar3 + 6) {
                iVar2 = FT_Stroker_CubicTo(param_1,&local_30,&local_28,&local_38);
LAB_0018204c:
                if (iVar2 != 0) {
                  return iVar2;
                }
                goto LAB_00182050;
              }
              local_20 = piVar3[6];
              local_1c = piVar3[7];
              iVar2 = FT_Stroker_CubicTo(param_1);
              if (iVar2 != 0) {
                return iVar2;
              }
              local_5c = local_5c + 3;
              piVar3 = piVar3 + 6;
              goto LAB_00181f42;
            }
            local_20 = piVar3[2];
            local_1c = piVar3[3];
            iVar2 = FT_Stroker_LineTo(param_1);
            piVar3 = piVar3 + 2;
            local_5c = local_5c + 1;
          }
          if (iVar2 != 0) {
            return iVar2;
          }
        } while( true );
      }
      goto LAB_00182062;
    }
    iVar2 = 0;
  }
  return iVar2;
LAB_00182050:
  if ((*(char *)(param_1 + 0x14) == '\0') && (iVar2 = FT_Stroker_EndSubPath(param_1), iVar2 != 0)) {
    return iVar2;
  }
LAB_00182062:
  uVar4 = uVar6 + 1;
  local_48 = local_48 + 1;
  goto LAB_00181e8e;
}



/* 0x00172078 FT_Glyph_Stroke */

int FT_Glyph_Stroke(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_20;
  undefined4 *local_1c [2];
  
  if ((param_1 == (int *)0x0) || (iVar2 = *param_1, iVar2 == 0)) {
    iVar3 = 6;
  }
  else {
    iVar3 = 6;
    if ((*(undefined1 **)(iVar2 + 4) == ft_outline_glyph_class) &&
       (iVar3 = FT_Glyph_Copy(iVar2,local_1c), puVar1 = local_1c[0], iVar3 == 0)) {
      puVar4 = local_1c[0] + 5;
      iVar3 = FT_Stroker_ParseOutline(param_2,puVar4,0);
      if (iVar3 == 0) {
        FT_Stroker_GetCounts(param_2,&local_20,local_1c);
        FT_Outline_Done(*puVar1,puVar4);
        iVar3 = FT_Outline_New(*puVar1,local_20,local_1c[0],puVar4);
        if (iVar3 == 0) {
          *(undefined2 *)((int)puVar1 + 0x16) = 0;
          *(undefined2 *)(puVar1 + 5) = 0;
          FT_Stroker_Export(param_2,puVar4);
          if (param_3 != 0) {
            FT_Done_Glyph(*param_1);
          }
          *param_1 = (int)puVar1;
          return 0;
        }
      }
      FT_Done_Glyph(puVar1);
      if (param_3 == 0) {
        *param_1 = 0;
      }
    }
  }
  return iVar3;
}



/* 0x00172118 FT_Glyph_StrokeBorder */

int FT_Glyph_StrokeBorder(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint local_30;
  undefined4 local_20;
  undefined4 *local_1c [2];
  
  if ((param_1 == (int *)0x0) || (iVar2 = *param_1, iVar2 == 0)) {
    iVar3 = 6;
  }
  else {
    iVar3 = 6;
    if ((*(undefined1 **)(iVar2 + 4) == ft_outline_glyph_class) &&
       (iVar3 = FT_Glyph_Copy(iVar2,local_1c), puVar1 = local_1c[0], iVar3 == 0)) {
      puVar4 = local_1c[0] + 5;
      local_30 = FT_Outline_GetOutsideBorder(puVar4);
      if (param_3 != 0) {
        local_30 = (uint)(local_30 == 0);
      }
      iVar3 = FT_Stroker_ParseOutline(param_2,puVar4,0);
      if (iVar3 == 0) {
        FT_Stroker_GetBorderCounts(param_2,local_30,&local_20,local_1c);
        FT_Outline_Done(*puVar1,puVar4);
        iVar3 = FT_Outline_New(*puVar1,local_20,local_1c[0],puVar4);
        if (iVar3 == 0) {
          *(undefined2 *)((int)puVar1 + 0x16) = 0;
          *(undefined2 *)(puVar1 + 5) = 0;
          FT_Stroker_ExportBorder(param_2,local_30,puVar4);
          if (param_4 != 0) {
            FT_Done_Glyph(*param_1);
          }
          *param_1 = (int)puVar1;
          return 0;
        }
      }
      FT_Done_Glyph(puVar1);
      if (param_4 == 0) {
        *param_1 = 0;
      }
    }
  }
  return iVar3;
}



/* 0x00172234 FT_Stream_Open */

undefined4 FT_Stream_Open(undefined4 *param_1,char *param_2)

{
  undefined4 uVar1;
  FILE *__stream;
  long lVar2;
  
  uVar1 = 0x28;
  if (param_1 != (undefined4 *)0x0) {
    param_1[4] = param_2;
    param_1[3] = 0;
    *param_1 = 0;
    param_1[2] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    __stream = fopen(param_2,"rb");
    if (__stream == (FILE *)0x0) {
      uVar1 = 1;
    }
    else {
      fseek(__stream,0,2);
      lVar2 = ftell(__stream);
      param_1[1] = lVar2;
      if (lVar2 == 0) {
        fclose(__stream);
        uVar1 = 0x51;
      }
      else {
        fseek(__stream,0,0);
        param_1[3] = __stream;
        uVar1 = 0;
        param_1[5] = 0x1821e5;
        param_1[6] = 0x1821d1;
      }
    }
  }
  return uVar1;
}



/* 0x001722a8 FT_New_Memory */

void FT_New_Memory(void)

{
  undefined4 *puVar1;
  
  puVar1 = malloc(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = &LAB_00182214_1;
    puVar1[3] = &LAB_00182228_1;
    puVar1[2] = &LAB_0018221e_1;
  }
  return;
}



/* 0x001722d8 FT_Done_Memory */

void FT_Done_Memory(void *param_1)

{
  free(param_1);
  return;
}



/* 0x001735ac ps_hints_apply */

int ps_hints_apply(int param_1,short *param_2,undefined4 *param_3,int param_4)

{
  short sVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  byte *pbVar10;
  short *extraout_r1;
  short *psVar11;
  int *piVar12;
  undefined4 uVar13;
  int iVar14;
  int *piVar15;
  undefined4 *puVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  byte *pbVar21;
  byte bVar22;
  uint *puVar23;
  uint *puVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  uint *puVar28;
  int iVar29;
  uint uVar30;
  undefined4 uVar31;
  uint *puVar32;
  int *piVar33;
  int iVar34;
  uint local_114;
  uint local_110;
  int *local_10c;
  int local_108;
  int local_104;
  uint local_100;
  int local_fc;
  uint local_f8;
  uint local_f0;
  int local_e8;
  undefined4 local_e4;
  int local_e0;
  int local_d8 [16];
  uint local_98;
  uint local_94;
  int *local_90;
  uint *local_8c;
  undefined4 local_88;
  short *local_84;
  undefined4 *local_80;
  int local_7c [10];
  undefined1 auStack_54 [52];
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  char local_1c;
  
  sVar1 = param_2[1];
  psVar11 = param_2;
  if (sVar1 == 0) {
    FUN_00183f96();
    psVar11 = extraout_r1;
  }
  if (*psVar11 == 0) {
    FUN_00183f96();
  }
  memset(&local_98,0,0x80);
  uVar31 = *param_3;
  local_88 = uVar31;
  local_90 = (int *)ft_mem_realloc(uVar31,0x30,0,(int)sVar1,0,local_d8);
  if (local_d8[0] == 0) {
    local_8c = (uint *)ft_mem_realloc(uVar31,8,0,(int)*param_2,0,local_d8);
    piVar15 = local_90;
    if (local_d8[0] == 0) {
      local_98 = (uint)param_2[1];
      local_94 = (uint)*param_2;
      puVar23 = local_8c;
      iVar5 = 0;
      for (uVar6 = 0; uVar6 < local_94; uVar6 = uVar6 + 1) {
        iVar14 = *(short *)(uVar6 * 2 + *(int *)(param_2 + 6)) + 1;
        uVar25 = iVar14 - iVar5;
        piVar9 = local_90 + iVar5 * 0xc;
        *puVar23 = (uint)piVar9;
        puVar23[1] = uVar25;
        if (0 < (int)uVar25) {
          piVar9[2] = (int)puVar23;
          *piVar9 = (int)(local_90 + iVar14 * 0xc + -0xc);
          piVar33 = piVar9;
          for (uVar20 = uVar25; uVar20 != 1; uVar20 = uVar20 - 1) {
            piVar33[1] = (int)(piVar33 + 0xc);
            piVar33[0xc] = (int)piVar33;
            piVar33[0xe] = (int)puVar23;
            piVar33 = piVar33 + 0xc;
          }
          piVar9[uVar25 * 0xc + -0xb] = (int)piVar9;
        }
        puVar23 = puVar23 + 2;
        iVar5 = iVar14;
      }
      piVar12 = *(int **)(param_2 + 2);
      piVar9 = local_90;
      piVar33 = piVar12;
      for (local_110 = 0; local_110 < local_98; local_110 = local_110 + 1) {
        iVar5 = piVar9[1];
        if ((*(byte *)(*(int *)(param_2 + 4) + local_110) & 1) == 0) {
          piVar9[3] = 1;
        }
        iVar14 = *piVar33 - piVar12[(*piVar9 - (int)piVar15 >> 4) * 0x15555556];
        iVar8 = piVar33[1] - (piVar12 + (*piVar9 - (int)piVar15 >> 4) * 0x15555556)[1];
        cVar3 = FUN_00182408(iVar14,iVar8);
        *(char *)(piVar9 + 5) = cVar3;
        iVar29 = (piVar12 + (iVar5 - (int)piVar15 >> 4) * 0x15555556)[1] - piVar33[1];
        iVar5 = piVar12[(iVar5 - (int)piVar15 >> 4) * 0x15555556] - *piVar33;
        cVar4 = FUN_00182408(iVar5,iVar29);
        uVar6 = piVar9[3];
        *(char *)((int)piVar9 + 0x15) = cVar4;
        if ((int)(uVar6 << 0x1f) < 0) {
          uVar25 = 2;
LAB_00183734:
          piVar9[3] = uVar6 | uVar25;
        }
        else if ((cVar4 == cVar3) &&
                ((cVar3 != '\x04' ||
                 (iVar5 = ft_corner_is_flat(iVar14,iVar8,iVar5,iVar29), iVar5 != 0)))) {
          uVar25 = piVar9[3];
          uVar6 = 2;
          goto LAB_00183734;
        }
        piVar9 = piVar9 + 0xc;
        piVar33 = piVar33 + 2;
      }
      local_84 = param_2;
      local_80 = param_3;
      FUN_00182440(&local_98,0);
      for (local_10c = (int *)0x0; local_10c < local_94; local_10c = (int *)((int)local_10c + 1)) {
        if (3 < (local_8c + (int)local_10c * 2)[1]) {
          puVar28 = (uint *)local_8c[(int)local_10c * 2];
          puVar23 = puVar28;
          do {
            puVar23 = (uint *)puVar23[1];
            if (puVar23 == puVar28) goto LAB_0018383e;
            uVar20 = puVar28[9];
            uVar6 = puVar23[9];
            uVar26 = puVar28[10];
            uVar25 = puVar23[10];
          } while (uVar25 - uVar26 == 0 && uVar6 - uVar20 == 0);
          puVar24 = puVar28;
LAB_001837a2:
          puVar32 = (uint *)*puVar24;
          if (puVar32 != puVar28) {
            local_114 = puVar24[10] - puVar32[10];
            local_110 = puVar24[9] - puVar32[9];
            if ((local_114 == 0 && local_110 == 0) ||
               (local_f0 = ft_corner_orientation(uVar6 - uVar20,uVar25 - uVar26,local_110,local_114)
               , local_f0 == 0)) goto LAB_001837be;
            puVar28 = puVar24;
            while( true ) {
              bVar2 = false;
              puVar32 = puVar23;
              while( true ) {
                puVar23 = (uint *)puVar32[1];
                if (puVar23 == puVar24) {
                  bVar2 = true;
                }
                iVar5 = puVar23[9] - puVar32[9];
                iVar14 = puVar23[10] - puVar32[10];
                if ((iVar5 != 0 || iVar14 != 0) &&
                   (uVar6 = ft_corner_orientation(local_110,local_114,iVar5,iVar14), uVar6 != 0))
                break;
                puVar32 = puVar23;
              }
              if ((int)(local_f0 ^ uVar6) < 0) {
                do {
                  puVar28[3] = puVar28[3] | 4;
                  puVar28 = (uint *)puVar28[1];
                } while (puVar28 != puVar32);
                puVar32[3] = puVar32[3] | 4;
              }
              if (bVar2) break;
              puVar28 = puVar32;
              local_114 = iVar14;
              local_110 = iVar5;
              local_f0 = uVar6;
            }
          }
        }
LAB_0018383e:
      }
      local_d8[0] = FUN_0018300c(local_7c,param_1 + 0x10,param_1 + 0x1c,uVar31);
      if (local_d8[0] == 0) {
        local_d8[0] = FUN_0018300c(auStack_54,param_1 + 0x34,param_1 + 0x40,uVar31);
      }
    }
  }
  iVar5 = local_d8[0];
  if (local_d8[0] != 0) {
LAB_00183876:
    uVar31 = local_88;
    FUN_00182a88(auStack_54,local_88);
    FUN_00182a88(local_7c,uVar31);
    ft_mem_free(uVar31,local_90);
    local_90 = (int *)0x0;
    ft_mem_free(uVar31,local_8c);
    return iVar5;
  }
  uVar31 = local_80[0x65];
  iVar14 = local_80[0x32];
  uVar6 = FT_MulFix(param_3[0x68],uVar31);
  uVar25 = uVar6 + 0x20 & 0xffffffc0;
  local_e8 = iVar5;
  if ((uVar25 != 0) && (uVar6 != uVar25)) {
    uVar7 = FT_MulDiv(uVar31,uVar25,uVar6);
    iVar8 = iVar14;
    if ((int)uVar25 < (int)uVar6) {
      iVar8 = __divsi3(iVar14,0xffffffce);
      iVar8 = iVar14 + iVar8;
    }
    FUN_00182630(local_80,iVar8,uVar7,0,0);
    local_e8 = 1;
  }
  local_20 = 1;
  local_1f = 1;
  local_1e = param_4 - 2U < 2;
  local_1d = param_4 == 2 || param_4 == 4;
  local_10c = local_7c;
  local_1c = '\x01' - (param_4 == 1);
  local_fc = 0;
LAB_00183948:
  FUN_00182440(&local_98,local_fc);
  puVar16 = local_80;
  uVar6 = 0;
  puVar23 = local_8c;
  while( true ) {
    if (uVar6 == local_94) {
      uVar6 = 0;
      goto LAB_001839bc;
    }
    piVar15 = (int *)*puVar23;
    if (puVar23[1] != 0) break;
LAB_001839b4:
    uVar6 = uVar6 + 1;
    puVar23 = puVar23 + 2;
  }
  piVar9 = piVar15;
  do {
    piVar9 = (int *)*piVar9;
    if (piVar9 == piVar15) goto LAB_001839da;
  } while (piVar9[9] == piVar15[9]);
  piVar33 = (int *)piVar9[1];
  piVar15 = piVar33;
  do {
    piVar12 = piVar15;
    do {
      piVar12 = (int *)piVar12[1];
      if (piVar12 == piVar33) goto LAB_001839b4;
      iVar29 = piVar12[9];
      iVar8 = piVar15[9];
    } while (iVar29 == iVar8);
    if (*(int *)((int)piVar9 + 0x24) < iVar8) {
      if (iVar29 < iVar8) goto LAB_001839a0;
    }
    else if (iVar8 < iVar29) {
LAB_001839a0:
      do {
        piVar15[4] = piVar15[4] | 0x40;
        piVar15 = (int *)piVar15[1];
      } while (piVar15 != piVar12);
    }
    piVar9 = (int *)*piVar12;
    piVar15 = piVar12;
  } while( true );
LAB_001837be:
  puVar24 = puVar32;
  goto LAB_001837a2;
LAB_001839da:
  uVar6 = uVar6 + 1;
LAB_001839bc:
  if (uVar6 < local_98) {
    piVar33 = local_90 + uVar6 * 0xc;
    piVar15 = piVar33;
    piVar9 = piVar33;
    if (piVar33[4] << 0x19 < 0) {
      do {
        piVar15 = (int *)*piVar15;
        if (piVar15 == piVar33) goto LAB_001839da;
      } while (piVar15[10] == piVar33[10]);
      do {
        piVar9 = (int *)piVar9[1];
        if (piVar9 == piVar33) goto LAB_001839da;
      } while (piVar9[10] == piVar33[10]);
    }
    iVar8 = piVar33[10];
    if (piVar15[10] < iVar8) {
      if (piVar9[10] <= iVar8) goto LAB_001839da;
      uVar25 = 0x80;
    }
    else {
      if ((piVar15[10] <= iVar8) || (iVar8 <= piVar9[10])) goto LAB_001839da;
      uVar25 = 0x100;
    }
    piVar33[4] = piVar33[4] | uVar25;
    goto LAB_001839da;
  }
  iVar29 = local_10c[2];
  for (iVar8 = *local_10c; iVar8 != 0; iVar8 = iVar8 + -1) {
    FUN_001832a8(iVar29,puVar16,local_fc,&local_98);
    iVar29 = iVar29 + 0x1c;
  }
  uVar6 = ((uint *)local_10c[8])[2];
  uVar25 = *(uint *)local_10c[8];
  iVar8 = 2 - (uint)(local_fc == 0);
  local_114 = FT_DivFix(0x20,local_80[local_fc * 0x33 + 0x32]);
  if (0x1e < (int)local_114) {
    local_114 = 0x1e;
  }
  if (uVar25 < 2) {
    if (uVar25 != 1) goto LAB_00183aee;
  }
  else {
    if (local_98 == 0) goto LAB_00183aee;
    uVar20 = *(uint *)(uVar6 + 0xc);
    if (local_98 < *(uint *)(uVar6 + 0xc)) {
      uVar20 = local_98;
    }
    while( true ) {
      uVar26 = *(uint *)(uVar6 + 0x1c);
      if (local_98 < *(uint *)(uVar6 + 0x1c)) {
        uVar26 = local_98;
      }
      if (0 < (int)(uVar26 - uVar20)) {
        piVar15 = local_90 + uVar20 * 0xc;
        FUN_00182358(local_10c,uVar6 + 0x10);
        FUN_00182472(local_10c,piVar15,uVar26 - uVar20,local_114,iVar8);
      }
      uVar25 = uVar25 - 1;
      if (uVar25 == 1) break;
      uVar20 = uVar26;
      uVar6 = uVar6 + 0x10;
    }
  }
  piVar15 = local_90;
  uVar6 = local_98;
  FUN_00182358(local_10c,*(undefined4 *)(local_10c[8] + 8));
  FUN_00182472(local_10c,piVar15,uVar6,local_114,iVar8);
LAB_00183aee:
  local_114 = local_98;
  piVar15 = local_90;
  for (uVar6 = local_98; uVar6 != 0; uVar6 = uVar6 - 1) {
    if ((piVar15[8] != 0) && ((piVar15[4] & 0x10U) == 0)) {
      piVar15[4] = piVar15[4] | 0x10;
    }
    piVar15 = piVar15 + 0xc;
  }
  if (local_fc == 1) {
    puVar23 = (uint *)(local_90 + 4);
    for (local_100 = local_98; local_100 != 0; local_100 = local_100 - 1) {
      if ((((((char)puVar23[1] == '\x02') || ((char)puVar23[1] == -2)) ||
           (*(char *)((int)puVar23 + 5) == '\x02')) || (*(char *)((int)puVar23 + 5) == -2)) &&
         ((*puVar23 & 0x10) == 0)) {
        uVar6 = puVar23[5];
        puVar16 = param_3 + 0x68;
        for (iVar8 = param_3[0x67]; iVar8 != 0; iVar8 = iVar8 + -1) {
          iVar29 = param_3[0x26e];
          if ((int)(uVar6 - puVar16[3]) < -iVar29) break;
          if (((int)uVar6 <= iVar29 + puVar16[2]) &&
             ((*(char *)(param_3 + 0x26f) != '\0' ||
              ((int)(uVar6 - puVar16[3]) <= (int)param_3[0x26d])))) {
            puVar23[7] = puVar16[6];
            *puVar23 = *puVar23 | 0x30;
          }
          puVar16 = puVar16 + 8;
        }
        iVar8 = param_3[0xe8];
        puVar16 = param_3 + (iVar8 + -1) * 8 + 0xe9;
        for (; iVar8 != 0; iVar8 = iVar8 + -1) {
          iVar29 = param_3[0x26e];
          if ((int)(puVar16[2] - uVar6) < -iVar29) break;
          if ((puVar16[3] - iVar29 <= (int)uVar6) &&
             ((*(char *)(param_3 + 0x26f) != '\0' ||
              ((int)(puVar16[2] - uVar6) < (int)param_3[0x26d])))) {
            puVar23[7] = puVar16[7];
            *puVar23 = *puVar23 | 0x30;
          }
          puVar16 = puVar16 + -8;
        }
      }
      puVar23 = puVar23 + 0xc;
    }
  }
  uVar7 = local_80[local_fc * 0x33 + 0x32];
  piVar15 = local_90 + 0xb;
  while( true ) {
    uVar13 = local_88;
    piVar9 = local_90;
    if (local_114 == 0) break;
    piVar9 = (int *)piVar15[-3];
    if (piVar9 != (int *)0x0) {
      puVar23 = (uint *)(piVar15 + -7);
      iVar8 = piVar9[2];
      if (-1 < (int)(*puVar23 << 0x16)) {
        if ((int)(*puVar23 << 0x15) < 0) {
          iVar8 = iVar8 + piVar9[3];
        }
        else {
          iVar29 = piVar15[-2] - *piVar9;
          if (iVar29 < 1) {
LAB_00183c6e:
            iVar29 = FT_MulFix(iVar29,uVar7);
          }
          else {
            if (piVar9[1] <= iVar29) {
              iVar8 = iVar8 + piVar9[3];
              iVar29 = iVar29 - piVar9[1];
              goto LAB_00183c6e;
            }
            iVar29 = FT_MulDiv();
          }
          iVar8 = iVar8 + iVar29;
        }
      }
      *piVar15 = iVar8;
      *puVar23 = *puVar23 | 0x20;
    }
    piVar15 = piVar15 + 0xc;
    local_114 = local_114 - 1;
  }
  uVar7 = local_80[local_fc * 0x33 + 0x32];
  piVar33 = local_90 + local_98 * 0xc;
  uVar6 = 0;
  for (piVar15 = local_90; piVar15 < piVar33; piVar15 = piVar15 + 0xc) {
    uVar6 = uVar6 + ((piVar15[4] & 0x10U) != 0);
  }
  if ((uVar6 != 0) &&
     ((piVar15 = local_d8, uVar6 < 0x11 ||
      (piVar15 = (int *)ft_mem_realloc(local_88,4,0,uVar6,0,piVar15), local_d8[0] == 0)))) {
    iVar8 = 0;
    for (piVar12 = piVar9; piVar12 < piVar33; piVar12 = piVar12 + 0xc) {
      if ((piVar12[4] & 0x10U) != 0) {
        for (piVar17 = piVar15 + iVar8; piVar15 < piVar17; piVar17 = piVar17 + -1) {
          iVar29 = piVar17[-1];
          if (*(int *)(iVar29 + 0x24) <= piVar12[9]) break;
          *piVar17 = iVar29;
        }
        *piVar17 = (int)piVar12;
        iVar8 = iVar8 + 1;
      }
    }
    for (; piVar9 < piVar33; piVar9 = piVar9 + 0xc) {
      if (-1 < piVar9[4] << 0x1b) {
        uVar6 = piVar9[3];
        if ((int)(uVar6 << 0x1e) < 0) {
          if ((((char)piVar9[5] == '\x04') || (*(char *)((int)piVar9 + 0x15) != (char)piVar9[5])) ||
             ((-1 < piVar9[4] << 0x19 && (-1 < (int)(uVar6 << 0x1d))))) goto LAB_00183de0;
          piVar9[3] = uVar6 & 0xfffffffd;
        }
        iVar29 = 0;
        while ((iVar27 = piVar9[9], iVar29 != iVar8 && (*(int *)(piVar15[iVar29] + 0x24) <= iVar27))
              ) {
          iVar29 = iVar29 + 1;
        }
        if (iVar29 == 0) {
          iVar29 = *piVar15;
LAB_00183da0:
          iVar34 = *(int *)(iVar29 + 0x2c);
          iVar29 = FT_MulFix(iVar27 - *(int *)(iVar29 + 0x24),uVar7);
LAB_00183dd4:
          iVar34 = iVar34 + iVar29;
LAB_00183dd6:
          piVar9[0xb] = iVar34;
        }
        else {
          iVar34 = piVar15[iVar29 + 0x3fffffff];
          iVar29 = iVar8;
          while ((iVar29 != 0 && (iVar27 <= *(int *)(piVar15[iVar29 + -1] + 0x24)))) {
            iVar29 = iVar29 + -1;
          }
          if (iVar29 == iVar8) {
            iVar29 = piVar15[iVar8 + 0x3fffffff];
            goto LAB_00183da0;
          }
          iVar19 = *(int *)(iVar34 + 0x24);
          if (iVar27 == iVar19) {
            iVar34 = *(int *)(iVar34 + 0x2c);
            goto LAB_00183dd6;
          }
          iVar18 = *(int *)(piVar15[iVar29] + 0x24);
          iVar29 = *(int *)(piVar15[iVar29] + 0x2c);
          if (iVar27 != iVar18) {
            iVar34 = *(int *)(iVar34 + 0x2c);
            iVar29 = FT_MulDiv(iVar27 - iVar19,iVar29 - iVar34,iVar18 - iVar19);
            goto LAB_00183dd4;
          }
          piVar9[0xb] = iVar29;
        }
        piVar9[4] = piVar9[4] | 0x20;
      }
LAB_00183de0:
    }
    if (piVar15 != local_d8) {
      ft_mem_free(uVar13,piVar15);
    }
  }
  uVar7 = local_80[local_fc * 0x33 + 0x32];
  local_e0 = local_80[local_fc * 0x33 + 0x33];
  puVar23 = local_8c;
  for (local_f8 = local_94; local_f8 != 0; local_f8 = local_f8 - 1) {
    uVar26 = *puVar23;
    uVar20 = 0;
    uVar30 = uVar26 + puVar23[1] * 0x30;
    uVar25 = 0;
    for (uVar6 = uVar26; uVar6 < uVar30; uVar6 = uVar6 + 0x30) {
      if ((*(uint *)(uVar6 + 0x10) & 0x20) != 0) {
        if (uVar25 == 0) {
          uVar25 = uVar6;
        }
        uVar20 = uVar20 + 1;
      }
    }
    uVar6 = uVar25;
    if (uVar20 < 2) {
      if (uVar20 == 1) {
        local_e0 = *(int *)(uVar25 + 0x2c);
        iVar8 = FT_MulFix(*(undefined4 *)(uVar25 + 0x24),uVar7);
        local_e0 = local_e0 - iVar8;
      }
      for (; uVar26 < uVar30; uVar26 = uVar26 + 0x30) {
        if (uVar26 != uVar25) {
          iVar8 = FT_MulFix(*(undefined4 *)(uVar26 + 0x24),uVar7);
          *(int *)(uVar26 + 0x2c) = iVar8 + local_e0;
        }
      }
    }
    else {
      do {
        uVar20 = uVar6;
        while( true ) {
          uVar6 = *(uint *)(uVar20 + 4);
          if (uVar6 == uVar25) goto LAB_00183f24;
          if ((*(uint *)(uVar6 + 0x10) & 0x20) == 0) break;
          uVar20 = uVar6;
        }
        do {
          uVar6 = *(uint *)(uVar6 + 4);
        } while ((*(uint *)(uVar6 + 0x10) & 0x20) == 0);
        iVar27 = *(int *)(uVar20 + 0x24);
        local_114 = *(int *)(uVar6 + 0x24);
        iVar29 = *(int *)(uVar20 + 0x2c);
        iVar8 = *(int *)(uVar6 + 0x2c);
        if ((int)local_114 < iVar27) {
          local_108 = iVar29 - iVar8;
          local_104 = iVar27 - local_114;
        }
        else {
          local_108 = iVar8 - iVar29;
          local_104 = local_114 - iVar27;
          iVar8 = iVar29;
          local_114 = iVar27;
        }
        if (local_104 < 1) {
          local_e4 = 0x10000;
        }
        else {
          local_e4 = FT_DivFix(local_108,local_104);
        }
        uVar20 = *(uint *)(uVar20 + 4);
        do {
          iVar29 = *(int *)(uVar20 + 0x24) - local_114;
          if (iVar29 < 1) {
            uVar13 = uVar7;
LAB_00183f1c:
            iVar29 = FT_MulFix(iVar29,uVar13);
            iVar29 = iVar8 + iVar29;
          }
          else {
            if (iVar29 < local_104) {
              uVar13 = local_e4;
              goto LAB_00183f1c;
            }
            iVar29 = FT_MulFix(iVar29 - local_104,uVar7);
            iVar29 = iVar8 + local_108 + iVar29;
          }
          *(int *)(uVar20 + 0x2c) = iVar29;
          uVar20 = *(uint *)(uVar20 + 4);
        } while (uVar20 != uVar6);
      } while (uVar6 != uVar25);
    }
LAB_00183f24:
    puVar23 = puVar23 + 2;
  }
  piVar9 = *(int **)(local_84 + 2);
  pbVar10 = *(byte **)(local_84 + 4);
  piVar15 = local_90;
  for (pbVar21 = pbVar10; (uint)((int)pbVar21 - (int)pbVar10) < local_98; pbVar21 = pbVar21 + 1) {
    if (local_fc == 0) {
      *piVar9 = piVar15[0xb];
    }
    else {
      piVar9[1] = piVar15[0xb];
    }
    if ((piVar15[4] & 0x10U) != 0) {
      bVar22 = 0x40;
      if (local_fc == 0) {
        bVar22 = 0x20;
      }
      *pbVar21 = bVar22 | *pbVar21;
    }
    piVar15 = piVar15 + 0xc;
    piVar9 = piVar9 + 2;
  }
  if (local_e8 != 0) {
    FUN_00182630(local_80,iVar14,uVar31,0,0);
  }
  local_fc = local_fc + 1;
  local_10c = local_10c + 10;
  if (local_fc == 2) goto LAB_00183876;
  goto LAB_00183948;
}



/* 0x0017e06c TT_RunIns */

/* WARNING: Function: __gnu_thumb1_case_uqi replaced with injection: switch8_r0 */
/* WARNING: Function: __gnu_thumb1_case_uhi replaced with injection: switch16_uhi_r0 */
/* WARNING (jumptable): Removing unreachable block (ram,0x0018e0dc) */
/* WARNING (jumptable): Removing unreachable block (ram,0x0018e234) */
/* WARNING: Removing unreachable block (ram,0x0018e0dc) */
/* WARNING: Removing unreachable block (ram,0x0018e234) */

void TT_RunIns(int param_1)

{
  byte bVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char cVar8;
  undefined8 uVar9;
  
  *(undefined4 *)(param_1 + 0x100) = 0;
  if (*(short *)(param_1 + 0xd8) == *(short *)(param_1 + 0xda)) {
    *(undefined1 **)(param_1 + 0x250) = &LAB_0018b1c6_1;
    *(undefined1 **)(param_1 + 0x254) = &LAB_0018b1d2_1;
    *(undefined1 **)(param_1 + 600) = &LAB_0018b1de_1;
  }
  else {
    *(undefined1 **)(param_1 + 0x250) = &LAB_0018dd8e_1;
    *(undefined4 *)(param_1 + 0x254) = 0x18dd71;
    *(undefined4 *)(param_1 + 600) = 0x18dd4f;
  }
  FUN_0018b364(param_1);
  switch(*(uint *)(param_1 + 0x138) & 0xff) {
  case 0:
    pcVar3 = FUN_0018d98a + 1;
    break;
  case 1:
    pcVar3 = FUN_0018d95a + 1;
    break;
  case 2:
    pcVar3 = (code *)&LAB_0018da12_1;
    break;
  case 3:
    pcVar3 = (code *)&LAB_0018d9b6_1;
    break;
  case 4:
    pcVar3 = (code *)&LAB_0018d9e2_1;
    break;
  case 5:
    pcVar3 = FUN_0018b262 + 1;
    break;
  case 6:
    pcVar3 = (code *)&LAB_0018da42_1;
    break;
  case 7:
    pcVar3 = FUN_0018da8e + 1;
    break;
  default:
    goto switchD_0018e0dc_default;
  }
  *(code **)(param_1 + 0x238) = pcVar3;
switchD_0018e0dc_default:
  iVar5 = *(int *)(param_1 + 0x168);
  bVar1 = *(byte *)(*(int *)(param_1 + 0x164) + iVar5);
  uVar4 = (uint)bVar1;
  iVar2 = (int)(char)(&DAT_00233534)[uVar4];
  uVar9 = CONCAT44(iVar2,*(int *)(param_1 + 0x164));
  *(byte *)(param_1 + 0x170) = bVar1;
  *(int *)(param_1 + 0x174) = iVar2;
  if (iVar2 < 0) {
    if (*(int *)(param_1 + 0x16c) <= iVar5) {
      uVar9 = FUN_0018ff98();
    }
    *(uint *)(param_1 + 0x174) =
         2 - (uint)*(byte *)((int)uVar9 + iVar5 + 1) * (int)((ulonglong)uVar9 >> 0x20);
  }
  if (*(int *)(param_1 + 0x16c) < iVar5 + *(int *)(param_1 + 0x174)) {
    FUN_0018ff98();
  }
  iVar2 = *(int *)(param_1 + 0x10) - (uint)((byte)(&DAT_0023385c)[uVar4] >> 4);
  *(int *)(param_1 + 0x1c) = iVar2;
  if (iVar2 < 0) {
    if (*(char *)(param_1 + 0x231) == '\0') {
      uVar9 = 0x23383400000000;
      uVar4 = 0;
    }
    else {
      uVar4 = 0x81;
      uVar9 = FUN_0018ff9a();
    }
    for (; uVar4 < *(byte *)((int)((ulonglong)uVar9 >> 0x20) + 0x28 +
                            (uint)*(byte *)(param_1 + 0x170)) >> 4; uVar4 = uVar4 + 1 & 0xffff) {
      *(int *)(uVar4 * 4 + *(int *)(param_1 + 0x18)) = (int)uVar9;
    }
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  uVar6 = (uint)*(byte *)(param_1 + 0x170);
  uVar7 = *(uint *)(param_1 + 0x1c);
  uVar4 = uVar7 + ((byte)(&DAT_0023385c)[uVar6] & 0xf);
  *(uint *)(param_1 + 0x20) = uVar4;
  if (*(uint *)(param_1 + 0x14) < uVar4) {
    uVar6 = 0x82;
    cVar8 = '\0';
    iVar2 = 0x18e1cd;
    FUN_0018ff9a();
    iVar5 = 0x18e1cf;
    (*(code *)(iVar2 + 0x9f6))();
    iVar2 = 0x18e1d1;
    (*(code *)(iVar5 + 0xffe))();
    iVar5 = 0x18e1d3;
    (*(code *)(iVar2 + 0x9a6))();
    iVar2 = 0x18e1d5;
    (*(code *)(iVar5 + 0xffe))();
    iVar5 = 0x18e1d7;
    (*(code *)(iVar2 + 0x94e))();
    iVar2 = 0x18e1d9;
    (*(code *)(iVar5 + 0xffe))();
    if (cVar8 == '\0') {
      iVar2 = (*(code *)(iVar2 + 0xffe))();
      *(char *)(iVar2 * 2) = (char)param_1 + -4;
    }
    else {
      iVar5 = 0x18e1dd;
      (*(code *)(iVar2 + 0xffe))();
      if (cVar8 != '\0') {
        iVar2 = 0x18e1e1;
        (*(code *)(iVar5 + 0xffe))();
        if (cVar8 != '\0') {
          iVar5 = 0x18e1e5;
          (*(code *)(iVar2 + 0xffe))();
          if (cVar8 != '\0') {
            iVar2 = 0x18e1e9;
            (*(code *)(iVar5 + 0xffe))();
            iVar5 = 0x18e1eb;
            (*(code *)(iVar2 + 0xce))();
            iVar2 = 0x18e1ed;
            (*(code *)(iVar5 + 0xffe))();
            iVar5 = 0x18e1ef;
            (*(code *)(iVar2 + 0x1d2))();
            iVar2 = 0x18e1f1;
            (*(code *)(iVar5 + 0xffe))();
            iVar5 = 0x18e1f3;
            (*(code *)(iVar2 + 0x16e))();
            (*(code *)(iVar5 + 0xffe))();
            return;
          }
          uVar4 = uVar4 >> 0x1b;
          uVar7 = uVar7 >> 0x1a;
          iVar2 = 0;
          if (uVar7 < 4) {
            iVar2 = uVar4 + 0xfe;
            *(undefined2 *)(uVar4 + 0x126) = 0;
            *(undefined2 *)(uVar4 + 0x128) = 0x4000;
            *(undefined2 *)(uVar4 + 0x122) = 0;
            *(undefined2 *)(uVar4 + 0x124) = 0x4000;
          }
          if (-1 < (int)(uVar7 << 0x1e)) {
            *(undefined2 *)(uVar4 + 0x12a) = 0;
            *(undefined2 *)(uVar4 + 300) = 0x4000;
          }
          FUN_0018b364(uVar4,iVar2);
                    /* WARNING: Subroutine does not return */
          FUN_0018fed4();
        }
      }
    }
  }
  *(undefined1 *)(param_1 + 0x178) = 1;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (0x8f < uVar6) {
    FUN_0018facc(1,*(undefined4 *)(param_1 + 0x18),1);
  }
                    /* WARNING: Could not recover jumptable at 0x0018e234. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_0018e238 + (uint)*(ushort *)(&UNK_0018e238 + uVar6 * 2) * 2))();
  return;
}



/* 0x0018149c TT_New_Context */

undefined4 TT_New_Context(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int local_18;
  int local_14;
  
  uVar2 = *(undefined4 *)(param_1 + 8);
  if (*(int *)(param_1 + 0x28) == 0) {
    local_18 = param_3;
    local_14 = param_4;
    puVar1 = (undefined4 *)ft_mem_alloc(uVar2,0x260,&local_18,0,param_1,param_2);
    if (local_18 == 0) {
      puVar1[2] = uVar2;
      puVar1[0x6c] = 0x20;
      uVar2 = ft_mem_realloc(uVar2,0x10,0,0x20,0,&local_14);
      puVar1[0x6d] = uVar2;
      if (local_14 == 0) {
        *(undefined2 *)(puVar1 + 0x6e) = 0;
        *(undefined2 *)((int)puVar1 + 0x1ba) = 0;
        puVar1[5] = 0;
        puVar1[0x61] = 0;
        puVar1[6] = 0;
        puVar1[0x62] = 0;
        *puVar1 = 0;
        puVar1[1] = 0;
      }
      else {
        FUN_0018bd9c(puVar1);
      }
      if (local_14 == 0) {
        *(undefined4 **)(param_1 + 0x28) = puVar1;
        goto LAB_00191516;
      }
    }
    uVar2 = 0;
  }
  else {
LAB_00191516:
    uVar2 = *(undefined4 *)(param_1 + 0x28);
  }
  return uVar2;
}



/* 0x00184414 af_glyph_hints_dump_points */

void af_glyph_hints_dump_points(void)

{
  return;
}



/* 0x00184416 af_glyph_hints_dump_segments */

void af_glyph_hints_dump_segments(void)

{
  return;
}



/* 0x00184418 af_glyph_hints_get_num_segments */

undefined4 af_glyph_hints_get_num_segments(void)

{
  return 0;
}



/* 0x0018441c af_glyph_hints_get_segment_offset */

undefined4 af_glyph_hints_get_segment_offset(void)

{
  return 0;
}



/* 0x00184420 af_glyph_hints_dump_edges */

void af_glyph_hints_dump_edges(void)

{
  return;
}



/* 0x00184422 FT_Bitmap_New */

void FT_Bitmap_New(void *param_1)

{
  memset(param_1,0,0x18);
  return;
}



/* 0x0018442e FT_Bitmap_Copy */

int FT_Bitmap_Copy(undefined4 *param_1,int *param_2,int *param_3)

{
  int iVar1;
  void *__dest;
  size_t sVar2;
  int iVar3;
  uint uVar4;
  size_t __n;
  int local_1c [2];
  
  local_1c[0] = 0;
  if (param_2 == param_3) {
    return 0;
  }
  if (param_2[3] == 0) {
    iVar1 = param_2[1];
    iVar3 = param_2[2];
    *param_3 = *param_2;
    param_3[1] = iVar1;
    param_3[2] = iVar3;
    iVar1 = param_2[4];
    iVar3 = param_2[5];
    param_3[3] = param_2[3];
    param_3[4] = iVar1;
    param_3[5] = iVar3;
    return 0;
  }
  uVar4 = param_2[2] >> 0x1f;
  __n = *param_2 * (param_2[2] + uVar4 ^ uVar4);
  if (param_3[3] == 0) {
    iVar1 = ft_mem_qalloc(*param_1,__n,local_1c);
  }
  else {
    uVar4 = param_3[2] >> 0x1f;
    sVar2 = *param_3 * (param_3[2] + uVar4 ^ uVar4);
    if (sVar2 == __n) goto LAB_00194490;
    iVar1 = ft_mem_qrealloc(*param_1,1,sVar2,__n,param_3[3],local_1c);
  }
  param_3[3] = iVar1;
LAB_00194490:
  if (local_1c[0] == 0) {
    __dest = (void *)param_3[3];
    iVar1 = param_2[1];
    iVar3 = param_2[2];
    *param_3 = *param_2;
    param_3[1] = iVar1;
    param_3[2] = iVar3;
    iVar1 = param_2[4];
    iVar3 = param_2[5];
    param_3[3] = param_2[3];
    param_3[4] = iVar1;
    param_3[5] = iVar3;
    param_3[3] = (int)__dest;
    memcpy(__dest,(void *)param_2[3],__n);
  }
  return local_1c[0];
}



/* 0x001844be FT_Bitmap_Convert */

/* WARNING: Function: __gnu_thumb1_case_uqi replaced with injection: switch8_r0 */
/* WARNING (jumptable): Removing unreachable block (ram,0x00194566) */
/* WARNING: Removing unreachable block (ram,0x00194566) */

int FT_Bitmap_Convert(undefined4 *param_1,uint *param_2,uint *param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int extraout_r1;
  uint uVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  size_t __n;
  undefined1 *__dest;
  uint local_30;
  byte *local_2c;
  int local_1c [2];
  
  iVar4 = 0;
  local_1c[0] = 0;
  if (param_1 == (undefined4 *)0x0) {
    local_1c[0] = 0x21;
  }
  else {
    uVar2 = *param_1;
    if (*(byte *)((int)param_2 + 0x12) - 1 < 6) {
      uVar10 = *param_3;
      *(undefined1 *)((int)param_3 + 0x12) = 2;
      uVar11 = param_3[2];
      uVar12 = *param_2;
      *param_3 = uVar12;
      param_3[1] = param_2[1];
      uVar5 = param_2[1];
      if (0 < param_4) {
        __aeabi_idivmod(uVar5,param_4);
        iVar4 = 0;
        if (extraout_r1 != 0) {
          iVar4 = param_4 - extraout_r1;
        }
      }
      uVar5 = iVar4 + uVar5;
      param_3[2] = uVar5;
      if ((0 < (int)uVar5) && (uVar3 = __udivsi3(0xffffffff,uVar5), uVar3 < uVar12)) {
        return 6;
      }
      uVar3 = (int)(uVar10 * uVar11) >> 0x1f;
      uVar3 = uVar10 * uVar11 + uVar3 ^ uVar3;
      if ((int)uVar3 < (int)(uVar12 * uVar5)) {
        uVar5 = ft_mem_qrealloc(uVar2,1,uVar3,uVar12 * uVar5,param_3[3],local_1c);
        param_3[3] = uVar5;
        if (local_1c[0] != 0) {
          return local_1c[0];
        }
      }
    }
    else {
      local_1c[0] = 6;
    }
    if (*(byte *)((int)param_2 + 0x12) - 1 < 6) {
      __dest = (undefined1 *)param_3[3];
      pbVar9 = (byte *)param_2[3];
      local_2c = pbVar9;
      switch(*(byte *)((int)param_2 + 0x12)) {
      case 1:
        *(undefined2 *)(param_3 + 4) = 2;
        for (local_2c = (byte *)*param_2; 0 < (int)local_2c; local_2c = (byte *)((int)local_2c - 1))
        {
          uVar5 = (int)param_2[1] >> 3;
          puVar8 = __dest;
          for (pbVar6 = pbVar9; 0 < (int)(pbVar9 + (uVar5 - (int)pbVar6)); pbVar6 = pbVar6 + 1) {
            bVar1 = *pbVar6;
            uVar10 = (uint)bVar1;
            *puVar8 = (char)((int)uVar10 >> 7);
            puVar8[1] = (char)((int)(uVar10 & 0x40) >> 6);
            puVar8[2] = (char)((int)(uVar10 & 0x20) >> 5);
            puVar8[3] = (char)((int)(uVar10 & 0x10) >> 4);
            puVar8[4] = (char)((uVar10 & 0xf) >> 3);
            puVar8[5] = (char)((uVar10 & 7) >> 2);
            puVar8[6] = (char)((uVar10 & 3) >> 1);
            puVar8[7] = bVar1 & 1;
            puVar8 = puVar8 + 8;
          }
          uVar5 = uVar5 & (int)~uVar5 >> 0x1f;
          puVar8 = __dest + uVar5 * 8;
          if ((param_2[1] & 7) != 0) {
            uVar5 = (uint)pbVar9[uVar5];
            puVar7 = puVar8 + (param_2[1] & 7);
            do {
              *puVar8 = (char)((int)(uVar5 & 0x80) >> 7);
              puVar8 = puVar8 + 1;
              uVar5 = uVar5 << 1;
            } while (puVar8 != puVar7);
          }
          pbVar9 = pbVar9 + param_2[2];
          __dest = __dest + param_3[2];
        }
        break;
      default:
        __n = param_2[1];
        uVar5 = param_2[2];
        *(undefined2 *)(param_3 + 4) = 0x100;
        uVar10 = param_3[2];
        for (uVar11 = *param_2; 0 < (int)uVar11; uVar11 = uVar11 - 1) {
          memcpy(__dest,local_2c,__n);
          local_2c = local_2c + uVar5;
          __dest = __dest + uVar10;
        }
        break;
      case 3:
        *(undefined2 *)(param_3 + 4) = 4;
        for (local_2c = (byte *)*param_2; 0 < (int)local_2c; local_2c = (byte *)((int)local_2c - 1))
        {
          uVar5 = (int)param_2[1] >> 2;
          puVar8 = __dest;
          for (pbVar6 = pbVar9; 0 < (int)(pbVar9 + (uVar5 - (int)pbVar6)); pbVar6 = pbVar6 + 1) {
            bVar1 = *pbVar6;
            uVar10 = (uint)bVar1;
            *puVar8 = (char)((int)uVar10 >> 6);
            puVar8[1] = (char)((int)(uVar10 & 0x30) >> 4);
            puVar8[2] = (char)((int)(uVar10 & 0xc) >> 2);
            puVar8[3] = bVar1 & 3;
            puVar8 = puVar8 + 4;
          }
          uVar5 = uVar5 & (int)~uVar5 >> 0x1f;
          puVar8 = __dest + uVar5 * 4;
          if ((param_2[1] & 3) != 0) {
            uVar5 = (uint)pbVar9[uVar5];
            puVar7 = puVar8 + (param_2[1] & 3);
            do {
              *puVar8 = (char)((int)(uVar5 & 0xc0) >> 6);
              puVar8 = puVar8 + 1;
              uVar5 = uVar5 << 2;
            } while (puVar8 != puVar7);
          }
          pbVar9 = pbVar9 + param_2[2];
          __dest = __dest + param_3[2];
        }
        break;
      case 4:
        *(undefined2 *)(param_3 + 4) = 0x10;
        for (local_30 = *param_2; 0 < (int)local_30; local_30 = local_30 - 1) {
          uVar5 = (int)param_2[1] >> 1;
          puVar8 = __dest;
          for (pbVar9 = local_2c; 0 < (int)(local_2c + (uVar5 - (int)pbVar9)); pbVar9 = pbVar9 + 1)
          {
            bVar1 = *pbVar9;
            *puVar8 = (char)((int)(uint)bVar1 >> 4);
            puVar8[1] = bVar1 & 0xf;
            puVar8 = puVar8 + 2;
          }
          uVar5 = uVar5 & (int)~uVar5 >> 0x1f;
          if ((param_2[1] & 1) != 0) {
            __dest[uVar5 * 2] = local_2c[uVar5] >> 4;
          }
          local_2c = local_2c + param_2[2];
          __dest = __dest + param_3[2];
        }
      }
    }
  }
  return local_1c[0];
}



/* 0x00184760 FT_GlyphSlot_Own_Bitmap */

int FT_GlyphSlot_Own_Bitmap(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_1 == (undefined4 *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    if (param_1[0x12] == 0x62697473) {
      if ((*(uint *)(param_1[0x27] + 4) & 1) == 0) {
        FT_Bitmap_New(&local_30);
        iVar1 = FT_Bitmap_Copy(*param_1,param_1 + 0x13,&local_30);
        if (iVar1 == 0) {
          param_1[0x13] = local_30;
          param_1[0x14] = uStack_2c;
          param_1[0x15] = uStack_28;
          param_1[0x16] = local_24;
          param_1[0x17] = uStack_20;
          param_1[0x18] = uStack_1c;
          iVar1 = param_1[0x27];
          *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | 1;
        }
        else {
          iVar2 = iVar1;
        }
      }
    }
  }
  return iVar2;
}



/* 0x001847c0 FT_Bitmap_Done */

undefined4 FT_Bitmap_Done(undefined4 *param_1,void *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0x21;
  }
  else {
    uVar1 = 6;
    if (param_2 != (void *)0x0) {
      uVar1 = 0;
      ft_mem_free(*param_1,*(undefined4 *)((int)param_2 + 0xc),param_3,param_4,param_4);
      *(undefined4 *)((int)param_2 + 0xc) = 0;
      memset(param_2,0,0x18);
    }
  }
  return uVar1;
}



/* 0x001847ec FT_Bitmap_Embolden */

/* WARNING: Function: __gnu_thumb1_case_uqi replaced with injection: switch8_r0 */
/* WARNING (jumptable): Removing unreachable block (ram,0x00194838) */
/* WARNING (jumptable): Removing unreachable block (ram,0x001948d0) */
/* WARNING: Removing unreachable block (ram,0x00194838) */
/* WARNING: Removing unreachable block (ram,0x001948d0) */

int FT_Bitmap_Embolden(undefined4 *param_1,int *param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  byte *__s;
  void *pvVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  uint __n;
  undefined4 uVar10;
  void *pvVar11;
  uint uVar12;
  byte *pbVar13;
  int iVar14;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_30;
  int iStack_2c;
  int iStack_28;
  int local_24;
  int iStack_20;
  int iStack_1c;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0x21;
  }
  if ((param_2 == (int *)0x0) || (param_2[3] == 0)) {
    return 6;
  }
  local_44 = param_4 + 0x20 >> 6;
  local_4c = param_3 + 0x20 >> 6;
  if (local_4c == 0 && local_44 == 0) {
    return 0;
  }
  if (local_4c < 0) {
    return 6;
  }
  if (local_44 < 0) {
    return 6;
  }
  switch(*(char *)((int)param_2 + 0x12)) {
  case '\x01':
    if (8 < local_4c) {
      local_4c = 8;
    }
    break;
  case '\x03':
  case '\x04':
    if (*(char *)((int)param_2 + 0x12) == '\x03') {
      iVar4 = local_4c + param_2[1] + 3;
      iVar4 = (int)(((uint)(iVar4 >> 0x1f) >> 0x1e) + iVar4) >> 2;
    }
    else {
      iVar4 = (local_4c + param_2[1] + 1) / 2;
    }
    FT_Bitmap_New(&local_30);
    iVar4 = FT_Bitmap_Convert(param_1,param_2,&local_30,iVar4);
    if (iVar4 != 0) {
      return iVar4;
    }
    FT_Bitmap_Done(param_1,param_2);
    *param_2 = local_30;
    param_2[1] = iStack_2c;
    param_2[2] = iStack_28;
    param_2[3] = local_24;
    param_2[4] = iStack_20;
    param_2[5] = iStack_1c;
    break;
  case '\x05':
    local_4c = local_4c * 3;
    break;
  case '\x06':
    local_44 = local_44 * 3;
  }
  uVar10 = *param_1;
  iVar8 = param_2[1];
  local_48 = *param_2;
  uVar3 = param_2[2] >> 0x1f;
  uVar3 = param_2[2] + uVar3 ^ uVar3;
  iVar4 = 0x12;
  switch(*(undefined1 *)((int)param_2 + 0x12)) {
  case 1:
    uVar12 = (uint)(iVar8 + 7 + local_4c) >> 3;
    iVar4 = 1;
    break;
  case 2:
  case 5:
  case 6:
    uVar12 = local_4c + iVar8;
    iVar4 = 8;
    break;
  case 3:
    uVar12 = (uint)(iVar8 + 3 + local_4c) >> 2;
    iVar4 = 2;
    break;
  case 4:
    uVar12 = (uint)(iVar8 + 1 + local_4c) >> 1;
    iVar4 = 4;
    break;
  default:
    goto switchD_001948d0_default;
  }
  if ((local_44 == 0) && ((int)uVar12 <= (int)uVar3)) {
    uVar12 = iVar4 * (local_4c + iVar8);
    if ((int)uVar12 < (int)(uVar3 * 8)) {
      pbVar13 = (byte *)param_2[3];
      pbVar9 = pbVar13 + ((int)uVar12 >> 3);
      for (; pbVar13 = pbVar13 + uVar3, 0 < local_48; local_48 = local_48 + -1) {
        if ((uVar12 & 7) == 0) {
          __s = pbVar9;
        }
        else {
          *pbVar9 = *pbVar9 & (byte)(0xff00 >> (uVar12 & 7));
          __s = pbVar9 + 1;
        }
        if (__s < pbVar13) {
          memset(__s,0,(int)pbVar13 - (int)__s);
        }
        pbVar9 = pbVar9 + uVar3;
      }
    }
  }
  else {
    pvVar5 = (void *)ft_mem_qrealloc(uVar10,local_44 + local_48,0,uVar12,0,&local_30);
    if (local_30 != 0) {
      return local_30;
    }
    __n = iVar4 * iVar8 + 7U >> 3;
    if (param_2[2] < 1) {
      iVar8 = 0;
      pvVar11 = pvVar5;
      for (iVar4 = 0; iVar4 < *param_2; iVar4 = iVar4 + 1) {
        memcpy(pvVar11,(void *)(param_2[3] + iVar8),__n);
        pvVar11 = (void *)((int)pvVar11 + uVar12);
        iVar8 = iVar8 + uVar3;
      }
    }
    else {
      pvVar11 = (void *)((int)pvVar5 + uVar12 * local_44);
      iVar8 = 0;
      for (iVar4 = 0; iVar4 < *param_2; iVar4 = iVar4 + 1) {
        memcpy(pvVar11,(void *)(param_2[3] + iVar8),__n);
        pvVar11 = (void *)((int)pvVar11 + uVar12);
        iVar8 = iVar8 + uVar3;
      }
    }
    ft_mem_free(uVar10,param_2[3]);
    param_2[3] = (int)pvVar5;
    if (param_2[2] < 0) {
      uVar12 = -uVar12;
    }
    param_2[2] = uVar12;
  }
  iVar8 = param_2[2];
  iVar4 = 0;
  if (iVar8 < 1) {
    iVar8 = -iVar8;
    local_50 = iVar8 * (*param_2 + -1);
  }
  else {
    local_50 = iVar8 * local_44;
  }
  local_50 = param_2[3] + local_50;
  for (local_48 = 0; local_48 < *param_2; local_48 = local_48 + 1) {
    pbVar9 = (byte *)(local_50 + iVar8 + -1);
    for (iVar14 = iVar8 + -1; iVar14 != -1; iVar14 = iVar14 + -1) {
      bVar1 = *pbVar9;
      for (uVar3 = 1; (int)uVar3 <= local_4c; uVar3 = uVar3 + 1) {
        if (*(char *)((int)param_2 + 0x12) == '\x01') {
          bVar2 = *pbVar9 | (byte)((int)(uint)bVar1 >> (uVar3 & 0xff));
          *pbVar9 = bVar2;
          if (iVar14 != 0) {
            *pbVar9 = pbVar9[-1] << (8 - uVar3 & 0xff) | bVar2;
          }
        }
        else {
          if ((int)(iVar14 - uVar3) < 0) break;
          uVar12 = (uint)*pbVar9 + (uint)pbVar9[-uVar3];
          if ((int)(short)param_2[4] <= (int)uVar12) {
            *pbVar9 = (char)param_2[4] - 1;
            break;
          }
          *pbVar9 = (byte)uVar12;
          if ((uVar12 & 0xff) == (int)(short)param_2[4] - 1U) break;
        }
      }
      pbVar9 = pbVar9 + -1;
    }
    for (iVar14 = 1; iVar14 <= local_44; iVar14 = iVar14 + 1) {
      iVar6 = local_50 - iVar14 * param_2[2];
      for (iVar7 = 0; iVar7 < iVar8; iVar7 = iVar7 + 1) {
        *(byte *)(iVar6 + iVar7) = *(byte *)(iVar6 + iVar7) | *(byte *)(local_50 + iVar7);
      }
    }
    local_50 = local_50 + param_2[2];
  }
  param_2[1] = param_2[1] + local_4c;
  *param_2 = *param_2 + local_44;
switchD_001948d0_default:
  return iVar4;
}



/* 0x00185018 zip_close */

void zip_close(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  void *__ptr;
  int *piVar3;
  size_t sVar4;
  char *param0;
  FILE *pFVar5;
  long __off;
  long lVar6;
  undefined4 *puVar7;
  __mode_t __mask;
  undefined4 *puVar8;
  uint uVar9;
  undefined2 uVar10;
  int *piVar11;
  undefined4 uVar12;
  int iVar13;
  char *__s;
  int iVar14;
  size_t sVar15;
  int iVar16;
  code *pcVar17;
  int iVar18;
  int local_b8;
  undefined4 local_98;
  undefined4 local_94;
  ulong local_90 [2];
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  short local_78;
  undefined1 auStack_74 [4];
  ushort local_70;
  short local_6e;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  char *local_5c;
  undefined2 local_58;
  char acStack_38 [12];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  if (param_1 == (undefined4 *)0x0) {
LAB_00195178:
    uVar12 = 0xffffffff;
  }
  else {
    if ((param_1[9] == -1) && (param_1[6] == param_1[5])) {
      iVar2 = param_1[10];
      if (0 < iVar2) {
        bVar1 = false;
        goto LAB_00195058;
      }
    }
    else {
      iVar2 = param_1[10];
      if (iVar2 < 1) {
LAB_001950b8:
        if ((((char *)*param_1 != (char *)0x0) && (param_1[1] != 0)) &&
           (iVar2 = remove((char *)*param_1), iVar2 != 0)) {
          puVar8 = (undefined4 *)__errno();
          _zip_error_set(param_1 + 2,0x16,*puVar8);
          uVar12 = 0xffffffff;
          goto LAB_001950e8;
        }
      }
      else {
        bVar1 = true;
LAB_00195058:
        piVar11 = (int *)param_1[0xc];
        sVar15 = 0;
        piVar3 = piVar11 + iVar2 * 5;
        do {
          if (*piVar11 == 0) {
            if (piVar11[4] != -1) {
              bVar1 = true;
            }
LAB_00195078:
            sVar15 = sVar15 + 1;
          }
          else {
            if (*piVar11 != 1) {
              bVar1 = true;
              goto LAB_00195078;
            }
            bVar1 = true;
          }
          piVar11 = piVar11 + 5;
        } while (piVar11 != piVar3);
        if (bVar1) {
          if (sVar15 == 0) goto LAB_001950b8;
          __ptr = malloc(sVar15 << 3);
          if (__ptr == (void *)0x0) goto LAB_00195178;
          puVar8 = param_1 + 2;
          piVar3 = (int *)_zip_cdir_new(sVar15,puVar8);
          if (piVar3 != (int *)0x0) {
            iVar13 = 0;
            iVar2 = iVar13;
            do {
              iVar2 = iVar2 + 1;
              _zip_dirent_init(*piVar3 + iVar13);
              uVar10 = SUB42(piVar11,0);
              iVar13 = iVar13 + 0x3c;
            } while (iVar2 < (int)sVar15);
            iVar2 = zip_get_archive_flag(param_1,1,0);
            if (iVar2 == 0) {
              iVar2 = zip_get_archive_flag(param_1,1,8);
              if (iVar2 != 0) goto LAB_00195204;
              if (param_1[9] == -1) {
                iVar2 = param_1[7];
                if ((iVar2 != 0) && (*(int *)(iVar2 + 0x10) != 0)) {
                  iVar2 = _zip_memdup(*(int *)(iVar2 + 0x10),*(undefined2 *)(iVar2 + 0x14),puVar8);
                  piVar3[4] = iVar2;
                  if (iVar2 == 0) goto LAB_001956b8;
                  *(undefined2 *)(piVar3 + 5) = *(undefined2 *)(param_1[7] + 0x14);
                }
                goto LAB_00195204;
              }
              iVar2 = _zip_memdup(param_1[8],param_1[9],puVar8);
              piVar3[4] = iVar2;
              if (iVar2 != 0) {
                *(short *)(piVar3 + 5) = (short)param_1[9];
                goto LAB_00195204;
              }
            }
            else {
              iVar2 = _zip_memdup("TORRENTZIPPED-XXXXXXXX",0x16,puVar8);
              if (iVar2 != 0) {
                uVar10 = 0x16;
              }
              piVar3[4] = iVar2;
              if (iVar2 == 0) goto LAB_001956b8;
              *(undefined2 *)(piVar3 + 5) = uVar10;
LAB_00195204:
              __s = (char *)*param_1;
              sVar4 = strlen(__s);
              param0 = malloc(sVar4 + 8);
              if (param0 == (char *)0x0) {
                _zip_error_set(puVar8,0xe,0);
              }
              else {
                sprintf(param0,"%s.XXXXXX",__s);
                iVar2 = mkstemp(param0);
                if (iVar2 == -1) {
                  puVar7 = (undefined4 *)__errno();
                  _zip_error_set(puVar8,0xc,*puVar7);
                  free(param0);
                }
                else {
                  pFVar5 = fdopen(iVar2,"r+b");
                  if (pFVar5 != (FILE *)0x0) {
                    iVar2 = param_1[10];
                    if (0 < iVar2) {
                      iVar16 = 0;
                      iVar18 = 0;
                      iVar13 = 0;
                      do {
                        if (*(int *)(param_1[0xc] + iVar16) != 1) {
                          *(int *)((int)__ptr + iVar18 * 8) = iVar13;
                          uVar12 = zip_get_name(param_1,iVar13,0);
                          *(undefined4 *)((int)__ptr + iVar18 * 8 + 4) = uVar12;
                          iVar2 = param_1[10];
                          iVar18 = iVar18 + 1;
                        }
                        iVar13 = iVar13 + 1;
                        iVar16 = iVar16 + 0x14;
                      } while (iVar13 < iVar2);
                    }
                    iVar2 = zip_get_archive_flag(param_1,1,0);
                    if (iVar2 != 0) {
                      qsort(__ptr,sVar15,8,(__compar_fn_t)&LAB_00194b10);
                    }
                    iVar2 = zip_get_archive_flag(param_1,1,0);
                    if (iVar2 == 1) {
                      uVar9 = zip_get_archive_flag(param_1,1,8);
                      local_b8 = 1 - uVar9;
                      if (1 < uVar9) {
                        local_b8 = 0;
                      }
                    }
                    else {
                      local_b8 = 0;
                    }
                    iVar2 = 0;
                    do {
                      iVar13 = *(int *)((int)__ptr + iVar2 * 8);
                      iVar16 = iVar13 * 0x14;
                      if ((1 < *(int *)(param_1[0xc] + iVar16) - 2U) && (local_b8 == 0)) {
                        iVar14 = iVar13 * 0x3c;
                        iVar18 = fseek((FILE *)param_1[1],
                                       *(long *)(*(int *)param_1[7] + iVar14 + 0x38),0);
                        if (iVar18 == 0) {
                          iVar18 = _zip_dirent_read(auStack_74,param_1[1],0,0,1,puVar8);
                          if (iVar18 == 0) {
                            memcpy((void *)(*piVar3 + iVar2 * 0x3c),
                                   (void *)(*(int *)param_1[7] + iVar14),0x3c);
                            if ((local_70 & 8) != 0) {
                              piVar11 = (int *)param_1[7];
                              local_70 = local_70 & 0xfff7;
                              local_68 = *(undefined4 *)(*piVar11 + iVar14 + 0xc);
                              local_64 = *(undefined4 *)(*piVar11 + iVar14 + 0x10);
                              local_60 = *(undefined4 *)(*piVar11 + iVar14 + 0x14);
                              iVar18 = *piVar3 + iVar2 * 0x3c;
                              *(ushort *)(iVar18 + 4) = *(ushort *)(iVar18 + 4) & 0xfff7;
                            }
                            goto LAB_001957b4;
                          }
                          goto LAB_00195140;
                        }
                        goto LAB_0019512c;
                      }
                      _zip_dirent_init(auStack_74);
                      iVar18 = zip_get_archive_flag(param_1,1,0);
                      if (iVar18 != 0) {
                        _zip_dirent_torrent_normalize(auStack_74);
                      }
                      iVar18 = iVar2 * 0x3c;
                      memcpy((void *)(*piVar3 + iVar18),auStack_74,0x3c);
                      if (*(int *)(param_1[0xc] + iVar16 + 8) == 0) {
                        if (*(int *)(param_1[0xc] + iVar16) == 3) {
                          local_5c = strdup("-");
                          local_58 = 1;
                          *(undefined **)(*piVar3 + iVar18 + 0x18) = &DAT_00234058;
                          *(undefined2 *)(*piVar3 + iVar18 + 0x1c) = 1;
                        }
                        else {
                          piVar11 = (int *)param_1[7];
                          local_5c = strdup(*(char **)(*piVar11 + iVar13 * 0x3c + 0x18));
                          sVar4 = strlen(local_5c);
                          local_58 = (undefined2)sVar4;
                          *(undefined4 *)(*piVar3 + iVar18 + 0x18) =
                               *(undefined4 *)(*piVar11 + iVar13 * 0x3c + 0x18);
                          *(undefined2 *)(*piVar3 + iVar18 + 0x1c) = local_58;
                        }
LAB_001957b4:
                        if (*(int *)(param_1[0xc] + iVar16 + 8) != 0) goto LAB_001954ec;
                      }
                      else {
LAB_001954ec:
                        free(local_5c);
                        iVar18 = param_1[0xc];
                        local_5c = strdup(*(char **)(iVar18 + iVar16 + 8));
                        if (local_5c == (char *)0x0) goto LAB_00195140;
                        sVar4 = strlen(local_5c);
                        local_58 = (undefined2)sVar4;
                        *(undefined4 *)(*piVar3 + iVar2 * 0x3c + 0x18) =
                             *(undefined4 *)(iVar18 + iVar16 + 8);
                        *(undefined2 *)(*piVar3 + iVar2 * 0x3c + 0x1c) = local_58;
                      }
                      iVar14 = iVar2 * 0x3c;
                      iVar18 = zip_get_archive_flag(param_1,1,0);
                      if ((iVar18 == 0) && (*(int *)(param_1[0xc] + iVar16 + 0x10) != -1)) {
                        *(undefined4 *)(*piVar3 + iVar14 + 0x28) =
                             *(undefined4 *)(param_1[0xc] + iVar16 + 0xc);
                        *(short *)(*piVar3 + iVar14 + 0x2c) =
                             (short)*(undefined4 *)(param_1[0xc] + iVar16 + 0x10);
                      }
                      iVar18 = *piVar3;
                      lVar6 = ftell(pFVar5);
                      *(long *)(iVar18 + iVar14 + 0x38) = lVar6;
                      if (*(int *)(param_1[0xc] + iVar16) - 2U < 2) {
                        puVar7 = *(undefined4 **)(param_1[0xc] + iVar16 + 4);
LAB_001955f8:
                        uVar12 = puVar7[1];
                        pcVar17 = (code *)*puVar7;
                        iVar13 = (*pcVar17)(uVar12,local_90,0x1c,3);
                        if ((iVar13 < 0x1c) || (iVar13 = (*pcVar17)(uVar12,0,0,0), iVar13 < 0)) {
LAB_0019589c:
                          iVar2 = (*pcVar17)(uVar12,&local_98);
                          if (iVar2 < 8) {
                            local_98 = 0x14;
                            local_94 = 0;
                          }
                          param_1[2] = local_98;
                          param_1[3] = local_94;
                        }
                        else {
                          lVar6 = ftell(pFVar5);
                          iVar13 = _zip_dirent_write(auStack_74,pFVar5,1,puVar8);
                          if (-1 < iVar13) {
                            if (local_78 == 0) {
                              iVar13 = FUN_00194b1c(param_1,pcVar17,uVar12,local_90,pFVar5);
                            }
                            else {
                              iVar13 = FUN_00194ee0(pcVar17,uVar12,&local_7c,pFVar5,puVar8);
                            }
                            if (-1 < iVar13) {
                              iVar13 = (*pcVar17)(uVar12,0,0,2);
                              if (iVar13 < 0) goto LAB_0019589c;
                              __off = ftell(pFVar5);
                              iVar13 = fseek(pFVar5,lVar6,0);
                              if (-1 < iVar13) {
                                local_6e = local_78;
                                local_68 = local_88;
                                local_60 = local_80;
                                local_6c = local_84;
                                local_64 = local_7c;
                                iVar13 = zip_get_archive_flag(param_1,1,0);
                                if (iVar13 != 0) {
                                  _zip_dirent_torrent_normalize(auStack_74);
                                }
                                iVar13 = _zip_dirent_write(auStack_74,pFVar5,1,puVar8);
                                if (iVar13 < 0) goto LAB_00195140;
                                iVar13 = fseek(pFVar5,__off,0);
                                if (-1 < iVar13) {
                                  *(undefined4 *)(*piVar3 + iVar14 + 8) = local_6c;
                                  *(short *)(*piVar3 + iVar14 + 6) = local_6e;
                                  *(undefined4 *)(*piVar3 + iVar14 + 0x10) = local_64;
                                  *(undefined4 *)(*piVar3 + iVar14 + 0x14) = local_60;
                                  *(undefined4 *)(*piVar3 + iVar14 + 0xc) = local_68;
                                  goto LAB_0019544c;
                                }
                              }
LAB_0019512c:
                              puVar7 = (undefined4 *)__errno();
                              _zip_error_set(puVar8,4,*puVar7);
                            }
                          }
                        }
LAB_00195140:
                        free(__ptr);
                        goto LAB_00195148;
                      }
                      if (local_b8 != 0) {
                        puVar7 = (undefined4 *)
                                 zip_source_zip(param_1,param_1,iVar13,0x10,0,0xffffffff);
                        if (puVar7 != (undefined4 *)0x0) goto LAB_001955f8;
                        goto LAB_00195140;
                      }
                      iVar13 = _zip_dirent_write(auStack_74,pFVar5,1,puVar8);
                      if ((iVar13 < 0) ||
                         (iVar13 = FUN_00194dd8(param_1[1],*(undefined4 *)(*piVar3 + iVar14 + 0x10),
                                                pFVar5,puVar8), iVar13 < 0)) goto LAB_00195140;
LAB_0019544c:
                      _zip_dirent_finalize(auStack_74);
                      iVar2 = iVar2 + 1;
                    } while (iVar2 < (int)sVar15);
                    free(__ptr);
                    iVar2 = _zip_cdir_write(piVar3,pFVar5,puVar8);
                    if (iVar2 < 0) {
LAB_00195148:
                      piVar3[1] = 0;
                      _zip_cdir_free(piVar3);
                      _zip_dirent_finalize(auStack_74);
                      fclose(pFVar5);
                    }
                    else {
                      iVar2 = zip_get_archive_flag(param_1,1,0);
                      if (iVar2 != 0) {
                        lVar6 = ftell(pFVar5);
                        iVar2 = _zip_filerange_crc(pFVar5,piVar3[3],piVar3[2],local_90,puVar8);
                        if (-1 < iVar2) {
                          snprintf(acStack_38,9,"%08lX",local_90[0]);
                          iVar2 = fseek(pFVar5,lVar6 + -8,0);
                          if (iVar2 < 0) {
                            puVar7 = (undefined4 *)__errno();
                            _zip_error_set(puVar8,4,*puVar7);
                          }
                          else {
                            sVar15 = fwrite(acStack_38,8,1,pFVar5);
                            if (sVar15 == 1) goto LAB_0019595c;
                            puVar7 = (undefined4 *)__errno();
                            _zip_error_set(puVar8,6,*puVar7);
                          }
                        }
                        goto LAB_00195148;
                      }
LAB_0019595c:
                      piVar3[1] = 0;
                      _zip_cdir_free(piVar3);
                      iVar2 = fclose(pFVar5);
                      if (iVar2 == 0) {
                        pFVar5 = (FILE *)param_1[1];
                        if (pFVar5 != (FILE *)0x0) {
                          fclose(pFVar5);
                          param_1[1] = 0;
                        }
                        iVar2 = rename(param0,(char *)*param_1);
                        if (iVar2 == 0) {
                          __mask = umask(0);
                          umask(__mask);
                          chmod((char *)*param_1,~__mask & 0x1b6);
                          _zip_free(param_1);
                          free(param0);
                          uVar12 = 0;
                          goto LAB_001950e8;
                        }
                        puVar7 = (undefined4 *)__errno();
                        _zip_error_set(puVar8,2,*puVar7);
                        remove(param0);
                        free(param0);
                        if (pFVar5 != (FILE *)0x0) {
                          uVar12 = 0xffffffff;
                          pFVar5 = fopen((char *)*param_1,"rb");
                          param_1[1] = pFVar5;
                          goto LAB_001950e8;
                        }
                        goto LAB_00195178;
                      }
                      puVar7 = (undefined4 *)__errno();
                      _zip_error_set(puVar8,3,*puVar7);
                    }
                    remove(param0);
                    free(param0);
                    goto LAB_00195178;
                  }
                  puVar7 = (undefined4 *)__errno();
                  _zip_error_set(puVar8,0xc,*puVar7);
                  close(iVar2);
                  remove(param0);
                  free(param0);
                }
              }
            }
LAB_001956b8:
            _zip_cdir_free(piVar3);
          }
          free(__ptr);
          uVar12 = 0xffffffff;
          goto LAB_001950e8;
        }
      }
    }
    _zip_free(param_1);
    uVar12 = 0;
  }
LAB_001950e8:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar12);
  }
  return;
}



/* 0x00185de0 _zip_cdir_grow */

undefined4 _zip_cdir_grow(undefined4 *param_1,int param_2,undefined4 param_3)

{
  void *pvVar1;
  
  if (param_2 < (int)param_1[1]) {
    _zip_error_set(param_3,0x14,0);
    return 0xffffffff;
  }
  pvVar1 = realloc((void *)*param_1,param_2 * 0x3c);
  if (pvVar1 == (void *)0x0) {
    _zip_error_set(param_3,0xe);
    return 0xffffffff;
  }
  param_1[1] = param_2;
  *param_1 = pvVar1;
  return 0;
}



/* 0x00185e50 _zip_cdir_new */

undefined4 * _zip_cdir_new(int param_1,undefined4 param_2)

{
  undefined4 *__ptr;
  void *pvVar1;
  
  __ptr = malloc(0x18);
  if (__ptr == (undefined4 *)0x0) {
    _zip_error_set(param_2,0xe,0);
    return (undefined4 *)0x0;
  }
  pvVar1 = malloc(param_1 * 0x3c);
  *__ptr = pvVar1;
  if (pvVar1 == (void *)0x0) {
    _zip_error_set(param_2,0xe,0);
    free(__ptr);
    return (undefined4 *)0x0;
  }
  __ptr[1] = param_1;
  __ptr[3] = 0;
  __ptr[2] = 0;
  __ptr[4] = 0;
  *(undefined2 *)(__ptr + 5) = 0;
  return __ptr;
}



/* 0x00185ee0 _zip_dirent_finalize */

void _zip_dirent_finalize(int param_1)

{
  free(*(void **)(param_1 + 0x18));
  *(undefined4 *)(param_1 + 0x18) = 0;
  free(*(void **)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0x20) = 0;
  free(*(void **)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}



/* 0x00185f14 _zip_cdir_free */

void _zip_cdir_free(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  if (0 < param_1[1]) {
    iVar1 = 0;
    iVar2 = iVar1;
    do {
      iVar2 = iVar2 + 1;
      _zip_dirent_finalize(*param_1 + iVar1);
      iVar1 = iVar1 + 0x3c;
    } while (iVar2 < param_1[1]);
  }
  free((void *)param_1[4]);
  free((void *)*param_1);
  free(param_1);
  return;
}



/* 0x00185f74 _zip_dirent_init */

void _zip_dirent_init(undefined2 *param_1)

{
  param_1[1] = 0x14;
  *param_1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  param_1[0xe] = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  param_1[0x12] = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}



/* 0x00185fc8 _zip_dirent_torrent_normalize */

void _zip_dirent_torrent_normalize(undefined2 *param_1)

{
  tm *ptVar1;
  time_t atStack_1c [2];
  
  if (DAT_00245bac == 0) {
    DAT_00245bb0 = 0;
    DAT_00245bc8 = 0;
    DAT_00245bcc = 0;
    DAT_00245bd0 = 0;
    DAT_00245bb8 = 0x17;
    DAT_00245bbc = 0x18;
    DAT_00245bc0 = 0xb;
    DAT_00245bc4 = 0x60;
    DAT_00245bb4 = 0x20;
    time(atStack_1c);
    ptVar1 = localtime(atStack_1c);
    DAT_00245bd4 = ptVar1->tm_gmtoff;
    DAT_00245bd8 = ptVar1->tm_zone;
    DAT_00245bac = mktime((tm *)&DAT_00245bb0);
  }
  *(int *)(param_1 + 4) = DAT_00245bac;
  param_1[1] = 0x14;
  param_1[2] = 2;
  param_1[3] = 8;
  *param_1 = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  free(*(void **)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x10) = 0;
  param_1[0x12] = 0;
  free(*(void **)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x14) = 0;
  param_1[0x16] = 0;
  return;
}



/* 0x001860b4 _zip_dirent_write */

uint _zip_dirent_write(undefined2 *param_1,FILE *param_2,int param_3,undefined4 param_4)

{
  tm *ptVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  time_t local_1c;
  
  if (param_3 == 0) {
    fwrite(&DAT_00234078,1,4,param_2);
    FUN_00195c6c(*param_1,param_2);
  }
  else {
    fwrite(&DAT_00234070,1,4,param_2);
  }
  FUN_00195c6c(param_1[1],param_2);
  FUN_00195c6c(param_1[2],param_2);
  FUN_00195c6c(param_1[3],param_2);
  local_1c = *(time_t *)(param_1 + 4);
  ptVar1 = localtime(&local_1c);
  iVar4 = ptVar1->tm_mon;
  iVar6 = ptVar1->tm_year;
  iVar5 = ptVar1->tm_mday;
  FUN_00195c6c(ptVar1->tm_hour * 0x800 + ptVar1->tm_min * 0x20 + (ptVar1->tm_sec >> 1) & 0xffff,
               param_2);
  FUN_00195c6c((iVar4 + 1) * 0x20 + (iVar6 + -0x50) * 0x200 + iVar5 & 0xffff,param_2);
  FUN_00195c28(*(undefined4 *)(param_1 + 6),param_2);
  FUN_00195c28(*(undefined4 *)(param_1 + 8),param_2);
  FUN_00195c28(*(undefined4 *)(param_1 + 10),param_2);
  FUN_00195c6c(param_1[0xe],param_2);
  FUN_00195c6c(param_1[0x12],param_2);
  if (param_3 == 0) {
    FUN_00195c6c(param_1[0x16],param_2);
    FUN_00195c6c(param_1[0x17],param_2);
    FUN_00195c6c(param_1[0x18],param_2);
    FUN_00195c28(*(undefined4 *)(param_1 + 0x1a),param_2);
    FUN_00195c28(*(undefined4 *)(param_1 + 0x1c),param_2);
  }
  if ((ushort)param_1[0xe] != 0) {
    fwrite(*(void **)(param_1 + 0xc),1,(uint)(ushort)param_1[0xe],param_2);
  }
  if ((ushort)param_1[0x12] != 0) {
    fwrite(*(void **)(param_1 + 0x10),1,(uint)(ushort)param_1[0x12],param_2);
  }
  if ((param_3 == 0) && ((ushort)param_1[0x16] != 0)) {
    fwrite(*(void **)(param_1 + 0x14),1,(uint)(ushort)param_1[0x16],param_2);
  }
  uVar2 = *(ushort *)&param_2->_IO_read_base & 0x40;
  if ((*(ushort *)&param_2->_IO_read_base & 0x40) != 0) {
    puVar3 = (undefined4 *)__errno();
    _zip_error_set(param_4,6,*puVar3);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* 0x001862c4 _zip_cdir_write */

uint _zip_cdir_write(int *param_1,FILE *param_2,undefined4 param_3)

{
  long lVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  lVar1 = ftell(param_2);
  param_1[3] = lVar1;
  if (0 < param_1[1]) {
    iVar4 = 0;
    iVar5 = iVar4;
    do {
      iVar2 = _zip_dirent_write(*param_1 + iVar4,param_2,0,param_3);
      iVar5 = iVar5 + 1;
      if (iVar2 != 0) {
        return 0xffffffff;
      }
      iVar4 = iVar4 + 0x3c;
    } while (iVar5 < param_1[1]);
  }
  lVar1 = ftell(param_2);
  param_1[2] = lVar1 - param_1[3];
  fwrite(&DAT_00234080,1,4,param_2);
  FUN_00195c28(0,param_2);
  FUN_00195c6c((short)param_1[1],param_2);
  FUN_00195c6c((short)param_1[1],param_2);
  FUN_00195c28(param_1[2],param_2);
  FUN_00195c28(param_1[3],param_2);
  FUN_00195c6c((short)param_1[5],param_2);
  fwrite((void *)param_1[4],1,(uint)*(ushort *)(param_1 + 5),param_2);
  if ((*(ushort *)&param_2->_IO_read_base & 0x40) == 0) {
    return *(ushort *)&param_2->_IO_read_base & 0x40;
  }
  puVar3 = (undefined4 *)__errno();
  _zip_error_set(param_3,6,*puVar3);
  return 0xffffffff;
}



/* 0x001863ec _zip_read2 */

undefined2 _zip_read2(undefined4 *param_1)

{
  undefined2 uVar1;
  
  uVar1 = *(undefined2 *)*param_1;
  *param_1 = (undefined2 *)*param_1 + 1;
  return uVar1;
}



/* 0x00186410 _zip_read4 */

undefined4 _zip_read4(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)*param_1;
  *param_1 = (undefined4 *)*param_1 + 1;
  return uVar1;
}



/* 0x00186438 _zip_dirent_read */

void _zip_dirent_read(undefined2 *param_1,FILE *param_2,int *param_3,uint *param_4,int param_5,
                     undefined4 param_6)

{
  short sVar1;
  undefined1 *puVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  time_t tVar6;
  undefined4 uVar7;
  size_t sVar8;
  undefined4 *puVar9;
  undefined *__s2;
  uint uVar10;
  uint uVar11;
  size_t __n;
  undefined1 *local_8c;
  tm local_88;
  undefined1 auStack_5c [48];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  if (param_5 == 0) {
    __n = 0x2e;
  }
  else {
    __n = 0x1e;
  }
  if ((param_4 == (uint *)0x0) || (__n <= *param_4)) {
    if (param_3 == (int *)0x0) {
      sVar8 = fread(auStack_5c,1,__n,param_2);
      if (sVar8 < __n) {
        puVar9 = (undefined4 *)__errno();
        _zip_error_set(param_6,5,*puVar9);
        uVar7 = 0xffffffff;
        goto LAB_00196640;
      }
      local_8c = auStack_5c;
    }
    else {
      local_8c = (undefined1 *)*param_3;
    }
    puVar2 = local_8c;
    __s2 = &DAT_00234070;
    if (param_5 == 0) {
      __s2 = &DAT_00234078;
    }
    iVar4 = memcmp(local_8c,__s2,4);
    if (iVar4 == 0) {
      local_8c = puVar2 + 4;
      if (param_5 == 0) {
        uVar3 = _zip_read2(&local_8c);
        *param_1 = uVar3;
      }
      else {
        *param_1 = 0;
      }
      uVar3 = _zip_read2(&local_8c);
      param_1[1] = uVar3;
      uVar3 = _zip_read2(&local_8c);
      param_1[2] = uVar3;
      uVar3 = _zip_read2(&local_8c);
      param_1[3] = uVar3;
      uVar5 = _zip_read2(&local_8c);
      local_88.tm_mday = _zip_read2(&local_8c);
      local_88.tm_sec = (uVar5 & 0x1f) << 1;
      local_88.tm_mon = (local_88.tm_mday >> 5 & 0xfU) - 1;
      local_88.tm_year = (local_88.tm_mday >> 9) + 0x50;
      local_88.tm_mday = local_88.tm_mday & 0x1f;
      local_88.tm_hour = (int)uVar5 >> 0xb;
      local_88.tm_min = (int)uVar5 >> 5 & 0x3f;
      local_88.tm_isdst = -1;
      tVar6 = mktime(&local_88);
      *(time_t *)(param_1 + 4) = tVar6;
      uVar7 = _zip_read4(&local_8c);
      *(undefined4 *)(param_1 + 6) = uVar7;
      uVar7 = _zip_read4(&local_8c);
      *(undefined4 *)(param_1 + 8) = uVar7;
      uVar7 = _zip_read4(&local_8c);
      *(undefined4 *)(param_1 + 10) = uVar7;
      uVar3 = _zip_read2(&local_8c);
      param_1[0xe] = uVar3;
      uVar5 = _zip_read2(&local_8c);
      param_1[0x12] = (short)uVar5;
      if (param_5 == 0) {
        uVar3 = _zip_read2(&local_8c);
        param_1[0x16] = uVar3;
        uVar3 = _zip_read2(&local_8c);
        param_1[0x17] = uVar3;
        uVar3 = _zip_read2(&local_8c);
        param_1[0x18] = uVar3;
        uVar7 = _zip_read4(&local_8c);
        *(undefined4 *)(param_1 + 0x1a) = uVar7;
        uVar7 = _zip_read4(&local_8c);
        uVar5 = (uint)(ushort)param_1[0x12];
        uVar11 = (uint)(ushort)param_1[0x16];
        *(undefined4 *)(param_1 + 0x1c) = uVar7;
      }
      else {
        uVar11 = 0;
        param_1[0x16] = 0;
        param_1[0x17] = 0;
        param_1[0x18] = 0;
        *(undefined4 *)(param_1 + 0x1a) = 0;
        *(undefined4 *)(param_1 + 0x1c) = 0;
      }
      uVar10 = (uint)(ushort)param_1[0xe];
      uVar11 = uVar10 + uVar5 + uVar11 + __n;
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      if ((param_4 == (uint *)0x0) || (uVar11 <= *param_4)) {
        if (param_3 == (int *)0x0) {
          if (uVar10 != 0) {
            iVar4 = FUN_00195c90(param_2,uVar10,1,param_6);
            *(int *)(param_1 + 0xc) = iVar4;
            if (iVar4 == 0) goto LAB_00196770;
            uVar5 = (uint)(ushort)param_1[0x12];
          }
          if (uVar5 != 0) {
            iVar4 = FUN_00195c90(param_2,uVar5,0);
            *(int *)(param_1 + 0x10) = iVar4;
            if (iVar4 == 0) goto LAB_00196770;
          }
          if (param_1[0x16] != 0) {
            iVar4 = FUN_00195c90(param_2,param_1[0x16],0);
            *(int *)(param_1 + 0x14) = iVar4;
            if (iVar4 == 0) goto LAB_00196770;
          }
        }
        else {
          if (uVar10 != 0) {
            iVar4 = FUN_00195d4c(&local_8c,uVar10,1);
            *(int *)(param_1 + 0xc) = iVar4;
            if (iVar4 != 0) {
              uVar5 = (uint)(ushort)param_1[0x12];
              goto joined_r0x001966e8;
            }
LAB_00196770:
            uVar7 = 0xffffffff;
            goto LAB_00196640;
          }
joined_r0x001966e8:
          if (uVar5 == 0) {
            sVar1 = param_1[0x16];
          }
          else {
            iVar4 = FUN_00195d4c(&local_8c,uVar5,0,param_6);
            *(int *)(param_1 + 0x10) = iVar4;
            if (iVar4 == 0) goto LAB_00196770;
            sVar1 = param_1[0x16];
          }
          if (sVar1 != 0) {
            iVar4 = FUN_00195d4c(&local_8c,sVar1,0,param_6);
            *(int *)(param_1 + 0x14) = iVar4;
            if (iVar4 == 0) goto LAB_00196770;
          }
          *param_3 = (int)local_8c;
        }
        uVar7 = 0;
        if (param_4 != (uint *)0x0) {
          *param_4 = *param_4 - uVar11;
        }
        goto LAB_00196640;
      }
    }
  }
  _zip_error_set(param_6,0x13,0);
  uVar7 = 0xffffffff;
LAB_00196640:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}



/* 0x00186828 _zip_error_clear */

void _zip_error_clear(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}



/* 0x00186838 _zip_error_copy */

void _zip_error_copy(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  return;
}



/* 0x0018684c _zip_error_fini */

void _zip_error_fini(int param_1)

{
  free(*(void **)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



/* 0x00186868 _zip_error_get */

void _zip_error_get(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *param_1;
  }
  if (param_3 != (undefined4 *)0x0) {
    iVar1 = zip_error_get_sys_type(*param_1);
    if (iVar1 != 0) {
      *param_3 = param_1[1];
      return;
    }
    *param_3 = 0;
  }
  return;
}



/* 0x001868ac _zip_error_init */

void _zip_error_init(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



/* 0x001868c0 _zip_error_set */

void _zip_error_set(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = param_2;
    param_1[1] = param_3;
  }
  return;
}



/* 0x001868d0 zip_error_get_sys_type */

undefined4 zip_error_get_sys_type(int param_1)

{
  if ((param_1 < 0) || (0x17 < param_1)) {
    return 0;
  }
  return *(undefined4 *)(_zip_err_type + param_1 * 4);
}



/* 0x0018690c zip_fclose */

int zip_fclose(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_1[0xc] != 0) {
    inflateEnd();
  }
  free((void *)param_1[0xb]);
  free((void *)param_1[0xc]);
  iVar1 = *(int *)(*param_1 + 0x34);
  if (0 < iVar1) {
    puVar4 = *(undefined4 **)(*param_1 + 0x3c);
    puVar2 = puVar4;
    if ((int *)*puVar4 != param_1) {
      iVar3 = 0;
      do {
        puVar2 = puVar2 + 1;
        iVar3 = iVar3 + 1;
        if (iVar3 == iVar1) goto LAB_00196980;
      } while ((int *)*puVar2 != param_1);
    }
    *puVar2 = puVar4[iVar1 + 0x3fffffff];
    *(int *)(*param_1 + 0x34) = *(int *)(*param_1 + 0x34) + -1;
  }
LAB_00196980:
  iVar1 = param_1[1];
  if ((iVar1 == 0) && ((param_1[4] & 5U) == 5)) {
    if (param_1[10] == param_1[9]) {
      iVar1 = 0;
    }
    else {
      iVar1 = 7;
    }
  }
  free(param_1);
  return iVar1;
}



/* 0x001869e8 _zip_filerange_crc */

void _zip_filerange_crc(FILE *param_1,long param_2,size_t param_3,undefined4 *param_4,
                       undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  size_t sVar4;
  undefined4 *puVar5;
  undefined1 auStack_202c [8192];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  uVar1 = crc32(0,0,0);
  *param_4 = uVar1;
  iVar2 = fseek(param_1,param_2,0);
  if (iVar2 == 0) {
    uVar1 = 0;
    if (0 < (int)param_3) {
      do {
        sVar4 = param_3;
        if (0x1fff < (int)param_3) {
          sVar4 = 0x2000;
        }
        sVar4 = fread(auStack_202c,1,sVar4,param_1);
        if (sVar4 == 0) {
          puVar5 = (undefined4 *)__errno();
          _zip_error_set(param_5,5,*puVar5);
          uVar1 = 0xffffffff;
          break;
        }
        uVar3 = crc32(*param_4,auStack_202c);
        param_3 = param_3 - sVar4;
        *param_4 = uVar3;
      } while (0 < (int)param_3);
    }
  }
  else {
    puVar5 = (undefined4 *)__errno();
    _zip_error_set(param_5,4,*puVar5);
    uVar1 = 0xffffffff;
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}



/* 0x00186afc zip_fopen */

int * zip_fopen(int param_1,undefined4 param_2,uint param_3,int *param_4)

{
  short sVar1;
  int iVar2;
  int *__ptr;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  uint uVar6;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar2 = zip_name_locate();
  if (iVar2 < 0) {
    return (int *)0x0;
  }
  if ((-1 < iVar2) && (param_4 = *(int **)(param_1 + 0x28), iVar2 < (int)param_4)) {
    if (((param_3 & 8) == 0) &&
       (uVar6 = *(int *)(*(int *)(param_1 + 0x30) + iVar2 * 0x14) - 2, uVar6 < 2)) {
      _zip_error_set(param_1 + 8,0xf,0,uVar6,unaff_r4,unaff_r5);
      return (int *)0x0;
    }
    param_4 = *(int **)(param_1 + 0x1c);
    if (iVar2 < param_4[1]) {
      iVar7 = iVar2 * 0x3c;
      sVar1 = *(short *)(*param_4 + iVar7 + 6);
      if (sVar1 == 0) {
        iVar8 = 4;
      }
      else if (sVar1 == 8) {
        if ((param_3 & 4) == 0) {
          iVar8 = 6;
        }
        else {
          iVar8 = 0;
        }
      }
      else {
        if ((param_3 & 4) == 0) {
          _zip_error_set(param_1 + 8,0x10,0,sVar1,unaff_r4,unaff_r5);
          return (int *)0x0;
        }
        iVar8 = 0;
      }
      __ptr = malloc(0x34);
      if (__ptr == (int *)0x0) {
        _zip_error_set(param_1 + 8,0xe,0);
      }
      else {
        iVar5 = *(int *)(param_1 + 0x34);
        if (iVar5 < *(int *)(param_1 + 0x38) + -1) {
          pvVar4 = *(void **)(param_1 + 0x3c);
        }
        else {
          iVar9 = *(int *)(param_1 + 0x38) + 10;
          pvVar4 = realloc(*(void **)(param_1 + 0x3c),iVar9 * 4);
          if (pvVar4 == (void *)0x0) {
            _zip_error_set(param_1 + 8,0xe,0);
            free(__ptr);
            __ptr = (int *)0x0;
            goto LAB_00196d14;
          }
          iVar5 = *(int *)(param_1 + 0x34);
          *(int *)(param_1 + 0x38) = iVar9;
          *(void **)(param_1 + 0x3c) = pvVar4;
        }
        *(int *)(param_1 + 0x34) = iVar5 + 1;
        *(int **)((int)pvVar4 + iVar5 * 4) = __ptr;
        *__ptr = param_1;
        _zip_error_init(__ptr + 1);
        __ptr[4] = 0;
        iVar5 = crc32(0,0,0);
        __ptr[9] = iVar5;
        __ptr[10] = 0;
        __ptr[8] = 0;
        __ptr[7] = 0;
        __ptr[6] = 0;
        __ptr[0xb] = 0;
        __ptr[0xc] = 0;
        __ptr[5] = -1;
      }
LAB_00196d14:
      __ptr[4] = iVar8;
      __ptr[5] = (uint)*(ushort *)(**(int **)(param_1 + 0x1c) + iVar7 + 6);
      __ptr[7] = *(int *)(**(int **)(param_1 + 0x1c) + iVar7 + 0x14);
      __ptr[8] = *(int *)(**(int **)(param_1 + 0x1c) + iVar7 + 0x10);
      __ptr[10] = *(int *)(**(int **)(param_1 + 0x1c) + iVar7 + 0xc);
      iVar2 = _zip_file_get_offset(param_1,iVar2);
      __ptr[6] = iVar2;
      if (iVar2 != 0) {
        if ((__ptr[4] & 2U) == 0) {
          __ptr[7] = __ptr[8];
          return __ptr;
        }
        pvVar4 = malloc(0x2000);
        __ptr[0xb] = (int)pvVar4;
        if (pvVar4 != (void *)0x0) {
          iVar2 = _zip_file_fillbuf(pvVar4,0x2000,__ptr);
          if (iVar2 < 1) {
            _zip_error_copy(param_1 + 8,__ptr + 1);
            zip_fclose(__ptr);
            return (int *)0x0;
          }
          piVar3 = malloc(0x38);
          __ptr[0xc] = (int)piVar3;
          if (piVar3 != (int *)0x0) {
            iVar7 = __ptr[0xb];
            piVar3[1] = iVar2;
            *piVar3 = iVar7;
            piVar3[8] = 0;
            piVar3[9] = 0;
            piVar3[10] = 0;
            iVar2 = inflateInit2_(piVar3,0xfffffff1,"1.2.3",0x38);
            if (iVar2 == 0) {
              return __ptr;
            }
            _zip_error_set(param_1 + 8,0xd);
            zip_fclose(__ptr);
            return (int *)0x0;
          }
        }
        _zip_error_set(param_1 + 8,0xe,0);
      }
      zip_fclose(__ptr);
      return (int *)0x0;
    }
  }
  _zip_error_set(param_1 + 8,0x12,0,param_4,unaff_r4,unaff_r5);
  return (int *)0x0;
}



/* 0x00186b2c _zip_file_fillbuf */

size_t _zip_file_fillbuf(void *param_1,uint param_2,int *param_3)

{
  int iVar1;
  size_t sVar2;
  undefined4 *puVar3;
  uint __n;
  
  if (param_3[1] == 0) {
    if ((param_3[4] & 1U) == 0) {
      sVar2 = 0;
      if ((param_3[8] != 0) && (param_2 != 0)) {
        iVar1 = fseek(*(FILE **)(*param_3 + 4),param_3[6],0);
        if (iVar1 < 0) {
          puVar3 = (undefined4 *)__errno();
          _zip_error_set(param_3 + 1,4,*puVar3);
          sVar2 = 0xffffffff;
        }
        else {
          __n = param_3[8];
          if (param_2 < (uint)param_3[8]) {
            __n = param_2;
          }
          sVar2 = fread(param_1,1,__n,*(FILE **)(*param_3 + 4));
          if (sVar2 == 0) {
            _zip_error_set(param_3 + 1,0x11,0);
            sVar2 = 0xffffffff;
          }
          else if ((int)sVar2 < 0) {
            puVar3 = (undefined4 *)__errno();
            _zip_error_set(param_3 + 1,5,*puVar3);
          }
          else {
            param_3[6] = param_3[6] + sVar2;
            param_3[8] = param_3[8] - sVar2;
          }
        }
      }
    }
    else {
      sVar2 = 0;
    }
  }
  else {
    sVar2 = 0xffffffff;
  }
  return sVar2;
}



/* 0x00186c34 zip_fopen_index */

int * zip_fopen_index(int param_1,int param_2,uint param_3)

{
  short sVar1;
  int *__ptr;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x28))) {
    if (((param_3 & 8) == 0) && (*(int *)(*(int *)(param_1 + 0x30) + param_2 * 0x14) - 2U < 2)) {
      _zip_error_set(param_1 + 8,0xf,0);
      return (int *)0x0;
    }
    if (param_2 < (*(int **)(param_1 + 0x1c))[1]) {
      iVar5 = param_2 * 0x3c;
      sVar1 = *(short *)(**(int **)(param_1 + 0x1c) + iVar5 + 6);
      if (sVar1 == 0) {
        iVar6 = 4;
      }
      else if (sVar1 == 8) {
        if ((param_3 & 4) == 0) {
          iVar6 = 6;
        }
        else {
          iVar6 = 0;
        }
      }
      else {
        if ((param_3 & 4) == 0) {
          _zip_error_set(param_1 + 8,0x10,0);
          return (int *)0x0;
        }
        iVar6 = 0;
      }
      __ptr = malloc(0x34);
      if (__ptr == (int *)0x0) {
        _zip_error_set(param_1 + 8,0xe,0);
      }
      else {
        iVar4 = *(int *)(param_1 + 0x34);
        if (iVar4 < *(int *)(param_1 + 0x38) + -1) {
          pvVar3 = *(void **)(param_1 + 0x3c);
        }
        else {
          iVar7 = *(int *)(param_1 + 0x38) + 10;
          pvVar3 = realloc(*(void **)(param_1 + 0x3c),iVar7 * 4);
          if (pvVar3 == (void *)0x0) {
            _zip_error_set(param_1 + 8,0xe,0);
            free(__ptr);
            __ptr = (int *)0x0;
            goto LAB_00196d14;
          }
          iVar4 = *(int *)(param_1 + 0x34);
          *(int *)(param_1 + 0x38) = iVar7;
          *(void **)(param_1 + 0x3c) = pvVar3;
        }
        *(int *)(param_1 + 0x34) = iVar4 + 1;
        *(int **)((int)pvVar3 + iVar4 * 4) = __ptr;
        *__ptr = param_1;
        _zip_error_init(__ptr + 1);
        __ptr[4] = 0;
        iVar4 = crc32(0,0,0);
        __ptr[9] = iVar4;
        __ptr[10] = 0;
        __ptr[8] = 0;
        __ptr[7] = 0;
        __ptr[6] = 0;
        __ptr[0xb] = 0;
        __ptr[0xc] = 0;
        __ptr[5] = -1;
      }
LAB_00196d14:
      __ptr[4] = iVar6;
      __ptr[5] = (uint)*(ushort *)(**(int **)(param_1 + 0x1c) + iVar5 + 6);
      __ptr[7] = *(int *)(**(int **)(param_1 + 0x1c) + iVar5 + 0x14);
      __ptr[8] = *(int *)(**(int **)(param_1 + 0x1c) + iVar5 + 0x10);
      __ptr[10] = *(int *)(**(int **)(param_1 + 0x1c) + iVar5 + 0xc);
      iVar5 = _zip_file_get_offset(param_1,param_2);
      __ptr[6] = iVar5;
      if (iVar5 != 0) {
        if ((__ptr[4] & 2U) == 0) {
          __ptr[7] = __ptr[8];
          return __ptr;
        }
        pvVar3 = malloc(0x2000);
        __ptr[0xb] = (int)pvVar3;
        if (pvVar3 != (void *)0x0) {
          iVar5 = _zip_file_fillbuf(pvVar3,0x2000,__ptr);
          if (iVar5 < 1) {
            _zip_error_copy(param_1 + 8,__ptr + 1);
            zip_fclose(__ptr);
            return (int *)0x0;
          }
          piVar2 = malloc(0x38);
          __ptr[0xc] = (int)piVar2;
          if (piVar2 != (int *)0x0) {
            iVar6 = __ptr[0xb];
            piVar2[1] = iVar5;
            *piVar2 = iVar6;
            piVar2[8] = 0;
            piVar2[9] = 0;
            piVar2[10] = 0;
            iVar5 = inflateInit2_(piVar2,0xfffffff1,"1.2.3",0x38);
            if (iVar5 == 0) {
              return __ptr;
            }
            _zip_error_set(param_1 + 8,0xd);
            zip_fclose(__ptr);
            return (int *)0x0;
          }
        }
        _zip_error_set(param_1 + 8,0xe,0);
      }
      zip_fclose(__ptr);
      return (int *)0x0;
    }
  }
  _zip_error_set(param_1 + 8,0x12,0);
  return (int *)0x0;
}



/* 0x00186f50 zip_fread */

uint zip_fread(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 4) != 0)) {
    return 0xffffffff;
  }
  uVar4 = *(uint *)(param_1 + 0x10);
  if (((uVar4 & 1) == 0) && (param_3 != 0)) {
    iVar3 = *(int *)(param_1 + 0x1c);
    if (iVar3 != 0) {
      if ((uVar4 & 2) == 0) {
        uVar4 = _zip_file_fillbuf(param_2,param_3,param_1);
        if ((int)uVar4 < 1) {
          return uVar4;
        }
        if ((*(uint *)(param_1 + 0x10) & 4) != 0) {
          uVar2 = crc32(*(undefined4 *)(param_1 + 0x24),param_2,uVar4);
          *(undefined4 *)(param_1 + 0x24) = uVar2;
        }
        *(uint *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) - uVar4;
        return uVar4;
      }
      *(undefined4 *)(*(int *)(param_1 + 0x30) + 0xc) = param_2;
      *(uint *)(*(int *)(param_1 + 0x30) + 0x10) = param_3;
      iVar1 = *(int *)(param_1 + 0x30);
      iVar7 = *(int *)(iVar1 + 0x14);
LAB_00196fb0:
      iVar3 = inflate(iVar1,2,iVar3);
      switch(iVar3) {
      case 0:
        iVar1 = *(int *)(param_1 + 0x30);
        iVar5 = *(int *)(iVar1 + 0x14);
        goto LAB_00197038;
      case 1:
        iVar1 = *(int *)(param_1 + 0x30);
        iVar5 = *(int *)(iVar1 + 0x14);
        if (iVar5 != iVar7) goto LAB_00197038;
        goto LAB_00196ffc;
      case 2:
        break;
      case -5:
        if (*(int *)(*(int *)(param_1 + 0x30) + 4) == 0) {
          iVar3 = _zip_file_fillbuf(*(undefined4 *)(param_1 + 0x2c),0x2000,param_1);
          if (iVar3 == 0) {
            _zip_error_set(param_1 + 4,0x15);
            return 0xffffffff;
          }
          if (iVar3 < 0) {
            return 0xffffffff;
          }
          **(undefined4 **)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x2c);
          *(int *)(*(int *)(param_1 + 0x30) + 4) = iVar3;
          iVar1 = *(int *)(param_1 + 0x30);
          goto LAB_00196fb0;
        }
        break;
      case -4:
        break;
      case -3:
        break;
      case -2:
        break;
      case -1:
      default:
        iVar1 = *(int *)(param_1 + 0x30);
        goto LAB_00196fb0;
      }
      _zip_error_set(param_1 + 4,0xd);
      return 0xffffffff;
    }
    *(uint *)(param_1 + 0x10) = uVar4 | 1;
    if ((uVar4 & 4) != 0) {
LAB_00196ffc:
      if (*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x28)) {
        _zip_error_set(param_1 + 4,7,0);
        return 0xffffffff;
      }
    }
  }
  return 0;
LAB_00197038:
  uVar4 = *(uint *)(param_1 + 0x1c);
  uVar6 = iVar5 - iVar7;
  if ((uVar4 <= uVar6) || (param_3 <= uVar6)) {
    if ((*(uint *)(param_1 + 0x10) & 4) != 0) {
      uVar2 = crc32(*(undefined4 *)(param_1 + 0x24),param_2,uVar6);
      uVar4 = *(uint *)(param_1 + 0x1c);
      *(undefined4 *)(param_1 + 0x24) = uVar2;
    }
    *(uint *)(param_1 + 0x1c) = uVar4 - uVar6;
    return uVar6;
  }
  goto LAB_00196fb0;
}



/* 0x00187164 _zip_free */

void _zip_free(undefined4 *param_1)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
  }
  if ((FILE *)param_1[1] != (FILE *)0x0) {
    fclose((FILE *)param_1[1]);
  }
  _zip_cdir_free(param_1[7]);
  pvVar1 = (void *)param_1[0xc];
  if (pvVar1 != (void *)0x0) {
    if (0 < (int)param_1[10]) {
      iVar3 = 0;
      iVar4 = 0;
      do {
        _zip_entry_free((int)pvVar1 + iVar3);
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x14;
        pvVar1 = (void *)param_1[0xc];
      } while (iVar4 < (int)param_1[10]);
    }
    free(pvVar1);
  }
  iVar3 = param_1[0xd];
  pvVar1 = (void *)param_1[0xf];
  if (0 < iVar3) {
    iVar4 = 0;
    do {
      while (iVar2 = *(int *)((int)pvVar1 + iVar4 * 4), *(int *)(iVar2 + 4) != 0) {
        iVar4 = iVar4 + 1;
        if (iVar3 <= iVar4) goto LAB_00197240;
      }
      _zip_error_set(iVar2 + 4,8,0);
      iVar3 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      **(undefined4 **)(param_1[0xf] + iVar3) = 0;
      iVar3 = param_1[0xd];
      pvVar1 = (void *)param_1[0xf];
    } while (iVar4 < iVar3);
  }
LAB_00197240:
  free(pvVar1);
  free(param_1);
  return;
}



/* 0x00187254 zip_get_archive_flag */

bool zip_get_archive_flag(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  if ((param_3 & 8) == 0) {
    uVar1 = *(uint *)(param_1 + 0x18);
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x14);
  }
  return (uVar1 & param_2) != 0;
}



/* 0x00187270 zip_get_num_files */

undefined4 zip_get_num_files(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x28);
  }
  return uVar1;
}



/* 0x00187280 _zip_get_name */

int _zip_get_name(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x28))) {
    if ((param_3 & 8) == 0) {
      if (*(int *)(*(int *)(param_1 + 0x30) + param_2 * 0x14) == 1) {
        _zip_error_set(param_4,0x17,0,param_4,param_4);
        return 0;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0x30) + param_2 * 0x14 + 8);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    piVar2 = *(int **)(param_1 + 0x1c);
    if ((piVar2 != (int *)0x0) && (param_2 < piVar2[1])) {
      return *(int *)(param_2 * 0x3c + *piVar2 + 0x18);
    }
  }
  _zip_error_set(param_4,0x12,0,param_4,param_4);
  return 0;
}



/* 0x0018732c zip_get_name */

int zip_get_name(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = param_1 + 8;
  if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x28))) {
    if ((param_3 & 8) == 0) {
      if (*(int *)(*(int *)(param_1 + 0x30) + param_2 * 0x14) == 1) {
        _zip_error_set(iVar3,0x17,0,iVar3,iVar3);
        return 0;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0x30) + param_2 * 0x14 + 8);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    piVar2 = *(int **)(param_1 + 0x1c);
    if ((piVar2 != (int *)0x0) && (param_2 < piVar2[1])) {
      return *(int *)(param_2 * 0x3c + *piVar2 + 0x18);
    }
  }
  _zip_error_set(iVar3,0x12,0,iVar3,iVar3);
  return 0;
}



/* 0x00187334 _zip_memdup */

void * _zip_memdup(void *param_1,size_t param_2,undefined4 param_3)

{
  void *__dest;
  
  __dest = malloc(param_2);
  if (__dest == (void *)0x0) {
    _zip_error_set(param_3,0xe,0);
  }
  else {
    memcpy(__dest,param_1,param_2);
  }
  return __dest;
}



/* 0x0018737c _zip_name_locate */

int _zip_name_locate(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  code *pcVar7;
  
  if (param_2 == 0) {
    _zip_error_set(param_4,0x12,0,param_4,param_4);
    return -1;
  }
  if ((param_3 & 1) == 0) {
    pcVar7 = strcmp;
  }
  else {
    pcVar7 = strcasecmp;
  }
  if ((param_3 & 8) == 0) {
    iVar6 = *(int *)(param_1 + 0x28);
  }
  else {
    iVar6 = *(int *)(*(int *)(param_1 + 0x1c) + 4);
  }
  if (0 < iVar6) {
    if ((param_3 & 8) == 0) {
      iVar3 = 0;
      iVar4 = 0;
      if ((param_3 & 2) == 0) {
        do {
          iVar3 = _zip_get_name(param_1,iVar4,param_3,param_4);
          if ((iVar3 != 0) && (iVar3 = (*pcVar7)(param_2), iVar3 == 0)) {
            return iVar4;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 != iVar6);
      }
      else {
        do {
          pcVar5 = (char *)_zip_get_name(param_1,iVar3,param_3,param_4);
          if (pcVar5 != (char *)0x0) {
            pcVar1 = strrchr(pcVar5,0x2f);
            if (pcVar1 != (char *)0x0) {
              pcVar5 = pcVar1 + 1;
            }
            iVar4 = (*pcVar7)(param_2,pcVar5);
            if (iVar4 == 0) {
              return iVar3;
            }
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 != iVar6);
      }
    }
    else if ((param_3 & 2) == 0) {
      iVar3 = 0;
      iVar4 = 0;
      do {
        iVar2 = **(int **)(param_1 + 0x1c) + iVar4;
        iVar4 = iVar4 + 0x3c;
        if ((*(int *)(iVar2 + 0x18) != 0) && (iVar2 = (*pcVar7)(param_2), iVar2 == 0)) {
          return iVar3;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != iVar6);
    }
    else {
      iVar4 = 0;
      iVar3 = 0;
      do {
        pcVar5 = *(char **)(**(int **)(param_1 + 0x1c) + iVar4 + 0x18);
        iVar4 = iVar4 + 0x3c;
        if (pcVar5 != (char *)0x0) {
          pcVar1 = strrchr(pcVar5,0x2f);
          if (pcVar1 != (char *)0x0) {
            pcVar5 = pcVar1 + 1;
          }
          iVar2 = (*pcVar7)(param_2,pcVar5);
          if (iVar2 == 0) {
            return iVar3;
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != iVar6);
    }
  }
  _zip_error_set(param_4,9,0);
  return -1;
}



/* 0x00187544 zip_name_locate */

int zip_name_locate(int param_1,int param_2,uint param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  code *pcVar8;
  
  iVar3 = param_1 + 8;
  if (param_2 == 0) {
    _zip_error_set(iVar3,0x12,0,iVar3,iVar3);
    return -1;
  }
  if ((param_3 & 1) == 0) {
    pcVar8 = strcmp;
  }
  else {
    pcVar8 = strcasecmp;
  }
  if ((param_3 & 8) == 0) {
    iVar7 = *(int *)(param_1 + 0x28);
  }
  else {
    iVar7 = *(int *)(*(int *)(param_1 + 0x1c) + 4);
  }
  if (0 < iVar7) {
    if ((param_3 & 8) == 0) {
      iVar4 = 0;
      iVar5 = 0;
      if ((param_3 & 2) == 0) {
        do {
          iVar4 = _zip_get_name(param_1,iVar5,param_3,iVar3);
          if ((iVar4 != 0) && (iVar4 = (*pcVar8)(param_2), iVar4 == 0)) {
            return iVar5;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 != iVar7);
      }
      else {
        do {
          pcVar6 = (char *)_zip_get_name(param_1,iVar4,param_3,iVar3);
          if (pcVar6 != (char *)0x0) {
            pcVar1 = strrchr(pcVar6,0x2f);
            if (pcVar1 != (char *)0x0) {
              pcVar6 = pcVar1 + 1;
            }
            iVar5 = (*pcVar8)(param_2,pcVar6);
            if (iVar5 == 0) {
              return iVar4;
            }
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 != iVar7);
      }
    }
    else if ((param_3 & 2) == 0) {
      iVar4 = 0;
      iVar5 = 0;
      do {
        iVar2 = **(int **)(param_1 + 0x1c) + iVar5;
        iVar5 = iVar5 + 0x3c;
        if ((*(int *)(iVar2 + 0x18) != 0) && (iVar2 = (*pcVar8)(param_2), iVar2 == 0)) {
          return iVar4;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != iVar7);
    }
    else {
      iVar5 = 0;
      iVar4 = 0;
      do {
        pcVar6 = *(char **)(**(int **)(param_1 + 0x1c) + iVar5 + 0x18);
        iVar5 = iVar5 + 0x3c;
        if (pcVar6 != (char *)0x0) {
          pcVar1 = strrchr(pcVar6,0x2f);
          if (pcVar1 != (char *)0x0) {
            pcVar6 = pcVar1 + 1;
          }
          iVar2 = (*pcVar8)(param_2,pcVar6);
          if (iVar2 == 0) {
            return iVar4;
          }
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != iVar7);
    }
  }
  _zip_error_set(iVar3,9,0);
  return -1;
}



/* 0x00187880 zip_open */

void zip_open(char *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  FILE *__stream;
  long lVar2;
  void *pvVar3;
  size_t sVar4;
  void *__s1;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  ulong uVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  char *__s1_00;
  void *pvVar12;
  void *__s;
  int *piVar13;
  int local_d8;
  int *local_cc;
  int local_a8;
  ulong local_a4;
  char *local_a0 [26];
  char acStack_38 [8];
  undefined1 local_30;
  int local_2c;
  
  local_2c = __stack_chk_guard;
  if (param_1 == (char *)0x0) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0x12;
    }
  }
  else {
    iVar1 = stat(param_1,(stat *)local_a0);
    if (iVar1 == 0) {
      if ((param_2 & 2) == 0) {
        __stream = fopen(param_1,"rb");
        if (__stream == (FILE *)0x0) {
          if (param_3 == (undefined4 *)0x0) {
            iVar1 = 0;
          }
          else {
            *param_3 = 0xb;
            iVar1 = 0;
          }
          goto LAB_001978e0;
        }
        fseek(__stream,0,2);
        lVar2 = ftell(__stream);
        if (lVar2 == 0) {
          iVar1 = FUN_00197804(param_1,param_3);
          if (iVar1 != 0) {
            *(FILE **)(iVar1 + 4) = __stream;
            goto LAB_001978e0;
          }
LAB_00197fb4:
          fclose(__stream);
          goto LAB_001978e0;
        }
        if (0x10015 < lVar2) {
          lVar2 = 0x10016;
        }
        iVar1 = fseek(__stream,-lVar2,2);
        if ((iVar1 == -1) && (piVar9 = (int *)__errno(), *piVar9 != 0x1b)) {
          if (param_3 != (undefined4 *)0x0) {
            *param_3 = 4;
          }
        }
        else {
          pvVar3 = malloc(0x10016);
          if (pvVar3 == (void *)0x0) {
            if (param_3 != (undefined4 *)0x0) {
              *param_3 = 0xe;
            }
          }
          else {
            clearerr(__stream);
            sVar4 = fread(pvVar3,1,0x10016,__stream);
            local_cc = (int *)(*(ushort *)&__stream->_IO_read_base & 0x40);
            if ((*(ushort *)&__stream->_IO_read_base & 0x40) == 0) {
              _zip_error_set((stat *)local_a0,0x13,local_cc);
              local_d8 = -1;
              pvVar12 = pvVar3;
LAB_00197a04:
              iVar1 = (int)pvVar3 + (sVar4 - (int)pvVar12) + -0x12;
              if (3 < iVar1) {
                __s = pvVar12;
                do {
                  __s1 = memchr(__s,0x50,(int)pvVar12 + (iVar1 - (int)__s) + -3);
                  if (__s1 == (void *)0x0) goto LAB_00197a6c;
                  __s = (void *)((int)__s1 + 1);
                  iVar11 = memcmp(__s,&DAT_00234081,3);
                } while (iVar11 != 0);
                iVar1 = (int)pvVar3 + (sVar4 - (int)__s1) + -0x16;
                pvVar12 = __s;
                if ((iVar1 < 0) || (iVar11 = memcmp(__s1,&DAT_00234080,4), iVar11 != 0)) {
                  _zip_error_set((stat *)local_a0,0x13,0);
                }
                else {
                  iVar11 = memcmp((void *)((int)__s1 + 4),&DAT_00239d90,4);
                  if (iVar11 == 0) {
                    local_a8 = (int)__s1 + 8;
                    piVar13 = &local_a8;
                    iVar11 = _zip_read2(piVar13);
                    uVar5 = _zip_read2(piVar13);
                    piVar9 = (int *)_zip_cdir_new(uVar5,(stat *)local_a0);
                    if (piVar9 != (int *)0x0) {
                      iVar6 = _zip_read4(piVar13);
                      piVar9[2] = iVar6;
                      iVar6 = _zip_read4(piVar13);
                      piVar9[4] = 0;
                      piVar9[3] = iVar6;
                      iVar6 = _zip_read2(piVar13);
                      *(short *)(piVar9 + 5) = (short)iVar6;
                      if ((iVar1 < iVar6) || (iVar11 != piVar9[1])) {
                        _zip_error_set((stat *)local_a0,0x13,0);
                        free(piVar9);
                        goto LAB_00197a04;
                      }
                      if (((param_2 & 4) == 0) || (iVar1 == iVar6)) {
                        if (iVar6 == 0) {
LAB_00197c28:
                          uVar8 = piVar9[2];
                          if (uVar8 < (uint)((int)__s1 - (int)pvVar3)) {
                            local_a8 = (int)__s1 - uVar8;
LAB_00197c48:
                            iVar6 = 0;
                            iVar1 = piVar9[1];
                            iVar11 = 0;
                            local_a4 = uVar8;
                            do {
                              if ((iVar1 == iVar11) && (local_a4 != 0)) {
                                _zip_cdir_grow(piVar9,iVar11 + 0x10000,(stat *)local_a0);
                              }
                              iVar1 = _zip_dirent_read(*piVar9 + iVar6,__stream,piVar13,&local_a4,0,
                                                       (stat *)local_a0);
                              if (iVar1 < 0) {
                                piVar9[1] = iVar11;
                                _zip_cdir_free(piVar9);
                                goto LAB_00197a04;
                              }
                              iVar1 = piVar9[1];
                              iVar11 = iVar11 + 1;
                              iVar6 = iVar6 + 0x3c;
                            } while (iVar11 < iVar1);
                            if (local_cc == (int *)0x0) {
                              if ((param_2 & 4) == 0) {
                                local_d8 = 0;
                                local_cc = piVar9;
                              }
                              else {
                                local_d8 = FUN_001975a8(__stream,piVar9,(stat *)local_a0);
                                local_cc = piVar9;
                              }
                            }
                            else {
                              if (local_d8 < 1) {
                                local_d8 = FUN_001975a8(__stream,local_cc,(stat *)local_a0);
                              }
                              iVar1 = FUN_001975a8(__stream,piVar9,(stat *)local_a0);
                              if (local_d8 < iVar1) {
                                _zip_cdir_free(local_cc);
                                local_d8 = iVar1;
                                local_cc = piVar9;
                              }
                              else {
                                _zip_cdir_free(piVar9);
                              }
                            }
                            goto LAB_00197a04;
                          }
                          clearerr(__stream);
                          fseek(__stream,piVar9[3],0);
                          piVar13 = (int *)(*(ushort *)&__stream->_IO_read_base & 0x40);
                          if ((*(ushort *)&__stream->_IO_read_base & 0x40) == 0) {
                            lVar2 = ftell(__stream);
                            if (lVar2 == piVar9[3]) {
                              uVar8 = piVar9[2];
                              goto LAB_00197c48;
                            }
                            if (((uint)__stream->_IO_read_base & 0x40) == 0) {
                              _zip_error_set((stat *)local_a0,0x13);
                              goto LAB_00197dd4;
                            }
                          }
                          puVar7 = (undefined4 *)__errno();
                          _zip_error_set((stat *)local_a0,4,*puVar7);
                        }
                        else {
                          iVar1 = _zip_memdup((int)__s1 + 0x16,iVar6,(stat *)local_a0);
                          piVar9[4] = iVar1;
                          if (iVar1 != 0) goto LAB_00197c28;
                        }
LAB_00197dd4:
                        free(piVar9);
                        goto LAB_00197a04;
                      }
                      _zip_error_set((stat *)local_a0,0x15,0);
                      free(piVar9);
                    }
                  }
                  else {
                    _zip_error_set((stat *)local_a0,1,0);
                  }
                }
                goto LAB_00197a04;
              }
LAB_00197a6c:
              free(pvVar3);
              if (local_d8 < 0) {
                FUN_0019754c(param_3,(stat *)local_a0,0);
                _zip_cdir_free(local_cc);
              }
              else if (local_cc != (int *)0x0) {
                iVar1 = FUN_00197804(param_1,param_3);
                if (iVar1 == 0) {
                  _zip_cdir_free(local_cc);
                  goto LAB_00197fb4;
                }
                *(int **)(iVar1 + 0x1c) = local_cc;
                *(FILE **)(iVar1 + 4) = __stream;
                pvVar3 = malloc(local_cc[1] * 0x14);
                *(void **)(iVar1 + 0x30) = pvVar3;
                if (pvVar3 == (void *)0x0) {
                  if (param_3 != (undefined4 *)0x0) {
                    *param_3 = 0xe;
                  }
                  _zip_free(iVar1);
                  iVar1 = 0;
                  goto LAB_001978e0;
                }
                if (local_cc[1] < 1) {
LAB_00197b08:
                  iVar11 = *(int *)(iVar1 + 0x1c);
                  if ((iVar11 == 0) || (*(short *)(iVar11 + 0x14) != 0x16)) goto LAB_00197b20;
                  __s1_00 = *(char **)(iVar11 + 0x10);
                  iVar11 = strncmp(__s1_00,"TORRENTZIPPED-",0xe);
                  if (iVar11 != 0) goto LAB_00197b20;
                  memcpy(acStack_38,__s1_00 + 0xe,8);
                  local_30 = 0;
                  puVar7 = (undefined4 *)__errno();
                  *puVar7 = 0;
                  uVar8 = strtoul(acStack_38,local_a0,0x10);
                  if ((((uVar8 == 0xffffffff) && (piVar9 = (int *)__errno(), *piVar9 != 0)) ||
                      ((local_a0[0] != (char *)0x0 && (*local_a0[0] != '\0')))) ||
                     (iVar11 = _zip_filerange_crc(*(undefined4 *)(iVar1 + 4),
                                                  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + 0xc),
                                                  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + 8),
                                                  &local_a4,0), iVar11 < 0)) goto LAB_00197b20;
                  uVar10 = *(uint *)(iVar1 + 0x14);
                  if (uVar8 == local_a4) {
                    uVar10 = uVar10 | 1;
                    *(uint *)(iVar1 + 0x14) = uVar10;
                  }
                }
                else {
                  iVar11 = 0;
                  do {
                    _zip_entry_new(iVar1);
                    iVar11 = iVar11 + 1;
                  } while (iVar11 < local_cc[1]);
                  if (*(int *)(iVar1 + 4) != 0) goto LAB_00197b08;
LAB_00197b20:
                  uVar10 = *(uint *)(iVar1 + 0x14);
                }
                *(uint *)(iVar1 + 0x18) = uVar10;
                goto LAB_001978e0;
              }
            }
            else {
              if (param_3 != (undefined4 *)0x0) {
                *param_3 = 5;
              }
              free(pvVar3);
            }
          }
        }
        fclose(__stream);
        iVar1 = 0;
        goto LAB_001978e0;
      }
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = 10;
      }
    }
    else {
      if ((param_2 & 1) != 0) {
        iVar1 = FUN_00197804(param_1,param_3);
        goto LAB_001978e0;
      }
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = 0xb;
      }
    }
  }
  iVar1 = 0;
LAB_001978e0:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


