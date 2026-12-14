/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x00188208 zip_source_zip */

int zip_source_zip(int param_1,uint param_2,int param_3,uint param_4,int param_5,int param_6)

{
  int *__ptr;
  int iVar1;
  int iVar2;
  int iVar3;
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
        __ptr[8] = param_5;
        if ((param_4 & 4) == 0) {
          __ptr[6] = iVar2;
          __ptr[5] = iVar2;
          *(undefined2 *)(__ptr + 7) = 0;
          __ptr[3] = 0;
        }
        __ptr[9] = iVar2;
        iVar2 = zip_source_function(param_1,FUN_001980a8,__ptr);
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



/* 0x001883f4 zip_stat */

undefined4 zip_stat(int param_1,undefined4 param_2,uint param_3,int *param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  int iVar6;
  undefined4 *puVar7;
  
  iVar2 = zip_name_locate();
  if (iVar2 < 0) {
    return 0xffffffff;
  }
  if ((iVar2 < 0) || (*(int *)(param_1 + 0x28) <= iVar2)) {
LAB_0019857c:
    _zip_error_set(param_1 + 8,0x12,0);
    return 0xffffffff;
  }
  iVar3 = zip_get_name();
  if (iVar3 == 0) {
    return 0xffffffff;
  }
  if (((param_3 & 8) == 0) && (*(int *)(*(int *)(param_1 + 0x30) + iVar2 * 0x14) - 2U < 2)) {
    puVar7 = *(undefined4 **)(*(int *)(param_1 + 0x30) + iVar2 * 0x14 + 4);
    iVar6 = (*(code *)*puVar7)(puVar7[1],param_4,0x1c,3);
    if (iVar6 < 0) {
      _zip_error_set(param_1 + 8,0xf,0);
      return 0xffffffff;
    }
  }
  else {
    piVar4 = *(int **)(param_1 + 0x1c);
    if ((piVar4 == (int *)0x0) || (piVar4[1] <= iVar2)) goto LAB_0019857c;
    iVar6 = iVar2 * 0x3c;
    param_4[2] = *(int *)(*piVar4 + iVar6 + 0xc);
    param_4[4] = *(int *)(**(int **)(param_1 + 0x1c) + iVar6 + 0x14);
    param_4[3] = *(int *)(**(int **)(param_1 + 0x1c) + iVar6 + 8);
    param_4[5] = *(int *)(**(int **)(param_1 + 0x1c) + iVar6 + 0x10);
    *(undefined2 *)(param_4 + 6) = *(undefined2 *)(**(int **)(param_1 + 0x1c) + iVar6 + 6);
    uVar1 = *(ushort *)(**(int **)(param_1 + 0x1c) + iVar6 + 4);
    if ((uVar1 & 1) == 0) {
      *(ushort *)((int)param_4 + 0x1a) = uVar1 & 1;
    }
    else {
      if ((uVar1 & 0x40) == 0) {
        uVar5 = 1;
      }
      else {
        uVar5 = 0xffff;
      }
      *(undefined2 *)((int)param_4 + 0x1a) = uVar5;
    }
  }
  param_4[1] = iVar2;
  *param_4 = iVar3;
  return 0;
}



/* 0x0018842c zip_stat_index */

undefined4 zip_stat_index(int param_1,int param_2,uint param_3,int *param_4)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  if ((param_2 < 0) || (*(int *)(param_1 + 0x28) <= param_2)) {
LAB_0019857c:
    _zip_error_set(param_1 + 8,0x12,0);
    return 0xffffffff;
  }
  iVar2 = zip_get_name();
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  if (((param_3 & 8) == 0) && (*(int *)(*(int *)(param_1 + 0x30) + param_2 * 0x14) - 2U < 2)) {
    puVar6 = *(undefined4 **)(*(int *)(param_1 + 0x30) + param_2 * 0x14 + 4);
    iVar5 = (*(code *)*puVar6)(puVar6[1],param_4,0x1c,3);
    if (iVar5 < 0) {
      _zip_error_set(param_1 + 8,0xf,0);
      return 0xffffffff;
    }
  }
  else {
    piVar3 = *(int **)(param_1 + 0x1c);
    if ((piVar3 == (int *)0x0) || (piVar3[1] <= param_2)) goto LAB_0019857c;
    iVar5 = param_2 * 0x3c;
    param_4[2] = *(int *)(*piVar3 + iVar5 + 0xc);
    param_4[4] = *(int *)(**(int **)(param_1 + 0x1c) + iVar5 + 0x14);
    param_4[3] = *(int *)(**(int **)(param_1 + 0x1c) + iVar5 + 8);
    param_4[5] = *(int *)(**(int **)(param_1 + 0x1c) + iVar5 + 0x10);
    *(undefined2 *)(param_4 + 6) = *(undefined2 *)(**(int **)(param_1 + 0x1c) + iVar5 + 6);
    uVar1 = *(ushort *)(**(int **)(param_1 + 0x1c) + iVar5 + 4);
    if ((uVar1 & 1) == 0) {
      *(ushort *)((int)param_4 + 0x1a) = uVar1 & 1;
    }
    else {
      if ((uVar1 & 0x40) == 0) {
        uVar4 = 1;
      }
      else {
        uVar4 = 0xffff;
      }
      *(undefined2 *)((int)param_4 + 0x1a) = uVar4;
    }
  }
  param_4[1] = param_2;
  *param_4 = iVar2;
  return 0;
}



/* 0x0018859c zip_stat_init */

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



/* 0x001885c8 zip_strerror */

void zip_strerror(int param_1)

{
  size_t sVar1;
  char *__s;
  char *__s_00;
  size_t sVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char acStack_a4 [128];
  int iStack_24;
  
  iStack_24 = __stack_chk_guard;
  _zip_error_fini();
  iVar4 = *(int *)(param_1 + 8);
  if ((iVar4 < 0) || (0x17 < iVar4)) {
    __s_00 = acStack_a4;
    sprintf(__s_00,"Unknown error %d");
    sVar1 = strlen(__s_00);
LAB_0019875c:
    __s = malloc(sVar1 + 1);
    if (__s == (char *)0x0) {
LAB_00198848:
      __s = "Malloc failure";
      goto LAB_00198818;
    }
    pcVar5 = "";
    pcVar6 = pcVar5;
  }
  else {
    __s = (&_zip_err_str)[iVar4];
    if (*(int *)(_zip_err_type + iVar4 * 4) == 1) {
      __s_00 = strerror(*(int *)(param_1 + 0xc));
    }
    else {
      if (*(int *)(_zip_err_type + iVar4 * 4) != 2) goto LAB_00198818;
      __s_00 = (char *)zError(*(undefined4 *)(param_1 + 0xc));
    }
    if (__s_00 == (char *)0x0) goto LAB_00198818;
    sVar1 = strlen(__s_00);
    if (__s == (char *)0x0) goto LAB_0019875c;
    sVar2 = strlen(__s);
    pcVar3 = malloc(sVar1 + 3 + sVar2);
    pcVar5 = ": ";
    pcVar6 = __s;
    __s = pcVar3;
    if (pcVar3 == (char *)0x0) goto LAB_00198848;
  }
  sprintf(__s,"%s%s%s",pcVar6,pcVar5,__s_00);
  *(char **)(param_1 + 0x10) = __s;
LAB_00198818:
  if (iStack_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(__s);
  }
  return;
}



/* 0x001885d0 _zip_entry_free */

void _zip_entry_free(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  undefined4 in_lr;
  
  free((void *)param_1[2]);
  param_1[2] = 0;
  free((void *)param_1[3]);
  param_1[3] = 0;
  param_1[4] = 0xffffffff;
  puVar1 = (undefined4 *)param_1[1];
  if (puVar1 != (undefined4 *)0x0) {
    (*(code *)*puVar1)(puVar1[1],0,0,5,unaff_r4,in_lr);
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



/* 0x00188608 _zip_entry_new */

undefined4 * _zip_entry_new(int param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  
  if (param_1 == 0) {
    puVar1 = malloc(0x14);
    if (puVar1 == (undefined4 *)0x0) {
      _zip_error_set(8,0xe,0);
      return (undefined4 *)0x0;
    }
    *puVar1 = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[1] = 0;
    puVar1[4] = 0xffffffff;
    return puVar1;
  }
  iVar3 = *(int *)(param_1 + 0x28);
  if (iVar3 < *(int *)(param_1 + 0x2c) + -1) {
    pvVar2 = *(void **)(param_1 + 0x30);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x2c) + 0x10;
    *(int *)(param_1 + 0x2c) = iVar3;
    pvVar2 = realloc(*(void **)(param_1 + 0x30),iVar3 * 0x14);
    *(void **)(param_1 + 0x30) = pvVar2;
    if (pvVar2 == (void *)0x0) {
      _zip_error_set(param_1 + 8,0xe,0);
      return (undefined4 *)0x0;
    }
    iVar3 = *(int *)(param_1 + 0x28);
  }
  puVar1 = (undefined4 *)((int)pvVar2 + iVar3 * 0x14);
  *(undefined4 *)((int)pvVar2 + iVar3 * 0x14) = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[1] = 0;
  puVar1[4] = 0xffffffff;
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  return puVar1;
}



/* 0x001886f8 _zip_error_strerror */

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
LAB_0019875c:
    __s = malloc(sVar1 + 1);
    if (__s == (char *)0x0) {
LAB_00198848:
      __s = "Malloc failure";
      goto LAB_00198818;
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
      if (*(int *)(_zip_err_type + param2 * 4) != 2) goto LAB_00198818;
      __s_00 = (char *)zError(param_1[1]);
    }
    if (__s_00 == (char *)0x0) goto LAB_00198818;
    sVar1 = strlen(__s_00);
    if (__s == (char *)0x0) goto LAB_0019875c;
    sVar2 = strlen(__s);
    pcVar3 = malloc(sVar1 + 3 + sVar2);
    param3 = ": ";
    param2_00 = __s;
    __s = pcVar3;
    if (pcVar3 == (char *)0x0) goto LAB_00198848;
  }
  sprintf(__s,"%s%s%s",param2_00,param3,__s_00);
  param_1[2] = (int)__s;
LAB_00198818:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(__s);
  }
  return;
}



/* 0x00188878 zip_file_error_get */

void zip_file_error_get(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 4);
  }
  if (param_3 != (undefined4 *)0x0) {
    iVar1 = zip_error_get_sys_type(*(undefined4 *)(param_1 + 4));
    if (iVar1 != 0) {
      *param_3 = *(undefined4 *)(param_1 + 8);
      return;
    }
    *param_3 = 0;
  }
  return;
}



/* 0x00188880 _zip_file_get_offset */

int _zip_file_get_offset(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int __off;
  undefined1 auStack_54 [28];
  ushort local_38;
  ushort local_30;
  
  __off = *(int *)(param_2 * 0x3c + **(int **)(param_1 + 0x1c) + 0x38);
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



/* 0x0018893c _zip_new */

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



/* 0x001889b4 zip_source_function */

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



/* 0x00188a08 _zip_unchange_data */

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



/* 0x00188a5c png_set_sig_bytes */

void png_set_sig_bytes(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 < 9) {
    if (param_2 < 0) {
      uVar1 = 0;
      goto LAB_00198a84;
    }
  }
  else {
    png_error(param_1,"Too many bytes for PNG signature.",param_3,param_4,param_4);
  }
  uVar1 = (undefined1)param_2;
LAB_00198a84:
  *(undefined1 *)(param_1 + 0x1ec) = uVar1;
  return;
}



/* 0x00188aa0 png_sig_cmp */

void png_sig_cmp(int param_1,uint param_2,uint param_3)

{
  void *pvVar1;
  int iVar2;
  undefined1 auStack_24 [8];
  int local_1c;
  
  local_1c = __stack_chk_guard;
  pvVar1 = memcpy(auStack_24,&DAT_00239e00,8);
  if (param_3 < 9) {
    if (param_3 != 0) goto LAB_00198af0;
  }
  else {
    param_3 = 8;
LAB_00198af0:
    if (param_2 < 8) {
      if (8 < param_3 + param_2) {
        param_3 = 8 - param_2;
      }
      iVar2 = memcmp((void *)(param_1 + param_2),(void *)((int)pvVar1 + param_2),param_3);
      goto LAB_00198b14;
    }
  }
  iVar2 = -1;
LAB_00198b14:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}



/* 0x00188b48 png_check_sig */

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



/* 0x00188b64 png_zalloc */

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



/* 0x00188bc8 png_reset_crc */

void png_reset_crc(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = crc32(0,0,0);
  *(undefined4 *)(param_1 + 0x1d0) = uVar1;
  return;
}



/* 0x00188be8 png_calculate_crc */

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



/* 0x00188c2c png_info_init_3 */

void png_info_init_3(undefined4 *param_1,uint param_2)

{
  void *__s;
  
  __s = (void *)*param_1;
  if (__s == (void *)0x0) {
    return;
  }
  if (param_2 < 0x120) {
    png_destroy_struct();
    __s = (void *)png_create_struct(2);
    *param_1 = __s;
  }
  memset(__s,0,0x120);
  return;
}



/* 0x00188c7c png_create_info_struct */

int png_create_info_struct(int param_1)

{
  int local_c [3];
  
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



/* 0x00188cc8 png_info_init */

void png_info_init(undefined4 param_1)

{
  undefined4 local_c [3];
  
  local_c[0] = param_1;
  png_info_init_3(local_c,0);
  return;
}



/* 0x00188cec png_data_freer */

/* WARNING: Removing unreachable block (ram,0x001997c0) */
/* WARNING: Removing unreachable block (ram,0x001997c8) */
/* WARNING: Removing unreachable block (ram,0x001997d4) */
/* WARNING: Removing unreachable block (ram,0x001997e0) */
/* WARNING: Removing unreachable block (ram,0x00199810) */
/* WARNING: Removing unreachable block (ram,0x00199818) */
/* WARNING: Removing unreachable block (ram,0x0019985c) */
/* WARNING: Removing unreachable block (ram,0x00199868) */
/* WARNING: Removing unreachable block (ram,0x00199830) */
/* WARNING: Removing unreachable block (ram,0x0019983c) */

void png_data_freer(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  
  iVar1 = __stack_chk_guard;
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
  if (param_1 == 0) {
    fprintf((FILE *)pthread_cond_broadcast,"libpng warning: %s\n",
            "Unknown freer parameter in png_data_freer.");
  }
  else if (*(code **)(param_1 + 0x104) != (code *)0x0) {
    (**(code **)(param_1 + 0x104))(param_1,"Unknown freer parameter in png_data_freer.");
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x00188d38 png_free_data */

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
      *(undefined4 *)(param_2 + 0x38) = 0;
      *(undefined4 *)(param_2 + 0x30) = 0;
      uVar2 = *(uint *)(param_2 + 0xb8);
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
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffffef;
    *(undefined4 *)(param_2 + 0x4c) = 0;
  }
  if ((uVar2 & param_3 & 0x100) != 0) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffbfff;
  }
  if ((uVar2 & param_3 & 0x80) == 0) {
    uVar1 = param_3 & 0x10 & uVar2;
  }
  else {
    png_free(param_1,*(undefined4 *)(param_2 + 0xa0));
    png_free(param_1,*(undefined4 *)(param_2 + 0xac));
    iVar3 = *(int *)(param_2 + 0xb0);
    iVar4 = 0;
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
        *(undefined4 *)(param_2 + 0xbc) = 0;
        *(undefined4 *)(param_2 + 0xc0) = 0;
        uVar2 = *(uint *)(param_2 + 0xb8);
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
    *(undefined4 *)(param_2 + 0x7c) = 0;
    uVar1 = param_3 & 0x1000 & uVar2;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffffbf;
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
  if (param_4 != -1) {
    param_3 = param_3 & 0xffffbddf;
  }
  *(uint *)(param_2 + 0xb8) = uVar2 & ~param_3;
  return;
}



/* 0x001891d0 png_info_destroy */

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



/* 0x00189228 png_destroy_info_struct */

void png_destroy_info_struct(int param_1,int *param_2)

{
  int iVar1;
  
  if (((param_1 != 0) && (param_2 != (int *)0x0)) && (iVar1 = *param_2, iVar1 != 0)) {
    png_info_destroy(param_1,iVar1);
    png_destroy_struct_2(iVar1,*(undefined4 *)(param_1 + 0x30c),*(undefined4 *)(param_1 + 0x304));
    *param_2 = 0;
  }
  return;
}



/* 0x00189270 png_get_io_ptr */

undefined4 png_get_io_ptr(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x114);
  }
  return uVar1;
}



