/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x00255ae0 Curl_getformdata */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Curl_getformdata(int param_1,undefined4 *param_2,int *param_3,char *param_4,int *param_5)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  size_t sVar7;
  FILE *__stream;
  char *pcVar8;
  char *pcVar9;
  undefined4 *puVar10;
  bool bVar11;
  char *local_264;
  int *local_260;
  int *local_25c;
  char *local_258;
  undefined4 local_234;
  undefined4 local_230;
  int local_22c;
  int local_228;
  undefined1 local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x265ae9;
  local_234 = 0;
  local_22c = 0;
  local_228 = 0;
  local_25c = param_3;
  local_20 = ___stack_chk_guard;
  *param_2 = 0;
  iVar2 = 0;
  if (param_3 != (int *)0x0) {
    pcVar3 = (char *)Curl_FormBoundary();
    iVar2 = 0x1b;
    if (pcVar3 != (char *)0x0) {
      pcVar4 = "Content-Type: multipart/form-data";
      if (param_4 != (char *)0x0) {
        pcVar4 = param_4;
      }
      pcVar5 = pcVar3;
      iVar2 = FUN_00264cd0(&local_234,0,"%s; boundary=%s\r\n",pcVar4,pcVar3);
      if (iVar2 == 0) {
        local_258 = (char *)0x0;
        local_230 = local_234;
LAB_00265bcd:
        if ((local_228 == 0 && local_22c == 0) ||
           (iVar2 = FUN_00264cd0(&local_234,&local_22c,&DAT_002bdec5,pcVar4,pcVar5), iVar2 == 0)) {
          pcVar4 = pcVar3;
          iVar2 = FUN_00264cd0(&local_234,&local_22c,"--%s\r\n",pcVar3,pcVar5);
          if ((iVar2 == 0) &&
             (((iVar2 = FUN_00264cd0(&local_234,&local_22c,"Content-Disposition: form-data; name=\""
                                     ,pcVar4,pcVar5), iVar2 == 0 &&
               (iVar2 = FUN_00264b50(local_25c[1],local_25c[2],&local_22c), iVar2 == 0)) &&
              (iVar2 = FUN_00264cd0(&local_234,&local_22c,&DAT_002baa23,pcVar4), iVar2 == 0)))) {
            iVar6 = 0;
            if (local_25c[9] == 0) {
LAB_00265cbe:
              iVar2 = 0;
              local_260 = local_25c;
              if (iVar6 == 0) goto LAB_00265e09;
LAB_00265ce0:
              pcVar9 = (char *)0x0;
              pcVar5 = (char *)local_260[0xb];
              if (pcVar5 == (char *)0x0) {
                pcVar9 = (char *)FUN_00264af0();
                if (pcVar9 == (char *)0x0) {
                  Curl_formclean(&local_230);
                  (*(code *)Curl_cfree)(pcVar3);
                  iVar2 = 0x1b;
                  goto LAB_00265f0c;
                }
                pcVar5 = (char *)local_260[0xb];
                if (pcVar5 == (char *)0x0) {
                  pcVar4 = local_258;
                  pcVar5 = pcVar9;
                  iVar2 = FUN_00264cd0(&local_234,&local_22c,
                                       "\r\n--%s\r\nContent-Disposition: attachment; filename=\"%s\""
                                       ,local_258,pcVar9);
                  goto LAB_00265d19;
                }
              }
              pcVar4 = local_258;
              iVar2 = FUN_00264cd0(&local_234,&local_22c,
                                   "\r\n--%s\r\nContent-Disposition: attachment; filename=\"%s\"",
                                   local_258,pcVar5);
              do {
                if (pcVar9 != (char *)0x0) {
LAB_00265d19:
                  (*(code *)Curl_cfree)(pcVar9);
                }
                do {
                  if (iVar2 != 0) {
LAB_00265f7c:
                    Curl_formclean(&local_230);
                    (*(code *)Curl_cfree)(pcVar3);
                    goto LAB_00265f0c;
                  }
                  iVar2 = 0;
                  do {
                    pcVar9 = (char *)local_260[7];
                    if (pcVar9 == (char *)0x0) {
                      puVar10 = (undefined4 *)local_260[8];
                      if (puVar10 != (undefined4 *)0x0) goto LAB_00265f5b;
                      if (iVar2 != 0) goto LAB_00265f7c;
                    }
                    else {
                      iVar2 = FUN_00264cd0(&local_234,&local_22c,"\r\nContent-Type: %s",pcVar9,
                                           pcVar5);
                      if (iVar2 != 0) goto LAB_00265f7c;
                      pcVar4 = pcVar9;
                      for (puVar10 = (undefined4 *)local_260[8]; puVar10 != (undefined4 *)0x0;
                          puVar10 = (undefined4 *)puVar10[1]) {
LAB_00265f5b:
                        pcVar4 = (char *)*puVar10;
                        iVar2 = FUN_00264cd0(&local_234,&local_22c,&DAT_002bf052,pcVar4);
                        if (iVar2 != 0) goto LAB_00265f7c;
                      }
                    }
                    iVar6 = FUN_00264cd0(&local_234,&local_22c,&DAT_002bf057,pcVar4,pcVar5);
                    iVar2 = iVar6;
                    if (iVar6 != 0) goto LAB_00265f7c;
                    uVar1 = local_25c[10];
                    if ((uVar1 & 3) == 0) {
                      if ((uVar1 & 0x10) == 0) {
                        iVar2 = local_25c[4];
                        if ((uVar1 & 0x40) == 0) {
                          iVar6 = local_25c[3];
                        }
                        else {
                          iVar6 = local_25c[0xc];
                        }
                      }
                      else {
                        iVar2 = local_25c[6];
                        iVar6 = local_25c[5];
                      }
LAB_00265dd9:
                      iVar2 = FUN_00264b50(iVar6,iVar2,&local_22c);
                      bVar11 = iVar2 == 0;
                    }
                    else {
                      iVar2 = curl_strequal(&DAT_002bd034,local_260[3]);
                      if (iVar2 == 0) {
                        __stream = fopen((char *)local_260[3],"rb");
                        if (__stream == (FILE *)0x0) {
                          if (param_1 != 0) {
                            Curl_failf(param_1,"couldn\'t open file \"%s\"\n",local_260[3]);
                          }
                          iVar2 = 0x1a;
                          *param_2 = 0;
                          goto LAB_00265f7c;
                        }
                        if (__stream != (FILE *)&__sF) {
                          fclose(__stream);
                          iVar2 = 0;
                          iVar6 = local_260[3];
                          goto LAB_00265dd9;
                        }
                      }
                      local_264 = &__sF;
                      do {
                        pcVar4 = local_264;
                        sVar7 = fread(local_220,1,0x200,(FILE *)&__sF);
                        if (sVar7 == 0) {
                          bVar11 = true;
                          iVar2 = iVar6;
                          goto LAB_00265de7;
                        }
                        iVar2 = FUN_00264b50(local_220,sVar7,&local_22c);
                      } while (iVar2 == 0);
                      bVar11 = false;
                    }
LAB_00265de7:
                    local_260 = (int *)local_260[9];
                    if ((!bVar11) || (local_260 == (int *)0x0)) {
                      if (iVar2 != 0) goto LAB_00265f7c;
                      if (local_25c[9] != 0) {
                        pcVar4 = local_258;
                        iVar2 = FUN_00264cd0(&local_234,&local_22c,"\r\n--%s--",local_258);
                        (*(code *)Curl_cfree)(local_258);
                        if (iVar2 != 0) goto LAB_0026617e;
                      }
                      local_25c = (int *)*local_25c;
                      if (local_25c != (int *)0x0) goto LAB_00265bcd;
                      iVar2 = FUN_00264cd0(&local_234,&local_22c,"\r\n--%s--\r\n",pcVar3);
                      if (iVar2 == 0) {
                        *param_5 = local_22c;
                        param_5[1] = local_228;
                        (*(code *)Curl_cfree)(pcVar3);
                        *param_2 = local_230;
                        iVar2 = 0;
                      }
                      else {
                        Curl_formclean(&local_230);
                        (*(code *)Curl_cfree)(pcVar3);
                      }
                      goto LAB_00265f0c;
                    }
                    if (local_25c[9] != 0) goto LAB_00265ce0;
LAB_00265e09:
                  } while ((local_25c[10] & 0x51U) == 0);
                  pcVar9 = (char *)0x0;
                  pcVar8 = (char *)local_25c[0xb];
                  if ((char *)local_25c[0xb] != (char *)0x0) goto LAB_00265e29;
                } while ((local_25c[10] & 1U) == 0);
                pcVar9 = (char *)FUN_00264af0();
                pcVar8 = (char *)local_25c[0xb];
                if ((char *)local_25c[0xb] == (char *)0x0) {
                  pcVar8 = pcVar9;
                }
LAB_00265e29:
                iVar2 = FUN_00264cd0(&local_234,&local_22c,"; filename=\"%s\"",pcVar8);
                pcVar4 = pcVar8;
              } while( true );
            }
            local_258 = (char *)Curl_FormBoundary();
            pcVar4 = local_258;
            iVar2 = FUN_00264cd0(&local_234,&local_22c,
                                 "\r\nContent-Type: multipart/mixed, boundary=%s\r\n",local_258);
            if (iVar2 == 0) {
              iVar6 = local_25c[9];
              goto LAB_00265cbe;
            }
          }
        }
LAB_0026617e:
        Curl_formclean(&local_230);
        (*(code *)Curl_cfree)(pcVar3);
      }
      else {
        (*(code *)Curl_cfree)(pcVar3);
      }
    }
  }
LAB_00265f0c:
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2;
}



/* 0x00256230 curl_formget */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int curl_formget(undefined4 param_1,undefined4 param_2,code *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *local_2040;
  undefined1 local_203c [12];
  undefined1 local_2030 [8];
  FILE *local_2028;
  undefined1 local_2020 [8192];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x266239;
  local_20 = ___stack_chk_guard;
  iVar2 = Curl_getformdata(0,&local_2040,param_1,0,local_203c);
  if (iVar2 == 0) {
    for (puVar1 = local_2040; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
      if (puVar1[1] - 2 < 2) {
        Curl_FormInit(local_2030,puVar1);
        do {
          iVar2 = FUN_00264a10(0x2000);
          if ((iVar2 == -1) || (iVar3 = (*param_3)(param_2,local_2020,iVar2), iVar3 != iVar2)) {
            if (local_2028 != (FILE *)0x0) {
              fclose(local_2028);
            }
            goto LAB_0026638a;
          }
        } while (iVar3 != 0);
      }
      else {
        iVar2 = puVar1[3];
        iVar3 = (*param_3)(param_2,puVar1[2],iVar2);
        if (iVar2 != iVar3) {
LAB_0026638a:
          Curl_formclean(&local_2040);
          iVar2 = -1;
          goto LAB_00266300;
        }
      }
    }
    Curl_formclean(&local_2040);
    iVar2 = 0;
  }
LAB_00266300:
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2;
}



/* 0x002563b0 __cxa_guard_acquire */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 __cxa_guard_acquire(int *param_1)

{
  int iVar1;
  bool bVar2;
  int local_38;
  
  if ((char)*param_1 != '\0') {
    return 0;
  }
LAB_002663e3:
  local_38 = 0;
  LOCK();
  iVar1 = *param_1;
  if (iVar1 == 0) {
    *param_1 = 0x100;
  }
  else {
    local_38 = iVar1;
  }
  UNLOCK();
  if (iVar1 == 0) {
    return 1;
  }
  if (local_38 != 1) {
    if (local_38 != 0x100) goto LAB_0026641c;
    LOCK();
    iVar1 = *param_1;
    bVar2 = iVar1 == 0x100;
    if (bVar2) {
      *param_1 = 0x10100;
      iVar1 = 0x100;
    }
    UNLOCK();
    if (bVar2) goto LAB_00266468;
    if (iVar1 != 1) goto code_r0x00266460;
  }
  return 0;
code_r0x00266460:
  if (iVar1 != 0) {
LAB_00266468:
    local_38 = 0x10100;
LAB_0026641c:
    syscall(0xf0,param_1,0,local_38,0);
  }
  goto LAB_002663e3;
}



/* 0x00256490 __cxa_guard_abort */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void __cxa_guard_abort(uint *param_1)

{
  uint uVar1;
  
  LOCK();
  uVar1 = *param_1;
  *param_1 = 0;
  UNLOCK();
  if ((uVar1 & 0x10000) == 0) {
    return;
  }
                    /* try { // try from 002664d3 to 002664d7 has its CatchHandler @ 002664de */
  syscall(0xf0,param_1,1,0x7fffffff);
  return;
}



/* 0x002564f0 __cxa_guard_release */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void __cxa_guard_release(uint *param_1)

{
  uint uVar1;
  
  LOCK();
  uVar1 = *param_1;
  *param_1 = 1;
  UNLOCK();
  if ((uVar1 & 0x10000) == 0) {
    return;
  }
                    /* try { // try from 0026653b to 0026653f has its CatchHandler @ 00266546 */
  syscall(0xf0,param_1,1,0x7fffffff);
  return;
}



/* 0x00256560 __cxxabiv1::__vmi_class_type_info::~__vmi_class_type_info */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* __cxxabiv1::__vmi_class_type_info::~__vmi_class_type_info() */

