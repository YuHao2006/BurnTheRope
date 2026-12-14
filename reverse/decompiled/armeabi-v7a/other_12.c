/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x0016c470 FT_Outline_Embolden */

undefined4 FT_Outline_Embolden(short *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int local_48;
  int local_30;
  int local_2c;
  
  if (param_1 == (short *)0x0) {
LAB_0017c47a:
    uVar1 = 6;
  }
  else {
    param_2 = param_2 / 2;
    if (param_2 != 0) {
      iVar2 = FT_Outline_Get_Orientation();
      if (iVar2 == 2) {
        if (*param_1 == 0) {
          return 0;
        }
        goto LAB_0017c47a;
      }
      iVar11 = *(int *)(param_1 + 2);
      iVar10 = 0;
      iVar6 = -0x5a0000;
      iVar14 = 0;
      if (iVar2 != 0) {
        iVar6 = 0x5a0000;
      }
      for (; iVar14 < *param_1; iVar14 = iVar14 + 1) {
        iVar13 = iVar11 + iVar10 * 8;
        iVar15 = (int)*(short *)(*(int *)(param_1 + 6) + iVar14 * 2);
        iVar7 = *(int *)(iVar11 + iVar10 * 8);
        iVar8 = *(int *)(iVar13 + 4);
        local_30 = *(int *)(iVar11 + iVar15 * 8);
        local_2c = *(int *)(iVar11 + iVar15 * 8 + 4);
        iVar2 = iVar7;
        iVar12 = iVar8;
        for (; iVar10 <= iVar15; iVar10 = iVar10 + 1) {
          if (iVar10 < iVar15) {
            iVar9 = *(int *)(iVar13 + 0xc);
            local_48 = *(int *)(iVar13 + 8);
          }
          else {
            iVar9 = iVar8;
            local_48 = iVar7;
          }
          local_2c = iVar12 - local_2c;
          local_30 = iVar2 - local_30;
          iVar3 = FT_Atan2();
          uVar1 = FT_Atan2(local_48 - iVar2,iVar9 - iVar12);
          iVar4 = FT_Angle_Diff(iVar3,uVar1);
          iVar5 = FT_Cos(iVar4 / 2);
          if (iVar5 + 0x3fffU < 0x7fff) {
            local_2c = 0;
            local_30 = 0;
          }
          else {
            uVar1 = FT_DivFix(param_2,iVar5);
            FT_Vector_From_Polar(&local_30,uVar1,(iVar3 + iVar4 / 2) - iVar6);
          }
          iVar3 = iVar13 - iVar11;
          iVar13 = iVar13 + 8;
          *(int *)(*(int *)(param_1 + 2) + iVar3) = local_30 + param_2 + iVar2;
          *(int *)(iVar3 + *(int *)(param_1 + 2) + 4) = local_2c + param_2 + iVar12;
          local_30 = iVar2;
          local_2c = iVar12;
          iVar2 = local_48;
          iVar12 = iVar9;
        }
        iVar10 = iVar15 + 1;
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}



/* 0x0016c5c0 ft_mem_qalloc */

void ft_mem_qalloc(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 < 1) {
    if (param_2 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 6;
    }
  }
  else {
    iVar1 = (**(code **)(param_1 + 4))();
    if (iVar1 == 0) {
      uVar2 = 0x40;
    }
    else {
      uVar2 = 0;
    }
  }
  *param_3 = uVar2;
  return;
}



/* 0x0016c5e6 ft_mem_alloc */

void * ft_mem_alloc(undefined4 param_1,size_t param_2,size_t *param_3,undefined4 param_4)

{
  void *__s;
  size_t local_14;
  
  local_14 = param_2;
  __s = (void *)ft_mem_qalloc(param_1,param_2,&local_14,param_4,param_1);
  if ((local_14 == 0) && (0 < (int)param_2)) {
    memset(__s,0,param_2);
  }
  *param_3 = local_14;
  return __s;
}



/* 0x0016c60c FT_GlyphLoader_New */

undefined4 *
FT_GlyphLoader_New(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *local_14;
  undefined4 uStack_10;
  
  local_14 = param_2;
  uStack_10 = param_3;
  puVar1 = (undefined4 *)ft_mem_alloc(param_1,0x60,&local_14,param_4,param_1);
  if (local_14 == (undefined4 *)0x0) {
    *puVar1 = param_1;
    *param_2 = puVar1;
  }
  return local_14;
}



/* 0x0016c7b8 ft_mem_free */

void ft_mem_free(int param_1,int param_2)

{
  if (param_2 != 0) {
    (**(code **)(param_1 + 8))();
  }
  return;
}



/* 0x0016c7c2 FT_GlyphLoader_Reset */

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



/* 0x0016c80e FT_GlyphLoader_Done */

void FT_GlyphLoader_Done(undefined4 *param_1,undefined4 param_2,undefined4 param_3,
                        undefined4 param_4)

{
  undefined4 extraout_r2;
  undefined4 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  uVar1 = *param_1;
  FT_GlyphLoader_Reset();
  ft_mem_free(uVar1,param_1,extraout_r2,param_4);
  return;
}



/* 0x0016c828 FT_Stream_New */

int * FT_Stream_New(undefined4 *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *local_1c;
  int *piStack_18;
  
  *param_3 = 0;
  if (param_1 == (undefined4 *)0x0) {
    local_1c = (int *)0x21;
  }
  else if (param_2 == (int *)0x0) {
    local_1c = (int *)0x6;
  }
  else {
    uVar3 = *param_1;
    local_1c = param_2;
    piStack_18 = param_3;
    iVar1 = ft_mem_alloc(uVar3,0x28,&local_1c,0,param_1);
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
  return local_1c;
}



/* 0x0016c8aa FT_Stream_Free */

void FT_Stream_Free(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x1c);
    FT_Stream_Close();
    if (param_2 == 0) {
      ft_mem_free(uVar1,param_1);
      return;
    }
  }
  return;
}



/* 0x0016c908 FT_Attach_Stream */

int FT_Attach_Stream(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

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
    if (iVar4 == 0) {
      iVar1 = 0x22;
    }
    else {
      local_14 = param_2;
      iVar1 = FT_Stream_New(*(undefined4 *)(iVar4 + 4),param_2,&local_14,param_4,param_1);
      if (iVar1 == 0) {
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
  }
  return iVar1;
}



/* 0x0016c94e FT_Attach_File */

undefined4 FT_Attach_File(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 local_28 [3];
  int local_1c;
  undefined4 local_18;
  
  if (param_2 == 0) {
    uVar1 = 6;
  }
  else {
    local_18 = 0;
    local_28[0] = 4;
    local_1c = param_2;
    uVar1 = FT_Attach_Stream(param_1,local_28);
  }
  return uVar1;
}



/* 0x0016c96e ft_glyphslot_free_bitmap */

void ft_glyphslot_free_bitmap(int param_1)

{
  if ((*(int *)(param_1 + 0x9c) == 0) || (-1 < *(int *)(*(int *)(param_1 + 0x9c) + 4) << 0x1f)) {
    *(undefined4 *)(param_1 + 0x58) = 0;
    return;
  }
  ft_mem_free(*(undefined4 *)(*(int *)(param_1 + 4) + 100),*(undefined4 *)(param_1 + 0x58));
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(uint *)(*(int *)(param_1 + 0x9c) + 4) = *(uint *)(*(int *)(param_1 + 0x9c) + 4) & 0xfffffffe;
  return;
}



/* 0x0016c9a0 ft_glyphslot_set_bitmap */

void ft_glyphslot_set_bitmap(int param_1,undefined4 param_2)

{
  ft_glyphslot_free_bitmap();
  *(undefined4 *)(param_1 + 0x58) = param_2;
  return;
}



/* 0x0016c9ae ft_glyphslot_alloc_bitmap */

undefined4 ft_glyphslot_alloc_bitmap(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_14;
  
  uVar3 = *(undefined4 *)(*(int *)(param_1 + 4) + 100);
  iVar2 = *(int *)(param_1 + 0x9c);
  uVar1 = *(uint *)(iVar2 + 4);
  local_14 = param_2;
  if ((int)(uVar1 << 0x1f) < 0) {
    ft_mem_free(uVar3,*(undefined4 *)(param_1 + 0x58),uVar1,iVar2,param_1);
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  else {
    *(uint *)(iVar2 + 4) = uVar1 | 1;
  }
  uVar3 = ft_mem_alloc(uVar3,param_2,&local_14);
  *(undefined4 *)(param_1 + 0x58) = uVar3;
  return local_14;
}



/* 0x0016ca2e FT_New_GlyphSlot */

int * FT_New_GlyphSlot(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *local_28;
  int *local_24;
  
  if ((param_1 == (int *)0x0) || (iVar3 = param_1[0x18], iVar3 == 0)) {
    local_28 = (int *)0x6;
  }
  else {
    uVar5 = *(undefined4 *)(iVar3 + 8);
    local_28 = param_1;
    local_24 = param_2;
    puVar1 = (undefined4 *)
             ft_mem_alloc(uVar5,*(undefined4 *)(*(int *)(iVar3 + 0x14) + 0x2c),&local_28);
    if (local_28 == (int *)0x0) {
      puVar1[1] = param_1;
      puVar4 = (undefined4 *)param_1[0x18];
      local_24 = local_28;
      uVar6 = puVar4[2];
      iVar3 = puVar4[5];
      *puVar1 = puVar4[1];
      uVar2 = ft_mem_alloc(uVar6,0x28,&local_24);
      if (local_24 == (int *)0x0) {
        puVar1[0x27] = uVar2;
        if (-1 < *(int *)*puVar4 << 0x16) {
          local_24 = (int *)FT_GlyphLoader_New(uVar6,uVar2);
        }
        if ((local_24 == (int *)0x0) && (*(code **)(iVar3 + 0x40) != (code *)0x0)) {
          local_24 = (int *)(**(code **)(iVar3 + 0x40))(puVar1);
        }
      }
      local_28 = local_24;
      if (local_24 == (int *)0x0) {
        puVar1[2] = param_1[0x15];
        param_1[0x15] = (int)puVar1;
        if (param_2 != (int *)0x0) {
          *param_2 = (int)puVar1;
        }
      }
      else {
        FUN_0017c9e8(puVar1);
        ft_mem_free(uVar5,puVar1);
      }
    }
    else if (param_2 != (int *)0x0) {
      *param_2 = 0;
    }
  }
  return local_28;
}



/* 0x0016cad4 FT_Done_GlyphSlot */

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
        FUN_0017c9e8(param_1);
        ft_mem_free(uVar4,param_1);
        return;
      }
      iVar1 = iVar3;
    }
  }
  return;
}



/* 0x0016cd4a FT_New_Library */

undefined4 * FT_New_Library(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *local_1c;
  undefined4 uStack_18;
  
  if (param_1 == 0) {
    local_1c = (undefined4 *)0x6;
  }
  else {
    local_1c = param_2;
    uStack_18 = param_3;
    piVar1 = (int *)ft_mem_alloc(param_1,200,&local_1c,param_4,param_1);
    if (local_1c == (undefined4 *)0x0) {
      *piVar1 = param_1;
      piVar1[0x2c] = 0x4000;
      iVar2 = ft_mem_alloc(param_1,0x4000,&local_1c);
      piVar1[0x2b] = iVar2;
      if (local_1c == (undefined4 *)0x0) {
        piVar1[3] = 2;
        piVar1[4] = 4;
        piVar1[5] = 8;
        piVar1[0x31] = 1;
        *param_2 = piVar1;
      }
      else {
        ft_mem_free(param_1,piVar1);
      }
    }
  }
  return local_1c;
}



/* 0x0016cda4 FT_Outline_Done_Internal */

undefined4 FT_Outline_Done_Internal(int param_1,void *param_2)

{
  if ((param_1 == 0) || (param_2 == (void *)0x0)) {
    return 6;
  }
  if (*(int *)((int)param_2 + 0x10) << 0x1f < 0) {
    ft_mem_free(param_1,*(undefined4 *)((int)param_2 + 4));
    *(undefined4 *)((int)param_2 + 4) = 0;
    ft_mem_free(param_1,*(undefined4 *)((int)param_2 + 8));
    *(undefined4 *)((int)param_2 + 8) = 0;
    ft_mem_free(param_1,*(undefined4 *)((int)param_2 + 0xc));
    *(undefined4 *)((int)param_2 + 0xc) = 0;
  }
  memset(param_2,0,0x14);
  return 0;
}



/* 0x0016cde4 FT_Outline_Done */

undefined4 FT_Outline_Done(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0x21;
  }
  uVar1 = FT_Outline_Done_Internal(*param_1);
  return uVar1;
}



/* 0x0016cdf0 FT_Stream_ReleaseFrame */

void FT_Stream_ReleaseFrame(int param_1,undefined4 *param_2)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 0x14) != 0)) {
    ft_mem_free(*(undefined4 *)(param_1 + 0x1c),*param_2);
  }
  *param_2 = 0;
  return;
}



/* 0x0016ce08 FT_Stream_EnterFrame */

int FT_Stream_EnterFrame(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int local_1c;
  
  local_1c = 0;
  uVar2 = param_1[1];
  if (param_1[5] == 0) {
    uVar3 = param_1[2];
    if ((uVar3 < uVar2) && (param_2 <= uVar2 - uVar3)) {
      param_1[2] = param_2 + uVar3;
      param_1[8] = *param_1 + uVar3;
      param_1[9] = *param_1 + uVar3 + param_2;
      return 0;
    }
  }
  else {
    iVar4 = param_1[7];
    if (param_2 <= uVar2) {
      iVar1 = ft_mem_qalloc(iVar4,param_2,&local_1c,param_1[5],param_1);
      *param_1 = iVar1;
      if (local_1c != 0) {
        return local_1c;
      }
      uVar2 = (*(code *)param_1[5])(param_1,param_1[2],iVar1,param_2);
      if (uVar2 < param_2) {
        ft_mem_free(iVar4,*param_1);
        *param_1 = 0;
        local_1c = 0x55;
      }
      param_1[9] = param_2 + *param_1;
      param_1[8] = *param_1;
      param_1[2] = uVar2 + param_1[2];
      return local_1c;
    }
  }
  return 0x55;
}



/* 0x0016ce88 FT_Stream_ExtractFrame */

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



/* 0x0016ce9e FT_Stream_ExitFrame */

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



/* 0x0016ceba FT_Stream_ReadFields */

int FT_Stream_ReadFields(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  byte *__src;
  byte *pbVar7;
  int iVar8;
  
  if ((param_2 == (byte *)0x0) || (param_1 == 0)) {
    return 6;
  }
  __src = *(byte **)(param_1 + 0x20);
  bVar4 = false;
  do {
    bVar3 = *param_2;
    switch(bVar3) {
    case 4:
      iVar8 = FT_Stream_EnterFrame(param_1,*(undefined2 *)(param_2 + 2));
      if (iVar8 != 0) goto LAB_0017cfd6;
      bVar4 = true;
      pbVar7 = *(byte **)(param_1 + 0x20);
      break;
    default:
      *(byte **)(param_1 + 0x20) = __src;
      iVar8 = 0;
LAB_0017cfd6:
      if (bVar4) {
        FT_Stream_ExitFrame(param_1);
      }
      return iVar8;
    case 8:
    case 9:
      pbVar7 = __src + 1;
      iVar8 = 0x18;
      uVar5 = (uint)*__src;
      goto LAB_0017cfac;
    case 0xc:
    case 0xd:
      bVar2 = *__src;
      bVar1 = __src[1];
      goto LAB_0017cf4a;
    case 0xe:
    case 0xf:
      bVar2 = __src[1];
      bVar1 = *__src;
LAB_0017cf4a:
      pbVar7 = __src + 2;
      uVar5 = (uint)CONCAT11(bVar2,bVar1);
      iVar8 = 0x10;
LAB_0017cfac:
      uVar6 = (uint)*(ushort *)(param_2 + 2);
      if ((int)((uint)bVar3 << 0x1f) < 0) {
        uVar5 = (int)(uVar5 << iVar8) >> iVar8;
      }
      bVar3 = param_2[1];
      if (bVar3 == 2) {
        *(short *)(param_3 + uVar6) = (short)uVar5;
      }
      else if ((bVar3 == 4) || (bVar3 != 1)) {
        *(uint *)(param_3 + uVar6) = uVar5;
      }
      else {
        *(char *)(param_3 + uVar6) = (char)uVar5;
      }
      break;
    case 0x10:
    case 0x11:
      bVar2 = __src[2];
      uVar5 = (uint)__src[1] << 0x10 | (uint)*__src << 0x18 | (uint)__src[3];
      goto LAB_0017cf78;
    case 0x12:
    case 0x13:
      bVar2 = __src[1];
      uVar5 = (uint)__src[2] << 0x10 | (uint)__src[3] << 0x18 | (uint)*__src;
LAB_0017cf78:
      pbVar7 = __src + 4;
      uVar5 = uVar5 | (uint)bVar2 << 8;
      iVar8 = 0;
      goto LAB_0017cfac;
    case 0x14:
    case 0x15:
      uVar5 = (uint)__src[1] << 8 | (uint)*__src << 0x10;
      bVar2 = __src[2];
      goto LAB_0017cf9e;
    case 0x16:
    case 0x17:
      uVar5 = (uint)__src[1] << 8 | (uint)__src[2] << 0x10;
      bVar2 = *__src;
LAB_0017cf9e:
      pbVar7 = __src + 3;
      uVar5 = uVar5 | bVar2;
      iVar8 = 8;
      goto LAB_0017cfac;
    case 0x18:
    case 0x19:
      pbVar7 = __src + param_2[1];
      if (*(byte **)(param_1 + 0x24) < pbVar7) {
        iVar8 = 0x55;
        goto LAB_0017cfd6;
      }
      if (bVar3 == 0x18) {
        memcpy((void *)((uint)*(ushort *)(param_2 + 2) + param_3),__src,(uint)param_2[1]);
      }
    }
    __src = pbVar7;
    param_2 = param_2 + 4;
  } while( true );
}



/* 0x0016cff0 ft_mem_qrealloc */

int ft_mem_qrealloc(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 *param_6)

{
  int iVar1;
  undefined4 local_1c;
  
  local_1c = 0;
  if (((param_3 < 0) || (param_4 < 0)) || (param_2 < 0)) {
    local_1c = 6;
  }
  else {
    if ((param_4 == 0) || (param_2 == 0)) {
      ft_mem_free(param_1,param_5,param_3,0,param_1);
      iVar1 = 0;
      goto LAB_0017d060;
    }
    iVar1 = __divsi3(0x7fffffff);
    if (iVar1 < param_4) {
      local_1c = 10;
    }
    else {
      if (param_3 == 0) {
        iVar1 = ft_mem_alloc(param_1,param_2 * param_4,&local_1c);
        goto LAB_0017d060;
      }
      iVar1 = (**(code **)(param_1 + 0xc))(param_1,param_2 * param_3,param_2 * param_4,param_5);
      if (iVar1 != 0) goto LAB_0017d060;
      local_1c = 0x40;
    }
  }
  iVar1 = param_5;
LAB_0017d060:
  *param_6 = local_1c;
  return iVar1;
}



/* 0x0016d06e ft_mem_realloc */

int ft_mem_realloc(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                  undefined4 *param_6)

{
  int iVar1;
  
  iVar1 = ft_mem_qrealloc();
  if (param_3 < param_4) {
    memset((void *)(param_2 * param_3 + iVar1),0,param_2 * (param_4 - param_3));
  }
  *param_6 = 0;
  return iVar1;
}



/* 0x0016d0b0 FT_GlyphLoader_CreateExtra */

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
    FUN_0017a230(param_1);
  }
  return local_c;
}



/* 0x0016d0e6 FT_GlyphLoader_CheckPoints */

int FT_GlyphLoader_CheckPoints(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  undefined4 uVar6;
  int local_24 [2];
  
  bVar4 = false;
  uVar5 = param_1[1];
  uVar6 = *param_1;
  uVar3 = param_2 + (int)*(short *)((int)param_1 + 0x16) + (int)*(short *)((int)param_1 + 0x3a);
  local_24[0] = 0;
  if (uVar5 < uVar3) {
    uVar3 = uVar3 + 7 & 0xfffffff8;
    if (0x7fff < uVar3) {
      return 10;
    }
    uVar1 = ft_mem_realloc(uVar6,8,uVar5,uVar3,param_1[6],local_24);
    param_1[6] = uVar1;
    if (local_24[0] != 0) {
      return local_24[0];
    }
    uVar1 = ft_mem_realloc(uVar6,1,uVar5,uVar3,param_1[7],local_24);
    param_1[7] = uVar1;
    if (local_24[0] != 0) {
      return local_24[0];
    }
    if (*(char *)(param_1 + 4) != '\0') {
      iVar2 = ft_mem_realloc(uVar6,8,uVar5 << 1,uVar3 << 1,param_1[10],local_24);
      param_1[10] = iVar2;
      if (local_24[0] != 0) {
        return local_24[0];
      }
      memmove((void *)(iVar2 + uVar3 * 8),(void *)(iVar2 + uVar5 * 8),uVar5 * 8);
      param_1[0xb] = param_1[10] + uVar3 * 8;
    }
    bVar4 = true;
    param_1[1] = uVar3;
  }
  uVar3 = param_3 + (int)*(short *)(param_1 + 5) + (int)*(short *)(param_1 + 0xe);
  if ((uint)param_1[2] < uVar3) {
    uVar3 = uVar3 + 3 & 0xfffffffc;
    if (0x7fff < uVar3) {
      return 10;
    }
    uVar6 = ft_mem_realloc(uVar6,2,param_1[2],uVar3,param_1[8],local_24);
    param_1[8] = uVar6;
    if (local_24[0] != 0) {
      return local_24[0];
    }
    param_1[2] = uVar3;
  }
  else if (!bVar4) {
    return local_24[0];
  }
  FUN_0017a230(param_1);
  return local_24[0];
}



/* 0x0016d1d4 FT_GlyphLoader_CopyPoints */

int FT_GlyphLoader_CopyPoints(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  short sVar2;
  int iVar3;
  size_t __n;
  size_t __n_00;
  
  sVar1 = *(short *)(param_2 + 0x16);
  sVar2 = *(short *)(param_2 + 0x14);
  __n_00 = (size_t)sVar1;
  iVar3 = FT_GlyphLoader_CheckPoints(param_1,__n_00,(int)sVar2,param_4,param_4);
  if (iVar3 == 0) {
    __n = __n_00 << 3;
    memcpy(*(void **)(param_1 + 0x18),*(void **)(param_2 + 0x18),__n);
    memcpy(*(void **)(param_1 + 0x1c),*(void **)(param_2 + 0x1c),__n_00);
    memcpy(*(void **)(param_1 + 0x20),*(void **)(param_2 + 0x20),(int)sVar2 << 1);
    if ((*(char *)(param_1 + 0x10) != '\0') && (*(char *)(param_2 + 0x10) != '\0')) {
      memcpy(*(void **)(param_1 + 0x28),*(void **)(param_2 + 0x28),__n);
      memcpy(*(void **)(param_1 + 0x2c),*(void **)(param_2 + 0x2c),__n);
    }
    *(short *)(param_1 + 0x16) = sVar1;
    *(short *)(param_1 + 0x14) = sVar2;
    FUN_0017a230(param_1);
  }
  return iVar3;
}



/* 0x0016d24a FT_GlyphLoader_CheckSubGlyphs */

int FT_GlyphLoader_CheckSubGlyphs(undefined4 *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int local_14 [2];
  
  local_14[0] = 0;
  uVar2 = param_2 + param_1[0xc] + param_1[0x15];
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



/* 0x0016d290 FT_CMap_Done */

void FT_CMap_Done(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined8 uVar8;
  int local_1c [2];
  
  if (param_1 != (int *)0x0) {
    iVar4 = *param_1;
    iVar1 = *(int *)(iVar4 + 0x24);
    for (iVar5 = 0; iVar5 < iVar1; iVar5 = iVar5 + 1) {
      iVar3 = *(int *)(iVar4 + 0x28);
      if (*(int **)(iVar3 + iVar5 * 4) == param_1) {
        uVar6 = *(undefined4 *)(iVar3 + (iVar1 + 0x3fffffff) * 4);
        uVar8 = ft_mem_realloc(*(undefined4 *)(iVar4 + 100),4,iVar1,iVar1 + -1,iVar3,local_1c);
        iVar1 = (int)((ulonglong)uVar8 >> 0x20);
        *(int *)(iVar4 + 0x28) = (int)uVar8;
        if (local_1c[0] != 0) {
          return;
        }
        iVar3 = iVar5 << 2;
        while( true ) {
          iVar5 = iVar5 + 1;
          iVar2 = *(int *)(iVar4 + 0x24) + -1;
          if (*(int *)(iVar4 + 0x24) <= iVar5) break;
          bVar7 = iVar5 == iVar2;
          iVar2 = *(int *)(iVar4 + 0x28);
          if (!bVar7) {
            iVar1 = iVar2 + iVar3;
          }
          if (bVar7) {
            *(undefined4 *)(iVar2 + iVar3) = uVar6;
          }
          else {
            iVar1 = *(int *)(iVar1 + 4);
          }
          if (!bVar7) {
            *(int *)(iVar2 + iVar3) = iVar1;
          }
          iVar3 = iVar3 + 4;
        }
        *(int *)(iVar4 + 0x24) = iVar2;
        if (*(int **)(iVar4 + 0x5c) == param_1) {
          *(undefined4 *)(iVar4 + 0x5c) = 0;
        }
        FUN_0017cb0e(param_1);
        return;
      }
    }
  }
  return;
}



/* 0x0016d30e FT_CMap_New */

int FT_CMap_New(undefined4 *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int local_2c [2];
  
  local_2c[0] = 0;
  if (((param_1 == (undefined4 *)0x0) || (param_3 == (int *)0x0)) || (iVar6 = *param_3, iVar6 == 0))
  {
    return 6;
  }
  uVar7 = *(undefined4 *)(iVar6 + 100);
  piVar1 = (int *)ft_mem_alloc(uVar7,*param_1,local_2c);
  piVar5 = piVar1;
  if (local_2c[0] == 0) {
    iVar2 = *param_3;
    iVar3 = param_3[1];
    iVar4 = param_3[2];
    piVar1[3] = (int)param_1;
    *piVar1 = iVar2;
    piVar1[1] = iVar3;
    piVar1[2] = iVar4;
    if (((code *)param_1[1] == (code *)0x0) ||
       (local_2c[0] = (*(code *)param_1[1])(piVar1,param_2), local_2c[0] == 0)) {
      iVar2 = ft_mem_realloc(uVar7,4,*(int *)(iVar6 + 0x24),*(int *)(iVar6 + 0x24) + 1,
                             *(undefined4 *)(iVar6 + 0x28),local_2c);
      *(int *)(iVar6 + 0x28) = iVar2;
      if (local_2c[0] == 0) {
        iVar3 = *(int *)(iVar6 + 0x24);
        *(int *)(iVar6 + 0x24) = iVar3 + 1;
        *(int **)(iVar2 + iVar3 * 4) = piVar1;
        goto LAB_0017d38c;
      }
    }
    piVar5 = (int *)0x0;
    FUN_0017cb0e(piVar1);
  }
LAB_0017d38c:
  if (param_4 != (int *)0x0) {
    *param_4 = (int)piVar5;
  }
  return local_2c[0];
}



/* 0x0016d3a2 FT_Outline_New_Internal */

undefined2 *
FT_Outline_New_Internal(int param_1,undefined4 param_2,undefined4 param_3,undefined2 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 *local_1c;
  
  if ((param_4 == (undefined2 *)0x0) || (param_1 == 0)) {
    local_1c = (undefined2 *)0x6;
  }
  else {
    uVar2 = param_3;
    local_1c = param_4;
    memset(param_4,0,0x14);
    uVar1 = ft_mem_realloc(param_1,8,0,param_2,0,&local_1c,uVar2);
    *(undefined4 *)(param_4 + 2) = uVar1;
    if (local_1c == (undefined2 *)0x0) {
      uVar1 = ft_mem_realloc(param_1,1,0,param_2,0,&local_1c,uVar2);
      *(undefined4 *)(param_4 + 4) = uVar1;
      if (local_1c == (undefined2 *)0x0) {
        uVar2 = ft_mem_realloc(param_1,2,0,param_3,0,&local_1c,uVar2);
        *(undefined4 *)(param_4 + 6) = uVar2;
        if (local_1c == (undefined2 *)0x0) {
          param_4[1] = (short)param_2;
          *param_4 = (short)param_3;
          *(uint *)(param_4 + 8) = *(uint *)(param_4 + 8) | 1;
          return (undefined2 *)0x0;
        }
      }
    }
    *(uint *)(param_4 + 8) = *(uint *)(param_4 + 8) | 1;
    FT_Outline_Done_Internal(param_1,param_4);
  }
  return local_1c;
}



/* 0x0016d42c FT_Outline_New */

undefined4 FT_Outline_New(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0x21;
  }
  uVar1 = FT_Outline_New_Internal(*param_1);
  return uVar1;
}



/* 0x0016d438 FT_Raccess_Get_DataOffsets */

int FT_Raccess_Get_DataOffsets
              (undefined4 *param_1,undefined4 param_2,int param_3,int param_4,int param_5,
              int *param_6,size_t *param_7)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 *__base;
  uint uVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  int iVar9;
  int local_2c [2];
  
  uVar8 = *param_1;
  local_2c[0] = FT_Stream_Seek(param_2,param_3);
  if (local_2c[0] != 0) {
    return local_2c[0];
  }
  iVar2 = FT_Stream_ReadUShort(param_2,local_2c);
  iVar9 = 0;
  if (local_2c[0] != 0) {
    return local_2c[0];
  }
  while( true ) {
    iVar3 = FT_Stream_ReadULong(param_2,local_2c);
    if (local_2c[0] != 0) {
      return local_2c[0];
    }
    iVar4 = FT_Stream_ReadUShort(param_2,local_2c);
    if (local_2c[0] != 0) {
      return local_2c[0];
    }
    iVar5 = FT_Stream_ReadUShort(param_2,local_2c);
    if (local_2c[0] != 0) {
      return local_2c[0];
    }
    if (iVar3 == param_5) break;
    iVar9 = iVar9 + 1;
    if (iVar2 < iVar9) {
      return 1;
    }
  }
  *param_7 = iVar4 + 1;
  local_2c[0] = FT_Stream_Seek(param_2,iVar5 + param_3);
  if (local_2c[0] != 0) {
    return local_2c[0];
  }
  __base = (undefined2 *)ft_mem_realloc(uVar8,8,0,*param_7,0,local_2c);
  if (local_2c[0] != 0) {
    return local_2c[0];
  }
  puVar7 = __base;
  for (iVar9 = 0; iVar9 < (int)*param_7; iVar9 = iVar9 + 1) {
    uVar1 = FT_Stream_ReadUShort(param_2,local_2c);
    *puVar7 = uVar1;
    if (((local_2c[0] != 0) || (local_2c[0] = FT_Stream_Skip(param_2,2), local_2c[0] != 0)) ||
       (uVar6 = FT_Stream_ReadULong(param_2,local_2c), local_2c[0] != 0)) goto LAB_0017d566;
    local_2c[0] = FT_Stream_Skip(param_2,4);
    if (local_2c[0] != 0) goto LAB_0017d566;
    *(uint *)(puVar7 + 2) = uVar6 & 0xffffff;
    puVar7 = puVar7 + 4;
  }
  qsort(__base,*param_7,8,(__compar_fn_t)&LAB_0017a2c0_1);
  iVar2 = ft_mem_realloc(uVar8,4,0,*param_7,0,local_2c);
  iVar9 = 0;
  if (local_2c[0] == 0) {
    for (; iVar9 < (int)*param_7; iVar9 = iVar9 + 1) {
      *(int *)(iVar2 + iVar9 * 4) = *(int *)(__base + iVar9 * 4 + 2) + param_4;
    }
    *param_6 = iVar2;
    local_2c[0] = 0;
  }
LAB_0017d566:
  ft_mem_free(uVar8,__base);
  return local_2c[0];
}



/* 0x0016d58c FT_Get_Sfnt_Name */

undefined4 FT_Get_Sfnt_Name(int param_1,uint param_2,undefined2 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int local_24 [2];
  
  local_24[0] = 6;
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
  iVar4 = *(int *)(param_1 + 0x168);
  iVar2 = iVar4 + param_2 * 0x14;
  if ((*(short *)(iVar2 + 8) != 0) && (*(int *)(iVar2 + 0x10) == 0)) {
    uVar5 = *(undefined4 *)(param_1 + 100);
    uVar3 = *(undefined4 *)(param_1 + 0x68);
    uVar1 = ft_mem_realloc(uVar5,1,0,*(short *)(iVar2 + 8),0,local_24);
    *(undefined4 *)(iVar2 + 0x10) = uVar1;
    if ((local_24[0] != 0) ||
       ((local_24[0] = FT_Stream_Seek(uVar3,*(undefined4 *)(iVar2 + 0xc)), local_24[0] != 0 ||
        (local_24[0] = FT_Stream_Read(uVar3,*(undefined4 *)(iVar2 + 0x10),*(undefined2 *)(iVar2 + 8)
                                     ), local_24[0] != 0)))) {
      ft_mem_free(uVar5,*(undefined4 *)(iVar2 + 0x10));
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined2 *)(iVar2 + 8) = 0;
    }
  }
  *param_3 = *(undefined2 *)(iVar4 + param_2 * 0x14);
  param_3[1] = *(undefined2 *)(iVar2 + 2);
  param_3[2] = *(undefined2 *)(iVar2 + 4);
  param_3[3] = *(undefined2 *)(iVar2 + 6);
  *(undefined4 *)(param_3 + 4) = *(undefined4 *)(iVar2 + 0x10);
  *(uint *)(param_3 + 6) = (uint)*(ushort *)(iVar2 + 8);
  return 0;
}



/* 0x0016d630 ft_mem_dup */

void * ft_mem_dup(undefined4 param_1,void *param_2,size_t param_3,undefined4 *param_4)

{
  void *__dest;
  void *local_1c;
  size_t sStack_18;
  
  local_1c = param_2;
  sStack_18 = param_3;
  __dest = (void *)ft_mem_qalloc(param_1,param_3,&local_1c,param_4,param_1);
  if ((local_1c == (void *)0x0) && (param_2 != (void *)0x0)) {
    memcpy(__dest,param_2,param_3);
  }
  *param_4 = local_1c;
  return __dest;
}



/* 0x0016d65a ft_mem_strdup */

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



/* 0x0016d67e ft_mem_strcpyn */

bool ft_mem_strcpyn(char *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  
  for (pcVar1 = param_1; (char *)0x1 < param_1 + (param_3 - (int)pcVar1); pcVar1 = pcVar1 + 1) {
    if (*param_2 == '\0') break;
    *pcVar1 = *param_2;
    param_2 = param_2 + 1;
  }
  *pcVar1 = '\0';
  return *param_2 != '\0';
}



/* 0x0016d6a6 FT_List_Find */

void FT_List_Find(int *param_1,int param_2)

{
  int iVar1;
  
  for (iVar1 = *param_1; (iVar1 != 0 && (*(int *)(iVar1 + 8) != param_2));
      iVar1 = *(int *)(iVar1 + 4)) {
  }
  return;
}



/* 0x0016d6b6 FT_List_Add */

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



/* 0x0016d6ca FT_New_Size */

undefined4 * FT_New_Size(int param_1,undefined4 *param_2)

{
  int *piVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *local_24;
  
  if (param_1 == 0) {
    local_24 = (undefined4 *)0x23;
  }
  else if (param_2 == (undefined4 *)0x0) {
    local_24 = (undefined4 *)0x24;
  }
  else if (*(int *)(param_1 + 0x60) == 0) {
    local_24 = (undefined4 *)0x22;
  }
  else {
    iVar4 = 0;
    *param_2 = 0;
    uVar3 = *(undefined4 *)(param_1 + 100);
    iVar5 = *(int *)(*(int *)(param_1 + 0x60) + 0x14);
    iVar6 = param_1;
    local_24 = param_2;
    piVar1 = (int *)ft_mem_alloc(uVar3,*(undefined4 *)(iVar5 + 0x28),&local_24,
                                 *(int *)(param_1 + 0x60),param_1);
    if ((local_24 == (undefined4 *)0x0) &&
       (iVar4 = ft_mem_alloc(uVar3,0xc,&local_24,0,iVar6), local_24 == (undefined4 *)0x0)) {
      *piVar1 = param_1;
      piVar1[10] = 0;
      pcVar2 = *(code **)(iVar5 + 0x38);
      if (pcVar2 != (code *)0x0) {
        local_24 = (undefined4 *)(*pcVar2)(piVar1);
      }
      if (local_24 == (undefined4 *)0x0) {
        *param_2 = piVar1;
        *(int **)(iVar4 + 8) = piVar1;
        FT_List_Add(param_1 + 0x6c,iVar4);
      }
    }
    if (local_24 != (undefined4 *)0x0) {
      ft_mem_free(uVar3,iVar4);
      ft_mem_free(uVar3,piVar1);
    }
  }
  return local_24;
}



/* 0x0016d75e FT_List_Insert */

void FT_List_Insert(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_2 = 0;
  param_2[1] = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    param_1[1] = param_2;
  }
  else {
    *puVar1 = param_2;
  }
  *param_1 = param_2;
  return;
}



/* 0x0016d772 FT_List_Remove */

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
    return;
  }
  *piVar1 = iVar2;
  return;
}



/* 0x0016d788 FT_Done_Size */