/* 0x0018927c png_init_io */

void png_init_io(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x114) = param_2;
  }
  return;
}



/* 0x00189288 png_convert_to_rfc1123 */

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
             &UNK_00239e08 + ((int)((byte)param_2[1] - 1) % 0xc) * 4,(uint)*param_2,
             (uint)(byte)param_2[2] % 0x18,(uint)*(byte *)((int)param_2 + 5) % 0x3c,
             (uint)(byte)param_2[3] % 0x3d);
    uVar1 = *(undefined4 *)(param_1 + 0x2d0);
  }
  return uVar1;
}



/* 0x001893ac png_get_copyright */

char * png_get_copyright(void)

{
  return 
  "\n libpng version 1.2.24 - December 14, 2007\n   Copyright (c) 1998-2007 Glenn Randers-Pehrson\n   Copyright (c) 1996-1997 Andreas Dilger\n   Copyright (c) 1995-1996 Guy Eric Schalnat, Group 42, Inc.\n"
  ;
}



/* 0x001893bc png_get_libpng_ver */

char * png_get_libpng_ver(void)

{
  return "1.2.24";
}



/* 0x001893cc png_get_header_ver */

char * png_get_header_ver(void)

{
  return "1.2.24";
}



/* 0x001893dc png_get_header_version */

char * png_get_header_version(void)

{
  return " libpng version 1.2.24 - December 14, 2007\n\n";
}



/* 0x001893ec png_handle_as_unknown */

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



/* 0x00189464 png_reset_zstream */

undefined4 png_reset_zstream(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0xfffffffe;
  }
  uVar1 = inflateReset(param_1 + 0x134);
  return uVar1;
}



/* 0x0018947c png_access_version_number */

undefined4 png_access_version_number(void)

{
  return 0x27f0;
}



/* 0x00189488 png_mmx_support */

undefined4 png_mmx_support(void)

{
  return 0xffffffff;
}



/* 0x00189560 png_error */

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
          acStack_46[iVar5 + 2] = '\0';
          param_2 = acStack_46 + 2;
        }
      }
      else if ((uVar2 & 0x80000) != 0) {
        acStack_46[2] = 0x30;
        acStack_46[3] = 0;
        param_2 = acStack_46 + 2;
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
          fprintf((FILE *)pthread_cond_broadcast,"libpng error no. %s: %s\n",acStack_35 + 1,pcVar3);
          goto LAB_001995d8;
        }
        break;
      }
      iVar5 = iVar5 + 1;
      pcVar3 = pcVar3 + 1;
    } while (iVar5 != 0xf);
    fprintf((FILE *)pthread_cond_broadcast,"libpng error: %s, offset=%d\n",param_2,iVar5);
  }
  else {
    fprintf((FILE *)pthread_cond_broadcast,"libpng error: %s\n",param_2);
  }
LAB_001995d8:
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



/* 0x00189750 png_warning */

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
            fprintf((FILE *)pthread_cond_broadcast,"libpng warning no. %s: %s\n",acStack_25 + 1,
                    pcVar3);
            goto LAB_00199798;
          }
          break;
        }
        iVar2 = iVar2 + 1;
        pcVar3 = pcVar3 + 1;
      } while (iVar2 != 0xf);
      fprintf((FILE *)pthread_cond_broadcast,"libpng warning: %s\n",param_2);
    }
    else {
      fprintf((FILE *)pthread_cond_broadcast,"libpng warning: %s\n",param_2);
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
LAB_00199798:
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x001898b0 png_chunk_error */

void png_chunk_error(int param_1,undefined1 *param_2)

{
  undefined1 auStack_68 [84];
  int local_14;
  
  local_14 = __stack_chk_guard;
  if (param_1 != 0) {
    FUN_00199490(param_1,auStack_68,param_2);
    param_2 = auStack_68;
  }
  png_error(param_1,param_2);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x00189908 png_chunk_warning */

void png_chunk_warning(int param_1,undefined1 *param_2)

{
  undefined1 auStack_68 [84];
  int local_14;
  
  local_14 = __stack_chk_guard;
  if (param_1 != 0) {
    FUN_00199490(param_1,auStack_68,param_2);
    param_2 = auStack_68;
  }
  png_warning(param_1,param_2);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x00189960 png_set_error_fn */

void png_set_error_fn(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x108) = param_2;
    *(undefined4 *)(param_1 + 0x100) = param_3;
    *(undefined4 *)(param_1 + 0x104) = param_4;
  }
  return;
}



/* 0x00189974 png_get_error_ptr */

undefined4 png_get_error_ptr(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x108);
  }
  return uVar1;
}



/* 0x00189980 png_set_strip_error_numbers */

void png_set_strip_error_numbers(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 300) = *(uint *)(param_1 + 300) & 0xfff3ffff & param_2;
  }
  return;
}



/* 0x00189998 png_get_valid */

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



/* 0x001899b4 png_get_rowbytes */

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



/* 0x001899cc png_get_rows */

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



/* 0x001899e4 png_get_image_width */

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



/* 0x001899fc png_get_image_height */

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



/* 0x00189a14 png_get_bit_depth */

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



/* 0x00189a2c png_get_color_type */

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



/* 0x00189a44 png_get_filter_type */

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



/* 0x00189a5c png_get_interlace_type */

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



/* 0x00189a74 png_get_compression_type */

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



/* 0x00189a8c png_get_x_pixels_per_meter */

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



/* 0x00189ac0 png_get_y_pixels_per_meter */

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



/* 0x00189af4 png_get_pixels_per_meter */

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



/* 0x00189b3c png_get_pixel_aspect_ratio */

undefined4 png_get_pixel_aspect_ratio(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (((param_1 == 0 || param_2 == 0) || ((*(uint *)(param_2 + 8) & 0x80) == 0)) ||
     (iVar3 = *(int *)(param_2 + 0x70), iVar3 == 0)) {
    return 0;
  }
  uVar1 = __floatunsisf(*(undefined4 *)(param_2 + 0x74));
  uVar2 = __floatunsisf(iVar3);
  uVar1 = __divsf3(uVar1,uVar2);
  return uVar1;
}



/* 0x00189b90 png_get_x_offset_microns */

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



/* 0x00189bc4 png_get_y_offset_microns */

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



/* 0x00189bf8 png_get_x_offset_pixels */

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



/* 0x00189c2c png_get_y_offset_pixels */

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



/* 0x00189c60 png_get_channels */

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



/* 0x00189c78 png_get_signature */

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



/* 0x00189c90 png_get_bKGD */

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
    uVar1 = 0x20;
    *param_3 = param_2 + 0x5a;
  }
  return uVar1;
}



/* 0x00189cc8 png_get_cHRM */

undefined1
png_get_cHRM(int param_1,int param_2,undefined8 *param_3,undefined8 *param_4,undefined8 *param_5,
            undefined8 *param_6,undefined8 *param_7,undefined8 *param_8,undefined8 *param_9,
            undefined8 *param_10)

{
  undefined1 uVar1;
  undefined8 uVar2;
  
  uVar1 = param_1 != 0 && param_2 != 0;
  if ((param_1 != 0 && param_2 != 0) && (uVar1 = 0, (*(uint *)(param_2 + 8) & 4) != 0)) {
    if (param_3 != (undefined8 *)0x0) {
      uVar2 = __extendsfdf2(*(undefined4 *)(param_2 + 0x80));
      *param_3 = uVar2;
    }
    if (param_4 != (undefined8 *)0x0) {
      uVar2 = __extendsfdf2(*(undefined4 *)(param_2 + 0x84));
      *param_4 = uVar2;
    }
    if (param_5 != (undefined8 *)0x0) {
      uVar2 = __extendsfdf2(*(undefined4 *)(param_2 + 0x88));
      *param_5 = uVar2;
    }
    if (param_6 != (undefined8 *)0x0) {
      uVar2 = __extendsfdf2(*(undefined4 *)(param_2 + 0x8c));
      *param_6 = uVar2;
    }
    if (param_7 != (undefined8 *)0x0) {
      uVar2 = __extendsfdf2(*(undefined4 *)(param_2 + 0x90));
      *param_7 = uVar2;
    }
    if (param_8 != (undefined8 *)0x0) {
      uVar2 = __extendsfdf2(*(undefined4 *)(param_2 + 0x94));
      *param_8 = uVar2;
    }
    if (param_9 != (undefined8 *)0x0) {
      uVar2 = __extendsfdf2(*(undefined4 *)(param_2 + 0x98));
      *param_9 = uVar2;
    }
    if (param_10 == (undefined8 *)0x0) {
      uVar1 = 4;
    }
    else {
      uVar2 = __extendsfdf2(*(undefined4 *)(param_2 + 0x9c));
      uVar1 = 4;
      *param_10 = uVar2;
    }
  }
  return uVar1;
}



/* 0x00189ddc png_get_cHRM_fixed */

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



/* 0x00189e8c png_get_gAMA */

bool png_get_gAMA(int param_1,int param_2,undefined8 *param_3)

{
  bool bVar1;
  undefined8 uVar2;
  
  bVar1 = param_1 != 0 && param_2 != 0;
  if ((param_1 != 0 && param_2 != 0) && (bVar1 = false, (*(uint *)(param_2 + 8) & 1) != 0)) {
    if (param_3 == (undefined8 *)0x0) {
      bVar1 = false;
    }
    else {
      uVar2 = __extendsfdf2(*(undefined4 *)(param_2 + 0x28));
      *param_3 = uVar2;
      bVar1 = true;
    }
  }
  return bVar1;
}



/* 0x00189ee0 png_get_gAMA_fixed */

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



/* 0x00189f18 png_get_sRGB */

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



/* 0x00189f50 png_get_iCCP */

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



/* 0x00189fcc png_get_sPLT */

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



/* 0x00189ff8 png_get_hIST */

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



/* 0x0018a030 png_get_IHDR */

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



/* 0x0018a1d4 png_get_oFFs */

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



/* 0x0018a238 png_get_pCAL */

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



/* 0x0018a314 png_get_sCAL */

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



/* 0x0018a35c png_get_pHYs */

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



/* 0x0018a3b8 png_get_PLTE */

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



/* 0x0018a3f8 png_get_sBIT */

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
    uVar1 = 2;
    *param_3 = param_2 + 0x44;
  }
  return uVar1;
}



/* 0x0018a430 png_get_text */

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



/* 0x0018a47c png_get_tIME */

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
    uVar1 = 0x200;
    *param_3 = param_2 + 0x3c;
  }
  return uVar1;
}



/* 0x0018a4b4 png_get_tRNS */

undefined4 png_get_tRNS(int param_1,int param_2,undefined4 *param_3,uint *param_4,int *param_5)

{
  undefined4 uVar1;
  
  if (param_1 == 0 || param_2 == 0) {
    return 0;
  }
  if ((*(uint *)(param_2 + 8) & 0x10) == 0) {
    return 0;
  }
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
      *param_5 = param_2 + 0x50;
      uVar1 = 0x10;
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0;
    }
  }
  if (param_4 != (uint *)0x0) {
    uVar1 = 0x10;
    *param_4 = (uint)*(ushort *)(param_2 + 0x16);
  }
  return uVar1;
}



/* 0x0018a54c png_get_unknown_chunks */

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



/* 0x0018a578 png_get_rgb_to_gray_status */

undefined1 png_get_rgb_to_gray_status(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined1 *)(param_1 + 0x2e8);
  }
  return uVar1;
}



/* 0x0018a584 png_get_user_chunk_ptr */

undefined4 png_get_user_chunk_ptr(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x2d8);
  }
  return uVar1;
}



/* 0x0018a590 png_get_compression_buffer_size */

undefined4 png_get_compression_buffer_size(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x170);
  }
  return uVar1;
}



/* 0x0018a59c png_get_asm_flags */

undefined4 png_get_asm_flags(void)

{
  return 0;
}



/* 0x0018a5a4 png_get_asm_flagmask */

undefined4 png_get_asm_flagmask(void)

{
  return 0;
}



/* 0x0018a5ac png_get_mmx_flagmask */

undefined4 png_get_mmx_flagmask(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 0xffffffff;
  return 0;
}



/* 0x0018a5bc png_get_mmx_bitdepth_threshold */

undefined4 png_get_mmx_bitdepth_threshold(void)

{
  return 0;
}



/* 0x0018a5c4 png_get_mmx_rowbytes_threshold */

undefined4 png_get_mmx_rowbytes_threshold(void)

{
  return 0;
}



/* 0x0018a5cc png_get_user_width_max */

undefined4 png_get_user_width_max(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x324);
  }
  return uVar1;
}



/* 0x0018a5d8 png_get_user_height_max */

undefined4 png_get_user_height_max(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x328);
  }
  return uVar1;
}



/* 0x0018a5e4 png_create_struct_2 */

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



/* 0x0018a678 png_create_struct */

/* WARNING: Removing unreachable block (ram,0x0019a60c) */
/* WARNING: Removing unreachable block (ram,0x0019a624) */

void * png_create_struct(int param_1)

{
  void *__s;
  size_t __size;
  
  if (param_1 == 2) {
    __size = 0x120;
  }
  else {
    if (param_1 != 1) {
      return (void *)0x0;
    }
    __size = 0x340;
  }
  __s = malloc(__size);
  if (__s == (void *)0x0) {
    __s = (void *)0x0;
  }
  else {
    memset(__s,0,__size);
  }
  return __s;
}



/* 0x0018a684 png_destroy_struct_2 */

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



/* 0x0018a6c4 png_destroy_struct */

/* WARNING: Removing unreachable block (ram,0x0019a6a0) */

void png_destroy_struct(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(param_1);
  return;
}



/* 0x0018a6d0 png_malloc_default */

void * png_malloc_default(int param_1,size_t param_2)

{
  void *pvVar1;
  
  if (param_2 == 0 || param_1 == 0) {
    return (void *)0x0;
  }
  pvVar1 = malloc(param_2);
  return pvVar1;
}



/* 0x0018a6ec png_malloc */

int png_malloc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 != 0 && param_1 != 0) {
    if (*(code **)(param_1 + 0x308) == (code *)0x0) {
      iVar1 = png_malloc_default();
    }
    else {
      iVar1 = (**(code **)(param_1 + 0x308))();
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((*(uint *)(param_1 + 300) & 0x100000) == 0) {
      png_error(param_1,"Out of Memory!",param_3,*(uint *)(param_1 + 300),param_4);
      return 0;
    }
  }
  return 0;
}



/* 0x0018a760 png_free_default */

void png_free_default(int param_1,void *param_2)

{
  if (param_2 == (void *)0x0 || param_1 == 0) {
    return;
  }
  free(param_2);
  return;
}