void __thiscall
__cxxabiv1::__vmi_class_type_info::~__vmi_class_type_info(__vmi_class_type_info *this)

{
  *(undefined ***)this = &PTR____vmi_class_type_info_00340ca8;
  __class_type_info::~__class_type_info((__class_type_info *)this);
  return;
}



/* 0x00256590 __cxxabiv1::__vmi_class_type_info::~__vmi_class_type_info */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* __cxxabiv1::__vmi_class_type_info::~__vmi_class_type_info() */

void __thiscall
__cxxabiv1::__vmi_class_type_info::~__vmi_class_type_info(__vmi_class_type_info *this)

{
  ~__vmi_class_type_info(this);
  operator_delete(this);
  return;
}



/* 0x002565c0 __cxxabiv1::__vmi_class_type_info::__do_find_public_src */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* __cxxabiv1::__vmi_class_type_info::__do_find_public_src(int, void const*,
   __cxxabiv1::__class_type_info const*, void const*) const */

uint __thiscall
__cxxabiv1::__vmi_class_type_info::__do_find_public_src
          (__vmi_class_type_info *this,int param_1,void *param_2,__class_type_info *param_3,
          void *param_4)

{
  uint uVar1;
  char *__s1;
  int iVar2;
  uint uVar3;
  __vmi_class_type_info *p_Var4;
  int iVar5;
  
  if (param_2 == param_4) {
    __s1 = *(char **)(this + 4);
    if (__s1 == *(char **)(param_3 + 4)) {
      return 6;
    }
    if ((*__s1 != '*') && (iVar5 = strcmp(__s1,*(char **)(param_3 + 4)), iVar5 == 0)) {
      return 6;
    }
  }
  iVar5 = *(int *)(this + 0xc);
  p_Var4 = this + iVar5 * 8 + 8;
  do {
    iVar5 = iVar5 + -1;
    if (iVar5 == -1) {
      return 1;
    }
    uVar1 = *(uint *)(p_Var4 + 4);
    if ((uVar1 & 2) != 0) {
      iVar2 = (int)uVar1 >> 8;
      if ((uVar1 & 1) != 0) {
        if (param_1 == -3) goto LAB_0026664e;
        iVar2 = *(int *)(iVar2 + *(int *)param_2);
      }
      uVar3 = (**(code **)(**(int **)p_Var4 + 0x20))
                        (*(int **)p_Var4,param_1,iVar2 + (int)param_2,param_3,param_4);
      if (3 < (int)uVar3) {
        if ((char)(uVar1 & 1) == '\0') {
          return uVar3;
        }
        return uVar3 | 1;
      }
    }
LAB_0026664e:
    p_Var4 = p_Var4 + -8;
  } while( true );
}



/* 0x002566c0 __cxxabiv1::__vmi_class_type_info::__do_dyncast */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* __cxxabiv1::__vmi_class_type_info::__do_dyncast(int, __cxxabiv1::__class_type_info::__sub_kind,
   __cxxabiv1::__class_type_info const*, void const*, __cxxabiv1::__class_type_info const*, void
   const*, __cxxabiv1::__class_type_info::__dyncast_result&) const */

uint __thiscall
__cxxabiv1::__vmi_class_type_info::__do_dyncast
          (__vmi_class_type_info *this,int param_1,uint param_3,int *param_4,int *param_5,
          int param_6,int *param_7,int *param_8)

{
  __vmi_class_type_info *p_Var1;
  bool bVar2;
  byte bVar3;
  char *__s1;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint local_4c;
  byte local_3f;
  bool local_3e;
  int local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x2666c9;
  if ((*(byte *)(param_8 + 4) & 0x10) != 0) {
    param_8[4] = *(int *)(this + 8);
  }
  if (param_5 == param_7) {
    __s1 = *(char **)(this + 4);
    if ((__s1 == *(char **)(param_6 + 4)) ||
       ((*__s1 != '*' && (iVar4 = strcmp(__s1,*(char **)(param_6 + 4)), iVar4 == 0)))) {
      param_8[2] = param_3;
      return 0;
    }
  }
  else {
    __s1 = *(char **)(this + 4);
  }
  if (((char *)param_4[1] == __s1) ||
     ((*__s1 != '*' && (iVar4 = strcmp(__s1,(char *)param_4[1]), iVar4 == 0)))) {
    *param_8 = (int)param_5;
    param_8[1] = param_3;
    if (param_1 < 0) {
      if (param_1 == -2) {
        param_8[3] = 1;
      }
    }
    else {
      param_8[3] = (uint)(param_7 == (int *)((int)param_5 + param_1)) * 5 + 1;
    }
    return 0;
  }
  local_3f = 0;
  bVar2 = false;
  uVar5 = (int)param_7 - param_1;
  local_3e = true;
  if (param_1 < 0) {
    uVar5 = 0;
  }
  do {
    iVar4 = *(int *)(this + 0xc);
    p_Var1 = this + iVar4 * 8 + 8;
    while (iVar4 = iVar4 + -1, iVar4 != -1) {
      local_20 = param_8[4];
      local_30 = 0;
      uVar9 = *(uint *)(p_Var1 + 4);
      local_2c = 0;
      local_28 = 0;
      local_24 = 0;
      iVar7 = (int)uVar9 >> 8;
      uVar8 = param_3;
      if ((uVar9 & 1) != 0) {
        iVar7 = *(int *)(iVar7 + *param_5);
        uVar8 = param_3 | 1;
      }
      if ((uVar5 == 0) || (uVar5 < (uint)(iVar7 + (int)param_5) != local_3e)) {
        if ((uVar9 & 2) == 0) {
          if ((param_1 == -2) && ((local_20 & 3) == 0)) goto LAB_00266939;
          uVar8 = uVar8 & 0xfffffffd;
        }
        uVar6 = (**(code **)(**(int **)p_Var1 + 0x1c))
                          (*(int **)p_Var1,param_1,uVar8,param_4,iVar7 + (int)param_5,param_6,
                           param_7,&local_30);
        uVar8 = local_24;
        uVar9 = local_28 | param_8[2];
        local_4c = local_24;
        param_8[2] = uVar9;
        if ((local_24 & 0xfffffffb) == 2) {
          param_8[3] = local_24;
          *param_8 = local_30;
          param_8[1] = local_2c;
          return uVar6;
        }
        iVar7 = *param_8;
        bVar3 = (byte)uVar6;
        if (local_3f == 0) {
          if (iVar7 != 0) goto LAB_002668aa;
          *param_8 = local_30;
          param_8[1] = local_2c;
          local_3f = bVar3;
          if (local_30 != 0) {
            if (uVar9 == 0) goto LAB_00266939;
            if (((byte)this[8] & 1) == 0) {
              return uVar6;
            }
          }
        }
        else if (iVar7 == 0) {
          if (local_30 == 0) goto LAB_00266930;
          uVar6 = param_8[3];
          if ((int)uVar9 < 4) {
LAB_002669a0:
            if ((int)uVar6 < 1) {
              if (((int)local_24 < 4) || (((local_24 & 1) != 0 && (((byte)this[8] & 2) != 0)))) {
                if (param_1 < 0) {
                  if (param_1 == -2) {
                    uVar6 = 1;
                  }
                  else {
                    uVar6 = (**(code **)(*param_4 + 0x20))(param_4,param_1,iVar7,param_6,param_7);
                  }
                }
                else {
                  uVar6 = (uint)(param_7 == (int *)(iVar7 + param_1)) * 5 + 1;
                }
                goto LAB_002669ae;
              }
              if ((int)(local_24 ^ 1) < 4) {
                uVar6 = 1;
                goto LAB_00266910;
              }
            }
            else {
LAB_002669ae:
              if ((int)uVar8 < 1) {
                if ((3 < (int)uVar6) && (((uVar6 & 1) == 0 || (((byte)this[8] & 2) == 0))))
                goto LAB_002668f7;
                if (param_1 < 0) {
                  if (param_1 == -2) {
                    local_4c = 1;
                  }
                  else {
                    local_4c = (**(code **)(*param_4 + 0x20))
                                         (param_4,param_1,local_30,param_6,param_7);
                  }
                }
                else {
                  local_4c = (uint)(param_7 == (int *)(local_30 + param_1)) * 5 + 1;
                }
              }
LAB_002669ba:
              if ((int)(local_4c ^ uVar6) < 4) {
LAB_00266910:
                *param_8 = 0;
                if (3 < (int)(uVar6 & local_4c)) {
                  param_8[3] = 2;
                  return 1;
                }
                param_8[3] = 1;
                uVar9 = param_8[2];
                local_3f = 1;
                goto LAB_00266930;
              }
              if ((int)local_4c < 4) goto LAB_002669e4;
            }
            local_3f = 0;
            *param_8 = local_30;
            param_8[1] = local_2c;
            uVar6 = local_4c;
          }
          else {
LAB_002668ca:
            if (((uVar9 & 1) != 0) && ((*(byte *)(param_8 + 4) & 2) != 0)) goto LAB_002669a0;
            if (uVar6 == 0) {
              uVar6 = 1;
            }
            if (local_24 != 0) goto LAB_002669ba;
LAB_002668f7:
            if ((int)(uVar6 ^ 1) < 4) {
              local_4c = 1;
              goto LAB_00266910;
            }
          }
LAB_002669e4:
          param_8[3] = uVar6;
          if ((uVar6 & 2) != 0) {
            return 0;
          }
          if ((uVar6 & 1) == 0) {
            return 0;
          }
          uVar9 = param_8[2];
        }
        else {
LAB_002668aa:
          if (iVar7 == local_30) {
            param_8[1] = param_8[1] | local_2c;
          }
          else if ((local_30 != 0) || (bVar3 != 0)) {
            uVar6 = param_8[3];
            if (3 < (int)uVar9) goto LAB_002668ca;
            goto LAB_002669a0;
          }
        }
LAB_00266930:
        if (uVar9 == 4) goto LAB_00266c48;
      }
      else {
        bVar2 = true;
      }
LAB_00266939:
      p_Var1 = p_Var1 + -8;
    }
    if ((!bVar2) || (local_3e == false)) {
LAB_00266c48:
      return (uint)local_3f;
    }
    local_3e = false;
    bVar2 = true;
  } while( true );
}



/* 0x00256d30 __cxxabiv1::__vmi_class_type_info::__do_upcast */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* __cxxabiv1::__vmi_class_type_info::__do_upcast(__cxxabiv1::__class_type_info const*, void const*,
   __cxxabiv1::__class_type_info::__upcast_result&) const */

char __thiscall
__cxxabiv1::__vmi_class_type_info::__do_upcast
          (__vmi_class_type_info *this,__class_type_info *param_1,void *param_2,
          __upcast_result *param_3)

{
  uint uVar1;
  char *__s1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  __vmi_class_type_info *p_Var6;
  int iVar7;
  uint local_38;
  int local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x266d39;
  cVar3 = __class_type_info::__do_upcast((__class_type_info *)this,param_1,param_2,param_3);
  if (cVar3 == '\0') {
    local_38 = *(uint *)(param_3 + 8);
    if ((local_38 & 0x10) != 0) {
      local_38 = *(uint *)(this + 8);
    }
    iVar7 = *(int *)(this + 0xc);
    p_Var6 = this + iVar7 * 8 + 8;
    while (iVar7 = iVar7 + -1, iVar7 != -1) {
      uVar1 = *(uint *)(p_Var6 + 4);
      local_2c = 0;
      local_24 = local_38;
      local_28 = 0;
      local_20 = 0;
      uVar4 = uVar1 >> 1 & 1;
      if ((uVar4 != 0) || ((local_38 & 1) != 0)) {
        if (param_2 == (void *)0x0) {
          iVar5 = 0;
        }
        else {
          iVar5 = (int)uVar1 >> 8;
          if ((uVar1 & 1) != 0) {
            iVar5 = *(int *)(iVar5 + *(int *)param_2);
          }
          iVar5 = iVar5 + (int)param_2;
        }
        cVar3 = (**(code **)(**(int **)p_Var6 + 0x18))(*(int **)p_Var6,param_1,iVar5,&local_2c);
        if (cVar3 != '\0') {
          if ((local_20 == 8) && ((uVar1 & 1) != 0)) {
            local_20 = *(int *)p_Var6;
          }
          if ((3 < (int)local_28) && ((char)uVar4 == '\0')) {
            local_28 = local_28 & 0xfffffffd;
          }
          iVar5 = *(int *)(param_3 + 0xc);
          if (iVar5 == 0) {
            *(int *)param_3 = local_2c;
            *(uint *)(param_3 + 4) = local_28;
            *(uint *)(param_3 + 8) = local_24;
            *(int *)(param_3 + 0xc) = local_20;
            if ((int)local_28 < 4) {
              return cVar3;
            }
            if ((local_28 & 2) == 0) {
              if ((local_28 & 1) == 0) {
                return cVar3;
              }
              bVar2 = (byte)this[8] & 2;
            }
            else {
              bVar2 = (byte)this[8] & 1;
            }
            if (bVar2 == 0) {
              return cVar3;
            }
          }
          else {
            if (*(int *)param_3 != local_2c) {
              *(undefined4 *)param_3 = 0;
              *(undefined4 *)(param_3 + 4) = 2;
              return cVar3;
            }
            if (*(int *)param_3 == 0) {
              if ((local_20 == 8) || (iVar5 == 8)) {
LAB_00266f45:
                *(undefined4 *)(param_3 + 4) = 2;
                return cVar3;
              }
              __s1 = *(char **)(local_20 + 4);
              if ((__s1 != *(char **)(iVar5 + 4)) &&
                 ((*__s1 == '*' || (iVar5 = strcmp(__s1,*(char **)(iVar5 + 4)), iVar5 != 0))))
              goto LAB_00266f45;
            }
            *(uint *)(param_3 + 4) = *(uint *)(param_3 + 4) | local_28;
          }
        }
      }
      p_Var6 = p_Var6 + -8;
    }
    cVar3 = *(int *)(param_3 + 4) != 0;
  }
  return cVar3;
}



