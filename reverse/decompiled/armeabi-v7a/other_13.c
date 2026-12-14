/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x001868b8 zip_stat_index */

undefined4 zip_stat_index(int param_1,int param_2,uint param_3,int *param_4)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined2 uVar6;
  
  if ((param_2 < 0) || (*(int *)(param_1 + 0x28) <= param_2)) {
LAB_00196a08:
    _zip_error_set(param_1 + 8,0x12,0);
    return 0xffffffff;
  }
  iVar2 = zip_get_name();
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  if (((param_3 & 8) == 0) && (*(int *)(*(int *)(param_1 + 0x30) + param_2 * 0x14) - 2U < 2)) {
    puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x30) + param_2 * 0x14 + 4);
    iVar4 = (*(code *)*puVar3)(puVar3[1],param_4,0x1c,3);
    if (iVar4 < 0) {
      _zip_error_set(param_1 + 8,0xf,0);
      return 0xffffffff;
    }
  }
  else {
    piVar5 = *(int **)(param_1 + 0x1c);
    if ((piVar5 == (int *)0x0) || (piVar5[1] <= param_2)) goto LAB_00196a08;
    iVar4 = param_2 * 0x3c;
    param_4[2] = *(int *)(*piVar5 + iVar4 + 0xc);
    param_4[4] = *(int *)(**(int **)(param_1 + 0x1c) + iVar4 + 0x14);
    param_4[3] = *(int *)(**(int **)(param_1 + 0x1c) + iVar4 + 8);
    param_4[5] = *(int *)(**(int **)(param_1 + 0x1c) + iVar4 + 0x10);
    *(undefined2 *)(param_4 + 6) = *(undefined2 *)(**(int **)(param_1 + 0x1c) + iVar4 + 6);
    uVar1 = *(ushort *)(**(int **)(param_1 + 0x1c) + iVar4 + 4);
    if ((uVar1 & 1) == 0) {
      *(ushort *)((int)param_4 + 0x1a) = uVar1 & 1;
    }
    else {
      if ((uVar1 & 0x40) == 0) {
        uVar6 = 1;
      }
      else {
        uVar6 = 0xffff;
      }
      *(undefined2 *)((int)param_4 + 0x1a) = uVar6;
    }
  }
  param_4[1] = param_2;
  *param_4 = iVar2;
  return 0;
}



/* 0x00186a28 zip_stat_init */

void zip_stat_init(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[2] = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  param_1[1] = 0xffffffff;
  param_1[3] = 0xffffffff;
  param_1[4] = 0xffffffff;
  param_1[5] = 0xffffffff;
  return;
}



/* 0x00186a54 zip_strerror */

void zip_strerror(int param_1)

{
  _zip_error_strerror(param_1 + 8);
  return;
}



/* 0x00186a5c _zip_entry_free */

void _zip_entry_free(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  
  free(*(void **)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = 0;
  free(*(void **)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  _zip_unchange_data(param_1,extraout_r1,extraout_r2,param_4);
  return;
}



/* 0x00186a94 _zip_entry_new */

undefined4 * _zip_entry_new(int param_1)

{
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 == 0) {
    puVar3 = malloc(0x14);
    if (puVar3 == (undefined4 *)0x0) {
      _zip_error_set(8,0xe,0);
      return (undefined4 *)0x0;
    }
    *puVar3 = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[1] = 0;
    puVar3[4] = 0xffffffff;
    return puVar3;
  }
  iVar2 = *(int *)(param_1 + 0x28);
  if (iVar2 < *(int *)(param_1 + 0x2c) + -1) {
    pvVar1 = *(void **)(param_1 + 0x30);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x2c) + 0x10;
    *(int *)(param_1 + 0x2c) = iVar2;
    pvVar1 = realloc(*(void **)(param_1 + 0x30),iVar2 * 0x14);
    *(void **)(param_1 + 0x30) = pvVar1;
    if (pvVar1 == (void *)0x0) {
      _zip_error_set(param_1 + 8,0xe,0);
      return (undefined4 *)0x0;
    }
    iVar2 = *(int *)(param_1 + 0x28);
  }
  puVar3 = (undefined4 *)((int)pvVar1 + iVar2 * 0x14);
  *(undefined4 *)((int)pvVar1 + iVar2 * 0x14) = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[1] = 0;
  puVar3[4] = 0xffffffff;
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  return puVar3;
}



/* 0x00186b84 _zip_error_strerror */

void _zip_error_strerror(int *param_1)

{
  size_t sVar1;
  char *__s;
  char *__s_00;
  size_t sVar2;
  char *pcVar3;
  int param2;
  char *param3;
  char *param2_00;
  char acStack_a4 [128];
  int local_24;
  
  local_24 = __stack_chk_guard;
  _zip_error_fini();
  param2 = *param_1;
  if ((param2 < 0) || (0x17 < param2)) {
    __s_00 = acStack_a4;
    sprintf(__s_00,"Unknown error %d",param2);
    sVar1 = strlen(__s_00);
LAB_00196bec:
    __s = malloc(sVar1 + 1);
    if (__s == (char *)0x0) {
LAB_00196cd8:
      __s = "Malloc failure";
      goto LAB_00196ca8;
    }
    param3 = "";
    param2_00 = param3;
  }
  else {
    __s = (&_zip_err_str)[param2];
    if (*(int *)(_zip_err_type + param2 * 4) == 1) {
      __s_00 = strerror(param_1[1]);
    }
    else {
      if (*(int *)(_zip_err_type + param2 * 4) != 2) goto LAB_00196ca8;
      __s_00 = (char *)zError(param_1[1]);
    }
    if (__s_00 == (char *)0x0) goto LAB_00196ca8;
    sVar1 = strlen(__s_00);
    if (__s == (char *)0x0) goto LAB_00196bec;
    sVar2 = strlen(__s);
    pcVar3 = malloc(sVar1 + 3 + sVar2);
    param3 = ": ";
    param2_00 = __s;
    __s = pcVar3;
    if (pcVar3 == (char *)0x0) goto LAB_00196cd8;
  }
  sprintf(__s,"%s%s%s",param2_00,param3,__s_00);
  param_1[2] = (int)__s;
LAB_00196ca8:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(__s);
  }
  return;
}



/* 0x00186d08 zip_file_error_get */

void zip_file_error_get(int param_1)

{
  _zip_error_get(param_1 + 4);
  return;
}



/* 0x00186d10 _zip_file_get_offset */

int _zip_file_get_offset(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int __off;
  undefined1 auStack_54 [28];
  ushort local_38;
  ushort local_30;
  
  __off = *(int *)(**(int **)(param_1 + 0x1c) + param_2 * 0x3c + 0x38);
  iVar1 = fseek(*(FILE **)(param_1 + 4),__off,0);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)__errno();
    _zip_error_set(param_1 + 8,4,*puVar2);
    return 0;
  }
  iVar1 = _zip_dirent_read(auStack_54,*(undefined4 *)(param_1 + 4),0,0,1,param_1 + 8);
  if (iVar1 == 0) {
    _zip_dirent_finalize(auStack_54);
    return local_38 + 0x1e + (uint)local_30 + __off;
  }
  return 0;
}



/* 0x00186dcc _zip_new */

undefined4 * _zip_new(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = malloc(0x40);
  if (puVar1 == (undefined4 *)0x0) {
    _zip_error_set(param_1,0xe,0);
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
    _zip_error_init(puVar1 + 2);
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[0xb] = 0;
    puVar1[10] = 0;
    puVar1[0xc] = 0;
    puVar1[0xe] = 0;
    puVar1[0xd] = 0;
    puVar1[0xf] = 0;
    puVar1[6] = 0;
    puVar1[5] = 0;
    puVar1[9] = 0xffffffff;
  }
  return puVar1;
}



/* 0x00186e44 zip_source_function */

undefined4 * zip_source_function(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    return (undefined4 *)0x0;
  }
  puVar1 = malloc(8);
  if (puVar1 == (undefined4 *)0x0) {
    _zip_error_set(param_1 + 8,0xe,0);
    return (undefined4 *)0x0;
  }
  *puVar1 = param_2;
  puVar1[1] = param_3;
  return puVar1;
}



/* 0x00186e98 _zip_unchange_data */

void _zip_unchange_data(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)param_1[1];
  if (puVar1 != (undefined4 *)0x0) {
    (*(code *)*puVar1)(puVar1[1],0,0,5);
    free((void *)param_1[1]);
    param_1[1] = 0;
  }
  if (param_1[2] == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 4;
  }
  *param_1 = uVar2;
  return;
}



/* 0x00186eec png_set_sig_bytes */

void png_set_sig_bytes(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 < 9) {
    if (param_2 < 0) {
      uVar1 = 0;
      goto LAB_00196f14;
    }
  }
  else {
    png_error(param_1,"Too many bytes for PNG signature.",param_3,param_4,param_4);
  }
  uVar1 = (undefined1)param_2;
LAB_00196f14:
  *(undefined1 *)(param_1 + 0x1ec) = uVar1;
  return;
}



/* 0x00186f30 png_sig_cmp */

void png_sig_cmp(int param_1,uint param_2,size_t param_3)

{
  int iVar1;
  undefined4 local_24;
  undefined4 uStack_20;
  int local_1c;
  
  local_1c = __stack_chk_guard;
  local_24 = 0x474e5089;
  uStack_20 = 0xa1a0a0d;
  if (param_3 < 9) {
    if (param_3 != 0) goto LAB_00196f7c;
  }
  else {
    param_3 = 8;
LAB_00196f7c:
    if (param_2 < 8) {
      if (8 < param_3 + param_2) {
        param_3 = 8 - param_2;
      }
      iVar1 = memcmp((void *)(param_1 + param_2),(void *)((int)&local_24 + param_2),param_3);
      goto LAB_00196f9c;
    }
  }
  iVar1 = -1;
LAB_00196f9c:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}



/* 0x00186fd0 png_check_sig */

int png_check_sig(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = png_sig_cmp(param_1,0,param_2,param_4,param_4);
  iVar2 = 1 - uVar1;
  if (1 < uVar1) {
    iVar2 = 0;
  }
  return iVar2;
}



/* 0x00186fec png_zalloc */

undefined4 png_zalloc(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar1 = __udivsi3(0xffffffff,param_3,param_3,param_4,param_4);
  uVar3 = *(uint *)(param_1 + 300);
  if (uVar1 < param_2) {
    png_warning(param_1,"Potential overflow in png_zalloc()");
    return 0;
  }
  *(uint *)(param_1 + 300) = uVar3 | 0x100000;
  uVar2 = png_malloc(param_1,param_2 * param_3);
  *(uint *)(param_1 + 300) = uVar3;
  return uVar2;
}



/* 0x00187050 png_reset_crc */

void png_reset_crc(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = crc32(0,0,0);
  *(undefined4 *)(param_1 + 0x1d0) = uVar1;
  return;
}



/* 0x00187070 png_calculate_crc */

void png_calculate_crc(int param_1)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_1 + 0x1dc) & 0x20) == 0) {
    if ((*(uint *)(param_1 + 300) & 0x800) != 0) {
      return;
    }
  }
  else if ((*(uint *)(param_1 + 300) & 0x300) == 0x300) {
    return;
  }
  uVar1 = crc32(*(undefined4 *)(param_1 + 0x1d0));
  *(undefined4 *)(param_1 + 0x1d0) = uVar1;
  return;
}



/* 0x001870b0 png_info_init_3 */

void png_info_init_3(undefined4 *param_1,uint param_2)

{
  void *__s;
  
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  if (param_2 < 0x120) {
    png_destroy_struct();
    __s = (void *)png_create_struct(2);
    *param_1 = __s;
    memset(__s,0,0x120);
    return;
  }
  memset((void *)*param_1,0,0x120);
  return;
}



/* 0x001870fc png_create_info_struct */

int png_create_info_struct(int param_1)

{
  int local_c [2];
  
  if (param_1 == 0) {
    local_c[0] = 0;
  }
  else {
    local_c[0] = png_create_struct_2(2,*(undefined4 *)(param_1 + 0x308),
                                     *(undefined4 *)(param_1 + 0x304));
    if (local_c[0] != 0) {
      png_info_init_3(local_c,0x120);
    }
  }
  return local_c[0];
}



/* 0x00187148 png_info_init */

void png_info_init(undefined4 param_1)

{
  undefined4 local_c [2];
  
  local_c[0] = param_1;
  png_info_init_3(local_c,0);
  return;
}



/* 0x0018716c png_data_freer */

void png_data_freer(int param_1,int param_2,int param_3,uint param_4)

{
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  if (param_3 == 1) {
    *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | param_4;
    return;
  }
  if (param_3 == 2) {
    *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) & ~param_4;
    return;
  }
  png_warning(param_1,"Unknown freer parameter in png_data_freer.");
  return;
}



/* 0x001871b8 png_free_data */

/* WARNING: Type propagation algorithm not settling */

void png_free_data(int param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  iVar3 = 0;
  uVar2 = *(uint *)(param_2 + 0xb8);
  if ((uVar2 & 0x4000 & param_3) != 0) {
    if (param_4 == -1) {
      uVar5 = 0xffffffff;
      if (0 < *(int *)(param_2 + 0x30)) {
        do {
          png_free_data(param_1,param_2,0x4000,iVar3,uVar5);
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(param_2 + 0x30));
      }
      png_free(param_1,*(undefined4 *)(param_2 + 0x38));
      uVar2 = *(uint *)(param_2 + 0xb8);
      *(undefined4 *)(param_2 + 0x38) = 0;
      *(undefined4 *)(param_2 + 0x30) = 0;
    }
    else if ((*(int *)(param_2 + 0x38) != 0) &&
            (*(int *)(*(int *)(param_2 + 0x38) + param_4 * 0x10 + 4) != 0)) {
      png_free();
      *(undefined4 *)(*(int *)(param_2 + 0x38) + param_4 * 0x10 + 4) = 0;
      uVar2 = *(uint *)(param_2 + 0xb8);
    }
  }
  if ((param_3 & 0x2000 & uVar2) != 0) {
    png_free(param_1,*(undefined4 *)(param_2 + 0x4c));
    uVar2 = *(uint *)(param_2 + 0xb8);
    *(undefined4 *)(param_2 + 0x4c) = 0;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffffef;
  }
  if ((uVar2 & param_3 & 0x100) != 0) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffbfff;
  }
  if ((uVar2 & param_3 & 0x80) == 0) {
    uVar1 = param_3 & 0x10 & uVar2;
  }
  else {
    png_free(param_1,*(undefined4 *)(param_2 + 0xa0));
    iVar4 = 0;
    png_free(param_1,*(undefined4 *)(param_2 + 0xac));
    iVar3 = *(int *)(param_2 + 0xb0);
    *(undefined4 *)(param_2 + 0xa0) = 0;
    *(undefined4 *)(param_2 + 0xac) = 0;
    if (iVar3 != 0) {
      if (*(char *)(param_2 + 0xb5) != '\0') {
        while( true ) {
          png_free(param_1,*(undefined4 *)(iVar3 + iVar4 * 4));
          *(undefined4 *)(*(int *)(param_2 + 0xb0) + iVar4 * 4) = 0;
          iVar4 = iVar4 + 1;
          if ((int)(uint)*(byte *)(param_2 + 0xb5) <= iVar4) break;
          iVar3 = *(int *)(param_2 + 0xb0);
        }
        iVar3 = *(int *)(param_2 + 0xb0);
      }
      png_free(param_1,iVar3);
      *(undefined4 *)(param_2 + 0xb0) = 0;
    }
    uVar2 = *(uint *)(param_2 + 0xb8);
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xfffffbff;
    uVar1 = param_3 & 0x10 & uVar2;
  }
  if (uVar1 == 0) {
    uVar2 = param_3 & 0x20 & uVar2;
  }
  else {
    png_free(param_1,*(undefined4 *)(param_2 + 0xc4));
    png_free(param_1,*(undefined4 *)(param_2 + 200));
    *(undefined4 *)(param_2 + 0xc4) = 0;
    *(undefined4 *)(param_2 + 200) = 0;
    uVar2 = param_3 & 0x20 & *(uint *)(param_2 + 0xb8);
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffefff;
  }
  if (uVar2 != 0) {
    if (param_4 == -1) {
      if (*(int *)(param_2 + 0xd8) != 0) {
        if (0 < *(int *)(param_2 + 0xd8)) {
          iVar3 = 0;
          do {
            png_free_data(param_1,param_2,0x20,iVar3);
            iVar3 = iVar3 + 1;
          } while (iVar3 < *(int *)(param_2 + 0xd8));
        }
        png_free(param_1,*(undefined4 *)(param_2 + 0xd4));
        *(undefined4 *)(param_2 + 0xd4) = 0;
        *(undefined4 *)(param_2 + 0xd8) = 0;
      }
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffdfff;
    }
    else if (*(int *)(param_2 + 0xd4) != 0) {
      png_free(param_1,*(undefined4 *)(*(int *)(param_2 + 0xd4) + param_4 * 0x10));
      png_free(param_1,*(undefined4 *)(*(int *)(param_2 + 0xd4) + param_4 * 0x10 + 8));
      *(undefined4 *)(*(int *)(param_2 + 0xd4) + param_4 * 0x10) = 0;
      *(undefined4 *)(*(int *)(param_2 + 0xd4) + param_4 * 0x10 + 8) = 0;
    }
  }
  if (*(int *)(param_1 + 0x334) != 0) {
    png_free(param_1);
    *(undefined4 *)(param_1 + 0x334) = 0;
  }
  uVar2 = *(uint *)(param_2 + 0xb8);
  if ((uVar2 & 0x200 & param_3) != 0) {
    if (param_4 == -1) {
      if (*(int *)(param_2 + 0xc0) != 0) {
        if (0 < *(int *)(param_2 + 0xc0)) {
          iVar3 = 0;
          do {
            png_free_data(param_1,param_2,0x200,iVar3);
            iVar3 = iVar3 + 1;
          } while (iVar3 < *(int *)(param_2 + 0xc0));
        }
        png_free(param_1,*(undefined4 *)(param_2 + 0xbc));
        uVar2 = *(uint *)(param_2 + 0xb8);
        *(undefined4 *)(param_2 + 0xbc) = 0;
        *(undefined4 *)(param_2 + 0xc0) = 0;
      }
    }
    else if (*(int *)(param_2 + 0xbc) != 0) {
      png_free(param_1,*(undefined4 *)(*(int *)(param_2 + 0xbc) + param_4 * 0x14 + 8));
      *(undefined4 *)(*(int *)(param_2 + 0xbc) + param_4 * 0x14 + 8) = 0;
      uVar2 = *(uint *)(param_2 + 0xb8);
    }
  }
  if ((param_3 & 8 & uVar2) == 0) {
    uVar1 = param_3 & 0x1000 & uVar2;
  }
  else {
    png_free(param_1,*(undefined4 *)(param_2 + 0x7c));
    uVar2 = *(uint *)(param_2 + 0xb8);
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffffbf;
    *(undefined4 *)(param_2 + 0x7c) = 0;
    uVar1 = param_3 & 0x1000 & uVar2;
  }
  if (uVar1 == 0) {
    uVar1 = param_3 & 0x40 & uVar2;
  }
  else {
    png_zfree(param_1,*(undefined4 *)(param_2 + 0x10));
    uVar2 = *(uint *)(param_2 + 0xb8);
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined2 *)(param_2 + 0x14) = 0;
    uVar1 = param_3 & 0x40 & uVar2;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xfffffff7;
  }
  if (uVar1 != 0) {
    iVar3 = *(int *)(param_2 + 0xf8);
    if (iVar3 != 0) {
      if (0 < *(int *)(param_2 + 4)) {
        iVar4 = 0;
        do {
          png_free(param_1,*(undefined4 *)(iVar3 + iVar4 * 4));
          *(undefined4 *)(*(int *)(param_2 + 0xf8) + iVar4 * 4) = 0;
          iVar4 = iVar4 + 1;
          iVar3 = *(int *)(param_2 + 0xf8);
        } while (iVar4 < *(int *)(param_2 + 4));
      }
      png_free(param_1);
      uVar2 = *(uint *)(param_2 + 0xb8);
      *(undefined4 *)(param_2 + 0xf8) = 0;
    }
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffff7fff;
  }
  if (param_4 == -1) {
    *(uint *)(param_2 + 0xb8) = uVar2 & ~param_3;
  }
  else {
    *(uint *)(param_2 + 0xb8) = uVar2 & (~param_3 | 0x4220);
  }
  return;
}



/* 0x0018765c png_info_destroy */

void png_info_destroy(int param_1,undefined4 param_2)

{
  undefined4 local_c;
  
  local_c = param_2;
  png_free_data(param_1,param_2,0x7fff,0xffffffff);
  if (*(int *)(param_1 + 0x2e0) != 0) {
    png_free(param_1,*(undefined4 *)(param_1 + 0x2e4));
    *(undefined4 *)(param_1 + 0x2e4) = 0;
    *(undefined4 *)(param_1 + 0x2e0) = 0;
  }
  png_info_init_3(&local_c,0x120);
  return;
}



/* 0x001876b0 png_destroy_info_struct */

void png_destroy_info_struct(int param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 == (int *)0x0) {
    return;
  }
  iVar1 = *param_2;
  if (iVar1 == 0) {
    return;
  }
  png_info_destroy(param_1,iVar1);
  png_destroy_struct_2(iVar1,*(undefined4 *)(param_1 + 0x30c),*(undefined4 *)(param_1 + 0x304));
  *param_2 = 0;
  return;
}



/* 0x001876f8 png_get_io_ptr */

undefined4 png_get_io_ptr(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x114);
  }
  return uVar1;
}



/* 0x00187704 png_init_io */

void png_init_io(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x114) = param_2;
  }
  return;
}



/* 0x00187710 png_convert_to_rfc1123 */

undefined4 png_convert_to_rfc1123(int param_1,ushort *param_2)

{
  undefined4 uVar1;
  char *param0;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    param0 = *(char **)(param_1 + 0x2d0);
    if (param0 == (char *)0x0) {
      param0 = (char *)png_malloc(param_1,0x1d);
      *(char **)(param_1 + 0x2d0) = param0;
    }
    snprintf(param0,0x1d,"%d %s %d %02d:%02d:%02d +0000",*(byte *)((int)param_2 + 3) & 0x1f,
             &UNK_00231408 + ((int)((byte)param_2[1] - 1) % 0xc) * 4,(uint)*param_2,
             (uint)(byte)param_2[2] % 0x18,(uint)*(byte *)((int)param_2 + 5) % 0x3c,
             (uint)(byte)param_2[3] % 0x3d);
    uVar1 = *(undefined4 *)(param_1 + 0x2d0);
  }
  return uVar1;
}



/* 0x00187828 png_get_copyright */

char * png_get_copyright(void)

{
  return 
  "\n libpng version 1.2.24 - December 14, 2007\n   Copyright (c) 1998-2007 Glenn Randers-Pehrson\n   Copyright (c) 1996-1997 Andreas Dilger\n   Copyright (c) 1995-1996 Guy Eric Schalnat, Group 42, Inc.\n"
  ;
}



/* 0x00187838 png_get_libpng_ver */

char * png_get_libpng_ver(void)

{
  return "1.2.24";
}



/* 0x00187848 png_get_header_ver */

char * png_get_header_ver(void)

{
  return "1.2.24";
}



/* 0x00187858 png_get_header_version */

char * png_get_header_version(void)

{
  return " libpng version 1.2.24 - December 14, 2007\n\n";
}



/* 0x00187868 png_handle_as_unknown */

undefined1 png_handle_as_unknown(int param_1,void *param_2)

{
  void *__s2;
  int iVar1;
  void *pvVar2;
  
  if (param_2 != (void *)0x0 && param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x2e0);
    if (iVar1 < 1) {
      return 0;
    }
    __s2 = (void *)(*(int *)(param_1 + 0x2e4) + iVar1 * 5 + -5);
    pvVar2 = (void *)((int)__s2 + iVar1 * -5);
    do {
      iVar1 = memcmp(param_2,__s2,4);
      if (iVar1 == 0) {
        return *(undefined1 *)((int)__s2 + 4);
      }
      __s2 = (void *)((int)__s2 + -5);
    } while (__s2 != pvVar2);
  }
  return 0;
}



/* 0x001878e0 png_reset_zstream */

undefined4 png_reset_zstream(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0xfffffffe;
  }
  uVar1 = inflateReset(param_1 + 0x134);
  return uVar1;
}



/* 0x001878f8 png_access_version_number */

undefined4 png_access_version_number(void)

{
  return 0x27f0;
}



/* 0x00187900 png_mmx_support */

undefined4 png_mmx_support(void)

{
  return 0xffffffff;
}



/* 0x001879f8 png_error */