/* 0x0018a774 png_free */

void png_free(int param_1,void *param_2)

{
  if (param_2 == (void *)0x0 || param_1 == 0) {
    return;
  }
  if (*(code **)(param_1 + 0x30c) != (code *)0x0) {
    (**(code **)(param_1 + 0x30c))();
    return;
  }
  if (param_2 == (void *)0x0 || param_1 == 0) {
    return;
  }
  free(param_2);
  return;
}



/* 0x0018a7a4 png_malloc_warn */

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



/* 0x0018a7d0 png_memcpy_check */

void png_memcpy_check(undefined4 param_1,void *param_2,void *param_3,size_t param_4)

{
  memcpy(param_2,param_3,param_4);
  return;
}



/* 0x0018a7e0 png_memset_check */

void png_memset_check(undefined4 param_1,void *param_2,int param_3,size_t param_4)

{
  memset(param_2,param_3,param_4);
  return;
}



/* 0x0018a7f0 png_set_mem_fn */

void png_set_mem_fn(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x304) = param_2;
    *(undefined4 *)(param_1 + 0x308) = param_3;
    *(undefined4 *)(param_1 + 0x30c) = param_4;
  }
  return;
}



/* 0x0018a804 png_get_mem_ptr */

undefined4 png_get_mem_ptr(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x304);
  }
  return uVar1;
}



/* 0x0018a810 png_create_read_struct_2 */

/* WARNING: Removing unreachable block (ram,0x0019aab0) */
/* WARNING: Removing unreachable block (ram,0x0019aab8) */
/* WARNING: Removing unreachable block (ram,0x0019aac8) */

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
  if (__env == (__jmp_buf_tag *)0x0) goto LAB_0019aa5c;
  __env[5].__mask_was_saved = (int)&DAT_000f4240;
  __env[5].__saved_mask.__val[0] = (ulong)&DAT_000f4240;
  iVar3 = setjmp(__env);
  if (iVar3 != 0) {
    png_free(__env,__env[2].__saved_mask.__val[6]);
    __env[2].__saved_mask.__val[6] = 0;
    png_destroy_struct_2(__env,param_7,param_5);
    __env = (__jmp_buf_tag *)0x0;
    goto LAB_0019aa5c;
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
      if ((*param_1 == '1') && (param_1[2] == '2')) goto LAB_0019a99c;
      snprintf(acStack_5c,0x50,"Application was compiled with png.h from libpng-%.20s",param_1);
      png_warning(__env,acStack_5c);
    }
    snprintf(acStack_5c,0x50,"Application  is  running with png.c from libpng-%.20s",png_libpng_ver)
    ;
    png_warning(__env,acStack_5c);
    __env[1].__saved_mask.__val[0x1d] = 0;
    png_error(__env,"Incompatible libpng version in application and library");
  }
LAB_0019a99c:
  __env[2].__saved_mask.__val[7] = 0x2000;
  uVar4 = png_malloc(__env);
  __env[2].__saved_mask.__val[6] = uVar4;
  __env[2].__saved_mask.__val[0] = (ulong)png_zalloc;
  __env[2].__saved_mask.__val[2] = (ulong)__env;
  __env[2].__saved_mask.__val[1] = (ulong)png_zfree;
  uVar5 = inflateInit_(__env[1].__saved_mask.__val + 0x1f,"1.2.3",0x38);
  switch(uVar5) {
  case 0:
    goto LAB_0019aa28;
  case 0xfffffffa:
    png_error(__env,"zlib version error");
    goto LAB_0019aa28;
  case 0xfffffffb:
    break;
  case 0xfffffffc:
    goto LAB_0019aa80;
  case 0xfffffffd:
    break;
  case 0xfffffffe:
LAB_0019aa80:
    png_error(__env,"zlib memory error");
    goto LAB_0019aa28;
  case 0xffffffff:
  }
  png_error(__env,"Unknown zlib error");
LAB_0019aa28:
  uVar4 = __env[2].__saved_mask.__val[7];
  __env[2].__jmpbuf[2] = __env[2].__saved_mask.__val[6];
  __env[2].__jmpbuf[3] = uVar4;
  png_set_read_fn(__env,0,0);
  iVar3 = setjmp(__env);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
LAB_0019aa5c:
  if (local_c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(__env);
  }
  return;
}



/* 0x0018ab4c png_create_read_struct */

void png_create_read_struct(void)

{
  png_create_read_struct_2();
  return;
}



/* 0x0018ab70 png_read_init_3 */

/* WARNING: Removing unreachable block (ram,0x0019c818) */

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
  *(undefined **)((int)__src + 0x324) = &DAT_000f4240;
  *(undefined **)((int)__src + 0x328) = &DAT_000f4240;
  *(undefined4 *)((int)__src + 0x170) = 0x2000;
  uVar3 = png_malloc(__src);
  *(undefined4 *)((int)__src + 0x16c) = uVar3;
  *(code **)((int)__src + 0x154) = png_zalloc;
  *(void **)((int)__src + 0x15c) = __src;
  *(code **)((int)__src + 0x158) = png_zfree;
  uVar3 = inflateInit_((int)__src + 0x134,"1.2.3",0x38);
  switch(uVar3) {
  case 0:
    goto LAB_0019ac98;
  case 0xfffffffa:
    png_error(__src,"zlib version");
    goto LAB_0019ac98;
  case 0xfffffffb:
    break;
  case 0xfffffffc:
    goto LAB_0019acc0;
  case 0xfffffffd:
    break;
  case 0xfffffffe:
LAB_0019acc0:
    png_error(__src,"zlib memory");
    goto LAB_0019ac98;
  case 0xffffffff:
  }
  png_error(__src,"Unknown zlib error");
LAB_0019ac98:
  *(undefined4 *)((int)__src + 0x140) = *(undefined4 *)((int)__src + 0x16c);
  *(undefined4 *)((int)__src + 0x144) = *(undefined4 *)((int)__src + 0x170);
  if (__src != (void *)0x0) {
    *(undefined4 *)((int)__src + 0x114) = 0;
    *(code **)((int)__src + 0x110) = png_default_read_data;
    if (*(int *)((int)__src + 0x10c) != 0) {
      *(undefined4 *)((int)__src + 0x10c) = 0;
      png_warning(__src,"It\'s an error to set both read_data_fn and write_data_fn in the ");
      png_warning(__src,"same structure.  Resetting write_data_fn to NULL.");
    }
    *(undefined4 *)((int)__src + 0x20c) = 0;
  }
  return;
}



/* 0x0018ad2c png_read_init_2 */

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



/* 0x0018ae68 png_read_init */

/* WARNING: Removing unreachable block (ram,0x0019ad5c) */
/* WARNING: Removing unreachable block (ram,0x0019ad68) */

void png_read_init(int param_1)

{
  int aiStack_7c [2];
  char acStack_74 [80];
  int iStack_24;
  
  iStack_24 = __stack_chk_guard;
  aiStack_7c[0] = param_1;
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x104) = 0;
    snprintf(acStack_74,0x50,"Application was compiled with png.h from libpng-%.20s",
             "1.0.6 or earlier");
    png_warning(aiStack_7c[0],acStack_74);
    snprintf(acStack_74,0x50,"Application  is  running with png.c from libpng-%.20s",png_libpng_ver)
    ;
    png_warning(aiStack_7c[0],acStack_74);
    *(undefined4 *)(aiStack_7c[0] + 0x100) = 0;
    *(undefined4 *)(aiStack_7c[0] + 300) = 0;
    png_error(aiStack_7c[0],"The png struct allocated by the application for reading is too small.")
    ;
    *(undefined4 *)(aiStack_7c[0] + 0x100) = 0;
    *(undefined4 *)(aiStack_7c[0] + 300) = 0;
    png_error(aiStack_7c[0],"The info struct allocated by application for reading is too small.");
    png_read_init_3(aiStack_7c,"1.0.6 or earlier",0);
  }
  if (iStack_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x0018ae80 png_read_info */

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
              *(uint *)(param_1 + 0x128) = uVar3 | 4;
              *(undefined4 *)(param_1 + 0x1cc) = uVar1;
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



/* 0x0018b510 png_read_update_info */

void png_read_update_info(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 == 0) {
    return;
  }
  if ((*(uint *)(param_1 + 300) & 0x40) == 0) {
    png_read_start_row();
  }
  else {
    png_warning(param_1,"Ignoring extra png_read_update_info() call; row buffer not reallocated",
                param_3,*(uint *)(param_1 + 300),param_4);
  }
  uVar3 = *(uint *)(param_1 + 0x130);
  if ((uVar3 & 0x1000) == 0) {
    uVar4 = (uint)(byte)param_2[6];
    uVar2 = (uint)*(byte *)((int)param_2 + 0x19);
  }
  else {
    uVar2 = (uint)*(byte *)((int)param_2 + 0x19);
    if (uVar2 == 3) {
      if ((*(short *)(param_1 + 0x1da) == 0) || ((uVar3 & 0x2000000) == 0)) {
        uVar2 = 2;
        *(undefined1 *)((int)param_2 + 0x19) = 2;
      }
      else {
        uVar2 = 6;
        *(undefined1 *)((int)param_2 + 0x19) = 6;
      }
      uVar4 = 8;
      *(undefined1 *)(param_2 + 6) = 8;
      *(undefined2 *)((int)param_2 + 0x16) = 0;
      uVar3 = *(uint *)(param_1 + 0x130);
    }
    else {
      if (*(short *)(param_1 + 0x1da) != 0) {
        if ((uVar3 & 0x2000000) == 0) {
          uVar2 = uVar2 | 2;
          *(char *)((int)param_2 + 0x19) = (char)uVar2;
        }
        else {
          uVar2 = uVar2 | 4;
          *(char *)((int)param_2 + 0x19) = (char)uVar2;
        }
      }
      uVar4 = (uint)(byte)param_2[6];
      *(undefined2 *)((int)param_2 + 0x16) = 0;
      if (uVar4 < 8) {
        uVar4 = 8;
        *(undefined1 *)(param_2 + 6) = 8;
      }
      uVar3 = *(uint *)(param_1 + 0x130);
    }
  }
  if ((uVar3 & 0x80) != 0) {
    uVar2 = uVar2 & 0xfb;
    *(undefined2 *)((int)param_2 + 0x16) = 0;
    *(char *)((int)param_2 + 0x19) = (char)uVar2;
    memcpy((void *)((int)param_2 + 0x5a),(void *)(param_1 + 0x1f8),10);
    uVar3 = *(uint *)(param_1 + 0x130);
  }
  if ((uVar3 & 0x2000) != 0) {
    param_2[10] = *(uint *)(param_1 + 0x21c);
    param_2[0x3f] = *(uint *)(param_1 + 0x2f4);
    uVar3 = *(uint *)(param_1 + 0x130);
  }
  if (((uVar3 & 0x400) != 0) && (uVar4 == 0x10)) {
    uVar4 = 8;
    *(undefined1 *)(param_2 + 6) = 8;
    uVar3 = *(uint *)(param_1 + 0x130);
  }
  if ((uVar3 & 0x4000) != 0) {
    uVar2 = uVar2 | 2;
    *(char *)((int)param_2 + 0x19) = (char)uVar2;
    uVar3 = *(uint *)(param_1 + 0x130);
  }
  if ((uVar3 & 0x600000) != 0) {
    uVar2 = uVar2 & 0xfd;
    *(char *)((int)param_2 + 0x19) = (char)uVar2;
    uVar3 = *(uint *)(param_1 + 0x130);
  }
  if (((((uVar3 & 0x40) == 0) || ((uVar2 & 0xfb) != 2)) || (*(int *)(param_1 + 0x2ac) == 0)) ||
     (uVar4 != 8)) {
    if (((uVar3 & 4) != 0) && (uVar4 < 8)) {
      uVar4 = 8;
      *(undefined1 *)(param_2 + 6) = 8;
    }
    if ((uVar2 != 3) && ((uVar2 & 2) != 0)) {
      uVar3 = 3;
      *(undefined1 *)((int)param_2 + 0x1d) = 3;
      goto LAB_0019d724;
    }
  }
  else {
    uVar2 = 3;
    *(undefined1 *)((int)param_2 + 0x19) = 3;
  }
  uVar3 = 1;
  *(undefined1 *)((int)param_2 + 0x1d) = 1;
LAB_0019d724:
  if ((*(uint *)(param_1 + 300) & 0x400000) != 0) {
    uVar2 = uVar2 & 0xfb;
    *(char *)((int)param_2 + 0x19) = (char)uVar2;
  }
  if ((uVar2 & 4) != 0) {
    uVar3 = uVar3 + 1;
    *(char *)((int)param_2 + 0x1d) = (char)uVar3;
  }
  uVar1 = *(uint *)(param_1 + 0x130);
  if (((uVar1 & 0x8000) != 0) && ((uVar2 & 0xfd) == 0)) {
    uVar3 = uVar3 + 1;
    *(char *)((int)param_2 + 0x1d) = (char)uVar3;
    uVar1 = *(uint *)(param_1 + 0x130);
    if ((uVar1 & 0x1000000) != 0) {
      uVar2 = uVar2 | 4;
      *(char *)((int)param_2 + 0x19) = (char)uVar2;
      uVar1 = *(uint *)(param_1 + 0x130);
    }
  }
  if ((uVar1 & 0x100000) != 0) {
    if (uVar4 < *(byte *)(param_1 + 0x124)) {
      *(byte *)(param_2 + 6) = *(byte *)(param_1 + 0x124);
    }
    uVar2 = (uint)*(byte *)(param_1 + 0x125);
    uVar4 = (uint)(byte)param_2[6];
    if (uVar3 < uVar2) {
      *(byte *)((int)param_2 + 0x1d) = *(byte *)(param_1 + 0x125);
      uVar3 = uVar2;
    }
  }
  uVar3 = uVar4 * uVar3;
  uVar1 = uVar3 & 0xff;
  if (uVar1 < 8) {
    uVar4 = *param_2;
  }
  else {
    uVar2 = *param_2;
  }
  *(char *)((int)param_2 + 0x1e) = (char)uVar3;
  if (uVar1 < 8) {
    uVar2 = uVar4 * uVar1 + 7 >> 3;
  }
  else {
    uVar2 = uVar2 * (uVar1 >> 3);
  }
  param_2[3] = uVar2;
  return;
}



/* 0x0018b564 png_start_read_image */