/* 0x002573f0 __gxx_personality_v0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4
__gxx_personality_v0
          (int param_1,uint param_2,uint param_3,int param_4,byte *param_5,undefined4 param_6)

{
  byte bVar1;
  bool bVar2;
  byte bVar3;
  bool bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  byte *local_6c;
  undefined **local_64;
  byte *local_48;
  int local_44;
  int local_40;
  uint local_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  byte *local_24;
  undefined4 uStack_14;
  
  uStack_14 = 0x2673fe;
  local_48 = (byte *)0x0;
  local_44 = 0;
  if (param_1 != 1) {
    return 3;
  }
  bVar2 = true;
  if (((param_4 + -0x474e5544 + (uint)(0x432b2aff < param_3) != 0) ||
      (bVar2 = 1 < param_3 + 0xbcd4d500, bVar2)) || (param_2 != 6)) {
    iVar7 = _Unwind_GetLanguageSpecificData(param_6);
    if (iVar7 == 0) {
      return 8;
    }
    pbVar8 = (byte *)FUN_002672f0(&local_34);
    local_2c = FUN_00267280();
    iVar9 = _Unwind_GetIPInfo(param_6,&local_44);
    uVar13 = iVar9 - (uint)(local_44 == 0);
    if (pbVar8 < local_24) {
      do {
        FUN_00267280();
        uVar11 = FUN_00267050(pbVar8,&local_40);
        FUN_00267280();
        uVar11 = FUN_00267050(uVar11,&local_3c);
        FUN_00267280();
        uVar12 = 0;
        pbVar8 = (byte *)FUN_00267050(uVar11,&local_38);
        bVar5 = 0;
        do {
          bVar1 = *pbVar8;
          pbVar8 = pbVar8 + 1;
          bVar3 = bVar5 & 0x1f;
          bVar5 = bVar5 + 7;
          uVar12 = uVar12 | (bVar1 & 0x7f) << bVar3;
        } while ((char)bVar1 < '\0');
        if (uVar13 < (uint)(local_40 + local_34)) break;
        if (uVar13 < local_40 + local_34 + local_3c) {
          iVar9 = 0;
          if (local_38 != 0) {
            iVar9 = local_30 + local_38;
          }
          if (uVar12 == 0) {
            if (iVar9 == 0) {
              return 8;
            }
          }
          else {
            local_6c = local_24 + (uVar12 - 1);
            if (iVar9 == 0) {
              return 8;
            }
            if (local_6c != (byte *)0x0) {
              if ((param_2 & 8) == 0) {
                if (bVar2) {
                  local_64 = &__cxxabiv1::__foreign_exception::typeinfo;
                }
                else {
                  local_48 = param_5 + 0x20;
                  if ((*param_5 & 1) != 0) {
                    local_48 = *(byte **)(param_5 + -0x30);
                  }
                  local_64 = *(undefined ***)(local_48 + -0x50);
                }
              }
              else {
                local_64 = &__cxxabiv1::__forced_unwind::typeinfo;
              }
              bVar4 = false;
              goto LAB_00267809;
            }
          }
          iVar6 = 2;
          goto LAB_0026765d;
        }
      } while (pbVar8 < local_24);
    }
    iVar9 = 0;
    iVar6 = 1;
LAB_0026765d:
    local_6c = (byte *)0x0;
    local_3c = 0;
    goto LAB_00267667;
  }
  iVar9 = *(int *)(param_5 + -0xc);
  iVar6 = (-(uint)(iVar9 == 0) & 0xfffffffe) + 3;
  uVar13 = *(uint *)(param_5 + -0x18);
  goto LAB_00267499;
LAB_00267809:
  iVar6 = FUN_00266fb0();
  FUN_00266fb0();
  if (local_3c != 0) {
    if ((int)local_3c < 1) {
      if (((local_64 == (undefined **)0x0) || ((param_2 & 8) != 0)) || (bVar2)) {
        uVar13 = 0;
        bVar5 = 0;
        pbVar8 = (byte *)(~local_3c + local_28);
        do {
          bVar1 = *pbVar8;
          pbVar8 = pbVar8 + 1;
          bVar3 = bVar5 & 0x1f;
          bVar5 = bVar5 + 7;
          uVar13 = uVar13 | (bVar1 & 0x7f) << bVar3;
        } while ((char)bVar1 < '\0');
        bVar5 = uVar13 == 0;
      }
      else {
        bVar5 = FUN_00267200(local_48,local_3c);
        bVar5 = bVar5 ^ 1;
      }
joined_r0x0026787d:
      if (bVar5 == 0) goto LAB_002677f7;
    }
    else {
      iVar10 = FUN_00267170();
      if (iVar10 != 0) {
        if (local_64 == (undefined **)0x0) goto LAB_002677f7;
        bVar5 = FUN_00266ff0(&local_48);
        goto joined_r0x0026787d;
      }
    }
    iVar6 = 3;
    goto LAB_00267667;
  }
  bVar4 = true;
LAB_002677f7:
  if (local_38 == 0) goto LAB_002678b2;
  local_6c = (byte *)(local_38 + iVar6);
  goto LAB_00267809;
LAB_002678b2:
  if (!bVar4) {
    return 8;
  }
  local_3c = 0;
  iVar6 = 2;
LAB_00267667:
  uVar13 = local_3c;
  if ((param_2 & 1) != 0) {
    if (iVar6 == 2) {
      return 8;
    }
    if (bVar2) {
      return 6;
    }
    *(uint *)(param_5 + -0x18) = local_3c;
    *(int *)(param_5 + -0xc) = iVar9;
    *(byte **)(param_5 + -8) = local_48;
    *(byte **)(param_5 + -0x14) = local_6c;
    *(int *)(param_5 + -0x10) = iVar7;
    return 6;
  }
LAB_00267499:
  if (((param_2 & 8) != 0) || (bVar2)) {
    if (iVar6 == 1) goto LAB_00267920;
    if (-1 < (int)uVar13) goto LAB_002674b8;
                    /* try { // try from 00267904 to 00267908 has its CatchHandler @ 00267918 */
    std::unexpected();
  }
  else if (iVar6 != 1) {
    if ((int)uVar13 < 0) {
      FUN_002672f0(&local_34);
      local_2c = FUN_00267280();
      uVar11 = FUN_00267280();
      *(undefined4 *)(param_5 + -0xc) = uVar11;
    }
LAB_002674b8:
    _Unwind_SetGR(param_6,0,param_5);
    _Unwind_SetGR(param_6,2,uVar13);
    _Unwind_SetIP(param_6,iVar9);
    return 7;
  }
  uVar11 = FUN_00267c50(param_5);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00267904 with catch @ 00267918
                        */
  __cxa_begin_catch(uVar11);
LAB_00267920:
                    /* WARNING: Subroutine does not return */
  std::terminate();
}



/* 0x00257930 __cxa_call_unexpected */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void __cxa_call_unexpected(int param_1)

{
  __cxa_begin_catch(param_1);
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00267969 to 0026796d has its CatchHandler @ 0026796e */
  __cxxabiv1::__unexpected(*(_func_void **)(param_1 + -0x28));
}



/* 0x00257a30 __cxa_get_exception_ptr */

undefined4 __cxa_get_exception_ptr(int param_1)

{
  return *(undefined4 *)(param_1 + -8);
}



/* 0x00257a40 __cxa_begin_catch */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

uint __cxa_begin_catch(uint *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  int *piVar4;
  
  piVar4 = (int *)__cxa_get_globals();
  puVar2 = (uint *)*piVar4;
  puVar1 = param_1 + -0xc;
  if ((param_1[1] + 0xb8b1aabc + (uint)(0x432b2aff < *param_1) != 0) || (1 < *param_1 + 0xbcd4d500))
  {
    if (puVar2 != (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    *piVar4 = (int)puVar1;
    return 0;
  }
  uVar3 = param_1[-7];
  if ((int)uVar3 < 0) {
    uVar3 = -uVar3;
  }
  param_1[-7] = uVar3 + 1;
  piVar4[1] = piVar4[1] + -1;
  if (puVar1 != puVar2) {
    param_1[-8] = (uint)puVar2;
    *piVar4 = (int)puVar1;
  }
  return param_1[-2];
}



/* 0x00257ad0 __cxa_end_catch */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void __cxa_end_catch(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)__cxa_get_globals_fast();
  iVar1 = *piVar2;
  if (iVar1 != 0) {
    if ((*(int *)(iVar1 + 0x34) + -0x474e5544 + (uint)(0x432b2aff < *(uint *)(iVar1 + 0x30)) == 0)
       && (*(uint *)(iVar1 + 0x30) + 0xbcd4d500 < 2)) {
      iVar3 = *(int *)(iVar1 + 0x14);
      if (iVar3 < 0) {
        iVar3 = iVar3 + 1;
        if (iVar3 == 0) {
          *piVar2 = *(int *)(iVar1 + 0x10);
        }
      }
      else {
        iVar3 = iVar3 + -1;
        if (iVar3 == 0) {
          *piVar2 = *(int *)(iVar1 + 0x10);
          _Unwind_DeleteException(iVar1 + 0x30);
          return;
        }
        if (iVar3 == -1) {
                    /* WARNING: Subroutine does not return */
          std::terminate();
        }
      }
      *(int *)(iVar1 + 0x14) = iVar3;
      return;
    }
    *piVar2 = 0;
    _Unwind_DeleteException(iVar1 + 0x30);
  }
  return;
}



/* 0x00257b70 std::uncaught_exception */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::uncaught_exception() */

undefined4 std::uncaught_exception(void)

{
  int iVar1;
  
  iVar1 = __cxa_get_globals();
  return CONCAT31((int3)((uint)*(int *)(iVar1 + 4) >> 8),*(int *)(iVar1 + 4) != 0);
}



/* 0x00257ba0 operator.new */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* operator new(unsigned int) */

void * operator_new(uint param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  
  if (param_1 == 0) {
    param_1 = 1;
  }
  pvVar1 = malloc(param_1);
  while( true ) {
    if (pvVar1 != (void *)0x0) {
      return pvVar1;
    }
    if (DAT_00349900 == (code *)0x0) break;
                    /* try { // try from 00267be6 to 00267c2e has its CatchHandler @ 00267c2f */
    (*DAT_00349900)();
    pvVar1 = malloc(param_1);
  }
  puVar2 = (undefined4 *)__cxa_allocate_exception(4);
  *puVar2 = &PTR__bad_alloc_00340e28;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar2,&std::bad_alloc::typeinfo,std::bad_alloc::~bad_alloc);
}



/* 0x00257d30 __cxa_get_globals_fast */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined * __cxa_get_globals_fast(void)

{
  undefined *puVar1;
  
  if (DAT_00344ebc == '\0') {
    return &DAT_00344ec0;
  }
                    /* try { // try from 00267d61 to 00267d65 has its CatchHandler @ 00267d6c */
  puVar1 = pthread_getspecific(DAT_00344eb8);
  return puVar1;
}