undefined4 FT_Done_Size(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1 != (int *)0x0) {
    iVar2 = *param_1;
    if (iVar2 == 0) {
      return 0x23;
    }
    iVar3 = *(int *)(iVar2 + 0x60);
    if (iVar3 == 0) {
      return 0x22;
    }
    uVar4 = *(undefined4 *)(iVar3 + 8);
    iVar1 = FT_List_Find(iVar2 + 0x6c,param_1,param_3,param_4,param_4);
    if (iVar1 != 0) {
      FT_List_Remove(iVar2 + 0x6c,iVar1);
      ft_mem_free(uVar4,iVar1);
      if (*(int **)(iVar2 + 0x58) == param_1) {
        *(undefined4 *)(iVar2 + 0x58) = 0;
        if (*(int *)(iVar2 + 0x6c) != 0) {
          *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(*(int *)(iVar2 + 0x6c) + 8);
        }
      }
      FUN_0017cd18(uVar4,param_1,iVar3);
      return 0;
    }
  }
  return 0x24;
}



/* 0x0016d7f2 FT_List_Up */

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



/* 0x0016d814 FT_Set_Renderer */

int FT_Set_Renderer(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  code *pcVar2;
  
  if (param_1 == 0) {
    return 0x21;
  }
  if (param_2 != 0) {
    iVar1 = FT_List_Find(param_1 + 0x9c);
    if (iVar1 != 0) {
      FT_List_Up(param_1 + 0x9c,iVar1);
      if (*(int *)(param_2 + 0x18) == 0x6f75746c) {
        *(int *)(param_1 + 0xa4) = param_2;
      }
      if (param_3 != 0) {
        pcVar2 = *(code **)(*(int *)(param_2 + 0x14) + 0x34);
        do {
          iVar1 = (*pcVar2)(param_2,*param_4,param_4[1]);
          if (iVar1 != 0) {
            return iVar1;
          }
          param_3 = param_3 + -1;
          param_4 = param_4 + 2;
        } while (param_3 != 0);
      }
      return 0;
    }
  }
  return 6;
}



/* 0x0016d878 FT_Render_Glyph_Internal */

uint FT_Render_Glyph_Internal(int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_24;
  
  iVar2 = *(int *)(param_2 + 0x48);
  uVar3 = 0;
  if (iVar2 != 0x62697473) {
    local_24 = 0;
    iVar4 = param_1;
    if (iVar2 == 0x6f75746c) {
      local_24 = *(undefined4 *)(param_1 + 0x9c);
      iVar2 = *(int *)(param_1 + 0xa4);
    }
    else {
      iVar2 = FT_Lookup_Renderer(param_1,iVar2,&local_24,0x6f75746c,param_1);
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
      bVar1 = true;
      iVar2 = FT_Lookup_Renderer(param_1,*(undefined4 *)(param_2 + 0x48),&local_24,0x13,iVar4);
    }
  }
  return uVar3;
}



/* 0x0016d900 FT_Render_Glyph */

undefined4 FT_Render_Glyph(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) {
    return 6;
  }
  uVar1 = FT_Render_Glyph_Internal
                    (*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x60) + 4),param_1,param_2);
  return uVar1;
}



/* 0x0016d918 FT_Load_Glyph */

int FT_Load_Glyph(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  void *__s;
  int *piVar11;
  int iVar12;
  bool bVar13;
  
  if (((param_1 == 0) || (*(int *)(param_1 + 0x58) == 0)) ||
     (iVar9 = *(int *)(param_1 + 0x54), iVar9 == 0)) {
    return 0x23;
  }
  __s = (void *)(iVar9 + 0x6c);
  ft_glyphslot_free_bitmap(iVar9);
  memset((void *)(iVar9 + 0x18),0,0x20);
  memset(__s,0,0x14);
  *(undefined4 *)(iVar9 + 0x50) = 0;
  bVar13 = (int)(param_3 << 0x15) < 0;
  *(undefined4 *)(iVar9 + 0x4c) = 0;
  if (bVar13) {
    param_3 = param_3 | 0x800;
  }
  *(undefined4 *)(iVar9 + 0x54) = 0;
  if (bVar13) {
    param_3 = param_3 | 1;
  }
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
  puVar10 = *(undefined4 **)(param_1 + 0x60);
  piVar11 = *(int **)(puVar10[1] + 0xa8);
  if ((int)(param_3 << 0x1f) < 0) {
    param_3 = param_3 & 0xfffffffb | 10;
  }
  if (((piVar11 == (int *)0x0) || ((param_3 & 0x8002) != 0)) ||
     (((*(uint *)*puVar10 & 0x300) != 0x100 || (iVar7 = *(int *)(param_1 + 8), iVar7 << 0x12 < 0))))
  goto LAB_0017da20;
  if ((int)(param_3 << 0x14) < 0) {
LAB_0017d9e0:
    if (((-1 < (int)(param_3 << 0x1a)) && ((int)(*(uint *)*puVar10 << 0x15) < 0)) &&
       ((((param_3 & 0xfffff) >> 0x10 != 1 && (*(char *)(*(int *)(param_1 + 0x80) + 0x38) == '\0'))
        && (((-1 < iVar7 << 0x1c || (*(int *)(param_1 + 0x2dc) == 0)) ||
            (*(short *)(param_1 + 0x11e) != 0)))))) goto LAB_0017da20;
    if ((((-1 < iVar7 << 0x1e) || ((int)(param_3 << 0x1c) < 0)) ||
        (iVar7 = (**(code **)(puVar10[5] + 0x50))
                           (iVar9,*(undefined4 *)(param_1 + 0x58),param_2,param_3 | 0x4000),
        iVar7 != 0)) || (*(int *)(iVar9 + 0x48) != 0x62697473)) {
      iVar3 = *(int *)(param_1 + 0x80);
      uVar1 = *(undefined4 *)(iVar3 + 0x1c);
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      iVar7 = (**(code **)(*(int *)(*piVar11 + 0x14) + 0xc))
                        (piVar11,iVar9,*(undefined4 *)(param_1 + 0x58),param_2,param_3);
      *(undefined4 *)(iVar3 + 0x1c) = uVar1;
      goto LAB_0017dae8;
    }
  }
  else {
    iVar3 = *(int *)(*(int *)(param_1 + 0x80) + 4);
    if (*(int *)(*(int *)(param_1 + 0x80) + 0xc) == 0) {
      if (iVar3 != 0) goto LAB_0017d9e0;
    }
    else if (iVar3 == 0) goto LAB_0017d9e0;
LAB_0017da20:
    iVar7 = (**(code **)(puVar10[5] + 0x50))(iVar9,*(undefined4 *)(param_1 + 0x58),param_2,param_3);
    if (iVar7 != 0) {
      return iVar7;
    }
    if (*(int *)(iVar9 + 0x48) == 0x6f75746c) {
      iVar7 = FT_Outline_Check(__s);
      if (iVar7 != 0) {
        return iVar7;
      }
      if (-1 < (int)(param_3 << 0x1e)) {
        uVar6 = *(uint *)(iVar9 + 0x20);
        iVar7 = *(int *)(iVar9 + 0x24);
        uVar5 = *(uint *)(iVar9 + 0x2c);
        uVar4 = *(uint *)(iVar9 + 0x30);
        if ((param_3 & 0x10) == 0) {
          *(uint *)(iVar9 + 0x30) = uVar4 & 0xffffffc0;
          uVar4 = iVar7 + 0x3fU & 0xffffffc0;
          *(uint *)(iVar9 + 0x20) = uVar6 & 0xffffffc0;
          *(uint *)(iVar9 + 0x24) = uVar4;
          *(uint *)(iVar9 + 0x2c) = uVar5 & 0xffffffc0;
          *(uint *)(iVar9 + 0x18) =
               (*(int *)(iVar9 + 0x18) + uVar6 + 0x3f & 0xffffffc0) - (uVar6 & 0xffffffc0);
          *(uint *)(iVar9 + 0x1c) = uVar4 - (iVar7 - *(int *)(iVar9 + 0x1c) & 0xffffffc0U);
        }
        else {
          *(uint *)(iVar9 + 0x24) = iVar7 + 0x3fU & 0xffffffc0;
          *(uint *)(iVar9 + 0x2c) = uVar5 & 0xffffffc0;
          *(uint *)(iVar9 + 0x30) = uVar4 & 0xffffffc0;
          *(uint *)(iVar9 + 0x20) = uVar6 & 0xffffffc0;
          *(uint *)(iVar9 + 0x18) =
               (*(int *)(iVar9 + 0x18) + uVar5 + 0x3f & 0xffffffc0) - (uVar5 & 0xffffffc0);
          *(uint *)(iVar9 + 0x1c) =
               (*(int *)(iVar9 + 0x1c) + uVar4 + 0x3f & 0xffffffc0) - (uVar4 & 0xffffffc0);
        }
        *(uint *)(iVar9 + 0x28) = *(int *)(iVar9 + 0x28) + 0x20U & 0xffffffc0;
        *(uint *)(iVar9 + 0x34) = *(int *)(iVar9 + 0x34) + 0x20U & 0xffffffc0;
        iVar7 = 0;
        goto LAB_0017dae8;
      }
    }
  }
  iVar7 = 0;
LAB_0017dae8:
  if ((param_3 & 0x10) == 0) {
    *(undefined4 *)(iVar9 + 0x44) = 0;
    *(undefined4 *)(iVar9 + 0x40) = *(undefined4 *)(iVar9 + 0x28);
  }
  else {
    *(undefined4 *)(iVar9 + 0x40) = 0;
    *(undefined4 *)(iVar9 + 0x44) = *(undefined4 *)(iVar9 + 0x34);
  }
  if ((-1 < (int)(param_3 << 0x12)) && (*(int *)(param_1 + 8) << 0x1f < 0)) {
    iVar3 = *(int *)(param_1 + 0x58);
    uVar1 = FT_MulDiv(*(undefined4 *)(iVar9 + 0x38),*(undefined4 *)(iVar3 + 0x10),0x40);
    *(undefined4 *)(iVar9 + 0x38) = uVar1;
    uVar1 = FT_MulDiv(*(undefined4 *)(iVar9 + 0x3c),*(undefined4 *)(iVar3 + 0x14),0x40);
    *(undefined4 *)(iVar9 + 0x3c) = uVar1;
  }
  if ((-1 < (int)(param_3 << 0x14)) &&
     (iVar3 = *(int *)(param_1 + 0x80), *(int *)(iVar3 + 0x1c) != 0)) {
    iVar12 = iVar3 + 4;
    iVar2 = *(int *)(*(int *)(*(int *)(iVar9 + 4) + 0x60) + 4);
    iVar8 = *(int *)(iVar2 + 0xa4);
    if (((iVar8 == 0) || (*(int *)(iVar8 + 0x18) != *(int *)(iVar9 + 0x48))) &&
       (iVar8 = FT_Lookup_Renderer(iVar2,*(undefined4 *)(iVar9 + 0x48),0), iVar8 == 0)) {
      if (*(int *)(iVar9 + 0x48) == 0x6f75746c) {
        if (*(int *)(iVar3 + 0x1c) << 0x1f < 0) {
          FT_Outline_Transform(__s,iVar12);
        }
        if (*(int *)(iVar3 + 0x1c) << 0x1e < 0) {
          FT_Outline_Translate(__s,*(undefined4 *)(iVar3 + 0x14),*(undefined4 *)(iVar3 + 0x18));
        }
      }
    }
    else {
      iVar7 = (**(code **)(*(int *)(iVar8 + 0x14) + 0x2c))(iVar8,iVar9,iVar12,iVar3 + 0x14);
    }
    FT_Vector_Transform(iVar9 + 0x40,iVar12);
  }
  if ((((iVar7 != 0) || (*(int *)(iVar9 + 0x48) == 0x62697473)) ||
      (*(int *)(iVar9 + 0x48) == 0x636f6d70)) || (-1 < (int)(param_3 << 0x1d))) {
    return iVar7;
  }
  uVar5 = (param_3 & 0xfffff) >> 0x10;
  if (uVar5 == 0) {
    if ((param_3 & 0x1000) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = 2;
    }
  }
  iVar9 = FT_Render_Glyph(iVar9,uVar5);
  return iVar9;
}



/* 0x0016dc38 FT_Get_Advances */

int FT_Get_Advances(int param_1,uint param_2,uint param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  code *pcVar7;
  
  if (param_1 == 0) {
    iVar1 = 0x23;
  }
  else {
    if (((*(uint *)(param_1 + 0x10) <= param_2) ||
        (uVar5 = param_2 + param_3, CARRY4(param_2,param_3))) || (*(uint *)(param_1 + 0x10) < uVar5)
       ) {
      return 0x10;
    }
    if (param_3 == 0) {
      return 0;
    }
    pcVar7 = *(code **)(*(int *)(*(int *)(param_1 + 0x60) + 0x14) + 0x5c);
    if ((pcVar7 != (code *)0x0) && (((param_4 & 3) != 0 || ((param_4 & 0xfffff) >> 0x10 == 1)))) {
      iVar1 = (*pcVar7)(param_1,param_2,param_3,param_4,param_5,param_2,param_3);
      uVar4 = param_4;
      if (iVar1 == 0) goto LAB_0017dcc8;
      if (iVar1 != 7) {
        return iVar1;
      }
    }
    if (-1 < (int)(param_4 << 2)) {
      uVar4 = param_4 | 0x100;
      puVar6 = param_5 + -1;
      for (; param_2 != uVar5; param_2 = param_2 + 1) {
        iVar1 = FT_Load_Glyph(param_1,param_2,uVar4);
        if (iVar1 != 0) {
          return iVar1;
        }
        if ((param_4 & 0x10) == 0) {
          uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x40);
        }
        else {
          uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x44);
        }
        puVar6 = puVar6 + 1;
        *puVar6 = uVar3;
      }
LAB_0017dcc8:
      if ((uVar4 & 1) == 0) {
        iVar1 = *(int *)(param_1 + 0x58);
        if (iVar1 == 0) {
          return 0x24;
        }
        uVar5 = 0;
        uVar3 = *(undefined4 *)(iVar1 + 0x10);
        if ((uVar4 & 0x10) != 0) {
          uVar3 = *(undefined4 *)(iVar1 + 0x14);
        }
        for (; uVar5 != param_3; uVar5 = uVar5 + 1) {
          uVar2 = FT_MulDiv(*param_5,uVar3,0x40);
          *param_5 = uVar2;
          param_5 = param_5 + 1;
        }
      }
      return 0;
    }
    iVar1 = 7;
  }
  return iVar1;
}



/* 0x0016dcf0 FT_Get_Advance */

int FT_Get_Advance(int param_1,uint param_2,uint param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  
  if (param_1 == 0) {
    iVar2 = 0x23;
  }
  else if (param_2 < *(uint *)(param_1 + 0x10)) {
    pcVar5 = *(code **)(*(int *)(*(int *)(param_1 + 0x60) + 0x14) + 0x5c);
    if ((pcVar5 != (code *)0x0) && (((param_3 & 3) != 0 || ((param_3 & 0xfffff) >> 0x10 == 1)))) {
      iVar2 = (*pcVar5)(param_1,param_2,1,param_3,param_4,param_2,param_3);
      if (iVar2 == 0) {
        if ((param_3 & 1) == 0) {
          iVar2 = *(int *)(param_1 + 0x58);
          if (iVar2 == 0) {
            return 0x24;
          }
          iVar3 = 0;
          uVar4 = *(undefined4 *)(iVar2 + 0x10);
          if ((param_3 & 0x10) != 0) {
            uVar4 = *(undefined4 *)(iVar2 + 0x14);
          }
          for (; iVar3 != 1; iVar3 = iVar3 + 1) {
            uVar1 = FT_MulDiv(*param_4,uVar4,0x40);
            *param_4 = uVar1;
            param_4 = param_4 + 1;
          }
        }
        return 0;
      }
      if (iVar2 != 7) {
        return iVar2;
      }
    }
    iVar2 = FT_Get_Advances(param_1,param_2,1,param_3,param_4);
  }
  else {
    iVar2 = 0x10;
  }
  return iVar2;
}



/* 0x0016dd5e FT_Load_Char */

undefined4 FT_Load_Char(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0x23;
  }
  if (*(int *)(param_1 + 0x5c) != 0) {
    param_2 = FT_Get_Char_Index();
  }
  uVar1 = FT_Load_Glyph(param_1,param_2,param_3);
  return uVar1;
}



/* 0x0016dd84 FT_Outline_Render */

uint FT_Outline_Render(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  undefined4 local_24;
  int iStack_20;
  
  if (param_1 == 0) {
    uVar1 = 0x21;
  }
  else if ((param_2 == 0) || (param_3 == 0)) {
    uVar1 = 6;
  }
  else {
    local_24 = *(undefined4 *)(param_1 + 0x9c);
    bVar3 = false;
    uVar1 = 0x13;
    iVar2 = *(int *)(param_1 + 0xa4);
    *(int *)(param_3 + 4) = param_2;
    iVar4 = param_1;
    iStack_20 = param_3;
    while (iVar2 != 0) {
      uVar1 = (**(code **)(iVar2 + 0x40))(*(undefined4 *)(iVar2 + 0x3c),param_3);
      if (uVar1 == 0) {
        if (!bVar3) {
          return 0;
        }
        FT_Set_Renderer(param_1,iVar2,0,0,iVar4);
        break;
      }
      if ((uVar1 & 0xff) != 0x13) break;
      bVar3 = true;
      iVar2 = FT_Lookup_Renderer(param_1,0x6f75746c,&local_24);
    }
  }
  return uVar1;
}



/* 0x0016ddfc FT_Outline_Get_Bitmap */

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



/* 0x0016de28 FT_List_Iterate */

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



/* 0x0016de40 FT_List_Finalize */

void FT_List_Finalize(int *param_1,code *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  while (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 4);
    if (param_2 != (code *)0x0) {
      (*param_2)(param_3,*(undefined4 *)(iVar1 + 8),param_4);
    }
    ft_mem_free(param_3,iVar1);
    iVar1 = iVar2;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}



/* 0x0016def4 FT_Done_Face */

undefined4 FT_Done_Face(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x60) == 0)) {
    return 0x23;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x80) + 0x3c) + -1;
  *(int *)(*(int *)(param_1 + 0x80) + 0x3c) = iVar1;
  if (*(int *)(*(int *)(param_1 + 0x80) + 0x3c) == 0) {
    iVar2 = *(int *)(param_1 + 0x60);
    uVar3 = *(undefined4 *)(iVar2 + 8);
    iVar1 = FT_List_Find(iVar2 + 0x18,param_1,iVar1,*(int *)(param_1 + 0x80),param_4);
    if (iVar1 == 0) {
      return 0x23;
    }
    FT_List_Remove(iVar2 + 0x18,iVar1);
    ft_mem_free(uVar3,iVar1);
    FUN_0017de74(uVar3,param_1,iVar2);
  }
  return 0;
}



/* 0x0016df50 FT_Open_Face */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FT_Open_Face(undefined4 *param_1,uint *param_2,int param_3,int *param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  ushort uVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  bool bVar12;
  uint local_148;
  int local_144;
  int local_140;
  undefined4 local_13c;
  undefined4 local_138 [3];
  uint local_12c;
  uint local_118 [9];
  undefined4 local_f4 [9];
  int local_d0 [9];
  char local_ac;
  byte local_ab;
  char acStack_aa [61];
  char local_6d;
  char local_62;
  char local_5a;
  byte local_59;
  byte local_58;
  byte local_57;
  byte local_56;
  int local_2c;
  
  local_2c = __stack_chk_guard;
  local_144 = 0;
  local_140 = 0;
  if (((param_4 == (int *)0x0) && (-1 < param_3)) || (param_2 == (uint *)0x0)) {
    uVar3 = 6;
    goto LAB_0017e36a;
  }
  iVar9 = 0;
  if (((*param_2 & 2) != 0) && (iVar9 = 0, param_2[4] != 0)) {
    iVar9 = 1;
  }
  local_148 = FT_Stream_New(param_1,param_2,&local_144);
  if (local_148 == 0) {
    uVar4 = *param_1;
    if ((-1 < (int)(*param_2 << 0x1c)) ||
       (puVar2 = (undefined4 *)param_2[5], puVar2 == (undefined4 *)0x0)) {
      iVar7 = param_1[6];
      puVar2 = param_1 + 7;
      do {
        do {
          puVar10 = puVar2;
          if (param_1 + 7 + iVar7 <= puVar10) goto LAB_0017dfb0;
          puVar2 = puVar10 + 1;
        } while (-1 < **(int **)*puVar10 << 0x1f);
        if ((*param_2 & 0x10) == 0) {
          uVar6 = 0;
          uVar3 = 0;
        }
        else {
          uVar3 = param_2[7];
          uVar6 = param_2[6];
        }
        uVar3 = FUN_0017cb60((undefined4 *)*puVar10,local_144,param_3,uVar6,uVar3,&local_140);
        local_148 = uVar3;
        if (uVar3 == 0) goto LAB_0017e288;
        iVar11 = strcmp(*(char **)(*(int *)*puVar10 + 8),"truetype");
        if ((iVar11 == 0) && ((uVar3 & 0xff) == 0x8e)) {
          iVar11 = FT_Stream_Seek(local_144,0);
          if (iVar11 != 0) break;
          local_148 = FUN_0017e470(param_1,local_144,param_3,param_4);
          if (local_148 == 0) {
            FT_Stream_Free(local_144,iVar9);
            uVar3 = local_148;
            goto LAB_0017e36a;
          }
        }
      } while ((char)local_148 == '\x02');
      goto LAB_0017dfb0;
    }
    if (-1 < *(int *)*puVar2 << 0x1f) {
      local_148 = 0x20;
      goto LAB_0017e280;
    }
    if ((*param_2 & 0x10) == 0) {
      uVar6 = 0;
      uVar3 = 0;
    }
    else {
      uVar3 = param_2[7];
      uVar6 = param_2[6];
    }
    local_148 = FUN_0017cb60(puVar2,local_144,param_3,uVar6,uVar3,&local_140);
    if (local_148 != 0) goto LAB_0017e280;
LAB_0017e288:
    if (iVar9 != 0) {
      *(uint *)(local_140 + 8) = *(uint *)(local_140 + 8) | 0x400;
    }
    iVar9 = ft_mem_alloc(uVar4,0xc,&local_148);
    if (local_148 != 0) goto LAB_0017e360;
    *(int *)(iVar9 + 8) = local_140;
    FT_List_Add(*(int *)(local_140 + 0x60) + 0x18,iVar9);
    if (-1 < param_3) {
      local_148 = FT_New_GlyphSlot(local_140,0);
      if ((local_148 != 0) || (local_148 = FT_New_Size(local_140,local_d0), local_148 != 0))
      goto LAB_0017e360;
      *(int *)(local_140 + 0x58) = local_d0[0];
    }
    iVar9 = *(int *)(local_140 + 8);
    if (iVar9 << 0x1f < 0) {
      if ((int)((uint)*(ushort *)(local_140 + 0x4a) << 0x10) < 0) {
        *(ushort *)(local_140 + 0x4a) = -*(ushort *)(local_140 + 0x4a);
      }
      if (-1 < iVar9 << 0x1a) {
        *(undefined2 *)(local_140 + 0x4e) = *(undefined2 *)(local_140 + 0x4a);
      }
    }
    if (iVar9 << 0x1e < 0) {
      iVar9 = 0;
      while (iVar9 < *(int *)(local_140 + 0x1c)) {
        iVar7 = *(int *)(local_140 + 0x20);
        iVar11 = iVar9 * 0x10;
        iVar5 = iVar7 + iVar11;
        uVar8 = *(ushort *)(iVar7 + iVar11);
        bVar12 = (int)((uint)uVar8 << 0x10) < 0;
        if (bVar12) {
          uVar8 = -uVar8;
        }
        if (bVar12) {
          *(ushort *)(iVar7 + iVar11) = uVar8;
        }
        if (*(int *)(iVar5 + 8) < 0) {
          *(int *)(iVar5 + 8) = (int)(short)-(short)*(int *)(iVar5 + 8);
        }
        iVar9 = iVar9 + 1;
        if (*(int *)(iVar5 + 0xc) < 0) {
          *(int *)(iVar5 + 0xc) = -*(int *)(iVar5 + 0xc);
        }
      }
    }
    iVar9 = *(int *)(local_140 + 0x80);
    *(undefined4 *)(iVar9 + 8) = 0;
    *(undefined4 *)(iVar9 + 0xc) = 0;
    *(undefined4 *)(iVar9 + 0x14) = 0;
    *(undefined4 *)(iVar9 + 0x18) = 0;
    *(undefined4 *)(iVar9 + 4) = 0x10000;
    *(undefined4 *)(iVar9 + 0x10) = 0x10000;
    *(undefined4 *)(iVar9 + 0x3c) = 1;
    if (param_4 == (int *)0x0) goto LAB_0017e360;
    *param_4 = local_140;
  }
  else {
LAB_0017dfb0:
    iVar7 = local_144;
    if (((local_148 & 0xfb) == 0x51) || ((local_148 & 0xff) == 2)) {
      if (local_144 == 0) {
        uVar3 = 0x55;
      }
      else {
        uVar3 = FT_Stream_Seek(local_144,0);
        if ((uVar3 == 0) && (uVar3 = FT_Stream_Read(iVar7,&local_ac,0x80), uVar3 == 0)) {
          if ((local_ac == '\0') &&
             ((((local_62 == '\0' && (local_5a == '\0')) && (local_ab - 1 < 0x21)) &&
              ((local_6d == '\0' && (acStack_aa[local_ab] == '\0')))))) {
            uVar3 = FUN_0017e600(param_1,iVar7,
                                 (((uint)local_58 << 0x10 | (uint)local_59 << 0x18 | (uint)local_56
                                  | (uint)local_57 << 8) + 0x7f & 0xffffff80) + 0x80,param_3,param_4
                                );
          }
          else {
            uVar3 = 2;
          }
        }
      }
      if ((uVar3 & 0xff) == 2) {
        uVar3 = FUN_0017e600(param_1,iVar7,0,param_3,param_4);
      }
      if ((((uVar3 & 0xff) == 2) || ((uVar3 & 0xff) == 0x55)) && ((int)(*param_2 << 0x1d) < 0)) {
        uVar4 = *param_1;
        iVar11 = 0;
        bVar12 = false;
        local_13c = 0;
        FT_Raccess_Guess(param_1,iVar7,param_2[3],local_118,local_f4,local_d0);
        iVar7 = 2;
        do {
          if (*(int *)((int)&DAT_00233e90 + iVar11 * 2) - 3U < 2) {
            if (!bVar12) {
              bVar1 = true;
              goto LAB_0017e1c4;
            }
LAB_0017e230:
            bVar12 = true;
          }
          else {
            bVar1 = false;
LAB_0017e1c4:
            if (*(int *)((int)local_d0 + iVar11) == 0) {
              local_138[0] = 4;
              local_12c = *(uint *)((int)local_118 + iVar11);
              if (local_12c == 0) {
                local_12c = param_2[3];
              }
              iVar7 = FT_Stream_New(param_1,local_138,&local_13c);
              if ((bVar1) && (iVar7 == 0x51)) goto LAB_0017e230;
              if (iVar7 == 0) {
                iVar7 = FUN_0017e600(param_1,local_13c,*(undefined4 *)((int)local_f4 + iVar11),
                                     param_3,param_4);
                FT_Stream_Free(local_13c,0);
                if (iVar7 == 0) break;
                if (bVar1) {
                  bVar12 = true;
                }
              }
            }
          }
          iVar11 = iVar11 + 4;
        } while (iVar11 != 0x24);
        iVar11 = 0;
        do {
          if (*(int *)((int)local_118 + iVar11) != 0) {
            ft_mem_free(uVar4);
            *(undefined4 *)((int)local_118 + iVar11) = 0;
          }
          iVar11 = iVar11 + 4;
        } while (iVar11 != 0x24);
        if (iVar7 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = 2;
        }
      }
      local_148 = uVar3;
      if (uVar3 == 0) {
        FT_Stream_Free(local_144,iVar9);
        uVar3 = local_148;
        goto LAB_0017e36a;
      }
      if ((uVar3 & 0xff) == 2) {
        local_148 = 2;
      }
    }
LAB_0017e280:
    FT_Stream_Free(local_144,iVar9);
LAB_0017e360:
    FT_Done_Face(local_140);
  }
  uVar3 = local_148;
LAB_0017e36a:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}



/* 0x0016e38c FT_New_Face */

undefined4 FT_New_Face(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 local_28 [3];
  int local_1c;
  undefined4 local_18;
  
  if (param_2 == 0) {
    uVar1 = 6;
  }
  else {
    local_18 = 0;
    local_28[0] = 4;
    local_1c = param_2;
    uVar1 = FT_Open_Face(param_1,local_28);
  }
  return uVar1;
}



/* 0x0016e3aa FT_New_Memory_Face */

undefined4
FT_New_Memory_Face(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_18;
  
  if (param_2 == 0) {
    uVar1 = 6;
  }
  else {
    local_18 = 0;
    local_28 = 1;
    local_24 = param_2;
    local_20 = param_3;
    uVar1 = FT_Open_Face(param_1,&local_28,param_4,param_5);
  }
  return uVar1;
}



/* 0x0016e91c FT_Remove_Module */

undefined4 FT_Remove_Module(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  if (param_1 == 0) {
    return 0x21;
  }
  if (param_2 != (int *)0x0) {
    puVar1 = (undefined4 *)(param_1 + 0x1cU) + *(int *)(param_1 + 0x18);
    puVar4 = (undefined4 *)(param_1 + 0x1cU);
    while (puVar2 = puVar4, puVar2 < puVar1) {
      puVar4 = puVar2 + 1;
      if ((int *)*puVar2 == param_2) {
        *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
        for (; puVar2 < puVar1 + -1; puVar2 = puVar2 + 1) {
          *puVar2 = puVar2[1];
        }
        puVar1[-1] = 0;
        iVar5 = param_2[2];
        iVar6 = *param_2;
        iVar3 = param_2[1];
        if ((code *)param_2[4] != (code *)0x0) {
          (*(code *)param_2[4])(param_2);
        }
        if ((iVar3 != 0) && (*(int **)(iVar3 + 0xa8) == param_2)) {
          *(undefined4 *)(iVar3 + 0xa8) = 0;
        }
        if (*(int *)*param_2 << 0x1e < 0) {
          puVar4 = (undefined4 *)param_2[1];
          uVar7 = *puVar4;
          iVar3 = FT_List_Find(puVar4 + 0x27,param_2);
          if (iVar3 != 0) {
            if ((*(int *)(param_2[5] + 0x24) == 0x6f75746c) && (param_2[0xf] != 0)) {
              (**(code **)(*(int *)(param_2[5] + 0x38) + 0x14))();
            }
            FT_List_Remove(puVar4 + 0x27,iVar3);
            ft_mem_free(uVar7,iVar3);
            uVar7 = FT_Lookup_Renderer(puVar4,0x6f75746c,0);
            puVar4[0x29] = uVar7;
          }
        }
        if ((*(int *)*param_2 << 0x1f < 0) &&
           (FT_List_Finalize(param_2 + 6,0x17de75,param_2[2],param_2), -1 < *(int *)*param_2 << 0x16
           )) {
          FT_GlyphLoader_Done(param_2[9]);
        }
        if (*(code **)(iVar6 + 0x1c) != (code *)0x0) {
          (**(code **)(iVar6 + 0x1c))(param_2);
        }
        ft_mem_free(iVar5,param_2);
        return 0;
      }
    }
  }
  return 0x22;
}



/* 0x0016ea1c FT_Add_Module */

int * FT_Add_Module(int *param_1,int *param_2)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *local_28;
  int *local_24;
  
  if (param_1 == (int *)0x0) {
    return (int *)0x21;
  }
  if (param_2 == (int *)0x0) {
    return (int *)0x6;
  }
  if (0x20004 < param_2[4]) {
    return (int *)0x4;
  }
  iVar7 = param_1[6];
  local_28 = param_1;
  local_24 = param_2;
  for (iVar4 = 0; iVar4 != iVar7; iVar4 = iVar4 + 1) {
    piVar5 = (int *)param_1[iVar4 + 7];
    iVar6 = *piVar5;
    iVar1 = strcmp(*(char **)(iVar6 + 8),(char *)param_2[2]);
    if (iVar1 == 0) {
      if (param_2[3] <= *(int *)(iVar6 + 0xc)) {
        return (int *)0x5;
      }
      FT_Remove_Module(param_1,piVar5);
      break;
    }
  }
  local_28 = (int *)0x0;
  iVar4 = *param_1;
  if (0x1f < (uint)param_1[6]) {
    return (int *)0x30;
  }
  piVar5 = (int *)ft_mem_alloc(iVar4,param_2[1],&local_28);
  if (local_28 != (int *)0x0) {
    return local_28;
  }
  piVar5[1] = (int)param_1;
  piVar5[2] = iVar4;
  *piVar5 = (int)param_2;
  if (*param_2 << 0x1e < 0) {
    iVar1 = *param_1;
    iVar7 = ft_mem_alloc(iVar1,0xc,&local_24);
    if (local_24 == (int *)0x0) {
      iVar6 = *piVar5;
      piVar5[5] = iVar6;
      piVar5[6] = *(int *)(iVar6 + 0x24);
      if ((*(int *)(iVar6 + 0x24) == 0x6f75746c) &&
         (pcVar2 = *(code **)(*(int *)(iVar6 + 0x38) + 4), pcVar2 != (code *)0x0)) {
        local_24 = (int *)(*pcVar2)(iVar1,piVar5 + 0xf);
        if (local_24 == (int *)0x0) {
          piVar5[0x10] = *(int *)(*(int *)(iVar6 + 0x38) + 0x10);
          piVar5[0x11] = *(int *)(iVar6 + 0x28);
          goto LAB_0017eaf6;
        }
      }
      else {
LAB_0017eaf6:
        *(int **)(iVar7 + 8) = piVar5;
        FT_List_Add(param_1 + 0x27,iVar7);
        iVar6 = FT_Lookup_Renderer(param_1,0x6f75746c,0);
        param_1[0x29] = iVar6;
      }
      if (local_24 != (int *)0x0) {
        ft_mem_free(iVar1,iVar7);
      }
    }
    local_28 = local_24;
    if (local_24 != (int *)0x0) goto LAB_0017eb62;
  }
  if (*(int *)*piVar5 << 0x1d < 0) {
    param_1[0x2a] = (int)piVar5;
  }
  piVar3 = (int *)*piVar5;
  if ((((-1 < *piVar3 << 0x1f) || (piVar5[5] = (int)piVar3, *piVar3 << 0x16 < 0)) ||
      (local_28 = (int *)FT_GlyphLoader_New(iVar4,piVar5 + 9), local_28 == (int *)0x0)) &&
     (((code *)param_2[6] == (code *)0x0 ||
      (local_28 = (int *)(*(code *)param_2[6])(piVar5), local_28 == (int *)0x0)))) {
    iVar4 = param_1[6];
    param_1[6] = iVar4 + 1;
    param_1[iVar4 + 7] = (int)piVar5;
    return local_28;
  }
LAB_0017eb62:
  if ((*(int *)*piVar5 << 0x1f < 0) && (-1 < *(int *)*piVar5 << 0x16)) {
    FT_GlyphLoader_Done(piVar5[9]);
  }
  if (((*(int *)*piVar5 << 0x1e < 0) && (*(int *)(piVar5[5] + 0x24) == 0x6f75746c)) &&
     (piVar5[0xf] != 0)) {
    (**(code **)(*(int *)(piVar5[5] + 0x38) + 0x14))();
  }
  ft_mem_free(iVar4,piVar5);
  return local_28;
}



/* 0x0016ebc0 FT_Done_Library */

undefined4 FT_Done_Library(char *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  char *local_28 [3];
  
  if (param_1 == (char *)0x0) {
    uVar4 = 0x21;
  }
  else {
    iVar2 = *(int *)(param_1 + 0xc4);
    *(int *)(param_1 + 0xc4) = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      uVar4 = *(undefined4 *)param_1;
      local_28[2] = (char *)param_3;
      if (*(code **)(param_1 + 8) != (code *)0x0) {
        local_28[0] = param_1;
        local_28[1] = (char *)param_2;
        (**(code **)(param_1 + 8))();
      }
      iVar2 = 0;
      local_28[1] = (char *)0x0;
      local_28[0] = "type42";
      do {
        for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 0x18); uVar3 = uVar3 + 1) {
          puVar5 = *(undefined4 **)(param_1 + (uVar3 + 7) * 4);
          piVar6 = (int *)*puVar5;
          if (((*(char **)((int)local_28 + iVar2) == (char *)0x0) ||
              (iVar1 = strcmp((char *)piVar6[2],*(char **)((int)local_28 + iVar2)), iVar1 == 0)) &&
             (*piVar6 << 0x1f < 0)) {
            while (iVar1 = puVar5[6], iVar1 != 0) {
              FT_Done_Face(*(undefined4 *)(iVar1 + 8));
            }
          }
        }
        iVar2 = iVar2 + 4;
      } while (iVar2 != 8);
      while (*(int *)(param_1 + 0x18) != 0) {
        FT_Remove_Module(param_1,*(undefined4 *)(param_1 + (*(int *)(param_1 + 0x18) + 6) * 4));
      }
      ft_mem_free(uVar4,*(undefined4 *)(param_1 + 0xac));
      param_1[0xac] = '\0';
      param_1[0xad] = '\0';
      param_1[0xae] = '\0';
      param_1[0xaf] = '\0';
      param_1[0xb0] = '\0';
      param_1[0xb1] = '\0';
      param_1[0xb2] = '\0';
      param_1[0xb3] = '\0';
      ft_mem_free(uVar4,param_1);
    }
    uVar4 = 0;
  }
  return uVar4;
}