void png_start_read_image(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  if (param_1 == 0) {
    return;
  }
  if ((*(uint *)(param_1 + 300) & 0x40) != 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x138) = 0;
  png_init_read_transformations();
  if (*(char *)(param_1 + 0x1e3) == '\0') {
    iVar6 = *(int *)(param_1 + 0x188);
    uVar5 = (uint)*(byte *)(param_1 + 0x1e9);
    uVar7 = *(uint *)(param_1 + 0x130);
    *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x198) + 1;
    *(undefined4 *)(param_1 + 400) = *(undefined4 *)(param_1 + 0x18c);
    *(int *)(param_1 + 0x1a0) = iVar6;
  }
  else {
    uVar7 = *(uint *)(param_1 + 0x130);
    if ((uVar7 & 2) == 0) {
      uVar4 = __udivsi3(*(int *)(param_1 + 0x18c) + 7);
      *(undefined4 *)(param_1 + 400) = uVar4;
    }
    else {
      *(undefined4 *)(param_1 + 400) = *(undefined4 *)(param_1 + 0x18c);
    }
    iVar6 = *(int *)(param_1 + 0x188);
    iVar2 = __udivsi3((iVar6 + -1 + *(int *)(png_pass_inc + (uint)*(byte *)(param_1 + 0x1e4) * 4)) -
                      *(int *)(png_pass_start + (uint)*(byte *)(param_1 + 0x1e4) * 4));
    uVar5 = (uint)*(byte *)(param_1 + 0x1e9);
    *(int *)(param_1 + 0x1a0) = iVar2;
    if (uVar5 < 8) {
      uVar3 = uVar5 * iVar2 + 7 >> 3;
    }
    else {
      uVar3 = (uint)(*(byte *)(param_1 + 0x1e9) >> 3) * iVar2;
    }
    *(uint *)(param_1 + 0x19c) = uVar3 + 1;
  }
  if (((uVar7 & 4) != 0) && (*(byte *)(param_1 + 0x1e7) < 8)) {
    uVar5 = 8;
  }
  if ((uVar7 & 0x1000) != 0) {
    cVar1 = *(char *)(param_1 + 0x1e6);
    if (cVar1 == '\x03') {
      if (*(short *)(param_1 + 0x1da) == 0) {
        uVar5 = 0x18;
      }
      else {
        uVar5 = 0x20;
      }
    }
    else if (cVar1 == '\0') {
      if (uVar5 < 8) {
        uVar5 = 8;
      }
      if (*(short *)(param_1 + 0x1da) != 0) {
        uVar5 = uVar5 << 1;
      }
    }
    else if ((cVar1 == '\x02') && (*(short *)(param_1 + 0x1da) != 0)) {
      uVar5 = (uVar5 << 2) / 3;
    }
  }
  if ((uVar7 & 0x8000) != 0) {
    cVar1 = *(char *)(param_1 + 0x1e6);
    if (cVar1 == '\x03') {
      uVar5 = 0x20;
    }
    else if (cVar1 == '\0') {
      if (uVar5 < 9) {
        uVar5 = 0x10;
      }
      else {
        uVar5 = 0x20;
      }
    }
    else if (cVar1 == '\x02') {
      if (uVar5 < 0x21) {
        uVar5 = 0x20;
      }
      else {
        uVar5 = 0x40;
      }
    }
  }
  if ((uVar7 & 0x4000) != 0) {
    if ((((*(short *)(param_1 + 0x1da) == 0) || ((uVar7 & 0x1000) == 0)) && ((uVar7 & 0x8000) == 0))
       && (cVar1 = *(char *)(param_1 + 0x1e6), cVar1 != '\x04')) {
      if (uVar5 < 9) {
        if (cVar1 == '\x06') {
          uVar5 = 0x20;
        }
        else {
          uVar5 = 0x18;
        }
      }
      else if (cVar1 == '\x06') {
        uVar5 = 0x40;
      }
      else {
        uVar5 = 0x30;
      }
    }
    else if (uVar5 < 0x11) {
      uVar5 = 0x20;
    }
    else {
      uVar5 = 0x40;
    }
  }
  if (((uVar7 & 0x100000) != 0) &&
     (uVar7 = (int)(short)(ushort)*(byte *)(param_1 + 0x124) *
              (int)(short)(ushort)*(byte *)(param_1 + 0x125), uVar5 < uVar7)) {
    uVar5 = uVar7;
  }
  uVar7 = iVar6 + 7U & 0xfffffff8;
  if (uVar5 < 8) {
    uVar7 = uVar5 * uVar7 >> 3;
  }
  else {
    uVar7 = (uVar5 >> 3) * uVar7;
  }
  iVar6 = png_malloc(param_1,uVar7 + ((int)(uVar5 + 7) >> 3) + 0x41);
  iVar2 = *(int *)(param_1 + 0x198);
  *(int *)(param_1 + 0x310) = iVar6;
  *(int *)(param_1 + 0x1ac) = iVar6 + 0x20;
  if (iVar2 == -1) {
    png_error(param_1,"Row has too many bytes to allocate in memory.");
    iVar2 = *(int *)(param_1 + 0x198);
  }
  uVar4 = png_malloc(param_1,iVar2 + 1);
  *(undefined4 *)(param_1 + 0x1a8) = uVar4;
  png_memset_check(param_1,uVar4,0,*(int *)(param_1 + 0x198) + 1);
  *(uint *)(param_1 + 300) = *(uint *)(param_1 + 300) | 0x40;
  return;
}



/* 0x0018b57c png_read_row */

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
LAB_0019b974:
          png_read_finish_row(param_1);
          return;
        }
        break;
      case 1:
        if (((*(uint *)(param_1 + 0x1a4) & 7) != 0) || (*(uint *)(param_1 + 0x188) < 5)) {
          if (param_3 != 0) {
            png_combine_row(param_1,param_3,0xf);
          }
          goto LAB_0019b974;
        }
        break;
      case 2:
        if ((*(uint *)(param_1 + 0x1a4) & 7) != 4) {
          if ((param_3 != 0) && ((*(uint *)(param_1 + 0x1a4) & 4) != 0)) {
            png_combine_row(param_1,param_3,0xff);
          }
          goto LAB_0019b974;
        }
        break;
      case 3:
        if (((*(uint *)(param_1 + 0x1a4) & 3) != 0) || (*(uint *)(param_1 + 0x188) < 3)) {
          if (param_3 != 0) {
            png_combine_row(param_1,param_3,0x33);
          }
          goto LAB_0019b974;
        }
        break;
      case 4:
        if ((*(uint *)(param_1 + 0x1a4) & 3) != 2) {
          if ((param_3 != 0) && ((*(uint *)(param_1 + 0x1a4) & 2) != 0)) {
            png_combine_row(param_1,param_3,0xff);
          }
          goto LAB_0019b974;
        }
        break;
      case 5:
        if (((*(uint *)(param_1 + 0x1a4) & 1) != 0) || (*(uint *)(param_1 + 0x188) < 2)) {
          if (param_3 != 0) {
            png_combine_row(param_1,param_3,0x55);
          }
          goto LAB_0019b974;
        }
        break;
      case 6:
        if ((*(uint *)(param_1 + 0x1a4) & 1) == 0) goto LAB_0019b974;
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
            if (uVar6 != 0) goto LAB_0019b690;
          }
          uVar6 = *(uint *)(param_1 + 0x1cc);
        }
LAB_0019b690:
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
    uVar4 = (uint)bVar1;
    *(byte *)(param_1 + 0x1cb) = bVar1;
    uVar6 = uVar4;
    if (7 < uVar4) {
      uVar6 = (uint)(bVar1 >> 3);
    }
    uVar6 = *(int *)(param_1 + 0x1a0) * uVar6;
    if (uVar4 < 8) {
      uVar6 = uVar6 + 7;
    }
    *(int *)(param_1 + 0x1c0) = *(int *)(param_1 + 0x1a0);
    pcVar5 = *(char **)(param_1 + 0x1ac);
    if (uVar4 < 8) {
      uVar6 = uVar6 >> 3;
    }
    *(undefined1 *)(param_1 + 0x1c8) = *(undefined1 *)(param_1 + 0x1e6);
    *(undefined1 *)(param_1 + 0x1ca) = *(undefined1 *)(param_1 + 0x1ea);
    *(undefined1 *)(param_1 + 0x1c9) = *(undefined1 *)(param_1 + 0x1e7);
    *(uint *)(param_1 + 0x1c4) = uVar6;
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



/* 0x0018bb18 png_read_rows */

void png_read_rows(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  
  if (param_1 != 0) {
    if (param_2 == (undefined4 *)0x0 || param_3 == (undefined4 *)0x0) {
      if (param_2 == (undefined4 *)0x0) {
        if ((param_3 != (undefined4 *)0x0) && (param_4 != 0)) {
          iVar1 = 0;
          do {
            iVar1 = iVar1 + 1;
            png_read_row(param_1,0,*param_3);
            param_3 = param_3 + 1;
          } while (iVar1 != param_4);
        }
      }
      else {
        iVar1 = 0;
        if (param_4 != 0) {
          do {
            iVar1 = iVar1 + 1;
            png_read_row(param_1,*param_2,0);
            param_2 = param_2 + 1;
          } while (iVar1 != param_4);
          return;
        }
      }
    }
    else if (param_4 != 0) {
      iVar1 = 0;
      do {
        iVar1 = iVar1 + 1;
        png_read_row(param_1,*param_2,*param_3);
        param_2 = param_2 + 1;
        param_3 = param_3 + 1;
      } while (iVar1 != param_4);
      return;
    }
  }
  return;
}



/* 0x0018bbd8 png_read_image */

void png_read_image(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 != 0) {
    iVar1 = png_set_interlace_handling();
    iVar4 = *(int *)(param_1 + 0x18c);
    *(int *)(param_1 + 400) = iVar4;
    if (0 < iVar1) {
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
    }
  }
  return;
}



/* 0x0018bc3c png_read_end */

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
LAB_0019bc9c:
        if ((uVar3 & 0x10) != 0) {
          return;
        }
      }
      iVar2 = memcmp(__s1,&png_IEND,4);
      if (iVar2 == 0) {
        png_handle_IEND(param_1,param_2,iVar1);
        uVar3 = *(uint *)(param_1 + 0x128);
        goto LAB_0019bc9c;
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
        goto LAB_0019bc9c;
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



/* 0x0018c1d8 png_read_destroy */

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



/* 0x0018c470 png_destroy_read_struct */

void png_destroy_read_struct(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (param_1 == (int *)0x0) {
    uVar5 = 0;
    uVar4 = 0;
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
  if (iVar1 != 0) {
    png_destroy_struct_2(iVar1,uVar5,uVar4);
    *param_1 = 0;
  }
  return;
}



/* 0x0018c54c png_set_read_status_fn */

void png_set_read_status_fn(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 600) = param_2;
  }
  return;
}



/* 0x0018c558 png_read_png */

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
      *(int *)(param_2 + 0xf8) = iVar2;
      *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x40;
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



/* 0x0018c794 png_default_read_data */

/* WARNING: Removing unreachable block (ram,0x001996b4) */
/* WARNING: Removing unreachable block (ram,0x001996bc) */
/* WARNING: Removing unreachable block (ram,0x001996c8) */
/* WARNING: Removing unreachable block (ram,0x001996d4) */
/* WARNING: Removing unreachable block (ram,0x001996d8) */
/* WARNING: Removing unreachable block (ram,0x001996e0) */
/* WARNING: Removing unreachable block (ram,0x00199720) */
/* WARNING: Removing unreachable block (ram,0x001996e8) */
/* WARNING: Removing unreachable block (ram,0x001996f4) */
/* WARNING: Removing unreachable block (ram,0x00199704) */
/* WARNING: Removing unreachable block (ram,0x00199708) */

void png_default_read_data(__jmp_buf_tag *param_1,void *param_2,size_t param_3)

{
  char cVar1;
  size_t sVar2;
  uint uVar3;
  char *pcVar4;
  code *pcVar5;
  int iVar6;
  char *pcVar7;
  char acStack_44 [15];
  char acStack_35 [17];
  int iStack_24;
  
  if ((param_1 == (__jmp_buf_tag *)0x0) ||
     (sVar2 = fread(param_2,1,param_3,(FILE *)param_1[1].__saved_mask.__val[0x17]), sVar2 == param_3
     )) {
    return;
  }
  pcVar4 = "Read Error";
  iStack_24 = __stack_chk_guard;
  if (param_1 != (__jmp_buf_tag *)0x0) {
    uVar3 = param_1[1].__saved_mask.__val[0x1d];
    if (((uVar3 & 0xc0000) != 0) && ((uVar3 & 0x80000) != 0)) {
      acStack_44[0] = '0';
      acStack_44[1] = 0;
      pcVar4 = acStack_44;
    }
    pcVar5 = (code *)param_1[1].__saved_mask.__val[0x12];
    if (pcVar5 != (code *)0x0) {
      (*pcVar5)(param_1,pcVar4);
    }
  }
  if (*pcVar4 == '#') {
    iVar6 = 0;
    pcVar7 = pcVar4;
    do {
      cVar1 = *pcVar7;
      (acStack_35 + 1)[iVar6] = pcVar7[1];
      if (cVar1 == ' ') {
        if (iVar6 - 2U < 0xd) {
          acStack_35[iVar6] = '\0';
          fprintf((FILE *)pthread_cond_broadcast,"libpng error no. %s: %s\n",acStack_35 + 1,pcVar7);
          goto LAB_001995d8;
        }
        break;
      }
      iVar6 = iVar6 + 1;
      pcVar7 = pcVar7 + 1;
    } while (iVar6 != 0xf);
    fprintf((FILE *)pthread_cond_broadcast,"libpng error: %s, offset=%d\n",pcVar4);
  }
  else {
    fprintf((FILE *)pthread_cond_broadcast,"libpng error: %s\n",pcVar4);
  }
LAB_001995d8:
  if (param_1 != (__jmp_buf_tag *)0x0) {
                    /* WARNING: Subroutine does not return */
    longjmp(param_1,1);
  }
  if (iStack_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x0018c7d8 png_read_data */

/* WARNING: Removing unreachable block (ram,0x001996b4) */
/* WARNING: Removing unreachable block (ram,0x001996bc) */
/* WARNING: Removing unreachable block (ram,0x001996c8) */
/* WARNING: Removing unreachable block (ram,0x001996d4) */
/* WARNING: Removing unreachable block (ram,0x001996d8) */
/* WARNING: Removing unreachable block (ram,0x001996e0) */
/* WARNING: Removing unreachable block (ram,0x00199720) */
/* WARNING: Removing unreachable block (ram,0x001996e8) */
/* WARNING: Removing unreachable block (ram,0x001996f4) */
/* WARNING: Removing unreachable block (ram,0x00199704) */
/* WARNING: Removing unreachable block (ram,0x00199708) */

void png_read_data(__jmp_buf_tag *param_1)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  code *pcVar5;
  char *pcVar6;
  char acStack_44 [15];
  char acStack_35 [17];
  int iStack_24;
  
  pcVar5 = (code *)param_1[1].__saved_mask.__val[0x16];
  if (pcVar5 != (code *)0x0) {
    (*pcVar5)();
    return;
  }
  pcVar3 = "Call to NULL read function";
  iStack_24 = __stack_chk_guard;
  if (param_1 != (__jmp_buf_tag *)0x0) {
    uVar2 = param_1[1].__saved_mask.__val[0x1d];
    if (((uVar2 & 0xc0000) != 0) && ((uVar2 & 0x80000) != 0)) {
      acStack_44[0] = '0';
      acStack_44[1] = 0;
      pcVar3 = acStack_44;
    }
    pcVar5 = (code *)param_1[1].__saved_mask.__val[0x12];
    if (pcVar5 != (code *)0x0) {
      (*pcVar5)(param_1,pcVar3);
    }
  }
  if (*pcVar3 == '#') {
    iVar4 = 0;
    pcVar6 = pcVar3;
    do {
      cVar1 = *pcVar6;
      (acStack_35 + 1)[iVar4] = pcVar6[1];
      if (cVar1 == ' ') {
        if (iVar4 - 2U < 0xd) {
          acStack_35[iVar4] = '\0';
          fprintf((FILE *)pthread_cond_broadcast,"libpng error no. %s: %s\n",acStack_35 + 1,pcVar6);
          goto LAB_001995d8;
        }
        break;
      }
      iVar4 = iVar4 + 1;
      pcVar6 = pcVar6 + 1;
    } while (iVar4 != 0xf);
    fprintf((FILE *)pthread_cond_broadcast,"libpng error: %s, offset=%d\n",pcVar3);
  }
  else {
    fprintf((FILE *)pthread_cond_broadcast,"libpng error: %s\n",pcVar3);
  }
LAB_001995d8:
  if (param_1 != (__jmp_buf_tag *)0x0) {
                    /* WARNING: Subroutine does not return */
    longjmp(param_1,1);
  }
  if (iStack_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x0018c804 png_set_read_fn */

void png_set_read_fn(int param_1,undefined4 param_2,int param_3)

{
  if (param_1 != 0) {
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
  }
  return;
}



/* 0x0018c87c png_set_crc_action */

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



/* 0x0018c974 png_set_background */

/* WARNING: Removing unreachable block (ram,0x001997c0) */
/* WARNING: Removing unreachable block (ram,0x001997c8) */
/* WARNING: Removing unreachable block (ram,0x001997d4) */
/* WARNING: Removing unreachable block (ram,0x001997e0) */
/* WARNING: Removing unreachable block (ram,0x00199810) */
/* WARNING: Removing unreachable block (ram,0x00199818) */
/* WARNING: Removing unreachable block (ram,0x0019985c) */
/* WARNING: Removing unreachable block (ram,0x00199868) */
/* WARNING: Removing unreachable block (ram,0x00199830) */
/* WARNING: Removing unreachable block (ram,0x0019983c) */

void png_set_background(int param_1,void *param_2,int param_3,int param_4,undefined4 param_5,
                       undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = __stack_chk_guard;
  if (param_1 != 0) {
    if (param_3 == 0) {
      if (param_1 == 0) {
        fprintf((FILE *)pthread_cond_broadcast,"libpng warning: %s\n",
                "Application must supply a known background gamma");
      }
      else if (*(code **)(param_1 + 0x104) != (code *)0x0) {
        (**(code **)(param_1 + 0x104))(param_1,"Application must supply a known background gamma");
      }
      if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 0x80;
    memcpy((void *)(param_1 + 0x1f8),param_2,10);
    uVar2 = __truncdfsf2(param_5,param_6);
    if (param_4 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0x100;
    }
    *(undefined4 *)(param_1 + 500) = uVar2;
    *(char *)(param_1 + 0x1f0) = (char)param_3;
    *(uint *)(param_1 + 0x130) = uVar3 | *(uint *)(param_1 + 0x130);
  }
  return;
}



/* 0x0018c9f0 png_set_strip_16 */

void png_set_strip_16(int param_1)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 0x400;
  }
  return;
}



/* 0x0018ca04 png_set_strip_alpha */

void png_set_strip_alpha(int param_1)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 300) = *(uint *)(param_1 + 300) | 0x400000;
  }
  return;
}