void png_error(__jmp_buf_tag *param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  code *pcVar4;
  int iVar5;
  char acStack_46 [17];
  char acStack_35 [17];
  int local_24;
  
  local_24 = __stack_chk_guard;
  if (param_1 != (__jmp_buf_tag *)0x0) {
    uVar2 = param_1[1].__saved_mask.__val[0x1d];
    if ((uVar2 & 0xc0000) != 0) {
      if (*param_2 == '#') {
        iVar5 = 1;
        pcVar3 = param_2;
        do {
          pcVar3 = pcVar3 + 1;
          if (*pcVar3 == ' ') break;
          iVar5 = iVar5 + 1;
        } while (iVar5 != 0xf);
        if ((uVar2 & 0x80000) == 0) {
          param_2 = param_2 + iVar5;
        }
        else {
          if (iVar5 == 1) {
            iVar5 = 0;
          }
          else {
            pcVar3 = acStack_46 + 1;
            do {
              param_2 = param_2 + 1;
              pcVar3 = pcVar3 + 1;
              *pcVar3 = *param_2;
            } while (pcVar3 != acStack_46 + iVar5);
            iVar5 = iVar5 + -1;
          }
          param_2 = acStack_46 + 2;
          acStack_46[iVar5 + 2] = '\0';
        }
      }
      else if ((uVar2 & 0x80000) != 0) {
        acStack_46[2] = 0x30;
        param_2 = acStack_46 + 2;
        acStack_46[3] = 0;
      }
    }
    pcVar4 = (code *)param_1[1].__saved_mask.__val[0x12];
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(param_1,param_2);
    }
  }
  if (*param_2 == '#') {
    iVar5 = 0;
    pcVar3 = param_2;
    do {
      cVar1 = *pcVar3;
      (acStack_35 + 1)[iVar5] = pcVar3[1];
      if (cVar1 == ' ') {
        if (iVar5 - 2U < 0xd) {
          acStack_35[iVar5] = '\0';
          fprintf((FILE *)pthread_getspecific,"libpng error no. %s: %s\n",acStack_35 + 1,pcVar3);
          goto LAB_00197a70;
        }
        break;
      }
      iVar5 = iVar5 + 1;
      pcVar3 = pcVar3 + 1;
    } while (iVar5 != 0xf);
    fprintf((FILE *)pthread_getspecific,"libpng error: %s, offset=%d\n",param_2,iVar5);
  }
  else {
    fprintf((FILE *)pthread_getspecific,"libpng error: %s\n",param_2);
  }
LAB_00197a70:
  if (param_1 != (__jmp_buf_tag *)0x0) {
                    /* WARNING: Subroutine does not return */
    longjmp(param_1,1);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x00187be8 png_warning */

void png_warning(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char acStack_25 [17];
  int local_14;
  
  local_14 = __stack_chk_guard;
  if (param_1 == 0) {
    if (*param_2 == '#') {
      iVar2 = 0;
      pcVar3 = param_2;
      do {
        cVar1 = *pcVar3;
        (acStack_25 + 1)[iVar2] = pcVar3[1];
        if (cVar1 == ' ') {
          if (iVar2 - 2U < 0xd) {
            acStack_25[iVar2] = '\0';
            fprintf((FILE *)pthread_getspecific,"libpng warning no. %s: %s\n",acStack_25 + 1,pcVar3)
            ;
            goto LAB_00197c30;
          }
          break;
        }
        iVar2 = iVar2 + 1;
        pcVar3 = pcVar3 + 1;
      } while (iVar2 != 0xf);
      fprintf((FILE *)pthread_getspecific,"libpng warning: %s\n",param_2);
    }
    else {
      fprintf((FILE *)pthread_getspecific,"libpng warning: %s\n",param_2);
    }
  }
  else {
    iVar2 = 0;
    if ((*(uint *)(param_1 + 300) & 0xc0000) != 0) {
      if (*param_2 == '#') {
        iVar2 = 1;
        pcVar3 = param_2;
        do {
          pcVar3 = pcVar3 + 1;
          if (*pcVar3 == ' ') break;
          iVar2 = iVar2 + 1;
        } while (iVar2 != 0xf);
      }
      else {
        iVar2 = 0;
      }
    }
    if (*(code **)(param_1 + 0x104) != (code *)0x0) {
      (**(code **)(param_1 + 0x104))(param_1,param_2 + iVar2);
    }
  }
LAB_00197c30:
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x00187d48 png_chunk_error */

void png_chunk_error(int param_1,undefined1 *param_2)

{
  undefined1 auStack_68 [84];
  int local_14;
  
  local_14 = __stack_chk_guard;
  if (param_1 != 0) {
    FUN_00197908(param_1,auStack_68,param_2);
    param_2 = auStack_68;
  }
  png_error(param_1,param_2);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x00187da0 png_chunk_warning */

void png_chunk_warning(int param_1,undefined1 *param_2)

{
  undefined1 auStack_68 [84];
  int local_14;
  
  local_14 = __stack_chk_guard;
  if (param_1 != 0) {
    FUN_00197908(param_1,auStack_68,param_2);
    param_2 = auStack_68;
  }
  png_warning(param_1,param_2);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x00187df8 png_set_error_fn */

void png_set_error_fn(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x108) = param_2;
    *(undefined4 *)(param_1 + 0x100) = param_3;
    *(undefined4 *)(param_1 + 0x104) = param_4;
  }
  return;
}



/* 0x00187e0c png_get_error_ptr */

undefined4 png_get_error_ptr(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x108);
  }
  return uVar1;
}



/* 0x00187e18 png_set_strip_error_numbers */

void png_set_strip_error_numbers(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 300) = *(uint *)(param_1 + 300) & 0xfff3ffff & param_2;
  }
  return;
}



/* 0x00187e30 png_get_valid */

uint png_get_valid(int param_1,int param_2,uint param_3)

{
  if (param_1 == 0 || param_2 == 0) {
    param_3 = 0;
  }
  else {
    param_3 = param_3 & *(uint *)(param_2 + 8);
  }
  return param_3;
}



/* 0x00187e4c png_get_rowbytes */

undefined4 png_get_rowbytes(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0 || param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 0xc);
  }
  return uVar1;
}



/* 0x00187e64 png_get_rows */

undefined4 png_get_rows(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0 || param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 0xf8);
  }
  return uVar1;
}



/* 0x00187e7c png_get_image_width */

undefined4 png_get_image_width(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0 || param_2 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *param_2;
  }
  return uVar1;
}



/* 0x00187e94 png_get_image_height */

undefined4 png_get_image_height(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0 || param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 4);
  }
  return uVar1;
}



/* 0x00187eac png_get_bit_depth */

undefined1 png_get_bit_depth(int param_1,int param_2)

{
  undefined1 uVar1;
  
  if (param_1 == 0 || param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined1 *)(param_2 + 0x18);
  }
  return uVar1;
}



/* 0x00187ec4 png_get_color_type */

undefined1 png_get_color_type(int param_1,int param_2)

{
  undefined1 uVar1;
  
  if (param_1 == 0 || param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined1 *)(param_2 + 0x19);
  }
  return uVar1;
}



/* 0x00187edc png_get_filter_type */

undefined1 png_get_filter_type(int param_1,int param_2)

{
  undefined1 uVar1;
  
  if (param_1 == 0 || param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined1 *)(param_2 + 0x1b);
  }
  return uVar1;
}



/* 0x00187ef4 png_get_interlace_type */

undefined1 png_get_interlace_type(int param_1,int param_2)

{
  undefined1 uVar1;
  
  if (param_1 == 0 || param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined1 *)(param_2 + 0x1c);
  }
  return uVar1;
}



/* 0x00187f0c png_get_compression_type */

undefined1 png_get_compression_type(int param_1,int param_2)

{
  undefined1 uVar1;
  
  if (param_1 == 0 || param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined1 *)(param_2 + 0x1a);
  }
  return uVar1;
}



/* 0x00187f24 png_get_x_pixels_per_meter */

undefined4 png_get_x_pixels_per_meter(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0 || param_2 == 0) {
    return 0;
  }
  if ((*(uint *)(param_2 + 8) & 0x80) == 0) {
    return 0;
  }
  if (*(char *)(param_2 + 0x78) == '\x01') {
    uVar1 = *(undefined4 *)(param_2 + 0x70);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* 0x00187f58 png_get_y_pixels_per_meter */

undefined4 png_get_y_pixels_per_meter(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0 || param_2 == 0) {
    return 0;
  }
  if ((*(uint *)(param_2 + 8) & 0x80) == 0) {
    return 0;
  }
  if (*(char *)(param_2 + 0x78) == '\x01') {
    uVar1 = *(undefined4 *)(param_2 + 0x74);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* 0x00187f8c png_get_pixels_per_meter */

int png_get_pixels_per_meter(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == 0 || param_2 == 0) {
    return 0;
  }
  if ((*(uint *)(param_2 + 8) & 0x80) == 0) {
    return 0;
  }
  if (*(char *)(param_2 + 0x78) != '\x01') {
    return 0;
  }
  iVar1 = *(int *)(param_2 + 0x74);
  if (*(int *)(param_2 + 0x70) != iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



/* 0x00187fd4 png_get_pixel_aspect_ratio */

float png_get_pixel_aspect_ratio(int param_1,int param_2)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  
  if (((param_1 == 0 || param_2 == 0) || ((*(uint *)(param_2 + 8) & 0x80) == 0)) ||
     (*(int *)(param_2 + 0x70) == 0)) {
    return 0.0;
  }
  fVar2 = (float)VectorUnsignedToFloat(*(undefined4 *)(param_2 + 0x74),(byte)(in_fpscr >> 0x16) & 3)
  ;
  fVar1 = (float)VectorUnsignedToFloat(*(int *)(param_2 + 0x70),(byte)(in_fpscr >> 0x16) & 3);
  return fVar2 / fVar1;
}



/* 0x00188024 png_get_x_offset_microns */

undefined4 png_get_x_offset_microns(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0 || param_2 == 0) {
    return 0;
  }
  if ((*(uint *)(param_2 + 8) & 0x100) == 0) {
    return 0;
  }
  if (*(char *)(param_2 + 0x6c) == '\x01') {
    uVar1 = *(undefined4 *)(param_2 + 100);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* 0x00188058 png_get_y_offset_microns */

undefined4 png_get_y_offset_microns(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0 || param_2 == 0) {
    return 0;
  }
  if ((*(uint *)(param_2 + 8) & 0x100) == 0) {
    return 0;
  }
  if (*(char *)(param_2 + 0x6c) == '\x01') {
    uVar1 = *(undefined4 *)(param_2 + 0x68);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* 0x0018808c png_get_x_offset_pixels */

undefined4 png_get_x_offset_pixels(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0 || param_2 == 0) {
    return 0;
  }
  if ((*(uint *)(param_2 + 8) & 0x100) == 0) {
    return 0;
  }
  if (*(char *)(param_2 + 0x6c) == '\0') {
    uVar1 = *(undefined4 *)(param_2 + 100);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* 0x001880c0 png_get_y_offset_pixels */

undefined4 png_get_y_offset_pixels(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0 || param_2 == 0) {
    return 0;
  }
  if ((*(uint *)(param_2 + 8) & 0x100) == 0) {
    return 0;
  }
  if (*(char *)(param_2 + 0x6c) == '\0') {
    uVar1 = *(undefined4 *)(param_2 + 0x68);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* 0x001880f4 png_get_channels */

undefined1 png_get_channels(int param_1,int param_2)

{
  undefined1 uVar1;
  
  if (param_1 == 0 || param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined1 *)(param_2 + 0x1d);
  }
  return uVar1;
}



/* 0x0018810c png_get_signature */

int png_get_signature(int param_1,int param_2)

{
  if (param_1 == 0 || param_2 == 0) {
    param_2 = 0;
  }
  else {
    param_2 = param_2 + 0x20;
  }
  return param_2;
}



/* 0x00188124 png_get_bKGD */

undefined4 png_get_bKGD(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  
  if (param_1 == 0 || param_2 == 0) {
    return 0;
  }
  if ((*(uint *)(param_2 + 8) & 0x20) == 0) {
    return 0;
  }
  if (param_3 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    *param_3 = param_2 + 0x5a;
    uVar1 = 0x20;
  }
  return uVar1;
}



/* 0x0018815c png_get_cHRM */

undefined4
png_get_cHRM(int param_1,int param_2,double *param_3,double *param_4,double *param_5,double *param_6
            ,double *param_7,double *param_8,double *param_9,double *param_10)

{
  if (param_1 == 0 || param_2 == 0) {
    return 0;
  }
  if ((*(uint *)(param_2 + 8) & 4) == 0) {
    return 0;
  }
  if (param_3 != (double *)0x0) {
    *param_3 = (double)*(float *)(param_2 + 0x80);
  }
  if (param_4 != (double *)0x0) {
    *param_4 = (double)*(float *)(param_2 + 0x84);
  }
  if (param_5 != (double *)0x0) {
    *param_5 = (double)*(float *)(param_2 + 0x88);
  }
  if (param_6 != (double *)0x0) {
    *param_6 = (double)*(float *)(param_2 + 0x8c);
  }
  if (param_7 != (double *)0x0) {
    *param_7 = (double)*(float *)(param_2 + 0x90);
  }
  if (param_8 != (double *)0x0) {
    *param_8 = (double)*(float *)(param_2 + 0x94);
  }
  if (param_9 != (double *)0x0) {
    *param_9 = (double)*(float *)(param_2 + 0x98);
  }
  if (param_10 != (double *)0x0) {
    *param_10 = (double)*(float *)(param_2 + 0x9c);
  }
  return 4;
}



/* 0x00188220 png_get_cHRM_fixed */

undefined4
png_get_cHRM_fixed(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,
                  undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,
                  undefined4 *param_9,undefined4 *param_10)

{
  if (param_1 == 0 || param_2 == 0) {
    return 0;
  }
  if ((*(uint *)(param_2 + 8) & 4) == 0) {
    return 0;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_2 + 0x100);
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = *(undefined4 *)(param_2 + 0x104);
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = *(undefined4 *)(param_2 + 0x108);
  }
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = *(undefined4 *)(param_2 + 0x10c);
  }
  if (param_7 != (undefined4 *)0x0) {
    *param_7 = *(undefined4 *)(param_2 + 0x110);
  }
  if (param_8 != (undefined4 *)0x0) {
    *param_8 = *(undefined4 *)(param_2 + 0x114);
  }
  if (param_9 != (undefined4 *)0x0) {
    *param_9 = *(undefined4 *)(param_2 + 0x118);
  }
  if (param_10 != (undefined4 *)0x0) {
    *param_10 = *(undefined4 *)(param_2 + 0x11c);
  }
  return 4;
}



/* 0x001882d0 png_get_gAMA */

bool png_get_gAMA(int param_1,int param_2,double *param_3)

{
  if (param_1 == 0 || param_2 == 0) {
    return false;
  }
  if ((*(uint *)(param_2 + 8) & 1) == 0) {
    return false;
  }
  if (param_3 != (double *)0x0) {
    *param_3 = (double)*(float *)(param_2 + 0x28);
  }
  return param_3 != (double *)0x0;
}



/* 0x0018830c png_get_gAMA_fixed */

bool png_get_gAMA_fixed(int param_1,int param_2,undefined4 *param_3)

{
  if (param_1 == 0 || param_2 == 0) {
    return false;
  }
  if ((*(uint *)(param_2 + 8) & 1) == 0) {
    return false;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_2 + 0xfc);
  }
  return param_3 != (undefined4 *)0x0;
}



/* 0x00188344 png_get_sRGB */

undefined4 png_get_sRGB(int param_1,int param_2,uint *param_3)

{
  undefined4 uVar1;
  
  if (param_1 == 0 || param_2 == 0) {
    return 0;
  }
  if ((*(uint *)(param_2 + 8) & 0x800) == 0) {
    return 0;
  }
  if (param_3 == (uint *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x800;
    *param_3 = (uint)*(byte *)(param_2 + 0x2c);
  }
  return uVar1;
}



/* 0x0018837c png_get_iCCP */

undefined4
png_get_iCCP(int param_1,int param_2,undefined4 *param_3,uint *param_4,undefined4 *param_5,
            undefined4 *param_6)

{
  if (param_1 == 0 || param_2 == 0) {
    return 0;
  }
  if ((*(uint *)(param_2 + 8) & 0x1000) == 0) {
    return 0;
  }
  if (param_3 == (undefined4 *)0x0 || param_5 == (undefined4 *)0x0) {
    return 0;
  }
  if (param_6 == (undefined4 *)0x0) {
    return 0;
  }
  *param_3 = *(undefined4 *)(param_2 + 0xc4);
  *param_5 = *(undefined4 *)(param_2 + 200);
  *param_6 = *(undefined4 *)(param_2 + 0xcc);
  *param_4 = (uint)*(byte *)(param_2 + 0xd0);
  return 0x1000;
}



/* 0x001883f8 png_get_sPLT */

undefined4 png_get_sPLT(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (param_1 == 0 || param_2 == 0) {
    return 0;
  }
  if (param_3 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    *param_3 = *(undefined4 *)(param_2 + 0xd4);
    uVar1 = *(undefined4 *)(param_2 + 0xd8);
  }
  return uVar1;
}



/* 0x00188424 png_get_hIST */

undefined4 png_get_hIST(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (param_1 == 0 || param_2 == 0) {
    return 0;
  }
  if ((*(uint *)(param_2 + 8) & 0x40) == 0) {
    return 0;
  }
  if (param_3 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x40;
    *param_3 = *(undefined4 *)(param_2 + 0x7c);
  }
  return uVar1;
}



/* 0x0018845c png_get_IHDR */

undefined4
png_get_IHDR(int param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5,uint *param_6,
            uint *param_7,uint *param_8,uint *param_9)

{
  undefined4 uVar1;
  
  if (((param_1 == 0 || param_2 == (uint *)0x0) ||
      (param_3 == (uint *)0x0 || param_4 == (uint *)0x0)) ||
     (param_5 == (uint *)0x0 || param_6 == (uint *)0x0)) {
    uVar1 = 0;
  }
  else {
    *param_3 = *param_2;
    *param_4 = param_2[1];
    *param_5 = (uint)(byte)param_2[6];
    if (0xf < (byte)param_2[6] - 1) {
      png_error(param_1,"Invalid bit depth");
    }
    *param_6 = (uint)*(byte *)((int)param_2 + 0x19);
    if (6 < *(byte *)((int)param_2 + 0x19)) {
      png_error(param_1,"Invalid color type");
    }
    if (param_8 != (uint *)0x0) {
      *param_8 = (uint)*(byte *)((int)param_2 + 0x1a);
    }
    if (param_9 != (uint *)0x0) {
      *param_9 = (uint)*(byte *)((int)param_2 + 0x1b);
    }
    if (param_7 != (uint *)0x0) {
      *param_7 = (uint)(byte)param_2[7];
    }
    if ((int)*param_3 < 1) {
      png_error(param_1,"Invalid image width");
    }
    if ((int)*param_4 < 1) {
      png_error(param_1,"Invalid image height");
    }
    if (*param_2 < 0x1fffff7f) {
      uVar1 = 1;
    }
    else {
      png_warning(param_1,"Width too large for libpng to process image data.");
      uVar1 = 1;
    }
  }
  return uVar1;
}



/* 0x00188600 png_get_oFFs */

undefined4
png_get_oFFs(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,uint *param_5)

{
  undefined4 uVar1;
  
  if (param_1 == 0 || param_2 == 0) {
    return 0;
  }
  if ((*(uint *)(param_2 + 8) & 0x100) == 0) {
    return 0;
  }
  if (param_3 == (undefined4 *)0x0 || param_4 == (undefined4 *)0x0) {
    return 0;
  }
  if (param_5 == (uint *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x100;
    *param_3 = *(undefined4 *)(param_2 + 100);
    *param_4 = *(undefined4 *)(param_2 + 0x68);
    *param_5 = (uint)*(byte *)(param_2 + 0x6c);
  }
  return uVar1;
}



/* 0x00188664 png_get_pCAL */

undefined4
png_get_pCAL(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5,
            uint *param_6,uint *param_7,undefined4 *param_8,undefined4 *param_9)

{
  undefined4 uVar1;
  
  if (param_1 == 0 || param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if ((*(uint *)(param_2 + 8) & 0x400) != 0) {
      if (param_3 == (undefined4 *)0x0 || param_4 == (undefined4 *)0x0) {
        uVar1 = 0;
      }
      else if (param_5 == (undefined4 *)0x0 || param_6 == (uint *)0x0) {
        uVar1 = 0;
      }
      else if (param_7 == (uint *)0x0 || param_8 == (undefined4 *)0x0) {
        uVar1 = 0;
      }
      else if (param_9 == (undefined4 *)0x0) {
        uVar1 = 0;
      }
      else {
        uVar1 = 0x400;
        *param_3 = *(undefined4 *)(param_2 + 0xa0);
        *param_4 = *(undefined4 *)(param_2 + 0xa4);
        *param_5 = *(undefined4 *)(param_2 + 0xa8);
        *param_6 = (uint)*(byte *)(param_2 + 0xb4);
        *param_7 = (uint)*(byte *)(param_2 + 0xb5);
        *param_8 = *(undefined4 *)(param_2 + 0xac);
        *param_9 = *(undefined4 *)(param_2 + 0xb0);
      }
    }
  }
  return uVar1;
}



/* 0x0018873c png_get_sCAL */

undefined4
png_get_sCAL(int param_1,int param_2,uint *param_3,undefined4 *param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  
  if (param_1 == 0 || param_2 == 0) {
    return 0;
  }
  if ((*(uint *)(param_2 + 8) & 0x4000) == 0) {
    return 0;
  }
  *param_3 = (uint)*(byte *)(param_2 + 0xdc);
  uVar1 = *(undefined4 *)(param_2 + 0xe4);
  *param_4 = *(undefined4 *)(param_2 + 0xe0);
  param_4[1] = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0xec);
  *param_5 = *(undefined4 *)(param_2 + 0xe8);
  param_5[1] = uVar1;
  return 0x4000;
}



/* 0x00188784 png_get_pHYs */

undefined4
png_get_pHYs(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,uint *param_5)

{
  undefined4 uVar1;
  
  if (param_1 == 0 || param_2 == 0) {
    return 0;
  }
  if ((*(uint *)(param_2 + 8) & 0x80) == 0) {
    return 0;
  }
  if (param_3 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x80;
    *param_3 = *(undefined4 *)(param_2 + 0x70);
  }
  if (param_4 != (undefined4 *)0x0) {
    uVar1 = 0x80;
    *param_4 = *(undefined4 *)(param_2 + 0x74);
  }
  if (param_5 != (uint *)0x0) {
    uVar1 = 0x80;
    *param_5 = (uint)*(byte *)(param_2 + 0x78);
  }
  return uVar1;
}



/* 0x001887e0 png_get_PLTE */

undefined4 png_get_PLTE(int param_1,int param_2,undefined4 *param_3,uint *param_4)

{
  undefined4 uVar1;
  
  if (param_1 == 0 || param_2 == 0) {
    return 0;
  }
  if ((*(uint *)(param_2 + 8) & 8) == 0) {
    return 0;
  }
  if (param_3 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 8;
    *param_3 = *(undefined4 *)(param_2 + 0x10);
    *param_4 = (uint)*(ushort *)(param_2 + 0x14);
  }
  return uVar1;
}



/* 0x00188820 png_get_sBIT */

undefined4 png_get_sBIT(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  
  if (param_1 == 0 || param_2 == 0) {
    return 0;
  }
  if ((*(uint *)(param_2 + 8) & 2) == 0) {
    return 0;
  }
  if (param_3 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    *param_3 = param_2 + 0x44;
    uVar1 = 2;
  }
  return uVar1;
}



/* 0x00188858 png_get_text */

int png_get_text(int param_1,int param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  
  if ((param_1 == 0 || param_2 == 0) || (iVar1 = *(int *)(param_2 + 0x30), iVar1 < 1)) {
    if (param_4 != (int *)0x0) {
      *param_4 = 0;
    }
    return 0;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_2 + 0x38);
    iVar1 = *(int *)(param_2 + 0x30);
  }
  if (param_4 != (int *)0x0) {
    *param_4 = iVar1;
    iVar1 = *(int *)(param_2 + 0x30);
  }
  return iVar1;
}



/* 0x001888a4 png_get_tIME */

undefined4 png_get_tIME(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  
  if (param_1 == 0 || param_2 == 0) {
    return 0;
  }
  if ((*(uint *)(param_2 + 8) & 0x200) == 0) {
    return 0;
  }
  if (param_3 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    *param_3 = param_2 + 0x3c;
    uVar1 = 0x200;
  }
  return uVar1;
}



/* 0x001888dc png_get_tRNS */

undefined4 png_get_tRNS(int param_1,int param_2,undefined4 *param_3,uint *param_4,int *param_5)

{
  undefined4 uVar1;
  
  if (param_1 == 0 || param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if ((*(uint *)(param_2 + 8) & 0x10) != 0) {
      if (*(char *)(param_2 + 0x19) == '\x03') {
        if (param_3 == (undefined4 *)0x0) {
          uVar1 = 0;
        }
        else {
          uVar1 = 0x10;
          *param_3 = *(undefined4 *)(param_2 + 0x4c);
        }
        if (param_5 != (int *)0x0) {
          *param_5 = param_2 + 0x50;
        }
      }
      else {
        if (param_5 == (int *)0x0) {
          uVar1 = 0;
        }
        else {
          uVar1 = 0x10;
          *param_5 = param_2 + 0x50;
        }
        if (param_3 != (undefined4 *)0x0) {
          *param_3 = 0;
        }
      }
      if (param_4 != (uint *)0x0) {
        uVar1 = 0x10;
        *param_4 = (uint)*(ushort *)(param_2 + 0x16);
      }
    }
  }
  return uVar1;
}



/* 0x00188978 png_get_unknown_chunks */

undefined4 png_get_unknown_chunks(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (param_1 == 0 || param_2 == 0) {
    return 0;
  }
  if (param_3 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    *param_3 = *(undefined4 *)(param_2 + 0xbc);
    uVar1 = *(undefined4 *)(param_2 + 0xc0);
  }
  return uVar1;
}



/* 0x001889a4 png_get_rgb_to_gray_status */

undefined1 png_get_rgb_to_gray_status(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined1 *)(param_1 + 0x2e8);
  }
  return uVar1;
}