/* 0x00257d80 __cxa_get_globals */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 * __cxa_get_globals(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)&DAT_00344ec0;
                    /* try { // try from 00267db9 to 00267de7 has its CatchHandler @ 00267e05 */
  if ((DAT_00344ebc == '\0') ||
     (puVar1 = pthread_getspecific(DAT_00344eb8), puVar1 != (undefined4 *)0x0)) {
    return puVar1;
  }
  puVar1 = malloc(8);
  if ((puVar1 == (undefined4 *)0x0) ||
     (iVar2 = pthread_setspecific(DAT_00344eb8,puVar1), iVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  return puVar1;
}



/* 0x00257e30 __cxxabiv1::__si_class_type_info::~__si_class_type_info */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* __cxxabiv1::__si_class_type_info::~__si_class_type_info() */

void __thiscall __cxxabiv1::__si_class_type_info::~__si_class_type_info(__si_class_type_info *this)

{
  *(undefined ***)this = &PTR____si_class_type_info_00340ce8;
  __class_type_info::~__class_type_info((__class_type_info *)this);
  return;
}



/* 0x00257e60 __cxxabiv1::__si_class_type_info::~__si_class_type_info */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* __cxxabiv1::__si_class_type_info::~__si_class_type_info() */

void __thiscall __cxxabiv1::__si_class_type_info::~__si_class_type_info(__si_class_type_info *this)

{
  ~__si_class_type_info(this);
  operator_delete(this);
  return;
}



/* 0x00257e90 __cxxabiv1::__si_class_type_info::__do_dyncast */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* __cxxabiv1::__si_class_type_info::__do_dyncast(int, __cxxabiv1::__class_type_info::__sub_kind,
   __cxxabiv1::__class_type_info const*, void const*, __cxxabiv1::__class_type_info const*, void
   const*, __cxxabiv1::__class_type_info::__dyncast_result&) const */

undefined4 __thiscall
__cxxabiv1::__si_class_type_info::__do_dyncast
          (__si_class_type_info *this,int param_1,int param_3,int param_4,int param_5,int param_6,
          int param_7,int *param_8)

{
  char cVar1;
  char *__s1;
  int iVar2;
  undefined4 uVar3;
  
  __s1 = *(char **)(this + 4);
  if ((__s1 != *(char **)(param_4 + 4)) &&
     ((cVar1 = *__s1, cVar1 == '*' || (iVar2 = strcmp(__s1,*(char **)(param_4 + 4)), iVar2 != 0))))
  {
    if ((param_5 == param_7) &&
       ((__s1 == *(char **)(param_6 + 4) ||
        ((cVar1 != '*' && (iVar2 = strcmp(__s1,*(char **)(param_6 + 4)), iVar2 == 0)))))) {
      param_8[2] = param_3;
      return 0;
    }
    uVar3 = (**(code **)(**(int **)(this + 8) + 0x1c))
                      (*(int **)(this + 8),param_1,param_3,param_4,param_5,param_6,param_7,param_8);
    return uVar3;
  }
  *param_8 = param_5;
  param_8[1] = param_3;
  if (-1 < param_1) {
    param_8[3] = (uint)(param_7 == param_5 + param_1) * 5 + 1;
    return 0;
  }
  if (param_1 == -2) {
    param_8[3] = 1;
    return 0;
  }
  return 0;
}



/* 0x00257fb0 __cxxabiv1::__si_class_type_info::__do_find_public_src */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* __cxxabiv1::__si_class_type_info::__do_find_public_src(int, void const*,
   __cxxabiv1::__class_type_info const*, void const*) const */

undefined4 __thiscall
__cxxabiv1::__si_class_type_info::__do_find_public_src
          (__si_class_type_info *this,int param_1,void *param_2,__class_type_info *param_3,
          void *param_4)

{
  char *__s1;
  undefined4 uVar1;
  int iVar2;
  
  if (param_4 == param_2) {
    __s1 = *(char **)(this + 4);
    if (__s1 == *(char **)(param_3 + 4)) {
      return 6;
    }
    if ((*__s1 != '*') && (iVar2 = strcmp(__s1,*(char **)(param_3 + 4)), iVar2 == 0)) {
      return 6;
    }
  }
  uVar1 = (**(code **)(**(int **)(this + 8) + 0x20))
                    (*(int **)(this + 8),param_1,param_2,param_3,param_4);
  return uVar1;
}



/* 0x00258030 __cxxabiv1::__si_class_type_info::__do_upcast */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* __cxxabiv1::__si_class_type_info::__do_upcast(__cxxabiv1::__class_type_info const*, void const*,
   __cxxabiv1::__class_type_info::__upcast_result&) const */

void __thiscall
__cxxabiv1::__si_class_type_info::__do_upcast
          (__si_class_type_info *this,__class_type_info *param_1,void *param_2,
          __upcast_result *param_3)

{
  char cVar1;
  
  cVar1 = __class_type_info::__do_upcast((__class_type_info *)this,param_1,param_2,param_3);
  if (cVar1 == '\0') {
    (**(code **)(**(int **)(this + 8) + 0x18))(*(int **)(this + 8),param_1,param_2,param_3);
  }
  return;
}



/* 0x00258090 operator.delete[] */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* operator delete[](void*) */

void operator_delete__(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* 0x002580c0 __cxxabiv1::__class_type_info::__do_upcast */

/* __cxxabiv1::__class_type_info::__do_upcast(__cxxabiv1::__class_type_info const*, void**) const */

bool __thiscall
__cxxabiv1::__class_type_info::__do_upcast
          (__class_type_info *this,__class_type_info *param_1,void **param_2)

{
  bool bVar1;
  void *local_1c;
  uint local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_1c = (void *)0x0;
  local_18 = 0;
  local_14 = 0x10;
  local_10 = 0;
  (**(code **)(*(int *)this + 0x18))(this,param_1,*param_2,&local_1c);
  bVar1 = (local_18 & 6) == 6;
  if (bVar1) {
    *param_2 = local_1c;
  }
  return bVar1;
}



/* 0x00258130 __cxxabiv1::__class_type_info::__do_find_public_src */

/* __cxxabiv1::__class_type_info::__do_find_public_src(int, void const*,
   __cxxabiv1::__class_type_info const*, void const*) const */

char __thiscall
__cxxabiv1::__class_type_info::__do_find_public_src
          (__class_type_info *this,int param_1,void *param_2,__class_type_info *param_3,
          void *param_4)

{
  return (param_4 == param_2) * '\x05' + '\x01';
}



/* 0x00258150 __cxxabiv1::__class_type_info::~__class_type_info */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* __cxxabiv1::__class_type_info::~__class_type_info() */

void __thiscall __cxxabiv1::__class_type_info::~__class_type_info(__class_type_info *this)

{
  *(undefined ***)this = &PTR____class_type_info_00340d28;
  FUN_002a6100(this);
  return;
}



/* 0x00258180 __cxxabiv1::__class_type_info::~__class_type_info */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* __cxxabiv1::__class_type_info::~__class_type_info() */

void __thiscall __cxxabiv1::__class_type_info::~__class_type_info(__class_type_info *this)

{
  ~__class_type_info(this);
  operator_delete(this);
  return;
}



/* 0x002581b0 __cxxabiv1::__class_type_info::__do_upcast */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* __cxxabiv1::__class_type_info::__do_upcast(__cxxabiv1::__class_type_info const*, void const*,
   __cxxabiv1::__class_type_info::__upcast_result&) const */

undefined4 __thiscall
__cxxabiv1::__class_type_info::__do_upcast
          (__class_type_info *this,__class_type_info *param_1,void *param_2,__upcast_result *param_3
          )

{
  char *__s1;
  int iVar1;
  
  __s1 = *(char **)(this + 4);
  if (__s1 == *(char **)(param_1 + 4)) {
LAB_00268200:
    *(undefined4 *)(param_3 + 0xc) = 8;
    *(undefined4 *)(param_3 + 4) = 6;
    *(void **)param_3 = param_2;
    return 1;
  }
  if (*__s1 != '*') {
    iVar1 = strcmp(__s1,*(char **)(param_1 + 4));
    if (iVar1 == 0) goto LAB_00268200;
  }
  return 0;
}



/* 0x00258230 __cxxabiv1::__class_type_info::__do_catch */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* __cxxabiv1::__class_type_info::__do_catch(std::type_info const*, void**, unsigned int) const */

undefined4 __thiscall
__cxxabiv1::__class_type_info::__do_catch
          (__class_type_info *this,type_info *param_1,void **param_2,uint param_3)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0x268238;
  __s1 = *(char **)(this + 4);
  if (__s1 == *(char **)(param_1 + 4)) {
    return 1;
  }
  if ((*__s1 != '*') && (iVar1 = strcmp(__s1,*(char **)(param_1 + 4)), iVar1 == 0)) {
    return 1;
  }
  if (param_3 < 4) {
    uVar2 = (**(code **)(*(int *)param_1 + 0x14))(param_1,this,param_2,uVar2);
    return uVar2;
  }
  return 0;
}



/* 0x002582c0 __cxxabiv1::__class_type_info::__do_dyncast */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* __cxxabiv1::__class_type_info::__do_dyncast(int, __cxxabiv1::__class_type_info::__sub_kind,
   __cxxabiv1::__class_type_info const*, void const*, __cxxabiv1::__class_type_info const*, void
   const*, __cxxabiv1::__class_type_info::__dyncast_result&) const */

undefined4 __thiscall
__cxxabiv1::__class_type_info::__do_dyncast
          (__class_type_info *this,undefined4 param_1,int param_3,int param_4,int param_5,
          int param_6,int param_7,int *param_8)

{
  char *__s1;
  int iVar1;
  
  if (param_5 == param_7) {
    __s1 = *(char **)(this + 4);
    if ((__s1 == *(char **)(param_6 + 4)) ||
       ((*__s1 != '*' && (iVar1 = strcmp(__s1,*(char **)(param_6 + 4)), iVar1 == 0)))) {
      param_8[2] = param_3;
      return 0;
    }
  }
  else {
    __s1 = *(char **)(this + 4);
  }
  if ((__s1 == *(char **)(param_4 + 4)) ||
     ((*__s1 != '*' && (iVar1 = strcmp(__s1,*(char **)(param_4 + 4)), iVar1 == 0)))) {
    *param_8 = param_5;
    param_8[3] = 1;
    param_8[1] = param_3;
    return 0;
  }
  return 0;
}



/* 0x002583c0 __cxa_throw */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void __cxa_throw(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = __cxa_get_globals();
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  *(undefined4 *)(param_1 + -0x60) = 1;
  puVar3 = (undefined4 *)(param_1 + -0x20);
  *(undefined4 *)(param_1 + -0x50) = param_2;
  *(undefined4 *)(param_1 + -0x4c) = param_3;
  *(undefined **)(param_1 + -0x48) = __cxxabiv1::__unexpected_handler;
  puVar1 = __cxxabiv1::__terminate_handler;
  *puVar3 = 0x432b2b00;
  *(undefined4 *)(param_1 + -0x1c) = 0x474e5543;
  *(undefined **)(param_1 + -0x44) = puVar1;
  *(undefined1 **)(param_1 + -0x18) = &LAB_00268370;
  _Unwind_RaiseException(puVar3);
  __cxa_begin_catch(puVar3);
                    /* WARNING: Subroutine does not return */
  std::terminate();
}



/* 0x00258440 __cxa_rethrow */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void __cxa_rethrow(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)__cxa_get_globals();
  iVar1 = *piVar2;
  piVar2[1] = piVar2[1] + 1;
  if (iVar1 != 0) {
    if ((*(int *)(iVar1 + 0x34) + -0x474e5544 + (uint)(0x432b2aff < *(uint *)(iVar1 + 0x30)) == 0)
       && (*(uint *)(iVar1 + 0x30) + 0xbcd4d500 < 2)) {
      *(int *)(iVar1 + 0x14) = -*(int *)(iVar1 + 0x14);
    }
    else {
      *piVar2 = 0;
    }
    _Unwind_Resume_or_Rethrow(iVar1 + 0x30);
    __cxa_begin_catch(iVar1 + 0x30);
  }
                    /* WARNING: Subroutine does not return */
  std::terminate();
}



/* 0x002584b0 std::exception::~exception */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* std::exception::~exception() */

void __thiscall std::exception::~exception(exception *this)

{
  *(undefined ***)this = &PTR__exception_00340d78;
  return;
}



/* 0x002584d0 std::bad_exception::~bad_exception */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::bad_exception::~bad_exception() */

void __thiscall std::bad_exception::~bad_exception(bad_exception *this)

{
  *(undefined ***)this = &PTR__bad_exception_00340d90;
  exception::~exception((exception *)this);
  return;
}



/* 0x00258500 __cxxabiv1::__forced_unwind::~__forced_unwind */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* __cxxabiv1::__forced_unwind::~__forced_unwind() */

void __thiscall __cxxabiv1::__forced_unwind::~__forced_unwind(__forced_unwind *this)

{
  *(undefined ***)this = &PTR____forced_unwind_00340da8;
  return;
}



/* 0x00258520 __cxxabiv1::__foreign_exception::~__foreign_exception */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* __cxxabiv1::__foreign_exception::~__foreign_exception() */

void __thiscall __cxxabiv1::__foreign_exception::~__foreign_exception(__foreign_exception *this)

{
  *(undefined ***)this = &PTR____foreign_exception_00340dc0;
  return;
}



/* 0x00258540 std::exception::what */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* std::exception::what() const */

char * std::exception::what(void)

{
  return "std::exception";
}



/* 0x00258560 std::bad_exception::what */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* std::bad_exception::what() const */

char * std::bad_exception::what(void)

{
  return "std::bad_exception";
}



/* 0x00258580 std::exception::~exception */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::exception::~exception() */

void __thiscall std::exception::~exception(exception *this)

{
  ~exception(this);
  operator_delete(this);
  return;
}



/* 0x002585b0 std::bad_exception::~bad_exception */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::bad_exception::~bad_exception() */

void __thiscall std::bad_exception::~bad_exception(bad_exception *this)

{
  ~bad_exception(this);
  operator_delete(this);
  return;
}



/* 0x002585e0 __cxxabiv1::__forced_unwind::~__forced_unwind */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* __cxxabiv1::__forced_unwind::~__forced_unwind() */

void __thiscall __cxxabiv1::__forced_unwind::~__forced_unwind(__forced_unwind *this)

{
  ~__forced_unwind(this);
  operator_delete(this);
  return;
}



/* 0x00258610 __cxxabiv1::__foreign_exception::~__foreign_exception */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* __cxxabiv1::__foreign_exception::~__foreign_exception() */

void __thiscall __cxxabiv1::__foreign_exception::~__foreign_exception(__foreign_exception *this)

{
  ~__foreign_exception(this);
  operator_delete(this);
  return;
}



/* 0x00258640 operator.delete */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* operator delete(void*) */