/* 0x0018ca18 png_set_dither */

void png_set_dither(int param_1,byte *param_2,uint param_3,uint param_4,int param_5,int param_6)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  void *pvVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int *piVar17;
  int *unaff_r6;
  int iVar18;
  undefined1 *puVar19;
  int iVar20;
  char cVar21;
  int *piVar22;
  uint uVar23;
  undefined1 uVar24;
  int *piVar25;
  uint uVar26;
  bool bVar27;
  int *local_48;
  int local_40;
  int local_38;
  int *local_34;
  
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 0x40;
    if (param_6 == 0) {
      iVar4 = png_malloc(param_1,param_3);
      *(int *)(param_1 + 0x2b0) = iVar4;
      if (0 < (int)param_3) {
        uVar14 = 0;
        while( true ) {
          *(char *)(iVar4 + uVar14) = (char)uVar14;
          uVar14 = uVar14 + 1;
          if (uVar14 == param_3) break;
          iVar4 = *(int *)(param_1 + 0x2b0);
        }
      }
    }
    if ((int)param_4 < (int)param_3) {
      if (param_5 == 0) {
        uVar6 = png_malloc(param_1,param_3);
        *(undefined4 *)(param_1 + 0x318) = uVar6;
        uVar6 = png_malloc(param_1,param_3);
        *(undefined4 *)(param_1 + 0x31c) = uVar6;
        uVar14 = 0;
        if (0 < (int)param_3) {
          do {
            *(char *)(*(int *)(param_1 + 0x318) + uVar14) = (char)uVar14;
            *(char *)(*(int *)(param_1 + 0x31c) + uVar14) = (char)uVar14;
            uVar14 = uVar14 + 1;
          } while (uVar14 != param_3);
        }
        local_48 = (int *)png_malloc(param_1,0xc04);
        iVar4 = 0;
        do {
          *(undefined4 *)((int)local_48 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while (iVar4 != 0xc04);
        piVar22 = (int *)0x0;
        local_40 = 0x60;
        uVar14 = param_3;
        do {
          uVar16 = 0;
          pbVar10 = param_2;
          do {
            if ((int)(uVar14 - 1) <= (int)uVar16) {
              if (piVar22 != (int *)0x0) {
                iVar4 = 0;
                local_34 = local_48 + -1;
                do {
                  local_34 = local_34 + 1;
                  for (piVar25 = (int *)*local_34; piVar25 != (int *)0x0; piVar25 = (int *)*piVar25)
                  {
                    iVar18 = *(int *)(param_1 + 0x318);
                    uVar16 = (uint)*(byte *)(piVar25 + 1);
                    if (((int)(uint)*(byte *)(iVar18 + uVar16) < (int)uVar14) &&
                       (uVar15 = (uint)*(byte *)((int)piVar25 + 5),
                       (int)(uint)*(byte *)(iVar18 + uVar15) < (int)uVar14)) {
                      bVar27 = (uVar14 & 1) != 0;
                      if (bVar27) {
                        uVar13 = uVar16;
                      }
                      else {
                        uVar13 = uVar15;
                      }
                      uVar14 = uVar14 - 1;
                      if (!bVar27) {
                        uVar15 = uVar16;
                      }
                      iVar5 = uVar14 * 3;
                      iVar18 = (uint)*(byte *)(iVar18 + uVar13) * 3;
                      param_2[iVar18] = param_2[iVar5];
                      param_2[iVar18 + 1] = param_2[iVar5 + 1];
                      param_2[iVar18 + 2] = param_2[iVar5 + 2];
                      iVar18 = *(int *)(param_1 + 0x318);
                      if ((param_6 == 0) && (0 < (int)param_3)) {
                        uVar16 = (uint)*(byte *)(iVar18 + uVar13);
                        uVar12 = 0;
                        do {
                          uVar26 = *(uint *)(param_1 + 0x2b0);
                          uVar23 = (uint)*(byte *)(uVar26 + uVar12);
                          bVar27 = uVar23 == uVar16;
                          if (bVar27) {
                            *(undefined1 *)(uVar26 + uVar12) = *(undefined1 *)(iVar18 + uVar15);
                            uVar26 = *(uint *)(param_1 + 0x2b0);
                            iVar18 = *(int *)(param_1 + 0x318);
                            uVar23 = (uint)*(byte *)(uVar26 + uVar12);
                            uVar16 = uVar26;
                          }
                          puVar19 = (undefined1 *)(uVar26 + uVar12);
                          if (bVar27) {
                            uVar16 = (uint)*(byte *)(iVar18 + uVar13);
                          }
                          uVar12 = uVar12 + 1;
                          if (uVar23 == uVar14) {
                            *puVar19 = (char)uVar16;
                            iVar18 = *(int *)(param_1 + 0x318);
                            uVar16 = (uint)*(byte *)(iVar18 + uVar13);
                          }
                        } while (uVar12 != param_3);
                      }
                      else {
                        uVar16 = (uint)*(byte *)(iVar18 + uVar13);
                      }
                      *(char *)(iVar18 + (uint)*(byte *)(*(int *)(param_1 + 0x31c) + uVar14)) =
                           (char)uVar16;
                      *(undefined1 *)
                       (*(int *)(param_1 + 0x31c) +
                       (uint)*(byte *)(*(int *)(param_1 + 0x318) + uVar13)) =
                           *(undefined1 *)(*(int *)(param_1 + 0x31c) + uVar14);
                      *(char *)(*(int *)(param_1 + 0x318) + uVar13) = (char)uVar14;
                      *(char *)(*(int *)(param_1 + 0x31c) + uVar14) = (char)uVar13;
                    }
                    if ((int)uVar14 <= (int)param_4) goto LAB_0019cab0;
                  }
                  iVar4 = iVar4 + 1;
                } while (iVar4 <= local_40);
              }
              goto LAB_0019cab0;
            }
            uVar16 = uVar16 + 1;
            if ((int)uVar16 < (int)uVar14) {
              uVar15 = uVar16;
              pbVar8 = pbVar10;
              do {
                while( true ) {
                  iVar4 = (uint)*pbVar10 - (uint)pbVar8[3];
                  iVar18 = (uint)pbVar10[1] - (uint)pbVar8[4];
                  if (iVar4 < 0) {
                    iVar4 = -iVar4;
                  }
                  if (iVar18 < 0) {
                    iVar18 = -iVar18;
                  }
                  iVar5 = (uint)pbVar10[2] - (uint)pbVar8[5];
                  if (iVar5 < 0) {
                    iVar5 = -iVar5;
                  }
                  iVar5 = iVar4 + iVar18 + iVar5;
                  if (local_40 < iVar5) break;
                  piVar22 = (int *)png_malloc_warn(param_1,8);
                  if (piVar22 == (int *)0x0) goto LAB_0019caac;
                  pbVar8 = pbVar8 + 3;
                  iVar4 = local_48[iVar5];
                  *(char *)((int)piVar22 + 5) = (char)uVar15;
                  uVar15 = uVar15 + 1;
                  *(char *)(piVar22 + 1) = (char)uVar16 + -1;
                  *piVar22 = iVar4;
                  local_48[iVar5] = (int)piVar22;
                  if (uVar15 == uVar14) goto LAB_0019ce04;
                }
                uVar15 = uVar15 + 1;
                pbVar8 = pbVar8 + 3;
              } while (uVar15 != uVar14);
            }
LAB_0019ce04:
            pbVar10 = pbVar10 + 3;
          } while (piVar22 != (int *)0x0);
LAB_0019caac:
          piVar22 = (int *)0x0;
LAB_0019cab0:
          piVar25 = local_48;
          do {
            piVar17 = piVar25 + 1;
            piVar11 = (int *)*piVar25;
            if (piVar11 != (int *)0x0) {
              do {
                piVar11 = (int *)*piVar11;
                png_free(param_1);
                piVar22 = piVar11;
              } while (piVar11 != (int *)0x0);
            }
            *piVar25 = 0;
            unaff_r6 = (int *)0x0;
            piVar25 = piVar17;
          } while (piVar17 != local_48 + 0x301);
          local_40 = local_40 + 0x60;
        } while ((int)param_4 < (int)uVar14);
        png_free(param_1,local_48);
        png_free(param_1,*(undefined4 *)(param_1 + 0x31c));
        png_free(param_1,*(undefined4 *)(param_1 + 0x318));
        *(undefined4 *)(param_1 + 0x31c) = 0;
        *(undefined4 *)(param_1 + 0x318) = 0;
        param_3 = param_4;
      }
      else {
        iVar4 = png_malloc(param_1,param_3);
        *(int *)(param_1 + 0x314) = iVar4;
        if (0 < (int)param_3) {
          uVar14 = 0;
          while( true ) {
            *(char *)(iVar4 + uVar14) = (char)uVar14;
            uVar14 = uVar14 + 1;
            if (uVar14 == param_3) break;
            iVar4 = *(int *)(param_1 + 0x314);
          }
        }
        iVar4 = param_3 - 1;
        if ((int)param_4 <= iVar4) {
          while (0 < iVar4) {
            bVar27 = true;
            iVar18 = 0;
            do {
              iVar5 = *(int *)(param_1 + 0x314);
              iVar9 = iVar18 + 1;
              bVar1 = *(byte *)(iVar5 + iVar18);
              unaff_r6 = (int *)(uint)*(byte *)(iVar5 + iVar9);
              if (*(ushort *)(param_5 + (uint)bVar1 * 2) < *(ushort *)(param_5 + (int)unaff_r6 * 2))
              {
                *(byte *)(iVar5 + iVar18) = *(byte *)(iVar5 + iVar9);
                bVar27 = false;
                *(byte *)(*(int *)(param_1 + 0x314) + iVar9) = bVar1;
              }
              iVar18 = iVar9;
            } while (iVar9 != iVar4);
            if ((bVar27) || (iVar4 = iVar4 + -1, iVar4 < (int)param_4)) break;
          }
        }
        if (param_6 == 0) {
          if (0 < (int)param_4) {
            uVar14 = 0;
            pbVar10 = param_2;
            uVar16 = param_3;
            do {
              if ((int)param_4 <= (int)(uint)*(byte *)(*(int *)(param_1 + 0x314) + uVar14)) {
                pbVar8 = (byte *)(*(int *)(param_1 + 0x314) + uVar16);
                do {
                  pbVar8 = pbVar8 + -1;
                  uVar16 = uVar16 - 1;
                } while ((int)param_4 <= (int)(uint)*pbVar8);
                iVar4 = uVar16 * 3;
                bVar1 = param_2[iVar4];
                unaff_r6 = (int *)(uint)bVar1;
                bVar2 = param_2[iVar4 + 1];
                bVar3 = param_2[iVar4 + 2];
                param_2[iVar4] = *pbVar10;
                param_2[iVar4 + 1] = pbVar10[1];
                param_2[iVar4 + 2] = pbVar10[2];
                pbVar10[1] = bVar2;
                pbVar10[2] = bVar3;
                *pbVar10 = bVar1;
                *(char *)(*(int *)(param_1 + 0x2b0) + uVar16) = (char)uVar14;
                *(char *)(*(int *)(param_1 + 0x2b0) + uVar14) = (char)uVar16;
              }
              uVar14 = uVar14 + 1;
              pbVar10 = pbVar10 + 3;
            } while (uVar14 != param_4);
          }
          if (0 < (int)param_3) {
            uVar14 = 0;
            do {
              uVar16 = (uint)*(byte *)(*(int *)(param_1 + 0x2b0) + uVar14);
              if ((int)param_4 <= (int)uVar16) {
                iVar4 = uVar16 * 3;
                local_48 = (int *)(uint)param_2[iVar4];
                unaff_r6 = (int *)(uint)param_2[iVar4 + 2];
                iVar18 = (uint)param_2[iVar4 + 1] - (uint)param_2[1];
                if (iVar18 < 0) {
                  iVar18 = -iVar18;
                }
                iVar5 = (int)local_48 - (uint)*param_2;
                if (iVar5 < 0) {
                  iVar5 = -iVar5;
                }
                iVar9 = (int)unaff_r6 - (uint)param_2[2];
                if (iVar9 < 0) {
                  iVar9 = -iVar9;
                }
                iVar9 = iVar5 + iVar18 + iVar9;
                if ((int)param_4 < 2) {
                  uVar24 = 0;
                }
                else {
                  uVar15 = 0;
                  uVar16 = 1;
                  pbVar10 = param_2;
                  do {
                    iVar5 = (uint)param_2[iVar4 + 1] - (uint)pbVar10[4];
                    iVar18 = (int)local_48 - (uint)pbVar10[3];
                    if (iVar18 < 0) {
                      iVar18 = -iVar18;
                    }
                    if (iVar5 < 0) {
                      iVar5 = -iVar5;
                    }
                    iVar20 = (int)unaff_r6 - (uint)pbVar10[5];
                    if (iVar20 < 0) {
                      iVar20 = -iVar20;
                    }
                    iVar20 = iVar18 + iVar5 + iVar20;
                    if (iVar20 < iVar9) {
                      iVar9 = iVar20;
                      uVar15 = uVar16;
                    }
                    uVar16 = uVar16 + 1;
                    pbVar10 = pbVar10 + 3;
                  } while (uVar16 != param_4);
                  uVar24 = (undefined1)uVar15;
                }
                *(undefined1 *)(*(int *)(param_1 + 0x2b0) + uVar14) = uVar24;
              }
              uVar14 = uVar14 + 1;
            } while (uVar14 != param_3);
          }
          iVar4 = *(int *)(param_1 + 0x314);
        }
        else {
          iVar4 = *(int *)(param_1 + 0x314);
          if (0 < (int)param_4) {
            uVar14 = 0;
            do {
              if ((int)param_4 <= (int)(uint)*(byte *)(iVar4 + uVar14)) {
                pbVar10 = (byte *)(iVar4 + param_3);
                do {
                  pbVar10 = pbVar10 + -1;
                  param_3 = param_3 - 1;
                } while ((int)param_4 <= (int)(uint)*pbVar10);
                iVar4 = param_3 * 3;
                iVar18 = uVar14 * 3;
                param_2[iVar18] = param_2[iVar4];
                param_2[iVar18 + 1] = param_2[iVar4 + 1];
                param_2[iVar18 + 2] = param_2[iVar4 + 2];
                iVar4 = *(int *)(param_1 + 0x314);
              }
              uVar14 = uVar14 + 1;
            } while (uVar14 != param_4);
          }
        }
        png_free(param_1,iVar4);
        *(undefined4 *)(param_1 + 0x314) = 0;
        param_3 = param_4;
      }
    }
    if (*(int *)(param_1 + 0x1d4) == 0) {
      *(byte **)(param_1 + 0x1d4) = param_2;
    }
    *(short *)(param_1 + 0x1d8) = (short)param_3;
    if (param_6 != 0) {
      pvVar7 = (void *)png_malloc(param_1,0x8000);
      *(void **)(param_1 + 0x2ac) = pvVar7;
      memset(pvVar7,0,0x8000);
      pvVar7 = (void *)png_malloc(param_1,0x8000);
      memset(pvVar7,0xff,0x8000);
      if (0 < (int)param_3) {
        local_34 = (int *)0x0;
        cVar21 = '\0';
        do {
          local_38 = 0;
          pbVar10 = param_2 + (int)local_34;
          uVar14 = (uint)(*pbVar10 >> 3);
          piVar22 = (int *)(uint)(pbVar10[1] >> 3);
          uVar16 = (uint)(pbVar10[2] >> 3);
          piVar25 = local_34;
          do {
            iVar4 = 0;
            if ((int)uVar14 < local_38) {
              local_48 = (int *)(local_38 - uVar14);
            }
            else {
              piVar25 = (int *)(uVar14 - local_38);
            }
            if (local_38 <= (int)uVar14) {
              local_48 = piVar25;
            }
            do {
              if ((int)piVar22 < iVar4) {
                unaff_r6 = (int *)(iVar4 - (int)piVar22);
              }
              else {
                piVar25 = piVar22;
              }
              if (iVar4 <= (int)piVar22) {
                unaff_r6 = (int *)((int)piVar25 - iVar4);
              }
              iVar18 = (int)local_48 + (int)unaff_r6;
              uVar15 = 0;
              if ((int)unaff_r6 < (int)local_48) {
                unaff_r6 = local_48;
              }
              do {
                uVar13 = uVar15 | local_38 << 10 | iVar4 << 5;
                if ((int)uVar16 < (int)uVar15) {
                  piVar11 = (int *)(uVar15 - uVar16);
                }
                else {
                  piVar11 = (int *)(uVar16 - uVar15);
                }
                piVar25 = (int *)(uint)*(byte *)((int)pvVar7 + uVar13);
                piVar17 = piVar11;
                if ((int)piVar11 < (int)unaff_r6) {
                  piVar17 = unaff_r6;
                }
                iVar5 = (int)piVar11 + iVar18 + (int)piVar17;
                if (iVar5 < (int)piVar25) {
                  *(char *)((int)pvVar7 + uVar13) = (char)iVar5;
                  *(char *)(*(int *)(param_1 + 0x2ac) + uVar13) = cVar21;
                }
                uVar15 = uVar15 + 1;
              } while (uVar15 != 0x20);
              iVar4 = iVar4 + 1;
            } while (iVar4 != 0x20);
            local_38 = local_38 + 1;
          } while (local_38 != 0x20);
          cVar21 = cVar21 + '\x01';
          local_34 = (int *)((int)local_34 + 3);
        } while (local_34 != (int *)(param_3 * 3));
      }
      if (pvVar7 == (void *)0x0 || param_1 == 0) {
        return;
      }
      if (*(code **)(param_1 + 0x30c) != (code *)0x0) {
        (**(code **)(param_1 + 0x30c))();
        return;
      }
      if (pvVar7 == (void *)0x0 || param_1 == 0) {
        return;
      }
      free(pvVar7);
      return;
    }
  }
  return;
}