/* 0x0016ec6c ft_highpow2 */

void ft_highpow2(uint param_1)

{
  do {
    param_1 = param_1 - 1 & param_1;
  } while (param_1 != 0);
  return;
}



/* 0x0016ec78 FT_Alloc */

undefined4 FT_Alloc(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_c;
  
  local_c = param_2;
  uVar1 = ft_mem_alloc(param_1,param_2,&local_c,param_4,param_1);
  *param_3 = uVar1;
  return local_c;
}



/* 0x0016ec8a FT_QAlloc */

undefined4 FT_QAlloc(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_c;
  
  local_c = param_2;
  uVar1 = ft_mem_qalloc(param_1,param_2,&local_c,param_4,param_1);
  *param_3 = uVar1;
  return local_c;
}



/* 0x0016ec9c FT_Realloc */

undefined4 FT_Realloc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 local_1c [2];
  
  uVar1 = ft_mem_realloc(param_1,1,param_2,param_3,*param_4,local_1c);
  *param_4 = uVar1;
  return local_1c[0];
}



/* 0x0016ecc0 FT_QRealloc */

undefined4 FT_QRealloc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 local_1c [2];
  
  uVar1 = ft_mem_qrealloc(param_1,1,param_2,param_3,*param_4,local_1c);
  *param_4 = uVar1;
  return local_1c[0];
}



/* 0x0016ece4 FT_Free */

void FT_Free(undefined4 param_1,int *param_2)

{
  if (*param_2 != 0) {
    ft_mem_free();
    *param_2 = 0;
  }
  return;
}



/* 0x0016ee84 FT_Glyph_Transform */

undefined4 FT_Glyph_Transform(int param_1,int param_2)

{
  code *pcVar1;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) {
    return 6;
  }
  pcVar1 = *(code **)(*(int *)(param_1 + 4) + 0x14);
  if (pcVar1 == (code *)0x0) {
    return 0x12;
  }
  (*pcVar1)();
  if (param_2 != 0) {
    FT_Vector_Transform(param_1 + 0xc,param_2);
  }
  return 0;
}



/* 0x0016eeae FT_Glyph_Get_CBox */

void FT_Glyph_Get_CBox(int param_1,uint param_2,uint *param_3)

{
  code *pcVar1;
  
  if (param_3 != (uint *)0x0) {
    param_3[3] = 0;
    param_3[2] = 0;
    param_3[1] = 0;
    *param_3 = 0;
    if (((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) &&
       (pcVar1 = *(code **)(*(int *)(param_1 + 4) + 0x18), pcVar1 != (code *)0x0)) {
      (*pcVar1)(param_1,param_3);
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



/* 0x0016ef1c FT_Done_Glyph */

void FT_Done_Glyph(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  undefined4 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  uVar1 = *(undefined4 *)*param_1;
  if (*(code **)(param_1[1] + 0xc) != (code *)0x0) {
    (**(code **)(param_1[1] + 0xc))();
    param_3 = extraout_r2;
  }
  ft_mem_free(uVar1,param_1,param_3,param_4);
  return;
}



/* 0x0016ef3c FT_Glyph_Copy */

int FT_Glyph_Copy(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *local_1c;
  undefined4 uStack_18;
  
  if (((param_2 == (undefined4 *)0x0) || (*param_2 = 0, param_1 == (undefined4 *)0x0)) ||
     (iVar3 = param_1[1], iVar3 == 0)) {
    iVar1 = 6;
  }
  else {
    local_1c = param_2;
    uStack_18 = param_3;
    iVar1 = FUN_0017edf6(*param_1,iVar3,&local_1c,0,param_1);
    if (iVar1 == 0) {
      uVar2 = param_1[4];
      local_1c[3] = param_1[3];
      local_1c[4] = uVar2;
      local_1c[2] = param_1[2];
      if ((*(code **)(iVar3 + 0x10) == (code *)0x0) ||
         (iVar3 = (**(code **)(iVar3 + 0x10))(param_1,local_1c), iVar3 == 0)) {
        *param_2 = local_1c;
      }
      else {
        FT_Done_Glyph(local_1c);
        iVar1 = iVar3;
      }
    }
  }
  return iVar1;
}



/* 0x0016ef9c FT_Get_Glyph */

int FT_Get_Glyph(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int *local_1c;
  undefined4 uStack_18;
  
  if (param_1 == (undefined4 *)0x0) {
    iVar1 = 0x25;
  }
  else {
    uVar3 = *param_1;
    if (param_2 == (int *)0x0) {
      iVar1 = 6;
    }
    else {
      iVar1 = param_1[0x12];
      local_1c = param_2;
      uStack_18 = param_3;
      if (iVar1 == 0x62697473) {
        puVar2 = ft_bitmap_glyph_class;
      }
      else if (iVar1 == 0x6f75746c) {
        puVar2 = ft_outline_glyph_class;
      }
      else {
        iVar1 = FT_Lookup_Renderer(uVar3,iVar1,0,param_4,param_1);
        if (iVar1 == 0) {
          return 0x12;
        }
        puVar2 = (undefined1 *)(iVar1 + 0x1c);
      }
      iVar1 = FUN_0017edf6(uVar3,puVar2,&local_1c);
      if (iVar1 == 0) {
        local_1c[3] = param_1[0x10] << 10;
        local_1c[4] = param_1[0x11] << 10;
        iVar1 = (**(code **)(puVar2 + 8))(local_1c,param_1);
        if (iVar1 == 0) {
          *param_2 = (int)local_1c;
        }
        else {
          FT_Done_Glyph(local_1c);
        }
      }
    }
  }
  return iVar1;
}



/* 0x0016f028 FT_Glyph_To_Bitmap */

int FT_Glyph_To_Bitmap(int *param_1,undefined4 param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int local_fc;
  int local_f8;
  int local_f4;
  undefined1 auStack_f0 [40];
  undefined4 local_c8 [18];
  undefined4 local_80;
  undefined1 *local_2c;
  
  local_fc = 0;
  if ((param_1 != (int *)0x0) && (puVar3 = (undefined4 *)*param_1, puVar3 != (undefined4 *)0x0)) {
    puVar4 = (undefined1 *)puVar3[1];
    if (puVar4 == ft_bitmap_glyph_class) {
      return 0;
    }
    if ((puVar4 != (undefined1 *)0x0) && (*(int *)(puVar4 + 0x1c) != 0)) {
      memset(local_c8,0,0xa0);
      memset(auStack_f0,0,0x28);
      local_c8[0] = *puVar3;
      local_80 = *(undefined4 *)(puVar4 + 4);
      local_2c = auStack_f0;
      iVar1 = FUN_0017edf6(*puVar3,ft_bitmap_glyph_class,&local_fc);
      if (iVar1 == 0) {
        if (param_3 != (int *)0x0) {
          FT_Glyph_Transform(puVar3,0,param_3);
        }
        iVar1 = (**(code **)(puVar4 + 0x1c))(puVar3,local_c8);
        if (iVar1 == 0) {
          iVar1 = FT_Render_Glyph_Internal(*puVar3,local_c8,param_2);
        }
        if ((param_4 == 0) && (param_3 != (int *)0x0)) {
          local_f8 = -*param_3;
          local_f4 = -param_3[1];
          FT_Glyph_Transform(puVar3,0,&local_f8);
        }
        if ((iVar1 == 0) && (iVar1 = FUN_0017ee20(local_fc,local_c8), iVar1 == 0)) {
          uVar2 = puVar3[4];
          *(undefined4 *)(local_fc + 0xc) = puVar3[3];
          *(undefined4 *)(local_fc + 0x10) = uVar2;
          if (param_4 != 0) {
            FT_Done_Glyph(puVar3);
          }
          *param_1 = local_fc;
          return 0;
        }
      }
      goto LAB_0017f114;
    }
  }
  iVar1 = 6;
LAB_0017f114:
  if (local_fc != 0) {
    FT_Done_Glyph();
  }
  return iVar1;
}



/* 0x0016f12c FT_Add_Default_Modules */

void FT_Add_Default_Modules(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)&UNK_00238da4;
  while( true ) {
    piVar1 = piVar1 + 1;
    if (*piVar1 == 0) break;
    FT_Add_Module(param_1);
  }
  return;
}



/* 0x0016f14c FT_Init_FreeType */

int FT_Init_FreeType(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FT_New_Memory();
  if (iVar1 == 0) {
    return 7;
  }
  iVar2 = FT_New_Library(iVar1,param_1);
  if (iVar2 == 0) {
    FT_Add_Default_Modules(*param_1);
  }
  else {
    FT_Done_Memory(iVar1);
  }
  return iVar2;
}



/* 0x0016f178 FT_Done_FreeType */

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



/* 0x0016f9c4 FT_Outline_GetInsideBorder */

int FT_Outline_GetInsideBorder(void)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FT_Outline_Get_Orientation();
  iVar2 = 1 - uVar1;
  if (1 < uVar1) {
    iVar2 = 0;
  }
  return iVar2;
}



/* 0x0016f9d4 FT_Outline_GetOutsideBorder */

bool FT_Outline_GetOutsideBorder(void)

{
  int iVar1;
  
  iVar1 = FT_Outline_Get_Orientation();
  return iVar1 != 0;
}



/* 0x0016f9e2 FT_Stroker_New */

int * FT_Stroker_New(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *local_14;
  
  if (param_1 == (undefined4 *)0x0) {
    local_14 = (int *)0x6;
  }
  else {
    uVar2 = *param_1;
    local_14 = param_2;
    iVar1 = ft_mem_alloc(uVar2,0x84,&local_14,param_4,param_1);
    if (local_14 == (int *)0x0) {
      *(undefined4 **)(iVar1 + 0x80) = param_1;
      *(undefined4 *)(iVar1 + 0x58) = uVar2;
      *(undefined4 *)(iVar1 + 0x48) = 0;
      *(undefined4 *)(iVar1 + 0x4c) = 0;
      *(undefined4 *)(iVar1 + 0x40) = 0;
      *(undefined4 *)(iVar1 + 0x44) = 0;
      *(undefined1 *)(iVar1 + 0x5c) = 0;
      *(undefined4 *)(iVar1 + 0x54) = 0xffffffff;
      *(undefined4 *)(iVar1 + 0x78) = uVar2;
      *(undefined4 *)(iVar1 + 0x68) = 0;
      *(undefined4 *)(iVar1 + 0x6c) = 0;
      *(undefined4 *)(iVar1 + 0x60) = 0;
      *(undefined4 *)(iVar1 + 100) = 0;
      *(undefined4 *)(iVar1 + 0x74) = 0xffffffff;
      *(undefined1 *)(iVar1 + 0x7c) = 0;
    }
    *param_2 = iVar1;
  }
  return local_14;
}



/* 0x0016fa30 FT_Stroker_Rewind */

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



/* 0x0016fa4a FT_Stroker_Set */

void FT_Stroker_Set(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
                   )

{
  *(undefined4 *)(param_1 + 0x2c) = param_3;
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  if (param_5 < 0x10000) {
    param_3 = 0x10000;
  }
  else {
    *(int *)(param_1 + 0x38) = param_5;
  }
  *(undefined4 *)(param_1 + 0x30) = param_4;
  if (param_5 < 0x10000) {
    *(undefined4 *)(param_1 + 0x38) = param_3;
  }
  *(undefined4 *)(param_1 + 0x34) = param_4;
  FT_Stroker_Rewind();
  return;
}



/* 0x0016fa6e FT_Stroker_Done */

void FT_Stroker_Done(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    return;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x58);
  uVar2 = **(undefined4 **)(param_1 + 0x80);
  ft_mem_free(uVar1,*(undefined4 *)(param_1 + 0x48));
  *(undefined4 *)(param_1 + 0x48) = 0;
  ft_mem_free(uVar1,*(undefined4 *)(param_1 + 0x4c));
  uVar1 = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x5c) = 0;
  ft_mem_free(uVar1,*(undefined4 *)(param_1 + 0x68));
  *(undefined4 *)(param_1 + 0x68) = 0;
  ft_mem_free(uVar1,*(undefined4 *)(param_1 + 0x6c));
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  ft_mem_free(uVar2,param_1);
  return;
}



/* 0x0016fada FT_Stroker_LineTo */

int FT_Stroker_LineTo(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  
  local_30 = *param_2 - param_1[2];
  local_2c = param_2[1] - param_1[3];
  if ((local_30 != 0) || (iVar3 = 0, local_2c != 0)) {
    local_28 = param_3;
    local_24 = param_4;
    iVar1 = FT_Vector_Length(&local_30);
    iVar2 = FT_Atan2(local_30,local_2c);
    FT_Vector_From_Polar(&local_30,param_1[0xf],iVar2 + 0x5a0000);
    if ((char)param_1[5] == '\0') {
      param_1[1] = iVar2;
      iVar3 = FUN_0017f7a4(param_1,iVar1);
    }
    else {
      iVar3 = FUN_0017f92c(param_1,iVar2,iVar1);
    }
    if (iVar3 == 0) {
      piVar4 = param_1 + 0x10;
      do {
        local_28 = local_30 + *param_2;
        local_24 = local_2c + param_2[1];
        iVar3 = FUN_0017f488(piVar4,&local_28,1);
        if (iVar3 != 0) {
          return iVar3;
        }
        piVar4 = piVar4 + 8;
        local_30 = -local_30;
        local_2c = -local_2c;
      } while (piVar4 != param_1 + 0x20);
      *param_1 = iVar2;
      iVar3 = param_2[1];
      param_1[2] = *param_2;
      param_1[3] = iVar3;
      param_1[4] = iVar1;
      iVar3 = 0;
    }
  }
  return iVar3;
}



/* 0x0016fb92 FT_Stroker_ConicTo */

int FT_Stroker_ConicTo(int *param_1,int *param_2,int *param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  int *piVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  int local_184;
  int local_180;
  undefined4 local_17c;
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
  int aiStack_48 [9];
  
  piVar18 = param_1 + 2;
  if (((((*piVar18 - *param_2) + 1U < 3) && ((param_1[3] - param_2[1]) + 1U < 3)) &&
      ((*param_2 - *param_3) + 1U < 3)) && (iVar7 = param_3[1], (param_2[1] - iVar7) + 1U < 3)) {
    *piVar18 = *param_3;
    param_1[3] = iVar7;
  }
  else {
    bVar15 = true;
    local_138 = *param_3;
    local_134 = param_3[1];
    local_130 = *param_2;
    local_12c = param_2[1];
    local_128 = *piVar18;
    local_124 = param_1[3];
    piVar18 = &local_138;
    do {
      iVar7 = *param_1;
      if (piVar18 < aiStack_48) {
        iVar14 = piVar18[4];
        iVar17 = piVar18[2];
        iVar10 = *piVar18;
        iVar3 = iVar17 - iVar14;
        iVar12 = piVar18[1];
        iVar19 = piVar18[3];
        iVar20 = piVar18[5];
        iVar11 = iVar10 - iVar17;
        iVar8 = iVar19 - iVar20;
        iVar13 = iVar12 - iVar19;
        bVar2 = iVar3 + 1U < 3;
        bVar1 = iVar8 + 1U < 3;
        if ((iVar11 + 1U < 3) && (iVar13 + 1U < 3)) {
          if (!bVar2 || !bVar1) goto LAB_0017ff7a;
LAB_0017fed4:
          iVar3 = iVar7;
        }
        else {
          if (bVar2 && bVar1) {
            iVar3 = iVar11;
            iVar8 = iVar13;
LAB_0017ff7a:
            iVar7 = FT_Atan2(iVar3,iVar8);
            goto LAB_0017fed4;
          }
          iVar7 = FT_Atan2();
          iVar3 = FT_Atan2(iVar11,iVar13);
        }
        iVar8 = FT_Angle_Diff(iVar7,iVar3);
        if (iVar8 < 0) {
          iVar8 = -iVar8;
        }
        if (iVar8 < 0x1e0000) goto LAB_0017fc70;
        if ((char)param_1[5] != '\0') {
          *param_1 = iVar7;
        }
        piVar16 = piVar18 + 4;
        piVar18[9] = iVar20;
        piVar18[8] = iVar14;
        iVar7 = (iVar20 + iVar19) / 2;
        iVar3 = (iVar14 + iVar17) / 2;
        piVar18[6] = iVar3;
        iVar8 = (iVar17 + iVar10) / 2;
        piVar18[2] = iVar8;
        piVar18[7] = iVar7;
        *piVar16 = (iVar8 + iVar3) / 2;
        iVar3 = (iVar19 + iVar12) / 2;
        piVar18[3] = iVar3;
        piVar18[5] = (iVar7 + iVar3) / 2;
      }
      else {
        iVar3 = iVar7;
LAB_0017fc70:
        if (bVar15) {
          if ((char)param_1[5] == '\0') {
            param_1[1] = iVar7;
            iVar8 = FUN_0017f7a4(param_1);
          }
          else {
            iVar8 = FUN_0017f92c(param_1,iVar7,0);
          }
LAB_0017fcee:
          if (iVar8 != 0) {
            return iVar8;
          }
        }
        else {
          iVar8 = FT_Angle_Diff(*param_1,iVar7);
          if (iVar8 < 0) {
            iVar8 = -iVar8;
          }
          if (0x78000 < iVar8) {
            iVar8 = piVar18[5];
            param_1[2] = piVar18[4];
            param_1[3] = iVar8;
            param_1[1] = iVar7;
            param_1[0xc] = 0;
            iVar8 = FUN_0017f7a4(param_1,0);
            param_1[0xc] = param_1[0xd];
            goto LAB_0017fcee;
          }
        }
        iVar8 = FT_Angle_Diff(iVar7,iVar3);
        iVar7 = iVar7 + iVar8 / 2;
        iVar8 = param_1[0xf];
        uVar4 = FT_Cos();
        uVar4 = FT_DivFix(iVar8,uVar4);
        if ((char)param_1[10] == '\0') {
          local_17c = 0;
        }
        else {
          local_17c = FT_Atan2(*piVar18 - piVar18[4],piVar18[1] - piVar18[5]);
        }
        local_184 = iVar7 + 0x5a0000;
        piVar16 = param_1 + 0x10;
        local_180 = 0;
        do {
          FT_Vector_From_Polar(&local_160,uVar4,local_184);
          local_160 = piVar18[2] + local_160;
          local_15c = piVar18[3] + local_15c;
          FT_Vector_From_Polar(&local_158,param_1[0xf],(iVar3 - iVar7) + local_184);
          iVar8 = *piVar18;
          iVar10 = piVar18[1];
          local_158 = local_158 + iVar8;
          local_154 = local_154 + iVar10;
          if ((char)param_1[10] == '\0') {
LAB_0017fe86:
            iVar8 = FUN_0017f7d2(piVar16,&local_160,&local_158);
          }
          else {
            piVar9 = (int *)(piVar16[2] + (*piVar16 + 0x1fffffff) * 8);
            local_150 = *piVar9;
            local_14c = piVar9[1];
            iVar12 = FT_Atan2(local_158 - local_150,local_154 - local_14c);
            iVar11 = FT_Angle_Diff(local_17c,iVar12);
            if (iVar11 < 0) {
              iVar11 = -iVar11;
            }
            if (iVar11 < 0x5a0001) goto LAB_0017fe86;
            iVar11 = FT_Atan2(piVar18[4] - local_150,piVar18[5] - local_14c);
            iVar10 = FT_Atan2(iVar8 - local_158,iVar10 - local_154);
            local_148 = local_158 - local_150;
            local_144 = local_154 - local_14c;
            uVar5 = FT_Vector_Length();
            iVar8 = FT_Sin(iVar12 - iVar10);
            uVar6 = FT_Sin(iVar11 - iVar10);
            if (iVar8 < 0) {
              iVar8 = -iVar8;
            }
            uVar5 = FT_MulFix(uVar5,iVar8);
            uVar5 = FT_DivFix(uVar5,(uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f));
            FT_Vector_From_Polar(&local_140,uVar5,iVar11);
            local_140 = local_150 + local_140;
            local_13c = local_14c + local_13c;
            *(undefined1 *)(piVar16 + 4) = 0;
            iVar8 = FUN_0017f488(piVar16,&local_140);
            if (iVar8 != 0) {
              return iVar8;
            }
            iVar8 = FUN_0017f488(piVar16,&local_158);
            if (iVar8 != 0) {
              return iVar8;
            }
            iVar8 = FUN_0017f7d2(piVar16,&local_160,&local_150);
            if (iVar8 != 0) {
              return iVar8;
            }
            iVar8 = FUN_0017f488(piVar16,&local_158);
          }
          if (iVar8 != 0) {
            return iVar8;
          }
          piVar16 = piVar16 + 8;
          local_180 = local_180 + 1;
          local_184 = local_184 + -0xb40000;
        } while (local_180 != 2);
        piVar16 = piVar18 + -4;
        bVar15 = false;
        *param_1 = iVar3;
      }
      piVar18 = piVar16;
    } while (&local_138 <= piVar16);
    iVar7 = param_3[1];
    param_1[2] = *param_3;
    param_1[3] = iVar7;
  }
  return 0;
}



/* 0x0016ff8c FT_Stroker_CubicTo */

int FT_Stroker_CubicTo(int *param_1,int *param_2,int *param_3,int *param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int local_1b4;
  int local_1a8;
  undefined4 local_1a0;
  int local_180;
  int local_17c;
  int local_178;
  int local_174;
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
  int aiStack_50 [11];
  
  piVar19 = param_1 + 2;
  if (((((*piVar19 - *param_2) + 1U < 3) && ((param_1[3] - param_2[1]) + 1U < 3)) &&
      ((*param_2 - *param_3) + 1U < 3)) &&
     ((((param_2[1] - param_3[1]) + 1U < 3 && ((*param_3 - *param_4) + 1U < 3)) &&
      ((param_3[1] - param_4[1]) + 1U < 3)))) {
    iVar11 = param_4[1];
    *piVar19 = *param_4;
    param_1[3] = iVar11;
  }
  else {
    bVar5 = true;
    local_150 = *param_4;
    local_14c = param_4[1];
    local_148 = *param_3;
    local_144 = param_3[1];
    local_140 = *param_2;
    local_13c = param_2[1];
    local_138 = *piVar19;
    local_134 = param_1[3];
    piVar19 = &local_150;
    do {
      iVar11 = *param_1;
      if (piVar19 < aiStack_50) {
        iVar14 = piVar19[4];
        iVar17 = piVar19[6];
        iVar21 = piVar19[5];
        iVar6 = iVar14 - iVar17;
        iVar15 = piVar19[7];
        iVar27 = piVar19[2];
        iVar12 = iVar21 - iVar15;
        iVar22 = piVar19[3];
        iVar16 = iVar27 - iVar14;
        iVar24 = iVar22 - iVar21;
        iVar23 = *piVar19;
        iVar18 = piVar19[1];
        iVar26 = iVar23 - iVar27;
        iVar25 = iVar18 - iVar22;
        bVar3 = 2 < iVar16 + 1U;
        bVar2 = 2 < iVar24 + 1U;
        bVar4 = iVar26 + 1U < 3;
        bVar1 = iVar25 + 1U < 3;
        if (iVar6 + 1U < 3 && iVar12 + 1U < 3) {
          if (bVar3 || bVar2) {
            iVar6 = iVar16;
            iVar12 = iVar24;
            if (bVar4 && bVar1) goto LAB_001800e4;
            iVar6 = FT_Atan2(iVar16,iVar24);
            iVar11 = FT_Atan2(iVar26,iVar25);
            iVar12 = iVar6;
          }
          else {
            if (!bVar4 || !bVar1) {
              iVar6 = iVar26;
              iVar12 = iVar25;
LAB_001800e4:
              iVar11 = FT_Atan2(iVar6,iVar12);
            }
            iVar6 = iVar11;
            iVar12 = iVar11;
          }
        }
        else if (bVar3 || bVar2) {
          if (bVar4 && bVar1) {
            iVar6 = FT_Atan2();
            iVar11 = FT_Atan2(iVar16,iVar24);
            iVar12 = iVar11;
          }
          else {
            iVar6 = FT_Atan2();
            iVar12 = FT_Atan2(iVar16,iVar24);
            iVar11 = FT_Atan2(iVar26,iVar25);
          }
        }
        else {
          if (bVar4 && bVar1) goto LAB_001800e4;
          iVar6 = FT_Atan2();
          iVar11 = FT_Atan2(iVar26,iVar25);
          iVar12 = FT_Angle_Diff(iVar6,iVar11);
          iVar12 = iVar6 + iVar12 / 2;
        }
        iVar16 = FT_Angle_Diff(iVar6,iVar12);
        iVar24 = FT_Angle_Diff(iVar12,iVar11);
        if (iVar16 < 0) {
          iVar16 = -iVar16;
        }
        if (iVar16 < 0x168000) {
          if (iVar24 < 0) {
            iVar24 = -iVar24;
          }
          bVar2 = iVar24 < 0x168000;
        }
        else {
          bVar2 = false;
        }
        if (bVar2) goto LAB_00180226;
        if ((char)param_1[5] != '\0') {
          *param_1 = iVar6;
        }
        piVar20 = piVar19 + 6;
        piVar19[0xc] = iVar17;
        iVar12 = (iVar17 + iVar14) / 2;
        piVar19[10] = iVar12;
        iVar6 = (iVar23 + iVar27) / 2;
        iVar11 = (iVar27 + iVar14) / 2;
        piVar19[2] = iVar6;
        iVar12 = (iVar12 + iVar11) / 2;
        piVar19[8] = iVar12;
        iVar6 = (iVar6 + iVar11) / 2;
        piVar19[4] = iVar6;
        iVar11 = (iVar22 + iVar21) / 2;
        piVar19[0xd] = iVar15;
        *piVar20 = (iVar12 + iVar6) / 2;
        iVar6 = (iVar18 + iVar22) / 2;
        piVar19[3] = iVar6;
        iVar12 = (iVar15 + iVar21) / 2;
        piVar19[0xb] = iVar12;
        iVar6 = (iVar6 + iVar11) / 2;
        piVar19[5] = iVar6;
        iVar11 = (iVar12 + iVar11) / 2;
        piVar19[9] = iVar11;
        piVar19[7] = (iVar11 + iVar6) / 2;
      }
      else {
        iVar6 = iVar11;
        iVar12 = iVar11;
LAB_00180226:
        if (bVar5) {
          if ((char)param_1[5] == '\0') {
            param_1[1] = iVar6;
            iVar14 = FUN_0017f7a4(param_1);
          }
          else {
            iVar14 = FUN_0017f92c(param_1,iVar6,0);
          }
LAB_001802ea:
          if (iVar14 != 0) {
            return iVar14;
          }
        }
        else {
          iVar14 = FT_Angle_Diff(*param_1,iVar6);
          if (iVar14 < 0) {
            iVar14 = -iVar14;
          }
          if (0x5a000 < iVar14) {
            iVar14 = piVar19[7];
            param_1[2] = piVar19[6];
            param_1[3] = iVar14;
            param_1[1] = iVar6;
            param_1[0xc] = 0;
            iVar14 = FUN_0017f7a4(param_1,0);
            param_1[0xc] = param_1[0xd];
            goto LAB_001802ea;
          }
        }
        iVar14 = FT_Angle_Diff(iVar6,iVar12);
        iVar15 = FT_Angle_Diff(iVar12,iVar11);
        iVar16 = FT_Angle_Diff(iVar6,iVar12);
        iVar6 = iVar6 + iVar16 / 2;
        iVar16 = FT_Angle_Diff(iVar12,iVar11);
        iVar17 = param_1[0xf];
        uVar7 = FT_Cos(iVar14 / 2);
        uVar7 = FT_DivFix(iVar17,uVar7);
        iVar14 = param_1[0xf];
        uVar8 = FT_Cos(iVar15 / 2);
        uVar8 = FT_DivFix(iVar14,uVar8);
        if ((char)param_1[10] == '\0') {
          local_1a0 = 0;
        }
        else {
          local_1a0 = FT_Atan2(*piVar19 - piVar19[6],piVar19[1] - piVar19[7]);
        }
        piVar20 = param_1 + 0x10;
        local_1b4 = iVar6 + 0x5a0000;
        local_1a8 = 0;
        do {
          FT_Vector_From_Polar(&local_180,uVar7,local_1b4);
          local_180 = piVar19[4] + local_180;
          local_17c = piVar19[5] + local_17c;
          FT_Vector_From_Polar(&local_178,uVar8,((iVar12 + iVar16 / 2) - iVar6) + local_1b4);
          local_178 = piVar19[2] + local_178;
          local_174 = piVar19[3] + local_174;
          FT_Vector_From_Polar(&local_170,param_1[0xf],(iVar11 - iVar6) + local_1b4);
          iVar14 = *piVar19;
          local_170 = local_170 + iVar14;
          iVar15 = piVar19[1];
          local_16c = local_16c + iVar15;
          if ((char)param_1[10] == '\0') {
LAB_001804bc:
            iVar14 = FUN_0017f2dc(piVar20,&local_180,&local_178,&local_170);
          }
          else {
            piVar13 = (int *)(piVar20[2] + (*piVar20 + 0x1fffffff) * 8);
            local_168 = *piVar13;
            local_164 = piVar13[1];
            iVar18 = FT_Atan2(local_170 - local_168,local_16c - local_164);
            iVar17 = FT_Angle_Diff(local_1a0,iVar18);
            if (iVar17 < 0) {
              iVar17 = -iVar17;
            }
            if (iVar17 < 0x5a0001) goto LAB_001804bc;
            iVar17 = FT_Atan2(piVar19[6] - local_168,piVar19[7] - local_164);
            iVar15 = FT_Atan2(iVar14 - local_170,iVar15 - local_16c);
            local_160 = local_170 - local_168;
            local_15c = local_16c - local_164;
            uVar9 = FT_Vector_Length();
            iVar14 = FT_Sin(iVar18 - iVar15);
            uVar10 = FT_Sin(iVar17 - iVar15);
            if (iVar14 < 0) {
              iVar14 = -iVar14;
            }
            uVar9 = FT_MulFix(uVar9,iVar14);
            uVar9 = FT_DivFix(uVar9,(uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f));
            FT_Vector_From_Polar(&local_158,uVar9,iVar17);
            local_158 = local_168 + local_158;
            local_154 = local_164 + local_154;
            *(undefined1 *)(piVar20 + 4) = 0;
            iVar14 = FUN_0017f488(piVar20,&local_158);
            if (iVar14 != 0) {
              return iVar14;
            }
            iVar14 = FUN_0017f488(piVar20,&local_170);
            if (iVar14 != 0) {
              return iVar14;
            }
            iVar14 = FUN_0017f2dc(piVar20,&local_178,&local_180,&local_168);
            if (iVar14 != 0) {
              return iVar14;
            }
            iVar14 = FUN_0017f488(piVar20,&local_170);
          }
          if (iVar14 != 0) {
            return iVar14;
          }
          piVar20 = piVar20 + 8;
          local_1a8 = local_1a8 + 1;
          local_1b4 = local_1b4 + -0xb40000;
        } while (local_1a8 != 2);
        piVar20 = piVar19 + -6;
        *param_1 = iVar11;
        bVar5 = false;
      }
      piVar19 = piVar20;
    } while (&local_150 <= piVar20);
    iVar11 = param_4[1];
    param_1[2] = *param_4;
    param_1[3] = iVar11;
  }
  return 0;
}



/* 0x0017050c FT_Stroker_BeginSubPath */

void FT_Stroker_BeginSubPath(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  char cVar2;
  
  *(undefined1 *)(param_1 + 5) = 1;
  uVar1 = param_2[1];
  param_1[2] = *param_2;
  param_1[3] = uVar1;
  *(char *)((int)param_1 + 0x15) = (char)param_3;
  if (param_1[0xc] == 0) {
    cVar2 = '\0';
    if ((param_3 != 0) && (cVar2 = '\x01' - (char)param_1[0xb], 1 < (uint)param_1[0xb])) {
      cVar2 = '\0';
    }
  }
  else {
    cVar2 = '\x01';
  }
  *(char *)(param_1 + 10) = cVar2;
  uVar1 = param_2[1];
  param_1[7] = *param_2;
  param_1[8] = uVar1;
  *param_1 = 0;
  return;
}



/* 0x0017054c FT_Stroker_EndSubPath */

int FT_Stroker_EndSubPath
              (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  
  if (*(char *)((int)param_1 + 0x15) != '\0') {
    iVar1 = FUN_0017f820(param_1,*param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = param_1[0x18] - param_1[0x1d];
    if (0 < iVar1) {
      iVar2 = FUN_0017f278(param_1 + 0x10,iVar1);
      if (iVar2 != 0) {
        return iVar2;
      }
      pbVar6 = (byte *)(param_1[0x1b] + param_1[0x18]);
      puVar4 = (undefined4 *)(param_1[0x12] + param_1[0x10] * 8);
      puVar5 = (undefined4 *)(param_1[0x1a] + (param_1[0x18] + 0x1fffffff) * 8);
      pbVar7 = (byte *)(param_1[0x13] + param_1[0x10]);
      while( true ) {
        if (puVar5 < (undefined4 *)(param_1[0x1a] + param_1[0x1d] * 8)) break;
        uVar3 = *puVar5;
        puVar4[1] = puVar5[1];
        *puVar4 = uVar3;
        pbVar6 = pbVar6 + -1;
        *pbVar7 = *pbVar6 & 0xf3;
        puVar4 = puVar4 + 2;
        puVar5 = puVar5 + -2;
        pbVar7 = pbVar7 + 1;
      }
      param_1[0x18] = param_1[0x1d];
      param_1[0x10] = iVar1 + param_1[0x10];
      *(undefined1 *)(param_1 + 0x14) = 0;
      *(undefined1 *)(param_1 + 0x1c) = 0;
    }
    param_1[2] = param_1[7];
    param_1[3] = param_1[8];
    iVar1 = FUN_0017f820(param_1,param_1[6] + 0xb40000);
    if (iVar1 == 0) {
      FUN_0017f18c(param_1 + 0x10,0);
      return 0;
    }
    return iVar1;
  }
  iVar1 = param_1[2];
  iVar2 = param_1[7];
  if (iVar1 == iVar2) {
    iVar1 = param_1[3];
    iVar2 = param_1[8];
    if (iVar1 == iVar2) goto LAB_001805ee;
  }
  iVar1 = FT_Stroker_LineTo(param_1,param_1 + 7,iVar1,iVar2,param_4);
  if (iVar1 != 0) {
    return iVar1;
  }
LAB_001805ee:
  param_1[1] = param_1[6];
  iVar1 = FT_Angle_Diff(*param_1);
  if (iVar1 != 0) {
    iVar2 = FUN_0017f50c(param_1,-(iVar1 >> 0x1f),param_1[9]);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar1 = FUN_0017f5d0(param_1,(iVar1 >> 0x1f) + 1,param_1[9]);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  FUN_0017f18c(param_1 + 0x10,0);
  FUN_0017f18c(param_1 + 0x18,1);
  return 0;
}



/* 0x00170672 FT_Stroker_GetBorderCounts */

undefined4
FT_Stroker_GetBorderCounts(int param_1,uint param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 *puStack_10;
  
  local_18 = 0;
  local_14 = 0;
  if ((param_1 == 0) || (1 < param_2)) {
    uVar1 = 6;
  }
  else {
    puStack_10 = param_3;
    uVar1 = FUN_0017f22e(param_1 + (param_2 + 2) * 0x20,&local_18,&local_14);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = local_18;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = local_14;
  }
  return uVar1;
}



/* 0x001706a6 FT_Stroker_GetCounts */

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
  iVar1 = FUN_0017f22e(param_1 + 0x40,&local_20,&local_1c);
  if ((iVar1 == 0) && (iVar1 = FUN_0017f22e(param_1 + 0x60,&local_18,&local_14), iVar1 == 0)) {
    local_20 = (int)local_18 + local_20;
    local_14 = (int)local_1c + local_14;
  }
  else {
    local_14 = 0;
    local_20 = 0;
  }
  *param_2 = local_20;
  *param_3 = local_14;
  return;
}



/* 0x001706e2 FT_Stroker_ExportBorder */

void FT_Stroker_ExportBorder(int param_1,uint param_2,short *param_3)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  byte bVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  if (param_2 < 2) {
    iVar8 = (param_2 + 2) * 0x20;
    iVar9 = param_1 + iVar8;
    if (*(char *)(iVar9 + 0x1c) != '\0') {
      memcpy((void *)(*(int *)(param_3 + 2) + param_3[1] * 8),*(void **)(iVar9 + 8),
             *(int *)(param_1 + iVar8) << 3);
      iVar6 = *(int *)(param_3 + 4);
      sVar2 = param_3[1];
      iVar3 = *(int *)(param_1 + iVar8);
      iVar10 = *(int *)(iVar9 + 0xc);
      for (iVar7 = 0; iVar7 != iVar3; iVar7 = iVar7 + 1) {
        bVar1 = *(byte *)(iVar10 + iVar7);
        if ((bVar1 & 1) == 0) {
          bVar4 = bVar1 & 2;
          if ((bVar1 & 2) != 0) {
            bVar4 = 2;
          }
          *(byte *)(sVar2 + iVar6 + iVar7) = bVar4;
        }
        else {
          *(undefined1 *)(sVar2 + iVar6 + iVar7) = 1;
        }
      }
      iVar6 = *(int *)(iVar9 + 0xc);
      iVar9 = *(int *)(param_1 + iVar8);
      psVar5 = (short *)(*(int *)(param_3 + 6) + *param_3 * 2);
      sVar2 = param_3[1];
      for (iVar3 = 0; iVar3 != iVar9; iVar3 = iVar3 + 1) {
        if ((*(byte *)(iVar6 + iVar3) & 8) != 0) {
          *psVar5 = (short)iVar3 + sVar2;
          psVar5 = psVar5 + 1;
          *param_3 = *param_3 + 1;
        }
      }
      param_3[1] = param_3[1] + (short)*(undefined4 *)(param_1 + iVar8);
    }
  }
  return;
}