void operator_delete(void *param_1)

{
  if (param_1 != (void *)0x0) {
    free(param_1);
  }
  return;
}



/* 0x00258670 __cxxabiv1::__terminate */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* __cxxabiv1::__terminate(void (*)()) */

void __cxxabiv1::__terminate(_func_void *param_1)

{
                    /* try { // try from 00268682 to 0026868a has its CatchHandler @ 0026868b */
  (*param_1)();
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 0x002586c0 std::terminate */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::terminate() */

void std::terminate(void)

{
                    /* WARNING: Subroutine does not return */
  __cxxabiv1::__terminate((_func_void *)__cxxabiv1::__terminate_handler);
}



/* 0x002586e0 __cxxabiv1::__unexpected */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* __cxxabiv1::__unexpected(void (*)()) */

void __cxxabiv1::__unexpected(_func_void *param_1)

{
  (*param_1)();
                    /* WARNING: Subroutine does not return */
  std::terminate();
}



/* 0x00258700 std::unexpected */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::unexpected() */

void std::unexpected(void)

{
                    /* WARNING: Subroutine does not return */
  __cxxabiv1::__unexpected((_func_void *)__cxxabiv1::__unexpected_handler);
}



/* 0x00258720 std::set_terminate */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::set_terminate(void (*)()) */

undefined * std::set_terminate(_func_void *param_1)

{
  undefined *puVar1;
  
  puVar1 = __cxxabiv1::__terminate_handler;
  __cxxabiv1::__terminate_handler = param_1;
  return puVar1;
}



/* 0x00258740 std::set_unexpected */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::set_unexpected(void (*)()) */

undefined * std::set_unexpected(_func_void *param_1)

{
  undefined *puVar1;
  
  puVar1 = __cxxabiv1::__unexpected_handler;
  __cxxabiv1::__unexpected_handler = param_1;
  return puVar1;
}



/* 0x00258760 operator.new[] */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* operator new[](unsigned int) */

void * operator_new__(uint param_1)

{
  void *pvVar1;
  
                    /* try { // try from 00268777 to 0026877b has its CatchHandler @ 00268782 */
  pvVar1 = operator_new(param_1);
  return pvVar1;
}



/* 0x00258940 __cxa_allocate_exception */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 * __cxa_allocate_exception(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  byte bVar5;
  
  bVar5 = 0;
  puVar1 = malloc(param_1 + 0x60U);
  if (puVar1 != (undefined4 *)0x0) {
LAB_00268968:
    puVar4 = puVar1;
    for (iVar3 = 0x18; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + (uint)bVar5 * -2 + 1;
    }
    return puVar1 + 0x18;
  }
                    /* try { // try from 00268989 to 0026898d has its CatchHandler @ 002689f7 */
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00344ec8);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002689f2 to 002689f6 has its CatchHandler @ 002689f7 */
    FUN_002688c0();
  }
  if (param_1 + 0x60U < 0x201) {
    iVar3 = 0;
    uVar2 = DAT_003458e0;
    do {
      if ((uVar2 & 1) == 0) {
        DAT_003458e0 = 1 << ((byte)iVar3 & 0x1f) | DAT_003458e0;
        puVar1 = &DAT_00345900 + iVar3 * 0x80;
                    /* try { // try from 002689d2 to 002689df has its CatchHandler @ 002689e5 */
        iVar3 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00344ec8);
        if (iVar3 == 0) goto LAB_00268968;
        FUN_00268900();
        break;
      }
      uVar2 = uVar2 >> 1;
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x20);
  }
                    /* WARNING: Subroutine does not return */
  std::terminate();
}



/* 0x00258a10 __cxa_free_exception */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void __cxa_free_exception(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  undefined8 uVar3;
  
  if ((param_1 < &DAT_00345900) || ((undefined4 *)0x3498ff < param_1)) {
    free(param_1 + -0x18);
  }
  else {
                    /* try { // try from 00268a60 to 00268a64 has its CatchHandler @ 00268a9b */
    iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00344ec8);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00268a96 to 00268a9a has its CatchHandler @ 00268a9b */
      FUN_002688c0();
    }
    bVar1 = (byte)((uint)(param_1 + -0xd1640) >> 9) & 0x1f;
    DAT_003458e0 = DAT_003458e0 & (-2 << bVar1 | 0xfffffffeU >> 0x20 - bVar1);
                    /* try { // try from 00268a7b to 00268a88 has its CatchHandler @ 00268a89 */
    iVar2 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00344ec8);
    if (iVar2 != 0) {
      uVar3 = FUN_00268900();
                    /* catch() { ... } // from try @ 00268a7b with catch @ 00268a89 */
      if ((int)((ulonglong)uVar3 >> 0x20) == -1) {
                    /* WARNING: Subroutine does not return */
        __cxa_call_unexpected((int)uVar3);
      }
                    /* WARNING: Subroutine does not return */
      _Unwind_Resume();
    }
  }
  return;
}



/* 0x00258ab0 __cxa_allocate_dependent_exception */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 * __cxa_allocate_dependent_exception(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  byte bVar5;
  
  bVar5 = 0;
  puVar1 = malloc(0x50);
  if (puVar1 != (undefined4 *)0x0) {
LAB_00268ad5:
    puVar4 = puVar1;
    for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + (uint)bVar5 * -2 + 1;
    }
    return puVar1;
  }
                    /* try { // try from 00268af9 to 00268afd has its CatchHandler @ 00268b62 */
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00344ec8);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00268b70 to 00268b74 has its CatchHandler @ 00268b62 */
    FUN_002688c0();
  }
  iVar3 = 0;
  uVar2 = DAT_00344ecc;
  do {
    if ((uVar2 & 1) == 0) {
      DAT_00344ecc = 1 << ((byte)iVar3 & 0x1f) | DAT_00344ecc;
      puVar1 = &DAT_00344ee0 + iVar3 * 0x14;
                    /* try { // try from 00268b3d to 00268b4a has its CatchHandler @ 00268b55 */
      iVar3 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00344ec8);
      if (iVar3 == 0) goto LAB_00268ad5;
      FUN_00268900();
      break;
    }
    uVar2 = uVar2 >> 1;
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x20);
                    /* WARNING: Subroutine does not return */
  std::terminate();
}



/* 0x00258b80 __cxa_free_dependent_exception */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void __cxa_free_dependent_exception(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  undefined8 uVar3;
  
  if ((param_1 < &DAT_00344ee0) || ((undefined4 *)0x3458df < param_1)) {
    free(param_1);
  }
  else {
                    /* try { // try from 00268bd7 to 00268bdb has its CatchHandler @ 00268c12 */
    iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00344ec8);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00268c0d to 00268c11 has its CatchHandler @ 00268c12 */
      FUN_002688c0();
    }
    bVar1 = (byte)((uint)(param_1 + -0xd13b8) / 0x50) & 0x1f;
    DAT_00344ecc = DAT_00344ecc & (-2 << bVar1 | 0xfffffffeU >> 0x20 - bVar1);
                    /* try { // try from 00268bf2 to 00268bff has its CatchHandler @ 00268c00 */
    iVar2 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00344ec8);
    if (iVar2 != 0) {
      uVar3 = FUN_00268900();
                    /* catch() { ... } // from try @ 00268bf2 with catch @ 00268c00 */
      if ((int)((ulonglong)uVar3 >> 0x20) == -1) {
                    /* WARNING: Subroutine does not return */
        __cxa_call_unexpected((int)uVar3);
      }
                    /* WARNING: Subroutine does not return */
      _Unwind_Resume();
    }
  }
  return;
}



/* 0x00258c30 std::set_new_handler */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::set_new_handler(void (*)()) */

undefined4 std::set_new_handler(_func_void *param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_00349900;
  DAT_00349900 = param_1;
  return uVar1;
}



/* 0x00258c50 __cxa_pure_virtual */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void __cxa_pure_virtual(void)

{
  write(2,"pure virtual method called\n",0x1b);
                    /* WARNING: Subroutine does not return */
  std::terminate();
}



/* 0x00258c90 __cxa_deleted_virtual */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void __cxa_deleted_virtual(void)

{
  write(2,"deleted virtual method called\n",0x1e);
                    /* WARNING: Subroutine does not return */
  std::terminate();
}



/* 0x00258cd0 std::bad_alloc::what */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* std::bad_alloc::what() const */

char * std::bad_alloc::what(void)

{
  return "std::bad_alloc";
}



/* 0x00258cf0 std::bad_alloc::~bad_alloc */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::bad_alloc::~bad_alloc() */

void __thiscall std::bad_alloc::~bad_alloc(bad_alloc *this)

{
  *(undefined ***)this = &PTR__bad_alloc_00340e28;
  exception::~exception((exception *)this);
  return;
}



/* 0x00258d20 std::bad_alloc::~bad_alloc */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::bad_alloc::~bad_alloc() */

void __thiscall std::bad_alloc::~bad_alloc(bad_alloc *this)

{
  ~bad_alloc(this);
  operator_delete(this);
  return;
}



/* 0x00272910 std::__convert_to_v<float> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__convert_to_v<float>(char const*, float&, std::_Ios_Iostate&, int* const&) */

void std::__convert_to_v<float>(char *param_1,float *param_2,_Ios_Iostate *param_3,int **param_4)

{
  char *__s;
  size_t sVar1;
  char *__locale;
  float fVar2;
  double dVar3;
  char *local_14;
  
  local_14 = (char *)0x28291b;
  __s = setlocale(6,(char *)0x0);
  if (__s == (char *)0x0) {
    __locale = (char *)0x0;
  }
  else {
    sVar1 = strlen(__s);
                    /* try { // try from 00282958 to 0028295c has its CatchHandler @ 00282a67 */
    __locale = operator_new__(sVar1 + 1);
    memcpy(__locale,__s,sVar1 + 1);
    setlocale(6,"C");
  }
  dVar3 = strtod(param_1,&local_14);
  fVar2 = (float)dVar3;
  *param_2 = fVar2;
  if ((local_14 == param_1) || (*local_14 != '\0')) {
    *param_2 = 0.0;
    *(undefined4 *)param_3 = 4;
  }
  else if (((3.4028235e+38 < ABS(fVar2)) || (3.4028235e+38 < fVar2)) || (fVar2 < -3.4028235e+38)) {
    *param_2 = (float)(~-(uint)(0.0 < fVar2) & 0xff7fffff | -(uint)(0.0 < fVar2) & 0x7f7fffff);
    *(undefined4 *)param_3 = 4;
  }
  setlocale(6,__locale);
  if (__locale != (char *)0x0) {
    operator_delete__(__locale);
  }
  return;
}



/* 0x00272a80 std::__convert_to_v<double> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__convert_to_v<double>(char const*, double&, std::_Ios_Iostate&, int* const&) */

void std::__convert_to_v<double>(char *param_1,double *param_2,_Ios_Iostate *param_3,int **param_4)

{
  char *__s;
  size_t sVar1;
  char *__locale;
  double dVar2;
  double dVar3;
  char *local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x282a89;
  __s = setlocale(6,(char *)0x0);
  if (__s == (char *)0x0) {
    __locale = (char *)0x0;
  }
  else {
    sVar1 = strlen(__s);
                    /* try { // try from 00282abf to 00282ac3 has its CatchHandler @ 00282bda */
    __locale = operator_new__(sVar1 + 1);
    memcpy(__locale,__s,sVar1 + 1);
    setlocale(6,"C");
  }
  dVar3 = strtod(param_1,local_20);
  *param_2 = dVar3;
  if ((local_20[0] == param_1) || (*local_20[0] != '\0')) {
    *param_2 = 0.0;
    *(undefined4 *)param_3 = 4;
  }
  else {
    dVar2 = 1.7976931348623157e+308;
    if ((1.7976931348623157e+308 < dVar3) || (dVar3 < -1.7976931348623157e+308)) {
      if (dVar3 <= 0.0) {
        dVar2 = -1.7976931348623157e+308;
      }
      *param_2 = dVar2;
      *(undefined4 *)param_3 = 4;
    }
  }
  setlocale(6,__locale);
  if (__locale != (char *)0x0) {
    operator_delete__(__locale);
  }
  return;
}



/* 0x00272bf0 std::__convert_to_v<long_double> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__convert_to_v<long double>(char const*, long double&, std::_Ios_Iostate&, int* const&)
    */

void std::__convert_to_v<long_double>
               (char *param_1,longdouble *param_2,_Ios_Iostate *param_3,int **param_4)

{
  double dVar1;
  char *__s;
  size_t sVar2;
  char *__locale;
  int iVar3;
  
  __s = setlocale(6,(char *)0x0);
  if (__s == (char *)0x0) {
    __locale = (char *)0x0;
  }
  else {
    sVar2 = strlen(__s);
                    /* try { // try from 00282c2f to 00282c33 has its CatchHandler @ 00282d2f */
    __locale = operator_new__(sVar2 + 1);
    memcpy(__locale,__s,sVar2 + 1);
    setlocale(6,"C");
  }
  iVar3 = sscanf(param_1,"%Lf",param_2);
  if (iVar3 + 1U < 2) {
    *(undefined8 *)param_2 = 0;
    *(undefined4 *)param_3 = 4;
    goto LAB_00282cce;
  }
  dVar1 = *(double *)param_2;
  if (dVar1 <= 1.7976931348623157e+308) {
    if (-1.7976931348623157e+308 <= dVar1) goto LAB_00282cce;
    if (dVar1 <= 0.0) goto LAB_00282d10;
LAB_00282ca2:
    *(undefined8 *)param_2 = 0x7fefffffffffffff;
  }
  else {
    if (0.0 < dVar1) goto LAB_00282ca2;
LAB_00282d10:
    *(undefined8 *)param_2 = 0xffefffffffffffff;
  }
  *(undefined4 *)param_3 = 4;
LAB_00282cce:
  setlocale(6,__locale);
  if (__locale != (char *)0x0) {
    operator_delete__(__locale);
  }
  return;
}