/* 0x0018d304 png_set_gamma */

void png_set_gamma(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  if (param_1 != 0) {
    uVar3 = __muldf3(param_3,param_4,param_5,param_6);
    uVar3 = __subdf3((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x3ff00000);
    iVar1 = __aeabi_dcmpgt((int)uVar3,(uint)((ulonglong)uVar3 >> 0x20) & 0x7fffffff,0x9999999a,
                           0x3fa99999);
    if (((iVar1 != 0) || ((*(byte *)(param_1 + 0x1e6) & 4) != 0)) ||
       (*(byte *)(param_1 + 0x1e6) == 3)) {
      *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 0x2000;
    }
    uVar2 = __truncdfsf2(param_5,param_6);
    *(undefined4 *)(param_1 + 0x21c) = uVar2;
    uVar2 = __truncdfsf2(param_3,param_4);
    *(undefined4 *)(param_1 + 0x220) = uVar2;
  }
  return;
}



/* 0x0018d3b0 png_set_expand */

void png_set_expand(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 0x2001000;
  *(uint *)(param_1 + 300) = *(uint *)(param_1 + 300) & 0xffffffbf;
  return;
}



/* 0x0018d3d8 png_set_palette_to_rgb */

void png_set_palette_to_rgb(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 0x2001000;
  *(uint *)(param_1 + 300) = *(uint *)(param_1 + 300) & 0xffffffbf;
  return;
}



/* 0x0018d400 png_set_expand_gray_1_2_4_to_8 */

void png_set_expand_gray_1_2_4_to_8(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 0x1000;
  *(uint *)(param_1 + 300) = *(uint *)(param_1 + 300) & 0xffffffbf;
  return;
}



/* 0x0018d424 png_set_gray_1_2_4_to_8 */

void png_set_gray_1_2_4_to_8(int param_1)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 0x2001000;
  }
  return;
}



/* 0x0018d43c png_set_tRNS_to_alpha */

void png_set_tRNS_to_alpha(int param_1)

{
  *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 0x2001000;
  *(uint *)(param_1 + 300) = *(uint *)(param_1 + 300) & 0xffffffbf;
  return;
}



/* 0x0018d45c png_set_gray_to_rgb */

void png_set_gray_to_rgb(int param_1)

{
  *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 0x4000;
  *(uint *)(param_1 + 300) = *(uint *)(param_1 + 300) & 0xffffffbf;
  return;
}



/* 0x0018d478 png_set_rgb_to_gray_fixed */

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
  if (-1 < (int)(param_3 | param_4)) {
    if ((int)(param_3 + param_4) < 100000) {
      sVar2 = (short)(((param_4 & 0x1ffff) << 10) / 0xc35);
      sVar1 = (short)(((param_3 & 0x1ffff) << 10) / 0xc35);
      sVar3 = (-0x8000 - sVar2) - sVar1;
      goto LAB_0019d510;
    }
    png_warning(param_1,"ignoring out of range rgb_to_gray coefficients",param_3,param_4,param_4);
  }
  sVar3 = 0x93e;
  sVar2 = 0x5b8a;
  sVar1 = 0x1b38;
LAB_0019d510:
  *(short *)(param_1 + 0x2ea) = sVar1;
  *(short *)(param_1 + 0x2ec) = sVar2;
  *(short *)(param_1 + 0x2ee) = sVar3;
  return;
}



/* 0x0018d58c png_set_rgb_to_gray */

void png_set_rgb_to_gray(int param_1,int param_2,undefined4 param_3,undefined4 param_4,
                        undefined4 param_5,undefined4 param_6)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  short sVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  short sVar5;
  undefined4 in_lr;
  undefined8 uVar6;
  
  __truncdfsf2(param_3,param_4);
  uVar6 = __extendsfdf2();
  uVar6 = __muldf3((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40f86a00);
  __adddf3((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3fe00000);
  uVar2 = __fixdfsi();
  __truncdfsf2(param_5,param_6);
  uVar6 = __extendsfdf2();
  uVar6 = __muldf3((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40f86a00);
  __adddf3((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3fe00000);
  uVar3 = __fixdfsi();
  if (param_1 == 0) {
    return;
  }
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
  if (-1 < (int)(uVar2 | uVar3)) {
    if ((int)(uVar2 + uVar3) < 100000) {
      sVar4 = (short)(((uVar3 & 0x1ffff) << 10) / 0xc35);
      sVar1 = (short)(((uVar2 & 0x1ffff) << 10) / 0xc35);
      sVar5 = (-0x8000 - sVar4) - sVar1;
      goto LAB_0019d510;
    }
    png_warning(param_1,"ignoring out of range rgb_to_gray coefficients",uVar2,uVar3,uVar3,unaff_r4,
                unaff_r5,in_lr);
  }
  sVar5 = 0x93e;
  sVar4 = 0x5b8a;
  sVar1 = 0x1b38;
LAB_0019d510:
  *(short *)(param_1 + 0x2ea) = sVar1;
  *(short *)(param_1 + 0x2ec) = sVar4;
  *(short *)(param_1 + 0x2ee) = sVar5;
  return;
}



/* 0x0018d628 png_set_read_user_transform_fn */

void png_set_read_user_transform_fn(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x118) = param_2;
    *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 0x100000;
  }
  return;
}



/* 0x0018d640 png_read_transform_info */

void png_read_transform_info(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = *(uint *)(param_1 + 0x130);
  if ((uVar3 & 0x1000) == 0) {
    uVar4 = (uint)(byte)param_2[6];
    uVar2 = (uint)*(byte *)((int)param_2 + 0x19);
  }
  else {
    uVar2 = (uint)*(byte *)((int)param_2 + 0x19);
    if (uVar2 == 3) {
      if ((*(short *)(param_1 + 0x1da) == 0) || ((uVar3 & 0x2000000) == 0)) {
        uVar2 = 2;
        *(undefined1 *)((int)param_2 + 0x19) = 2;
      }
      else {
        uVar2 = 6;
        *(undefined1 *)((int)param_2 + 0x19) = 6;
      }
      uVar4 = 8;
      *(undefined1 *)(param_2 + 6) = 8;
      *(undefined2 *)((int)param_2 + 0x16) = 0;
      uVar3 = *(uint *)(param_1 + 0x130);
    }
    else {
      if (*(short *)(param_1 + 0x1da) != 0) {
        if ((uVar3 & 0x2000000) == 0) {
          uVar2 = uVar2 | 2;
          *(char *)((int)param_2 + 0x19) = (char)uVar2;
        }
        else {
          uVar2 = uVar2 | 4;
          *(char *)((int)param_2 + 0x19) = (char)uVar2;
        }
      }
      uVar4 = (uint)(byte)param_2[6];
      *(undefined2 *)((int)param_2 + 0x16) = 0;
      if (uVar4 < 8) {
        uVar4 = 8;
        *(undefined1 *)(param_2 + 6) = 8;
      }
      uVar3 = *(uint *)(param_1 + 0x130);
    }
  }
  if ((uVar3 & 0x80) != 0) {
    uVar2 = uVar2 & 0xfb;
    *(undefined2 *)((int)param_2 + 0x16) = 0;
    *(char *)((int)param_2 + 0x19) = (char)uVar2;
    memcpy((void *)((int)param_2 + 0x5a),(void *)(param_1 + 0x1f8),10);
    uVar3 = *(uint *)(param_1 + 0x130);
  }
  if ((uVar3 & 0x2000) != 0) {
    param_2[10] = *(uint *)(param_1 + 0x21c);
    param_2[0x3f] = *(uint *)(param_1 + 0x2f4);
    uVar3 = *(uint *)(param_1 + 0x130);
  }
  if (((uVar3 & 0x400) != 0) && (uVar4 == 0x10)) {
    uVar4 = 8;
    *(undefined1 *)(param_2 + 6) = 8;
    uVar3 = *(uint *)(param_1 + 0x130);
  }
  if ((uVar3 & 0x4000) != 0) {
    uVar2 = uVar2 | 2;
    *(char *)((int)param_2 + 0x19) = (char)uVar2;
    uVar3 = *(uint *)(param_1 + 0x130);
  }
  if ((uVar3 & 0x600000) != 0) {
    uVar2 = uVar2 & 0xfd;
    *(char *)((int)param_2 + 0x19) = (char)uVar2;
    uVar3 = *(uint *)(param_1 + 0x130);
  }
  if (((((uVar3 & 0x40) == 0) || ((uVar2 & 0xfb) != 2)) || (*(int *)(param_1 + 0x2ac) == 0)) ||
     (uVar4 != 8)) {
    if (((uVar3 & 4) != 0) && (uVar4 < 8)) {
      uVar4 = 8;
      *(undefined1 *)(param_2 + 6) = 8;
    }
    if ((uVar2 != 3) && ((uVar2 & 2) != 0)) {
      uVar3 = 3;
      *(undefined1 *)((int)param_2 + 0x1d) = 3;
      goto LAB_0019d724;
    }
  }
  else {
    uVar2 = 3;
    *(undefined1 *)((int)param_2 + 0x19) = 3;
  }
  uVar3 = 1;
  *(undefined1 *)((int)param_2 + 0x1d) = 1;
LAB_0019d724:
  if ((*(uint *)(param_1 + 300) & 0x400000) != 0) {
    uVar2 = uVar2 & 0xfb;
    *(char *)((int)param_2 + 0x19) = (char)uVar2;
  }
  if ((uVar2 & 4) != 0) {
    uVar3 = uVar3 + 1;
    *(char *)((int)param_2 + 0x1d) = (char)uVar3;
  }
  uVar1 = *(uint *)(param_1 + 0x130);
  if (((uVar1 & 0x8000) != 0) && ((uVar2 & 0xfd) == 0)) {
    uVar3 = uVar3 + 1;
    *(char *)((int)param_2 + 0x1d) = (char)uVar3;
    uVar1 = *(uint *)(param_1 + 0x130);
    if ((uVar1 & 0x1000000) != 0) {
      uVar2 = uVar2 | 4;
      *(char *)((int)param_2 + 0x19) = (char)uVar2;
      uVar1 = *(uint *)(param_1 + 0x130);
    }
  }
  if ((uVar1 & 0x100000) != 0) {
    if (uVar4 < *(byte *)(param_1 + 0x124)) {
      *(byte *)(param_2 + 6) = *(byte *)(param_1 + 0x124);
    }
    uVar2 = (uint)*(byte *)(param_1 + 0x125);
    uVar4 = (uint)(byte)param_2[6];
    if (uVar3 < uVar2) {
      *(byte *)((int)param_2 + 0x1d) = *(byte *)(param_1 + 0x125);
      uVar3 = uVar2;
    }
  }
  uVar3 = uVar4 * uVar3;
  uVar1 = uVar3 & 0xff;
  if (uVar1 < 8) {
    uVar4 = *param_2;
  }
  else {
    uVar2 = *param_2;
  }
  *(char *)((int)param_2 + 0x1e) = (char)uVar3;
  if (uVar1 < 8) {
    uVar2 = uVar4 * uVar1 + 7 >> 3;
  }
  else {
    uVar2 = uVar2 * (uVar1 >> 3);
  }
  param_2[3] = uVar2;
  return;
}



/* 0x0018d8a0 png_do_unpack */

void png_do_unpack(uint *param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  
  bVar1 = *(byte *)((int)param_1 + 9);
  if (bVar1 < 8) {
    uVar8 = *param_1;
    if (bVar1 == 2) {
      pbVar7 = (byte *)(param_2 + (uVar8 - 1 >> 2));
      uVar5 = (~(uVar8 + 3) & 3) << 1;
      pbVar2 = (byte *)(param_2 + (uVar8 - 1));
      if (uVar8 != 0) {
        pbVar4 = pbVar2;
        do {
          bVar1 = *pbVar7;
          if (uVar5 == 6) {
            pbVar7 = pbVar7 + -1;
          }
          pbVar3 = pbVar4 + -1;
          *pbVar4 = (byte)((int)(uint)bVar1 >> (uVar5 & 0xff)) & 3;
          if (uVar5 == 6) {
            uVar5 = 0;
          }
          else {
            uVar5 = uVar5 + 2;
          }
          pbVar4 = pbVar3;
        } while (pbVar3 != pbVar2 + -uVar8);
      }
    }
    else if (bVar1 == 4) {
      if ((uVar8 & 1) == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = 4;
      }
      pbVar7 = (byte *)(param_2 + (uVar8 - 1 >> 1));
      pbVar2 = (byte *)(param_2 + (uVar8 - 1));
      if (uVar8 != 0) {
        pbVar4 = pbVar2;
        do {
          bVar1 = *pbVar7;
          if (iVar6 == 4) {
            pbVar7 = pbVar7 + -1;
          }
          pbVar3 = pbVar4 + -1;
          *pbVar4 = (byte)((int)(uint)bVar1 >> iVar6) & 0xf;
          if (iVar6 == 4) {
            iVar6 = 0;
          }
          else {
            iVar6 = 4;
          }
          pbVar4 = pbVar3;
        } while (pbVar3 != pbVar2 + -uVar8);
      }
    }
    else if (bVar1 == 1) {
      pbVar7 = (byte *)(param_2 + (uVar8 - 1 >> 3));
      uVar5 = ~(uVar8 + 7) & 7;
      pbVar2 = (byte *)(param_2 + (uVar8 - 1));
      if (uVar8 != 0) {
        pbVar4 = pbVar2;
        do {
          bVar1 = *pbVar7;
          if (uVar5 == 7) {
            pbVar7 = pbVar7 + -1;
          }
          pbVar3 = pbVar4 + -1;
          *pbVar4 = (byte)((int)(uint)bVar1 >> (uVar5 & 0xff)) & 1;
          if (uVar5 == 7) {
            uVar5 = 0;
          }
          else {
            uVar5 = uVar5 + 1;
          }
          pbVar4 = pbVar3;
        } while (pbVar3 != pbVar2 + -uVar8);
      }
    }
    *(undefined1 *)((int)param_1 + 9) = 8;
    param_1[1] = *(byte *)((int)param_1 + 10) * uVar8;
    *(byte *)((int)param_1 + 0xb) = *(byte *)((int)param_1 + 10) << 3;
  }
  return;
}



/* 0x0018d9e4 png_do_unshift */

void png_do_unshift(int *param_1,byte *param_2,byte *param_3)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  int extraout_r1;
  int extraout_r1_00;
  uint *puVar6;
  uint *puVar5;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint local_30 [5];
  
  bVar2 = *(byte *)(param_1 + 2);
  if (bVar2 != 3) {
    iVar12 = *param_1;
    uVar9 = (uint)*(byte *)((int)param_1 + 9);
    if ((bVar2 & 2) == 0) {
      iVar10 = 1;
      local_30[0] = uVar9 - param_3[3];
    }
    else {
      local_30[0] = uVar9 - *param_3;
      local_30[1] = uVar9 - param_3[1];
      local_30[2] = uVar9 - param_3[2];
      iVar10 = 3;
    }
    iVar11 = iVar10;
    if ((bVar2 & 4) != 0) {
      iVar11 = iVar10 + 1;
      local_30[iVar10] = uVar9 - param_3[4];
    }
    bVar4 = false;
    puVar5 = local_30;
    do {
      puVar6 = puVar5 + 1;
      if ((int)*puVar5 < 1) {
        *puVar5 = 0;
      }
      else {
        bVar4 = true;
      }
      puVar5 = puVar6;
    } while (puVar6 != local_30 + iVar11);
    if (bVar4) {
      switch(uVar9) {
      case 2:
        iVar12 = param_1[1];
        if (iVar12 != 0) {
          pbVar8 = param_2;
          do {
            pbVar7 = pbVar8 + 1;
            *pbVar8 = *pbVar8 >> 1 & 0x55;
            pbVar8 = pbVar7;
          } while (pbVar7 != param_2 + iVar12);
        }
        break;
      case 3:
        break;
      case 4:
        iVar12 = param_1[1];
        if (iVar12 != 0) {
          pbVar8 = param_2;
          do {
            pbVar7 = pbVar8 + 1;
            *pbVar8 = ((byte)(0xf0 >> (local_30[0] & 0xff)) & 0xf0 |
                      (byte)(0xf >> (local_30[0] & 0xff))) &
                      (byte)((int)(uint)*pbVar8 >> (local_30[0] & 0xff));
            pbVar8 = pbVar7;
          } while (pbVar7 != param_2 + iVar12);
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
          pbVar8 = param_2;
          do {
            bVar2 = param_2[1];
            bVar3 = *pbVar8;
            __aeabi_uidivmod(iVar10,iVar11);
            iVar10 = iVar10 + 1;
            iVar1 = (int)(uint)CONCAT11(bVar3,bVar2) >> (local_30[extraout_r1_00] & 0xff);
            *pbVar8 = (byte)((uint)iVar1 >> 8);
            param_2[1] = (byte)iVar1;
            param_2 = param_2 + 2;
            pbVar8 = pbVar8 + 2;
          } while (iVar10 != iVar12);
        }
      }
    }
  }
  return;
}