/* 0x001889b0 png_get_user_chunk_ptr */

undefined4 png_get_user_chunk_ptr(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x2d8);
  }
  return uVar1;
}



/* 0x001889bc png_get_compression_buffer_size */

undefined4 png_get_compression_buffer_size(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x170);
  }
  return uVar1;
}



/* 0x001889c8 png_get_asm_flags */

undefined4 png_get_asm_flags(void)

{
  return 0;
}



/* 0x001889d0 png_get_asm_flagmask */

undefined4 png_get_asm_flagmask(void)

{
  return 0;
}



/* 0x001889d8 png_get_mmx_flagmask */

undefined4 png_get_mmx_flagmask(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 0xffffffff;
  return 0;
}



/* 0x001889e8 png_get_mmx_bitdepth_threshold */

undefined4 png_get_mmx_bitdepth_threshold(void)

{
  return 0;
}



/* 0x001889f0 png_get_mmx_rowbytes_threshold */

undefined4 png_get_mmx_rowbytes_threshold(void)

{
  return 0;
}



/* 0x001889f8 png_get_user_width_max */

undefined4 png_get_user_width_max(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x324);
  }
  return uVar1;
}



/* 0x00188a04 png_get_user_height_max */

undefined4 png_get_user_height_max(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x328);
  }
  return uVar1;
}



/* 0x00188a10 png_create_struct_2 */

void * png_create_struct_2(int param_1,code *param_2,undefined4 param_3)

{
  void *__s;
  void *__s_00;
  size_t __size;
  undefined1 auStack_350 [772];
  undefined4 local_4c;
  
  if (param_1 == 2) {
    __size = 0x120;
  }
  else {
    if (param_1 != 1) {
      return (void *)0x0;
    }
    __size = 0x340;
  }
  if (param_2 == (code *)0x0) {
    __s_00 = malloc(__size);
    __s = (void *)0x0;
    if (__s_00 != (void *)0x0) {
      memset(__s_00,0,__size);
      return __s_00;
    }
  }
  else {
    local_4c = param_3;
    __s = (void *)(*param_2)(auStack_350,__size);
    if (__s != (void *)0x0) {
      memset(__s,0,__size);
    }
  }
  return __s;
}



/* 0x00188aa4 png_create_struct */

void png_create_struct(undefined4 param_1)

{
  png_create_struct_2(param_1,0,0);
  return;
}



/* 0x00188ab0 png_destroy_struct_2 */

void png_destroy_struct_2(void *param_1,code *param_2,undefined4 param_3)

{
  undefined1 auStack_348 [772];
  undefined4 local_44;
  
  if (param_1 != (void *)0x0) {
    if (param_2 == (code *)0x0) {
      free(param_1);
      return;
    }
    local_44 = param_3;
    (*param_2)(auStack_348,param_1);
  }
  return;
}



/* 0x00188af0 png_destroy_struct */

void png_destroy_struct(undefined4 param_1)

{
  png_destroy_struct_2(param_1,0,0);
  return;
}



/* 0x00188afc png_malloc_default */

void * png_malloc_default(int param_1,size_t param_2)

{
  void *pvVar1;
  
  if (param_2 == 0 || param_1 == 0) {
    return (void *)0x0;
  }
  pvVar1 = malloc(param_2);
  return pvVar1;
}



/* 0x00188b18 png_malloc */

int png_malloc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 uVar2;
  undefined4 extraout_r2_00;
  
  if (param_2 != 0 && param_1 != 0) {
    if (*(code **)(param_1 + 0x308) == (code *)0x0) {
      iVar1 = png_malloc_default();
      uVar2 = extraout_r2_00;
    }
    else {
      iVar1 = (**(code **)(param_1 + 0x308))();
      uVar2 = extraout_r2;
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((*(uint *)(param_1 + 300) & 0x100000) == 0) {
      png_error(param_1,"Out of Memory!",uVar2,*(uint *)(param_1 + 300),param_4);
      return 0;
    }
  }
  return 0;
}



/* 0x00188b8c png_free_default */

void png_free_default(int param_1,void *param_2)

{
  if (param_2 == (void *)0x0 || param_1 == 0) {
    return;
  }
  free(param_2);
  return;
}



/* 0x00188ba0 png_free */

void png_free(int param_1,int param_2)

{
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  if (*(code **)(param_1 + 0x30c) == (code *)0x0) {
    png_free_default();
    return;
  }
  (**(code **)(param_1 + 0x30c))();
  return;
}



/* 0x00188bcc png_malloc_warn */

undefined4 png_malloc_warn(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar2 = *(uint *)(param_1 + 300);
  *(uint *)(param_1 + 300) = uVar2 | 0x100000;
  uVar1 = png_malloc();
  *(uint *)(param_1 + 300) = uVar2;
  return uVar1;
}



/* 0x00188bf8 png_memcpy_check */

void png_memcpy_check(undefined4 param_1,void *param_2,void *param_3,size_t param_4)

{
  memcpy(param_2,param_3,param_4);
  return;
}



/* 0x00188c08 png_memset_check */

void png_memset_check(undefined4 param_1,void *param_2,int param_3,size_t param_4)

{
  memset(param_2,param_3,param_4);
  return;
}



/* 0x00188c18 png_set_mem_fn */

void png_set_mem_fn(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x304) = param_2;
    *(undefined4 *)(param_1 + 0x308) = param_3;
    *(undefined4 *)(param_1 + 0x30c) = param_4;
  }
  return;
}



/* 0x00188c2c png_get_mem_ptr */

undefined4 png_get_mem_ptr(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x304);
  }
  return uVar1;
}



/* 0x00188c38 png_create_read_struct_2 */

/* WARNING: Removing unreachable block (ram,0x00198edc) */
/* WARNING: Removing unreachable block (ram,0x00198ee4) */
/* WARNING: Removing unreachable block (ram,0x00198ef4) */

void png_create_read_struct_2
               (char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  char *pcVar1;
  char cVar2;
  __jmp_buf_tag *__env;
  int iVar3;
  ulong uVar4;
  undefined4 uVar5;
  uint uVar6;
  char acStack_5c [80];
  int local_c;
  
  local_c = __stack_chk_guard;
  __env = (__jmp_buf_tag *)png_create_struct_2(1,param_6,param_5);
  if (__env == (__jmp_buf_tag *)0x0) goto LAB_00198e88;
  __env[5].__mask_was_saved = 1000000;
  __env[5].__saved_mask.__val[0] = 1000000;
  iVar3 = setjmp(__env);
  if (iVar3 != 0) {
    png_free(__env,__env[2].__saved_mask.__val[6]);
    __env[2].__saved_mask.__val[6] = 0;
    png_destroy_struct_2(__env,param_7,param_5);
    __env = (__jmp_buf_tag *)0x0;
    goto LAB_00198e88;
  }
  png_set_mem_fn(__env,param_5,param_6,param_7);
  png_set_error_fn(__env,param_2,param_3,param_4);
  uVar6 = __env[1].__saved_mask.__val[0x1d];
  iVar3 = 0;
  do {
    cVar2 = png_libpng_ver[iVar3];
    pcVar1 = param_1 + iVar3;
    iVar3 = iVar3 + 1;
    if (cVar2 != *pcVar1) {
      uVar6 = uVar6 | 0x20000;
      __env[1].__saved_mask.__val[0x1d] = uVar6;
    }
  } while (cVar2 != '\0');
  if ((uVar6 & 0x20000) != 0) {
    if (param_1 != (char *)0x0) {
      if ((*param_1 == '1') && (param_1[2] == '2')) goto LAB_00198dc0;
      snprintf(acStack_5c,0x50,"Application was compiled with png.h from libpng-%.20s",param_1);
      png_warning(__env,acStack_5c);
    }
    snprintf(acStack_5c,0x50,"Application  is  running with png.c from libpng-%.20s",png_libpng_ver)
    ;
    png_warning(__env,acStack_5c);
    __env[1].__saved_mask.__val[0x1d] = 0;
    png_error(__env,"Incompatible libpng version in application and library");
  }
LAB_00198dc0:
  __env[2].__saved_mask.__val[7] = 0x2000;
  uVar4 = png_malloc();
  __env[2].__saved_mask.__val[6] = uVar4;
  __env[2].__saved_mask.__val[0] = (ulong)png_zalloc;
  __env[2].__saved_mask.__val[2] = (ulong)__env;
  __env[2].__saved_mask.__val[1] = (ulong)png_zfree;
  uVar5 = inflateInit_(__env[1].__saved_mask.__val + 0x1f,"1.2.3",0x38);
  switch(uVar5) {
  case 0:
    goto LAB_00198e50;
  case 0xfffffffa:
    png_error(__env,"zlib version error");
    goto LAB_00198e50;
  case 0xfffffffb:
    break;
  case 0xfffffffc:
    goto LAB_00198eac;
  case 0xfffffffd:
    break;
  case 0xfffffffe:
LAB_00198eac:
    png_error(__env,"zlib memory error");
    goto LAB_00198e50;
  case 0xffffffff:
  }
  png_error(__env,"Unknown zlib error");
LAB_00198e50:
  uVar4 = __env[2].__saved_mask.__val[7];
  __env[2].__jmpbuf[2] = __env[2].__saved_mask.__val[6];
  __env[2].__jmpbuf[3] = uVar4;
  png_set_read_fn(__env,0,0);
  iVar3 = setjmp(__env);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
LAB_00198e88:
  if (local_c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(__env);
  }
  return;
}



/* 0x00188f78 png_create_read_struct */

void png_create_read_struct(void)

{
  png_create_read_struct_2();
  return;
}



/* 0x00188f9c png_read_init_3 */

void png_read_init_3(undefined4 *param_1,int param_2,uint param_3)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  void *__src;
  undefined1 auStack_118 [260];
  
  __src = (void *)*param_1;
  if (__src == (void *)0x0) {
    return;
  }
  iVar4 = 0;
  do {
    pcVar1 = (char *)(param_2 + iVar4);
    pcVar2 = png_libpng_ver + iVar4;
    iVar4 = iVar4 + 1;
    if (*pcVar1 != *pcVar2) {
      *(undefined4 *)((int)__src + 0x104) = 0;
      png_warning(__src,"Application uses deprecated png_read_init() and should be recompiled.");
      break;
    }
  } while (*pcVar1 != '\0');
  memcpy(auStack_118,__src,0x100);
  if (param_3 < 0x340) {
    png_destroy_struct(__src);
    __src = (void *)png_create_struct(1);
    *param_1 = __src;
  }
  memset(__src,0,0x340);
  memcpy(__src,auStack_118,0x100);
  *(undefined4 *)((int)__src + 0x170) = 0x2000;
  *(undefined4 *)((int)__src + 0x324) = 1000000;
  *(undefined4 *)((int)__src + 0x328) = 1000000;
  uVar3 = png_malloc(__src);
  *(code **)((int)__src + 0x154) = png_zalloc;
  *(void **)((int)__src + 0x15c) = __src;
  *(code **)((int)__src + 0x158) = png_zfree;
  *(undefined4 *)((int)__src + 0x16c) = uVar3;
  uVar3 = inflateInit_((int)__src + 0x134,"1.2.3",0x38);
  switch(uVar3) {
  case 0:
    goto LAB_001990c4;
  case 0xfffffffa:
    png_error(__src,"zlib version");
    goto LAB_001990c4;
  case 0xfffffffb:
    break;
  case 0xfffffffc:
    goto LAB_001990ec;
  case 0xfffffffd:
    break;
  case 0xfffffffe:
LAB_001990ec:
    png_error(__src,"zlib memory");
    goto LAB_001990c4;
  case 0xffffffff:
  }
  png_error(__src,"Unknown zlib error");
LAB_001990c4:
  *(undefined4 *)((int)__src + 0x140) = *(undefined4 *)((int)__src + 0x16c);
  *(undefined4 *)((int)__src + 0x144) = *(undefined4 *)((int)__src + 0x170);
  png_set_read_fn(__src,0,0);
  return;
}



/* 0x00189158 png_read_init_2 */

void png_read_init_2(int param_1,char *param_2,uint param_3,uint param_4)