/* 0x002961d0 std::bad_typeid::what */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* std::bad_typeid::what() const */

char * std::bad_typeid::what(void)

{
  return "std::bad_typeid";
}



/* 0x002961f0 std::bad_typeid::~bad_typeid */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::bad_typeid::~bad_typeid() */

void __thiscall std::bad_typeid::~bad_typeid(bad_typeid *this)

{
  *(undefined ***)this = &PTR__bad_typeid_00342738;
  exception::~exception((exception *)this);
  return;
}



/* 0x00296220 std::bad_typeid::~bad_typeid */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::bad_typeid::~bad_typeid() */

void __thiscall std::bad_typeid::~bad_typeid(bad_typeid *this)

{
  ~bad_typeid(this);
  operator_delete(this);
  return;
}



/* 0x00296250 __cxa_bad_cast */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void __cxa_bad_cast(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)__cxa_allocate_exception(4);
  *puVar1 = &PTR__bad_cast_00342758;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&std::bad_cast::typeinfo,std::bad_cast::~bad_cast);
}



/* 0x002962a0 __cxa_bad_typeid */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void __cxa_bad_typeid(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)__cxa_allocate_exception(4);
  *puVar1 = &PTR__bad_typeid_00342738;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&std::bad_typeid::typeinfo,std::bad_typeid::~bad_typeid);
}



/* 0x002962f0 __dynamic_cast */

int __dynamic_cast(int *param_1,undefined4 param_2,int *param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  int local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  undefined4 local_10;
  
  piVar1 = *(int **)(*param_1 + -4);
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0x10;
  (**(code **)(*piVar1 + 0x1c))
            (piVar1,param_4,6,param_3,*(int *)(*param_1 + -8) + (int)param_1,param_2,param_1,
             &local_20);
  if (local_20 != 0) {
    if ((local_14 & 6) == 6) {
      return local_20;
    }
    if ((local_1c & local_18 & 6) == 6) {
      return local_20;
    }
    if (((local_18 & 5) != 4) && (local_14 == 0)) {
      if (param_4 < 0) {
        if ((param_4 != -2) &&
           (uVar2 = (**(code **)(*param_3 + 0x20))(param_3,param_4,local_20,param_2,param_1),
           (uVar2 & 6) == 6)) {
          return local_20;
        }
      }
      else if (param_1 == (int *)(param_4 + local_20)) {
        return local_20;
      }
    }
  }
  return 0;
}



/* 0x002963f0 std::__exception_ptr::exception_ptr::_M_safe_bool_dummy */

/* std::__exception_ptr::exception_ptr::_M_safe_bool_dummy() */

void std::__exception_ptr::exception_ptr::_M_safe_bool_dummy(void)

{
  return;
}



/* 0x00296460 std::__exception_ptr::exception_ptr::exception_ptr */

/* std::__exception_ptr::exception_ptr::exception_ptr() */

void __thiscall std::__exception_ptr::exception_ptr::exception_ptr(exception_ptr *this)

{
  *(undefined4 *)this = 0;
  return;
}



/* 0x00296470 std::__exception_ptr::exception_ptr::exception_ptr */

/* std::__exception_ptr::exception_ptr::exception_ptr(void
   (std::__exception_ptr::exception_ptr::*)()) */

void __thiscall
std::__exception_ptr::exception_ptr::exception_ptr(exception_ptr *this,_func_void *param_1)

{
  *(undefined4 *)this = 0;
  return;
}



/* 0x00296480 std::__exception_ptr::exception_ptr::_M_addref */

/* std::__exception_ptr::exception_ptr::_M_addref() */

void __thiscall std::__exception_ptr::exception_ptr::_M_addref(exception_ptr *this)

{
  int *piVar1;
  
  if (*(int *)this != 0) {
    LOCK();
    piVar1 = (int *)(*(int *)this + -0x60);
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  return;
}



/* 0x00296490 std::__exception_ptr::exception_ptr::exception_ptr */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::__exception_ptr::exception_ptr::exception_ptr(void*) */

void __thiscall
std::__exception_ptr::exception_ptr::exception_ptr(exception_ptr *this,void *param_1)

{
  *(void **)this = param_1;
  _M_addref(this);
  return;
}



/* 0x002964c0 std::__exception_ptr::exception_ptr::exception_ptr */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::__exception_ptr::exception_ptr::exception_ptr(std::__exception_ptr::exception_ptr const&) */

void __thiscall
std::__exception_ptr::exception_ptr::exception_ptr(exception_ptr *this,exception_ptr *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  _M_addref(this);
  return;
}



/* 0x002964f0 std::__exception_ptr::exception_ptr::_M_release */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::__exception_ptr::exception_ptr::_M_release() */

void __thiscall std::__exception_ptr::exception_ptr::_M_release(exception_ptr *this)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)this;
  if (iVar2 != 0) {
    LOCK();
    piVar1 = (int *)(iVar2 + -0x60);
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (*piVar1 == 0) {
      if (*(code **)(iVar2 + -0x4c) != (code *)0x0) {
        (**(code **)(iVar2 + -0x4c))(*(undefined4 *)this);
      }
      __cxa_free_exception(*(undefined4 *)this);
      *(undefined4 *)this = 0;
    }
  }
  return;
}



/* 0x00296540 std::__exception_ptr::exception_ptr::~exception_ptr */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::__exception_ptr::exception_ptr::~exception_ptr() */

void __thiscall std::__exception_ptr::exception_ptr::~exception_ptr(exception_ptr *this)

{
  _M_release(this);
  return;
}



/* 0x00296570 std::__exception_ptr::exception_ptr::_M_get */

/* std::__exception_ptr::exception_ptr::_M_get() const */

undefined4 __thiscall std::__exception_ptr::exception_ptr::_M_get(exception_ptr *this)

{
  return *(undefined4 *)this;
}



/* 0x00296580 std::__exception_ptr::exception_ptr::swap */

/* std::__exception_ptr::exception_ptr::swap(std::__exception_ptr::exception_ptr&) */

void __thiscall
std::__exception_ptr::exception_ptr::swap(exception_ptr *this,exception_ptr *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)this;
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)param_1 = uVar1;
  return;
}



/* 0x002965a0 std::__exception_ptr::exception_ptr::operator= */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::__exception_ptr::exception_ptr::TEMPNAMEPLACEHOLDERVALUE(std::__exception_ptr::exception_ptr
   const&) */

exception_ptr * __thiscall
std::__exception_ptr::exception_ptr::operator=(exception_ptr *this,exception_ptr *param_1)

{
  undefined4 local_10;
  
  local_10 = 0x2a65a8;
  exception_ptr((exception_ptr *)&local_10,param_1);
  swap((exception_ptr *)&local_10,this);
  ~exception_ptr((exception_ptr *)&local_10);
  return this;
}



/* 0x002965f0 std::__exception_ptr::exception_ptr::operator! */

/* std::__exception_ptr::exception_ptr::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall std::__exception_ptr::exception_ptr::operator!(exception_ptr *this)

{
  return CONCAT31((int3)((uint)*(int *)this >> 8),*(int *)this == 0);
}



/* 0x00296600 std::__exception_ptr::exception_ptr::operator.cast.to.function.pointer */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* std::__exception_ptr::exception_ptr::operator void (std::__exception_ptr::exception_ptr::*)()()
   const */

_func_void * __thiscall
std::__exception_ptr::exception_ptr::operator_cast_to_function_pointer(exception_ptr *this)

{
  int *in_stack_00000008;
  
  if (*in_stack_00000008 == 0) {
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    return (_func_void *)this;
  }
  *(undefined4 *)(this + 4) = 0;
  *(code **)this = _M_safe_bool_dummy;
  return (_func_void *)this;
}



/* 0x00296640 std::__exception_ptr::exception_ptr::__cxa_exception_type */

/* std::__exception_ptr::exception_ptr::__cxa_exception_type() const */

undefined4 __thiscall std::__exception_ptr::exception_ptr::__cxa_exception_type(exception_ptr *this)

{
  return *(undefined4 *)(*(int *)this + -0x50);
}



/* 0x00296650 std::__exception_ptr::operator== */

/* std::__exception_ptr::TEMPNAMEPLACEHOLDERVALUE(std::__exception_ptr::exception_ptr const&,
   std::__exception_ptr::exception_ptr const&) */

undefined4 std::__exception_ptr::operator==(exception_ptr *param_1,exception_ptr *param_2)

{
  return CONCAT31((int3)((uint)*(int *)param_2 >> 8),*(int *)param_1 == *(int *)param_2);
}



/* 0x00296660 std::__exception_ptr::operator!= */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::__exception_ptr::TEMPNAMEPLACEHOLDERVALUE(std::__exception_ptr::exception_ptr const&,
   std::__exception_ptr::exception_ptr const&) */

uint std::__exception_ptr::operator!=(exception_ptr *param_1,exception_ptr *param_2)

{
  uint uVar1;
  
  uVar1 = operator==(param_1,param_2);
  return uVar1 ^ 1;
}



/* 0x00296690 std::current_exception */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::current_exception() */

exception_ptr * std::current_exception(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  exception_ptr *in_stack_00000004;
  
  piVar3 = (int *)__cxa_get_globals();
  puVar1 = (undefined4 *)*piVar3;
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = puVar1[0xc];
    if ((puVar1[0xd] + -0x474e5544 + (uint)(0x432b2aff < uVar2) == 0) && (uVar2 + 0xbcd4d500 < 2)) {
      puVar4 = puVar1 + 0x14;
      if ((uVar2 & 1) != 0) {
        puVar4 = (undefined4 *)*puVar1;
      }
      __exception_ptr::exception_ptr::exception_ptr(in_stack_00000004,puVar4);
      return in_stack_00000004;
    }
  }
  __exception_ptr::exception_ptr::exception_ptr(in_stack_00000004);
  return in_stack_00000004;
}



/* 0x00296710 std::rethrow_exception */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::rethrow_exception(std::__exception_ptr::exception_ptr) */

void std::rethrow_exception(exception_ptr *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = __exception_ptr::exception_ptr::_M_get(param_1);
  piVar2 = (int *)__cxa_allocate_dependent_exception();
  *piVar2 = iVar1;
  LOCK();
  *(int *)(iVar1 + -0x60) = *(int *)(iVar1 + -0x60) + 1;
  UNLOCK();
  piVar2[0xc] = 0x432b2b01;
  piVar2[0xd] = 0x474e5543;
  piVar2[1] = (int)__cxxabiv1::__unexpected_handler;
  piVar2[2] = (int)__cxxabiv1::__terminate_handler;
  piVar2[0xe] = (int)&LAB_002a6400;
  _Unwind_RaiseException(piVar2 + 0xc);
  __cxa_begin_catch(piVar2 + 0xc);
                    /* WARNING: Subroutine does not return */
  terminate();
}



/* 0x00296790 std::bad_cast::what */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* std::bad_cast::what() const */

char * std::bad_cast::what(void)

{
  return "std::bad_cast";
}



/* 0x002967b0 std::bad_cast::~bad_cast */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::bad_cast::~bad_cast() */

void __thiscall std::bad_cast::~bad_cast(bad_cast *this)

{
  *(undefined ***)this = &PTR__bad_cast_00342758;
  exception::~exception((exception *)this);
  return;
}



/* 0x002967e0 std::bad_cast::~bad_cast */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::bad_cast::~bad_cast() */

void __thiscall std::bad_cast::~bad_cast(bad_cast *this)

{
  ~bad_cast(this);
  operator_delete(this);
  return;
}



/* 0x0029e770 __gnu_cxx::__verbose_terminate_handler */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* __gnu_cxx::__verbose_terminate_handler() */

void __gnu_cxx::__verbose_terminate_handler(void)