/* 0x0018dbfc png_do_chop */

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
  if (uVar4 * iVar5 != 0) {
    puVar2 = param_2;
    puVar1 = param_2;
    do {
      puVar3 = puVar2 + 1;
      *puVar2 = *puVar1;
      puVar2 = puVar3;
      puVar1 = puVar1 + 2;
    } while (puVar3 != param_2 + uVar4 * iVar5);
    uVar4 = (uint)*(byte *)((int)param_1 + 10);
    iVar6 = uVar4 * *param_1;
  }
  *(char *)((int)param_1 + 0xb) = (char)(uVar4 << 3);
  param_1[1] = iVar6;
  *(undefined1 *)((int)param_1 + 9) = 8;
  return;
}



/* 0x0018dc58 png_do_read_swap_alpha */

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
          uVar1 = puVar5[-1];
          iVar7 = iVar7 + 1;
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
          uVar1 = puVar5[-7];
          uVar2 = puVar5[-5];
          uVar3 = puVar5[-3];
          uVar4 = puVar5[-2];
          iVar7 = iVar7 + 1;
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
          uVar1 = puVar5[-3];
          uVar2 = puVar5[-2];
          iVar7 = iVar7 + 1;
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



/* 0x0018ddb4 png_do_read_invert_alpha */

void png_do_read_invert_alpha(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if ((char)param_1[2] == '\x06') {
    if (*(char *)((int)param_1 + 9) == '\b') {
      param_2 = param_2 + param_1[1];
      if (iVar2 == 0) {
        return;
      }
      iVar1 = 0;
      do {
        iVar1 = iVar1 + 1;
        *(byte *)(param_2 + -1) = ~*(byte *)(param_2 + -1);
        param_2 = param_2 + -4;
      } while (iVar1 != iVar2);
      return;
    }
    param_2 = param_2 + param_1[1];
    if (iVar2 == 0) {
      return;
    }
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      *(byte *)(param_2 + -1) = ~*(byte *)(param_2 + -1);
      *(byte *)(param_2 + -2) = ~*(byte *)(param_2 + -2);
      param_2 = param_2 + -8;
    } while (iVar1 != iVar2);
    return;
  }
  if ((char)param_1[2] != '\x04') {
    return;
  }
  if (*(char *)((int)param_1 + 9) == '\b') {
    param_2 = param_2 + param_1[1];
    if (iVar2 == 0) {
      return;
    }
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      *(byte *)(param_2 + -1) = ~*(byte *)(param_2 + -1);
      param_2 = param_2 + -2;
    } while (iVar1 != iVar2);
    return;
  }
  param_2 = param_2 + param_1[1];
  if (iVar2 == 0) {
    return;
  }
  iVar1 = 0;
  do {
    iVar1 = iVar1 + 1;
    *(byte *)(param_2 + -1) = ~*(byte *)(param_2 + -1);
    *(byte *)(param_2 + -2) = ~*(byte *)(param_2 + -2);
    param_2 = param_2 + -4;
  } while (iVar1 != iVar2);
  return;
}



/* 0x0018dec4 png_do_read_filler */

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
      puVar4 = (undefined1 *)(param_2 + uVar9);
      if ((param_4 & 0x80) == 0) {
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
        param_1[1] = uVar9 << 1;
        *(undefined1 *)((int)param_1 + 10) = 2;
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
        param_1[1] = uVar9 << 2;
        *(undefined1 *)((int)param_1 + 10) = 2;
        *(undefined1 *)((int)param_1 + 0xb) = 0x20;
      }
      else {
        puVar8 = (undefined1 *)(param_2 + uVar9 * 2);
        puVar4 = (undefined1 *)(param_2 + uVar9 * 4);
        if (1 < uVar9) {
          uVar7 = 1;
          puVar5 = puVar4;
          do {
            puVar5[-1] = uVar2;
            puVar5[-2] = uVar3;
            uVar7 = uVar7 + 1;
            puVar5[-3] = puVar8[-1];
            puVar8 = puVar8 + -2;
            puVar5 = puVar5 + -4;
            *puVar5 = *puVar8;
          } while (uVar7 != uVar9);
          puVar4 = puVar4 + uVar9 * -4 + 4;
        }
        puVar4[-1] = uVar2;
        puVar4[-2] = uVar3;
        param_1[1] = uVar9 << 2;
        *(undefined1 *)((int)param_1 + 10) = 2;
        *(undefined1 *)((int)param_1 + 0xb) = 0x20;
      }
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
        param_1[1] = uVar9 << 2;
        *(undefined1 *)((int)param_1 + 10) = 4;
        *(undefined1 *)((int)param_1 + 0xb) = 0x20;
      }
    }
    else if (*(char *)((int)param_1 + 9) == '\x10') {
      if ((param_4 & 0x80) == 0) {
        puVar8 = (undefined1 *)(uVar9 * 6 + param_2);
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
        param_1[1] = uVar9 << 3;
        *(undefined1 *)((int)param_1 + 10) = 4;
        *(undefined1 *)((int)param_1 + 0xb) = 0x40;
      }
      else {
        puVar4 = (undefined1 *)(uVar9 * 6 + param_2);
        puVar8 = puVar4 + uVar9 * 2;
        if (1 < uVar9) {
          uVar7 = 1;
          puVar5 = puVar8;
          do {
            puVar5[-1] = uVar2;
            puVar5[-2] = uVar3;
            uVar7 = uVar7 + 1;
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
        param_1[1] = uVar9 << 3;
        *(undefined1 *)((int)param_1 + 10) = 4;
        *(undefined1 *)((int)param_1 + 0xb) = 0x40;
      }
    }
  }
  return;
}



/* 0x0018e25c png_do_gray_to_rgb */

void png_do_gray_to_rgb(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  byte bVar8;
  uint uVar9;
  byte bVar10;
  int iVar11;
  
  bVar8 = *(byte *)((int)param_1 + 9);
  iVar7 = *param_1;
  if (bVar8 < 8) {
    return;
  }
  bVar10 = *(byte *)(param_1 + 2);
  if ((bVar10 & 2) != 0) {
    return;
  }
  if (bVar10 == 0) {
    if (bVar8 == 8) {
      puVar4 = (undefined1 *)(param_2 + iVar7 + -1);
      if (iVar7 == 0) goto LAB_0019e454;
      puVar3 = puVar4 + iVar7 * 2;
      puVar5 = puVar4;
      do {
        *puVar3 = *puVar5;
        puVar6 = puVar5 + -1;
        puVar3[-1] = *puVar5;
        puVar3[-2] = *puVar5;
        puVar3 = puVar3 + -3;
        puVar5 = puVar6;
      } while (puVar6 != puVar4 + -iVar7);
    }
    else {
      param_2 = param_2 + iVar7 * 2;
      iVar2 = param_2 + -1;
      if (iVar7 == 0) {
LAB_0019e454:
        bVar10 = (byte)iVar7;
        goto LAB_0019e300;
      }
      iVar11 = 0;
      iVar1 = param_2 + -3;
      puVar4 = (undefined1 *)(iVar2 + iVar7 * 4);
      do {
        iVar11 = iVar11 + 1;
        *puVar4 = *(undefined1 *)(iVar1 + 2);
        puVar4[-1] = *(undefined1 *)(iVar2 + -1);
        puVar4[-2] = *(undefined1 *)(iVar1 + 2);
        puVar4[-3] = *(undefined1 *)(iVar2 + -1);
        puVar4[-4] = *(undefined1 *)(iVar1 + 2);
        puVar4[-5] = *(undefined1 *)(iVar2 + -1);
        iVar1 = iVar1 + -2;
        iVar2 = iVar2 + -2;
        puVar4 = puVar4 + -6;
      } while (iVar11 != iVar7);
    }
  }
  else {
    if (bVar10 != 4) goto LAB_0019e300;
    if (bVar8 == 8) {
      puVar4 = (undefined1 *)(param_2 + iVar7 * 2 + -1);
      iVar2 = 0;
      puVar3 = puVar4 + iVar7 * 2;
      if (iVar7 == 0) goto LAB_0019e300;
      do {
        iVar2 = iVar2 + 1;
        *puVar3 = *puVar4;
        puVar3[-1] = puVar4[-1];
        puVar3[-2] = puVar4[-1];
        puVar3[-3] = puVar4[-1];
        puVar4 = puVar4 + -2;
        puVar3 = puVar3 + -4;
      } while (iVar2 != iVar7);
    }
    else {
      puVar4 = (undefined1 *)(param_2 + iVar7 * 4 + -1);
      if (iVar7 == 0) goto LAB_0019e300;
      iVar2 = 0;
      puVar3 = puVar4 + iVar7 * 4;
      do {
        iVar2 = iVar2 + 1;
        *puVar3 = *puVar4;
        puVar3[-1] = puVar4[-1];
        puVar3[-2] = puVar4[-2];
        puVar3[-3] = puVar4[-3];
        puVar3[-4] = puVar4[-2];
        puVar3[-5] = puVar4[-3];
        puVar3[-6] = puVar4[-2];
        puVar3[-7] = puVar4[-3];
        puVar4 = puVar4 + -4;
        puVar3 = puVar3 + -8;
      } while (iVar2 != iVar7);
    }
  }
  bVar10 = *(byte *)(param_1 + 2);
  bVar8 = *(byte *)((int)param_1 + 9);
LAB_0019e300:
  *(byte *)(param_1 + 2) = bVar10 | 2;
  bVar8 = (*(char *)((int)param_1 + 10) + '\x02') * bVar8;
  uVar9 = (uint)bVar8;
  if (uVar9 < 8) {
    iVar7 = uVar9 * iVar7;
  }
  *(byte *)((int)param_1 + 0xb) = bVar8;
  if (uVar9 < 8) {
    uVar9 = iVar7 + 7U >> 3;
  }
  else {
    uVar9 = (uint)(bVar8 >> 3) * iVar7;
  }
  *(char *)((int)param_1 + 10) = *(char *)((int)param_1 + 10) + '\x02';
  param_1[1] = uVar9;
  return;
}