{
  int local_7c [2];
  char acStack_74 [80];
  int local_24;
  
  local_24 = __stack_chk_guard;
  local_7c[0] = param_1;
  if (param_1 != 0) {
    if (param_3 < 0x340 || param_4 < 0x120) {
      *(undefined4 *)(param_1 + 0x104) = 0;
      if (param_2 != (char *)0x0) {
        snprintf(acStack_74,0x50,"Application was compiled with png.h from libpng-%.20s",param_2);
        png_warning(local_7c[0],acStack_74);
      }
      snprintf(acStack_74,0x50,"Application  is  running with png.c from libpng-%.20s",
               png_libpng_ver);
      png_warning(local_7c[0],acStack_74);
      if (param_3 < 0x340) {
        *(undefined4 *)(local_7c[0] + 0x100) = 0;
        *(undefined4 *)(local_7c[0] + 300) = 0;
        png_error(local_7c[0],
                  "The png struct allocated by the application for reading is too small.");
      }
    }
    if (param_4 < 0x120) {
      *(undefined4 *)(local_7c[0] + 0x100) = 0;
      *(undefined4 *)(local_7c[0] + 300) = 0;
      png_error(local_7c[0],"The info struct allocated by application for reading is too small.");
    }
    png_read_init_3(local_7c,param_2,param_3);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x0018929c png_read_init */

void png_read_init(undefined4 param_1)

{
  png_read_init_2(param_1,"1.0.6 or earlier",0,0);
  return;
}



/* 0x001892b4 png_read_info */

void png_read_info(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  void *__s1;
  undefined1 auStack_2c [8];
  
  if (param_1 != 0) {
    uVar3 = (uint)*(byte *)(param_1 + 0x1ec);
    if (uVar3 < 8) {
      png_read_data(param_1,param_2 + uVar3 + 0x20,8 - uVar3);
      *(undefined1 *)(param_1 + 0x1ec) = 8;
      iVar2 = png_sig_cmp(param_2 + 0x20,uVar3,8 - uVar3);
      if (iVar2 != 0) {
        if ((uVar3 < 4) && (iVar2 = png_sig_cmp(param_2 + 0x20,uVar3,4 - uVar3), iVar2 != 0)) {
          png_error(param_1,"Not a PNG file");
        }
        else {
          png_error(param_1,"PNG file corrupted by ASCII conversion");
        }
      }
      if (uVar3 < 3) {
        *(uint *)(param_1 + 0x128) = *(uint *)(param_1 + 0x128) | 0x1000;
      }
    }
    __s1 = (void *)(param_1 + 0x1dc);
    do {
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              png_read_data(param_1,auStack_2c,4);
              uVar1 = png_get_uint_31(param_1,auStack_2c);
              png_reset_crc(param_1);
              png_crc_read(param_1,__s1,4);
              iVar2 = memcmp(__s1,&png_IDAT,4);
              if ((iVar2 == 0) && ((*(uint *)(param_1 + 0x128) & 8) != 0)) {
                *(uint *)(param_1 + 0x128) = *(uint *)(param_1 + 0x128) | 0x2000;
              }
              iVar2 = memcmp(__s1,&png_IHDR,4);
              if (iVar2 != 0) break;
              png_handle_IHDR(param_1,param_2,uVar1);
            }
            iVar2 = memcmp(__s1,&png_IEND,4);
            if (iVar2 != 0) break;
            png_handle_IEND(param_1,param_2,uVar1);
          }
          iVar2 = png_handle_as_unknown(param_1,__s1);
          if (iVar2 != 0) break;
          iVar2 = memcmp(__s1,&png_PLTE,4);
          if (iVar2 == 0) {
            png_handle_PLTE(param_1,param_2,uVar1);
          }
          else {
            iVar2 = memcmp(__s1,&png_IDAT,4);
            if (iVar2 == 0) {
              uVar3 = *(uint *)(param_1 + 0x128);
              if ((uVar3 & 1) == 0) {
                png_error(param_1,"Missing IHDR before IDAT");
                uVar3 = *(uint *)(param_1 + 0x128);
              }
              else if ((*(char *)(param_1 + 0x1e6) == '\x03') && ((uVar3 & 2) == 0)) {
                png_error(param_1,"Missing PLTE before IDAT");
                uVar3 = *(uint *)(param_1 + 0x128);
              }
              *(undefined4 *)(param_1 + 0x1cc) = uVar1;
              *(uint *)(param_1 + 0x128) = uVar3 | 4;
              return;
            }
            iVar2 = memcmp(__s1,&png_bKGD,4);
            if (iVar2 == 0) {
              png_handle_bKGD(param_1,param_2,uVar1);
            }
            else {
              iVar2 = memcmp(__s1,&png_cHRM,4);
              if (iVar2 == 0) {
                png_handle_cHRM(param_1,param_2,uVar1);
              }
              else {
                iVar2 = memcmp(__s1,&png_gAMA,4);
                if (iVar2 == 0) {
                  png_handle_gAMA(param_1,param_2,uVar1);
                }
                else {
                  iVar2 = memcmp(__s1,&png_hIST,4);
                  if (iVar2 == 0) {
                    png_handle_hIST(param_1,param_2,uVar1);
                  }
                  else {
                    iVar2 = memcmp(__s1,&png_oFFs,4);
                    if (iVar2 == 0) {
                      png_handle_oFFs(param_1,param_2,uVar1);
                    }
                    else {
                      iVar2 = memcmp(__s1,&png_pCAL,4);
                      if (iVar2 == 0) {
                        png_handle_pCAL(param_1,param_2,uVar1);
                      }
                      else {
                        iVar2 = memcmp(__s1,&png_sCAL,4);
                        if (iVar2 == 0) {
                          png_handle_sCAL(param_1,param_2,uVar1);
                        }
                        else {
                          iVar2 = memcmp(__s1,&png_pHYs,4);
                          if (iVar2 == 0) {
                            png_handle_pHYs(param_1,param_2,uVar1);
                          }
                          else {
                            iVar2 = memcmp(__s1,&png_sBIT,4);
                            if (iVar2 == 0) {
                              png_handle_sBIT(param_1,param_2,uVar1);
                            }
                            else {
                              iVar2 = memcmp(__s1,&png_sRGB,4);
                              if (iVar2 == 0) {
                                png_handle_sRGB(param_1,param_2,uVar1);
                              }
                              else {
                                iVar2 = memcmp(__s1,&png_iCCP,4);
                                if (iVar2 == 0) {
                                  png_handle_iCCP(param_1,param_2,uVar1);
                                }
                                else {
                                  iVar2 = memcmp(__s1,&png_sPLT,4);
                                  if (iVar2 == 0) {
                                    png_handle_sPLT(param_1,param_2,uVar1);
                                  }
                                  else {
                                    iVar2 = memcmp(__s1,&png_tEXt,4);
                                    if (iVar2 == 0) {
                                      png_handle_tEXt(param_1,param_2,uVar1);
                                    }
                                    else {
                                      iVar2 = memcmp(__s1,&png_tIME,4);
                                      if (iVar2 == 0) {
                                        png_handle_tIME(param_1,param_2,uVar1);
                                      }
                                      else {
                                        iVar2 = memcmp(__s1,&png_tRNS,4);
                                        if (iVar2 == 0) {
                                          png_handle_tRNS(param_1,param_2,uVar1);
                                        }
                                        else {
                                          iVar2 = memcmp(__s1,&png_zTXt,4);
                                          if (iVar2 == 0) {
                                            png_handle_zTXt();
                                          }
                                          else {
                                            png_handle_unknown(param_1,param_2,uVar1);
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
                      }
                    }
                  }
                }
              }
            }
          }
        }
        iVar2 = memcmp(__s1,&png_IDAT,4);
        if (iVar2 == 0) {
          *(uint *)(param_1 + 0x128) = *(uint *)(param_1 + 0x128) | 4;
        }
        png_handle_unknown(param_1,param_2,uVar1);
        iVar2 = memcmp(__s1,&png_PLTE,4);
        if (iVar2 != 0) break;
        *(uint *)(param_1 + 0x128) = *(uint *)(param_1 + 0x128) | 2;
      }
      iVar2 = memcmp(__s1,&png_IDAT,4);
    } while (iVar2 != 0);
    if ((*(uint *)(param_1 + 0x128) & 1) == 0) {
      png_error(param_1,"Missing IHDR before IDAT");
      return;
    }
    if ((*(char *)(param_1 + 0x1e6) == '\x03') && ((*(uint *)(param_1 + 0x128) & 2) == 0)) {
      png_error(param_1,"Missing PLTE before IDAT");
    }
  }
  return;
}



/* 0x00189944 png_read_update_info */

void png_read_update_info(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  
  if (param_1 == 0) {
    return;
  }
  if ((*(uint *)(param_1 + 300) & 0x40) == 0) {
    png_read_start_row();
    png_read_transform_info(param_1,param_2,extraout_r2_00,param_4);
    return;
  }
  png_warning(param_1,"Ignoring extra png_read_update_info() call; row buffer not reallocated");
  png_read_transform_info(param_1,param_2,extraout_r2,param_4);
  return;
}



/* 0x00189994 png_start_read_image */

void png_start_read_image(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if ((*(uint *)(param_1 + 300) & 0x40) == 0) {
    png_read_start_row();
    return;
  }
  return;
}



/* 0x001899ac png_read_row */

void png_read_row(int param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  undefined1 auStack_2c [8];
  
  if (param_1 != 0) {
    if ((*(uint *)(param_1 + 300) & 0x40) == 0) {
      png_read_start_row();
    }
    if ((*(char *)(param_1 + 0x1e3) != '\0') && ((*(uint *)(param_1 + 0x130) & 2) != 0)) {
      switch(*(undefined1 *)(param_1 + 0x1e4)) {
      case 0:
        if ((*(uint *)(param_1 + 0x1a4) & 7) != 0) {
          if (param_3 != 0) {
            png_combine_row(param_1,param_3,0xff);
          }
LAB_00199da4:
          png_read_finish_row(param_1);
          return;
        }
        break;
      case 1:
        if (((*(uint *)(param_1 + 0x1a4) & 7) != 0) || (*(uint *)(param_1 + 0x188) < 5)) {
          if (param_3 != 0) {
            png_combine_row(param_1,param_3,0xf);
          }
          goto LAB_00199da4;
        }
        break;
      case 2:
        if ((*(uint *)(param_1 + 0x1a4) & 7) != 4) {
          if ((param_3 != 0) && ((*(uint *)(param_1 + 0x1a4) & 4) != 0)) {
            png_combine_row(param_1,param_3,0xff);
          }
          goto LAB_00199da4;
        }
        break;
      case 3:
        if (((*(uint *)(param_1 + 0x1a4) & 3) != 0) || (*(uint *)(param_1 + 0x188) < 3)) {
          if (param_3 != 0) {
            png_combine_row(param_1,param_3,0x33);
          }
          goto LAB_00199da4;
        }
        break;
      case 4:
        if ((*(uint *)(param_1 + 0x1a4) & 3) != 2) {
          if ((param_3 != 0) && ((*(uint *)(param_1 + 0x1a4) & 2) != 0)) {
            png_combine_row(param_1,param_3,0xff);
          }
          goto LAB_00199da4;
        }
        break;
      case 5:
        if (((*(uint *)(param_1 + 0x1a4) & 1) != 0) || (*(uint *)(param_1 + 0x188) < 2)) {
          if (param_3 != 0) {
            png_combine_row(param_1,param_3,0x55);
          }
          goto LAB_00199da4;
        }
        break;
      case 6:
        if ((*(uint *)(param_1 + 0x1a4) & 1) == 0) goto LAB_00199da4;
      }
    }
    if ((*(uint *)(param_1 + 0x128) & 4) == 0) {
      png_error(param_1,"Invalid attempt to read row data");
    }
    *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(param_1 + 0x1ac);
    *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)(param_1 + 0x19c);
    do {
      if (*(int *)(param_1 + 0x138) == 0) {
        uVar6 = *(uint *)(param_1 + 0x1cc);
        while (uVar6 == 0) {
          while( true ) {
            png_crc_finish(param_1,0);
            png_read_data(param_1,auStack_2c,4);
            uVar2 = png_get_uint_31(param_1,auStack_2c);
            *(undefined4 *)(param_1 + 0x1cc) = uVar2;
            png_reset_crc(param_1);
            png_crc_read(param_1,(void *)(param_1 + 0x1dc),4);
            iVar3 = memcmp((void *)(param_1 + 0x1dc),&png_IDAT,4);
            if (iVar3 == 0) break;
            png_error(param_1,"Not enough image data");
            uVar6 = *(uint *)(param_1 + 0x1cc);
            if (uVar6 != 0) goto LAB_00199ac0;
          }
          uVar6 = *(uint *)(param_1 + 0x1cc);
        }
LAB_00199ac0:
        uVar4 = *(uint *)(param_1 + 0x170);
        *(uint *)(param_1 + 0x138) = uVar4;
        *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(param_1 + 0x16c);
        if (uVar6 < uVar4) {
          *(uint *)(param_1 + 0x138) = uVar6;
          uVar4 = uVar6;
        }
        png_crc_read(param_1,*(undefined4 *)(param_1 + 0x16c),uVar4);
        *(int *)(param_1 + 0x1cc) = *(int *)(param_1 + 0x1cc) - *(int *)(param_1 + 0x138);
      }
      iVar3 = inflate(param_1 + 0x134,1);
      if (iVar3 == 1) {
        if (((*(int *)(param_1 + 0x144) != 0) || (*(int *)(param_1 + 0x138) != 0)) ||
           (*(int *)(param_1 + 0x1cc) != 0)) {
          png_error(param_1,"Extra compressed data");
        }
        *(uint *)(param_1 + 0x128) = *(uint *)(param_1 + 0x128) | 8;
        *(uint *)(param_1 + 300) = *(uint *)(param_1 + 300) | 0x20;
        break;
      }
      if (iVar3 != 0) {
        pcVar5 = *(char **)(param_1 + 0x14c);
        if (*(char **)(param_1 + 0x14c) == (char *)0x0) {
          pcVar5 = "Decompression error";
        }
        png_error(param_1,pcVar5);
      }
    } while (*(int *)(param_1 + 0x144) != 0);
    bVar1 = *(byte *)(param_1 + 0x1e9);
    uVar6 = (uint)bVar1;
    iVar3 = *(int *)(param_1 + 0x1a0);
    *(byte *)(param_1 + 0x1cb) = bVar1;
    if (uVar6 < 8) {
      uVar4 = iVar3 * uVar6;
    }
    else {
      uVar4 = (uint)(bVar1 >> 3);
    }
    *(int *)(param_1 + 0x1c0) = iVar3;
    if (7 < uVar6) {
      uVar4 = iVar3 * uVar4;
    }
    if (uVar6 < 8) {
      uVar4 = uVar4 + 7;
    }
    pcVar5 = *(char **)(param_1 + 0x1ac);
    if (uVar6 < 8) {
      uVar4 = uVar4 >> 3;
    }
    *(undefined1 *)(param_1 + 0x1c8) = *(undefined1 *)(param_1 + 0x1e6);
    *(undefined1 *)(param_1 + 0x1ca) = *(undefined1 *)(param_1 + 0x1ea);
    *(undefined1 *)(param_1 + 0x1c9) = *(undefined1 *)(param_1 + 0x1e7);
    *(uint *)(param_1 + 0x1c4) = uVar4;
    if (*pcVar5 != '\0') {
      png_read_filter_row(param_1,param_1 + 0x1c0,pcVar5 + 1,*(int *)(param_1 + 0x1a8) + 1,*pcVar5);
      pcVar5 = *(char **)(param_1 + 0x1ac);
    }
    png_memcpy_check(param_1,*(undefined4 *)(param_1 + 0x1a8),pcVar5,*(int *)(param_1 + 0x198) + 1);
    if (((*(uint *)(param_1 + 0x2f0) & 4) != 0) && (*(char *)(param_1 + 0x2f8) == '@')) {
      png_do_read_intrapixel(param_1 + 0x1c0,*(int *)(param_1 + 0x1ac) + 1);
    }
    if ((*(int *)(param_1 + 0x130) != 0) || ((*(uint *)(param_1 + 300) & 0x400000) != 0)) {
      png_do_read_transformations(param_1);
    }
    if ((*(char *)(param_1 + 0x1e3) == '\0') || ((*(uint *)(param_1 + 0x130) & 2) == 0)) {
      if (param_2 != 0) {
        png_combine_row(param_1,param_2,0xff);
      }
      if (param_3 != 0) {
        png_combine_row(param_1,param_3,0xff);
      }
    }
    else {
      if (*(byte *)(param_1 + 0x1e4) < 6) {
        png_do_read_interlace(param_1);
      }
      if (param_3 != 0) {
        png_combine_row(param_1,param_3,
                        *(undefined4 *)(png_pass_dsp_mask + (uint)*(byte *)(param_1 + 0x1e4) * 4));
      }
      if (param_2 != 0) {
        png_combine_row(param_1,param_2,
                        *(undefined4 *)(png_pass_mask + (uint)*(byte *)(param_1 + 0x1e4) * 4));
      }
    }
    png_read_finish_row(param_1);
    if (*(code **)(param_1 + 600) != (code *)0x0) {
      (**(code **)(param_1 + 600))
                (param_1,*(undefined4 *)(param_1 + 0x1a4),*(undefined1 *)(param_1 + 0x1e4));
    }
  }
  return;
}



/* 0x00189f48 png_read_rows */

void png_read_rows(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 != (undefined4 *)0x0 && param_3 != (undefined4 *)0x0) {
    if (param_4 == 0) {
      return;
    }
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      png_read_row(param_1,*param_2,*param_3);
      param_2 = param_2 + 1;
      param_3 = param_3 + 1;
    } while (iVar1 != param_4);
    return;
  }
  if (param_2 != (undefined4 *)0x0) {
    iVar1 = 0;
    if (param_4 == 0) {
      return;
    }
    do {
      iVar1 = iVar1 + 1;
      png_read_row(param_1,*param_2,0);
      param_2 = param_2 + 1;
    } while (iVar1 != param_4);
    return;
  }
  if (param_3 == (undefined4 *)0x0) {
    return;
  }
  if (param_4 == 0) {
    return;
  }
  iVar1 = 0;
  do {
    iVar1 = iVar1 + 1;
    png_read_row(param_1,0,*param_3);
    param_3 = param_3 + 1;
  } while (iVar1 != param_4);
  return;
}



/* 0x0018a008 png_read_image */

void png_read_image(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == 0) {
    return;
  }
  iVar1 = png_set_interlace_handling();
  iVar4 = *(int *)(param_1 + 0x18c);
  *(int *)(param_1 + 400) = iVar4;
  if (iVar1 < 1) {
    return;
  }
  iVar5 = 0;
  do {
    if (iVar4 != 0) {
      iVar2 = 0;
      puVar3 = param_2;
      do {
        iVar2 = iVar2 + 1;
        png_read_row(param_1,*puVar3,0);
        puVar3 = puVar3 + 1;
      } while (iVar2 != iVar4);
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != iVar1);
  return;
}



/* 0x0018a06c png_read_end */

void png_read_end(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *__s1;
  undefined1 auStack_2c [8];
  
  if (param_1 != 0) {
    png_crc_finish(param_1,0);
    __s1 = (void *)(param_1 + 0x1dc);
    do {
      while( true ) {
        png_read_data(param_1,auStack_2c,4);
        iVar1 = png_get_uint_31(param_1,auStack_2c);
        png_reset_crc(param_1);
        png_crc_read(param_1,__s1,4);
        iVar2 = memcmp(__s1,&png_IHDR,4);
        if (iVar2 != 0) break;
        png_handle_IHDR(param_1,param_2,iVar1);
        uVar3 = *(uint *)(param_1 + 0x128);
LAB_0019a0cc:
        if ((uVar3 & 0x10) != 0) {
          return;
        }
      }
      iVar2 = memcmp(__s1,&png_IEND,4);
      if (iVar2 == 0) {
        png_handle_IEND(param_1,param_2,iVar1);
        uVar3 = *(uint *)(param_1 + 0x128);
        goto LAB_0019a0cc;
      }
      iVar2 = png_handle_as_unknown(param_1,__s1);
      if (iVar2 == 0) {
        iVar2 = memcmp(__s1,&png_IDAT,4);
        if (iVar2 == 0) {
          if ((iVar1 != 0) || ((*(uint *)(param_1 + 0x128) & 0x2000) != 0)) {
            png_error(param_1,"Too many IDAT\'s found");
          }
          png_crc_finish(param_1,iVar1);
          uVar3 = *(uint *)(param_1 + 0x128);
        }
        else {
          iVar2 = memcmp(__s1,&png_PLTE,4);
          if (iVar2 == 0) {
            png_handle_PLTE(param_1,param_2,iVar1);
            uVar3 = *(uint *)(param_1 + 0x128);
          }
          else {
            iVar2 = memcmp(__s1,&png_bKGD,4);
            if (iVar2 == 0) {
              png_handle_bKGD(param_1,param_2,iVar1);
              uVar3 = *(uint *)(param_1 + 0x128);
            }
            else {
              iVar2 = memcmp(__s1,&png_cHRM,4);
              if (iVar2 == 0) {
                png_handle_cHRM(param_1,param_2,iVar1);
                uVar3 = *(uint *)(param_1 + 0x128);
              }
              else {
                iVar2 = memcmp(__s1,&png_gAMA,4);
                if (iVar2 == 0) {
                  png_handle_gAMA(param_1,param_2,iVar1);
                  uVar3 = *(uint *)(param_1 + 0x128);
                }
                else {
                  iVar2 = memcmp(__s1,&png_hIST,4);
                  if (iVar2 == 0) {
                    png_handle_hIST(param_1,param_2,iVar1);
                    uVar3 = *(uint *)(param_1 + 0x128);
                  }
                  else {
                    iVar2 = memcmp(__s1,&png_oFFs,4);
                    if (iVar2 == 0) {
                      png_handle_oFFs(param_1,param_2,iVar1);
                      uVar3 = *(uint *)(param_1 + 0x128);
                    }
                    else {
                      iVar2 = memcmp(__s1,&png_pCAL,4);
                      if (iVar2 == 0) {
                        png_handle_pCAL(param_1,param_2,iVar1);
                        uVar3 = *(uint *)(param_1 + 0x128);
                      }
                      else {
                        iVar2 = memcmp(__s1,&png_sCAL,4);
                        if (iVar2 == 0) {
                          png_handle_sCAL(param_1,param_2,iVar1);
                          uVar3 = *(uint *)(param_1 + 0x128);
                        }
                        else {
                          iVar2 = memcmp(__s1,&png_pHYs,4);
                          if (iVar2 == 0) {
                            png_handle_pHYs(param_1,param_2,iVar1);
                            uVar3 = *(uint *)(param_1 + 0x128);
                          }
                          else {
                            iVar2 = memcmp(__s1,&png_sBIT,4);
                            if (iVar2 == 0) {
                              png_handle_sBIT(param_1,param_2,iVar1);
                              uVar3 = *(uint *)(param_1 + 0x128);
                            }
                            else {
                              iVar2 = memcmp(__s1,&png_sRGB,4);
                              if (iVar2 == 0) {
                                png_handle_sRGB(param_1,param_2,iVar1);
                                uVar3 = *(uint *)(param_1 + 0x128);
                              }
                              else {
                                iVar2 = memcmp(__s1,&png_iCCP,4);
                                if (iVar2 == 0) {
                                  png_handle_iCCP(param_1,param_2,iVar1);
                                  uVar3 = *(uint *)(param_1 + 0x128);
                                }
                                else {
                                  iVar2 = memcmp(__s1,&png_sPLT,4);
                                  if (iVar2 == 0) {
                                    png_handle_sPLT(param_1,param_2,iVar1);
                                    uVar3 = *(uint *)(param_1 + 0x128);
                                  }
                                  else {
                                    iVar2 = memcmp(__s1,&png_tEXt,4);
                                    if (iVar2 == 0) {
                                      png_handle_tEXt(param_1,param_2,iVar1);
                                      uVar3 = *(uint *)(param_1 + 0x128);
                                    }
                                    else {
                                      iVar2 = memcmp(__s1,&png_tIME,4);
                                      if (iVar2 == 0) {
                                        png_handle_tIME(param_1,param_2,iVar1);
                                        uVar3 = *(uint *)(param_1 + 0x128);
                                      }
                                      else {
                                        iVar2 = memcmp(__s1,&png_tRNS,4);
                                        if (iVar2 == 0) {
                                          png_handle_tRNS(param_1,param_2,iVar1);
                                          uVar3 = *(uint *)(param_1 + 0x128);
                                        }
                                        else {
                                          iVar2 = memcmp(__s1,&png_zTXt,4);
                                          if (iVar2 == 0) {
                                            png_handle_zTXt();
                                            uVar3 = *(uint *)(param_1 + 0x128);
                                          }
                                          else {
                                            png_handle_unknown(param_1,param_2,iVar1);
                                            uVar3 = *(uint *)(param_1 + 0x128);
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
                      }
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_0019a0cc;
      }
      iVar2 = memcmp(__s1,&png_IDAT,4);
      if ((iVar2 == 0) && ((iVar1 != 0 || ((*(uint *)(param_1 + 0x128) & 0x2000) != 0)))) {
        png_error(param_1,"Too many IDAT\'s found");
      }
      png_handle_unknown(param_1,param_2,iVar1);
      iVar1 = memcmp(__s1,&png_PLTE,4);
      uVar3 = *(uint *)(param_1 + 0x128);
      if (iVar1 == 0) {
        uVar3 = uVar3 | 2;
        *(uint *)(param_1 + 0x128) = uVar3;
      }
    } while ((uVar3 & 0x10) == 0);
  }
  return;
}



/* 0x0018a608 png_read_destroy */

void png_read_destroy(void *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 auStack_120 [260];
  
  if (param_2 != 0) {
    png_info_destroy();
  }
  if (param_3 != 0) {
    png_info_destroy(param_1,param_3);
  }
  png_free(param_1,*(undefined4 *)((int)param_1 + 0x16c));
  png_free(param_1,*(undefined4 *)((int)param_1 + 0x310));
  png_free(param_1,*(undefined4 *)((int)param_1 + 0x1a8));
  png_free(param_1,*(undefined4 *)((int)param_1 + 0x2ac));
  png_free(param_1,*(undefined4 *)((int)param_1 + 0x2b0));
  png_free(param_1,*(undefined4 *)((int)param_1 + 0x224));
  png_free(param_1,*(undefined4 *)((int)param_1 + 0x228));
  png_free(param_1,*(undefined4 *)((int)param_1 + 0x22c));
  uVar3 = *(uint *)((int)param_1 + 0x2d4);
  if ((uVar3 & 0x1000) == 0) {
    uVar4 = uVar3 & 0xffffefff;
    *(uint *)((int)param_1 + 0x2d4) = uVar4;
  }
  else {
    png_zfree(param_1,*(undefined4 *)((int)param_1 + 0x1d4));
    uVar3 = *(uint *)((int)param_1 + 0x2d4);
    uVar4 = uVar3 & 0xffffefff;
    *(uint *)((int)param_1 + 0x2d4) = uVar4;
  }
  if ((uVar3 & 0x2000) != 0) {
    png_free(param_1,*(undefined4 *)((int)param_1 + 0x248));
    uVar4 = *(uint *)((int)param_1 + 0x2d4);
  }
  uVar3 = uVar4 & 0xffffdfff;
  *(uint *)((int)param_1 + 0x2d4) = uVar3;
  if ((uVar4 & 8) != 0) {
    png_free(param_1,*(undefined4 *)((int)param_1 + 0x2b4));
    uVar3 = *(uint *)((int)param_1 + 0x2d4);
  }
  iVar5 = *(int *)((int)param_1 + 0x230);
  *(uint *)((int)param_1 + 0x2d4) = uVar3 & 0xfffffff7;
  if (iVar5 != 0) {
    iVar1 = 1 << (8U - *(int *)((int)param_1 + 0x218) & 0xff);
    if (0 < iVar1) {
      iVar6 = 0;
      while( true ) {
        iVar2 = iVar6 * 4;
        iVar6 = iVar6 + 1;
        png_free(param_1,*(undefined4 *)(iVar5 + iVar2));
        if (iVar6 == iVar1) break;
        iVar5 = *(int *)((int)param_1 + 0x230);
      }
      iVar5 = *(int *)((int)param_1 + 0x230);
    }
    png_free(param_1,iVar5);
  }
  iVar5 = *(int *)((int)param_1 + 0x234);
  if (iVar5 != 0) {
    iVar1 = 1 << (8U - *(int *)((int)param_1 + 0x218) & 0xff);
    if (0 < iVar1) {
      iVar6 = 0;
      while( true ) {
        iVar2 = iVar6 * 4;
        iVar6 = iVar6 + 1;
        png_free(param_1,*(undefined4 *)(iVar5 + iVar2));
        if (iVar6 == iVar1) break;
        iVar5 = *(int *)((int)param_1 + 0x234);
      }
      iVar5 = *(int *)((int)param_1 + 0x234);
    }
    png_free(param_1,iVar5);
  }
  iVar5 = *(int *)((int)param_1 + 0x238);
  if (iVar5 != 0) {
    iVar1 = 1 << (8U - *(int *)((int)param_1 + 0x218) & 0xff);
    if (0 < iVar1) {
      iVar6 = 0;
      do {
        iVar2 = iVar6 * 4;
        iVar6 = iVar6 + 1;
        png_free(param_1,*(undefined4 *)(iVar5 + iVar2));
        iVar5 = *(int *)((int)param_1 + 0x238);
      } while (iVar6 != iVar1);
    }
    png_free(param_1);
  }
  png_free(param_1,*(undefined4 *)((int)param_1 + 0x2d0));
  inflateEnd((int)param_1 + 0x134);
  png_free(param_1,*(undefined4 *)((int)param_1 + 0x270));
  png_free(param_1,*(undefined4 *)((int)param_1 + 0x2a4));
  memcpy(auStack_120,param_1,0x100);
  uVar10 = *(undefined4 *)((int)param_1 + 0x100);
  uVar9 = *(undefined4 *)((int)param_1 + 0x104);
  uVar8 = *(undefined4 *)((int)param_1 + 0x108);
  uVar7 = *(undefined4 *)((int)param_1 + 0x30c);
  memset(param_1,0,0x340);
  *(undefined4 *)((int)param_1 + 0x100) = uVar10;
  *(undefined4 *)((int)param_1 + 0x104) = uVar9;
  *(undefined4 *)((int)param_1 + 0x108) = uVar8;
  *(undefined4 *)((int)param_1 + 0x30c) = uVar7;
  memcpy(param_1,auStack_120,0x100);
  return;
}



/* 0x0018a8a0 png_destroy_read_struct */

void png_destroy_read_struct(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (param_1 == (int *)0x0) {
    uVar4 = 0;
    uVar5 = 0;
    iVar1 = 0;
  }
  else {
    iVar1 = *param_1;
    uVar5 = *(undefined4 *)(iVar1 + 0x30c);
    uVar4 = *(undefined4 *)(iVar1 + 0x304);
  }
  if (param_2 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *param_2;
  }
  if (param_3 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *param_3;
  }
  png_read_destroy(iVar1,iVar3,iVar2,param_4,param_4);
  if (iVar3 != 0) {
    png_free_data(iVar1,iVar3,0x4000,0xffffffff);
    png_destroy_struct_2(iVar3,uVar5,uVar4);
    *param_2 = 0;
  }
  if (iVar2 != 0) {
    png_free_data(iVar1,iVar2,0x4000,0xffffffff);
    png_destroy_struct_2(iVar2,uVar5,uVar4);
    *param_3 = 0;
  }
  if (iVar1 == 0) {
    return;
  }
  png_destroy_struct_2(iVar1,uVar5,uVar4);
  *param_1 = 0;
  return;
}



/* 0x0018a97c png_set_read_status_fn */

void png_set_read_status_fn(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 600) = param_2;
  }
  return;
}



/* 0x0018a988 png_read_png */

void png_read_png(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_1c [2];
  
  if (param_1 != 0) {
    if ((param_3 & 0x400) != 0) {
      png_set_invert_alpha();
    }
    png_read_info(param_1,param_2);
    if (0x3fffffff < *(uint *)(param_2 + 4)) {
      png_error(param_1,"Image is too high to process with png_read_png()");
    }
    if ((param_3 & 1) != 0) {
      png_set_strip_16(param_1);
    }
    if ((param_3 & 2) != 0) {
      png_set_strip_alpha(param_1);
    }
    if ((param_3 & 8) != 0) {
      png_set_packswap(param_1);
    }
    if (((param_3 & 0x10) != 0) &&
       (((*(byte *)(param_1 + 0x1e7) < 8 || (*(char *)(param_1 + 0x1e6) == '\x03')) ||
        (iVar2 = png_get_valid(param_1,param_2,0x10), iVar2 != 0)))) {
      png_set_expand(param_1);
    }
    if ((param_3 & 0x20) != 0) {
      png_set_invert_mono(param_1);
    }
    if (((param_3 & 0x40) != 0) && (iVar2 = png_get_valid(param_1,param_2,2), iVar2 != 0)) {
      png_get_sBIT(param_1,param_2,local_1c);
      png_set_shift(param_1,local_1c[0]);
    }
    if ((param_3 & 0x80) != 0) {
      png_set_bgr(param_1);
    }
    if ((param_3 & 0x100) != 0) {
      png_set_swap_alpha(param_1);
    }
    if ((param_3 & 0x200) != 0) {
      png_set_swap(param_1);
    }
    png_read_update_info(param_1,param_2);
    png_free_data(param_1,param_2,0x40,0);
    iVar2 = *(int *)(param_2 + 0xf8);
    if (iVar2 == 0) {
      iVar2 = png_malloc(param_1,*(int *)(param_2 + 4) << 2);
      *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x40;
      *(int *)(param_2 + 0xf8) = iVar2;
      if (0 < *(int *)(param_2 + 4)) {
        iVar3 = 0;
        while( true ) {
          uVar1 = png_get_rowbytes(param_1,param_2);
          uVar1 = png_malloc(param_1,uVar1);
          *(undefined4 *)(iVar2 + iVar3 * 4) = uVar1;
          iVar3 = iVar3 + 1;
          if (*(int *)(param_2 + 4) <= iVar3) break;
          iVar2 = *(int *)(param_2 + 0xf8);
        }
        iVar2 = *(int *)(param_2 + 0xf8);
      }
    }
    png_read_image(param_1,iVar2);
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x8000;
    png_read_end(param_1,param_2);
  }
  return;
}



/* 0x0018abc4 png_default_read_data */

void png_default_read_data(int param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  
  if (param_1 == 0) {
    return;
  }
  sVar1 = fread(param_2,1,param_3,*(FILE **)(param_1 + 0x114));
  if (sVar1 == param_3) {
    return;
  }
  png_error(param_1,"Read Error");
  return;
}



/* 0x0018ac04 png_read_data */

void png_read_data(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(code **)(param_1 + 0x110) == (code *)0x0) {
    png_error(param_1,"Call to NULL read function",param_3,param_4);
    return;
  }
  (**(code **)(param_1 + 0x110))();
  return;
}



/* 0x0018ac30 png_set_read_fn */

void png_set_read_fn(int param_1,undefined4 param_2,int param_3)

{
  if (param_1 == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x114) = param_2;
  if (param_3 == 0) {
    *(code **)(param_1 + 0x110) = png_default_read_data;
  }
  else {
    *(int *)(param_1 + 0x110) = param_3;
  }
  if (*(int *)(param_1 + 0x10c) != 0) {
    *(undefined4 *)(param_1 + 0x10c) = 0;
    png_warning(param_1,"It\'s an error to set both read_data_fn and write_data_fn in the ");
    png_warning(param_1,"same structure.  Resetting write_data_fn to NULL.");
  }
  *(undefined4 *)(param_1 + 0x20c) = 0;
  return;
}



/* 0x0018aca8 png_set_crc_action */

void png_set_crc_action(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 != 0) {
    switch(param_2) {
    case 2:
      png_warning(param_1,"Can\'t discard critical data on CRC error.");
    default:
      *(uint *)(param_1 + 300) = *(uint *)(param_1 + 300) & 0xfffff3ff;
      break;
    case 3:
      *(uint *)(param_1 + 300) = *(uint *)(param_1 + 300) & 0xfffff3ff | 0x400;
      break;
    case 4:
      *(uint *)(param_1 + 300) = *(uint *)(param_1 + 300) | 0xc00;
      break;
    case 5:
    }
    switch(param_3) {
    case 1:
      *(uint *)(param_1 + 300) = *(uint *)(param_1 + 300) & 0xfffffcff | 0x200;
      return;
    case 2:
    default:
      *(uint *)(param_1 + 300) = *(uint *)(param_1 + 300) & 0xfffffcff;
      break;
    case 3:
      *(uint *)(param_1 + 300) = *(uint *)(param_1 + 300) & 0xfffffcff | 0x100;
      return;
    case 4:
      *(uint *)(param_1 + 300) = *(uint *)(param_1 + 300) | 0x300;
      return;
    case 5:
    }
  }
  return;
}



/* 0x0018ada0 png_set_background */

void png_set_background(int param_1,undefined4 *param_2,int param_3,int param_4,double param_5)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (param_1 != 0) {
    if (param_3 == 0) {
      png_warning(param_1,"Application must supply a known background gamma");
      return;
    }
    *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 0x80;
    uVar1 = 0;
    if (param_4 != 0) {
      uVar1 = 0x100;
    }
    uVar2 = param_2[1];
    if (param_4 == 0) {
      uVar1 = 0;
    }
    *(undefined4 *)(param_1 + 0x1f8) = *param_2;
    *(undefined4 *)(param_1 + 0x1fc) = uVar2;
    *(undefined2 *)(param_1 + 0x200) = *(undefined2 *)(param_2 + 2);
    *(float *)(param_1 + 500) = (float)param_5;
    *(char *)(param_1 + 0x1f0) = (char)param_3;
    *(uint *)(param_1 + 0x130) = uVar1 | *(uint *)(param_1 + 0x130);
  }
  return;
}



/* 0x0018ae20 png_set_strip_16 */

void png_set_strip_16(int param_1)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 0x400;
  }
  return;
}



/* 0x0018ae34 png_set_strip_alpha */

void png_set_strip_alpha(int param_1)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 300) = *(uint *)(param_1 + 300) | 0x400000;
  }
  return;
}



/* 0x0018ae48 png_set_dither */

void png_set_dither(int param_1,byte *param_2,uint param_3,uint param_4,int param_5,int param_6)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  void *pvVar9;
  uint uVar10;
  byte *pbVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  uint extraout_r3;
  uint uVar18;
  uint uVar19;
  int *piVar20;
  uint uVar21;
  int *piVar22;
  byte *pbVar23;
  byte *pbVar24;
  int iVar25;
  uint uVar26;
  byte bVar27;
  undefined1 uVar28;
  int *piVar29;
  uint uVar30;
  byte *local_48;
  int local_40;
  byte *local_3c;
  int *local_34;
  
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 0x40;
    if (param_6 == 0) {
      iVar5 = png_malloc(param_1,param_3);
      *(int *)(param_1 + 0x2b0) = iVar5;
      if (0 < (int)param_3) {
        uVar18 = 0;
        while( true ) {
          *(char *)(iVar5 + uVar18) = (char)uVar18;
          uVar18 = uVar18 + 1;
          if (uVar18 == param_3) break;
          iVar5 = *(int *)(param_1 + 0x2b0);
        }
      }
    }
    if ((int)param_4 < (int)param_3) {
      if (param_5 == 0) {
        uVar7 = png_malloc(param_1,param_3);
        *(undefined4 *)(param_1 + 0x318) = uVar7;
        uVar7 = png_malloc(param_1,param_3);
        *(undefined4 *)(param_1 + 0x31c) = uVar7;
        uVar18 = 0;
        if (0 < (int)param_3) {
          do {
            *(char *)(*(int *)(param_1 + 0x318) + uVar18) = (char)uVar18;
            *(char *)(*(int *)(param_1 + 0x31c) + uVar18) = (char)uVar18;
            uVar18 = uVar18 + 1;
          } while (uVar18 != param_3);
        }
        piVar8 = (int *)png_malloc(param_1,0xc04);
        iVar5 = 0;
        do {
          *(undefined4 *)((int)piVar8 + iVar5) = 0;
          iVar5 = iVar5 + 4;
        } while (iVar5 != 0xc04);
        piVar20 = (int *)0x0;
        local_40 = 0x60;
        uVar18 = param_3;
        do {
          uVar19 = 0;
          pbVar15 = param_2;
          do {
            if ((int)(uVar18 - 1) <= (int)uVar19) {
              if (piVar20 != (int *)0x0) {
                iVar5 = 0;
                local_34 = piVar8 + -1;
                do {
                  local_34 = local_34 + 1;
                  for (piVar29 = (int *)*local_34; piVar29 != (int *)0x0; piVar29 = (int *)*piVar29)
                  {
                    iVar12 = *(int *)(param_1 + 0x318);
                    uVar19 = (uint)*(byte *)(piVar29 + 1);
                    if (((int)(uint)*(byte *)(iVar12 + uVar19) < (int)uVar18) &&
                       (uVar30 = (uint)*(byte *)((int)piVar29 + 5),
                       (int)(uint)*(byte *)(iVar12 + uVar30) < (int)uVar18)) {
                      uVar21 = uVar18 & 1;
                      uVar18 = uVar18 - 1;
                      if (uVar21 == 0) {
                        uVar21 = uVar19;
                      }
                      else {
                        uVar21 = uVar30;
                        uVar30 = uVar19;
                      }
                      iVar12 = (uint)*(byte *)(iVar12 + uVar30) * 3;
                      bVar27 = (param_2 + uVar18 * 3)[2];
                      *(undefined2 *)(param_2 + iVar12) = *(undefined2 *)(param_2 + uVar18 * 3);
                      param_2[iVar12 + 2] = bVar27;
                      iVar12 = *(int *)(param_1 + 0x318);
                      if ((param_6 == 0) && (0 < (int)param_3)) {
                        uVar10 = (uint)*(byte *)(iVar12 + uVar30);
                        uVar19 = 0;
                        do {
                          iVar6 = *(int *)(param_1 + 0x2b0);
                          uVar26 = (uint)*(byte *)(iVar6 + uVar19);
                          if (uVar26 == uVar10) {
                            *(undefined1 *)(iVar6 + uVar19) = *(undefined1 *)(iVar12 + uVar21);
                            iVar6 = *(int *)(param_1 + 0x2b0);
                            iVar12 = *(int *)(param_1 + 0x318);
                            uVar26 = (uint)*(byte *)(iVar6 + uVar19);
                            uVar10 = (uint)*(byte *)(iVar12 + uVar30);
                          }
                          if (uVar26 == uVar18) {
                            *(char *)(iVar6 + uVar19) = (char)uVar10;
                            iVar12 = *(int *)(param_1 + 0x318);
                            uVar10 = (uint)*(byte *)(iVar12 + uVar30);
                          }
                          uVar28 = (undefined1)uVar10;
                          uVar19 = uVar19 + 1;
                        } while (uVar19 != param_3);
                      }
                      else {
                        uVar28 = *(undefined1 *)(iVar12 + uVar30);
                      }
                      *(undefined1 *)(iVar12 + (uint)*(byte *)(*(int *)(param_1 + 0x31c) + uVar18))
                           = uVar28;
                      *(undefined1 *)
                       (*(int *)(param_1 + 0x31c) +
                       (uint)*(byte *)(*(int *)(param_1 + 0x318) + uVar30)) =
                           *(undefined1 *)(*(int *)(param_1 + 0x31c) + uVar18);
                      *(char *)(*(int *)(param_1 + 0x318) + uVar30) = (char)uVar18;
                      *(char *)(*(int *)(param_1 + 0x31c) + uVar18) = (char)uVar30;
                    }
                    if ((int)uVar18 <= (int)param_4) goto LAB_0019aedc;
                  }
                  iVar5 = iVar5 + 1;
                } while (iVar5 <= local_40);
              }
              goto LAB_0019aedc;
            }
            uVar19 = uVar19 + 1;
            if ((int)uVar19 < (int)uVar18) {
              uVar30 = uVar19;
              pbVar11 = pbVar15;
              do {
                while( true ) {
                  pbVar23 = pbVar11 + 3;
                  iVar5 = (uint)*pbVar15 - (uint)*pbVar23;
                  if (iVar5 < 0) {
                    iVar5 = -iVar5;
                  }
                  iVar12 = (uint)pbVar15[1] - (uint)pbVar11[4];
                  if (iVar12 < 0) {
                    iVar12 = -iVar12;
                  }
                  iVar6 = (uint)pbVar15[2] - (uint)pbVar11[5];
                  if (iVar6 < 0) {
                    iVar6 = -iVar6;
                  }
                  iVar6 = iVar5 + iVar12 + iVar6;
                  pbVar11 = pbVar23;
                  if (local_40 < iVar6) break;
                  piVar20 = (int *)png_malloc_warn(param_1,8);
                  if (piVar20 == (int *)0x0) goto LAB_0019aed8;
                  iVar5 = piVar8[iVar6];
                  *(char *)((int)piVar20 + 5) = (char)uVar30;
                  uVar30 = uVar30 + 1;
                  *(char *)(piVar20 + 1) = (char)uVar19 + -1;
                  *piVar20 = iVar5;
                  piVar8[iVar6] = (int)piVar20;
                  if (uVar30 == uVar18) goto LAB_0019b210;
                }
                uVar30 = uVar30 + 1;
              } while (uVar30 != uVar18);
            }
LAB_0019b210:
            pbVar15 = pbVar15 + 3;
          } while (piVar20 != (int *)0x0);
LAB_0019aed8:
          piVar20 = (int *)0x0;
LAB_0019aedc:
          piVar29 = piVar8;
          do {
            piVar22 = piVar29 + 1;
            piVar13 = (int *)*piVar29;
            while (piVar13 != (int *)0x0) {
              piVar13 = (int *)*piVar13;
              png_free(param_1);
              piVar20 = piVar13;
            }
            *piVar29 = 0;
            piVar29 = piVar22;
          } while (piVar22 != piVar8 + 0x301);
          local_40 = local_40 + 0x60;
        } while ((int)param_4 < (int)uVar18);
        png_free(param_1,piVar8);
        png_free(param_1,*(undefined4 *)(param_1 + 0x31c));
        png_free(param_1,*(undefined4 *)(param_1 + 0x318));
        *(undefined4 *)(param_1 + 0x31c) = 0;
        *(undefined4 *)(param_1 + 0x318) = 0;
        param_3 = param_4;
      }
      else {
        iVar5 = png_malloc(param_1,param_3);
        uVar18 = extraout_r3;
        if (0 < (int)param_3) {
          uVar18 = 0;
        }
        *(int *)(param_1 + 0x314) = iVar5;
        if (0 < (int)param_3) {
          while( true ) {
            *(char *)(iVar5 + uVar18) = (char)uVar18;
            uVar18 = uVar18 + 1;
            if (uVar18 == param_3) break;
            iVar5 = *(int *)(param_1 + 0x314);
          }
        }
        iVar5 = param_3 - 1;
        if ((int)param_4 <= iVar5) {
          while (0 < iVar5) {
            bVar3 = true;
            iVar12 = 0;
            do {
              iVar6 = *(int *)(param_1 + 0x314);
              iVar14 = iVar12 + 1;
              bVar27 = *(byte *)(iVar6 + iVar12);
              if (*(ushort *)(param_5 + (uint)bVar27 * 2) <
                  *(ushort *)(param_5 + (uint)*(byte *)(iVar6 + iVar14) * 2)) {
                *(byte *)(iVar6 + iVar12) = *(byte *)(iVar6 + iVar14);
                bVar3 = false;
                *(byte *)(*(int *)(param_1 + 0x314) + iVar14) = bVar27;
              }
              iVar12 = iVar14;
            } while (iVar14 != iVar5);
            if ((bVar3) || (iVar5 = iVar5 + -1, iVar5 < (int)param_4)) break;
          }
        }
        if (param_6 == 0) {
          if (0 < (int)param_4) {
            uVar18 = 0;
            pbVar15 = param_2;
            uVar19 = param_3;
            do {
              if ((int)param_4 <= (int)(uint)*(byte *)(*(int *)(param_1 + 0x314) + uVar18)) {
                pbVar11 = (byte *)(*(int *)(param_1 + 0x314) + uVar19);
                do {
                  pbVar11 = pbVar11 + -1;
                  uVar19 = uVar19 - 1;
                } while ((int)param_4 <= (int)(uint)*pbVar11);
                iVar5 = uVar19 * 3;
                bVar27 = pbVar15[2];
                bVar1 = param_2[iVar5];
                bVar2 = param_2[iVar5 + 2];
                *(undefined2 *)(param_2 + iVar5) = *(undefined2 *)pbVar15;
                param_2[iVar5 + 2] = bVar27;
                pbVar15[1] = param_2[iVar5 + 1];
                pbVar15[2] = bVar2;
                *pbVar15 = bVar1;
                *(char *)(*(int *)(param_1 + 0x2b0) + uVar19) = (char)uVar18;
                *(char *)(*(int *)(param_1 + 0x2b0) + uVar18) = (char)uVar19;
              }
              uVar18 = uVar18 + 1;
              pbVar15 = pbVar15 + 3;
            } while (uVar18 != param_4);
          }
          if (0 < (int)param_3) {
            uVar18 = 0;
            do {
              uVar19 = (uint)*(byte *)(*(int *)(param_1 + 0x2b0) + uVar18);
              if ((int)param_4 <= (int)uVar19) {
                iVar5 = uVar19 * 3;
                iVar12 = (uint)param_2[iVar5] - (uint)*param_2;
                if (iVar12 < 0) {
                  iVar12 = -iVar12;
                }
                iVar6 = (uint)param_2[iVar5 + 1] - (uint)param_2[1];
                if (iVar6 < 0) {
                  iVar6 = -iVar6;
                }
                iVar14 = (uint)param_2[iVar5 + 2] - (uint)param_2[2];
                if (iVar14 < 0) {
                  iVar14 = -iVar14;
                }
                iVar14 = iVar12 + iVar6 + iVar14;
                if ((int)param_4 < 2) {
                  uVar28 = 0;
                }
                else {
                  uVar30 = 0;
                  uVar19 = 1;
                  pbVar15 = param_2;
                  do {
                    iVar12 = (uint)param_2[iVar5 + 1] - (uint)pbVar15[4];
                    iVar6 = (uint)param_2[iVar5] - (uint)pbVar15[3];
                    if (iVar12 < 0) {
                      iVar12 = -iVar12;
                    }
                    if (iVar6 < 0) {
                      iVar6 = -iVar6;
                    }
                    iVar25 = (uint)param_2[iVar5 + 2] - (uint)pbVar15[5];
                    if (iVar25 < 0) {
                      iVar25 = -iVar25;
                    }
                    iVar25 = iVar6 + iVar12 + iVar25;
                    if (iVar25 < iVar14) {
                      iVar14 = iVar25;
                      uVar30 = uVar19;
                    }
                    uVar19 = uVar19 + 1;
                    pbVar15 = pbVar15 + 3;
                  } while (uVar19 != param_4);
                  uVar28 = (undefined1)uVar30;
                }
                *(undefined1 *)(*(int *)(param_1 + 0x2b0) + uVar18) = uVar28;
              }
              uVar18 = uVar18 + 1;
            } while (uVar18 != param_3);
          }
          iVar5 = *(int *)(param_1 + 0x314);
        }
        else {
          iVar5 = *(int *)(param_1 + 0x314);
          if (0 < (int)param_4) {
            uVar18 = 0;
            do {
              if ((int)param_4 <= (int)(uint)*(byte *)(iVar5 + uVar18)) {
                pbVar15 = (byte *)(iVar5 + param_3);
                do {
                  pbVar15 = pbVar15 + -1;
                  param_3 = param_3 - 1;
                } while ((int)param_4 <= (int)(uint)*pbVar15);
                bVar27 = (param_2 + param_3 * 3)[2];
                *(undefined2 *)(param_2 + uVar18 * 3) = *(undefined2 *)(param_2 + param_3 * 3);
                param_2[uVar18 * 3 + 2] = bVar27;
                iVar5 = *(int *)(param_1 + 0x314);
              }
              uVar18 = uVar18 + 1;
            } while (uVar18 != param_4);
          }
        }
        png_free(param_1,iVar5);
        *(undefined4 *)(param_1 + 0x314) = 0;
        param_3 = param_4;
      }
    }
    if (*(int *)(param_1 + 0x1d4) == 0) {
      *(byte **)(param_1 + 0x1d4) = param_2;
    }
    *(short *)(param_1 + 0x1d8) = (short)param_3;
    if (param_6 != 0) {
      pvVar9 = (void *)png_malloc(param_1,0x8000);
      *(void **)(param_1 + 0x2ac) = pvVar9;
      memset(pvVar9,0,0x8000);
      pvVar9 = (void *)png_malloc(param_1,0x8000);
      memset(pvVar9,0xff,0x8000);
      if (0 < (int)param_3) {
        bVar27 = 0;
        local_34 = (int *)0x0;
        do {
          local_3c = (byte *)0x0;
          local_48 = param_2 + (int)local_34;
          pbVar15 = (byte *)(uint)(*local_48 >> 3);
          uVar18 = (uint)(local_48[2] >> 3);
          pbVar11 = (byte *)(uint)(local_48[1] >> 3);
          do {
            iVar5 = 0;
            if ((int)pbVar15 < (int)local_3c) {
              local_48 = local_3c + -(int)pbVar15;
              pbVar16 = pbVar15;
              pbVar23 = local_3c;
            }
            else {
              pbVar16 = local_3c;
              pbVar23 = pbVar15;
            }
            if ((int)pbVar15 < (int)local_3c) {
            }
            else {
              pbVar23 = pbVar23 + -(int)pbVar16;
              local_48 = pbVar23;
            }
            do {
              if ((int)pbVar11 < iVar5) {
                pbVar23 = (byte *)(iVar5 - (int)pbVar11);
              }
              else {
                pbVar16 = pbVar11;
              }
              uVar19 = 0;
              if (iVar5 <= (int)pbVar11) {
                pbVar23 = pbVar16 + -iVar5;
              }
              pbVar24 = local_48 + (int)pbVar23;
              if ((int)pbVar23 < (int)local_48) {
                pbVar23 = local_48;
              }
              do {
                pbVar16 = (byte *)(uVar19 | (int)local_3c << 10 | iVar5 << 5);
                pbVar17 = (byte *)(uVar18 - uVar19);
                if ((int)uVar18 < (int)uVar19) {
                  pbVar17 = (byte *)(uVar19 - uVar18);
                }
                pbVar4 = pbVar17;
                if ((int)pbVar17 < (int)pbVar23) {
                  pbVar4 = pbVar23;
                }
                uVar19 = uVar19 + 1;
                if ((int)(pbVar17 + (int)(pbVar24 + (int)pbVar4)) <
                    (int)(uint)*(byte *)((int)pvVar9 + (int)pbVar16)) {
                  *(byte *)((int)pvVar9 + (int)pbVar16) =
                       (byte)(pbVar17 + (int)(pbVar24 + (int)pbVar4));
                  pbVar16[*(int *)(param_1 + 0x2ac)] = bVar27;
                }
              } while (uVar19 != 0x20);
              iVar5 = iVar5 + 1;
            } while (iVar5 != 0x20);
            local_3c = local_3c + 1;
            local_48 = (byte *)0x20;
          } while (local_3c != (byte *)0x20);
          bVar27 = bVar27 + 1;
          local_34 = (int *)((int)local_34 + 3);
        } while (local_34 != (int *)(param_3 * 3));
      }
      png_free(param_1,pvVar9);
      return;
    }
  }
  return;
}



/* 0x0018b6f0 png_set_gamma */

void png_set_gamma(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  double param_5)

{
  if (param_1 == 0) {
    return;
  }
  if (((0.05 < ABS((double)CONCAT44(param_4,param_3) * param_5 - 1.0)) ||
      ((*(byte *)(param_1 + 0x1e6) & 4) != 0)) || (*(byte *)(param_1 + 0x1e6) == 3)) {
    *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 0x2000;
  }
  *(float *)(param_1 + 0x21c) = (float)param_5;
  *(float *)(param_1 + 0x220) = (float)(double)CONCAT44(param_4,param_3);
  return;
}



/* 0x0018b760 png_set_expand */

void png_set_expand(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 0x2001000;
  *(uint *)(param_1 + 300) = *(uint *)(param_1 + 300) & 0xffffffbf;
  return;
}



/* 0x0018b788 png_set_palette_to_rgb */

void png_set_palette_to_rgb(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 0x2001000;
  *(uint *)(param_1 + 300) = *(uint *)(param_1 + 300) & 0xffffffbf;
  return;
}



/* 0x0018b7b0 png_set_expand_gray_1_2_4_to_8 */

void png_set_expand_gray_1_2_4_to_8(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 0x1000;
  *(uint *)(param_1 + 300) = *(uint *)(param_1 + 300) & 0xffffffbf;
  return;
}



/* 0x0018b7d4 png_set_gray_1_2_4_to_8 */

void png_set_gray_1_2_4_to_8(int param_1)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 0x2001000;
  }
  return;
}



/* 0x0018b7ec png_set_tRNS_to_alpha */

void png_set_tRNS_to_alpha(int param_1)

{
  *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 0x2001000;
  *(uint *)(param_1 + 300) = *(uint *)(param_1 + 300) & 0xffffffbf;
  return;
}



/* 0x0018b80c png_set_gray_to_rgb */

void png_set_gray_to_rgb(int param_1)

{
  *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 0x4000;
  *(uint *)(param_1 + 300) = *(uint *)(param_1 + 300) & 0xffffffbf;
  return;
}



/* 0x0018b828 png_set_rgb_to_gray_fixed */

void png_set_rgb_to_gray_fixed(int param_1,int param_2,uint param_3,uint param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 == 2) {
    *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 0x400000;
  }
  else if (param_2 == 3) {
    *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 0x200000;
  }
  else if (param_2 == 1) {
    *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 0x600000;
  }
  if (*(char *)(param_1 + 0x1e6) == '\x03') {
    *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 0x1000;
  }
  if ((int)(param_3 | param_4) < 0) {
    sVar1 = 0x93e;
    sVar3 = 0x5b8a;
    sVar2 = 0x1b38;
  }
  else if ((int)(param_3 + param_4) < 100000) {
    sVar3 = (short)(((param_4 & 0x1ffff) << 10) / 0xc35);
    sVar2 = (short)(((param_3 & 0x1ffff) << 10) / 0xc35);
    sVar1 = (-0x8000 - sVar3) - sVar2;
  }
  else {
    png_warning(param_1,"ignoring out of range rgb_to_gray coefficients",param_3,param_4,param_4);
    sVar1 = 0x93e;
    sVar3 = 0x5b8a;
    sVar2 = 0x1b38;
  }
  *(short *)(param_1 + 0x2ea) = sVar2;
  *(short *)(param_1 + 0x2ec) = sVar3;
  *(short *)(param_1 + 0x2ee) = sVar1;
  return;
}



/* 0x0018b930 png_set_rgb_to_gray */

void png_set_rgb_to_gray(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                        double param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = VectorFloatToSigned((double)(float)(double)CONCAT44(param_4,param_3) * 100000.0 + 0.5,3);
  uVar1 = VectorFloatToSigned((double)(float)param_5 * 100000.0 + 0.5,3);
  if (param_1 == 0) {
    return;
  }
  png_set_rgb_to_gray_fixed(param_1,param_2,uVar2,uVar1);
  return;
}



/* 0x0018b980 png_set_read_user_transform_fn */

void png_set_read_user_transform_fn(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x118) = param_2;
    *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 0x100000;
  }
  return;
}



/* 0x0018b998 png_read_transform_info */

void png_read_transform_info(int param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  byte bVar4;
  byte bVar5;
  
  uVar2 = *(uint *)(param_1 + 0x130);
  if ((uVar2 & 0x1000) == 0) {
    bVar4 = *(byte *)(param_2 + 6);
    bVar5 = *(byte *)((int)param_2 + 0x19);
  }
  else {
    bVar5 = *(byte *)((int)param_2 + 0x19);
    if (bVar5 == 3) {
      if ((*(short *)(param_1 + 0x1da) == 0) || ((uVar2 & 0x2000000) == 0)) {
        bVar5 = 2;
        *(undefined1 *)((int)param_2 + 0x19) = 2;
      }
      else {
        bVar5 = 6;
        *(undefined1 *)((int)param_2 + 0x19) = 6;
      }
      bVar4 = 8;
      *(undefined2 *)((int)param_2 + 0x16) = 0;
      *(undefined1 *)(param_2 + 6) = 8;
      uVar2 = *(uint *)(param_1 + 0x130);
    }
    else {
      if (*(short *)(param_1 + 0x1da) != 0) {
        if ((uVar2 & 0x2000000) == 0) {
          bVar5 = bVar5 | 2;
          *(byte *)((int)param_2 + 0x19) = bVar5;
        }
        else {
          bVar5 = bVar5 | 4;
          *(byte *)((int)param_2 + 0x19) = bVar5;
        }
      }
      bVar4 = *(byte *)(param_2 + 6);
      *(undefined2 *)((int)param_2 + 0x16) = 0;
      if (bVar4 < 8) {
        bVar4 = 8;
        *(undefined1 *)(param_2 + 6) = 8;
      }
      uVar2 = *(uint *)(param_1 + 0x130);
    }
  }
  if ((uVar2 & 0x80) != 0) {
    bVar5 = bVar5 & 0xfb;
    *(undefined2 *)((int)param_2 + 0x16) = 0;
    *(byte *)((int)param_2 + 0x19) = bVar5;
    uVar3 = *(undefined4 *)(param_1 + 0x1fc);
    *(undefined4 *)((int)param_2 + 0x5a) = *(undefined4 *)(param_1 + 0x1f8);
    *(undefined4 *)((int)param_2 + 0x5e) = uVar3;
    *(undefined2 *)((int)param_2 + 0x62) = *(undefined2 *)(param_1 + 0x200);
    uVar2 = *(uint *)(param_1 + 0x130);
  }
  if ((uVar2 & 0x2000) != 0) {
    param_2[10] = *(int *)(param_1 + 0x21c);
    param_2[0x3f] = *(int *)(param_1 + 0x2f4);
    uVar2 = *(uint *)(param_1 + 0x130);
  }
  if (((uVar2 & 0x400) != 0) && (bVar4 == 0x10)) {
    bVar4 = 8;
    *(undefined1 *)(param_2 + 6) = 8;
    uVar2 = *(uint *)(param_1 + 0x130);
  }
  if ((uVar2 & 0x4000) != 0) {
    bVar5 = bVar5 | 2;
    *(byte *)((int)param_2 + 0x19) = bVar5;
    uVar2 = *(uint *)(param_1 + 0x130);
  }
  if ((uVar2 & 0x600000) != 0) {
    bVar5 = bVar5 & 0xfd;
    *(byte *)((int)param_2 + 0x19) = bVar5;
    uVar2 = *(uint *)(param_1 + 0x130);
  }
  if (((((uVar2 & 0x40) == 0) || ((bVar5 & 0xfb) != 2)) || (*(int *)(param_1 + 0x2ac) == 0)) ||
     (bVar4 != 8)) {
    if (((uVar2 & 4) != 0) && (bVar4 < 8)) {
      bVar4 = 8;
      *(undefined1 *)(param_2 + 6) = 8;
    }
    if ((bVar5 != 3) && ((bVar5 & 2) != 0)) {
      bVar1 = 3;
      *(undefined1 *)((int)param_2 + 0x1d) = 3;
      goto LAB_0019ba84;
    }
  }
  else {
    bVar5 = 3;
    *(undefined1 *)((int)param_2 + 0x19) = 3;
  }
  bVar1 = 1;
  *(undefined1 *)((int)param_2 + 0x1d) = 1;
LAB_0019ba84:
  if ((*(uint *)(param_1 + 300) & 0x400000) != 0) {
    bVar5 = bVar5 & 0xfb;
    *(byte *)((int)param_2 + 0x19) = bVar5;
  }
  if ((bVar5 & 4) != 0) {
    bVar1 = bVar1 + 1;
    *(byte *)((int)param_2 + 0x1d) = bVar1;
  }
  uVar2 = *(uint *)(param_1 + 0x130);
  if (((uVar2 & 0x8000) != 0) && ((bVar5 & 0xfd) == 0)) {
    bVar1 = bVar1 + 1;
    *(byte *)((int)param_2 + 0x1d) = bVar1;
    uVar2 = *(uint *)(param_1 + 0x130);
    if ((uVar2 & 0x1000000) != 0) {
      *(byte *)((int)param_2 + 0x19) = bVar5 | 4;
      uVar2 = *(uint *)(param_1 + 0x130);
    }
  }
  if ((uVar2 & 0x100000) != 0) {
    if (bVar4 < *(byte *)(param_1 + 0x124)) {
      *(byte *)(param_2 + 6) = *(byte *)(param_1 + 0x124);
    }
    bVar5 = *(byte *)(param_1 + 0x125);
    bVar4 = *(byte *)(param_2 + 6);
    if (bVar1 < bVar5) {
      *(byte *)((int)param_2 + 0x1d) = bVar5;
      bVar1 = bVar5;
    }
  }
  bVar1 = bVar1 * bVar4;
  *(byte *)((int)param_2 + 0x1e) = bVar1;
  if (bVar1 < 8) {
    uVar2 = *param_2 * (uint)bVar1 + 7 >> 3;
  }
  else {
    uVar2 = *param_2 * (uint)(bVar1 >> 3);
  }
  param_2[3] = uVar2;
  return;
}



/* 0x0018bbf4 png_do_unpack */

void png_do_unpack(uint *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  
  bVar3 = *(byte *)((int)param_1 + 9);
  if (bVar3 < 8) {
    uVar10 = *param_1;
    if (bVar3 == 2) {
      pbVar6 = (byte *)(param_2 + (uVar10 - 1 >> 2));
      pbVar5 = (byte *)(param_2 + (uVar10 - 1));
      uVar8 = (~(uVar10 + 3) & 3) << 1;
      if (uVar10 != 0) {
        pbVar4 = pbVar5;
        do {
          bVar3 = *pbVar6;
          bVar11 = uVar8 == 6;
          if (bVar11) {
            pbVar6 = pbVar6 + -1;
          }
          uVar1 = uVar8 & 0xff;
          uVar8 = uVar8 + 2;
          if (bVar11) {
            uVar8 = 0;
          }
          pbVar7 = pbVar4 + -1;
          *pbVar4 = (byte)((int)(uint)bVar3 >> uVar1) & 3;
          pbVar4 = pbVar7;
        } while (pbVar7 != pbVar5 + -uVar10);
      }
    }
    else if (bVar3 == 4) {
      pbVar5 = (byte *)(param_2 + (uVar10 - 1));
      if ((uVar10 & 1) == 0) {
        iVar9 = 0;
      }
      else {
        iVar9 = 4;
      }
      pbVar6 = (byte *)(param_2 + (uVar10 - 1 >> 1));
      if (uVar10 != 0) {
        pbVar4 = pbVar5;
        do {
          bVar3 = *pbVar6;
          bVar11 = iVar9 == 4;
          if (bVar11) {
            pbVar6 = pbVar6 + -1;
          }
          iVar2 = (int)(uint)bVar3 >> iVar9;
          iVar9 = 4;
          if (bVar11) {
            iVar9 = 0;
          }
          pbVar7 = pbVar4 + -1;
          *pbVar4 = (byte)iVar2 & 0xf;
          pbVar4 = pbVar7;
        } while (pbVar7 != pbVar5 + -uVar10);
      }
    }
    else if (bVar3 == 1) {
      pbVar6 = (byte *)(param_2 + (uVar10 - 1));
      pbVar5 = (byte *)(param_2 + (uVar10 - 1 >> 3));
      uVar8 = ~(uVar10 + 7) & 7;
      if (uVar10 != 0) {
        pbVar4 = pbVar6;
        do {
          bVar3 = *pbVar5;
          bVar11 = uVar8 == 7;
          if (bVar11) {
            pbVar5 = pbVar5 + -1;
          }
          uVar1 = uVar8 & 0xff;
          uVar8 = uVar8 + 1;
          if (bVar11) {
            uVar8 = 0;
          }
          pbVar7 = pbVar4 + -1;
          *pbVar4 = (byte)((int)(uint)bVar3 >> uVar1) & 1;
          pbVar4 = pbVar7;
        } while (pbVar7 != pbVar6 + -uVar10);
      }
    }
    *(undefined1 *)((int)param_1 + 9) = 8;
    *(byte *)((int)param_1 + 0xb) = *(byte *)((int)param_1 + 10) << 3;
    param_1[1] = uVar10 * *(byte *)((int)param_1 + 10);
  }
  return;
}



/* 0x0018bd38 png_do_unshift */

void png_do_unshift(int *param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  int extraout_r1;
  int extraout_r1_00;
  uint *puVar5;
  uint *puVar4;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint local_30 [5];
  
  bVar1 = *(byte *)(param_1 + 2);
  if (bVar1 != 3) {
    iVar12 = *param_1;
    uVar8 = (uint)*(byte *)((int)param_1 + 9);
    if ((bVar1 & 2) == 0) {
      iVar10 = 1;
      local_30[0] = uVar8 - param_3[3];
    }
    else {
      iVar10 = 3;
      local_30[0] = uVar8 - *param_3;
      local_30[1] = uVar8 - param_3[1];
      local_30[2] = uVar8 - param_3[2];
    }
    iVar11 = iVar10;
    if ((bVar1 & 4) != 0) {
      iVar11 = iVar10 + 1;
      local_30[iVar10] = uVar8 - param_3[4];
    }
    bVar3 = false;
    puVar4 = local_30;
    do {
      puVar5 = puVar4 + 1;
      if ((int)*puVar4 < 1) {
        *puVar4 = 0;
      }
      else {
        bVar3 = true;
      }
      puVar4 = puVar5;
    } while (puVar5 != local_30 + iVar11);
    if (bVar3) {
      switch(uVar8) {
      case 2:
        iVar12 = param_1[1];
        if (iVar12 != 0) {
          pbVar7 = param_2;
          do {
            pbVar6 = pbVar7 + 1;
            *pbVar7 = *pbVar7 >> 1 & 0x55;
            pbVar7 = pbVar6;
          } while (pbVar6 != param_2 + iVar12);
        }
        break;
      case 3:
        break;
      case 4:
        iVar12 = param_1[1];
        if (iVar12 != 0) {
          pbVar7 = param_2;
          do {
            pbVar6 = pbVar7 + 1;
            *pbVar7 = ((byte)(0xf0 >> (local_30[0] & 0xff)) & 0xf0 |
                      (byte)(0xf >> (local_30[0] & 0xff))) &
                      (byte)((int)(uint)*pbVar7 >> (local_30[0] & 0xff));
            pbVar7 = pbVar6;
          } while (pbVar6 != param_2 + iVar12);
        }
        break;
      case 5:
        break;
      case 6:
        break;
      case 7:
        break;
      case 8:
        iVar12 = iVar11 * iVar12;
        if (iVar12 != 0) {
          iVar10 = 0;
          do {
            __aeabi_uidivmod(iVar10,iVar11);
            param_2[iVar10] = (byte)((int)(uint)param_2[iVar10] >> (local_30[extraout_r1] & 0xff));
            iVar10 = iVar10 + 1;
          } while (iVar10 != iVar12);
        }
        break;
      case 9:
        break;
      case 10:
        break;
      case 0xb:
        break;
      case 0xc:
        break;
      case 0xd:
        break;
      case 0xe:
        break;
      case 0xf:
        break;
      case 0x10:
        iVar12 = iVar11 * iVar12;
        if (iVar12 != 0) {
          iVar10 = 0;
          pbVar7 = param_2;
          do {
            bVar1 = *pbVar7;
            bVar2 = param_2[1];
            iVar9 = iVar10 + 1;
            __aeabi_uidivmod(iVar10,iVar11);
            iVar10 = (int)(uint)CONCAT11(bVar1,bVar2) >> (local_30[extraout_r1_00] & 0xff);
            *pbVar7 = (byte)((uint)iVar10 >> 8);
            param_2[1] = (byte)iVar10;
            param_2 = param_2 + 2;
            iVar10 = iVar9;
            pbVar7 = pbVar7 + 2;
          } while (iVar9 != iVar12);
        }
      }
    }
  }
  return;
}



/* 0x0018bf50 png_do_chop */

void png_do_chop(int *param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  if (*(char *)((int)param_1 + 9) != '\x10') {
    return;
  }
  uVar4 = (uint)*(byte *)((int)param_1 + 10);
  iVar5 = *param_1;
  iVar6 = 0;
  if (iVar5 * uVar4 != 0) {
    puVar2 = param_2;
    puVar1 = param_2;
    do {
      puVar3 = puVar2 + 1;
      *puVar2 = *puVar1;
      puVar2 = puVar3;
      puVar1 = puVar1 + 2;
    } while (puVar3 != param_2 + iVar5 * uVar4);
    uVar4 = (uint)*(byte *)((int)param_1 + 10);
    iVar6 = *param_1 * uVar4;
  }
  param_1[1] = iVar6;
  *(char *)((int)param_1 + 0xb) = (char)(uVar4 << 3);
  *(undefined1 *)((int)param_1 + 9) = 8;
  return;
}



/* 0x0018bfb0 png_do_read_swap_alpha */

void png_do_read_swap_alpha(int *param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = *param_1;
  if ((char)param_1[2] == '\x06') {
    if (*(char *)((int)param_1 + 9) == '\b') {
      puVar5 = (undefined1 *)(param_2 + param_1[1]);
      if (iVar6 != 0) {
        iVar7 = 0;
        do {
          iVar7 = iVar7 + 1;
          uVar1 = puVar5[-1];
          puVar5[-1] = puVar5[-2];
          puVar5[-2] = puVar5[-3];
          puVar5[-3] = puVar5[-4];
          puVar5 = puVar5 + -4;
          *puVar5 = uVar1;
        } while (iVar7 != iVar6);
      }
    }
    else {
      puVar5 = (undefined1 *)(param_2 + param_1[1]);
      if (iVar6 != 0) {
        iVar7 = 0;
        do {
          iVar7 = iVar7 + 1;
          uVar1 = puVar5[-7];
          uVar2 = puVar5[-5];
          uVar3 = puVar5[-3];
          uVar4 = puVar5[-2];
          puVar5[-7] = puVar5[-1];
          puVar5[-5] = uVar1;
          puVar5[-3] = uVar2;
          puVar5[-1] = uVar3;
          puVar5[-2] = puVar5[-4];
          puVar5[-4] = puVar5[-6];
          puVar5[-6] = puVar5[-8];
          puVar5 = puVar5 + -8;
          *puVar5 = uVar4;
        } while (iVar7 != iVar6);
        return;
      }
    }
  }
  else if ((char)param_1[2] == '\x04') {
    if (*(char *)((int)param_1 + 9) == '\b') {
      puVar5 = (undefined1 *)(param_2 + param_1[1]);
      if (iVar6 != 0) {
        iVar7 = 0;
        do {
          uVar1 = puVar5[-1];
          iVar7 = iVar7 + 1;
          puVar5[-1] = puVar5[-2];
          puVar5 = puVar5 + -2;
          *puVar5 = uVar1;
        } while (iVar7 != iVar6);
      }
    }
    else {
      puVar5 = (undefined1 *)(param_2 + param_1[1]);
      if (iVar6 != 0) {
        iVar7 = 0;
        do {
          iVar7 = iVar7 + 1;
          uVar1 = puVar5[-3];
          uVar2 = puVar5[-2];
          puVar5[-3] = puVar5[-1];
          puVar5[-1] = uVar1;
          puVar5[-2] = puVar5[-4];
          puVar5 = puVar5 + -4;
          *puVar5 = uVar2;
        } while (iVar7 != iVar6);
        return;
      }
    }
  }
  return;
}



/* 0x0018c10c png_do_read_invert_alpha */

void png_do_read_invert_alpha(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_1;
  if ((char)param_1[2] == '\x06') {
    if (*(char *)((int)param_1 + 9) == '\b') {
      if (iVar3 == 0) {
        return;
      }
      iVar2 = 0;
      iVar1 = param_2 + param_1[1];
      do {
        iVar2 = iVar2 + 1;
        *(byte *)(iVar1 + -1) = ~*(byte *)(iVar1 + -1);
        iVar1 = iVar1 + -4;
      } while (iVar2 != iVar3);
      return;
    }
    if (iVar3 == 0) {
      return;
    }
    iVar2 = 0;
    iVar1 = param_2 + param_1[1];
    do {
      iVar2 = iVar2 + 1;
      *(byte *)(iVar1 + -1) = ~*(byte *)(iVar1 + -1);
      *(byte *)(iVar1 + -2) = ~*(byte *)(iVar1 + -2);
      iVar1 = iVar1 + -8;
    } while (iVar2 != iVar3);
    return;
  }
  if ((char)param_1[2] != '\x04') {
    return;
  }
  if (*(char *)((int)param_1 + 9) == '\b') {
    if (iVar3 == 0) {
      return;
    }
    iVar2 = 0;
    iVar1 = param_2 + param_1[1];
    do {
      iVar2 = iVar2 + 1;
      *(byte *)(iVar1 + -1) = ~*(byte *)(iVar1 + -1);
      iVar1 = iVar1 + -2;
    } while (iVar2 != iVar3);
    return;
  }
  if (iVar3 == 0) {
    return;
  }
  iVar2 = 0;
  iVar1 = param_2 + param_1[1];
  do {
    iVar2 = iVar2 + 1;
    *(byte *)(iVar1 + -1) = ~*(byte *)(iVar1 + -1);
    *(byte *)(iVar1 + -2) = ~*(byte *)(iVar1 + -2);
    iVar1 = iVar1 + -4;
  } while (iVar2 != iVar3);
  return;
}



/* 0x0018c21c png_do_read_filler */

void png_do_read_filler(uint *param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  
  uVar2 = (undefined1)((uint)param_3 >> 8);
  uVar3 = (undefined1)param_3;
  uVar9 = *param_1;
  if ((char)param_1[2] == '\0') {
    if (*(char *)((int)param_1 + 9) == '\b') {
      if ((param_4 & 0x80) == 0) {
        puVar4 = (undefined1 *)(param_2 + uVar9);
        puVar8 = puVar4 + uVar9;
        if (uVar9 != 0) {
          puVar5 = puVar4 + -uVar9;
          do {
            puVar4 = puVar4 + -1;
            puVar8[-1] = *puVar4;
            puVar8 = puVar8 + -2;
            *puVar8 = uVar3;
          } while (puVar4 != puVar5);
        }
        param_1[1] = uVar9 << 1;
        *(undefined1 *)((int)param_1 + 10) = 2;
        *(undefined1 *)((int)param_1 + 0xb) = 0x10;
      }
      else {
        puVar4 = (undefined1 *)(param_2 + uVar9);
        puVar8 = puVar4 + uVar9;
        if (1 < uVar9) {
          puVar6 = puVar4 + (1 - uVar9);
          puVar5 = puVar8;
          do {
            puVar5[-1] = uVar3;
            puVar4 = puVar4 + -1;
            puVar5 = puVar5 + -2;
            *puVar5 = *puVar4;
          } while (puVar4 != puVar6);
          puVar8 = puVar8 + uVar9 * -2 + 2;
        }
        puVar8[-1] = uVar3;
        *(undefined1 *)((int)param_1 + 10) = 2;
        param_1[1] = uVar9 << 1;
        *(undefined1 *)((int)param_1 + 0xb) = 0x10;
      }
    }
    else if (*(char *)((int)param_1 + 9) == '\x10') {
      if ((param_4 & 0x80) == 0) {
        puVar8 = (undefined1 *)(param_2 + uVar9 * 2);
        puVar4 = (undefined1 *)(param_2 + uVar9 * 4);
        uVar7 = 0;
        if (uVar9 != 0) {
          do {
            uVar7 = uVar7 + 1;
            puVar4[-1] = puVar8[-1];
            puVar8 = puVar8 + -2;
            uVar1 = *puVar8;
            puVar4[-3] = uVar2;
            puVar4[-2] = uVar1;
            puVar4 = puVar4 + -4;
            *puVar4 = uVar3;
          } while (uVar7 != uVar9);
        }
      }
      else {
        puVar8 = (undefined1 *)(param_2 + uVar9 * 2);
        puVar4 = (undefined1 *)(param_2 + uVar9 * 4);
        if (1 < uVar9) {
          uVar7 = 1;
          puVar5 = puVar4;
          do {
            puVar5[-1] = uVar2;
            uVar7 = uVar7 + 1;
            puVar5[-2] = uVar3;
            puVar5[-3] = puVar8[-1];
            puVar8 = puVar8 + -2;
            puVar5 = puVar5 + -4;
            *puVar5 = *puVar8;
          } while (uVar7 != uVar9);
          puVar4 = puVar4 + uVar9 * -4 + 4;
        }
        puVar4[-1] = uVar2;
        puVar4[-2] = uVar3;
      }
      param_1[1] = uVar9 << 2;
      *(undefined1 *)((int)param_1 + 10) = 2;
      *(undefined1 *)((int)param_1 + 0xb) = 0x20;
      return;
    }
  }
  else if ((char)param_1[2] == '\x02') {
    if (*(char *)((int)param_1 + 9) == '\b') {
      if ((param_4 & 0x80) == 0) {
        puVar4 = (undefined1 *)(param_2 + uVar9 * 3);
        puVar8 = puVar4 + uVar9;
        if (uVar9 != 0) {
          puVar5 = puVar4 + uVar9 * -3;
          do {
            puVar8[-1] = puVar4[-1];
            puVar8[-2] = puVar4[-2];
            puVar4 = puVar4 + -3;
            puVar8[-3] = *puVar4;
            puVar8 = puVar8 + -4;
            *puVar8 = uVar3;
          } while (puVar4 != puVar5);
        }
        param_1[1] = uVar9 << 2;
        *(undefined1 *)((int)param_1 + 10) = 4;
        *(undefined1 *)((int)param_1 + 0xb) = 0x20;
      }
      else {
        puVar4 = (undefined1 *)(param_2 + uVar9 * 3);
        puVar8 = puVar4 + uVar9;
        if (1 < uVar9) {
          puVar6 = puVar4 + uVar9 * -3 + 3;
          puVar5 = puVar8;
          do {
            puVar5[-1] = uVar3;
            puVar5[-2] = puVar4[-1];
            puVar5[-3] = puVar4[-2];
            puVar4 = puVar4 + -3;
            puVar5 = puVar5 + -4;
            *puVar5 = *puVar4;
          } while (puVar4 != puVar6);
          puVar8 = puVar8 + uVar9 * -4 + 4;
        }
        puVar8[-1] = uVar3;
        *(undefined1 *)((int)param_1 + 10) = 4;
        param_1[1] = uVar9 << 2;
        *(undefined1 *)((int)param_1 + 0xb) = 0x20;
      }
    }
    else if (*(char *)((int)param_1 + 9) == '\x10') {
      if ((param_4 & 0x80) == 0) {
        puVar8 = (undefined1 *)(param_2 + uVar9 * 6);
        puVar4 = puVar8 + uVar9 * 2;
        uVar7 = 0;
        if (uVar9 != 0) {
          do {
            uVar7 = uVar7 + 1;
            puVar4[-1] = puVar8[-1];
            puVar4[-2] = puVar8[-2];
            puVar4[-3] = puVar8[-3];
            puVar4[-4] = puVar8[-4];
            puVar4[-5] = puVar8[-5];
            puVar8 = puVar8 + -6;
            uVar1 = *puVar8;
            puVar4[-7] = uVar2;
            puVar4[-6] = uVar1;
            puVar4 = puVar4 + -8;
            *puVar4 = uVar3;
          } while (uVar7 != uVar9);
        }
      }
      else {
        puVar4 = (undefined1 *)(param_2 + uVar9 * 6);
        puVar8 = puVar4 + uVar9 * 2;
        if (1 < uVar9) {
          uVar7 = 1;
          puVar5 = puVar8;
          do {
            puVar5[-1] = uVar2;
            uVar7 = uVar7 + 1;
            puVar5[-2] = uVar3;
            puVar5[-3] = puVar4[-1];
            puVar5[-4] = puVar4[-2];
            puVar5[-5] = puVar4[-3];
            puVar5[-6] = puVar4[-4];
            puVar5[-7] = puVar4[-5];
            puVar4 = puVar4 + -6;
            puVar5 = puVar5 + -8;
            *puVar5 = *puVar4;
          } while (uVar7 != uVar9);
          puVar8 = puVar8 + uVar9 * -8 + 8;
        }
        puVar8[-1] = uVar2;
        puVar8[-2] = uVar3;
      }
      param_1[1] = uVar9 << 3;
      *(undefined1 *)((int)param_1 + 10) = 4;
      *(undefined1 *)((int)param_1 + 0xb) = 0x40;
    }
  }
  return;
}



/* 0x0018c59c png_do_gray_to_rgb */

void png_do_gray_to_rgb(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  byte bVar11;
  int iVar12;
  
  bVar10 = *(byte *)((int)param_1 + 9);
  iVar8 = *param_1;
  if (bVar10 < 8) {
    return;
  }
  bVar11 = *(byte *)(param_1 + 2);
  if ((bVar11 & 2) != 0) {
    return;
  }
  if (bVar11 == 0) {
    if (bVar10 == 8) {
      puVar5 = (undefined1 *)(param_2 + iVar8 + -1);
      if (iVar8 == 0) goto LAB_0019c794;
      puVar4 = puVar5 + iVar8 * 2;
      puVar6 = puVar5;
      do {
        *puVar4 = *puVar6;
        puVar7 = puVar6 + -1;
        puVar4[-1] = *puVar6;
        puVar4[-2] = *puVar6;
        puVar4 = puVar4 + -3;
        puVar6 = puVar7;
      } while (puVar7 != puVar5 + -iVar8);
    }
    else {
      param_2 = param_2 + iVar8 * 2;
      iVar3 = param_2 + -1;
      if (iVar8 == 0) {
LAB_0019c794:
        bVar11 = (byte)iVar8;
        goto LAB_0019c644;
      }
      iVar12 = 0;
      iVar2 = param_2 + -3;
      puVar5 = (undefined1 *)(iVar3 + iVar8 * 4);
      do {
        iVar12 = iVar12 + 1;
        *puVar5 = *(undefined1 *)(iVar2 + 2);
        puVar5[-1] = *(undefined1 *)(iVar3 + -1);
        puVar5[-2] = *(undefined1 *)(iVar2 + 2);
        puVar5[-3] = *(undefined1 *)(iVar3 + -1);
        puVar5[-4] = *(undefined1 *)(iVar2 + 2);
        puVar5[-5] = *(undefined1 *)(iVar3 + -1);
        iVar2 = iVar2 + -2;
        iVar3 = iVar3 + -2;
        puVar5 = puVar5 + -6;
      } while (iVar12 != iVar8);
    }
  }
  else {
    if (bVar11 != 4) goto LAB_0019c644;
    if (bVar10 == 8) {
      puVar5 = (undefined1 *)(param_2 + iVar8 * 2 + -1);
      iVar3 = 0;
      puVar4 = puVar5 + iVar8 * 2;
      if (iVar8 == 0) goto LAB_0019c644;
      do {
        iVar3 = iVar3 + 1;
        *puVar4 = *puVar5;
        puVar4[-1] = puVar5[-1];
        puVar4[-2] = puVar5[-1];
        puVar4[-3] = puVar5[-1];
        puVar5 = puVar5 + -2;
        puVar4 = puVar4 + -4;
      } while (iVar3 != iVar8);
    }
    else {
      puVar5 = (undefined1 *)(param_2 + iVar8 * 4 + -1);
      iVar3 = 0;
      puVar4 = puVar5 + iVar8 * 4;
      if (iVar8 == 0) goto LAB_0019c644;
      do {
        iVar3 = iVar3 + 1;
        *puVar4 = *puVar5;
        puVar4[-1] = puVar5[-1];
        puVar4[-2] = puVar5[-2];
        puVar4[-3] = puVar5[-3];
        puVar4[-4] = puVar5[-2];
        puVar4[-5] = puVar5[-3];
        puVar4[-6] = puVar5[-2];
        puVar4[-7] = puVar5[-3];
        puVar5 = puVar5 + -4;
        puVar4 = puVar4 + -8;
      } while (iVar3 != iVar8);
    }
  }
  bVar11 = *(byte *)(param_1 + 2);
  bVar10 = *(byte *)((int)param_1 + 9);
LAB_0019c644:
  cVar1 = *(char *)((int)param_1 + 10);
  *(byte *)(param_1 + 2) = bVar11 | 2;
  *(char *)((int)param_1 + 10) = cVar1 + '\x02';
  bVar10 = (cVar1 + '\x02') * bVar10;
  *(byte *)((int)param_1 + 0xb) = bVar10;
  if (bVar10 < 8) {
    uVar9 = iVar8 * (uint)bVar10 + 7 >> 3;
  }
  else {
    uVar9 = iVar8 * (uint)(bVar10 >> 3);
  }
  param_1[1] = uVar9;
  return;
}



/* 0x0018c79c png_do_rgb_to_gray */

uint png_do_rgb_to_gray(int param_1,uint *param_2,byte *param_3)

{
  char cVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte bVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  char cVar16;
  uint uVar17;
  int iVar18;
  uint local_38;
  uint local_28;
  
  bVar9 = (byte)param_2[2];
  uVar10 = (uint)bVar9;
  uVar4 = *param_2;
  if ((bVar9 & 2) == 0) {
    return uVar10 & 2;
  }
  uVar13 = (uint)*(ushort *)(param_1 + 0x2ea);
  uVar17 = (uint)*(ushort *)(param_1 + 0x2ec);
  uVar5 = (uint)*(ushort *)(param_1 + 0x2ee);
  if (uVar10 == 2) {
    cVar16 = *(char *)((int)param_2 + 9);
    local_38 = uVar4;
    if (cVar16 == '\b') {
      if ((*(int *)(param_1 + 0x228) == 0) || (iVar15 = *(int *)(param_1 + 0x22c), iVar15 == 0)) {
        if (uVar4 == 0) {
          cVar16 = '\b';
          bVar9 = 0;
          goto LAB_0019c800;
        }
        local_38 = 0;
        pbVar11 = param_3;
        pbVar8 = param_3;
        do {
          uVar10 = (uint)*pbVar11;
          pbVar12 = pbVar11 + 3;
          bVar9 = pbVar11[2];
          if (uVar10 == pbVar11[1] && uVar10 == bVar9) {
            *pbVar8 = bVar9;
          }
          else {
            local_38 = 1;
            *pbVar8 = (byte)(uVar5 * bVar9 + uVar17 * pbVar11[1] + uVar13 * uVar10 >> 0xf);
          }
          pbVar11 = pbVar12;
          pbVar8 = pbVar8 + 1;
        } while (pbVar12 != param_3 + uVar4 * 3);
        goto LAB_0019cae4;
      }
      if (uVar4 == 0) goto LAB_0019c800;
      local_38 = 0;
      pbVar11 = param_3;
      pbVar8 = param_3;
      while( true ) {
        uVar2 = (uint)*(byte *)(iVar15 + (uint)*pbVar11);
        uVar10 = (uint)*(byte *)(iVar15 + (uint)pbVar11[2]);
        if (uVar2 == *(byte *)(iVar15 + (uint)pbVar11[1]) && uVar2 == uVar10) {
          *pbVar8 = pbVar11[2];
        }
        else {
          local_38 = 1;
          *pbVar8 = *(byte *)(*(int *)(param_1 + 0x228) +
                             (uVar5 * uVar10 +
                              uVar17 * *(byte *)(iVar15 + (uint)pbVar11[1]) + uVar13 * uVar2 >> 0xf)
                             );
        }
        if (pbVar8 + 1 == param_3 + uVar4) break;
        iVar15 = *(int *)(param_1 + 0x22c);
        pbVar11 = pbVar11 + 3;
        pbVar8 = pbVar8 + 1;
      }
      uVar10 = (uint)(byte)param_2[2];
    }
    else if ((*(int *)(param_1 + 0x238) == 0) || (*(int *)(param_1 + 0x234) == 0)) {
      if (uVar4 == 0) {
        bVar9 = 0;
        goto LAB_0019c800;
      }
      local_38 = 0;
      uVar10 = 0;
      pbVar8 = param_3;
      pbVar11 = param_3;
      do {
        uVar10 = uVar10 + 1;
        uVar2 = (uint)CONCAT11(*pbVar11,pbVar11[1]);
        if (uVar2 != CONCAT11(pbVar11[2],pbVar11[3]) || uVar2 != CONCAT11(pbVar11[4],pbVar11[5])) {
          local_38 = 1;
        }
        uVar2 = uVar5 * CONCAT11(pbVar11[4],pbVar11[5]) +
                uVar17 * CONCAT11(pbVar11[2],pbVar11[3]) + uVar13 * uVar2 >> 0xf;
        pbVar8[1] = (byte)uVar2;
        *pbVar8 = (byte)(uVar2 >> 8);
        pbVar8 = pbVar8 + 2;
        pbVar11 = pbVar11 + 6;
      } while (uVar10 != uVar4);
      uVar10 = (uint)(byte)param_2[2];
    }
    else {
      if (uVar4 == 0) goto LAB_0019c800;
      uVar10 = 0;
      local_28 = 0;
      pbVar8 = param_3;
      pbVar11 = param_3;
      do {
        uVar10 = uVar10 + 1;
        uVar3 = CONCAT11(*pbVar8,pbVar8[1]);
        uVar6 = (uint)uVar3;
        uVar14 = (uint)CONCAT11(pbVar8[2],pbVar8[3]);
        uVar2 = (uint)CONCAT11(pbVar8[4],pbVar8[5]);
        if (uVar6 != uVar2 || uVar6 != uVar14) {
          uVar7 = *(uint *)(param_1 + 0x218);
          iVar15 = *(int *)(param_1 + 0x238);
          local_28 = 1;
          uVar2 = uVar5 * *(ushort *)
                           (*(int *)(iVar15 + ((int)(uVar2 & 0xff) >> (uVar7 & 0xff)) * 4) +
                           (uint)pbVar8[4] * 2) +
                  uVar17 * *(ushort *)
                            (*(int *)(iVar15 + ((int)(uVar14 & 0xff) >> (uVar7 & 0xff)) * 4) +
                            (uint)pbVar8[2] * 2) +
                  uVar13 * *(ushort *)
                            (*(int *)(iVar15 + ((int)(uVar6 & 0xff) >> (uVar7 & 0xff)) * 4) +
                            (uint)*pbVar8 * 2) & 0x7fffffff;
          uVar3 = *(ushort *)
                   (*(int *)(*(int *)(param_1 + 0x234) +
                            ((int)(uVar2 >> 0xf & 0xff) >> (uVar7 & 0xff)) * 4) +
                   (uVar2 >> 0x17) * 2);
        }
        pbVar11[1] = (byte)uVar3;
        *pbVar11 = (byte)(uVar3 >> 8);
        pbVar8 = pbVar8 + 6;
        pbVar11 = pbVar11 + 2;
      } while (uVar10 != uVar4);
      local_38 = local_28;
LAB_0019cae4:
      uVar10 = (uint)(byte)param_2[2];
    }
  }
  else {
    local_38 = 0;
  }
  bVar9 = (byte)uVar10;
  if (uVar10 == 6) {
    cVar16 = *(char *)((int)param_2 + 9);
    if (cVar16 == '\b') {
      iVar15 = *(int *)(param_1 + 0x228);
      if ((iVar15 == 0) || (iVar18 = *(int *)(param_1 + 0x22c), iVar18 == 0)) {
        if (uVar4 == 0) {
          cVar16 = '\b';
          goto LAB_0019c800;
        }
        uVar10 = 0;
        pbVar8 = param_3;
        do {
          uVar2 = (uint)*pbVar8;
          uVar10 = uVar10 + 1;
          if (uVar2 != pbVar8[1] || uVar2 != pbVar8[2]) {
            local_38 = 1;
          }
          *param_3 = (byte)(uVar5 * pbVar8[2] + uVar17 * pbVar8[1] + uVar13 * uVar2 >> 0xf);
          param_3[1] = pbVar8[3];
          param_3 = param_3 + 2;
          pbVar8 = pbVar8 + 4;
        } while (uVar10 != uVar4);
LAB_0019c9a0:
        bVar9 = (byte)param_2[2];
        goto LAB_0019c7fc;
      }
      if (uVar4 != 0) {
        uVar10 = 0;
        pbVar8 = param_3;
        while( true ) {
          uVar10 = uVar10 + 1;
          uVar2 = (uint)*(byte *)(iVar18 + (uint)*param_3);
          if (uVar2 != *(byte *)(iVar18 + (uint)param_3[1]) ||
              uVar2 != *(byte *)(iVar18 + (uint)param_3[2])) {
            local_38 = 1;
          }
          *pbVar8 = *(byte *)(iVar15 + (uVar5 * *(byte *)(iVar18 + (uint)param_3[2]) +
                                        uVar17 * *(byte *)(iVar18 + (uint)param_3[1]) +
                                        uVar13 * uVar2 >> 0xf));
          pbVar8[1] = param_3[3];
          if (uVar10 == uVar4) break;
          iVar18 = *(int *)(param_1 + 0x22c);
          iVar15 = *(int *)(param_1 + 0x228);
          param_3 = param_3 + 4;
          pbVar8 = pbVar8 + 2;
        }
        goto LAB_0019cb8c;
      }
    }
    else if ((*(int *)(param_1 + 0x238) == 0) || (*(int *)(param_1 + 0x234) == 0)) {
      if (uVar4 != 0) {
        uVar10 = 0;
        pbVar8 = param_3;
        do {
          uVar10 = uVar10 + 1;
          uVar2 = (uint)CONCAT11(*pbVar8,pbVar8[1]);
          if (uVar2 != CONCAT11(pbVar8[2],pbVar8[3]) || uVar2 != CONCAT11(pbVar8[4],pbVar8[5])) {
            local_38 = 1;
          }
          uVar2 = uVar5 * CONCAT11(pbVar8[4],pbVar8[5]) +
                  uVar17 * CONCAT11(pbVar8[2],pbVar8[3]) + uVar13 * uVar2 >> 0xf;
          param_3[1] = (byte)uVar2;
          *param_3 = (byte)(uVar2 >> 8);
          param_3[2] = pbVar8[6];
          param_3[3] = pbVar8[7];
          param_3 = param_3 + 4;
          pbVar8 = pbVar8 + 8;
        } while (uVar10 != uVar4);
LAB_0019cb8c:
        bVar9 = (byte)param_2[2];
        cVar16 = *(char *)((int)param_2 + 9);
        goto LAB_0019c800;
      }
    }
    else if (uVar4 != 0) {
      uVar10 = 0;
      pbVar8 = param_3;
      do {
        uVar10 = uVar10 + 1;
        uVar3 = CONCAT11(*param_3,param_3[1]);
        uVar6 = (uint)uVar3;
        uVar14 = (uint)CONCAT11(param_3[2],param_3[3]);
        uVar2 = (uint)CONCAT11(param_3[4],param_3[5]);
        if (uVar6 != uVar2 || uVar6 != uVar14) {
          uVar7 = *(uint *)(param_1 + 0x218);
          iVar15 = *(int *)(param_1 + 0x238);
          local_38 = 1;
          uVar2 = uVar5 * *(ushort *)
                           (*(int *)(iVar15 + ((int)(uVar2 & 0xff) >> (uVar7 & 0xff)) * 4) +
                           (uint)param_3[4] * 2) +
                  uVar17 * *(ushort *)
                            (*(int *)(iVar15 + ((int)(uVar14 & 0xff) >> (uVar7 & 0xff)) * 4) +
                            (uint)param_3[2] * 2) +
                  uVar13 * *(ushort *)
                            (*(int *)(iVar15 + ((int)(uVar6 & 0xff) >> (uVar7 & 0xff)) * 4) +
                            (uint)*param_3 * 2) & 0x7fffffff;
          uVar3 = *(ushort *)
                   (*(int *)(*(int *)(param_1 + 0x234) +
                            ((int)(uVar2 >> 0xf & 0xff) >> (uVar7 & 0xff)) * 4) +
                   (uVar2 >> 0x17) * 2);
        }
        pbVar8[1] = (byte)uVar3;
        *pbVar8 = (byte)(uVar3 >> 8);
        pbVar8[2] = param_3[6];
        pbVar8[3] = param_3[7];
        param_3 = param_3 + 8;
        pbVar8 = pbVar8 + 4;
      } while (uVar10 != uVar4);
      goto LAB_0019c9a0;
    }
  }
  else {
LAB_0019c7fc:
    cVar16 = *(char *)((int)param_2 + 9);
  }
LAB_0019c800:
  cVar1 = *(char *)((int)param_2 + 10);
  *(byte *)(param_2 + 2) = bVar9 & 0xfd;
  *(char *)((int)param_2 + 10) = cVar1 + -2;
  bVar9 = (cVar1 + -2) * cVar16;
  *(byte *)((int)param_2 + 0xb) = bVar9;
  if (bVar9 < 8) {
    uVar4 = uVar4 * bVar9 + 7 >> 3;
  }
  else {
    uVar4 = uVar4 * (bVar9 >> 3);
  }
  param_2[1] = uVar4;
  return local_38;
}



/* 0x0018ce94 png_build_grayscale_palette */

void png_build_grayscale_palette(int param_1,int param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if ((param_2 != 0) && (uVar2 = param_1 - 1, uVar2 < 8)) {
    iVar5 = *(int *)(&DAT_0023150c + uVar2 * 4);
    iVar6 = *(int *)(&DAT_0023152c + uVar2 * 4);
    if (0 < iVar5) {
      iVar3 = 0;
      iVar7 = 0;
      do {
        uVar1 = (undefined1)iVar7;
        puVar4 = (undefined1 *)(param_2 + iVar3);
        *puVar4 = uVar1;
        iVar3 = iVar3 + 3;
        puVar4[1] = uVar1;
        puVar4[2] = uVar1;
        iVar7 = iVar7 + iVar6;
      } while (iVar3 != iVar5 * 3);
    }
  }
  return;
}



/* 0x0018cf04 png_do_background */

void png_do_background(int *param_1,byte *param_2,int param_3,int param_4,int param_5,int param_6,
                      int param_7,int param_8,int param_9,int param_10,int param_11,uint param_12)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined2 uVar4;
  char cVar5;
  int iVar6;
  byte *pbVar7;
  ushort uVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  int iVar13;
  uint uVar14;
  short sVar15;
  byte bVar16;
  int iVar17;
  int iVar18;
  ushort uVar19;
  byte *pbVar20;
  byte bVar21;
  bool bVar22;
  
  iVar6 = *param_1;
  if (param_4 == 0) {
    return;
  }
  bVar16 = *(byte *)(param_1 + 2);
  bVar21 = bVar16 & 4;
  if (((bVar16 & 4) != 0) && (param_3 == 0)) {
    return;
  }
  switch(bVar16) {
  case 0:
    break;
  case 1:
    goto switchD_0019cf3c_default;
  case 2:
    if (*(char *)((int)param_1 + 9) == '\b') {
      if (param_6 == 0) {
        if (iVar6 == 0) {
          return;
        }
        pbVar12 = param_2 + 3;
        pbVar7 = param_2;
        pbVar11 = pbVar12;
        do {
          if ((((ushort)pbVar12[-3] == *(ushort *)(param_3 + 2)) &&
              ((ushort)pbVar7[1] == *(ushort *)(param_3 + 4))) &&
             ((ushort)pbVar7[2] == *(ushort *)(param_3 + 6))) {
            pbVar12[-3] = (byte)*(undefined2 *)(param_4 + 2);
            pbVar7[1] = (byte)*(undefined2 *)(param_4 + 4);
            pbVar7[2] = (byte)*(undefined2 *)(param_4 + 6);
          }
          bVar22 = pbVar11 != param_2 + iVar6 * 3;
          pbVar12 = pbVar12 + 3;
          pbVar7 = pbVar11;
          pbVar11 = pbVar11 + 3;
        } while (bVar22);
      }
      else {
        if (iVar6 == 0) {
          return;
        }
        pbVar12 = param_2 + 3;
        pbVar7 = param_2;
        pbVar11 = pbVar12;
        do {
          uVar9 = (uint)pbVar7[1];
          if ((uint)*(ushort *)(param_3 + 2) == (uint)pbVar12[-3]) {
            uVar14 = (uint)pbVar7[2];
            if ((*(ushort *)(param_3 + 4) != uVar9) ||
               (uVar9 = (uint)*(ushort *)(param_3 + 4), *(ushort *)(param_3 + 6) != uVar14))
            goto LAB_0019dbe4;
            pbVar12[-3] = (byte)*(undefined2 *)(param_4 + 2);
            pbVar7[1] = (byte)*(undefined2 *)(param_4 + 4);
            pbVar7[2] = (byte)*(undefined2 *)(param_4 + 6);
          }
          else {
            uVar14 = (uint)pbVar7[2];
LAB_0019dbe4:
            pbVar12[-3] = *(byte *)(param_6 + (uint)pbVar12[-3]);
            pbVar7[1] = *(byte *)(param_6 + uVar9);
            pbVar7[2] = *(byte *)(param_6 + uVar14);
          }
          bVar22 = pbVar11 != param_2 + iVar6 * 3;
          pbVar12 = pbVar12 + 3;
          pbVar7 = pbVar11;
          pbVar11 = pbVar11 + 3;
        } while (bVar22);
      }
    }
    else if (param_9 == 0) {
      if (iVar6 == 0) {
        return;
      }
      pbVar11 = param_2 + 6;
      iVar17 = 0;
      pbVar7 = pbVar11;
      do {
        iVar17 = iVar17 + 1;
        if (((*(short *)(param_3 + 2) == CONCAT11(pbVar11[-6],param_2[1])) &&
            (*(short *)(param_3 + 4) == CONCAT11(param_2[2],param_2[3]))) &&
           (*(short *)(param_3 + 6) == CONCAT11(param_2[4],param_2[5]))) {
          pbVar11[-6] = (byte)((ushort)*(undefined2 *)(param_4 + 2) >> 8);
          param_2[1] = (byte)*(undefined2 *)(param_4 + 2);
          param_2[2] = (byte)((ushort)*(undefined2 *)(param_4 + 4) >> 8);
          param_2[3] = (byte)*(undefined2 *)(param_4 + 4);
          param_2[4] = (byte)((ushort)*(undefined2 *)(param_4 + 6) >> 8);
          param_2[5] = (byte)*(undefined2 *)(param_4 + 6);
        }
        pbVar11 = pbVar11 + 6;
        param_2 = pbVar7;
        pbVar7 = pbVar7 + 6;
      } while (iVar17 != iVar6);
    }
    else {
      if (iVar6 == 0) {
        return;
      }
      pbVar11 = param_2 + 6;
      iVar17 = 0;
      pbVar7 = pbVar11;
      do {
        bVar16 = param_2[2];
        bVar21 = param_2[3];
        bVar2 = param_2[4];
        bVar3 = param_2[5];
        if (((*(short *)(param_3 + 2) == CONCAT11(pbVar11[-6],param_2[1])) &&
            (*(short *)(param_3 + 4) == CONCAT11(bVar16,bVar21))) &&
           (*(short *)(param_3 + 6) == CONCAT11(bVar2,bVar3))) {
          pbVar11[-6] = (byte)((ushort)*(undefined2 *)(param_4 + 2) >> 8);
          param_2[1] = (byte)*(undefined2 *)(param_4 + 2);
          param_2[2] = (byte)((ushort)*(undefined2 *)(param_4 + 4) >> 8);
          param_2[3] = (byte)*(undefined2 *)(param_4 + 4);
          param_2[4] = (byte)((ushort)*(undefined2 *)(param_4 + 6) >> 8);
          param_2[5] = (byte)*(undefined2 *)(param_4 + 6);
        }
        else {
          uVar4 = *(undefined2 *)
                   (*(int *)(param_9 + ((int)(uint)param_2[1] >> (param_12 & 0xff)) * 4) +
                   (uint)pbVar11[-6] * 2);
          pbVar11[-6] = (byte)((ushort)uVar4 >> 8);
          param_2[1] = (byte)uVar4;
          uVar4 = *(undefined2 *)
                   (*(int *)(param_9 + ((int)(uint)bVar21 >> (param_12 & 0xff)) * 4) +
                   (uint)bVar16 * 2);
          param_2[3] = (byte)uVar4;
          param_2[2] = (byte)((ushort)uVar4 >> 8);
          uVar4 = *(undefined2 *)
                   (*(int *)(param_9 + ((int)(uint)bVar3 >> (param_12 & 0xff)) * 4) +
                   (uint)bVar2 * 2);
          param_2[5] = (byte)uVar4;
          param_2[4] = (byte)((ushort)uVar4 >> 8);
        }
        iVar17 = iVar17 + 1;
        pbVar11 = pbVar11 + 6;
        param_2 = pbVar7;
        pbVar7 = pbVar7 + 6;
      } while (iVar17 != iVar6);
    }
    goto LAB_0019cf64;
  case 3:
    goto switchD_0019cf3c_default;
  case 4:
    cVar5 = *(char *)((int)param_1 + 9);
    if (cVar5 == '\b') {
      if ((param_8 == 0 || param_7 == 0) || (param_6 == 0)) {
        if (iVar6 != 0) {
          pbVar12 = param_2 + 2;
          pbVar10 = param_2 + 1;
          pbVar7 = param_2;
          pbVar11 = pbVar12;
          do {
            uVar8 = (ushort)pbVar7[1];
            if (uVar8 == 0xff) {
              pbVar10[-1] = pbVar12[-2];
            }
            else {
              if (uVar8 == 0) {
                bVar16 = (byte)*(undefined2 *)(param_4 + 8);
              }
              else {
                uVar8 = (0xff - uVar8) * *(short *)(param_5 + 8) + pbVar12[-2] * uVar8 + 0x80;
                bVar16 = (byte)((uint)uVar8 + (uint)(uVar8 >> 8) >> 8);
              }
              pbVar10[-1] = bVar16;
            }
            pbVar10 = pbVar10 + 1;
            pbVar12 = pbVar12 + 2;
            pbVar7 = pbVar11;
            pbVar11 = pbVar11 + 2;
          } while (pbVar10 != param_2 + iVar6 + 1);
          goto LAB_0019cf64;
        }
LAB_0019e028:
        cVar5 = '\b';
      }
      else if (iVar6 != 0) {
        pbVar10 = param_2 + 2;
        pbVar12 = param_2 + 1;
        pbVar7 = param_2;
        pbVar11 = pbVar10;
        do {
          uVar8 = (ushort)pbVar7[1];
          if (uVar8 == 0xff) {
            pbVar12[-1] = *(byte *)(param_6 + (uint)pbVar10[-2]);
          }
          else if (uVar8 == 0) {
            pbVar12[-1] = (byte)*(undefined2 *)(param_4 + 8);
          }
          else {
            uVar8 = *(byte *)(param_8 + (uint)pbVar10[-2]) * uVar8 +
                    (0xff - uVar8) * *(short *)(param_5 + 8) + 0x80;
            pbVar12[-1] = *(byte *)(param_7 + (((uint)uVar8 + (uint)(uVar8 >> 8) & 0xffff) >> 8));
          }
          pbVar12 = pbVar12 + 1;
          pbVar10 = pbVar10 + 2;
          pbVar7 = pbVar11;
          pbVar11 = pbVar11 + 2;
        } while (pbVar12 != param_2 + iVar6 + 1);
        goto LAB_0019cf64;
      }
    }
    else if ((param_9 == 0 || param_10 == 0) || (param_11 == 0)) {
      if (iVar6 != 0) {
        pbVar12 = param_2 + 2;
        iVar17 = 0;
        pbVar7 = param_2;
        pbVar11 = pbVar12;
        do {
          uVar9 = (uint)CONCAT11(param_2[2],param_2[3]);
          if (uVar9 == 0xffff) {
            *(undefined2 *)pbVar7 = *(undefined2 *)param_2;
          }
          else if (uVar9 == 0) {
            pbVar12[-2] = (byte)((ushort)*(undefined2 *)(param_4 + 8) >> 8);
            pbVar7[1] = (byte)*(undefined2 *)(param_4 + 8);
          }
          else {
            uVar9 = (uint)*(ushort *)(param_5 + 8) * (0xffff - uVar9) +
                    CONCAT11(*param_2,param_2[1]) * uVar9 + 0x8000;
            iVar13 = uVar9 + (uVar9 >> 0x10);
            pbVar12[-2] = (byte)((uint)iVar13 >> 0x18);
            pbVar7[1] = (byte)((uint)iVar13 >> 0x10);
          }
          iVar17 = iVar17 + 1;
          param_2 = param_2 + 4;
          pbVar12 = pbVar12 + 2;
          pbVar7 = pbVar11;
          pbVar11 = pbVar11 + 2;
        } while (iVar17 != iVar6);
        goto LAB_0019d704;
      }
    }
    else if (iVar6 != 0) {
      pbVar10 = param_2 + 4;
      iVar17 = 0;
      pbVar11 = param_2;
      pbVar12 = pbVar10;
      pbVar7 = param_2;
      do {
        uVar9 = (uint)CONCAT11(pbVar11[2],pbVar11[3]);
        if (uVar9 == 0xffff) {
          uVar9 = (uint)pbVar10[-4];
          iVar13 = (int)(uint)pbVar11[1] >> (param_12 & 0xff);
          iVar18 = param_9;
LAB_0019d4d0:
          uVar4 = *(undefined2 *)(*(int *)(iVar18 + iVar13 * 4) + uVar9 * 2);
          *pbVar7 = (byte)((ushort)uVar4 >> 8);
          param_2[1] = (byte)uVar4;
        }
        else {
          if (uVar9 != 0) {
            uVar14 = uVar9 * *(ushort *)
                              (*(int *)(param_11 + ((int)(uint)pbVar11[1] >> (param_12 & 0xff)) * 4)
                              + (uint)pbVar10[-4] * 2) +
                     (uint)*(ushort *)(param_5 + 8) * (0xffff - uVar9) + 0x8000;
            uVar14 = uVar14 + (uVar14 >> 0x10);
            uVar9 = uVar14 >> 0x18;
            iVar13 = (int)(uVar14 >> 0x10 & 0xff) >> (param_12 & 0xff);
            iVar18 = param_10;
            goto LAB_0019d4d0;
          }
          *pbVar7 = (byte)((ushort)*(undefined2 *)(param_4 + 8) >> 8);
          param_2[1] = (byte)*(undefined2 *)(param_4 + 8);
        }
        iVar17 = iVar17 + 1;
        param_2 = param_2 + 2;
        pbVar10 = pbVar10 + 4;
        pbVar11 = pbVar12;
        pbVar12 = pbVar12 + 4;
        pbVar7 = pbVar7 + 2;
      } while (iVar17 != iVar6);
      bVar16 = *(byte *)(param_1 + 2);
      bVar21 = bVar16 & 4;
      goto switchD_0019cf3c_default;
    }
    goto LAB_0019cf7c;
  case 5:
    goto switchD_0019cf3c_default;
  case 6:
    cVar5 = *(char *)((int)param_1 + 9);
    if (cVar5 == '\b') {
      if ((!(param_8 != 0 && param_7 != 0)) || (param_6 == 0)) {
        if (iVar6 == 0) goto LAB_0019e028;
        pbVar10 = param_2 + 4;
        pbVar20 = param_2 + iVar6 * 3;
        pbVar11 = param_2;
        pbVar12 = pbVar10;
        pbVar7 = param_2;
        do {
          uVar8 = (ushort)pbVar11[3];
          if (uVar8 == 0xff) {
            *pbVar7 = pbVar10[-4];
            param_2[1] = pbVar11[1];
            param_2[2] = pbVar11[2];
          }
          else {
            sVar15 = 0xff - uVar8;
            if (uVar8 == 0) {
              *pbVar7 = (byte)*(undefined2 *)(param_4 + 2);
              param_2[1] = (byte)*(undefined2 *)(param_4 + 4);
              param_2[2] = (byte)*(undefined2 *)(param_4 + 6);
            }
            else {
              uVar19 = pbVar10[-4] * uVar8 + *(short *)(param_4 + 2) * sVar15 + 0x80;
              *pbVar7 = (byte)((uint)uVar19 + (uint)(uVar19 >> 8) >> 8);
              uVar19 = *(short *)(param_4 + 4) * sVar15 + pbVar11[1] * uVar8 + 0x80;
              param_2[1] = (byte)((uint)uVar19 + (uint)(uVar19 >> 8) >> 8);
              uVar8 = *(short *)(param_4 + 6) * sVar15 + pbVar11[2] * uVar8 + 0x80;
              param_2[2] = (byte)((uint)uVar8 + (uint)(uVar8 >> 8) >> 8);
            }
          }
          param_2 = param_2 + 3;
          pbVar10 = pbVar10 + 4;
          pbVar11 = pbVar12;
          pbVar12 = pbVar12 + 4;
          pbVar7 = pbVar7 + 3;
        } while (param_2 != pbVar20);
        goto LAB_0019cf64;
      }
      if (iVar6 != 0) {
        pbVar10 = param_2 + 3;
        pbVar20 = param_2 + iVar6 * 3;
        pbVar11 = param_2;
        pbVar12 = pbVar10;
        pbVar7 = param_2;
        do {
          uVar8 = (ushort)param_2[3];
          if (uVar8 == 0xff) {
            pbVar10[-3] = *(byte *)(param_6 + (uint)*pbVar7);
            pbVar11[1] = *(byte *)(param_6 + (uint)param_2[1]);
            pbVar11[2] = *(byte *)(param_6 + (uint)param_2[2]);
          }
          else {
            sVar15 = 0xff - uVar8;
            if (uVar8 == 0) {
              pbVar10[-3] = (byte)*(undefined2 *)(param_4 + 2);
              pbVar11[1] = (byte)*(undefined2 *)(param_4 + 4);
              pbVar11[2] = (byte)*(undefined2 *)(param_4 + 6);
            }
            else {
              uVar19 = *(byte *)(param_8 + (uint)*pbVar7) * uVar8 +
                       *(short *)(param_5 + 2) * sVar15 + 0x80;
              pbVar10[-3] = *(byte *)(param_7 + (((uint)uVar19 + (uint)(uVar19 >> 8) & 0xffff) >> 8)
                                     );
              uVar19 = *(byte *)(param_8 + (uint)param_2[1]) * uVar8 +
                       *(short *)(param_5 + 4) * sVar15 + 0x80;
              pbVar11[1] = *(byte *)(param_7 + (((uint)uVar19 + (uint)(uVar19 >> 8) & 0xffff) >> 8))
              ;
              uVar8 = *(byte *)(param_8 + (uint)param_2[2]) * uVar8 +
                      *(short *)(param_5 + 6) * sVar15 + 0x80;
              pbVar11[2] = *(byte *)(param_7 + (((uint)uVar8 + (uint)(uVar8 >> 8) & 0xffff) >> 8));
            }
          }
          bVar22 = pbVar12 != pbVar20;
          param_2 = param_2 + 4;
          pbVar10 = pbVar10 + 3;
          pbVar11 = pbVar12;
          pbVar12 = pbVar12 + 3;
          pbVar7 = pbVar7 + 4;
        } while (bVar22);
        goto LAB_0019d704;
      }
      goto LAB_0019cf7c;
    }
    if ((!(param_9 == 0 || param_10 == 0)) && (param_11 != 0)) {
      if (iVar6 != 0) {
        pbVar10 = param_2 + 6;
        iVar17 = 0;
        pbVar11 = param_2;
        pbVar12 = pbVar10;
        pbVar7 = param_2;
        while( true ) {
          uVar9 = (uint)CONCAT11(param_2[6],param_2[7]);
          if (uVar9 == 0xffff) {
            uVar4 = *(undefined2 *)
                     (*(int *)(param_9 + ((int)(uint)param_2[1] >> (param_12 & 0xff)) * 4) +
                     (uint)*pbVar7 * 2);
            pbVar10[-6] = (byte)((ushort)uVar4 >> 8);
            pbVar11[1] = (byte)uVar4;
            uVar4 = *(undefined2 *)
                     (*(int *)(param_9 + ((int)(uint)param_2[3] >> (param_12 & 0xff)) * 4) +
                     (uint)param_2[2] * 2);
            pbVar11[3] = (byte)uVar4;
            pbVar11[2] = (byte)((ushort)uVar4 >> 8);
            uVar4 = *(undefined2 *)
                     (*(int *)(param_9 + ((int)(uint)param_2[5] >> (param_12 & 0xff)) * 4) +
                     (uint)param_2[4] * 2);
            pbVar11[5] = (byte)uVar4;
            pbVar11[4] = (byte)((ushort)uVar4 >> 8);
          }
          else if (uVar9 == 0) {
            pbVar10[-6] = (byte)((ushort)*(undefined2 *)(param_4 + 2) >> 8);
            pbVar11[1] = (byte)*(undefined2 *)(param_4 + 2);
            pbVar11[2] = (byte)((ushort)*(undefined2 *)(param_4 + 4) >> 8);
            pbVar11[3] = (byte)*(undefined2 *)(param_4 + 4);
            pbVar11[4] = (byte)((ushort)*(undefined2 *)(param_4 + 6) >> 8);
            pbVar11[5] = (byte)*(undefined2 *)(param_4 + 6);
          }
          else {
            iVar13 = 0xffff - uVar9;
            uVar14 = uVar9 * *(ushort *)
                              (*(int *)(param_11 + ((int)(uint)param_2[1] >> (param_12 & 0xff)) * 4)
                              + (uint)*pbVar7 * 2) +
                     (uint)*(ushort *)(param_5 + 2) * iVar13 + 0x8000;
            uVar14 = uVar14 + (uVar14 >> 0x10);
            uVar4 = *(undefined2 *)
                     (*(int *)(param_10 + ((int)(uVar14 >> 0x10 & 0xff) >> (param_12 & 0xff)) * 4) +
                     (uVar14 >> 0x18) * 2);
            pbVar10[-6] = (byte)((ushort)uVar4 >> 8);
            pbVar11[1] = (byte)uVar4;
            uVar14 = uVar9 * *(ushort *)
                              (*(int *)(param_11 + ((int)(uint)param_2[3] >> (param_12 & 0xff)) * 4)
                              + (uint)param_2[2] * 2) +
                     (uint)*(ushort *)(param_5 + 4) * iVar13 + 0x8000;
            uVar14 = uVar14 + (uVar14 >> 0x10);
            uVar4 = *(undefined2 *)
                     (*(int *)(param_10 + ((int)(uVar14 >> 0x10 & 0xff) >> (param_12 & 0xff)) * 4) +
                     (uVar14 >> 0x18) * 2);
            pbVar11[3] = (byte)uVar4;
            pbVar11[2] = (byte)((ushort)uVar4 >> 8);
            uVar9 = uVar9 * *(ushort *)
                             (*(int *)(param_11 + ((int)(uint)param_2[5] >> (param_12 & 0xff)) * 4)
                             + (uint)param_2[4] * 2) +
                    (uint)*(ushort *)(param_5 + 6) * iVar13 + 0x8000;
            uVar9 = uVar9 + (uVar9 >> 0x10);
            uVar4 = *(undefined2 *)
                     (*(int *)(param_10 + ((int)(uVar9 >> 0x10 & 0xff) >> (param_12 & 0xff)) * 4) +
                     (uVar9 >> 0x18) * 2);
            pbVar11[5] = (byte)uVar4;
            pbVar11[4] = (byte)((ushort)uVar4 >> 8);
          }
          iVar17 = iVar17 + 1;
          param_2 = param_2 + 8;
          pbVar10 = pbVar10 + 6;
          if (iVar17 == iVar6) break;
          pbVar11 = pbVar12;
          pbVar12 = pbVar12 + 6;
          pbVar7 = pbVar7 + 8;
        }
        goto LAB_0019cf64;
      }
      goto LAB_0019cf7c;
    }
    if (iVar6 == 0) goto LAB_0019cf7c;
    pbVar12 = param_2 + 6;
    iVar17 = 0;
    pbVar7 = param_2;
    pbVar11 = pbVar12;
    do {
      uVar9 = (uint)CONCAT11(param_2[6],param_2[7]);
      iVar13 = 0xffff - uVar9;
      if (uVar9 == 0xffff) {
        *(undefined4 *)pbVar7 = *(undefined4 *)param_2;
        *(undefined2 *)(pbVar7 + 4) = *(undefined2 *)(param_2 + 4);
      }
      else if (uVar9 == 0) {
        pbVar12[-6] = (byte)((ushort)*(undefined2 *)(param_4 + 2) >> 8);
        pbVar7[1] = (byte)*(undefined2 *)(param_4 + 2);
        pbVar7[2] = (byte)((ushort)*(undefined2 *)(param_4 + 4) >> 8);
        pbVar7[3] = (byte)*(undefined2 *)(param_4 + 4);
        pbVar7[4] = (byte)((ushort)*(undefined2 *)(param_4 + 6) >> 8);
        pbVar7[5] = (byte)*(undefined2 *)(param_4 + 6);
      }
      else {
        bVar16 = param_2[3];
        bVar21 = param_2[4];
        bVar2 = param_2[2];
        bVar3 = param_2[5];
        uVar14 = (uint)*(ushort *)(param_4 + 2) * iVar13 +
                 CONCAT11(*param_2,param_2[1]) * uVar9 + 0x8000;
        iVar18 = uVar14 + (uVar14 >> 0x10);
        pbVar12[-6] = (byte)((uint)iVar18 >> 0x18);
        pbVar7[1] = (byte)((uint)iVar18 >> 0x10);
        uVar14 = (uint)*(ushort *)(param_4 + 4) * iVar13 + uVar9 * CONCAT11(bVar2,bVar16) + 0x8000;
        iVar18 = uVar14 + (uVar14 >> 0x10);
        pbVar7[3] = (byte)((uint)iVar18 >> 0x10);
        pbVar7[2] = (byte)((uint)iVar18 >> 0x18);
        uVar9 = (uint)*(ushort *)(param_4 + 6) * iVar13 + uVar9 * CONCAT11(bVar21,bVar3) + 0x8000;
        iVar13 = uVar9 + (uVar9 >> 0x10);
        pbVar7[5] = (byte)((uint)iVar13 >> 0x10);
        pbVar7[4] = (byte)((uint)iVar13 >> 0x18);
      }
      iVar17 = iVar17 + 1;
      param_2 = param_2 + 8;
      pbVar12 = pbVar12 + 6;
      pbVar7 = pbVar11;
      pbVar11 = pbVar11 + 6;
    } while (iVar17 != iVar6);
LAB_0019d704:
    bVar16 = *(byte *)(param_1 + 2);
    if ((bVar16 & 4) == 0) {
      return;
    }
    goto LAB_0019cf78;
  default:
    goto switchD_0019cf3c_default;
  }
  switch(*(undefined1 *)((int)param_1 + 9)) {
  case 1:
    if (iVar6 == 0) {
      return;
    }
    uVar9 = 7;
    iVar17 = 0;
    do {
      if (((int)(uint)*param_2 >> (uVar9 & 0xff) & 1U) == (uint)*(ushort *)(param_3 + 8)) {
        bVar16 = *param_2 & (byte)(0x7f7f >> (7 - uVar9 & 0xff));
        *param_2 = bVar16;
        *param_2 = bVar16 | (char)*(undefined2 *)(param_4 + 8) << (uVar9 & 0xff);
      }
      bVar22 = uVar9 == 0;
      iVar17 = iVar17 + 1;
      uVar9 = uVar9 - 1;
      if (bVar22) {
        param_2 = param_2 + 1;
        uVar9 = 7;
      }
    } while (iVar17 != iVar6);
    goto LAB_0019cf64;
  case 2:
    if (param_6 == 0) {
      if (iVar6 == 0) {
        return;
      }
      uVar9 = 6;
      iVar17 = 0;
      do {
        if (((int)(uint)*param_2 >> (uVar9 & 0xff) & 3U) == (uint)*(ushort *)(param_3 + 8)) {
          bVar16 = *param_2 & (byte)(0x3f3f >> (6 - uVar9 & 0xff));
          *param_2 = bVar16;
          *param_2 = bVar16 | (char)*(undefined2 *)(param_4 + 8) << (uVar9 & 0xff);
        }
        bVar22 = uVar9 == 0;
        iVar17 = iVar17 + 1;
        uVar9 = uVar9 - 2;
        if (bVar22) {
          param_2 = param_2 + 1;
          uVar9 = 6;
        }
      } while (iVar17 != iVar6);
    }
    else {
      if (iVar6 == 0) {
        return;
      }
      uVar9 = 6;
      iVar17 = 0;
      do {
        bVar16 = *param_2 & (byte)(0x3f3f >> (6 - uVar9 & 0xff));
        uVar14 = (int)(uint)*param_2 >> (uVar9 & 0xff) & 3;
        if (uVar14 == *(ushort *)(param_3 + 8)) {
          *param_2 = bVar16;
          *param_2 = bVar16 | (char)*(undefined2 *)(param_4 + 8) << (uVar9 & 0xff);
        }
        else {
          *param_2 = bVar16 | (*(byte *)(param_6 +
                                        (uVar14 << 4 | uVar14 << 2 | uVar14 | uVar14 << 6)) >> 6) <<
                              (uVar9 & 0xff);
        }
        bVar22 = uVar9 == 0;
        iVar17 = iVar17 + 1;
        uVar9 = uVar9 - 2;
        if (bVar22) {
          param_2 = param_2 + 1;
          uVar9 = 6;
        }
      } while (iVar17 != iVar6);
    }
    goto LAB_0019cf64;
  case 3:
    break;
  case 4:
    if (param_6 == 0) {
      if (iVar6 == 0) {
        return;
      }
      uVar9 = 4;
      iVar17 = 0;
      do {
        if (((int)(uint)*param_2 >> (uVar9 & 0xff) & 0xfU) == (uint)*(ushort *)(param_3 + 8)) {
          bVar16 = *param_2 & (byte)(0xf0f >> (4 - uVar9 & 0xff));
          *param_2 = bVar16;
          *param_2 = bVar16 | (char)*(undefined2 *)(param_4 + 8) << (uVar9 & 0xff);
        }
        bVar22 = uVar9 == 0;
        iVar17 = iVar17 + 1;
        uVar9 = uVar9 - 4;
        if (bVar22) {
          param_2 = param_2 + 1;
          uVar9 = 4;
        }
      } while (iVar17 != iVar6);
    }
    else {
      if (iVar6 == 0) {
        return;
      }
      uVar9 = 4;
      iVar17 = 0;
      do {
        iVar17 = iVar17 + 1;
        bVar16 = *param_2 & (byte)(0xf0f >> (4 - uVar9 & 0xff));
        uVar14 = (int)(uint)*param_2 >> (uVar9 & 0xff) & 0xf;
        if (uVar14 == *(ushort *)(param_3 + 8)) {
          *param_2 = bVar16;
          *param_2 = bVar16 | (char)*(undefined2 *)(param_4 + 8) << (uVar9 & 0xff);
        }
        else {
          *param_2 = bVar16 | (*(byte *)(param_6 + (uVar14 | uVar14 << 4)) >> 4) << (uVar9 & 0xff);
        }
        bVar22 = uVar9 == 0;
        uVar9 = uVar9 - 4;
        if (bVar22) {
          param_2 = param_2 + 1;
          uVar9 = 4;
        }
      } while (iVar17 != iVar6);
    }
    goto LAB_0019cf64;
  case 5:
    break;
  case 6:
    break;
  case 7:
    break;
  case 8:
    if (param_6 == 0) {
      if (iVar6 == 0) {
        return;
      }
      pbVar7 = param_2;
      do {
        pbVar11 = pbVar7 + 1;
        if (*(ushort *)(param_3 + 8) == (ushort)*pbVar7) {
          *pbVar7 = (byte)*(undefined2 *)(param_4 + 8);
        }
        pbVar7 = pbVar11;
      } while (pbVar11 != param_2 + iVar6);
    }
    else {
      if (iVar6 == 0) {
        return;
      }
      pbVar7 = param_2;
      do {
        pbVar11 = pbVar7 + 1;
        if ((uint)*(ushort *)(param_3 + 8) == (uint)*pbVar7) {
          bVar16 = (byte)*(undefined2 *)(param_4 + 8);
        }
        else {
          bVar16 = *(byte *)(param_6 + (uint)*pbVar7);
        }
        *pbVar7 = bVar16;
        pbVar7 = pbVar11;
      } while (pbVar11 != param_2 + iVar6);
    }
    goto LAB_0019cf64;
  case 9:
    break;
  case 10:
    break;
  case 0xb:
    break;
  case 0xc:
    break;
  case 0xd:
    break;
  case 0xe:
    break;
  case 0xf:
    break;
  case 0x10:
    if (param_9 != 0) {
      if (iVar6 == 0) {
        return;
      }
      iVar17 = 0;
      pbVar7 = param_2 + 2;
      pbVar11 = param_2 + 2;
      do {
        iVar17 = iVar17 + 1;
        if (*(short *)(param_3 + 8) == CONCAT11(pbVar7[-2],param_2[1])) {
          pbVar7[-2] = (byte)((ushort)*(undefined2 *)(param_4 + 8) >> 8);
          uVar4 = *(undefined2 *)(param_4 + 8);
        }
        else {
          uVar4 = *(undefined2 *)
                   (*(int *)(param_9 + ((int)(uint)param_2[1] >> (param_12 & 0xff)) * 4) +
                   (uint)pbVar7[-2] * 2);
          pbVar7[-2] = (byte)((ushort)uVar4 >> 8);
        }
        param_2[1] = (byte)uVar4;
        pbVar7 = pbVar7 + 2;
        param_2 = pbVar11;
        pbVar11 = pbVar11 + 2;
      } while (iVar17 != iVar6);
      bVar16 = *(byte *)(param_1 + 2);
      bVar21 = bVar16 & 4;
      goto switchD_0019cf3c_default;
    }
    if (iVar6 == 0) {
      return;
    }
    iVar17 = 0;
    pbVar7 = param_2 + 2;
    pbVar11 = param_2 + 2;
    do {
      iVar17 = iVar17 + 1;
      if (*(short *)(param_3 + 8) == CONCAT11(pbVar7[-2],param_2[1])) {
        pbVar7[-2] = (byte)((ushort)*(undefined2 *)(param_4 + 8) >> 8);
        param_2[1] = (byte)*(undefined2 *)(param_4 + 8);
      }
      pbVar7 = pbVar7 + 2;
      param_2 = pbVar11;
      pbVar11 = pbVar11 + 2;
    } while (iVar17 != iVar6);
LAB_0019cf64:
    bVar16 = *(byte *)(param_1 + 2);
    bVar21 = bVar16 & 4;
    goto switchD_0019cf3c_default;
  }
  bVar16 = 0;
switchD_0019cf3c_default:
  if (bVar21 != 0) {
LAB_0019cf78:
    cVar5 = *(char *)((int)param_1 + 9);
LAB_0019cf7c:
    cVar1 = *(char *)((int)param_1 + 10);
    *(byte *)(param_1 + 2) = bVar16 & 0xfb;
    *(char *)((int)param_1 + 10) = cVar1 + -1;
    bVar16 = (cVar1 + -1) * cVar5;
    *(byte *)((int)param_1 + 0xb) = bVar16;
    if (bVar16 < 8) {
      uVar9 = iVar6 * (uint)bVar16 + 7 >> 3;
    }
    else {
      uVar9 = iVar6 * (uint)(bVar16 >> 3);
    }
    param_1[1] = uVar9;
  }
  return;
}