/* 0x00170790 FT_Stroker_Export */

void FT_Stroker_Export(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FT_Stroker_ExportBorder(param_1,0,param_2);
  FT_Stroker_ExportBorder(param_1,1,param_2,param_4);
  return;
}



/* 0x001707ac FT_Stroker_ParseOutline */

int FT_Stroker_ParseOutline(int param_1,short *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  int *piVar5;
  int iVar6;
  byte *pbVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  int local_58;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int iStack_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  if ((param_2 == (short *)0x0) || (param_1 == 0)) {
    iVar6 = 6;
  }
  else {
    FT_Stroker_Rewind();
    uVar3 = 0;
    for (local_58 = 0; local_58 < *param_2; local_58 = local_58 + 1) {
      iVar6 = *(int *)(param_2 + 2);
      uVar9 = (uint)*(short *)(*(int *)(param_2 + 6) + local_58 * 2);
      if (uVar3 < uVar9) {
        piVar5 = (int *)(iVar6 + uVar3 * 8);
        piVar8 = (int *)(iVar6 + uVar9 * 8);
        local_50 = *piVar5;
        local_4c = piVar5[1];
        local_48 = *(int *)(iVar6 + uVar9 * 8);
        local_44 = piVar8[1];
        iVar6 = *(int *)(param_2 + 4);
        pbVar7 = (byte *)(iVar6 + uVar3);
        if ((*(byte *)(iVar6 + uVar3) & 3) == 2) {
          return 0x14;
        }
        iVar1 = local_50;
        iVar2 = local_4c;
        if ((*(byte *)(iVar6 + uVar3) & 3) == 0) {
          if ((*(byte *)(iVar6 + uVar9) & 3) == 1) {
            piVar8 = piVar8 + -2;
          }
          else {
            local_48 = (local_48 + local_50) / 2;
            local_44 = (local_44 + local_4c) / 2;
          }
          piVar5 = piVar5 + -2;
          pbVar7 = pbVar7 + -1;
          iVar1 = local_48;
          iVar2 = local_44;
        }
        local_44 = iVar2;
        local_48 = iVar1;
        iVar6 = FT_Stroker_BeginSubPath(param_1,&local_48,param_3);
        if (iVar6 != 0) {
          return iVar6;
        }
        while (piVar5 < piVar8) {
          piVar10 = piVar5 + 2;
          pbVar4 = pbVar7 + 1;
          if ((pbVar7[1] & 3) == 0) {
            local_50 = piVar5[2];
            local_4c = piVar5[3];
            pbVar4 = pbVar7 + 2;
            while( true ) {
              if (piVar8 <= piVar10) {
                iVar6 = FT_Stroker_ConicTo(param_1,&local_50,&local_48);
                goto LAB_0018097e;
              }
              piVar5 = piVar10 + 2;
              local_38 = *piVar5;
              local_34 = piVar10[3];
              if ((*pbVar4 & 3) == 1) break;
              if ((*pbVar4 & 3) != 0) {
                return 0x14;
              }
              local_30 = (local_38 + local_50) / 2;
              local_2c = (local_34 + local_4c) / 2;
              iVar6 = FT_Stroker_ConicTo(param_1,&local_50,&local_30);
              if (iVar6 != 0) {
                return iVar6;
              }
              local_50 = local_38;
              local_4c = local_34;
              pbVar4 = pbVar4 + 1;
              piVar10 = piVar5;
            }
            iVar6 = FT_Stroker_ConicTo(param_1,&local_50,&local_38);
            if (iVar6 != 0) {
              return iVar6;
            }
          }
          else if ((pbVar7[1] & 3) == 1) {
            local_30 = piVar5[2];
            local_2c = piVar5[3];
            iVar6 = FT_Stroker_LineTo(param_1,&local_30);
            if (iVar6 != 0) {
              return iVar6;
            }
            piVar5 = piVar10;
          }
          else {
            if (piVar8 < piVar5 + 4) {
              return 0x14;
            }
            if ((pbVar7[2] & 3) != 2) {
              return 0x14;
            }
            local_40 = *piVar10;
            iStack_3c = piVar5[3];
            piVar10 = piVar5 + 6;
            local_38 = piVar5[4];
            local_34 = piVar5[5];
            if (piVar8 < piVar10) {
              iVar6 = FT_Stroker_CubicTo(param_1,&local_40,&local_38,&local_48);
LAB_0018097e:
              if (iVar6 != 0) {
                return iVar6;
              }
              break;
            }
            local_30 = *piVar10;
            local_2c = piVar5[7];
            iVar6 = FT_Stroker_CubicTo(param_1,&local_40,&local_38,&local_30);
            if (iVar6 != 0) {
              return iVar6;
            }
            pbVar4 = pbVar7 + 3;
            piVar5 = piVar10;
          }
          pbVar7 = pbVar4;
        }
        if ((*(char *)(param_1 + 0x14) == '\0') &&
           (iVar6 = FT_Stroker_EndSubPath(param_1), iVar6 != 0)) {
          return iVar6;
        }
      }
      uVar3 = uVar9 + 1;
    }
    iVar6 = 0;
  }
  return iVar6;
}



/* 0x001709a8 FT_Glyph_Stroke */

int FT_Glyph_Stroke(int *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *local_28;
  undefined4 *local_24;
  
  if (((param_1 == (int *)0x0) || (iVar2 = *param_1, iVar2 == 0)) ||
     (*(undefined1 **)(iVar2 + 4) != ft_outline_glyph_class)) {
    return 6;
  }
  local_28 = param_1;
  local_24 = param_2;
  iVar2 = FT_Glyph_Copy(iVar2,&local_24);
  puVar1 = local_24;
  if (iVar2 != 0) {
    return iVar2;
  }
  puVar3 = local_24 + 5;
  iVar2 = FT_Stroker_ParseOutline(param_2,puVar3,0);
  if (iVar2 == 0) {
    FT_Stroker_GetCounts(param_2,&local_28,&local_24);
    FT_Outline_Done(*puVar1,puVar3);
    iVar2 = FT_Outline_New(*puVar1,local_28,local_24,puVar3);
    if (iVar2 == 0) {
      *(undefined2 *)((int)puVar1 + 0x16) = 0;
      *(undefined2 *)(puVar1 + 5) = 0;
      FT_Stroker_Export(param_2,puVar3);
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
    return iVar2;
  }
  return iVar2;
}



/* 0x00170a4c FT_Glyph_StrokeBorder */

int FT_Glyph_StrokeBorder(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined4 local_30;
  undefined4 *local_2c [2];
  
  if (((param_1 == (int *)0x0) || (iVar2 = *param_1, iVar2 == 0)) ||
     (*(undefined1 **)(iVar2 + 4) != ft_outline_glyph_class)) {
    return 6;
  }
  iVar2 = FT_Glyph_Copy(iVar2,local_2c);
  puVar1 = local_2c[0];
  if (iVar2 != 0) {
    return iVar2;
  }
  puVar4 = local_2c[0] + 5;
  uVar3 = FT_Outline_GetOutsideBorder(puVar4);
  if ((param_3 != 0) && (bVar5 = 1 < uVar3, uVar3 = 1 - uVar3, bVar5)) {
    uVar3 = 0;
  }
  iVar2 = FT_Stroker_ParseOutline(param_2,puVar4,0);
  if (iVar2 == 0) {
    FT_Stroker_GetBorderCounts(param_2,uVar3,&local_30,local_2c);
    FT_Outline_Done(*puVar1,puVar4);
    iVar2 = FT_Outline_New(*puVar1,local_30,local_2c[0],puVar4);
    if (iVar2 == 0) {
      *(undefined2 *)((int)puVar1 + 0x16) = 0;
      *(undefined2 *)(puVar1 + 5) = 0;
      FT_Stroker_ExportBorder(param_2,uVar3,puVar4);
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
    return iVar2;
  }
  return iVar2;
}



/* 0x00170b6c FT_Stream_Open */

undefined4 FT_Stream_Open(undefined4 *param_1,char *param_2)

{
  FILE *__stream;
  long lVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0x28;
  }
  param_1[4] = param_2;
  param_1[3] = 0;
  *param_1 = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  __stream = fopen(param_2,"rb");
  if (__stream == (FILE *)0x0) {
    return 1;
  }
  fseek(__stream,0,2);
  lVar1 = ftell(__stream);
  param_1[1] = lVar1;
  if (lVar1 == 0) {
    fclose(__stream);
    return 0x51;
  }
  fseek(__stream,0,0);
  param_1[3] = __stream;
  param_1[5] = 0x180b25;
  param_1[6] = 0x180b11;
  return 0;
}



/* 0x00170bdc FT_New_Memory */

void FT_New_Memory(void)

{
  undefined4 *puVar1;
  
  puVar1 = malloc(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = &LAB_00180b56_1;
    puVar1[3] = &LAB_00180b62_1;
    puVar1[2] = &DAT_00180b5d;
  }
  return;
}



/* 0x00170c0c FT_Done_Memory */

void FT_Done_Memory(void)

{
  (*(code *)0x1f98c0)();
  return;
}



/* 0x00171e94 ps_hints_apply */

int ps_hints_apply(int param_1,short *param_2,undefined4 *param_3,int param_4)

{
  short sVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  byte bVar19;
  uint uVar20;
  uint *puVar21;
  uint *puVar22;
  uint *puVar23;
  int *piVar24;
  undefined4 *puVar25;
  undefined4 uVar26;
  int *piVar27;
  int *piVar28;
  uint *puVar29;
  uint uVar30;
  int iVar31;
  int *local_118;
  uint local_110;
  int local_10c;
  uint local_104;
  undefined4 local_f8;
  int local_f0;
  int local_e8 [16];
  uint local_a8;
  uint local_a4;
  int *local_a0;
  uint *local_9c;
  undefined4 local_98;
  short *local_94;
  undefined4 *local_90;
  int local_8c [10];
  undefined1 auStack_64 [52];
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  
  sVar1 = param_2[1];
  if (sVar1 == 0) {
    local_10c = 0;
  }
  else if (*param_2 == 0) {
    local_10c = 0;
  }
  else {
    memset(&local_a8,0,0x80);
    uVar26 = *param_3;
    local_98 = uVar26;
    local_a0 = (int *)ft_mem_realloc(uVar26,0x30,0,(int)sVar1,0,local_e8);
    if (local_e8[0] == 0) {
      local_9c = (uint *)ft_mem_realloc(uVar26,8,0,(int)*param_2,0,local_e8);
      piVar24 = local_a0;
      if (local_e8[0] == 0) {
        local_a8 = (uint)param_2[1];
        local_a4 = (uint)*param_2;
        iVar5 = 0;
        puVar21 = local_9c;
        for (uVar12 = 0; uVar12 < local_a4; uVar12 = uVar12 + 1) {
          iVar31 = *(short *)(*(int *)(param_2 + 6) + uVar12 * 2) + 1;
          uVar20 = iVar31 - iVar5;
          piVar7 = local_a0 + iVar5 * 0xc;
          puVar21[1] = uVar20;
          *puVar21 = (uint)piVar7;
          if (0 < (int)uVar20) {
            local_a0[iVar5 * 0xc] = (int)(local_a0 + iVar31 * 0xc + -0xc);
            piVar7[2] = (int)puVar21;
            piVar28 = piVar7;
            for (uVar30 = uVar20; uVar30 != 1; uVar30 = uVar30 - 1) {
              piVar28[1] = (int)(piVar28 + 0xc);
              piVar28[0xc] = (int)piVar28;
              piVar28[0xe] = (int)puVar21;
              piVar28 = piVar28 + 0xc;
            }
            piVar7[uVar20 * 0xc + -0xb] = (int)piVar7;
          }
          iVar5 = iVar31;
          puVar21 = puVar21 + 2;
        }
        piVar27 = *(int **)(param_2 + 2);
        piVar28 = piVar27;
        piVar7 = local_a0;
        for (uVar12 = 0; uVar12 < local_a8; uVar12 = uVar12 + 1) {
          iVar31 = *piVar7 - (int)piVar24 >> 4;
          iVar5 = piVar7[1] - (int)piVar24 >> 4;
          if (-1 < (int)((uint)*(byte *)(*(int *)(param_2 + 4) + uVar12) << 0x1f)) {
            piVar7[3] = 1;
          }
          iVar9 = *piVar28;
          iVar16 = piVar27[iVar31 * 0x15555556];
          iVar13 = piVar27[iVar31 * 0x15555556 + 1];
          iVar17 = piVar28[1];
          cVar3 = FUN_00180d18(iVar9 - iVar16,iVar17 - iVar13);
          *(char *)(piVar7 + 5) = cVar3;
          iVar31 = piVar27[iVar5 * 0x15555556];
          iVar14 = *piVar28;
          iVar5 = piVar27[iVar5 * 0x15555556 + 1];
          iVar10 = piVar28[1];
          cVar4 = FUN_00180d18(iVar31 - iVar14,iVar5 - iVar10);
          *(char *)((int)piVar7 + 0x15) = cVar4;
          if ((piVar7[3] & 1U) == 0) {
            if ((cVar4 == cVar3) &&
               ((cVar3 != '\x04' ||
                (iVar5 = ft_corner_is_flat(iVar9 - iVar16,iVar17 - iVar13,iVar31 - iVar14,
                                           iVar5 - iVar10), iVar5 != 0)))) {
              piVar7[3] = piVar7[3] | 2;
            }
          }
          else {
            piVar7[3] = piVar7[3] | 2;
          }
          piVar28 = piVar28 + 2;
          piVar7 = piVar7 + 0xc;
        }
        local_94 = param_2;
        local_90 = param_3;
        FUN_00180d56(&local_a8,0);
        for (uVar12 = 0; uVar12 < local_a4; uVar12 = uVar12 + 1) {
          if (3 < local_9c[uVar12 * 2 + 1]) {
            puVar23 = (uint *)local_9c[uVar12 * 2];
            puVar21 = puVar23;
            do {
              puVar21 = (uint *)puVar21[1];
              if (puVar21 == puVar23) goto LAB_0018216e;
              uVar15 = puVar21[9];
              uVar18 = puVar23[9];
              uVar20 = puVar21[10];
              uVar30 = puVar23[10];
            } while ((uVar15 - uVar18 == 0) && (uVar20 - uVar30 == 0));
            puVar22 = puVar23;
LAB_001820d4:
            puVar29 = (uint *)*puVar22;
            if (puVar29 != puVar23) {
              iVar31 = puVar22[9] - puVar29[9];
              iVar5 = puVar22[10] - puVar29[10];
              if (((iVar31 == 0) && (iVar5 == 0)) ||
                 (local_104 = ft_corner_orientation(uVar15 - uVar18,uVar20 - uVar30,iVar31,iVar5),
                 local_104 == 0)) goto LAB_001820d2;
              puVar23 = puVar22;
              while( true ) {
                bVar2 = false;
                puVar29 = puVar21;
                while( true ) {
                  puVar21 = (uint *)puVar29[1];
                  if (puVar21 == puVar22) {
                    bVar2 = true;
                  }
                  iVar10 = puVar21[9] - puVar29[9];
                  iVar9 = puVar21[10] - puVar29[10];
                  if (((iVar10 != 0) || (iVar9 != 0)) &&
                     (uVar20 = ft_corner_orientation(iVar31,iVar5,iVar10,iVar9), uVar20 != 0))
                  break;
                  puVar29 = puVar21;
                }
                if ((int)(uVar20 ^ local_104) < 0) {
                  do {
                    puVar23[3] = puVar23[3] | 4;
                    puVar23 = (uint *)puVar23[1];
                  } while (puVar23 != puVar29);
                  puVar29[3] = puVar29[3] | 4;
                }
                if (bVar2) break;
                puVar23 = puVar29;
                iVar5 = iVar9;
                iVar31 = iVar10;
                local_104 = uVar20;
              }
            }
          }
LAB_0018216e:
        }
        local_e8[0] = FUN_00181936(local_8c,param_1 + 0x10,param_1 + 0x1c,uVar26);
        if (local_e8[0] == 0) {
          local_e8[0] = FUN_00181936(auStack_64,param_1 + 0x34,param_1 + 0x40,uVar26);
        }
      }
    }
    local_10c = local_e8[0];
    if (local_e8[0] == 0) {
      iVar5 = local_90[0x32];
      uVar26 = local_90[0x65];
      uVar12 = FT_MulFix(param_3[0x68],uVar26);
      uVar20 = uVar12 + 0x20 & 0xffffffc0;
      if ((uVar20 == 0) || (uVar12 == uVar20)) {
        bVar2 = false;
      }
      else {
        uVar6 = FT_MulDiv(uVar26,uVar20,uVar12);
        if ((int)uVar20 < (int)uVar12) {
          iVar31 = __divsi3(iVar5,0xffffffce);
          iVar31 = iVar5 + iVar31;
        }
        else {
          iVar31 = iVar5;
        }
        FUN_00180f50(local_90,iVar31,uVar6,0,0);
        bVar2 = true;
      }
      local_30 = 1;
      local_2f = 1;
      local_2e = param_4 - 2U < 2;
      local_2d = param_4 == 2 || param_4 == 4;
      iVar31 = 0;
      local_2c = param_4 != 1;
      local_118 = local_8c;
LAB_0018226a:
      FUN_00180d56(&local_a8,iVar31);
      puVar25 = local_90;
      uVar12 = 0;
      while( true ) {
        if (uVar12 == local_a4) {
          uVar12 = 0;
          goto LAB_001822d8;
        }
        piVar24 = (int *)local_9c[uVar12 * 2];
        if (local_9c[uVar12 * 2 + 1] != 0) break;
LAB_001822d2:
        uVar12 = uVar12 + 1;
      }
      piVar7 = piVar24;
      do {
        piVar7 = (int *)*piVar7;
        if (piVar7 == piVar24) goto LAB_001822f4;
      } while (piVar7[9] == piVar24[9]);
      piVar28 = (int *)piVar7[1];
      piVar24 = piVar28;
      do {
        piVar27 = piVar24;
        do {
          piVar27 = (int *)piVar27[1];
          if (piVar27 == piVar28) goto LAB_001822d2;
          iVar10 = piVar27[9];
          iVar9 = piVar24[9];
        } while (iVar10 == iVar9);
        if (*(int *)((int)piVar7 + 0x24) < iVar9) {
          if (iVar10 < iVar9) goto LAB_001822be;
        }
        else if (iVar9 < iVar10) {
LAB_001822be:
          do {
            piVar24[4] = piVar24[4] | 0x40;
            piVar24 = (int *)piVar24[1];
          } while (piVar24 != piVar27);
        }
        piVar7 = (int *)*piVar27;
        piVar24 = piVar27;
      } while( true );
    }
LAB_001821a0:
    uVar26 = local_98;
    FUN_001813a8(auStack_64,local_98);
    FUN_001813a8(local_8c,uVar26);
    ft_mem_free(uVar26,local_a0);
    local_a0 = (int *)0x0;
    ft_mem_free(uVar26,local_9c);
  }
  return local_10c;
LAB_001820d2:
  puVar22 = puVar29;
  goto LAB_001820d4;
LAB_001822f4:
  uVar12 = uVar12 + 1;
LAB_001822d8:
  if (uVar12 < local_a8) {
    piVar28 = local_a0 + uVar12 * 0xc;
    uVar20 = piVar28[4];
    piVar24 = piVar28;
    piVar7 = piVar28;
    if ((int)(uVar20 << 0x19) < 0) {
      do {
        piVar24 = (int *)*piVar24;
        if (piVar24 == piVar28) goto LAB_001822f4;
      } while (piVar24[10] == piVar28[10]);
      do {
        piVar7 = (int *)piVar7[1];
        if (piVar7 == piVar28) goto LAB_001822f4;
      } while (piVar7[10] == piVar28[10]);
    }
    iVar9 = piVar28[10];
    if (piVar24[10] < iVar9) {
      if (piVar7[10] <= iVar9) goto LAB_001822f4;
      uVar20 = uVar20 | 0x80;
    }
    else {
      if ((piVar24[10] <= iVar9) || (iVar9 <= piVar7[10])) goto LAB_001822f4;
      uVar20 = uVar20 | 0x100;
    }
    piVar28[4] = uVar20;
    goto LAB_001822f4;
  }
  iVar10 = local_118[2];
  for (iVar9 = *local_118; iVar9 != 0; iVar9 = iVar9 + -1) {
    FUN_00181bd8(iVar10,puVar25,iVar31,&local_a8);
    iVar10 = iVar10 + 0x1c;
  }
  if (iVar31 == 0) {
    uVar6 = 1;
  }
  else {
    uVar6 = 2;
  }
  uVar12 = *(uint *)local_118[8];
  uVar20 = ((uint *)local_118[8])[2];
  iVar9 = FT_DivFix(0x20,local_90[iVar31 * 0x33 + 0x32]);
  if (0x1d < iVar9) {
    iVar9 = 0x1e;
  }
  if (uVar12 < 2) {
    if (uVar12 == 1) goto LAB_001823d2;
  }
  else if (local_a8 != 0) {
    uVar30 = *(uint *)(uVar20 + 0xc);
    iVar10 = uVar20 + 0x10;
    uVar20 = local_a8;
    if (uVar30 <= local_a8) {
      uVar20 = uVar30;
    }
    while( true ) {
      if (*(uint *)(iVar10 + 0xc) < local_a8) {
        uVar30 = *(uint *)(iVar10 + 0xc);
      }
      else {
        uVar30 = local_a8;
      }
      if (0 < (int)(uVar30 - uVar20)) {
        piVar24 = local_a0 + uVar20 * 0xc;
        FUN_00180c7c(local_118,iVar10);
        FUN_00180d8e(local_118,piVar24,uVar30 - uVar20,iVar9,uVar6);
      }
      uVar12 = uVar12 - 1;
      iVar10 = iVar10 + 0x10;
      if (uVar12 == 1) break;
      uVar20 = uVar30;
    }
LAB_001823d2:
    piVar24 = local_a0;
    uVar12 = local_a8;
    FUN_00180c7c(local_118,*(undefined4 *)(local_118[8] + 8));
    FUN_00180d8e(local_118,piVar24,uVar12,iVar9,uVar6);
  }
  piVar24 = local_a0;
  for (uVar12 = local_a8; uVar12 != 0; uVar12 = uVar12 - 1) {
    if (piVar24[8] != 0) {
      if (-1 < piVar24[4] << 0x1b) {
        piVar24[4] = piVar24[4] | 0x10;
      }
    }
    piVar24 = piVar24 + 0xc;
  }
  if (iVar31 == 1) {
    piVar24 = local_a0;
    for (uVar12 = local_a8; uVar12 != 0; uVar12 = uVar12 - 1) {
      if ((((((char)piVar24[5] == '\x02') || ((char)piVar24[5] == -2)) ||
           (*(char *)((int)piVar24 + 0x15) == '\x02')) || (*(char *)((int)piVar24 + 0x15) == -2)) &&
         (-1 < piVar24[4] << 0x1b)) {
        iVar9 = piVar24[9];
        puVar25 = param_3 + 0x68;
        for (iVar10 = param_3[0x67]; iVar10 != 0; iVar10 = iVar10 + -1) {
          if (iVar9 - puVar25[3] < (int)-param_3[0x26e]) break;
          if ((iVar9 <= (int)(puVar25[2] + param_3[0x26e])) &&
             ((*(char *)(param_3 + 0x26f) != '\0' || (iVar9 - puVar25[3] <= (int)param_3[0x26d]))))
          {
            piVar24[0xb] = puVar25[6];
            piVar24[4] = piVar24[4] | 0x30;
          }
          puVar25 = puVar25 + 8;
        }
        iVar10 = param_3[0xe8];
        puVar25 = param_3 + iVar10 * 8 + 0xe1;
        for (; iVar10 != 0; iVar10 = iVar10 + -1) {
          if (puVar25[2] - iVar9 < (int)-param_3[0x26e]) break;
          if (((int)(puVar25[3] - param_3[0x26e]) <= iVar9) &&
             ((*(char *)(param_3 + 0x26f) != '\0' || (puVar25[2] - iVar9 < (int)param_3[0x26d])))) {
            piVar24[0xb] = puVar25[7];
            piVar24[4] = piVar24[4] | 0x30;
          }
          puVar25 = puVar25 + -8;
        }
      }
      piVar24 = piVar24 + 0xc;
    }
  }
  uVar6 = local_90[iVar31 * 0x33 + 0x32];
  piVar24 = local_a0;
  uVar12 = local_a8;
  while( true ) {
    uVar11 = local_98;
    piVar7 = local_a0;
    if (uVar12 == 0) break;
    piVar7 = (int *)piVar24[8];
    if (piVar7 != (int *)0x0) {
      iVar9 = piVar7[2];
      if ((piVar24[4] & 0x200U) == 0) {
        if (piVar24[4] << 0x15 < 0) {
          iVar9 = iVar9 + piVar7[3];
          goto LAB_0018251e;
        }
        iVar10 = piVar24[9] - *piVar7;
        if (iVar10 < 1) {
LAB_00182538:
          iVar10 = FT_MulFix(iVar10,uVar6);
        }
        else {
          if (piVar7[1] <= iVar10) {
            iVar10 = iVar10 - piVar7[1];
            iVar9 = iVar9 + piVar7[3];
            goto LAB_00182538;
          }
          iVar10 = FT_MulDiv(iVar10,piVar7[3]);
        }
        piVar24[0xb] = iVar10 + iVar9;
      }
      else {
LAB_0018251e:
        piVar24[0xb] = iVar9;
      }
      piVar24[4] = piVar24[4] | 0x20;
    }
    piVar24 = piVar24 + 0xc;
    uVar12 = uVar12 - 1;
  }
  uVar6 = local_90[iVar31 * 0x33 + 0x32];
  piVar28 = local_a0 + local_a8 * 0xc;
  uVar12 = 0;
  piVar24 = local_a0;
  while (piVar24 < piVar28) {
    piVar27 = piVar24 + 4;
    piVar24 = piVar24 + 0xc;
    if (*piVar27 << 0x1b < 0) {
      uVar12 = uVar12 + 1;
    }
  }
  if (uVar12 != 0) {
    if (uVar12 < 0x11) {
      piVar24 = local_e8;
    }
    else {
      piVar24 = (int *)ft_mem_realloc(local_98,4,0,uVar12,0,local_e8);
      if (local_e8[0] != 0) goto LAB_001826e8;
    }
    iVar9 = 0;
    for (piVar27 = piVar7; piVar27 < piVar28; piVar27 = piVar27 + 0xc) {
      if (piVar27[4] << 0x1b < 0) {
        piVar8 = piVar24 + iVar9;
        while ((piVar24 < piVar8 && (piVar27[9] < *(int *)(piVar8[-1] + 0x24)))) {
          *piVar8 = piVar8[-1];
          piVar8 = piVar8 + -1;
        }
        *piVar8 = (int)piVar27;
        iVar9 = iVar9 + 1;
      }
    }
    for (; piVar7 < piVar28; piVar7 = piVar7 + 0xc) {
      if (-1 < piVar7[4] << 0x1b) {
        uVar12 = piVar7[3];
        if ((int)(uVar12 << 0x1e) < 0) {
          if ((((char)piVar7[5] == '\x04') || (*(char *)((int)piVar7 + 0x15) != (char)piVar7[5])) ||
             ((-1 < piVar7[4] << 0x19 && (-1 < (int)(uVar12 << 0x1d))))) goto LAB_001826d6;
          piVar7[3] = uVar12 & 0xfffffffd;
        }
        iVar10 = 0;
        while ((iVar10 != iVar9 && (*(int *)(piVar24[iVar10] + 0x24) <= piVar7[9]))) {
          iVar10 = iVar10 + 1;
        }
        if (iVar10 == 0) {
          iVar13 = *(int *)(*piVar24 + 0x2c);
          iVar10 = FT_MulFix(piVar7[9] - *(int *)(*piVar24 + 0x24),uVar6);
          iVar10 = iVar10 + iVar13;
LAB_001826cc:
          piVar7[0xb] = iVar10;
        }
        else {
          iVar13 = piVar24[iVar10 + 0x3fffffff];
          piVar27 = piVar24 + iVar9 + 0x40000000;
          iVar10 = iVar9;
          while ((iVar10 != 0 && (piVar27 = piVar27 + -1, piVar7[9] <= *(int *)(*piVar27 + 0x24))))
          {
            iVar10 = iVar10 + -1;
          }
          iVar14 = piVar7[9];
          if (iVar10 == iVar9) {
            iVar13 = *(int *)(piVar24[iVar9 + 0x3fffffff] + 0x2c);
            iVar10 = FT_MulFix(iVar14 - *(int *)(piVar24[iVar9 + 0x3fffffff] + 0x24),uVar6);
            iVar10 = iVar10 + iVar13;
            goto LAB_001826cc;
          }
          iVar16 = *(int *)(iVar13 + 0x24);
          if (iVar14 == iVar16) {
            piVar7[0xb] = *(int *)(iVar13 + 0x2c);
          }
          else {
            iVar17 = *(int *)(piVar24[iVar10] + 0x24);
            iVar10 = *(int *)(piVar24[iVar10] + 0x2c);
            if (iVar14 != iVar17) {
              iVar13 = *(int *)(iVar13 + 0x2c);
              iVar10 = FT_MulDiv(iVar14 - iVar16,iVar10 - iVar13,iVar17 - iVar16);
              iVar10 = iVar10 + iVar13;
              goto LAB_001826cc;
            }
            piVar7[0xb] = iVar10;
          }
        }
        piVar7[4] = piVar7[4] | 0x20;
      }
LAB_001826d6:
    }
    if (piVar24 != local_e8) {
      ft_mem_free(uVar11,piVar24);
    }
  }
LAB_001826e8:
  local_110 = local_a4;
  uVar6 = local_90[iVar31 * 0x33 + 0x32];
  local_f0 = local_90[iVar31 * 0x33 + 0x33];
  puVar21 = local_9c;
  for (; local_110 != 0; local_110 = local_110 - 1) {
    uVar18 = *puVar21;
    uVar30 = 0;
    uVar20 = 0;
    uVar15 = puVar21[1] * 0x30 + uVar18;
    for (uVar12 = uVar18; uVar12 < uVar15; uVar12 = uVar12 + 0x30) {
      if (*(int *)(uVar12 + 0x10) << 0x1a < 0) {
        if (uVar20 == 0) {
          uVar20 = uVar12;
        }
        uVar30 = uVar30 + 1;
      }
    }
    uVar12 = uVar20;
    if (uVar30 < 2) {
      if (uVar30 == 1) {
        local_f0 = *(int *)(uVar20 + 0x2c);
        iVar9 = FT_MulFix(*(undefined4 *)(uVar20 + 0x24),uVar6);
        local_f0 = local_f0 - iVar9;
      }
      for (; uVar18 < uVar15; uVar18 = uVar18 + 0x30) {
        if (uVar18 != uVar20) {
          iVar9 = FT_MulFix(*(undefined4 *)(uVar18 + 0x24),uVar6);
          *(int *)(uVar18 + 0x2c) = iVar9 + local_f0;
        }
      }
    }
    else {
      do {
        do {
          uVar30 = uVar12;
          uVar12 = *(uint *)(uVar30 + 4);
          if (uVar12 == uVar20) goto LAB_001827f8;
        } while (*(int *)(uVar12 + 0x10) << 0x1a < 0);
        do {
          uVar12 = *(uint *)(uVar12 + 4);
        } while (-1 < *(int *)(uVar12 + 0x10) << 0x1a);
        iVar14 = *(int *)(uVar30 + 0x24);
        iVar10 = *(int *)(uVar12 + 0x24);
        iVar13 = *(int *)(uVar30 + 0x2c);
        iVar9 = *(int *)(uVar12 + 0x2c);
        if (iVar10 < iVar14) {
          iVar17 = iVar13 - iVar9;
          iVar16 = iVar14 - iVar10;
        }
        else {
          iVar16 = iVar10 - iVar14;
          iVar17 = iVar9 - iVar13;
          iVar9 = iVar13;
          iVar10 = iVar14;
        }
        if (iVar16 < 1) {
          local_f8 = 0x10000;
        }
        else {
          local_f8 = FT_DivFix(iVar17,iVar16);
        }
        uVar30 = *(uint *)(uVar30 + 4);
        do {
          iVar13 = *(int *)(uVar30 + 0x24) - iVar10;
          if (iVar13 < 1) {
            uVar11 = uVar6;
LAB_001827e0:
            iVar13 = FT_MulFix(iVar13,uVar11);
            iVar13 = iVar13 + iVar9;
          }
          else {
            if (iVar13 < iVar16) {
              uVar11 = local_f8;
              goto LAB_001827e0;
            }
            iVar13 = FT_MulFix(iVar13 - iVar16,uVar6);
            iVar13 = iVar13 + iVar17 + iVar9;
          }
          *(int *)(uVar30 + 0x2c) = iVar13;
          uVar30 = *(uint *)(uVar30 + 4);
        } while (uVar30 != uVar12);
      } while (uVar12 != uVar20);
    }
LAB_001827f8:
    puVar21 = puVar21 + 2;
  }
  iVar10 = *(int *)(local_94 + 2);
  iVar9 = *(int *)(local_94 + 4);
  piVar24 = local_a0;
  for (uVar12 = 0; uVar12 < local_a8; uVar12 = uVar12 + 1) {
    if (iVar31 == 0) {
      *(int *)(iVar10 + uVar12 * 8) = piVar24[0xb];
    }
    else {
      *(int *)(uVar12 * 8 + iVar10 + 4) = piVar24[0xb];
    }
    if (piVar24[4] << 0x1b < 0) {
      if (iVar31 == 0) {
        bVar19 = 0x20;
      }
      else {
        bVar19 = 0x40;
      }
      *(byte *)(iVar9 + uVar12) = *(byte *)(iVar9 + uVar12) | bVar19;
    }
    piVar24 = piVar24 + 0xc;
  }
  if (bVar2) {
    FUN_00180f50(local_90,iVar5,uVar26,0,0);
  }
  iVar31 = iVar31 + 1;
  local_118 = local_118 + 10;
  if (iVar31 == 2) goto LAB_001821a0;
  goto LAB_0018226a;
}



/* 0x0017c578 TT_RunIns */

undefined4 TT_RunIns(int param_1)

{
  byte *pbVar1;
  ushort uVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 uVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  byte bVar10;
  code *pcVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  uint uVar19;
  undefined4 uVar20;
  undefined4 *puVar21;
  uint uVar22;
  undefined4 *puVar23;
  ushort uVar24;
  ushort uVar25;
  int iVar26;
  int iVar27;
  int *piVar28;
  uint uVar29;
  short sVar30;
  int iVar31;
  int *piVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  bool bVar36;
  int local_78;
  ushort local_56;
  undefined4 local_54;
  undefined4 local_50;
  int local_4c;
  int local_48;
  int local_44;
  uint local_40;
  int local_3c;
  
  *(undefined4 *)(param_1 + 0x100) = 0;
  if (*(short *)(param_1 + 0xd8) == *(short *)(param_1 + 0xda)) {
    *(undefined1 **)(param_1 + 0x250) = &LAB_00189806_1;
    *(undefined1 **)(param_1 + 0x254) = &LAB_00189810_1;
    pcVar11 = (code *)&LAB_0018981a_1;
  }
  else {
    *(undefined4 *)(param_1 + 0x250) = 0x18c29f;
    *(undefined4 *)(param_1 + 0x254) = 0x18c283;
    pcVar11 = FUN_0018c260 + 1;
  }
  *(code **)(param_1 + 600) = pcVar11;
  FUN_00189984(param_1);
  switch(*(undefined1 *)(param_1 + 0x138)) {
  case 0:
    pcVar11 = (code *)&LAB_0018bef8_1;
    break;
  case 1:
    pcVar11 = (code *)&LAB_0018becc_1;
    break;
  case 2:
    pcVar11 = (code *)&LAB_0018bf76_1;
    break;
  case 3:
    pcVar11 = (code *)&LAB_0018bf22_1;
    break;
  case 4:
    pcVar11 = (code *)&LAB_0018bf4a_1;
    break;
  case 5:
    pcVar11 = FUN_0018989a + 1;
    break;
  case 6:
    pcVar11 = (code *)&LAB_0018bfa2_1;
    break;
  case 7:
    pcVar11 = FUN_0018bfe6 + 1;
    break;
  default:
    goto switchD_0018c5da_default;
  }
  *(code **)(param_1 + 0x238) = pcVar11;
switchD_0018c5da_default:
  local_78 = 0;
  do {
    iVar12 = *(int *)(param_1 + 0x168);
    bVar7 = *(byte *)(*(int *)(param_1 + 0x164) + iVar12);
    cVar3 = (&DAT_002308a8)[bVar7];
    *(byte *)(param_1 + 0x170) = bVar7;
    *(int *)(param_1 + 0x174) = (int)cVar3;
    if (cVar3 < 0) {
      if (iVar12 < *(int *)(param_1 + 0x16c)) {
        *(int *)(param_1 + 0x174) =
             2 - (int)(short)cVar3 *
                 (int)(short)(ushort)*(byte *)(*(int *)(param_1 + 0x164) + iVar12 + 1);
        goto LAB_0018c676;
      }
LAB_0018e3b6:
      uVar15 = 0x83;
LAB_0018e3b8:
      *(undefined4 *)(param_1 + 0xc) = uVar15;
LAB_0018e3ba:
      if ((*(int *)(param_1 + 0xc) != 0) && (*(char *)(param_1 + 0x1e8) == '\0')) {
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x12d) = 0;
      }
      return *(undefined4 *)(param_1 + 0xc);
    }
LAB_0018c676:
    if (*(int *)(param_1 + 0x16c) < iVar12 + *(int *)(param_1 + 0x174)) goto LAB_0018e3b6;
    iVar12 = *(int *)(param_1 + 0x10) - (uint)((byte)(&DAT_00230bd0)[bVar7] >> 4);
    *(int *)(param_1 + 0x1c) = iVar12;
    if (iVar12 < 0) {
      if (*(char *)(param_1 + 0x231) == '\0') {
        for (uVar13 = 0; uVar13 < (byte)(&DAT_00230bd0)[*(byte *)(param_1 + 0x170)] >> 4;
            uVar13 = uVar13 + 1 & 0xffff) {
          *(undefined4 *)(*(int *)(param_1 + 0x18) + uVar13 * 4) = 0;
        }
        *(undefined4 *)(param_1 + 0x1c) = 0;
        goto LAB_0018c6cc;
      }
      uVar15 = 0x81;
      goto LAB_0018e3b8;
    }
LAB_0018c6cc:
    bVar7 = *(byte *)(param_1 + 0x170);
    uVar14 = (uint)bVar7;
    iVar12 = *(int *)(param_1 + 0x1c);
    uVar8 = *(uint *)(param_1 + 0x14);
    uVar13 = ((byte)(&DAT_00230bd0)[uVar14] & 0xf) + iVar12;
    *(uint *)(param_1 + 0x20) = uVar13;
    if (uVar8 < uVar13) {
      uVar15 = 0x82;
      goto LAB_0018e3b8;
    }
    iVar26 = *(int *)(param_1 + 0x18);
    *(undefined1 *)(param_1 + 0x178) = 1;
    *(undefined4 *)(param_1 + 0xc) = 0;
    iVar27 = iVar26 + iVar12 * 4;
    switch(uVar14) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
      sVar30 = (bVar7 & 1) * 0x4000;
      if ((bVar7 & 1) == 0) {
        uVar6 = 0x4000;
      }
      else {
        uVar6 = 0;
      }
      if (uVar14 < 4) {
        *(short *)(param_1 + 0x126) = sVar30;
        *(undefined2 *)(param_1 + 0x128) = uVar6;
        *(short *)(param_1 + 0x122) = sVar30;
        *(undefined2 *)(param_1 + 0x124) = uVar6;
      }
      if (-1 < (int)(uVar14 << 0x1e)) {
        *(short *)(param_1 + 0x12a) = sVar30;
        *(undefined2 *)(param_1 + 300) = uVar6;
      }
LAB_0018c85e:
      FUN_00189984(param_1);
      break;
    case 6:
    case 7:
      iVar12 = FUN_0018c45c(param_1,*(undefined2 *)(iVar27 + 4),*(undefined2 *)(iVar26 + iVar12 * 4)
                            ,uVar14,param_1 + 0x126);
      if (iVar12 == 0) {
        *(undefined4 *)(param_1 + 0x122) = *(undefined4 *)(param_1 + 0x126);
        FUN_00189984(param_1);
      }
      break;
    case 8:
    case 9:
      iVar12 = FUN_0018c45c(param_1,*(undefined2 *)(iVar27 + 4),*(undefined2 *)(iVar26 + iVar12 * 4)
                            ,uVar14,param_1 + 0x12a);
      if (iVar12 == 0) goto LAB_0018c85e;
      break;
    case 10:
      FUN_0018c37c((int)*(short *)(iVar26 + iVar12 * 4),(int)*(short *)(iVar27 + 4),
                   (undefined4 *)(param_1 + 0x126));
      *(undefined4 *)(param_1 + 0x122) = *(undefined4 *)(param_1 + 0x126);
      FUN_00189984(param_1);
      break;
    case 0xb:
      FUN_0018c37c((int)*(short *)(iVar26 + iVar12 * 4),(int)*(short *)(iVar27 + 4),param_1 + 0x12a)
      ;
      FUN_00189984(param_1);
      break;
    case 0xc:
      *(int *)(iVar26 + iVar12 * 4) = (int)*(short *)(param_1 + 0x126);
      *(int *)(iVar27 + 4) = (int)*(short *)(param_1 + 0x128);
      break;
    case 0xd:
      *(int *)(iVar26 + iVar12 * 4) = (int)*(short *)(param_1 + 0x12a);
      *(int *)(iVar27 + 4) = (int)*(short *)(param_1 + 300);
      break;
    case 0xe:
      *(undefined4 *)(param_1 + 0x12a) = *(undefined4 *)(param_1 + 0x126);
      FUN_00189984(param_1);
      break;
    case 0xf:
      uVar13 = (uint)*(ushort *)(iVar27 + 0xc);
      if ((uVar13 < *(ushort *)(param_1 + 0x2c)) &&
         (uVar8 = *(uint *)(iVar27 + 0x10) & 0xffff, uVar8 < *(ushort *)(param_1 + 0x2c))) {
        uVar14 = *(uint *)(iVar27 + 4) & 0xffff;
        if ((uVar14 < *(ushort *)(param_1 + 0x50)) &&
           ((uVar22 = *(uint *)(iVar27 + 8) & 0xffff, uVar22 < *(ushort *)(param_1 + 0x50) &&
            (uVar19 = *(uint *)(iVar26 + iVar12 * 4) & 0xffff, uVar19 < *(ushort *)(param_1 + 0x74))
            ))) {
          iVar12 = *(int *)(param_1 + 0x34);
          iVar34 = *(int *)(iVar12 + uVar13 * 8);
          iVar26 = *(int *)(param_1 + 0x58);
          iVar16 = *(int *)(iVar12 + uVar8 * 8) - iVar34;
          iVar17 = *(int *)(uVar13 * 8 + iVar12 + 4);
          iVar35 = uVar14 * 8;
          iVar12 = iVar17 - *(int *)(uVar8 * 8 + iVar12 + 4);
          iVar9 = *(int *)(iVar35 + iVar26 + 4);
          iVar31 = *(int *)(uVar22 * 8 + iVar26 + 4) - iVar9;
          iVar5 = *(int *)(iVar26 + uVar14 * 8);
          iVar33 = *(int *)(iVar26 + uVar22 * 8) - iVar5;
          *(byte *)(*(int *)(param_1 + 0x84) + uVar19) =
               *(byte *)(*(int *)(param_1 + 0x84) + uVar19) | 0x18;
          iVar26 = FT_MulDiv(iVar33,iVar12,0x40);
          iVar27 = FT_MulDiv(iVar31,iVar16,0x40);
          uVar29 = iVar26 + iVar27;
          if ((int)((uVar29 ^ (int)uVar29 >> 0x1f) - ((int)uVar29 >> 0x1f)) < 0x40) {
            iVar12 = *(int *)(*(int *)(param_1 + 0x58) + uVar14 * 8) +
                     *(int *)(*(int *)(param_1 + 0x58) + uVar22 * 8) +
                     *(int *)(*(int *)(param_1 + 0x34) + uVar13 * 8) +
                     *(int *)(*(int *)(param_1 + 0x34) + uVar8 * 8);
            if (iVar12 < 0) {
              iVar12 = iVar12 + 3;
            }
            *(int *)(*(int *)(param_1 + 0x7c) + uVar19 * 8) = iVar12 >> 2;
            iVar12 = *(int *)(*(int *)(param_1 + 0x58) + uVar22 * 8 + 4) +
                     *(int *)(iVar35 + *(int *)(param_1 + 0x58) + 4) +
                     *(int *)(uVar13 * 8 + *(int *)(param_1 + 0x34) + 4) +
                     *(int *)(*(int *)(param_1 + 0x34) + uVar8 * 8 + 4);
            if (iVar12 < 0) {
              iVar12 = iVar12 + 3;
            }
            *(int *)(uVar19 * 8 + *(int *)(param_1 + 0x7c) + 4) = iVar12 >> 2;
          }
          else {
            iVar12 = FT_MulDiv(iVar34 - iVar5,iVar12,0x40);
            iVar26 = FT_MulDiv(iVar17 - iVar9,iVar16,0x40);
            iVar27 = FT_MulDiv(iVar12 + iVar26,iVar33,uVar29);
            iVar12 = FT_MulDiv(iVar12 + iVar26,iVar31,uVar29);
            *(int *)(*(int *)(param_1 + 0x7c) + uVar19 * 8) =
                 *(int *)(*(int *)(param_1 + 0x58) + uVar14 * 8) + iVar27;
            *(int *)(uVar19 * 8 + *(int *)(param_1 + 0x7c) + 4) =
                 iVar12 + *(int *)(*(int *)(param_1 + 0x58) + iVar35 + 4);
          }
          break;
        }
      }
LAB_0018c956:
      if (*(char *)(param_1 + 0x231) != '\0') {
        *(undefined4 *)(param_1 + 0xc) = 0x86;
      }
      break;
    case 0x10:
      *(short *)(param_1 + 0x11c) = (short)*(undefined4 *)(iVar26 + iVar12 * 4);
      break;
    case 0x11:
      *(short *)(param_1 + 0x11e) = (short)*(undefined4 *)(iVar26 + iVar12 * 4);
      break;
    case 0x12:
      *(short *)(param_1 + 0x120) = (short)*(undefined4 *)(iVar26 + iVar12 * 4);
      break;
    case 0x13:
      iVar27 = *(int *)(iVar26 + iVar12 * 4);
      if (iVar27 == 0) {
        puVar21 = (undefined4 *)(param_1 + 0xb4);
      }
      else {
        if (iVar27 != 1) goto LAB_0018c956;
        puVar21 = (undefined4 *)(param_1 + 0x90);
      }
      uVar15 = puVar21[1];
      uVar20 = puVar21[2];
      uVar18 = puVar21[3];
      *(undefined4 *)(param_1 + 0x24) = *puVar21;
      *(undefined4 *)(param_1 + 0x28) = uVar15;
      *(undefined4 *)(param_1 + 0x2c) = uVar20;
      *(undefined4 *)(param_1 + 0x30) = uVar18;
      uVar15 = puVar21[5];
      uVar20 = puVar21[6];
      uVar18 = puVar21[7];
      *(undefined4 *)(param_1 + 0x34) = puVar21[4];
      *(undefined4 *)(param_1 + 0x38) = uVar15;
      *(undefined4 *)(param_1 + 0x3c) = uVar20;
      *(undefined4 *)(param_1 + 0x40) = uVar18;
      *(undefined4 *)(param_1 + 0x44) = puVar21[8];
      *(short *)(param_1 + 0x158) = (short)*(undefined4 *)(iVar26 + iVar12 * 4);
      break;
    case 0x14:
      iVar27 = *(int *)(iVar26 + iVar12 * 4);
      if (iVar27 == 0) {
        puVar21 = (undefined4 *)(param_1 + 0xb4);
      }
      else {
        if (iVar27 != 1) goto LAB_0018c956;
        puVar21 = (undefined4 *)(param_1 + 0x90);
      }
      uVar15 = puVar21[1];
      uVar20 = puVar21[2];
      uVar18 = puVar21[3];
      *(undefined4 *)(param_1 + 0x48) = *puVar21;
      *(undefined4 *)(param_1 + 0x4c) = uVar15;
      *(undefined4 *)(param_1 + 0x50) = uVar20;
      *(undefined4 *)(param_1 + 0x54) = uVar18;
      uVar15 = puVar21[5];
      uVar20 = puVar21[6];
      uVar18 = puVar21[7];
      *(undefined4 *)(param_1 + 0x58) = puVar21[4];
      *(undefined4 *)(param_1 + 0x5c) = uVar15;
      *(undefined4 *)(param_1 + 0x60) = uVar20;
      *(undefined4 *)(param_1 + 100) = uVar18;
      *(undefined4 *)(param_1 + 0x68) = puVar21[8];
      *(short *)(param_1 + 0x15a) = (short)*(undefined4 *)(iVar26 + iVar12 * 4);
      break;
    case 0x15:
      iVar27 = *(int *)(iVar26 + iVar12 * 4);
      if (iVar27 == 0) {
        puVar21 = (undefined4 *)(param_1 + 0xb4);
      }
      else {
        if (iVar27 != 1) goto LAB_0018c956;
        puVar21 = (undefined4 *)(param_1 + 0x90);
      }
      uVar15 = puVar21[1];
      uVar20 = puVar21[2];
      uVar18 = puVar21[3];
      *(undefined4 *)(param_1 + 0x6c) = *puVar21;
      *(undefined4 *)(param_1 + 0x70) = uVar15;
      *(undefined4 *)(param_1 + 0x74) = uVar20;
      *(undefined4 *)(param_1 + 0x78) = uVar18;
      uVar15 = puVar21[5];
      uVar20 = puVar21[6];
      uVar18 = puVar21[7];
      *(undefined4 *)(param_1 + 0x7c) = puVar21[4];
      *(undefined4 *)(param_1 + 0x80) = uVar15;
      *(undefined4 *)(param_1 + 0x84) = uVar20;
      *(undefined4 *)(param_1 + 0x88) = uVar18;
      *(undefined4 *)(param_1 + 0x8c) = puVar21[8];
      *(short *)(param_1 + 0x15c) = (short)*(undefined4 *)(iVar26 + iVar12 * 4);
      break;
    case 0x16:
      iVar27 = *(int *)(iVar26 + iVar12 * 4);
      if (iVar27 == 0) {
        puVar21 = (undefined4 *)(param_1 + 0xb4);
      }
      else {
        if (iVar27 != 1) goto LAB_0018c956;
        puVar21 = (undefined4 *)(param_1 + 0x90);
      }
      uVar15 = puVar21[1];
      uVar20 = puVar21[2];
      uVar18 = puVar21[3];
      *(undefined4 *)(param_1 + 0x24) = *puVar21;
      *(undefined4 *)(param_1 + 0x28) = uVar15;
      *(undefined4 *)(param_1 + 0x2c) = uVar20;
      *(undefined4 *)(param_1 + 0x30) = uVar18;
      uVar15 = puVar21[5];
      uVar20 = puVar21[6];
      uVar18 = puVar21[7];
      *(undefined4 *)(param_1 + 0x34) = puVar21[4];
      *(undefined4 *)(param_1 + 0x38) = uVar15;
      *(undefined4 *)(param_1 + 0x3c) = uVar20;
      *(undefined4 *)(param_1 + 0x40) = uVar18;
      *(undefined4 *)(param_1 + 0x44) = puVar21[8];
      *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x24);
      *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x28);
      *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x34);
      *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x38);
      *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x3c);
      *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x40);
      *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x44);
      *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x24);
      *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x28);
      *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_1 + 0x34);
      *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x38);
      *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x3c);
      *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x40);
      *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0x44);
      *(short *)(param_1 + 0x158) = (short)*(undefined4 *)(iVar26 + iVar12 * 4);
      *(short *)(param_1 + 0x15a) = (short)*(undefined4 *)(iVar26 + iVar12 * 4);
      *(short *)(param_1 + 0x15c) = (short)*(undefined4 *)(iVar26 + iVar12 * 4);
      break;
    case 0x17:
      iVar12 = *(int *)(iVar26 + iVar12 * 4);
      if (iVar12 < 0) {
        *(undefined4 *)(param_1 + 0xc) = 0x84;
      }
      else {
        *(int *)(param_1 + 0x130) = iVar12;
      }
      break;
    case 0x18:
      *(undefined4 *)(param_1 + 0x138) = 1;
      *(undefined1 **)(param_1 + 0x238) = &LAB_0018becc_1;
      break;
    case 0x19:
      *(undefined4 *)(param_1 + 0x138) = 0;
      *(undefined1 **)(param_1 + 0x238) = &LAB_0018bef8_1;
      break;
    case 0x1a:
      *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(iVar26 + iVar12 * 4);
      break;
    case 0x1b:
      iVar12 = 1;
      do {
        iVar26 = FUN_00189aa8(param_1);
        if (iVar26 == 1) break;
        if (*(char *)(param_1 + 0x170) == 'X') {
          iVar12 = iVar12 + 1;
        }
        else if (*(char *)(param_1 + 0x170) == 'Y') {
          iVar12 = iVar12 + -1;
        }
      } while (iVar12 != 0);
      break;
    case 0x1c:
      if ((*(int *)(iVar26 + iVar12 * 4) == 0) && (iVar12 == 0)) {
        *(undefined4 *)(param_1 + 0xc) = 0x84;
      }
      iVar12 = *(int *)(param_1 + 0x168) + *(int *)(iVar26 + iVar12 * 4);
      *(int *)(param_1 + 0x168) = iVar12;
      if (iVar12 < 0) {
        *(undefined4 *)(param_1 + 0xc) = 0x84;
      }
      *(undefined1 *)(param_1 + 0x178) = 0;
      break;
    case 0x1d:
      *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(iVar26 + iVar12 * 4);
      break;
    case 0x1e:
      *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)(iVar26 + iVar12 * 4);
      break;
    case 0x1f:
      *(int *)(param_1 + 0x148) = *(int *)(iVar26 + iVar12 * 4) >> 10;
      break;
    case 0x20:
      *(undefined4 *)(iVar27 + 4) = *(undefined4 *)(iVar26 + iVar12 * 4);
      break;
    case 0x21:
    case 0x59:
    case 0x7e:
    case 0x7f:
      break;
    case 0x22:
      *(undefined4 *)(param_1 + 0x20) = 0;
      break;
    case 0x23:
      uVar15 = *(undefined4 *)(iVar26 + iVar12 * 4);
      *(undefined4 *)(iVar26 + iVar12 * 4) = *(undefined4 *)(iVar27 + 4);
      *(undefined4 *)(iVar27 + 4) = uVar15;
      break;
    case 0x24:
      *(undefined4 *)(iVar26 + iVar12 * 4) = *(undefined4 *)(param_1 + 0x10);
      break;
    case 0x25:
      iVar27 = *(int *)(iVar26 + iVar12 * 4);
      if ((iVar27 < 1) || (iVar12 < iVar27)) {
        if (*(char *)(param_1 + 0x231) != '\0') {
          *(undefined4 *)(param_1 + 0xc) = 0x86;
        }
        *(undefined4 *)(iVar26 + iVar12 * 4) = 0;
      }
      else {
        *(undefined4 *)(iVar26 + iVar12 * 4) = *(undefined4 *)(iVar26 + (iVar12 - iVar27) * 4);
      }
      break;
    case 0x26:
      iVar27 = *(int *)(iVar26 + iVar12 * 4);
      if ((iVar27 < 1) || (iVar12 < iVar27)) goto LAB_0018c956;
      iVar35 = (iVar12 - iVar27) * 4;
      uVar15 = *(undefined4 *)(iVar26 + (iVar12 - iVar27) * 4);
      memmove((void *)(iVar35 + iVar26),(void *)(iVar35 + 4 + iVar26),(iVar27 + -1) * 4);
      *(undefined4 *)(*(int *)(param_1 + 0x18) + (*(int *)(param_1 + 0x1c) + 0x3fffffff) * 4) =
           uVar15;
      break;
    case 0x27:
      uVar13 = (uint)*(ushort *)(iVar26 + iVar12 * 4);
      if ((*(ushort *)(param_1 + 0x50) <= uVar13) ||
         (uVar8 = *(uint *)(iVar27 + 4) & 0xffff, *(ushort *)(param_1 + 0x2c) <= uVar8))
      goto LAB_0018c956;
      iVar12 = (**(code **)(param_1 + 0x23c))
                         (param_1,*(int *)(*(int *)(param_1 + 0x34) + uVar8 * 8) -
                                  *(int *)(*(int *)(param_1 + 0x58) + uVar13 * 8),
                          *(int *)(*(int *)(param_1 + 0x34) + uVar8 * 8 + 4) -
                          *(int *)(*(int *)(param_1 + 0x58) + uVar13 * 8 + 4));
      (**(code **)(param_1 + 0x248))(param_1,param_1 + 0x48,uVar13,iVar12 / 2);
      (**(code **)(param_1 + 0x248))(param_1,param_1 + 0x24,uVar8,-(iVar12 / 2));
      break;
    case 0x28:
      FUN_0018c074(param_1);
      break;
    case 0x29:
      uVar13 = (uint)*(ushort *)(iVar26 + iVar12 * 4);
      if (*(ushort *)(param_1 + 0x2c) <= uVar13) goto LAB_0018c956;
      if (*(short *)(param_1 + 0x12a) == 0) {
        bVar7 = 0xff;
      }
      else {
        bVar7 = 0xf7;
      }
      if (*(short *)(param_1 + 300) != 0) {
        bVar7 = bVar7 & 0xef;
      }
      *(byte *)(*(int *)(param_1 + 0x3c) + uVar13) =
           bVar7 & *(byte *)(*(int *)(param_1 + 0x3c) + uVar13);
      break;
    case 0x2a:
      FUN_0018be32(param_1,iVar27);
      break;
    case 0x2b:
      uVar13 = *(uint *)(iVar26 + iVar12 * 4);
      uVar8 = *(int *)(param_1 + 0x1a4) + 1;
      if (uVar13 < uVar8) {
        puVar21 = *(undefined4 **)(param_1 + 0x194);
        if ((uVar8 != *(uint *)(param_1 + 0x18c)) ||
           (puVar23 = puVar21 + uVar13 * 4, (puVar21 + uVar13 * 4)[2] != uVar13)) {
          puVar4 = puVar21 + *(uint *)(param_1 + 0x18c) * 4;
          for (; (puVar21 < puVar4 && (puVar21[2] != uVar13)); puVar21 = puVar21 + 4) {
          }
          puVar23 = puVar21;
          if (puVar21 == puVar4) goto LAB_0018ce98;
        }
        if (*(char *)(puVar23 + 3) != '\0') {
          if (*(int *)(param_1 + 0x1b0) <= *(int *)(param_1 + 0x1ac)) goto LAB_0018ce54;
          iVar12 = *(int *)(param_1 + 0x1ac) * 0x10;
          iVar26 = *(int *)(param_1 + 0x1b4) + iVar12;
          *(undefined4 *)(*(int *)(param_1 + 0x1b4) + iVar12) = *(undefined4 *)(param_1 + 0x160);
          *(int *)(iVar26 + 4) = *(int *)(param_1 + 0x168) + 1;
          *(undefined4 *)(iVar26 + 8) = 1;
          *(undefined4 *)(iVar26 + 0xc) = puVar23[1];
          *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + 1;
          FUN_0018bdf0(param_1,*puVar23,puVar23[1]);
          *(undefined1 *)(param_1 + 0x178) = 0;
          break;
        }
      }