/* 0x0018e45c png_do_rgb_to_gray */

byte * png_do_rgb_to_gray(int param_1,undefined4 *param_2,byte *param_3)

{
  ushort *puVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte *pbVar5;
  byte *pbVar6;
  ushort uVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  byte bVar11;
  uint uVar12;
  byte *pbVar13;
  byte *pbVar14;
  int iVar15;
  uint uVar16;
  byte *unaff_r5;
  byte *unaff_r6;
  uint uVar17;
  byte *pbVar18;
  uint uVar19;
  byte *pbVar20;
  byte *local_38;
  byte *local_34;
  
  bVar11 = *(byte *)(param_2 + 2);
  uVar12 = (uint)bVar11;
  pbVar5 = (byte *)*param_2;
  if ((bVar11 & 2) == 0) {
    return (byte *)(uVar12 & 2);
  }
  pbVar6 = (byte *)(uint)*(ushort *)(param_1 + 0x2ea);
  uVar8 = (uint)*(ushort *)(param_1 + 0x2ee);
  uVar17 = (uint)*(ushort *)(param_1 + 0x2ec);
  if (uVar12 == 2) {
    cVar4 = *(char *)((int)param_2 + 9);
    local_38 = pbVar5;
    if (cVar4 == '\b') {
      if ((*(int *)(param_1 + 0x228) == 0) || (iVar15 = *(int *)(param_1 + 0x22c), iVar15 == 0)) {
        if (pbVar5 == (byte *)0x0) {
          cVar4 = '\b';
          bVar11 = 0;
          goto LAB_0019e4c8;
        }
        local_38 = (byte *)0x0;
        unaff_r5 = param_3 + (int)pbVar5 * 3;
        pbVar18 = param_3;
        pbVar13 = param_3;
        do {
          uVar12 = (uint)*pbVar18;
          pbVar9 = pbVar18 + 1;
          bVar11 = pbVar18[2];
          pbVar18 = pbVar18 + 3;
          if (uVar12 == *pbVar9 && uVar12 == bVar11) {
            *pbVar13 = bVar11;
          }
          else {
            *pbVar13 = (byte)(uVar8 * bVar11 + uVar17 * *pbVar9 + (int)pbVar6 * uVar12 >> 0xf);
            local_38 = (byte *)0x1;
          }
          unaff_r6 = pbVar6;
          pbVar13 = pbVar13 + 1;
        } while (pbVar18 != unaff_r5);
      }
      else {
        if (pbVar5 == (byte *)0x0) goto LAB_0019e4c8;
        local_38 = (byte *)0x0;
        pbVar18 = param_3;
        pbVar13 = param_3;
        while( true ) {
          pbVar9 = pbVar18 + 2;
          bVar11 = *pbVar18;
          pbVar14 = pbVar18 + 1;
          pbVar18 = pbVar18 + 3;
          pbVar20 = (byte *)(uint)*(byte *)(iVar15 + (uint)bVar11);
          unaff_r5 = (byte *)(uint)*(byte *)(iVar15 + (uint)*pbVar14);
          pbVar14 = (byte *)(uint)*(byte *)(iVar15 + (uint)*pbVar9);
          if (pbVar20 == unaff_r5 && pbVar20 == pbVar14) {
            *pbVar13 = *pbVar9;
          }
          else {
            unaff_r5 = (byte *)(uVar17 * (int)unaff_r5 + (int)pbVar6 * (int)pbVar20);
            local_38 = (byte *)0x1;
            *pbVar13 = *(byte *)(*(int *)(param_1 + 0x228) +
                                ((uint)(unaff_r5 + uVar8 * (int)pbVar14) >> 0xf));
          }
          unaff_r6 = pbVar5 + (int)param_3;
          if (pbVar13 + 1 == pbVar5 + (int)param_3) break;
          iVar15 = *(int *)(param_1 + 0x22c);
          pbVar13 = pbVar13 + 1;
        }
      }
    }
    else {
      if ((*(int *)(param_1 + 0x238) != 0) && (*(int *)(param_1 + 0x234) != 0)) {
        if (pbVar5 == (byte *)0x0) goto LAB_0019e4c8;
        pbVar9 = (byte *)0x0;
        local_34 = (byte *)0x0;
        pbVar13 = param_3;
        pbVar18 = param_3;
        do {
          bVar11 = *pbVar18;
          pbVar14 = pbVar18 + 2;
          uVar7 = CONCAT11(bVar11,pbVar18[1]);
          uVar12 = (uint)uVar7;
          uVar19 = (uint)CONCAT11(*pbVar14,pbVar18[3]);
          uVar16 = (uint)CONCAT11(pbVar18[4],pbVar18[5]);
          unaff_r5 = (byte *)((uint)pbVar18[4] * 2);
          pbVar9 = pbVar9 + 1;
          pbVar18 = pbVar18 + 6;
          if (uVar12 != uVar16 || uVar12 != uVar19) {
            uVar10 = *(uint *)(param_1 + 0x218);
            iVar15 = *(int *)(param_1 + 0x238);
            puVar1 = (ushort *)
                     (unaff_r5 + *(int *)(iVar15 + ((int)(uVar16 & 0xff) >> (uVar10 & 0xff)) * 4));
            unaff_r5 = (byte *)0x1;
            local_34 = (byte *)0x1;
            uVar12 = uVar8 * *puVar1 +
                     uVar17 * *(ushort *)
                               (*(int *)(iVar15 + ((int)(uVar19 & 0xff) >> (uVar10 & 0xff)) * 4) +
                               (uint)*pbVar14 * 2) +
                     (int)pbVar6 *
                     (uint)*(ushort *)
                            (*(int *)(iVar15 + ((int)(uVar12 & 0xff) >> (uVar10 & 0xff)) * 4) +
                            (uint)bVar11 * 2);
            uVar7 = *(ushort *)
                     (*(int *)(*(int *)(param_1 + 0x234) +
                              ((int)(uVar12 >> 0xf & 0xff) >> (uVar10 & 0xff)) * 4) +
                     (uVar12 >> 0x17 & 0xff) * 2);
          }
          pbVar13[1] = (byte)uVar7;
          *pbVar13 = (byte)(uVar7 >> 8);
          pbVar13 = pbVar13 + 2;
        } while (pbVar9 != pbVar5);
        uVar12 = (uint)*(byte *)(param_2 + 2);
        unaff_r6 = pbVar5;
        local_38 = local_34;
        goto LAB_0019e4bc;
      }
      if (pbVar5 == (byte *)0x0) {
        bVar11 = 0;
        goto LAB_0019e4c8;
      }
      local_38 = (byte *)0x0;
      pbVar9 = (byte *)0x0;
      pbVar13 = param_3;
      pbVar18 = param_3;
      do {
        pbVar14 = (byte *)(uint)CONCAT11(*pbVar18,pbVar18[1]);
        unaff_r6 = (byte *)(uint)pbVar18[4];
        unaff_r5 = (byte *)(uint)CONCAT11(pbVar18[4],pbVar18[5]);
        uVar12 = uVar8 * (int)unaff_r5 +
                 uVar17 * (int)(uint)CONCAT11(pbVar18[2],pbVar18[3]) + (int)pbVar6 * (int)pbVar14;
        pbVar9 = pbVar9 + 1;
        if (pbVar14 != (byte *)(uint)CONCAT11(pbVar18[2],pbVar18[3]) || pbVar14 != unaff_r5) {
          local_38 = (byte *)0x1;
        }
        pbVar13[1] = (byte)(uVar12 >> 0xf);
        *pbVar13 = (byte)(uVar12 >> 0x17);
        pbVar18 = pbVar18 + 6;
        pbVar13 = pbVar13 + 2;
      } while (pbVar9 != pbVar5);
    }
    uVar12 = (uint)*(byte *)(param_2 + 2);
  }
  else {
    local_38 = (byte *)0x0;
  }
LAB_0019e4bc:
  bVar11 = (byte)uVar12;
  if (uVar12 == 6) {
    cVar4 = *(char *)((int)param_2 + 9);
    if (cVar4 == '\b') {
      unaff_r6 = *(byte **)(param_1 + 0x228);
      if ((unaff_r6 == (byte *)0x0) || (iVar15 = *(int *)(param_1 + 0x22c), iVar15 == 0)) {
        if (pbVar5 == (byte *)0x0) {
          cVar4 = '\b';
          goto LAB_0019e4c8;
        }
        pbVar18 = (byte *)0x0;
        pbVar13 = param_3;
        do {
          uVar12 = (uint)*pbVar13;
          bVar11 = pbVar13[1];
          bVar2 = pbVar13[2];
          *param_3 = (byte)(uVar8 * bVar2 + uVar17 * bVar11 + (int)pbVar6 * uVar12 >> 0xf);
          unaff_r5 = (byte *)(uint)pbVar13[3];
          pbVar18 = pbVar18 + 1;
          if (uVar12 != bVar11 || uVar12 != bVar2) {
            local_38 = (byte *)0x1;
          }
          param_3[1] = pbVar13[3];
          pbVar13 = pbVar13 + 4;
          param_3 = param_3 + 2;
          unaff_r6 = pbVar5;
        } while (pbVar18 != pbVar5);
LAB_0019e67c:
        bVar11 = *(byte *)(param_2 + 2);
        goto LAB_0019e4c4;
      }
      if (pbVar5 != (byte *)0x0) {
        pbVar18 = (byte *)0x0;
        pbVar13 = param_3;
        while( true ) {
          uVar12 = (uint)*(byte *)(iVar15 + (uint)*param_3);
          pbVar18 = pbVar18 + 1;
          bVar11 = *(byte *)(iVar15 + (uint)param_3[1]);
          bVar2 = *(byte *)(iVar15 + (uint)param_3[2]);
          bVar3 = unaff_r6[uVar8 * bVar2 + uVar17 * bVar11 + (int)pbVar6 * uVar12 >> 0xf];
          *pbVar13 = bVar3;
          if (uVar12 != bVar11 || uVar12 != bVar2) {
            local_38 = (byte *)0x1;
          }
          pbVar13[1] = param_3[3];
          param_3 = param_3 + 4;
          pbVar13 = pbVar13 + 2;
          unaff_r5 = pbVar5;
          if (pbVar18 == pbVar5) break;
          iVar15 = *(int *)(param_1 + 0x22c);
          unaff_r6 = *(byte **)(param_1 + 0x228);
        }
        goto LAB_0019e87c;
      }
    }
    else if ((*(int *)(param_1 + 0x238) == 0) || (*(int *)(param_1 + 0x234) == 0)) {
      unaff_r6 = pbVar5;
      if (pbVar5 != (byte *)0x0) {
        pbVar18 = (byte *)0x0;
        pbVar13 = param_3;
        do {
          bVar11 = pbVar13[2];
          bVar2 = pbVar13[3];
          pbVar9 = (byte *)(uint)CONCAT11(*pbVar13,pbVar13[1]);
          bVar3 = pbVar13[4];
          unaff_r5 = (byte *)(uint)CONCAT11(bVar3,pbVar13[5]);
          uVar12 = uVar8 * (int)unaff_r5 +
                   uVar17 * (int)(uint)CONCAT11(bVar11,bVar2) + (int)pbVar6 * (int)pbVar9;
          param_3[1] = (byte)(uVar12 >> 0xf);
          *param_3 = (byte)(uVar12 >> 0x17);
          pbVar18 = pbVar18 + 1;
          param_3[2] = pbVar13[6];
          if (pbVar9 != (byte *)(uint)CONCAT11(bVar11,bVar2) || pbVar9 != unaff_r5) {
            local_38 = (byte *)0x1;
          }
          param_3[3] = pbVar13[7];
          pbVar13 = pbVar13 + 8;
          param_3 = param_3 + 4;
        } while (pbVar18 != pbVar5);
LAB_0019e87c:
        unaff_r6 = (byte *)(uint)bVar3;
        bVar11 = *(byte *)(param_2 + 2);
        cVar4 = *(char *)((int)param_2 + 9);
        goto LAB_0019e4c8;
      }
    }
    else if (pbVar5 != (byte *)0x0) {
      pbVar18 = (byte *)0x0;
      pbVar13 = param_3;
      do {
        uVar7 = CONCAT11(*pbVar13,pbVar13[1]);
        pbVar9 = (byte *)(uint)uVar7;
        pbVar14 = (byte *)(uint)CONCAT11(pbVar13[2],pbVar13[3]);
        unaff_r5 = (byte *)(uint)CONCAT11(pbVar13[4],pbVar13[5]);
        unaff_r6 = (byte *)((uint)pbVar13[4] * 2);
        pbVar18 = pbVar18 + 1;
        if (pbVar9 != unaff_r5 || pbVar9 != pbVar14) {
          uVar12 = *(uint *)(param_1 + 0x218);
          iVar15 = *(int *)(param_1 + 0x238);
          uVar16 = uVar8 * *(ushort *)
                            (unaff_r6 +
                            *(int *)(iVar15 + ((int)((uint)unaff_r5 & 0xff) >> (uVar12 & 0xff)) * 4)
                            ) +
                   uVar17 * *(ushort *)
                             (*(int *)(iVar15 + ((int)((uint)pbVar14 & 0xff) >> (uVar12 & 0xff)) * 4
                                      ) + (uint)pbVar13[2] * 2) +
                   (int)pbVar6 *
                   (uint)*(ushort *)
                          (*(int *)(iVar15 + ((int)((uint)pbVar9 & 0xff) >> (uVar12 & 0xff)) * 4) +
                          (uint)*pbVar13 * 2);
          unaff_r5 = *(byte **)(param_1 + 0x234);
          unaff_r6 = (byte *)0x1;
          uVar7 = *(ushort *)
                   (*(int *)(unaff_r5 + ((int)(uVar16 >> 0xf & 0xff) >> (uVar12 & 0xff)) * 4) +
                   (uVar16 >> 0x17 & 0xff) * 2);
          local_38 = (byte *)0x1;
        }
        param_3[1] = (byte)uVar7;
        *param_3 = (byte)(uVar7 >> 8);
        param_3[2] = pbVar13[6];
        param_3[3] = pbVar13[7];
        param_3 = param_3 + 4;
        pbVar13 = pbVar13 + 8;
      } while (pbVar18 != pbVar5);
      goto LAB_0019e67c;
    }
  }
  else {
LAB_0019e4c4:
    cVar4 = *(char *)((int)param_2 + 9);
  }
LAB_0019e4c8:
  *(byte *)(param_2 + 2) = bVar11 & 0xfd;
  bVar11 = (*(char *)((int)param_2 + 10) + -2) * cVar4;
  uVar12 = (uint)bVar11;
  if (uVar12 < 8) {
    unaff_r6 = pbVar5;
  }
  else {
    unaff_r5 = pbVar5;
  }
  *(byte *)((int)param_2 + 0xb) = bVar11;
  if (uVar12 < 8) {
    uVar12 = (int)unaff_r6 * uVar12 + 7 >> 3;
  }
  else {
    uVar12 = (int)unaff_r5 * (uint)(bVar11 >> 3);
  }
  *(char *)((int)param_2 + 10) = *(char *)((int)param_2 + 10) + -2;
  param_2[1] = uVar12;
  return local_38;
}