{
  char *__s;
  int iVar1;
  char *__s_00;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x2ae779;
  if (DAT_0034a950 != '\0') {
    fwrite("terminate called recursively\n",1,0x1d,(FILE *)pthread_key_delete);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DAT_0034a950 = 1;
  iVar1 = __cxa_current_exception_type();
  if (iVar1 == 0) {
    fwrite("terminate called without an active exception\n",1,0x2d,(FILE *)pthread_key_delete);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_20[0] = -1;
  __s = *(char **)(iVar1 + 4) + (**(char **)(iVar1 + 4) == '*');
  __s_00 = (char *)__cxa_demangle(__s,0,0,local_20);
  fwrite("terminate called after throwing an instance of \'",1,0x30,(FILE *)pthread_key_delete);
  if (local_20[0] == 0) {
    fputs(__s_00,(FILE *)pthread_key_delete);
  }
  else {
    fputs(__s,(FILE *)pthread_key_delete);
  }
  fwrite(&DAT_002bf461,1,2,(FILE *)pthread_key_delete);
  if (local_20[0] == 0) {
    free(__s_00);
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002ae853 to 002ae857 has its CatchHandler @ 002ae8aa */
  __cxa_rethrow();
}



/* 0x002a7000 __cxa_demangle */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

char * __cxa_demangle(int param_1,char *param_2,uint *param_3,undefined4 *param_4)

{
  int iVar1;
  size_t sVar2;
  char *__src;
  uint uVar3;
  char *local_2c;
  undefined4 local_28;
  uint local_24;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x2b7009;
  if ((param_1 == 0) || ((param_2 != (char *)0x0 && (param_3 == (uint *)0x0)))) {
    if (param_4 == (undefined4 *)0x0) {
      return (char *)0x0;
    }
    *param_4 = 0xfffffffd;
    return (char *)0x0;
  }
  local_2c = (char *)0x0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  iVar1 = FUN_002b6c80(&local_2c);
  __src = local_2c;
  if (iVar1 == 0) {
    free(local_2c);
    if (param_4 == (undefined4 *)0x0) {
      return (char *)0x0;
    }
LAB_002b70f9:
    *param_4 = 0xfffffffe;
    return (char *)0x0;
  }
  uVar3 = 1;
  if (local_20 == 0) {
    uVar3 = local_24;
  }
  if (local_2c == (char *)0x0) {
    if (param_4 == (undefined4 *)0x0) {
      return (char *)0x0;
    }
    if (uVar3 == 1) {
      *param_4 = 0xffffffff;
      return (char *)0x0;
    }
    goto LAB_002b70f9;
  }
  if (param_2 == (char *)0x0) {
    if (param_3 == (uint *)0x0) goto LAB_002b70db;
  }
  else {
    sVar2 = strlen(local_2c);
    if (sVar2 < *param_3) {
      memcpy(param_2,__src,sVar2 + 1);
      free(__src);
      __src = param_2;
      goto LAB_002b70db;
    }
    free(param_2);
  }
  *param_3 = uVar3;
LAB_002b70db:
  if (param_4 == (undefined4 *)0x0) {
    return __src;
  }
  *param_4 = 0;
  return __src;
}



/* 0x002a7170 __gcclibcxx_demangle_callback */

uint __gcclibcxx_demangle_callback(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar2 = 0xfffffffd;
  }
  else {
    iVar1 = FUN_002b6c80(param_3);
    uVar2 = -(uint)(iVar1 == 0) & 0xfffffffe;
  }
  return uVar2;
}



/* 0x002a71b0 __cxa_current_exception_type */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int __cxa_current_exception_type(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)__cxa_get_globals();
  piVar1 = (int *)*piVar1;
  if (piVar1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    if ((*(byte *)(piVar1 + 0xc) & 1) != 0) {
      piVar1 = (int *)(*piVar1 + -0x50);
    }
    iVar2 = *piVar1;
  }
  return iVar2;
}



/* 0x002a71ec __popcountsi2 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int __popcountsi2(uint param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  
  iVar1 = 0;
  iVar3 = 0;
  do {
    bVar2 = (byte)iVar3;
    iVar3 = iVar3 + 8;
    iVar1 = iVar1 + (uint)(byte)__popcount_tab[param_1 >> (bVar2 & 0x1f) & 0xff];
  } while (iVar3 != 0x20);
  return iVar1;
}



/* 0x002a7220 __divdi3 */

undefined8 __divdi3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  uint local_20;
  uint local_14;
  uint local_10;
  
  local_10 = param_2;
  local_20 = 0;
  local_14 = param_1;
  if ((int)param_2 < 0) {
    local_20 = 0xffffffff;
    local_14 = -param_1;
    local_10 = -(param_2 + (param_1 != 0));
  }
  if ((int)param_4 < 0) {
    local_20 = ~local_20;
    bVar10 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(param_4 + bVar10);
  }
  if (param_4 == 0) {
    if (param_3 <= local_10) {
      if (param_3 == 0) {
        param_3 = 1 / 0;
      }
      uVar9 = local_10 / param_3;
      iVar7 = (int)(((ulonglong)local_10 % (ulonglong)param_3 << 0x20 | (ulonglong)local_14) /
                   (ulonglong)param_3);
      goto LAB_002b7363;
    }
    iVar7 = (int)(CONCAT44(local_10,local_14) / (ulonglong)param_3);
LAB_002b7361:
    uVar9 = 0;
  }
  else {
    if (param_4 <= local_10) {
      uVar9 = 0x1f;
      if (param_4 != 0) {
        for (; param_4 >> uVar9 == 0; uVar9 = uVar9 - 1) {
        }
      }
      if ((uVar9 ^ 0x1f) != 0) {
        bVar5 = (byte)(uVar9 ^ 0x1f);
        bVar6 = 0x20 - bVar5;
        uVar1 = (ulonglong)(param_3 >> (bVar6 & 0x1f) | param_4 << (bVar5 & 0x1f));
        uVar2 = CONCAT44(local_10 >> (bVar6 & 0x1f),
                         local_14 >> (bVar6 & 0x1f) | local_10 << (bVar5 & 0x1f));
        uVar3 = uVar2 / uVar1;
        iVar7 = (int)uVar3;
        uVar9 = (uint)(uVar2 % uVar1);
        lVar4 = (uVar3 & 0xffffffff) * (ulonglong)(param_3 << (bVar5 & 0x1f));
        uVar8 = (uint)((ulonglong)lVar4 >> 0x20);
        if ((uVar9 < uVar8) || ((local_14 << (bVar5 & 0x1f) < (uint)lVar4 && (uVar8 == uVar9)))) {
          iVar7 = iVar7 + -1;
        }
        goto LAB_002b7361;
      }
      uVar9 = 0;
      if ((param_3 <= local_14) || (param_4 < local_10)) {
        iVar7 = 1;
        goto LAB_002b7363;
      }
    }
    uVar9 = 0;
    iVar7 = 0;
  }
LAB_002b7363:
  if (local_20 != 0) {
    bVar10 = iVar7 != 0;
    iVar7 = -iVar7;
    uVar9 = -(uVar9 + bVar10);
  }
  return CONCAT44(uVar9,iVar7);
}



/* 0x002a737c __udivdi3 */

undefined8 __udivdi3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  byte bVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  
  if (param_4 == 0) {
    if (param_3 <= param_2) {
      if (param_3 == 0) {
        param_3 = 1 / 0;
      }
      uVar9 = param_2 / param_3;
      iVar6 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                   (ulonglong)param_3);
      goto LAB_002b7483;
    }
    iVar6 = (int)(CONCAT44(param_2,param_1) / (ulonglong)param_3);
LAB_002b7481:
    uVar9 = 0;
  }
  else {
    if (param_4 <= param_2) {
      uVar9 = 0x1f;
      if (param_4 != 0) {
        for (; param_4 >> uVar9 == 0; uVar9 = uVar9 - 1) {
        }
      }
      if ((uVar9 ^ 0x1f) != 0) {
        bVar7 = (byte)(uVar9 ^ 0x1f);
        bVar5 = 0x20 - bVar7;
        uVar1 = (ulonglong)(param_3 >> (bVar5 & 0x1f) | param_4 << (bVar7 & 0x1f));
        uVar2 = CONCAT44(param_2 >> (bVar5 & 0x1f),
                         param_1 >> (bVar5 & 0x1f) | param_2 << (bVar7 & 0x1f));
        uVar3 = uVar2 / uVar1;
        iVar6 = (int)uVar3;
        uVar9 = (uint)(uVar2 % uVar1);
        lVar4 = (uVar3 & 0xffffffff) * (ulonglong)(param_3 << (bVar7 & 0x1f));
        uVar8 = (uint)((ulonglong)lVar4 >> 0x20);
        if ((uVar9 < uVar8) || ((param_1 << (bVar7 & 0x1f) < (uint)lVar4 && (uVar8 == uVar9)))) {
          iVar6 = iVar6 + -1;
        }
        goto LAB_002b7481;
      }
      if ((param_3 <= param_1) || (param_4 < param_2)) {
        uVar9 = 0;
        iVar6 = 1;
        goto LAB_002b7483;
      }
    }
    uVar9 = 0;
    iVar6 = 0;
  }
LAB_002b7483:
  return CONCAT44(uVar9,iVar6);
}



/* 0x002a748f __umoddi3 */

undefined8 __umoddi3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  uint local_10;
  
  local_10 = param_3;
  if (param_4 == 0) {
    if (param_2 < param_3) {
      param_1 = (uint)(CONCAT44(param_2,param_1) % (ulonglong)param_3);
    }
    else {
      if (param_3 == 0) {
        local_10 = 1 / 0;
      }
      param_1 = (uint)(((ulonglong)param_2 % (ulonglong)local_10 << 0x20 | (ulonglong)param_1) %
                      (ulonglong)local_10);
    }
    param_2 = 0;
  }
  else if (param_4 <= param_2) {
    uVar1 = 0x1f;
    if (param_4 != 0) {
      for (; param_4 >> uVar1 == 0; uVar1 = uVar1 - 1) {
      }
    }
    if ((uVar1 ^ 0x1f) == 0) {
      if ((param_3 <= param_1) || (param_4 < param_2)) {
        bVar9 = param_1 < param_3;
        param_1 = param_1 - param_3;
        param_2 = (param_2 - param_4) - (uint)bVar9;
      }
    }
    else {
      bVar5 = (byte)(uVar1 ^ 0x1f);
      bVar4 = 0x20 - bVar5;
      uVar1 = param_3 >> (bVar4 & 0x1f) | param_4 << (bVar5 & 0x1f);
      param_3 = param_3 << (bVar5 & 0x1f);
      uVar6 = param_1 << (bVar5 & 0x1f);
      uVar2 = CONCAT44(param_2 >> (bVar4 & 0x1f),
                       param_1 >> (bVar4 & 0x1f) | param_2 << (bVar5 & 0x1f));
      uVar7 = (uint)(uVar2 % (ulonglong)uVar1);
      lVar3 = (uVar2 / uVar1 & 0xffffffff) * (ulonglong)param_3;
      uVar8 = (uint)((ulonglong)lVar3 >> 0x20);
      if ((uVar7 < uVar8) || ((uVar6 < (uint)lVar3 && (uVar8 == uVar7)))) {
        lVar3 = lVar3 - CONCAT44(uVar1,param_3);
      }
      param_2 = (uVar7 - (int)((ulonglong)lVar3 >> 0x20)) - (uint)(uVar6 < (uint)lVar3);
      param_1 = uVar6 - (uint)lVar3 >> (bVar5 & 0x1f) | param_2 << (bVar4 & 0x1f);
      param_2 = param_2 >> (bVar5 & 0x1f);
    }
  }
  return CONCAT44(param_2,param_1);
}