LAB_0018ce98:
      *(undefined4 *)(param_1 + 0xc) = 0x86;
      break;
    case 0x2c:
      uVar13 = *(uint *)(param_1 + 0x18c);
      puVar21 = *(undefined4 **)(param_1 + 0x194);
      uVar8 = *(uint *)(iVar26 + iVar12 * 4);
      puVar23 = puVar21 + uVar13 * 4;
      for (; (puVar21 < puVar23 && (puVar21[2] != uVar8)); puVar21 = puVar21 + 4) {
      }
      if (puVar21 == puVar23) {
        if (*(uint *)(param_1 + 400) <= uVar13) {
          *(undefined4 *)(param_1 + 0xc) = 0x8c;
          break;
        }
        *(uint *)(param_1 + 0x18c) = uVar13 + 1;
      }
      if (uVar8 < 0x10000) {
        uVar15 = *(undefined4 *)(param_1 + 0x160);
        puVar21[2] = uVar8;
        *puVar21 = uVar15;
        puVar21[1] = *(int *)(param_1 + 0x168) + 1;
        *(undefined1 *)(puVar21 + 3) = 1;
        if (*(uint *)(param_1 + 0x1a4) < uVar8) {
          *(uint *)(param_1 + 0x1a4) = uVar8;
        }
        do {
          iVar12 = FUN_00189aa8(param_1);
          if ((iVar12 != 0) || (cVar3 = *(char *)(param_1 + 0x170), cVar3 == '-'))
          goto switchD_0018c708_caseD_21;
        } while ((cVar3 != -0x77) && (cVar3 != ','));
        *(undefined4 *)(param_1 + 0xc) = 0x89;
      }
      else {
        *(undefined4 *)(param_1 + 0xc) = 0x8c;
      }
      break;
    case 0x2d:
      if (*(int *)(param_1 + 0x1ac) < 1) {
        *(undefined4 *)(param_1 + 0xc) = 0x88;
      }
      else {
        iVar26 = *(int *)(param_1 + 0x1ac) + -1;
        iVar12 = *(int *)(param_1 + 0x1b4);
        *(int *)(param_1 + 0x1ac) = iVar26;
        iVar26 = iVar26 * 0x10;
        iVar27 = iVar12 + iVar26;
        *(int *)(iVar27 + 8) = *(int *)(iVar27 + 8) + -1;
        *(undefined1 *)(param_1 + 0x178) = 0;
        if (*(int *)(iVar27 + 8) < 1) {
          FUN_0018bdf0(param_1,*(undefined4 *)(iVar12 + iVar26),*(undefined4 *)(iVar27 + 4));
        }
        else {
          *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + 1;
          *(undefined4 *)(param_1 + 0x168) = *(undefined4 *)(iVar27 + 0xc);
        }
      }
      break;
    case 0x2e:
    case 0x2f:
      uVar25 = *(ushort *)(iVar26 + iVar12 * 4);
      uVar13 = (uint)uVar25;
      if (*(ushort *)(param_1 + 0x2c) <= uVar13) goto LAB_0018c956;
      uVar14 = uVar14 & 1;
      if ((bVar7 & 1) != 0) {
        iVar12 = (**(code **)(param_1 + 0x23c))
                           (param_1,*(undefined4 *)(*(int *)(param_1 + 0x34) + uVar13 * 8),
                            *(undefined4 *)(*(int *)(param_1 + 0x34) + uVar13 * 8 + 4));
        iVar26 = (**(code **)(param_1 + 0x238))(param_1,iVar12,*(undefined4 *)(param_1 + 0x108));
        uVar14 = iVar26 - iVar12;
      }
      (**(code **)(param_1 + 0x248))(param_1,param_1 + 0x24,uVar13,uVar14);
      *(ushort *)(param_1 + 0x11c) = uVar25;
      *(ushort *)(param_1 + 0x11e) = uVar25;
      break;
    case 0x30:
    case 0x31:
      if (*(short *)(param_1 + 0x9a) != 0) {
        local_4c = *(int *)(param_1 + 0x9c);
        local_48 = *(int *)(param_1 + 0xa0);
        local_44 = *(int *)(param_1 + 0xa4);
        if ((bVar7 & 1) == 0) {
          local_4c = local_4c + 4;
          local_48 = local_48 + 4;
          local_44 = local_44 + 4;
          bVar7 = 0x10;
        }
        else {
          bVar7 = 8;
        }
        local_40 = (uint)*(ushort *)(param_1 + 0x98);
        sVar30 = 0;
        uVar13 = 0;
        do {
          uVar14 = (uint)*(ushort *)(*(int *)(param_1 + 0xac) + sVar30 * 2) -
                   (uint)*(ushort *)(param_1 + 0xb0);
          uVar8 = uVar13;
          if (*(ushort *)(param_1 + 0x98) <= uVar14) {
            uVar14 = *(ushort *)(param_1 + 0x98) - 1;
          }
LAB_0018d03e:
          uVar22 = uVar8;
          if (uVar8 <= uVar14) {
            uVar22 = uVar8 + 1;
            if ((bVar7 & *(byte *)(*(int *)(param_1 + 0xa8) + uVar8)) == 0) goto code_r0x0018d056;
            uVar19 = uVar8;
            for (; uVar22 <= uVar14; uVar22 = uVar22 + 1) {
              if ((bVar7 & *(byte *)(*(int *)(param_1 + 0xa8) + uVar22)) != 0) {
                FUN_0018c0e6(&local_4c,uVar19 + 1,uVar22 - 1,uVar19,uVar22);
                uVar19 = uVar22;
              }
            }
            if (uVar19 == uVar8) {
              iVar26 = uVar19 << 3;
              iVar12 = *(int *)(local_48 + uVar19 * 8) - *(int *)(local_4c + uVar19 * 8);
              if (iVar12 != 0) {
                iVar27 = uVar13 << 3;
                for (; uVar13 < uVar19; uVar13 = uVar13 + 1) {
                  *(int *)(local_48 + iVar27) = *(int *)(local_48 + iVar27) + iVar12;
                  iVar27 = iVar27 + 8;
                }
                while( true ) {
                  uVar19 = uVar19 + 1;
                  iVar26 = iVar26 + 8;
                  if (uVar14 < uVar19) break;
                  *(int *)(local_48 + iVar26) = *(int *)(local_48 + iVar26) + iVar12;
                }
              }
            }
            else {
              FUN_0018c0e6(&local_4c,uVar19 + 1 & 0xffff,uVar14,uVar19,uVar8);
              if (uVar8 != 0) {
                FUN_0018c0e6(&local_4c,uVar13,uVar8 - 1,uVar19,uVar8);
              }
            }
          }
          sVar30 = sVar30 + 1;
          if (*(short *)(param_1 + 0x9a) <= sVar30) break;
          uVar13 = uVar22;
        } while( true );
      }
      break;
    case 0x32:
    case 0x33:
      if (*(int *)(param_1 + 0x10) < *(int *)(param_1 + 0x130)) {
        if (*(char *)(param_1 + 0x231) != '\0') {
          *(undefined4 *)(param_1 + 0xc) = 0x86;
        }
      }
      else {
        iVar12 = FUN_00189f34(param_1,&local_54,&local_50,&local_4c,&local_56);
        if (iVar12 != 0) break;
        while (0 < *(int *)(param_1 + 0x130)) {
          iVar12 = *(int *)(param_1 + 0x1c) + -1;
          *(int *)(param_1 + 0x1c) = iVar12;
          uVar25 = *(ushort *)(*(int *)(param_1 + 0x18) + iVar12 * 4);
          if (uVar25 < *(ushort *)(param_1 + 0x74)) {
            FUN_0018c02c(param_1,uVar25,local_54,local_50,1);
          }
          else if (*(char *)(param_1 + 0x231) != '\0') {
            *(undefined4 *)(param_1 + 0xc) = 0x86;
            goto switchD_0018c708_caseD_21;
          }
          *(int *)(param_1 + 0x130) = *(int *)(param_1 + 0x130) + -1;
        }
      }
      *(undefined4 *)(param_1 + 0x130) = 1;
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x1c);
      break;
    case 0x34:
    case 0x35:
      uVar25 = *(ushort *)(iVar26 + iVar12 * 4);
      if (uVar25 < *(ushort *)(param_1 + 0x9a)) {
        iVar12 = FUN_00189f34(param_1,&local_54,&local_50,&local_4c,&local_56);
        if (iVar12 == 0) {
          uVar24 = 0;
          if (uVar25 != 0) {
            uVar24 = (1 - *(short *)(param_1 + 0xb0)) +
                     *(short *)(*(int *)(param_1 + 0xac) + ((short)uVar25 + 0x7fffffff) * 2);
          }
          uVar2 = *(ushort *)(param_1 + 0x74);
          uVar25 = *(short *)(*(int *)(param_1 + 0xac) + (short)uVar25 * 2) -
                   *(short *)(param_1 + 0xb0);
          if (uVar2 <= uVar25) {
            if (uVar2 == 0) {
              uVar25 = 0;
            }
            else {
              uVar25 = uVar2 - 1;
            }
          }
          for (; uVar24 <= uVar25; uVar24 = uVar24 + 1) {
            if ((local_3c != *(int *)(param_1 + 0x7c)) || (local_56 != uVar24)) {
              FUN_0018c02c(param_1,uVar24,local_54,local_50,1);
            }
          }
        }
      }
      else if (*(char *)(param_1 + 0x231) != '\0') {
        *(undefined4 *)(param_1 + 0xc) = 0x86;
      }
      break;
    case 0x36:
    case 0x37:
      if (*(uint *)(iVar26 + iVar12 * 4) < 2) {
        iVar12 = FUN_00189f34(param_1,&local_54,&local_50,&local_4c,&local_56);
        if (iVar12 == 0) {
          if (*(short *)(param_1 + 0x15c) == 0) {
            uVar25 = 0;
            if (*(short *)(param_1 + 0x74) != 0) {
              uVar25 = *(short *)(param_1 + 0x74) - 1;
            }
          }
          else if ((*(short *)(param_1 + 0x15c) == 1) && (0 < *(short *)(param_1 + 0x76))) {
            uVar25 = *(ushort *)
                      (*(int *)(param_1 + 0x88) + (*(short *)(param_1 + 0x76) + 0x7fffffff) * 2);
            if (*(ushort *)(param_1 + 0x74) <= uVar25) {
              if (*(char *)(param_1 + 0x231) != '\0') {
                *(undefined4 *)(param_1 + 0xc) = 0x86;
              }
              break;
            }
          }
          else {
            uVar25 = 0;
          }
          uVar24 = 0;
          do {
            if ((local_3c != *(int *)(param_1 + 0x7c)) || (local_56 != uVar24)) {
              FUN_0018c02c(param_1,uVar24,local_54,local_50,0);
            }
            uVar24 = uVar24 + 1;
          } while (uVar24 <= uVar25);
        }
      }
      else if (*(char *)(param_1 + 0x231) != '\0') {
        *(undefined4 *)(param_1 + 0xc) = 0x86;
      }
      break;
    case 0x38:
      if (*(int *)(param_1 + 0x130) < *(int *)(param_1 + 0x10)) {
        uVar20 = *(undefined4 *)(iVar26 + iVar12 * 4);
        uVar15 = FUN_00189774(uVar20,(int)*(short *)(param_1 + 0x12a));
        uVar20 = FUN_00189774(uVar20,(int)*(short *)(param_1 + 300));
        while (0 < *(int *)(param_1 + 0x130)) {
          iVar12 = *(int *)(param_1 + 0x1c) + -1;
          *(int *)(param_1 + 0x1c) = iVar12;
          uVar25 = *(ushort *)(*(int *)(param_1 + 0x18) + iVar12 * 4);
          if (uVar25 < *(ushort *)(param_1 + 0x74)) {
            FUN_0018c02c(param_1,uVar25,uVar15,uVar20,1);
          }
          else if (*(char *)(param_1 + 0x231) != '\0') {
            *(undefined4 *)(param_1 + 0xc) = 0x86;
            goto switchD_0018c708_caseD_21;
          }
          *(int *)(param_1 + 0x130) = *(int *)(param_1 + 0x130) + -1;
        }
      }
      else if (*(char *)(param_1 + 0x231) != '\0') {
        *(undefined4 *)(param_1 + 0xc) = 0x86;
      }
      *(undefined4 *)(param_1 + 0x130) = 1;
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x1c);
      break;
    case 0x39:
      if (*(int *)(param_1 + 0x10) < *(int *)(param_1 + 0x130)) {
LAB_0018d3b2:
        if (*(char *)(param_1 + 0x231) != '\0') {
          *(undefined4 *)(param_1 + 0xc) = 0x86;
        }
      }
      else {
        if ((*(short *)(param_1 + 0x158) == 0) || (*(short *)(param_1 + 0x15a) == 0)) {
          iVar12 = 1;
        }
        else {
          iVar12 = 1 - (uint)*(ushort *)(param_1 + 0x15c);
          if (1 < *(ushort *)(param_1 + 0x15c)) {
            iVar12 = 0;
          }
        }
        uVar13 = (uint)*(ushort *)(param_1 + 0x11e);
        if (*(ushort *)(param_1 + 0x2c) <= uVar13) goto LAB_0018d3b2;
        if (iVar12 == 0) {
          iVar26 = *(int *)(param_1 + 0x38);
        }
        else {
          iVar26 = *(int *)(param_1 + 0x30);
        }
        piVar28 = (int *)(iVar26 + uVar13 * 8);
        uVar8 = (uint)*(ushort *)(param_1 + 0x120);
        iVar26 = *(int *)(param_1 + 0x34);
        piVar32 = (int *)(uVar13 * 8 + iVar26);
        if (uVar8 < *(ushort *)(param_1 + 0x50)) {
          if (iVar12 == 0) {
            iVar27 = *(int *)(param_1 + 0x5c);
          }
          else {
            iVar27 = *(int *)(param_1 + 0x54);
          }
          iVar27 = (**(code **)(param_1 + 0x240))
                             (param_1,*(int *)(iVar27 + uVar8 * 8) - *piVar28,
                              *(int *)(uVar8 * 8 + iVar27 + 4) - piVar28[1]);
          uVar15 = (**(code **)(param_1 + 0x23c))
                             (param_1,*(int *)(*(int *)(param_1 + 0x58) +
                                              (uint)*(ushort *)(param_1 + 0x120) * 8) -
                                      *(int *)(iVar26 + uVar13 * 8),
                              *(int *)(*(int *)(param_1 + 0x58) +
                                       (uint)*(ushort *)(param_1 + 0x120) * 8 + 4) - piVar32[1]);
        }
        else {
          uVar15 = 0;
          iVar27 = 0;
        }
        while (0 < *(int *)(param_1 + 0x130)) {
          iVar26 = *(int *)(param_1 + 0x1c) + -1;
          *(int *)(param_1 + 0x1c) = iVar26;
          uVar13 = *(uint *)(*(int *)(param_1 + 0x18) + iVar26 * 4);
          if (uVar13 < *(ushort *)(param_1 + 0x74)) {
            if (iVar12 == 0) {
              iVar26 = *(int *)(param_1 + 0x80);
            }
            else {
              iVar26 = *(int *)(param_1 + 0x78);
            }
            iVar35 = (**(code **)(param_1 + 0x240))
                               (param_1,*(int *)(iVar26 + uVar13 * 8) - *piVar28,
                                *(int *)(iVar26 + uVar13 * 8 + 4) - piVar28[1]);
            iVar5 = (**(code **)(param_1 + 0x23c))
                              (param_1,*(int *)(*(int *)(param_1 + 0x7c) + uVar13 * 8) - *piVar32,
                               *(int *)(uVar13 * 8 + *(int *)(param_1 + 0x7c) + 4) - piVar32[1]);
            iVar26 = 0;
            if (iVar35 != 0) {
              if (iVar27 == 0) {
                iVar26 = iVar5;
              }
              else {
                iVar26 = FT_MulDiv(iVar35,uVar15,iVar27);
              }
            }
            (**(code **)(param_1 + 0x248))(param_1,param_1 + 0x6c,uVar13 & 0xffff,iVar26 - iVar5);
          }
          else if (*(char *)(param_1 + 0x231) != '\0') {
            *(undefined4 *)(param_1 + 0xc) = 0x86;
            goto switchD_0018c708_caseD_21;
          }
          *(int *)(param_1 + 0x130) = *(int *)(param_1 + 0x130) + -1;
        }
      }
      *(undefined4 *)(param_1 + 0x130) = 1;
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x1c);
      break;
    case 0x3a:
    case 0x3b:
      uVar25 = *(ushort *)(iVar26 + iVar12 * 4);
      uVar13 = (uint)uVar25;
      if ((*(ushort *)(param_1 + 0x50) <= uVar13) ||
         ((uint)*(ushort *)(param_1 + 0x2c) <= (uint)*(ushort *)(param_1 + 0x11c)))
      goto LAB_0018c956;
      if (*(short *)(param_1 + 0x15a) == 0) {
        iVar12 = uVar13 * 8;
        puVar21 = (undefined4 *)(*(int *)(param_1 + 0x30) + (uint)*(ushort *)(param_1 + 0x11c) * 8);
        puVar23 = (undefined4 *)(*(int *)(param_1 + 0x54) + iVar12);
        uVar15 = puVar21[1];
        *puVar23 = *puVar21;
        puVar23[1] = uVar15;
        (**(code **)(param_1 + 0x24c))(param_1,param_1 + 0x48,uVar13,*(undefined4 *)(iVar27 + 4));
        puVar21 = (undefined4 *)(*(int *)(param_1 + 0x58) + iVar12);
        puVar23 = (undefined4 *)(iVar12 + *(int *)(param_1 + 0x54));
        uVar15 = puVar23[1];
        *puVar21 = *puVar23;
        puVar21[1] = uVar15;
      }
      iVar12 = (**(code **)(param_1 + 0x23c))
                         (param_1,*(int *)(*(int *)(param_1 + 0x58) + uVar13 * 8) -
                                  *(int *)(*(int *)(param_1 + 0x34) +
                                          (uint)*(ushort *)(param_1 + 0x11c) * 8),
                          *(int *)(*(int *)(param_1 + 0x58) + uVar13 * 8 + 4) -
                          *(int *)(*(int *)(param_1 + 0x34) + (uint)*(ushort *)(param_1 + 0x11c) * 8
                                  + 4));
      (**(code **)(param_1 + 0x248))(param_1,param_1 + 0x48,uVar13,*(int *)(iVar27 + 4) - iVar12);
      *(ushort *)(param_1 + 0x120) = uVar25;
      *(undefined2 *)(param_1 + 0x11e) = *(undefined2 *)(param_1 + 0x11c);
      if ((int)((uint)*(byte *)(param_1 + 0x170) << 0x1f) < 0) {
        *(ushort *)(param_1 + 0x11c) = uVar25;
      }
      break;
    case 0x3c:
      if ((*(int *)(param_1 + 0x10) < *(int *)(param_1 + 0x130)) ||
         (*(ushort *)(param_1 + 0x2c) <= *(ushort *)(param_1 + 0x11c))) {
        if (*(char *)(param_1 + 0x231) != '\0') {
          *(undefined4 *)(param_1 + 0xc) = 0x86;
        }
      }
      else {
        while (0 < *(int *)(param_1 + 0x130)) {
          iVar12 = *(int *)(param_1 + 0x1c) + -1;
          *(int *)(param_1 + 0x1c) = iVar12;
          uVar13 = (uint)*(ushort *)(*(int *)(param_1 + 0x18) + iVar12 * 4);
          if (uVar13 < *(ushort *)(param_1 + 0x50)) {
            iVar12 = (**(code **)(param_1 + 0x23c))
                               (param_1,*(int *)(*(int *)(param_1 + 0x58) + uVar13 * 8) -
                                        *(int *)(*(int *)(param_1 + 0x34) +
                                                (uint)*(ushort *)(param_1 + 0x11c) * 8),
                                *(int *)(*(int *)(param_1 + 0x58) + uVar13 * 8 + 4) -
                                *(int *)(*(int *)(param_1 + 0x34) +
                                         (uint)*(ushort *)(param_1 + 0x11c) * 8 + 4));
            (**(code **)(param_1 + 0x248))(param_1,param_1 + 0x48,uVar13,-iVar12);
          }
          else if (*(char *)(param_1 + 0x231) != '\0') {
            *(undefined4 *)(param_1 + 0xc) = 0x86;
            goto switchD_0018c708_caseD_21;
          }
          *(int *)(param_1 + 0x130) = *(int *)(param_1 + 0x130) + -1;
        }
      }
      *(undefined4 *)(param_1 + 0x130) = 1;
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x1c);
      break;
    case 0x3d:
      *(undefined4 *)(param_1 + 0x138) = 2;
      *(undefined1 **)(param_1 + 0x238) = &LAB_0018bf76_1;
      break;
    case 0x3e:
    case 0x3f:
      uVar25 = *(ushort *)(iVar26 + iVar12 * 4);
      uVar13 = (uint)uVar25;
      if ((uVar13 < *(ushort *)(param_1 + 0x2c)) &&
         (*(uint *)(iVar27 + 4) < *(uint *)(param_1 + 0x17c))) {
        iVar12 = (**(code **)(param_1 + 0x250))(param_1);
        if (*(short *)(param_1 + 0x158) == 0) {
          iVar27 = uVar13 * 8;
          uVar15 = FUN_00189774(iVar12,(int)*(short *)(param_1 + 0x12a));
          *(undefined4 *)(*(int *)(param_1 + 0x30) + uVar13 * 8) = uVar15;
          iVar26 = *(int *)(param_1 + 0x30);
          uVar15 = FUN_00189774(iVar12,(int)*(short *)(param_1 + 300));
          *(undefined4 *)(iVar27 + iVar26 + 4) = uVar15;
          puVar21 = (undefined4 *)(*(int *)(param_1 + 0x34) + iVar27);
          puVar23 = (undefined4 *)(iVar27 + *(int *)(param_1 + 0x30));
          uVar15 = puVar23[1];
          *puVar21 = *puVar23;
          puVar21[1] = uVar15;
        }
        iVar26 = (**(code **)(param_1 + 0x23c))
                           (param_1,*(undefined4 *)(*(int *)(param_1 + 0x34) + uVar13 * 8),
                            *(undefined4 *)(*(int *)(param_1 + 0x34) + uVar13 * 8 + 4));
        if ((int)((uint)*(byte *)(param_1 + 0x170) << 0x1f) < 0) {
          iVar27 = iVar12 - iVar26;
          if (iVar27 < 0) {
            iVar27 = -iVar27;
          }
          if (*(int *)(param_1 + 0x140) < iVar27) {
            iVar12 = iVar26;
          }
          else {
          }
          iVar12 = (**(code **)(param_1 + 0x238))(param_1,iVar12,*(undefined4 *)(param_1 + 0x108));
        }
        (**(code **)(param_1 + 0x248))(param_1,param_1 + 0x24,uVar13,iVar12 - iVar26);
      }
      else if (*(char *)(param_1 + 0x231) != '\0') {
        *(undefined4 *)(param_1 + 0xc) = 0x86;
      }
      *(ushort *)(param_1 + 0x11c) = uVar25;
      *(ushort *)(param_1 + 0x11e) = uVar25;
      break;
    case 0x40:
      uVar13 = (uint)*(byte *)(*(int *)(param_1 + 0x168) + *(int *)(param_1 + 0x164) + 1);
      if (uVar13 < (uVar8 + 1) - *(int *)(param_1 + 0x10)) {
        for (uVar8 = 1; uVar8 <= uVar13; uVar8 = uVar8 + 1 & 0xffff) {
          *(uint *)(iVar27 + (uVar8 + 0x3fffffff) * 4) =
               (uint)*(byte *)(*(int *)(param_1 + 0x168) + *(int *)(param_1 + 0x164) + uVar8 + 1);
        }
        *(uint *)(param_1 + 0x20) = uVar13 + *(int *)(param_1 + 0x20);
      }
      else {
LAB_0018ce54:
        *(undefined4 *)(param_1 + 0xc) = 0x82;
      }
      break;
    case 0x41:
      uVar13 = (uint)*(byte *)(*(int *)(param_1 + 0x164) + *(int *)(param_1 + 0x168) + 1);
      if ((uVar8 + 1) - *(int *)(param_1 + 0x10) <= uVar13) goto LAB_0018ce54;
      *(int *)(param_1 + 0x168) = *(int *)(param_1 + 0x168) + 2;
      for (uVar8 = 0; (uVar8 & 0xffff) < uVar13; uVar8 = uVar8 + 1) {
        uVar15 = FUN_0018982a(param_1);
        *(undefined4 *)(iVar27 + uVar8 * 4) = uVar15;
      }
      *(undefined1 *)(param_1 + 0x178) = 0;
      *(uint *)(param_1 + 0x20) = uVar13 + *(int *)(param_1 + 0x20);
      break;
    case 0x42:
      uVar13 = *(uint *)(iVar26 + iVar12 * 4);
      if (uVar13 < *(ushort *)(param_1 + 0x1d4)) {
        *(undefined4 *)(*(int *)(param_1 + 0x1d8) + uVar13 * 4) = *(undefined4 *)(iVar27 + 4);
      }
      else {
LAB_0018d7e2:
        if (*(char *)(param_1 + 0x231) != '\0') {
LAB_0018d7fa:
          *(undefined4 *)(param_1 + 0xc) = 0x86;
        }
      }
      break;
    case 0x43:
      uVar13 = *(uint *)(iVar26 + iVar12 * 4);
      if (uVar13 < *(ushort *)(param_1 + 0x1d4)) {
        *(undefined4 *)(iVar26 + iVar12 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0x1d8) + uVar13 * 4);
      }
      else {
        if (*(char *)(param_1 + 0x231) != '\0') goto LAB_0018d7fa;
        *(undefined4 *)(iVar26 + iVar12 * 4) = 0;
      }
      break;
    case 0x44:
      uVar13 = *(uint *)(iVar26 + iVar12 * 4);
      if (*(uint *)(param_1 + 0x17c) <= uVar13) goto LAB_0018d7e2;
      (**(code **)(param_1 + 0x254))(param_1,uVar13,*(undefined4 *)(iVar27 + 4));
      break;
    case 0x45:
      if (*(uint *)(iVar26 + iVar12 * 4) < *(uint *)(param_1 + 0x17c)) {
        uVar15 = (**(code **)(param_1 + 0x250))(param_1);
        *(undefined4 *)(iVar26 + iVar12 * 4) = uVar15;
      }
      else {
        if (*(char *)(param_1 + 0x231) != '\0') goto LAB_0018d7fa;
        *(undefined4 *)(iVar26 + iVar12 * 4) = 0;
      }
      break;
    case 0x46:
    case 0x47:
      uVar13 = *(uint *)(iVar26 + iVar12 * 4);
      if (uVar13 < *(ushort *)(param_1 + 0x74)) {
        if ((bVar7 & 1) == 0) {
          iVar27 = *(int *)(param_1 + 0x7c);
          pcVar11 = *(code **)(param_1 + 0x23c);
        }
        else {
          iVar27 = *(int *)(param_1 + 0x78);
          pcVar11 = *(code **)(param_1 + 0x240);
        }
        uVar15 = (*pcVar11)(param_1,*(undefined4 *)(iVar27 + uVar13 * 8),
                            *(undefined4 *)(iVar27 + uVar13 * 8 + 4));
      }
      else {
        uVar15 = 0;
        if (*(char *)(param_1 + 0x231) != '\0') {
          uVar15 = 0;
          *(undefined4 *)(param_1 + 0xc) = 0x86;
        }
      }
      *(undefined4 *)(iVar26 + iVar12 * 4) = uVar15;
      break;
    case 0x48:
      FUN_00189b88(param_1,iVar27);
      break;
    case 0x49:
    case 0x4a:
      FUN_00189be0(param_1,iVar27);
      break;
    case 0x4b:
      uVar15 = FUN_0018c2b8(param_1);
      *(undefined4 *)(iVar26 + iVar12 * 4) = uVar15;
      break;
    case 0x4c:
      uVar15 = FUN_0018c2b8(param_1);
      *(undefined4 *)(iVar26 + iVar12 * 4) = uVar15;
      break;
    case 0x4d:
      *(undefined1 *)(param_1 + 0x13c) = 1;
      break;
    case 0x4e:
      *(undefined1 *)(param_1 + 0x13c) = 0;
      break;
    case 0x4f:
      *(undefined4 *)(param_1 + 0xc) = 0x87;
      break;
    case 0x50:
      *(uint *)(iVar26 + iVar12 * 4) = (uint)(*(int *)(iVar26 + iVar12 * 4) < *(int *)(iVar27 + 4));
      break;
    case 0x51:
      *(uint *)(iVar26 + iVar12 * 4) = (uint)(*(int *)(iVar26 + iVar12 * 4) <= *(int *)(iVar27 + 4))
      ;
      break;
    case 0x52:
      *(uint *)(iVar26 + iVar12 * 4) = (uint)(*(int *)(iVar27 + 4) < *(int *)(iVar26 + iVar12 * 4));
      break;
    case 0x53:
      *(uint *)(iVar26 + iVar12 * 4) = (uint)(*(int *)(iVar27 + 4) <= *(int *)(iVar26 + iVar12 * 4))
      ;
      break;
    case 0x54:
      *(uint *)(iVar26 + iVar12 * 4) = (uint)(*(int *)(iVar26 + iVar12 * 4) == *(int *)(iVar27 + 4))
      ;
      break;
    case 0x55:
      *(uint *)(iVar26 + iVar12 * 4) = (uint)(*(int *)(iVar26 + iVar12 * 4) != *(int *)(iVar27 + 4))
      ;
      break;
    case 0x56:
      uVar13 = (**(code **)(param_1 + 0x238))(param_1,*(undefined4 *)(iVar26 + iVar12 * 4),0);
      *(uint *)(iVar26 + iVar12 * 4) = (uint)((uVar13 & 0x7f) == 0x40);
      break;
    case 0x57:
      uVar13 = (**(code **)(param_1 + 0x238))(param_1,*(undefined4 *)(iVar26 + iVar12 * 4),0);
      *(uint *)(iVar26 + iVar12 * 4) = (uint)((uVar13 & 0x7f) == 0);
      break;
    case 0x58:
      if (*(int *)(iVar26 + iVar12 * 4) == 0) {
        iVar12 = 1;
LAB_0018d9e0:
        do {
          while( true ) {
            iVar26 = FUN_00189aa8(param_1);
            if (iVar26 == 1) goto switchD_0018c708_caseD_21;
            cVar3 = *(char *)(param_1 + 0x170);
            if (cVar3 != 'X') break;
            iVar12 = iVar12 + 1;
          }
          if (cVar3 == 'Y') {
            iVar12 = iVar12 + -1;
            if (iVar12 == 0) {
              bVar36 = true;
            }
            else {
              bVar36 = false;
            }
          }
          else {
            if (cVar3 != '\x1b') goto LAB_0018d9e0;
            bVar36 = iVar12 == 1;
          }
        } while (!bVar36);
      }
      break;
    case 0x5a:
      uVar15 = 0;
      if ((*(int *)(iVar26 + iVar12 * 4) != 0) && (uVar15 = 0, *(int *)(iVar27 + 4) != 0)) {
        uVar15 = 1;
      }
      *(undefined4 *)(iVar26 + iVar12 * 4) = uVar15;
      break;
    case 0x5b:
      if (*(int *)(iVar26 + iVar12 * 4) == 0) {
        uVar13 = (uint)(*(int *)(iVar27 + 4) != 0);
      }
      else {
        uVar13 = 1;
      }
      *(uint *)(iVar26 + iVar12 * 4) = uVar13;
      break;
    case 0x5c:
      uVar13 = *(uint *)(iVar26 + iVar12 * 4);
      iVar27 = 1 - uVar13;
      if (1 < uVar13) {
        iVar27 = 0;
      }
      *(int *)(iVar26 + iVar12 * 4) = iVar27;
      break;
    case 0x5d:
      FUN_0018c2ce(param_1,*(undefined4 *)(iVar26 + iVar12 * 4));
      break;
    case 0x5e:
      *(short *)(param_1 + 0x14c) = (short)*(undefined4 *)(iVar26 + iVar12 * 4);
      break;
    case 0x5f:
      *(short *)(param_1 + 0x14e) = (short)*(undefined4 *)(iVar26 + iVar12 * 4);
      break;
    case 0x60:
      *(int *)(iVar26 + iVar12 * 4) = *(int *)(iVar26 + iVar12 * 4) + *(int *)(iVar27 + 4);
      break;
    case 0x61:
      *(int *)(iVar26 + iVar12 * 4) = *(int *)(iVar26 + iVar12 * 4) - *(int *)(iVar27 + 4);
      break;
    case 0x62:
      if (*(int *)(iVar27 + 4) == 0) {
        *(undefined4 *)(param_1 + 0xc) = 0x85;
      }
      else {
        uVar15 = FT_MulDiv_No_Round(*(undefined4 *)(iVar26 + iVar12 * 4),0x40);
        *(undefined4 *)(iVar26 + iVar12 * 4) = uVar15;
      }
      break;
    case 99:
      uVar15 = FT_MulDiv(*(undefined4 *)(iVar26 + iVar12 * 4),*(undefined4 *)(iVar27 + 4),0x40);
      *(undefined4 *)(iVar26 + iVar12 * 4) = uVar15;
      break;
    case 100:
      iVar27 = *(int *)(iVar26 + iVar12 * 4);
      if (iVar27 < 0) {
        iVar27 = -iVar27;
      }
      *(int *)(iVar26 + iVar12 * 4) = iVar27;
      break;
    case 0x65:
      *(int *)(iVar26 + iVar12 * 4) = -*(int *)(iVar26 + iVar12 * 4);
      break;
    case 0x66:
      *(uint *)(iVar26 + iVar12 * 4) = *(uint *)(iVar26 + iVar12 * 4) & 0xffffffc0;
      break;
    case 0x67:
      *(uint *)(iVar26 + iVar12 * 4) = *(int *)(iVar26 + iVar12 * 4) + 0x3fU & 0xffffffc0;
      break;
    case 0x68:
    case 0x69:
    case 0x6a:
    case 0x6b:
      uVar15 = (**(code **)(param_1 + 0x238))
                         (param_1,*(undefined4 *)(iVar26 + iVar12 * 4),
                          *(undefined4 *)(param_1 + uVar14 * 4 + -0x98));
      *(undefined4 *)(iVar26 + iVar12 * 4) = uVar15;
      break;
    case 0x6c:
    case 0x6d:
    case 0x6e:
    case 0x6f:
      uVar15 = FUN_0018989a(param_1,*(undefined4 *)(iVar26 + iVar12 * 4),
                            *(undefined4 *)(param_1 + uVar14 * 4 + -0xa8));
      *(undefined4 *)(iVar26 + iVar12 * 4) = uVar15;
      break;
    case 0x70:
      uVar13 = *(uint *)(iVar26 + iVar12 * 4);
      if (*(uint *)(param_1 + 0x17c) <= uVar13) goto LAB_0018d7e2;
      iVar12 = *(int *)(param_1 + 0x180);
      uVar15 = FT_MulFix(*(undefined4 *)(iVar27 + 4),*(undefined4 *)(param_1 + 0x104));
      *(undefined4 *)(iVar12 + uVar13 * 4) = uVar15;
      break;
    case 0x71:
    case 0x72:
      FUN_0018c2ce(param_1,*(undefined4 *)(iVar26 + iVar12 * 4));
      break;
    case 0x73:
    case 0x74:
    case 0x75:
      uVar13 = *(uint *)(iVar26 + iVar12 * 4);
      for (uVar8 = 1; uVar8 <= uVar13; uVar8 = uVar8 + 1) {
        iVar12 = *(int *)(param_1 + 0x1c);
        if (iVar12 < 2) {
          if (*(char *)(param_1 + 0x231) != '\0') {
            *(undefined4 *)(param_1 + 0xc) = 0x81;
          }
          *(undefined4 *)(param_1 + 0x1c) = 0;
          break;
        }
        *(int *)(param_1 + 0x1c) = iVar12 + -2;
        uVar22 = *(uint *)(*(int *)(param_1 + 0x18) + (iVar12 + -1) * 4);
        uVar14 = *(uint *)(*(int *)(param_1 + 0x18) + (iVar12 + -1) * 4 + -4);
        if (uVar22 < *(uint *)(param_1 + 0x17c)) {
          uVar19 = (uVar14 & 0xff) >> 4;
          if (*(char *)(param_1 + 0x170) == 't') {
            uVar19 = uVar19 + 0x10;
          }
          else if (*(char *)(param_1 + 0x170) == 'u') {
            uVar19 = uVar19 + 0x20;
          }
          sVar30 = *(short *)(param_1 + 0x14c);
          iVar12 = FUN_0018c2b8(param_1);
          if (iVar12 == (int)sVar30 + uVar19) {
            uVar14 = uVar14 & 0xf;
            iVar12 = uVar14 - 8;
            if (-1 < iVar12) {
              iVar12 = uVar14 - 7;
            }
            uVar15 = __divsi3(iVar12 << 6,1 << ((int)*(short *)(param_1 + 0x14e) & 0xffU));
            (**(code **)(param_1 + 600))(param_1,uVar22,uVar15);
          }
        }
        else if (*(char *)(param_1 + 0x231) != '\0') {
          *(undefined4 *)(param_1 + 0xc) = 0x86;
          goto switchD_0018c708_caseD_21;
        }
      }
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x1c);
      break;
    case 0x76:
      FUN_001898b2(param_1,0x4000,*(undefined4 *)(iVar26 + iVar12 * 4));
      *(undefined4 *)(param_1 + 0x138) = 6;
      *(undefined1 **)(param_1 + 0x238) = &LAB_0018bfa2_1;
      break;
    case 0x77:
      FUN_001898b2(param_1,0x2d41,*(undefined4 *)(iVar26 + iVar12 * 4));
      *(undefined4 *)(param_1 + 0x138) = 7;
      *(undefined4 *)(param_1 + 0x238) = 0x18bfe7;
      break;
    case 0x78:
      if (*(int *)(iVar27 + 4) != 0) {
        if ((*(int *)(iVar26 + iVar12 * 4) == 0) && (iVar12 == 0)) {
          *(undefined4 *)(param_1 + 0xc) = 0x84;
        }
        iVar12 = *(int *)(param_1 + 0x168) + *(int *)(iVar26 + iVar12 * 4);
        *(int *)(param_1 + 0x168) = iVar12;
        if (iVar12 < 0) {
          *(undefined4 *)(param_1 + 0xc) = 0x84;
        }
        *(undefined1 *)(param_1 + 0x178) = 0;
      }
      break;
    case 0x79:
      if (*(int *)(iVar27 + 4) == 0) {
        if ((*(int *)(iVar26 + iVar12 * 4) == 0) && (iVar12 == 0)) {
          *(undefined4 *)(param_1 + 0xc) = 0x84;
        }
        iVar12 = *(int *)(param_1 + 0x168) + *(int *)(iVar26 + iVar12 * 4);
        *(int *)(param_1 + 0x168) = iVar12;
        if (iVar12 < 0) {
          *(undefined4 *)(param_1 + 0xc) = 0x84;
        }
        *(undefined1 *)(param_1 + 0x178) = 0;
      }
      break;
    case 0x7a:
      *(undefined4 *)(param_1 + 0x138) = 5;
      *(undefined4 *)(param_1 + 0x238) = 0x18989b;
      break;
    case 0x7b:
      FUN_0018c074(param_1);
      break;
    case 0x7c:
      *(undefined4 *)(param_1 + 0x138) = 4;
      *(undefined1 **)(param_1 + 0x238) = &LAB_0018bf4a_1;
      break;
    case 0x7d:
      *(undefined4 *)(param_1 + 0x138) = 3;
      *(undefined1 **)(param_1 + 0x238) = &LAB_0018bf22_1;
      break;
    case 0x80:
      if (*(int *)(param_1 + 0x10) < *(int *)(param_1 + 0x130)) {
        if (*(char *)(param_1 + 0x231) != '\0') {
          *(undefined4 *)(param_1 + 0xc) = 0x81;
        }
      }
      else {
        while (0 < *(int *)(param_1 + 0x130)) {
          iVar12 = *(int *)(param_1 + 0x1c) + -1;
          *(int *)(param_1 + 0x1c) = iVar12;
          uVar13 = (uint)*(ushort *)(*(int *)(param_1 + 0x18) + iVar12 * 4);
          if (uVar13 < *(ushort *)(param_1 + 0x98)) {
            *(byte *)(*(int *)(param_1 + 0xa8) + uVar13) =
                 *(byte *)(*(int *)(param_1 + 0xa8) + uVar13) ^ 1;
          }
          else if (*(char *)(param_1 + 0x231) != '\0') {
            *(undefined4 *)(param_1 + 0xc) = 0x86;
            goto switchD_0018c708_caseD_21;
          }
          *(int *)(param_1 + 0x130) = *(int *)(param_1 + 0x130) + -1;
        }
      }
      *(undefined4 *)(param_1 + 0x130) = 1;
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x1c);
      break;
    case 0x81:
      uVar25 = *(ushort *)(iVar27 + 4);
      if (((uint)uVar25 < (uint)*(ushort *)(param_1 + 0x98)) &&
         (uVar13 = *(uint *)(iVar26 + iVar12 * 4) & 0xffff, uVar13 < *(ushort *)(param_1 + 0x98))) {
        for (iVar12 = 0; uVar8 = uVar13 + iVar12 & 0xffff, uVar8 <= uVar25; iVar12 = iVar12 + 1) {
          *(byte *)(*(int *)(param_1 + 0xa8) + uVar8) =
               *(byte *)(*(int *)(param_1 + 0xa8) + uVar8) | 1;
        }
      }
      else {
LAB_0018dd86:
        if (*(char *)(param_1 + 0x231) != '\0') {
          *(undefined4 *)(param_1 + 0xc) = 0x86;
        }
      }
      break;
    case 0x82:
      uVar25 = *(ushort *)(iVar27 + 4);
      if (((uint)*(ushort *)(param_1 + 0x98) <= (uint)uVar25) ||
         (uVar13 = *(uint *)(iVar26 + iVar12 * 4) & 0xffff, *(ushort *)(param_1 + 0x98) <= uVar13))
      goto LAB_0018dd86;
      for (iVar12 = 0; uVar8 = uVar13 + iVar12 & 0xffff, uVar8 <= uVar25; iVar12 = iVar12 + 1) {
        *(byte *)(*(int *)(param_1 + 0xa8) + uVar8) =
             *(byte *)(*(int *)(param_1 + 0xa8) + uVar8) & 0xfe;
      }
      break;
    case 0x83:
    case 0x84:
      FUN_0018c074(param_1);
      break;
    case 0x85:
      uVar13 = *(uint *)(iVar26 + iVar12 * 4);
      uVar8 = uVar13 & 0xff;
      if (uVar8 == 0xff) {
        *(undefined1 *)(param_1 + 0x151) = 1;
      }
      else if (uVar8 == 0) {
        *(char *)(param_1 + 0x151) = (char)uVar13;
      }
      else {
        if (((int)(uVar13 << 0x17) < 0) && (*(ushort *)(param_1 + 0xfc) <= uVar8)) {
          *(undefined1 *)(param_1 + 0x151) = 1;
        }
        if ((*(int *)(iVar26 + iVar12 * 4) << 0x16 < 0) && (*(char *)(param_1 + 0x119) != '\0')) {
          *(undefined1 *)(param_1 + 0x151) = 1;
        }
        if ((*(int *)(iVar26 + iVar12 * 4) << 0x15 < 0) && (*(char *)(param_1 + 0x11a) != '\0')) {
          *(undefined1 *)(param_1 + 0x151) = 1;
        }
        if ((*(int *)(iVar26 + iVar12 * 4) << 0x14 < 0) && (uVar8 < *(ushort *)(param_1 + 0xfc))) {
          *(undefined1 *)(param_1 + 0x151) = 0;
        }
        if ((*(int *)(iVar26 + iVar12 * 4) << 0x13 < 0) && (*(char *)(param_1 + 0x119) != '\0')) {
          *(undefined1 *)(param_1 + 0x151) = 0;
        }
        if ((*(int *)(iVar26 + iVar12 * 4) << 0x12 < 0) && (*(char *)(param_1 + 0x11a) != '\0')) {
          *(undefined1 *)(param_1 + 0x151) = 0;
        }
      }
      break;
    case 0x86:
    case 0x87:
      FUN_0018c4c0(param_1,iVar27);
      break;
    case 0x88:
      uVar13 = *(uint *)(iVar26 + iVar12 * 4);
      if ((uVar13 & 1) == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = 0x23;
      }
      if (((int)(uVar13 << 0x1e) < 0) && (*(char *)(param_1 + 0x119) != '\0')) {
        uVar8 = uVar8 | 0x80;
      }
      if (((int)(uVar13 << 0x1d) < 0) && (*(char *)(param_1 + 0x11a) != '\0')) {
        uVar8 = uVar8 | 0x100;
      }
      if (((int)(uVar13 << 0x1a) < 0) && (*(char *)(param_1 + 0x25c) != '\0')) {
        uVar8 = uVar8 | 0x1000;
      }
      *(uint *)(iVar26 + iVar12 * 4) = uVar8;
      break;
    case 0x89:
      FUN_00189b04(param_1,iVar27);
      break;
    case 0x8a:
      uVar20 = *(undefined4 *)(iVar26 + iVar12 * 4);
      uVar15 = *(undefined4 *)(iVar27 + 4);
      *(undefined4 *)(iVar27 + 4) = *(undefined4 *)(iVar27 + 8);
      *(undefined4 *)(iVar27 + 8) = uVar20;
      *(undefined4 *)(iVar26 + iVar12 * 4) = uVar15;
      break;
    case 0x8b:
      if (*(int *)(iVar26 + iVar12 * 4) < *(int *)(iVar27 + 4)) {
        *(int *)(iVar26 + iVar12 * 4) = *(int *)(iVar27 + 4);
      }
      break;
    case 0x8c:
      if (*(int *)(iVar27 + 4) < *(int *)(iVar26 + iVar12 * 4)) {
        *(int *)(iVar26 + iVar12 * 4) = *(int *)(iVar27 + 4);
      }
      break;
    case 0x8d:
      iVar12 = *(int *)(iVar26 + iVar12 * 4);
      if (-1 < iVar12) {
        *(int *)(param_1 + 0x154) = iVar12;
      }
      break;
    case 0x8e:
      if (1 < *(int *)(iVar27 + 4) - 1U) goto LAB_0018dd86;
      bVar7 = (byte)*(int *)(iVar27 + 4);
      bVar10 = bVar7;
      if (*(int *)(iVar26 + iVar12 * 4) == 0) {
        bVar10 = 0;
      }
      *(byte *)(param_1 + 0x150) = bVar10 | *(byte *)(param_1 + 0x150) & ~bVar7;
      break;
    case 0x8f:
      FUN_0018c074(param_1);
      break;
    default:
      if (uVar14 < 0xe0) {
        if (uVar14 < 0xc0) {
          if (uVar14 < 0xb8) {
            if (uVar14 < 0xb0) {
              FUN_0018c074(param_1);
            }
            else {
              uVar13 = uVar14 - 0xaf & 0xffff;
              if ((uVar8 + 1) - *(int *)(param_1 + 0x10) <= uVar13) goto LAB_0018e288;
              uVar8 = 1;
              do {
                iVar12 = uVar8 + 0x3fffffff;
                pbVar1 = (byte *)(*(int *)(param_1 + 0x168) + *(int *)(param_1 + 0x164) + uVar8);
                uVar8 = uVar8 + 1 & 0xffff;
                *(uint *)(iVar27 + iVar12 * 4) = (uint)*pbVar1;
              } while (uVar8 <= uVar13);
            }
          }
          else {
            uVar13 = uVar14 - 0xb7 & 0xffff;
            if (uVar13 < (uVar8 + 1) - *(int *)(param_1 + 0x10)) {
              uVar8 = 0;
              *(int *)(param_1 + 0x168) = *(int *)(param_1 + 0x168) + 1;
              do {
                uVar15 = FUN_0018982a(param_1);
                *(undefined4 *)(iVar27 + uVar8 * 4) = uVar15;
                uVar8 = uVar8 + 1;
              } while ((uVar8 & 0xffff) < uVar13);
              *(undefined1 *)(param_1 + 0x178) = 0;
            }
            else {
LAB_0018e288:
              *(undefined4 *)(param_1 + 0xc) = 0x82;
            }
          }
        }
        else {
          uVar25 = *(ushort *)(iVar26 + iVar12 * 4);
          uVar13 = (uint)uVar25;
          if ((uVar13 < *(ushort *)(param_1 + 0x50)) &&
             (uVar8 = (uint)*(ushort *)(param_1 + 0x11c), uVar8 < *(ushort *)(param_1 + 0x2c))) {
            if ((*(short *)(param_1 + 0x158) == 0) || (*(short *)(param_1 + 0x15a) == 0)) {
              pcVar11 = *(code **)(param_1 + 0x240);
              iVar12 = *(int *)(*(int *)(param_1 + 0x54) + uVar13 * 8) -
                       *(int *)(*(int *)(param_1 + 0x30) + uVar8 * 8);
              iVar26 = *(int *)(*(int *)(param_1 + 0x54) + uVar13 * 8 + 4) -
                       *(int *)(*(int *)(param_1 + 0x30) + uVar8 * 8 + 4);
LAB_0018e1ae:
              iVar12 = (*pcVar11)(param_1,iVar12,iVar26);
            }
            else {
              iVar27 = *(int *)(param_1 + 0x5c) + uVar13 * 8;
              iVar26 = uVar8 * 8 + *(int *)(param_1 + 0x38);
              iVar35 = *(int *)(*(int *)(param_1 + 0x5c) + uVar13 * 8);
              iVar12 = *(int *)(*(int *)(param_1 + 0x38) + uVar8 * 8);
              if (*(int *)(param_1 + 0xdc) != *(int *)(param_1 + 0xe0)) {
                iVar12 = FT_MulFix(iVar35 - iVar12);
                iVar26 = FT_MulFix(*(int *)(iVar27 + 4) - *(int *)(iVar26 + 4),
                                   *(undefined4 *)(param_1 + 0xe0));
                pcVar11 = *(code **)(param_1 + 0x240);
                goto LAB_0018e1ae;
              }
              uVar15 = (**(code **)(param_1 + 0x240))
                                 (param_1,iVar35 - iVar12,
                                  *(int *)(iVar27 + 4) - *(int *)(iVar26 + 4));
              iVar12 = FT_MulFix(uVar15,*(undefined4 *)(param_1 + 0xdc));
            }
            iVar27 = *(int *)(param_1 + 0x148);
            iVar26 = iVar12 - iVar27;
            if (iVar26 < 0) {
              iVar26 = -iVar26;
            }
            if ((iVar26 < *(int *)(param_1 + 0x144)) &&
               (bVar36 = iVar12 < 0, iVar12 = iVar27, bVar36)) {
              iVar12 = -iVar27;
            }
            uVar8 = *(byte *)(param_1 + 0x170) & 3;
            if ((*(byte *)(param_1 + 0x170) & 4) == 0) {
              iVar26 = FUN_0018989a(param_1,iVar12,*(undefined4 *)(param_1 + uVar8 * 4 + 0x108));
            }
            else {
              iVar26 = (**(code **)(param_1 + 0x238))
                                 (param_1,iVar12,*(undefined4 *)(param_1 + uVar8 * 4 + 0x108));
            }
            if ((int)((uint)*(byte *)(param_1 + 0x170) << 0x1c) < 0) {
              iVar27 = *(int *)(param_1 + 0x134);
              if (iVar12 < 0) {
                if (-iVar27 <= iVar26) {
                  iVar26 = -iVar27;
                }
              }
              else if (iVar26 < iVar27) {
                iVar26 = iVar27;
              }
            }
            iVar12 = (**(code **)(param_1 + 0x23c))
                               (param_1,*(int *)(*(int *)(param_1 + 0x58) + uVar13 * 8) -
                                        *(int *)(*(int *)(param_1 + 0x34) +
                                                (uint)*(ushort *)(param_1 + 0x11c) * 8),
                                *(int *)(*(int *)(param_1 + 0x58) + uVar13 * 8 + 4) -
                                *(int *)(*(int *)(param_1 + 0x34) +
                                         (uint)*(ushort *)(param_1 + 0x11c) * 8 + 4));
            (**(code **)(param_1 + 0x248))(param_1,param_1 + 0x48,uVar13,iVar26 - iVar12);
          }
          else if (*(char *)(param_1 + 0x231) != '\0') {
            *(undefined4 *)(param_1 + 0xc) = 0x86;
          }
          *(ushort *)(param_1 + 0x120) = uVar25;
          *(undefined2 *)(param_1 + 0x11e) = *(undefined2 *)(param_1 + 0x11c);
          if ((int)((uint)*(byte *)(param_1 + 0x170) << 0x1b) < 0) {
            *(ushort *)(param_1 + 0x11c) = uVar25;
          }
        }
      }
      else {
        uVar25 = *(ushort *)(iVar26 + iVar12 * 4);
        uVar13 = (uint)uVar25;
        if (((uVar13 < *(ushort *)(param_1 + 0x50)) &&
            (*(int *)(iVar27 + 4) + 1U < *(int *)(param_1 + 0x17c) + 1U)) &&
           (*(ushort *)(param_1 + 0x11c) < *(ushort *)(param_1 + 0x2c))) {
          uVar8 = 0;
          if (*(int *)(iVar27 + 4) != -1) {
            uVar8 = (**(code **)(param_1 + 0x250))(param_1);
          }
          uVar14 = *(uint *)(param_1 + 0x148);
          iVar12 = uVar8 - uVar14;
          if (iVar12 < 0) {
            iVar12 = -iVar12;
          }
          if ((iVar12 < *(int *)(param_1 + 0x144)) &&
             (bVar36 = (int)uVar8 < 0, uVar8 = uVar14, bVar36)) {
            uVar8 = -uVar14;
          }
          if (*(short *)(param_1 + 0x15a) == 0) {
            iVar12 = FUN_00189774(uVar8,(int)*(short *)(param_1 + 0x12a));
            iVar27 = uVar13 * 8;
            *(int *)(*(int *)(param_1 + 0x54) + uVar13 * 8) =
                 iVar12 + *(int *)(*(int *)(param_1 + 0x30) + (uint)*(ushort *)(param_1 + 0x11c) * 8
                                  );
            iVar26 = *(int *)(param_1 + 0x54);
            iVar12 = FUN_00189774(uVar8,(int)*(short *)(param_1 + 300));
            *(int *)(iVar26 + iVar27 + 4) =
                 iVar12 + *(int *)(*(int *)(param_1 + 0x30) + (uint)*(ushort *)(param_1 + 0x11c) * 8
                                  + 4);
            puVar21 = (undefined4 *)(*(int *)(param_1 + 0x58) + iVar27);
            puVar23 = (undefined4 *)(iVar27 + *(int *)(param_1 + 0x34));
            uVar15 = puVar23[1];
            *puVar21 = *puVar23;
            puVar21[1] = uVar15;
          }
          uVar14 = (**(code **)(param_1 + 0x240))
                             (param_1,*(int *)(*(int *)(param_1 + 0x54) + uVar13 * 8) -
                                      *(int *)(*(int *)(param_1 + 0x30) +
                                              (uint)*(ushort *)(param_1 + 0x11c) * 8),
                              *(int *)(*(int *)(param_1 + 0x54) + uVar13 * 8 + 4) -
                              *(int *)(*(int *)(param_1 + 0x30) +
                                       (uint)*(ushort *)(param_1 + 0x11c) * 8 + 4));
          iVar12 = (**(code **)(param_1 + 0x23c))
                             (param_1,*(int *)(*(int *)(param_1 + 0x58) + uVar13 * 8) -
                                      *(int *)(*(int *)(param_1 + 0x34) +
                                              (uint)*(ushort *)(param_1 + 0x11c) * 8),
                              *(int *)(uVar13 * 8 + *(int *)(param_1 + 0x58) + 4) -
                              *(int *)(*(int *)(param_1 + 0x34) +
                                       (uint)*(ushort *)(param_1 + 0x11c) * 8 + 4));
          if ((*(char *)(param_1 + 0x13c) != '\0') && ((int)(uVar14 ^ uVar8) < 0)) {
            uVar8 = -uVar8;
          }
          uVar22 = *(byte *)(param_1 + 0x170) & 3;
          if ((*(byte *)(param_1 + 0x170) & 4) == 0) {
            iVar26 = FUN_0018989a(param_1,uVar8,*(undefined4 *)(param_1 + uVar22 * 4 + 0x108));
          }
          else {
            if (*(short *)(param_1 + 0x158) == *(short *)(param_1 + 0x15a)) {
              iVar26 = uVar8 - uVar14;
              if (iVar26 < 0) {
                iVar26 = -iVar26;
              }
              if (*(int *)(param_1 + 0x140) < iVar26) {
                uVar8 = uVar14;
              }
            }
            iVar26 = (**(code **)(param_1 + 0x238))
                               (param_1,uVar8,*(undefined4 *)(param_1 + uVar22 * 4 + 0x108));
          }
          if ((int)((uint)*(byte *)(param_1 + 0x170) << 0x1c) < 0) {
            iVar27 = *(int *)(param_1 + 0x134);
            if ((int)uVar14 < 0) {
              if (-iVar27 <= iVar26) {
                iVar26 = -iVar27;
              }
            }
            else if (iVar26 < iVar27) {
              iVar26 = iVar27;
            }
          }
          (**(code **)(param_1 + 0x248))(param_1,param_1 + 0x48,uVar13,iVar26 - iVar12);
        }
        else if (*(char *)(param_1 + 0x231) != '\0') {
          *(undefined4 *)(param_1 + 0xc) = 0x86;
        }
        *(ushort *)(param_1 + 0x120) = uVar25;
        *(undefined2 *)(param_1 + 0x11e) = *(undefined2 *)(param_1 + 0x11c);
        if ((int)((uint)*(byte *)(param_1 + 0x170) << 0x1b) < 0) {
          *(ushort *)(param_1 + 0x11c) = uVar25;
        }
      }
    }
switchD_0018c708_caseD_21:
    if (*(int *)(param_1 + 0xc) == 0) {
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x20);
      if (*(char *)(param_1 + 0x178) != '\0') {
        *(int *)(param_1 + 0x168) = *(int *)(param_1 + 0x174) + *(int *)(param_1 + 0x168);
      }
      local_78 = local_78 + 1;
      if (1000000 < local_78) {
        return 0x8b;
      }
    }
    else {
      if (*(int *)(param_1 + 0xc) != 0x80) goto LAB_0018e3ba;
      puVar23 = *(undefined4 **)(param_1 + 0x1a0);
      puVar21 = puVar23 + *(int *)(param_1 + 0x198) * 4;
      while( true ) {
        if (puVar21 <= puVar23) goto LAB_0018e3ba;
        if ((*(char *)(puVar23 + 3) != '\0') &&
           (*(char *)(param_1 + 0x170) == *(char *)(puVar23 + 2))) break;
        puVar23 = puVar23 + 4;
      }
      if (*(int *)(param_1 + 0x1b0) <= *(int *)(param_1 + 0x1ac)) {
        uVar15 = 0x86;
        goto LAB_0018e3b8;
      }
      iVar12 = *(int *)(param_1 + 0x1ac) * 0x10;
      iVar26 = *(int *)(param_1 + 0x1b4) + iVar12;
      *(undefined4 *)(*(int *)(param_1 + 0x1b4) + iVar12) = *(undefined4 *)(param_1 + 0x160);
      *(int *)(iVar26 + 4) = *(int *)(param_1 + 0x168) + 1;
      *(undefined4 *)(iVar26 + 8) = 1;
      *(undefined4 *)(iVar26 + 0xc) = puVar23[1];
      iVar12 = FUN_0018bdf0(param_1,*puVar23,puVar23[1]);
      if (iVar12 == 1) goto LAB_0018e3ba;
    }
    if (*(int *)(param_1 + 0x16c) <= *(int *)(param_1 + 0x168)) {
      if (*(int *)(param_1 + 0x1ac) < 1) {
        return 0;
      }
      goto LAB_0018e3b6;
    }
    if (*(char *)(param_1 + 0x1e8) != '\0') {
      return 0;
    }
  } while( true );