/* 0x002a7703 _Unwind_GetGR */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 * _Unwind_GetGR(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if (0x11 < param_2) {
LAB_002b771e:
                    /* WARNING: Subroutine does not return */
    abort();
  }
  puVar1 = *(undefined4 **)(param_1 + param_2 * 4);
  if (((*(byte *)(param_1 + 99) & 0x40) == 0) || (*(char *)(param_1 + 0x6c + param_2) == '\0')) {
    if ((&DAT_0034a958)[param_2] != '\x04') goto LAB_002b771e;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1;
}



/* 0x002a7812 _Unwind_GetCFA */

undefined4 _Unwind_GetCFA(int param_1)

{
  return *(undefined4 *)(param_1 + 0x48);
}



/* 0x002a781d _Unwind_SetGR */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void _Unwind_SetGR(int param_1,int param_2,undefined4 param_3)

{
  if (0x11 < param_2) {
LAB_002b783b:
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (((*(byte *)(param_1 + 99) & 0x40) == 0) || (*(char *)(param_1 + 0x6c + param_2) == '\0')) {
    if ((&DAT_0034a958)[param_2] != '\x04') goto LAB_002b783b;
    **(undefined4 **)(param_1 + param_2 * 4) = param_3;
  }
  else {
    *(undefined4 *)(param_1 + param_2 * 4) = param_3;
  }
  return;
}



/* 0x002a7867 _Unwind_GetIP */

undefined4 _Unwind_GetIP(int param_1)

{
  return *(undefined4 *)(param_1 + 0x4c);
}



/* 0x002a7872 _Unwind_GetIPInfo */

undefined4 _Unwind_GetIPInfo(int param_1,uint *param_2)

{
  *param_2 = *(uint *)(param_1 + 0x60) >> 0x1f;
  return *(undefined4 *)(param_1 + 0x4c);
}



/* 0x002a7888 _Unwind_SetIP */

void _Unwind_SetIP(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x4c) = param_2;
  return;
}



/* 0x002a7896 _Unwind_GetLanguageSpecificData */

undefined4 _Unwind_GetLanguageSpecificData(int param_1)

{
  return *(undefined4 *)(param_1 + 0x50);
}



/* 0x002a78a1 _Unwind_GetRegionStart */

undefined4 _Unwind_GetRegionStart(int param_1)

{
  return *(undefined4 *)(param_1 + 0x5c);
}



/* 0x002a78ac _Unwind_FindEnclosingFunction */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 _Unwind_FindEnclosingFunction(int param_1)

{
  int iVar1;
  undefined1 local_18 [8];
  undefined4 local_10;
  undefined4 uStack_c;
  
  uStack_c = 0x2b78b5;
  iVar1 = _Unwind_Find_FDE(param_1 + -1,local_18);
  if (iVar1 == 0) {
    local_10 = 0;
  }
  return local_10;
}



/* 0x002a78e0 _Unwind_GetDataRelBase */

undefined4 _Unwind_GetDataRelBase(int param_1)

{
  return *(undefined4 *)(param_1 + 0x58);
}



/* 0x002a78eb _Unwind_GetTextRelBase */

undefined4 _Unwind_GetTextRelBase(int param_1)

{
  return *(undefined4 *)(param_1 + 0x54);
}



/* 0x002a8c05 __frame_state_for */

int __frame_state_for(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 local_14c [19];
  int local_100;
  undefined4 local_ec;
  undefined4 local_e4;
  undefined4 local_cc [37];
  undefined4 local_38;
  undefined2 local_34;
  int local_2c;
  undefined2 local_18;
  undefined4 local_10;
  
  puVar3 = local_14c;
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_ec = 0x40000000;
  local_100 = param_1 + 1;
  iVar1 = FUN_002b7eab();
  if ((iVar1 == 0) && (iVar1 = 0, local_2c != 2)) {
    do {
      cVar2 = (char)local_cc[iVar1 * 2 + 1];
      *(char *)(param_2 + 0x5c + iVar1) = cVar2;
      if ((cVar2 == '\x01') || (cVar2 == '\x02')) {
        *(undefined4 *)(param_2 + 0x10 + iVar1 * 4) = local_cc[iVar1 * 2];
      }
      else {
        *(undefined4 *)(param_2 + 0x10 + iVar1 * 4) = 0;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x12);
    *(undefined4 *)(param_2 + 8) = local_38;
    *(undefined2 *)(param_2 + 0x58) = local_34;
    *(undefined2 *)(param_2 + 0x5a) = local_18;
    *(undefined4 *)(param_2 + 0xc) = local_e4;
    *(undefined4 *)(param_2 + 4) = local_10;
  }
  else {
    param_2 = 0;
  }
  return param_2;
}



/* 0x002a8cbe _Unwind_RaiseException */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int _Unwind_RaiseException(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  byte bVar6;
  undefined8 uVar7;
  undefined4 local_1dc [32];
  undefined4 local_15c [18];
  undefined4 local_114;
  undefined4 local_110;
  int local_fc;
  code *local_34;
  int local_18;
  
  bVar6 = 0;
  FUN_002b8964();
  puVar4 = local_1dc;
  puVar5 = local_15c;
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
    puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
  }
  while( true ) {
    uVar7 = FUN_002b7eab();
    uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
    if ((int)uVar7 == 5) {
      return 5;
    }
    if ((int)uVar7 != 0) break;
    if (local_34 != (code *)0x0) {
      iVar1 = (*local_34)(1,1,*param_1,param_1[1],param_1,local_15c,uVar3,uVar3);
      if (iVar1 == 6) {
        param_1[3] = 0;
        iVar1 = _Unwind_GetCFA(local_15c);
        puVar4 = local_1dc;
        puVar5 = local_15c;
        for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
          puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
        }
        param_1[4] = iVar1 + (local_fc >> 0x1f);
        iVar1 = FUN_002b8a6f();
        if (iVar1 == 7) {
          iVar1 = FUN_002b7746();
          FUN_002b8cb9(local_114,local_110,iVar1,iVar1);
          *(undefined4 *)((int)register0x00000010 + iVar1) = local_110;
          return local_18;
        }
        return iVar1;
      }
      if (iVar1 != 8) {
        return 3;
      }
    }
    FUN_002b8a24();
  }
  return 3;
}



/* 0x002a8e1a _Unwind_ForcedUnwind */

undefined8 _Unwind_ForcedUnwind(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 in_EDX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  byte bVar4;
  undefined8 uVar5;
  undefined4 local_11c [32];
  undefined4 local_9c [18];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_18;
  undefined4 local_14;
  
  bVar4 = 0;
  local_14 = in_EDX;
  FUN_002b8964();
  puVar2 = local_11c;
  puVar3 = local_9c;
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + (uint)bVar4 * -2 + 1;
    puVar3 = puVar3 + (uint)bVar4 * -2 + 1;
  }
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  uVar5 = FUN_002b8b37();
  if ((int)uVar5 == 7) {
    iVar1 = FUN_002b7746();
    FUN_002b8cb9(local_54,local_50,iVar1,iVar1);
    *(undefined4 *)((int)register0x00000010 + iVar1) = local_50;
    return CONCAT44(local_14,local_18);
  }
  return uVar5;
}



/* 0x002a8ec1 _Unwind_Resume */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined8 _Unwind_Resume(int param_1)

{
  int iVar1;
  undefined4 in_EDX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  byte bVar4;
  undefined4 local_11c [32];
  undefined4 local_9c [18];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_18;
  undefined4 local_14;
  
  bVar4 = 0;
  local_14 = in_EDX;
  FUN_002b8964();
  puVar2 = local_11c;
  puVar3 = local_9c;
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + (uint)bVar4 * -2 + 1;
    puVar3 = puVar3 + (uint)bVar4 * -2 + 1;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar1 = FUN_002b8a6f();
  }
  else {
    iVar1 = FUN_002b8b37();
  }
  if (iVar1 != 7) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar1 = FUN_002b7746();
  FUN_002b8cb9(local_54,local_50,iVar1,iVar1);
  *(undefined4 *)((int)register0x00000010 + iVar1) = local_50;
  return CONCAT44(local_14,local_18);
}



/* 0x002a8f6d _Unwind_Resume_or_Rethrow */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined8 _Unwind_Resume_or_Rethrow(int param_1)

{
  int iVar1;
  undefined4 in_EDX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  byte bVar4;
  undefined8 uVar5;
  undefined4 local_11c [32];
  undefined4 local_9c [18];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_18;
  undefined4 local_14;
  
  bVar4 = 0;
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar5 = _Unwind_RaiseException(param_1);
    return uVar5;
  }
  local_14 = in_EDX;
  FUN_002b8964();
  puVar2 = local_11c;
  puVar3 = local_9c;
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + (uint)bVar4 * -2 + 1;
    puVar3 = puVar3 + (uint)bVar4 * -2 + 1;
  }
  iVar1 = FUN_002b8b37();
  if (iVar1 != 7) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar1 = FUN_002b7746();
  FUN_002b8cb9(local_54,local_50,iVar1,iVar1);
  *(undefined4 *)((int)register0x00000010 + iVar1) = local_50;
  return CONCAT44(local_14,local_18);
}



/* 0x002a902f _Unwind_DeleteException */

void _Unwind_DeleteException(int param_1)

{
  if (*(code **)(param_1 + 8) != (code *)0x0) {
    (**(code **)(param_1 + 8))(1,param_1);
  }
  return;
}



/* 0x002a904c _Unwind_Backtrace */

undefined4 _Unwind_Backtrace(code *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_14c [320];
  
  FUN_002b8964();
  while (((iVar1 = FUN_002b7eab(), iVar1 == 5 || (iVar1 == 0)) &&
         (iVar2 = (*param_1)(local_14c,param_2,iVar1,iVar1), iVar2 == 0))) {
    if (iVar1 == 5) {
      return 5;
    }
    FUN_002b8a24();
  }
  return 3;
}



/* 0x002aa25e __register_frame_info_bases */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void __register_frame_info_bases
               (int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    param_2[4] = 0;
    *param_2 = 0xffffffff;
    param_2[1] = param_3;
    param_2[3] = param_1;
    *(undefined2 *)(param_2 + 4) = 0x7f8;
    param_2[2] = param_4;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0034aa4c);
    puVar1 = DAT_0034aa54;
    DAT_0034aa54 = param_2;
    param_2[5] = puVar1;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0034aa4c);
  }
  return;
}



/* 0x002aa2d5 __register_frame_info */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void __register_frame_info(undefined4 param_1,undefined4 param_2)

{
  __register_frame_info_bases(param_1,param_2,0,0);
  return;
}



/* 0x002aa2fc __register_frame */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void __register_frame(int *param_1)

{
  void *pvVar1;
  
  if (*param_1 != 0) {
    pvVar1 = malloc(0x18);
    __register_frame_info(param_1,pvVar1);
  }
  return;
}



/* 0x002aa331 __register_frame_info_table_bases */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void __register_frame_info_table_bases
               (undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  param_2[4] = 0;
  param_2[1] = param_3;
  *(undefined1 *)(param_2 + 4) = 2;
  *param_2 = 0xffffffff;
  param_2[2] = param_4;
  *(ushort *)(param_2 + 4) = *(ushort *)(param_2 + 4) | 0x7f8;
  param_2[3] = param_1;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0034aa4c);
  uVar1 = DAT_0034aa54;
  DAT_0034aa54 = param_2;
  param_2[5] = uVar1;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0034aa4c);
  return;
}



/* 0x002aa3a0 __register_frame_info_table */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void __register_frame_info_table(undefined4 param_1,undefined4 param_2)

{
  __register_frame_info_table_bases(param_1,param_2,0,0);
  return;
}



/* 0x002aa3c7 __register_frame_table */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void __register_frame_table(undefined4 param_1)

{
  void *pvVar1;
  
  pvVar1 = malloc(0x18);
  __register_frame_info_table(param_1,pvVar1);
  return;
}



/* 0x002aa3f4 __deregister_frame_info_bases */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int __deregister_frame_info_bases(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    return 0;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0034aa4c);
  puVar1 = &DAT_0034aa54;
  for (iVar2 = DAT_0034aa54; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x14)) {
    if (*(int **)(iVar2 + 0xc) == param_1) goto LAB_002ba475;
    puVar1 = (undefined4 *)(iVar2 + 0x14);
  }
  puVar1 = &DAT_0034aa50;
  for (iVar2 = DAT_0034aa50; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x14)) {
    if ((*(byte *)(iVar2 + 0x10) & 1) == 0) {
      if (*(int **)(iVar2 + 0xc) == param_1) goto LAB_002ba475;
    }
    else if ((int *)**(undefined4 **)(iVar2 + 0xc) == param_1) {
      *puVar1 = *(undefined4 *)(iVar2 + 0x14);
      free(*(void **)(iVar2 + 0xc));
      break;
    }
    puVar1 = (undefined4 *)(iVar2 + 0x14);
  }
LAB_002ba49c:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0034aa4c);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return iVar2;
LAB_002ba475:
  *puVar1 = *(undefined4 *)(iVar2 + 0x14);
  goto LAB_002ba49c;
}



/* 0x002aa4bd __deregister_frame_info */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void __deregister_frame_info(undefined4 param_1)

{
  __deregister_frame_info_bases(param_1);
  return;
}



/* 0x002aa4dd __deregister_frame */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void __deregister_frame(int *param_1)

{
  void *__ptr;
  
  if (*param_1 != 0) {
    __ptr = (void *)__deregister_frame_info(param_1);
    free(__ptr);
  }
  return;
}



/* 0x002aa50e _Unwind_Find_FDE */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int _Unwind_Find_FDE(uint param_1,uint *param_2)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 extraout_EDX;
  uint *puVar4;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x2ba519;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0034aa4c);
  puVar4 = DAT_0034aa50;
  while( true ) {
    if (puVar4 == (uint *)0x0) goto LAB_002ba556;
    if (*puVar4 <= param_1) break;
    puVar4 = (uint *)puVar4[5];
  }
  iVar1 = FUN_002b9d08();
  do {
    if (iVar1 != 0) {
LAB_002ba5a0:
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0034aa4c);
      if (iVar1 == 0) {
        local_30 = 0;
        local_2c = 0;
        local_34 = param_1;
        local_28 = 0;
        local_24 = 0;
        local_20 = 1;
        iVar1 = dl_iterate_phdr(FUN_002b9610,&local_34,param_1,param_1);
        if (iVar1 < 0) {
          local_24 = 0;
        }
        else if (local_24 != 0) {
          *param_2 = local_30;
          param_2[1] = local_2c;
          param_2[2] = local_28;
        }
      }
      else {
        *param_2 = puVar4[1];
        param_2[1] = puVar4[2];
        if ((puVar4[4] & 4) != 0) {
          FUN_002b95ff();
        }
        FUN_002b92b3();
        FUN_002b9337(iVar1 + 8,&local_34,extraout_EDX,extraout_EDX);
        param_2[2] = local_34;
        local_24 = iVar1;
      }
      return local_24;
    }
LAB_002ba556:
    puVar4 = DAT_0034aa54;
    if (DAT_0034aa54 == (uint *)0x0) {
      iVar1 = 0;
      goto LAB_002ba5a0;
    }
    DAT_0034aa54 = (uint *)DAT_0034aa54[5];
    iVar1 = FUN_002b9d08();
    puVar3 = (uint *)&DAT_0034aa50;
    for (puVar2 = DAT_0034aa50; (puVar2 != (uint *)0x0 && (*puVar4 <= *puVar2));
        puVar2 = (uint *)puVar2[5]) {
      puVar3 = puVar2 + 5;
    }
    puVar4[5] = (uint)puVar2;
    *puVar3 = (uint)puVar4;
  } while( true );
}