code_r0x0018d056:
  uVar8 = uVar22;
  goto LAB_0018d03e;
}



/* 0x0017f84c TT_New_Context */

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
        FUN_0018a32c(puVar1);
      }
      if (local_14 == 0) {
        *(undefined4 **)(param_1 + 0x28) = puVar1;
        goto LAB_0018f8b2;
      }
    }
    uVar2 = 0;
  }
  else {
LAB_0018f8b2:
    uVar2 = *(undefined4 *)(param_1 + 0x28);
  }
  return uVar2;
}



/* 0x001827cc af_glyph_hints_dump_points */

void af_glyph_hints_dump_points(void)

{
  return;
}



/* 0x001827ce af_glyph_hints_dump_segments */

void af_glyph_hints_dump_segments(void)

{
  return;
}



/* 0x001827d0 af_glyph_hints_get_num_segments */

undefined4 af_glyph_hints_get_num_segments(void)

{
  return 0;
}



/* 0x001827d4 af_glyph_hints_get_segment_offset */

undefined4 af_glyph_hints_get_segment_offset(void)

{
  return 0;
}



/* 0x001827d8 af_glyph_hints_dump_edges */

void af_glyph_hints_dump_edges(void)

{
  return;
}



/* 0x001827da FT_Bitmap_New */

void FT_Bitmap_New(void *param_1)

{
  memset(param_1,0,0x18);
  return;
}



/* 0x001827e6 FT_Bitmap_Copy */

int FT_Bitmap_Copy(undefined4 *param_1,int *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  size_t __n;
  void *__dest;
  int local_1c;
  
  local_1c = 0;
  if (param_2 == param_3) {
    return 0;
  }
  if (param_2[3] == 0) {
    iVar2 = param_2[1];
    iVar3 = param_2[2];
    iVar4 = param_2[3];
    *param_3 = *param_2;
    param_3[1] = iVar2;
    param_3[2] = iVar3;
    param_3[3] = iVar4;
    iVar2 = param_2[5];
    param_3[4] = param_2[4];
    param_3[5] = iVar2;
    return 0;
  }
  uVar1 = param_2[2] >> 0x1f;
  __n = *param_2 * ((param_2[2] ^ uVar1) - uVar1);
  if (param_3[3] == 0) {
    iVar2 = ft_mem_qalloc(*param_1,__n,&local_1c,0,param_1,param_2,param_3);
  }
  else {
    iVar2 = param_3[2];
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (*param_3 * iVar2 == __n) goto LAB_0019284c;
    iVar2 = ft_mem_qrealloc(*param_1,1,*param_3 * iVar2,__n,param_3[3],&local_1c);
  }
  param_3[3] = iVar2;
LAB_0019284c:
  if (local_1c == 0) {
    iVar2 = param_2[1];
    iVar3 = param_2[2];
    iVar4 = param_2[3];
    __dest = (void *)param_3[3];
    *param_3 = *param_2;
    param_3[1] = iVar2;
    param_3[2] = iVar3;
    param_3[3] = iVar4;
    iVar2 = param_2[5];
    param_3[4] = param_2[4];
    param_3[5] = iVar2;
    param_3[3] = (int)__dest;
    memcpy(__dest,(void *)param_2[3],__n);
  }
  return local_1c;
}



/* 0x0018287e FT_Bitmap_Convert */

int FT_Bitmap_Convert(undefined4 *param_1,uint *param_2,uint *param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  int extraout_r1;
  byte *pbVar5;
  void *pvVar6;
  byte *pbVar7;
  uint uVar8;
  void *__src;
  uint uVar9;
  size_t __n;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  int local_2c [2];
  
  iVar4 = 0;
  local_2c[0] = 0;
  if (param_1 == (undefined4 *)0x0) {
    local_2c[0] = 0x21;
  }
  else {
    uVar10 = *param_1;
    if (*(byte *)((int)param_2 + 0x12) - 1 < 6) {
      *(undefined1 *)((int)param_3 + 0x12) = 2;
      uVar9 = *param_2;
      uVar11 = *param_3;
      uVar12 = param_3[2];
      *param_3 = uVar9;
      param_3[1] = param_2[1];
      uVar8 = param_2[1];
      if (0 < param_4) {
        __aeabi_idivmod(uVar8,param_4);
        iVar4 = 0;
        if (extraout_r1 != 0) {
          iVar4 = param_4 - extraout_r1;
        }
      }
      uVar8 = uVar8 + iVar4;
      param_3[2] = uVar8;
      if ((0 < (int)uVar8) && (uVar2 = __udivsi3(0xffffffff,uVar8), uVar2 < uVar9)) {
        return 6;
      }
      uVar2 = (int)(uVar12 * uVar11) >> 0x1f;
      iVar4 = (uVar12 * uVar11 ^ uVar2) - uVar2;
      if (iVar4 < (int)(uVar8 * uVar9)) {
        uVar8 = ft_mem_qrealloc(uVar10,1,iVar4,uVar8 * uVar9,param_3[3],local_2c);
        param_3[3] = uVar8;
        if (local_2c[0] != 0) {
          return local_2c[0];
        }
      }
    }
    else {
      local_2c[0] = 6;
    }
    switch(*(undefined1 *)((int)param_2 + 0x12)) {
    case 1:
      uVar8 = param_2[3];
      pbVar5 = (byte *)param_3[3];
      *(undefined2 *)(param_3 + 4) = 2;
      for (uVar9 = *param_2; 0 < (int)uVar9; uVar9 = uVar9 - 1) {
        uVar12 = param_2[1];
        uVar11 = (int)uVar12 >> 3;
        pbVar3 = pbVar5;
        for (iVar4 = 0; 0 < (int)(uVar11 - iVar4); iVar4 = iVar4 + 1) {
          bVar1 = *(byte *)(uVar8 + iVar4);
          uVar2 = (uint)bVar1;
          *pbVar3 = bVar1 >> 7;
          pbVar3[1] = (byte)((uVar2 & 0x7f) >> 6);
          pbVar3[2] = (byte)((uVar2 & 0x3f) >> 5);
          pbVar3[3] = (byte)((uVar2 & 0x1f) >> 4);
          pbVar3[4] = (byte)((uVar2 & 0xf) >> 3);
          pbVar3[5] = (byte)((uVar2 & 7) >> 2);
          pbVar3[6] = (byte)((uVar2 & 3) >> 1);
          pbVar3[7] = bVar1 & 1;
          pbVar3 = pbVar3 + 8;
        }
        uVar2 = param_2[1];
        uVar11 = uVar11 & ~((int)uVar12 >> 0x1f);
        if ((uVar2 & 7) != 0) {
          uVar12 = (uint)*(byte *)(uVar8 + uVar11);
          pbVar3 = pbVar5 + uVar11 * 8;
          do {
            pbVar7 = pbVar3 + 1;
            *pbVar3 = (byte)((uVar12 & 0xff) >> 7);
            uVar12 = uVar12 << 1;
            pbVar3 = pbVar7;
          } while (pbVar7 != pbVar5 + uVar11 * 8 + (uVar2 & 7));
        }
        uVar8 = uVar8 + param_2[2];
        pbVar5 = pbVar5 + param_3[2];
      }
      break;
    case 2:
    case 5:
    case 6:
      __n = param_2[1];
      __src = (void *)param_2[3];
      uVar9 = param_2[2];
      pvVar6 = (void *)param_3[3];
      *(undefined2 *)(param_3 + 4) = 0x100;
      uVar11 = param_3[2];
      for (uVar8 = *param_2; 0 < (int)uVar8; uVar8 = uVar8 - 1) {
        pvVar6 = memcpy(pvVar6,__src,__n);
        pvVar6 = (void *)((int)pvVar6 + uVar11);
        __src = (void *)((int)__src + uVar9);
      }
      break;
    case 3:
      uVar8 = param_2[3];
      pbVar5 = (byte *)param_3[3];
      *(undefined2 *)(param_3 + 4) = 4;
      for (uVar9 = *param_2; 0 < (int)uVar9; uVar9 = uVar9 - 1) {
        uVar12 = param_2[1];
        uVar11 = (int)uVar12 >> 2;
        pbVar3 = pbVar5;
        for (iVar4 = 0; 0 < (int)(uVar11 - iVar4); iVar4 = iVar4 + 1) {
          bVar1 = *(byte *)(uVar8 + iVar4);
          *pbVar3 = bVar1 >> 6;
          pbVar3[1] = (byte)((bVar1 & 0x3f) >> 4);
          pbVar3[2] = (byte)((bVar1 & 0xf) >> 2);
          pbVar3[3] = bVar1 & 3;
          pbVar3 = pbVar3 + 4;
        }
        uVar2 = param_2[1];
        uVar11 = uVar11 & ~((int)uVar12 >> 0x1f);
        if ((uVar2 & 3) != 0) {
          uVar12 = (uint)*(byte *)(uVar8 + uVar11);
          pbVar3 = pbVar5 + uVar11 * 4;
          do {
            pbVar7 = pbVar3 + 1;
            *pbVar3 = (byte)((uVar12 & 0xff) >> 6);
            uVar12 = uVar12 << 2;
            pbVar3 = pbVar7;
          } while (pbVar7 != pbVar5 + uVar11 * 4 + (uVar2 & 3));
        }
        uVar8 = uVar8 + param_2[2];
        pbVar5 = pbVar5 + param_3[2];
      }
      break;
    case 4:
      uVar8 = param_2[3];
      pbVar5 = (byte *)param_3[3];
      *(undefined2 *)(param_3 + 4) = 0x10;
      for (uVar9 = *param_2; 0 < (int)uVar9; uVar9 = uVar9 - 1) {
        uVar12 = param_2[1];
        uVar11 = (int)uVar12 >> 1;
        pbVar3 = pbVar5;
        for (iVar4 = 0; 0 < (int)(uVar11 - iVar4); iVar4 = iVar4 + 1) {
          bVar1 = *(byte *)(uVar8 + iVar4);
          *pbVar3 = bVar1 >> 4;
          pbVar3[1] = bVar1 & 0xf;
          pbVar3 = pbVar3 + 2;
        }
        uVar11 = uVar11 & ~((int)uVar12 >> 0x1f);
        if ((int)(param_2[1] << 0x1f) < 0) {
          pbVar5[uVar11 * 2] = *(byte *)(uVar8 + uVar11) >> 4;
        }
        uVar8 = uVar8 + param_2[2];
        pbVar5 = pbVar5 + param_3[2];
      }
    }
  }
  return local_2c[0];
}



/* 0x00182ad0 FT_GlyphSlot_Own_Bitmap */

int FT_GlyphSlot_Own_Bitmap(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  if (param_1 == (undefined4 *)0x0) {
    iVar1 = 0;
  }
  else if ((param_1[0x12] == 0x62697473) && (-1 < *(int *)(param_1[0x27] + 4) << 0x1f)) {
    FT_Bitmap_New(&local_30);
    iVar1 = FT_Bitmap_Copy(*param_1,param_1 + 0x13,&local_30);
    if (iVar1 == 0) {
      param_1[0x13] = local_30;
      param_1[0x14] = uStack_2c;
      param_1[0x15] = uStack_28;
      param_1[0x16] = uStack_24;
      param_1[0x17] = local_20;
      param_1[0x18] = uStack_1c;
      *(uint *)(param_1[0x27] + 4) = *(uint *)(param_1[0x27] + 4) | 1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}



/* 0x00182b2c FT_Bitmap_Done */

undefined4 FT_Bitmap_Done(undefined4 *param_1,void *param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0x21;
  }
  if (param_2 == (void *)0x0) {
    return 6;
  }
  ft_mem_free(*param_1,*(undefined4 *)((int)param_2 + 0xc),param_3,param_4,param_4);
  *(undefined4 *)((int)param_2 + 0xc) = 0;
  memset(param_2,0,0x18);
  return 0;
}



/* 0x00182b56 FT_Bitmap_Embolden */

int FT_Bitmap_Embolden(undefined4 *param_1,int *param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  void *__s;
  void *pvVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  void *pvVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  int local_4c;
  int local_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int local_30;
  int iStack_2c;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0x21;
  }
  if ((param_2 != (int *)0x0) && (param_2[3] != 0)) {
    iVar5 = param_3 + 0x20 >> 6;
    local_4c = param_4 + 0x20 >> 6;
    if (iVar5 == 0) {
      if (local_4c == 0) {
        return 0;
      }
    }
    else if (iVar5 < 0) {
      return 6;
    }
    if (-1 < local_4c) {
      switch(*(char *)((int)param_2 + 0x12)) {
      case '\x01':
        if (7 < iVar5) {
          iVar5 = 8;
        }
        break;
      case '\x03':
      case '\x04':
        iVar8 = param_2[1] + iVar5;
        if (*(char *)((int)param_2 + 0x12) == '\x03') {
          iVar11 = iVar8 + 3;
          if (iVar11 < 0) {
            iVar11 = iVar8 + 6;
          }
          iVar11 = iVar11 >> 2;
        }
        else {
          iVar11 = (iVar8 + 1) / 2;
        }
        FT_Bitmap_New(&local_40);
        iVar8 = FT_Bitmap_Convert(param_1,param_2,&local_40,iVar11);
        if (iVar8 != 0) {
          return iVar8;
        }
        FT_Bitmap_Done(param_1,param_2);
        *param_2 = local_40;
        param_2[1] = iStack_3c;
        param_2[2] = iStack_38;
        param_2[3] = iStack_34;
        param_2[4] = local_30;
        param_2[5] = iStack_2c;
        break;
      case '\x05':
        iVar5 = iVar5 * 3;
        break;
      case '\x06':
        local_4c = local_4c * 3;
      }
      iVar8 = param_2[2];
      uVar14 = *param_1;
      if (iVar8 < 0) {
        iVar8 = -iVar8;
      }
      iVar11 = *param_2;
      iVar13 = param_2[1];
      switch(*(undefined1 *)((int)param_2 + 0x12)) {
      case 1:
        iVar10 = 1;
        uVar6 = (uint)(iVar13 + 7 + iVar5) >> 3;
        break;
      case 2:
      case 5:
      case 6:
        uVar6 = iVar5 + iVar13;
        iVar10 = 8;
        break;
      case 3:
        iVar10 = 2;
        uVar6 = (uint)(iVar13 + 3 + iVar5) >> 2;
        break;
      case 4:
        iVar10 = 4;
        uVar6 = (uint)(iVar13 + 1 + iVar5) >> 1;
        break;
      default:
        return 0x12;
      }
      if ((local_4c == 0) && ((int)uVar6 <= iVar8)) {
        uVar6 = (iVar5 + iVar13) * iVar10;
        if ((int)uVar6 < iVar8 * 8) {
          pvVar3 = (void *)param_2[3];
          pvVar7 = (void *)((int)pvVar3 + ((int)uVar6 >> 3) + 1);
          while( true ) {
            pvVar3 = (void *)((int)pvVar3 + iVar8);
            if (iVar11 < 1) break;
            __s = (void *)((int)pvVar7 + -1);
            if ((uVar6 & 7) != 0) {
              *(byte *)((int)pvVar7 + -1) =
                   *(byte *)((int)pvVar7 + -1) & (byte)(0xff00 >> (uVar6 & 7));
              __s = pvVar7;
            }
            if (__s < pvVar3) {
              memset(__s,0,(int)pvVar3 - (int)__s);
            }
            iVar11 = iVar11 + -1;
            pvVar7 = (void *)((int)pvVar7 + iVar8);
          }
        }
      }
      else {
        pvVar3 = (void *)ft_mem_qrealloc(uVar14,local_4c + iVar11,0,uVar6,0,&local_40);
        if (local_40 != 0) {
          return local_40;
        }
        uVar12 = iVar13 * iVar10 + 7;
        if (param_2[2] < 1) {
          iVar13 = 0;
          pvVar7 = pvVar3;
          for (iVar11 = 0; iVar11 < *param_2; iVar11 = iVar11 + 1) {
            pvVar7 = memcpy(pvVar7,(void *)(param_2[3] + iVar13),uVar12 >> 3);
            pvVar7 = (void *)((int)pvVar7 + uVar6);
            iVar13 = iVar13 + iVar8;
          }
        }
        else {
          iVar11 = 0;
          iVar13 = 0;
          iVar10 = 0;
          while( true ) {
            iVar11 = iVar11 + uVar6;
            if (*param_2 <= iVar13) break;
            iVar13 = iVar13 + 1;
            memcpy((void *)((int)pvVar3 + iVar11 + (local_4c * uVar6 - uVar6)),
                   (void *)(param_2[3] + iVar10),uVar12 >> 3);
            iVar10 = iVar10 + iVar8;
          }
        }
        ft_mem_free(uVar14,param_2[3]);
        param_2[3] = (int)pvVar3;
        if (param_2[2] < 0) {
          uVar6 = -uVar6;
        }
        param_2[2] = uVar6;
      }
      iVar8 = param_2[2];
      if (iVar8 < 1) {
        iVar8 = -iVar8;
        iVar11 = (*param_2 + -1) * iVar8;
      }
      else {
        iVar11 = local_4c * iVar8;
      }
      iVar11 = iVar11 + param_2[3];
      iVar13 = 0;
      do {
        if (*param_2 <= iVar13) {
          param_2[1] = iVar5 + param_2[1];
          *param_2 = *param_2 + local_4c;
          return 0;
        }
        iVar4 = iVar11 + iVar8;
        iVar10 = iVar8;
        while (iVar10 = iVar10 + -1, iVar10 != -1) {
          bVar1 = *(byte *)(iVar4 + -1);
          for (uVar6 = 1; (int)uVar6 <= iVar5; uVar6 = uVar6 + 1) {
            if (*(char *)((int)param_2 + 0x12) == '\x01') {
              bVar2 = (byte)((int)(uint)bVar1 >> (uVar6 & 0xff)) | *(byte *)(iVar4 + -1);
              *(byte *)(iVar4 + -1) = bVar2;
              if (iVar10 != 0) {
                *(byte *)(iVar4 + -1) = bVar2 | *(char *)(iVar4 + -2) << (8 - uVar6 & 0xff);
              }
            }
            else {
              if ((int)(iVar10 - uVar6) < 0) break;
              uVar12 = (uint)*(byte *)((iVar11 + iVar10) - uVar6) + (uint)*(byte *)(iVar4 + -1);
              if ((int)(short)param_2[4] <= (int)uVar12) {
                *(char *)(iVar4 + -1) = (char)param_2[4] + -1;
                break;
              }
              *(char *)(iVar4 + -1) = (char)uVar12;
              if ((uVar12 & 0xff) == (int)(short)param_2[4] - 1U) break;
            }
          }
          iVar4 = iVar4 + -1;
        }
        for (iVar10 = 1; iVar10 <= local_4c; iVar10 = iVar10 + 1) {
          iVar9 = iVar11 - param_2[2] * iVar10;
          for (iVar4 = 0; iVar4 < iVar8; iVar4 = iVar4 + 1) {
            *(byte *)(iVar9 + iVar4) = *(byte *)(iVar11 + iVar4) | *(byte *)(iVar9 + iVar4);
          }
        }
        iVar11 = iVar11 + param_2[2];
        iVar13 = iVar13 + 1;
      } while( true );
    }
  }
  return 6;
}



/* 0x001833bc zip_close */

void zip_close(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  void *__ptr;
  int *piVar3;
  int iVar4;
  size_t sVar5;
  char *param0;
  FILE *pFVar6;
  long lVar7;
  undefined4 *puVar8;
  long __off;
  int iVar9;
  __mode_t __mask;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  int *piVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  int iVar19;
  char *__s;
  code *pcVar20;
  int iVar21;
  size_t sVar22;
  int local_bc;
  undefined4 local_98;
  undefined4 local_94;
  ulong local_90 [2];
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  short local_78;
  undefined4 local_74;
  ushort local_70;
  short local_6e;
  char *local_6c [5];
  undefined2 local_58;
  undefined4 auStack_44 [3];
  char acStack_38 [12];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  if (param_1 == (undefined4 *)0x0) {
LAB_00193ab4:
    uVar18 = 0xffffffff;
  }
  else {
    if ((param_1[9] == -1) && (param_1[6] == param_1[5])) {
      iVar2 = param_1[10];
      if (0 < iVar2) {
        bVar1 = false;
        goto LAB_00193404;
      }
    }
    else {
      iVar2 = param_1[10];
      if (iVar2 < 1) {
LAB_00193464:
        if ((((char *)*param_1 != (char *)0x0) && (param_1[1] != 0)) &&
           (iVar2 = remove((char *)*param_1), iVar2 != 0)) {
          puVar10 = (undefined4 *)__errno();
          uVar18 = 0xffffffff;
          _zip_error_set(param_1 + 2,0x16,*puVar10);
          goto LAB_00193494;
        }
      }
      else {
        bVar1 = true;
LAB_00193404:
        piVar14 = (int *)param_1[0xc];
        sVar22 = 0;
        piVar3 = piVar14 + iVar2 * 5;
        do {
          if (*piVar14 == 0) {
            if (piVar14[4] != -1) {
              bVar1 = true;
            }
LAB_00193424:
            sVar22 = sVar22 + 1;
          }
          else {
            if (*piVar14 != 1) {
              bVar1 = true;
              goto LAB_00193424;
            }
            bVar1 = true;
          }
          piVar14 = piVar14 + 5;
        } while (piVar14 != piVar3);
        if (bVar1) {
          if (sVar22 == 0) goto LAB_00193464;
          __ptr = malloc(sVar22 << 3);
          if (__ptr == (void *)0x0) goto LAB_00193ab4;
          puVar10 = param_1 + 2;
          piVar3 = (int *)_zip_cdir_new(sVar22,puVar10);
          if (piVar3 == (int *)0x0) {
            uVar18 = 0xffffffff;
            free(__ptr);
            goto LAB_00193494;
          }
          iVar19 = 0;
          iVar2 = iVar19;
          do {
            iVar2 = iVar2 + 1;
            iVar4 = *piVar3 + iVar19;
            iVar19 = iVar19 + 0x3c;
            _zip_dirent_init(iVar4);
          } while (iVar2 < (int)sVar22);
          iVar2 = zip_get_archive_flag(param_1,1,0);
          if (iVar2 == 0) {
            iVar2 = zip_get_archive_flag(param_1,1,8);
            if (iVar2 != 0) goto LAB_0019355c;
            if (param_1[9] == -1) {
              iVar2 = param_1[7];
              if ((iVar2 != 0) && (*(int *)(iVar2 + 0x10) != 0)) {
                iVar2 = _zip_memdup(*(int *)(iVar2 + 0x10),*(undefined2 *)(iVar2 + 0x14),puVar10);
                piVar3[4] = iVar2;
                if (iVar2 == 0) goto LAB_00193ae4;
                *(undefined2 *)(piVar3 + 5) = *(undefined2 *)(param_1[7] + 0x14);
              }
              goto LAB_0019355c;
            }
            iVar2 = _zip_memdup(param_1[8],param_1[9],puVar10);
            piVar3[4] = iVar2;
            if (iVar2 != 0) {
              *(short *)(piVar3 + 5) = (short)param_1[9];
              goto LAB_0019355c;
            }
          }
          else {
            iVar2 = _zip_memdup("TORRENTZIPPED-XXXXXXXX",0x16,puVar10);
            piVar3[4] = iVar2;
            if (iVar2 == 0) goto LAB_00193ae4;
            *(undefined2 *)(piVar3 + 5) = 0x16;
LAB_0019355c:
            __s = (char *)*param_1;
            sVar5 = strlen(__s);
            param0 = malloc(sVar5 + 8);
            if (param0 == (char *)0x0) {
              _zip_error_set(puVar10,0xe,0);
            }
            else {
              sprintf(param0,"%s.XXXXXX",__s);
              iVar2 = mkstemp(param0);
              if (iVar2 == -1) {
                puVar8 = (undefined4 *)__errno();
                _zip_error_set(puVar10,0xc,*puVar8);
                free(param0);
              }
              else {
                pFVar6 = fdopen(iVar2,"r+b");
                if (pFVar6 != (FILE *)0x0) {
                  iVar2 = param_1[10];
                  if (0 < iVar2) {
                    iVar4 = 0;
                    iVar21 = 0;
                    iVar19 = 0;
                    do {
                      if (*(int *)(param_1[0xc] + iVar4) != 1) {
                        *(int *)((int)__ptr + iVar21 * 8) = iVar19;
                        uVar18 = zip_get_name(param_1,iVar19,0);
                        iVar2 = iVar21 * 8;
                        iVar21 = iVar21 + 1;
                        *(undefined4 *)((int)__ptr + iVar2 + 4) = uVar18;
                        iVar2 = param_1[10];
                      }
                      iVar19 = iVar19 + 1;
                      iVar4 = iVar4 + 0x14;
                    } while (iVar19 < iVar2);
                  }
                  iVar2 = zip_get_archive_flag(param_1,1,0);
                  if (iVar2 != 0) {
                    qsort(__ptr,sVar22,8,(__compar_fn_t)&LAB_00192eac);
                  }
                  iVar2 = zip_get_archive_flag(param_1,1,0);
                  if (iVar2 == 1) {
                    uVar11 = zip_get_archive_flag(param_1,1,8);
                    local_bc = 1 - uVar11;
                    if (1 < uVar11) {
                      local_bc = 0;
                    }
                  }
                  else {
                    local_bc = 0;
                  }
                  iVar2 = 0;
                  do {
                    iVar4 = *(int *)((int)__ptr + iVar2 * 8);
                    iVar19 = iVar4 * 0x14;
                    if ((1 < *(int *)(param_1[0xc] + iVar4 * 0x14) - 2U) && (local_bc == 0)) {
                      iVar21 = iVar4 * 0x3c;
                      iVar9 = fseek((FILE *)param_1[1],*(long *)(*(int *)param_1[7] + iVar21 + 0x38)
                                    ,0);
                      if (iVar9 == 0) {
                        iVar9 = _zip_dirent_read(&local_74,param_1[1],0,0,1,puVar10);
                        if (iVar9 == 0) {
                          iVar9 = *(int *)param_1[7];
                          puVar8 = (undefined4 *)(*piVar3 + iVar2 * 0x3c);
                          puVar17 = (undefined4 *)(iVar9 + iVar21);
                          do {
                            puVar16 = puVar17;
                            puVar13 = puVar8;
                            puVar17 = puVar16 + 4;
                            uVar12 = puVar16[1];
                            uVar15 = puVar16[2];
                            uVar18 = puVar16[3];
                            *puVar13 = *puVar16;
                            puVar13[1] = uVar12;
                            puVar13[2] = uVar15;
                            puVar13[3] = uVar18;
                            puVar8 = puVar13 + 4;
                          } while (puVar17 != (undefined4 *)(iVar9 + iVar21) + 0xc);
                          uVar18 = puVar16[5];
                          uVar12 = puVar16[6];
                          puVar13[4] = *puVar17;
                          puVar13[5] = uVar18;
                          puVar13[6] = uVar12;
                          if ((local_70 & 8) != 0) {
                            piVar14 = (int *)param_1[7];
                            local_70 = local_70 & 0xfff7;
                            local_6c[1] = *(char **)(*piVar14 + iVar21 + 0xc);
                            local_6c[2] = *(char **)(*piVar14 + iVar21 + 0x10);
                            local_6c[3] = *(char **)(*piVar14 + iVar21 + 0x14);
                            iVar21 = *piVar3 + iVar2 * 0x3c;
                            *(ushort *)(iVar21 + 4) = *(ushort *)(iVar21 + 4) & 0xfff7;
                          }
                          goto LAB_00193c94;
                        }
                        goto LAB_00193b20;
                      }
                      goto LAB_00193e38;
                    }
                    _zip_dirent_init(&local_74);
                    iVar21 = zip_get_archive_flag(param_1,1,0);
                    if (iVar21 != 0) {
                      _zip_dirent_torrent_normalize(&local_74);
                    }
                    iVar21 = iVar2 * 0x3c;
                    puVar8 = &local_74;
                    puVar17 = (undefined4 *)(*piVar3 + iVar21);
                    do {
                      puVar16 = puVar17;
                      puVar13 = puVar8;
                      uVar18 = puVar13[1];
                      uVar12 = puVar13[2];
                      uVar15 = puVar13[3];
                      *puVar16 = *puVar13;
                      puVar16[1] = uVar18;
                      puVar16[2] = uVar12;
                      puVar16[3] = uVar15;
                      puVar8 = puVar13 + 4;
                      puVar17 = puVar16 + 4;
                    } while (puVar13 + 4 != auStack_44);
                    uVar18 = puVar13[4];
                    uVar12 = puVar13[5];
                    puVar16[6] = puVar13[6];
                    puVar16[4] = uVar18;
                    puVar16[5] = uVar12;
                    if (*(int *)(param_1[0xc] + iVar19 + 8) == 0) {
                      if (*(int *)(param_1[0xc] + iVar4 * 0x14) == 3) {
                        local_6c[4] = strdup("-");
                        local_58 = 1;
                        *(undefined2 **)(*piVar3 + iVar21 + 0x18) = &DAT_002173f0;
                        *(undefined2 *)(*piVar3 + iVar21 + 0x1c) = 1;
                      }
                      else {
                        piVar14 = (int *)param_1[7];
                        local_6c[4] = strdup(*(char **)(*piVar14 + iVar4 * 0x3c + 0x18));
                        sVar5 = strlen(local_6c[4]);
                        local_58 = (undefined2)sVar5;
                        *(undefined4 *)(*piVar3 + iVar21 + 0x18) =
                             *(undefined4 *)(*piVar14 + iVar4 * 0x3c + 0x18);
                        *(undefined2 *)(*piVar3 + iVar21 + 0x1c) = local_58;
                      }
LAB_00193c94:
                      if (*(int *)(param_1[0xc] + iVar19 + 8) != 0) goto LAB_00193740;
                    }
                    else {
LAB_00193740:
                      free(local_6c[4]);
                      iVar21 = param_1[0xc];
                      local_6c[4] = strdup(*(char **)(iVar21 + iVar19 + 8));
                      if (local_6c[4] == (char *)0x0) goto LAB_00193b20;
                      sVar5 = strlen(local_6c[4]);
                      local_58 = (undefined2)sVar5;
                      *(undefined4 *)(*piVar3 + iVar2 * 0x3c + 0x18) =
                           *(undefined4 *)(iVar21 + iVar19 + 8);
                      *(undefined2 *)(*piVar3 + iVar2 * 0x3c + 0x1c) = local_58;
                    }
                    iVar9 = iVar2 * 0x3c;
                    iVar21 = zip_get_archive_flag(param_1,1,0);
                    if ((iVar21 == 0) && (*(int *)(param_1[0xc] + iVar19 + 0x10) != -1)) {
                      *(undefined4 *)(*piVar3 + iVar9 + 0x28) =
                           *(undefined4 *)(param_1[0xc] + iVar19 + 0xc);
                      *(short *)(*piVar3 + iVar9 + 0x2c) =
                           (short)*(undefined4 *)(param_1[0xc] + iVar19 + 0x10);
                    }
                    iVar21 = *piVar3;
                    lVar7 = ftell(pFVar6);
                    *(long *)(iVar21 + iVar9 + 0x38) = lVar7;
                    if (*(int *)(param_1[0xc] + iVar4 * 0x14) - 2U < 2) {
                      puVar8 = *(undefined4 **)(param_1[0xc] + iVar19 + 4);
LAB_0019384c:
                      uVar18 = puVar8[1];
                      pcVar20 = (code *)*puVar8;
                      iVar19 = (*pcVar20)(uVar18,local_90,0x1c,3);
                      if ((iVar19 < 0x1c) || (iVar19 = (*pcVar20)(uVar18,0,0,0), iVar19 < 0)) {
LAB_00193d7c:
                        iVar2 = (*pcVar20)(uVar18,&local_98,8,4);
                        if (iVar2 < 8) {
                          local_98 = 0x14;
                          local_94 = 0;
                        }
                        param_1[2] = local_98;
                        param_1[3] = local_94;
                      }
                      else {
                        lVar7 = ftell(pFVar6);
                        iVar19 = _zip_dirent_write(&local_74,pFVar6,1,puVar10);
                        if (-1 < iVar19) {
                          if (local_78 == 0) {
                            iVar19 = FUN_00192eb8(param_1,pcVar20,uVar18,local_90,pFVar6);
                          }
                          else {
                            iVar19 = FUN_00193284(pcVar20,uVar18,&local_7c,pFVar6,puVar10);
                          }
                          if (-1 < iVar19) {
                            iVar19 = (*pcVar20)(uVar18,0,0,2);
                            if (iVar19 < 0) goto LAB_00193d7c;
                            __off = ftell(pFVar6);
                            iVar19 = fseek(pFVar6,lVar7,0);
                            if (-1 < iVar19) {
                              local_6e = local_78;
                              local_6c[1] = (char *)local_88;
                              local_6c[0] = (char *)local_84;
                              local_6c[3] = (char *)local_80;
                              local_6c[2] = (char *)local_7c;
                              iVar19 = zip_get_archive_flag(param_1,1,0);
                              if (iVar19 != 0) {
                                _zip_dirent_torrent_normalize(&local_74);
                              }
                              iVar19 = _zip_dirent_write(&local_74,pFVar6,1,puVar10);
                              if (iVar19 < 0) goto LAB_00193b20;
                              iVar19 = fseek(pFVar6,__off,0);
                              if (-1 < iVar19) {
                                *(char **)(*piVar3 + iVar9 + 8) = local_6c[0];
                                *(short *)(*piVar3 + iVar9 + 6) = local_6e;
                                *(char **)(*piVar3 + iVar9 + 0x10) = local_6c[2];
                                *(char **)(*piVar3 + iVar9 + 0x14) = local_6c[3];
                                *(char **)(*piVar3 + iVar9 + 0xc) = local_6c[1];
                                goto LAB_001939e8;
                              }
                            }
LAB_00193e38:
                            puVar8 = (undefined4 *)__errno();
                            _zip_error_set(puVar10,4,*puVar8);
                          }
                        }
                      }
LAB_00193b20:
                      free(__ptr);
                      goto LAB_00193b28;
                    }
                    if (local_bc != 0) {
                      puVar8 = (undefined4 *)zip_source_zip(param_1,param_1,iVar4,0x10,0,0xffffffff)
                      ;
                      if (puVar8 != (undefined4 *)0x0) goto LAB_0019384c;
                      goto LAB_00193b20;
                    }
                    iVar19 = _zip_dirent_write(&local_74,pFVar6,1,puVar10);
                    if ((iVar19 < 0) ||
                       (iVar19 = FUN_0019317c(param_1[1],*(undefined4 *)(*piVar3 + iVar9 + 0x10),
                                              pFVar6,puVar10), iVar19 < 0)) goto LAB_00193b20;
LAB_001939e8:
                    iVar2 = iVar2 + 1;
                    _zip_dirent_finalize(&local_74);
                  } while (iVar2 < (int)sVar22);
                  free(__ptr);
                  iVar2 = _zip_cdir_write(piVar3,pFVar6,puVar10);
                  if (-1 < iVar2) {
                    iVar2 = zip_get_archive_flag(param_1,1,0);
                    if (iVar2 == 0) {
LAB_00193a38:
                      piVar3[1] = 0;
                      _zip_cdir_free(piVar3);
                      iVar2 = fclose(pFVar6);
                      if (iVar2 != 0) {
                        puVar8 = (undefined4 *)__errno();
                        uVar18 = 0xffffffff;
                        _zip_error_set(puVar10,3,*puVar8);
                        remove(param0);
                        free(param0);
                        goto LAB_00193494;
                      }
                      pFVar6 = (FILE *)param_1[1];
                      if (pFVar6 != (FILE *)0x0) {
                        fclose(pFVar6);
                        param_1[1] = 0;
                      }
                      iVar2 = rename(param0,(char *)*param_1);
                      if (iVar2 == 0) {
                        __mask = umask(0);
                        umask(__mask);
                        chmod((char *)*param_1,~__mask & 0x1b6);
                        _zip_free(param_1);
                        free(param0);
                        uVar18 = 0;
                        goto LAB_00193494;
                      }
                      puVar8 = (undefined4 *)__errno();
                      _zip_error_set(puVar10,2,*puVar8);
                      remove(param0);
                      free(param0);
                      if (pFVar6 != (FILE *)0x0) {
                        uVar18 = 0xffffffff;
                        pFVar6 = fopen((char *)*param_1,"rb");
                        param_1[1] = pFVar6;
                        goto LAB_00193494;
                      }
                      goto LAB_00193ab4;
                    }
                    lVar7 = ftell(pFVar6);
                    iVar2 = _zip_filerange_crc(pFVar6,piVar3[3],piVar3[2],local_90,puVar10);
                    if (-1 < iVar2) {
                      snprintf(acStack_38,9,"%08lX",local_90[0]);
                      iVar2 = fseek(pFVar6,lVar7 + -8,0);
                      if (iVar2 < 0) {
                        puVar8 = (undefined4 *)__errno();
                        _zip_error_set(puVar10,4,*puVar8);
                      }
                      else {
                        sVar22 = fwrite(acStack_38,8,1,pFVar6);
                        if (sVar22 == 1) goto LAB_00193a38;
                        puVar8 = (undefined4 *)__errno();
                        _zip_error_set(puVar10,6,*puVar8);
                      }
                    }
                  }
LAB_00193b28:
                  piVar3[1] = 0;
                  uVar18 = 0xffffffff;
                  _zip_cdir_free(piVar3);
                  _zip_dirent_finalize(&local_74);
                  fclose(pFVar6);
                  remove(param0);
                  free(param0);
                  goto LAB_00193494;
                }
                puVar8 = (undefined4 *)__errno();
                _zip_error_set(puVar10,0xc,*puVar8);
                close(iVar2);
                remove(param0);
                free(param0);
              }
            }
          }
LAB_00193ae4:
          uVar18 = 0xffffffff;
          _zip_cdir_free(piVar3);
          free(__ptr);
          goto LAB_00193494;
        }
      }
    }
    uVar18 = 0;
    _zip_free(param_1);
  }
LAB_00193494:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar18);
  }
  return;
}



/* 0x0018423c _zip_cdir_grow */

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
  *param_1 = pvVar1;
  param_1[1] = param_2;
  return 0;
}



/* 0x001842a8 _zip_cdir_new */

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



/* 0x00184338 _zip_dirent_finalize */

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



/* 0x0018436c _zip_cdir_free */

void _zip_cdir_free(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  if (0 < param_1[1]) {
    iVar2 = 0;
    iVar3 = iVar2;
    do {
      iVar3 = iVar3 + 1;
      iVar1 = *param_1 + iVar2;
      iVar2 = iVar2 + 0x3c;
      _zip_dirent_finalize(iVar1);
    } while (iVar3 < param_1[1]);
  }
  free((void *)param_1[4]);
  free((void *)*param_1);
  free(param_1);
  return;
}



/* 0x001843c8 _zip_dirent_init */

void _zip_dirent_init(undefined2 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0x14;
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



/* 0x0018441c _zip_dirent_torrent_normalize */

void _zip_dirent_torrent_normalize(undefined2 *param_1)

{
  tm *ptVar1;
  time_t tStack_14;
  
  if (DAT_0023cbac == 0) {
    DAT_0023cbb0 = 0;
    DAT_0023cbb4 = 0x20;
    DAT_0023cbc8 = 0;
    DAT_0023cbcc = 0;
    DAT_0023cbd0 = 0;
    DAT_0023cbb8 = 0x17;
    DAT_0023cbbc = 0x18;
    DAT_0023cbc0 = 0xb;
    DAT_0023cbc4 = 0x60;
    time(&tStack_14);
    ptVar1 = localtime(&tStack_14);
    DAT_0023cbd4 = ptVar1->tm_gmtoff;
    DAT_0023cbd8 = ptVar1->tm_zone;
    DAT_0023cbac = mktime((tm *)&DAT_0023cbb0);
  }
  *(int *)(param_1 + 4) = DAT_0023cbac;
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



/* 0x0018450c _zip_dirent_write */

uint _zip_dirent_write(undefined2 *param_1,FILE *param_2,int param_3,undefined4 param_4)

{
  tm *ptVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  time_t local_24 [2];
  
  if (param_3 == 0) {
    fwrite(&DAT_00217404,1,4,param_2);
    FUN_001940c8(*param_1,param_2);
  }
  else {
    fwrite(&DAT_002173fc,1,4,param_2);
  }
  FUN_001940c8(param_1[1],param_2);
  FUN_001940c8(param_1[2],param_2);
  FUN_001940c8(param_1[3],param_2);
  local_24[0] = *(time_t *)(param_1 + 4);
  ptVar1 = localtime(local_24);
  iVar6 = ptVar1->tm_mon;
  iVar5 = ptVar1->tm_year;
  iVar4 = ptVar1->tm_mday;
  FUN_001940c8(ptVar1->tm_hour * 0x800 + ptVar1->tm_min * 0x20 + (ptVar1->tm_sec >> 1) & 0xffff,
               param_2);
  FUN_001940c8((iVar6 + 1) * 0x20 + (iVar5 + -0x50) * 0x200 + iVar4 & 0xffff,param_2);
  FUN_0019408c(*(undefined4 *)(param_1 + 6),param_2);
  FUN_0019408c(*(undefined4 *)(param_1 + 8),param_2);
  FUN_0019408c(*(undefined4 *)(param_1 + 10),param_2);
  FUN_001940c8(param_1[0xe],param_2);
  FUN_001940c8(param_1[0x12],param_2);
  if (param_3 == 0) {
    FUN_001940c8(param_1[0x16],param_2);
    FUN_001940c8(param_1[0x17],param_2);
    FUN_001940c8(param_1[0x18],param_2);
    FUN_0019408c(*(undefined4 *)(param_1 + 0x1a),param_2);
    FUN_0019408c(*(undefined4 *)(param_1 + 0x1c),param_2);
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



/* 0x0018471c _zip_cdir_write */

uint _zip_cdir_write(int *param_1,FILE *param_2,undefined4 param_3)

{
  long lVar1;
  int iVar2;
  undefined4 *puVar3;
  int unaff_r4;
  int unaff_r5;
  
  lVar1 = ftell(param_2);
  if (0 < param_1[1]) {
    unaff_r5 = 0;
    unaff_r4 = unaff_r5;
  }
  param_1[3] = lVar1;
  if (0 < param_1[1]) {
    do {
      unaff_r5 = unaff_r5 + 1;
      iVar2 = _zip_dirent_write(*param_1 + unaff_r4,param_2,0,param_3);
      unaff_r4 = unaff_r4 + 0x3c;
      if (iVar2 != 0) {
        return 0xffffffff;
      }
    } while (unaff_r5 < param_1[1]);
  }
  lVar1 = ftell(param_2);
  param_1[2] = lVar1 - param_1[3];
  fwrite(&DAT_0021740c,1,4,param_2);
  FUN_0019408c(0,param_2);
  FUN_001940c8((short)param_1[1],param_2);
  FUN_001940c8((short)param_1[1],param_2);
  FUN_0019408c(param_1[2],param_2);
  FUN_0019408c(param_1[3],param_2);
  FUN_001940c8((short)param_1[5],param_2);
  fwrite((void *)param_1[4],1,(uint)*(ushort *)(param_1 + 5),param_2);
  if ((*(ushort *)&param_2->_IO_read_base & 0x40) == 0) {
    return *(ushort *)&param_2->_IO_read_base & 0x40;
  }
  puVar3 = (undefined4 *)__errno();
  _zip_error_set(param_3,6,*puVar3);
  return 0xffffffff;
}



/* 0x0018484c _zip_read2 */

undefined2 _zip_read2(undefined4 *param_1)

{
  undefined2 uVar1;
  
  uVar1 = *(undefined2 *)*param_1;
  *param_1 = (undefined2 *)*param_1 + 1;
  return uVar1;
}



/* 0x0018486c _zip_read4 */

undefined4 _zip_read4(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)*param_1;
  *param_1 = (undefined4 *)*param_1 + 1;
  return uVar1;
}



/* 0x001848a0 _zip_dirent_read */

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
  
  if (param_5 == 0) {
    __n = 0x2e;
  }
  else {
    __n = 0x1e;
  }
  local_2c = __stack_chk_guard;
  if ((param_4 == (uint *)0x0) || (__n <= *param_4)) {
    if (param_3 == (int *)0x0) {
      sVar8 = fread(auStack_5c,1,__n,param_2);
      puVar2 = auStack_5c;
      if (sVar8 < __n) {
        puVar9 = (undefined4 *)__errno();
        uVar7 = 0xffffffff;
        _zip_error_set(param_6,5,*puVar9);
        goto LAB_00194aa8;
      }
    }
    else {
      puVar2 = (undefined1 *)*param_3;
    }
    local_8c = puVar2;
    puVar2 = local_8c;
    __s2 = &DAT_002173fc;
    if (param_5 == 0) {
      __s2 = &DAT_00217404;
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
      local_88.tm_mon = ((local_88.tm_mday & 0x1ffU) >> 5) - 1;
      local_88.tm_year = (local_88.tm_mday >> 9) + 0x50;
      local_88.tm_mday = local_88.tm_mday & 0x1f;
      local_88.tm_hour = (int)uVar5 >> 0xb;
      local_88.tm_min = (uVar5 & 0x7ff) >> 5;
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
        param_1[0x16] = 0;
        uVar11 = 0;
        param_1[0x17] = 0;
        param_1[0x18] = 0;
        *(undefined4 *)(param_1 + 0x1a) = 0;
        *(undefined4 *)(param_1 + 0x1c) = 0;
      }
      uVar10 = (uint)(ushort)param_1[0xe];
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      uVar11 = uVar10 + uVar5 + uVar11 + __n;
      if ((param_4 == (uint *)0x0) || (uVar11 <= *param_4)) {
        if (param_3 == (int *)0x0) {
          if (uVar10 != 0) {
            iVar4 = FUN_001940ec(param_2,uVar10,1,param_6);
            *(int *)(param_1 + 0xc) = iVar4;
            if (iVar4 == 0) goto LAB_00194bd4;
            uVar5 = (uint)(ushort)param_1[0x12];
          }
          if (uVar5 != 0) {
            iVar4 = FUN_001940ec(param_2,uVar5,0,param_6);
            *(int *)(param_1 + 0x10) = iVar4;
            if (iVar4 == 0) goto LAB_00194bd4;
          }
          if (param_1[0x16] != 0) {
            iVar4 = FUN_001940ec(param_2,param_1[0x16],0,param_6);
            *(int *)(param_1 + 0x14) = iVar4;
            if (iVar4 == 0) goto LAB_00194bd4;
          }
        }
        else {
          if (uVar10 != 0) {
            iVar4 = FUN_001941a8(&local_8c,uVar10,1,param_6);
            *(int *)(param_1 + 0xc) = iVar4;
            if (iVar4 != 0) {
              uVar5 = (uint)(ushort)param_1[0x12];
              goto joined_r0x00194b4c;
            }
LAB_00194bd4:
            uVar7 = 0xffffffff;
            goto LAB_00194aa8;
          }
joined_r0x00194b4c:
          if (uVar5 == 0) {
            sVar1 = param_1[0x16];
          }
          else {
            iVar4 = FUN_001941a8(&local_8c,uVar5,0,param_6);
            *(int *)(param_1 + 0x10) = iVar4;
            if (iVar4 == 0) goto LAB_00194bd4;
            sVar1 = param_1[0x16];
          }
          if (sVar1 != 0) {
            iVar4 = FUN_001941a8(&local_8c,sVar1,0,param_6);
            *(int *)(param_1 + 0x14) = iVar4;
            if (iVar4 == 0) goto LAB_00194bd4;
          }
          *param_3 = (int)local_8c;
        }
        uVar7 = 0;
        if (param_4 != (uint *)0x0) {
          *param_4 = *param_4 - uVar11;
        }
        goto LAB_00194aa8;
      }
    }
  }
  uVar7 = 0xffffffff;
  _zip_error_set(param_6,0x13,0);
LAB_00194aa8:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}



/* 0x00184c90 _zip_error_clear */

void _zip_error_clear(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}



/* 0x00184ca0 _zip_error_copy */

void _zip_error_copy(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  return;
}



/* 0x00184cb4 _zip_error_fini */

void _zip_error_fini(int param_1)

{
  free(*(void **)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



/* 0x00184cd0 _zip_error_get */

void _zip_error_get(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *param_1;
  }
  if (param_3 == (undefined4 *)0x0) {
    return;
  }
  iVar1 = zip_error_get_sys_type(*param_1);
  if (iVar1 == 0) {
    *param_3 = 0;
  }
  else {
    *param_3 = param_1[1];
  }
  return;
}



/* 0x00184d0c _zip_error_init */

void _zip_error_init(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



/* 0x00184d20 _zip_error_set */

void _zip_error_set(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = param_2;
    param_1[1] = param_3;
  }
  return;
}



/* 0x00184d2c zip_error_get_sys_type */

undefined4 zip_error_get_sys_type(int param_1)

{
  if ((param_1 < 0) || (0x17 < param_1)) {
    return 0;
  }
  return *(undefined4 *)(_zip_err_type + param_1 * 4);
}



/* 0x00184d68 zip_fclose */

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
        if (iVar3 == iVar1) goto LAB_00194ddc;
      } while ((int *)*puVar2 != param_1);
    }
    *puVar2 = puVar4[iVar1 + 0x3fffffff];
    *(int *)(*param_1 + 0x34) = *(int *)(*param_1 + 0x34) + -1;
  }
LAB_00194ddc:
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



/* 0x00184e44 _zip_filerange_crc */

void _zip_filerange_crc(FILE *param_1,long param_2,size_t param_3,undefined4 *param_4,
                       undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  size_t sVar4;
  undefined4 *puVar5;
  undefined1 auStack_2024 [8192];
  int local_24;
  
  local_24 = __stack_chk_guard;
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
        sVar4 = fread(auStack_2024,1,sVar4,param_1);
        if (sVar4 == 0) {
          puVar5 = (undefined4 *)__errno();
          uVar1 = 0xffffffff;
          _zip_error_set(param_5,5,*puVar5);
          break;
        }
        param_3 = param_3 - sVar4;
        uVar3 = crc32(*param_4,auStack_2024,sVar4);
        *param_4 = uVar3;
      } while (0 < (int)param_3);
    }
  }
  else {
    puVar5 = (undefined4 *)__errno();
    uVar1 = 0xffffffff;
    _zip_error_set(param_5,4,*puVar5);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}



/* 0x00184f58 zip_fopen */

undefined4 zip_fopen(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = zip_name_locate();
  if (iVar1 < 0) {
    return 0;
  }
  uVar2 = zip_fopen_index(param_1,iVar1,param_3,param_4);
  return uVar2;
}



/* 0x00184f88 _zip_file_fillbuf */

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
          sVar2 = 0xffffffff;
          _zip_error_set(param_3 + 1,4,*puVar3);
        }
        else {
          __n = param_3[8];
          if (param_2 < (uint)param_3[8]) {
            __n = param_2;
          }
          sVar2 = fread(param_1,1,__n,*(FILE **)(*param_3 + 4));
          if (sVar2 == 0) {
            sVar2 = 0xffffffff;
            _zip_error_set(param_3 + 1,0x11,0);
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



/* 0x00185090 zip_fopen_index */

int * zip_fopen_index(int param_1,int param_2,uint param_3)

{
  short sVar1;
  int *__ptr;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x28))) {
    if (((param_3 & 8) == 0) && (*(int *)(*(int *)(param_1 + 0x30) + param_2 * 0x14) - 2U < 2)) {
      _zip_error_set(param_1 + 8,0xf,0);
      return (int *)0x0;
    }
    if (param_2 < (*(int **)(param_1 + 0x1c))[1]) {
      iVar2 = param_2 * 0x3c;
      sVar1 = *(short *)(**(int **)(param_1 + 0x1c) + iVar2 + 6);
      if (sVar1 == 0) {
        iVar7 = 4;
      }
      else if (sVar1 == 8) {
        if ((param_3 & 4) == 0) {
          iVar7 = 6;
        }
        else {
          iVar7 = 0;
        }
      }
      else {
        if ((param_3 & 4) == 0) {
          _zip_error_set(param_1 + 8,0x10,0);
          return (int *)0x0;
        }
        iVar7 = 0;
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
          iVar6 = *(int *)(param_1 + 0x38) + 10;
          pvVar4 = realloc(*(void **)(param_1 + 0x3c),iVar6 * 4);
          if (pvVar4 == (void *)0x0) {
            _zip_error_set(param_1 + 8,0xe,0);
            free(__ptr);
            __ptr = (int *)0x0;
            goto LAB_00195174;
          }
          iVar5 = *(int *)(param_1 + 0x34);
          *(int *)(param_1 + 0x38) = iVar6;
          *(void **)(param_1 + 0x3c) = pvVar4;
        }
        *(int *)(param_1 + 0x34) = iVar5 + 1;
        *(int **)((int)pvVar4 + iVar5 * 4) = __ptr;
        *__ptr = param_1;
        _zip_error_init(__ptr + 1);
        __ptr[4] = 0;
        iVar5 = crc32(0,0,0);
        __ptr[10] = 0;
        __ptr[8] = 0;
        __ptr[7] = 0;
        __ptr[6] = 0;
        __ptr[0xb] = 0;
        __ptr[0xc] = 0;
        __ptr[5] = -1;
        __ptr[9] = iVar5;
      }
LAB_00195174:
      __ptr[4] = iVar7;
      __ptr[5] = (uint)*(ushort *)(**(int **)(param_1 + 0x1c) + iVar2 + 6);
      __ptr[7] = *(int *)(**(int **)(param_1 + 0x1c) + iVar2 + 0x14);
      __ptr[8] = *(int *)(**(int **)(param_1 + 0x1c) + iVar2 + 0x10);
      __ptr[10] = *(int *)(**(int **)(param_1 + 0x1c) + iVar2 + 0xc);
      iVar2 = _zip_file_get_offset(param_1,param_2);
      __ptr[6] = iVar2;
      if (iVar2 == 0) {
        zip_fclose(__ptr);
        piVar3 = (int *)0x0;
      }
      else if ((__ptr[4] & 2U) == 0) {
        __ptr[7] = __ptr[8];
        piVar3 = __ptr;
      }
      else {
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
        piVar3 = (int *)0x0;
        _zip_error_set(param_1 + 8,0xe,0);
        zip_fclose(__ptr);
      }
      return piVar3;
    }
  }
  _zip_error_set(param_1 + 8,0x12);
  return (int *)0x0;
}



/* 0x001853bc zip_fread */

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
LAB_0019541c:
      iVar3 = inflate(iVar1,2,iVar3);
      switch(iVar3) {
      case 0:
        iVar1 = *(int *)(param_1 + 0x30);
        iVar5 = *(int *)(iVar1 + 0x14);
        goto LAB_001954a4;
      case 1:
        iVar1 = *(int *)(param_1 + 0x30);
        iVar5 = *(int *)(iVar1 + 0x14);
        if (iVar5 != iVar7) goto LAB_001954a4;
        goto LAB_00195468;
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
          goto LAB_0019541c;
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
        goto LAB_0019541c;
      }
      _zip_error_set(param_1 + 4,0xd);
      return 0xffffffff;
    }
    *(uint *)(param_1 + 0x10) = uVar4 | 1;
    if ((uVar4 & 4) != 0) {
LAB_00195468:
      if (*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x28)) {
        _zip_error_set(param_1 + 4,7,0);
        return 0xffffffff;
      }
    }
  }
  return 0;
LAB_001954a4:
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
  goto LAB_0019541c;
}



/* 0x001855d0 _zip_free */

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
        iVar4 = iVar4 + 1;
        _zip_entry_free((int)pvVar1 + iVar3);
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
        if (iVar3 <= iVar4) goto LAB_001956ac;
      }
      _zip_error_set(iVar2 + 4,8,0);
      iVar3 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      **(undefined4 **)(param_1[0xf] + iVar3) = 0;
      iVar3 = param_1[0xd];
      pvVar1 = (void *)param_1[0xf];
    } while (iVar4 < iVar3);
  }
LAB_001956ac:
  free(pvVar1);
  free(param_1);
  return;
}



/* 0x001856bc zip_get_archive_flag */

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



/* 0x001856d8 zip_get_num_files */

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



/* 0x001856e8 _zip_get_name */

int _zip_get_name(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x28))) {
    if ((param_3 & 8) == 0) {
      if (*(int *)(*(int *)(param_1 + 0x30) + param_2 * 0x14) == 1) {
        _zip_error_set(param_4,0x17,0);
        return 0;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0x30) + param_2 * 0x14 + 8);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    piVar2 = *(int **)(param_1 + 0x1c);
    if ((piVar2 != (int *)0x0) && (param_2 < piVar2[1])) {
      return *(int *)(*piVar2 + param_2 * 0x3c + 0x18);
    }
  }
  _zip_error_set(param_4,0x12,0);
  return 0;
}



/* 0x00185794 zip_get_name */

void zip_get_name(void)

{
  _zip_get_name();
  return;
}



/* 0x0018579c _zip_memdup */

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



/* 0x001857e4 _zip_name_locate */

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
        iVar2 = **(int **)(param_1 + 0x1c) + iVar4;
        iVar4 = iVar4 + 0x3c;
        pcVar5 = *(char **)(iVar2 + 0x18);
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



/* 0x001859b0 zip_name_locate */

void zip_name_locate(void)

{
  _zip_name_locate();
  return;
}



/* 0x00185ccc zip_open */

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
  undefined4 local_38;
  undefined4 uStack_34;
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
          goto LAB_00195d2c;
        }
        fseek(__stream,0,2);
        lVar2 = ftell(__stream);
        if (lVar2 == 0) {
          iVar1 = FUN_00195c50(param_1,param_3);
          if (iVar1 != 0) {
            *(FILE **)(iVar1 + 4) = __stream;
            goto LAB_00195d2c;
          }
LAB_00196420:
          fclose(__stream);
          goto LAB_00195d2c;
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
LAB_00195e5c:
              iVar1 = (int)pvVar3 + (sVar4 - (int)pvVar12) + -0x12;
              if (3 < iVar1) {
                __s = pvVar12;
                do {
                  __s1 = memchr(__s,0x50,(int)pvVar12 + (iVar1 - (int)__s) + -3);
                  if (__s1 == (void *)0x0) goto LAB_00195ec4;
                  __s = (void *)((int)__s1 + 1);
                  iVar11 = memcmp(__s,&DAT_0021740d,3);
                } while (iVar11 != 0);
                iVar1 = (int)pvVar3 + (sVar4 - (int)__s1) + -0x16;
                pvVar12 = __s;
                if ((iVar1 < 0) || (iVar11 = memcmp(__s1,&DAT_0021740c,4), iVar11 != 0)) {
                  _zip_error_set((stat *)local_a0,0x13,0);
                }
                else {
                  iVar11 = memcmp((void *)((int)__s1 + 4),&DAT_00231394,4);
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
                        goto LAB_00195e5c;
                      }
                      if (((param_2 & 4) == 0) || (iVar1 == iVar6)) {
                        if (iVar6 == 0) {
LAB_00196080:
                          uVar8 = piVar9[2];
                          if (uVar8 < (uint)((int)__s1 - (int)pvVar3)) {
                            local_a8 = (int)__s1 - uVar8;
LAB_001960a0:
                            iVar6 = 0;
                            iVar11 = 0;
                            iVar1 = piVar9[1];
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
                                goto LAB_00195e5c;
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
                                local_d8 = FUN_00195a14(__stream,piVar9,(stat *)local_a0);
                                local_cc = piVar9;
                              }
                            }
                            else {
                              if (local_d8 < 1) {
                                local_d8 = FUN_00195a14(__stream,local_cc,(stat *)local_a0);
                              }
                              iVar1 = FUN_00195a14(__stream,piVar9,(stat *)local_a0);
                              if (local_d8 < iVar1) {
                                _zip_cdir_free(local_cc);
                                local_d8 = iVar1;
                                local_cc = piVar9;
                              }
                              else {
                                _zip_cdir_free(piVar9);
                              }
                            }
                            goto LAB_00195e5c;
                          }
                          clearerr(__stream);
                          fseek(__stream,piVar9[3],0);
                          piVar13 = (int *)(*(ushort *)&__stream->_IO_read_base & 0x40);
                          if ((*(ushort *)&__stream->_IO_read_base & 0x40) == 0) {
                            lVar2 = ftell(__stream);
                            if (lVar2 == piVar9[3]) {
                              uVar8 = piVar9[2];
                              goto LAB_001960a0;
                            }
                            if (((uint)__stream->_IO_read_base & 0x40) == 0) {
                              _zip_error_set((stat *)local_a0,0x13);
                              goto LAB_00196234;
                            }
                          }
                          puVar7 = (undefined4 *)__errno();
                          _zip_error_set((stat *)local_a0,4,*puVar7);
                        }
                        else {
                          iVar1 = _zip_memdup((int)__s1 + 0x16,iVar6,(stat *)local_a0);
                          piVar9[4] = iVar1;
                          if (iVar1 != 0) goto LAB_00196080;
                        }
LAB_00196234:
                        free(piVar9);
                        goto LAB_00195e5c;
                      }
                      _zip_error_set((stat *)local_a0,0x15,0);
                      free(piVar9);
                    }
                  }
                  else {
                    _zip_error_set((stat *)local_a0,1,0);
                  }
                }
                goto LAB_00195e5c;
              }
LAB_00195ec4:
              free(pvVar3);
              if (local_d8 < 0) {
                FUN_001959b8(param_3,(stat *)local_a0,0);
                _zip_cdir_free(local_cc);
              }
              else if (local_cc != (int *)0x0) {
                iVar1 = FUN_00195c50(param_1,param_3);
                if (iVar1 == 0) {
                  _zip_cdir_free(local_cc);
                  goto LAB_00196420;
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
                  goto LAB_00195d2c;
                }
                if (local_cc[1] < 1) {
LAB_00195f60:
                  iVar11 = *(int *)(iVar1 + 0x1c);
                  if ((iVar11 == 0) || (*(short *)(iVar11 + 0x14) != 0x16)) goto LAB_00195f78;
                  __s1_00 = *(char **)(iVar11 + 0x10);
                  iVar11 = strncmp(__s1_00,"TORRENTZIPPED-",0xe);
                  if (iVar11 != 0) goto LAB_00195f78;
                  local_38 = *(undefined4 *)(__s1_00 + 0xe);
                  uStack_34 = *(undefined4 *)(__s1_00 + 0x12);
                  local_30 = 0;
                  puVar7 = (undefined4 *)__errno();
                  *puVar7 = 0;
                  uVar8 = strtoul((char *)&local_38,local_a0,0x10);
                  if ((((uVar8 == 0xffffffff) && (piVar9 = (int *)__errno(), *piVar9 != 0)) ||
                      ((local_a0[0] != (char *)0x0 && (*local_a0[0] != '\0')))) ||
                     (iVar11 = _zip_filerange_crc(*(undefined4 *)(iVar1 + 4),
                                                  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + 0xc),
                                                  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + 8),
                                                  &local_a4,0), iVar11 < 0)) goto LAB_00195f78;
                  uVar10 = *(uint *)(iVar1 + 0x14);
                  if (uVar8 == local_a4) {
                    uVar10 = uVar10 | 1;
                    *(uint *)(iVar1 + 0x14) = uVar10;
                  }
                }
                else {
                  iVar11 = 0;
                  do {
                    iVar11 = iVar11 + 1;
                    _zip_entry_new(iVar1);
                  } while (iVar11 < local_cc[1]);
                  if (*(int *)(iVar1 + 4) != 0) goto LAB_00195f60;
LAB_00195f78:
                  uVar10 = *(uint *)(iVar1 + 0x14);
                }
                *(uint *)(iVar1 + 0x18) = uVar10;
                goto LAB_00195d2c;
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
        goto LAB_00195d2c;
      }
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = 10;
      }
    }
    else {
      if ((param_2 & 1) != 0) {
        iVar1 = FUN_00195c50(param_1,param_3);
        goto LAB_00195d2c;
      }
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = 0xb;
      }
    }
  }
  iVar1 = 0;
LAB_00195d2c:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}



/* 0x00186698 zip_source_zip */

int zip_source_zip(int param_1,uint param_2,int param_3,uint param_4,int param_5,int param_6)

{
  int *__ptr;
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined1 auStack_34 [16];
  
  if (param_1 != 0) {
    iVar2 = 1 - param_2;
    if (1 < param_2) {
      iVar2 = 0;
    }
    if (((iVar2 != 0 || param_5 < 0) || (param_6 < -1 || param_3 < 0)) ||
       (*(int *)(param_2 + 0x28) <= param_3)) {
      _zip_error_set(param_1 + 8,0x12,0);
      return 0;
    }
    if (((param_4 & 8) == 0) && (*(int *)(*(int *)(param_2 + 0x30) + param_3 * 0x14) - 2U < 2)) {
      _zip_error_set(param_1 + 8,0xf,0);
      return 0;
    }
    iVar2 = param_6;
    if (param_6 == 0) {
      iVar2 = -1;
    }
    if ((param_5 == 0 && (param_6 == 0 || param_6 == -1)) && ((param_4 & 0x10) == 0)) {
      param_4 = param_4 | 4;
    }
    else {
      param_4 = param_4 & 0xfffffffb;
    }
    __ptr = malloc(0x28);
    if (__ptr == (int *)0x0) {
      _zip_error_set(param_1 + 8,0xe,0);
      return 0;
    }
    iVar3 = param_2 + 8;
    _zip_error_copy(auStack_34,iVar3);
    iVar1 = zip_stat_index(param_2,param_3,param_4,__ptr + 1);
    if (-1 < iVar1) {
      iVar1 = zip_fopen_index(param_2,param_3,param_4);
      *__ptr = iVar1;
      if (iVar1 != 0) {
        bVar4 = (param_4 & 4) == 0;
        if (bVar4) {
          __ptr[6] = iVar2;
        }
        __ptr[8] = param_5;
        if (bVar4) {
          __ptr[5] = iVar2;
          *(undefined2 *)(__ptr + 7) = 0;
          __ptr[3] = 0;
        }
        __ptr[9] = iVar2;
        iVar2 = zip_source_function(param_1,FUN_00196510,__ptr);
        if (iVar2 == 0) {
          free(__ptr);
          return 0;
        }
        return iVar2;
      }
    }
    free(__ptr);
    _zip_error_copy(param_1 + 8,iVar3);
    _zip_error_copy(iVar3,auStack_34);
  }
  return 0;
}



/* 0x00186880 zip_stat */

undefined4 zip_stat(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = zip_name_locate();
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  uVar2 = zip_stat_index(param_1,iVar1,param_3,param_4);
  return uVar2;
}


