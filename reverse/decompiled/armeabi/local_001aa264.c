/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x001aa264 FUN_001ba264 */

void FUN_001ba264(int *param_1,int param_2,undefined4 param_3,int *param_4,undefined1 *param_5)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  size_t sVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  ushort uVar13;
  int iVar14;
  int unaff_r9;
  char *__s;
  int iVar15;
  int iVar16;
  socklen_t local_2f0;
  uint local_2dc;
  int local_2d0;
  int local_2cc;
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
  iVar10 = *param_1;
  *param_4 = -1;
  iVar12 = param_1[0x1d];
  local_1b0 = *(uint *)(param_2 + 0x10);
  if (iVar12 != 2) {
    unaff_r9 = *(int *)(param_2 + 0xc);
  }
  iVar14 = *(int *)(param_2 + 4);
  if (iVar12 == 2) {
    unaff_r9 = 0x11;
  }
  if (0x80 < local_1b0) {
    local_1b0 = 0x80;
  }
  local_1bc = iVar14;
  local_1b8 = iVar12;
  local_1b4 = unaff_r9;
  memcpy(asStack_1ac,*(void **)(param_2 + 0x18),local_1b0);
  *param_5 = 0;
  if (*(code **)(iVar10 + 300) == (code *)0x0) {
    iVar12 = socket(iVar14,iVar12,unaff_r9);
  }
  else {
    iVar12 = (**(code **)(iVar10 + 300))(*(undefined4 *)(iVar10 + 0x130),0,&local_1bc);
  }
  if (iVar12 == -1) {
    uVar2 = 0;
    goto LAB_001ba444;
  }
  local_2dc = FUN_001b9e50(asStack_1ac,(void *)((int)param_1 + 0x9e),param_1 + 0x33);
  if (local_2dc == 0) {
    piVar3 = (int *)__errno();
    iVar14 = *piVar3;
    local_2c8 = iVar14;
    uVar2 = Curl_strerror(param_1,iVar14);
    Curl_failf(iVar10,"sa_addr inet_ntop() failed with errno %d: %s",iVar14,uVar2);
    Curl_closesocket(param_1,iVar12);
    uVar2 = 0;
    goto LAB_001ba444;
  }
  piVar3 = param_1 + 0x10;
  memcpy(piVar3,(void *)((int)param_1 + 0x9e),0x2e);
  Curl_infof(iVar10,"  Trying %s... ",piVar3);
  Curl_persistconninfo(param_1);
  if (*(char *)(iVar10 + 0x252) != '\0') {
    iVar15 = *param_1;
    local_2c0 = (socklen_t)*(byte *)(iVar15 + 0x252);
    iVar14 = setsockopt(iVar12,6,1,&local_2c0,4);
    if (iVar14 < 0) {
      puVar6 = (undefined4 *)__errno();
      uVar2 = Curl_strerror(param_1,*puVar6);
      Curl_infof(iVar15,"Could not set TCP_NODELAY: %s\n",uVar2);
    }
    else {
      Curl_infof(iVar15,"TCP_NODELAY set\n");
    }
  }
  if (*(code **)(iVar10 + 0x124) != (code *)0x0) {
    local_2c8 = (**(code **)(iVar10 + 0x124))(*(undefined4 *)(iVar10 + 0x128),iVar12,0);
    if (local_2c8 == 2) {
      bVar1 = true;
      goto LAB_001ba3ac;
    }
    if (local_2c8 == 0) goto LAB_001ba3a4;
LAB_001ba4a0:
    Curl_closesocket(param_1,iVar12);
    uVar2 = 0x2a;
    goto LAB_001ba444;
  }
LAB_001ba3a4:
  bVar1 = false;
LAB_001ba3ac:
  iVar14 = local_1bc;
  iVar16 = *param_1;
  uVar13 = *(ushort *)(iVar16 + 0xf8);
  __s = *(char **)(iVar16 + 0x280);
  iVar15 = *(int *)(iVar16 + 0xfc);
  local_2c4 = (int *)0x0;
  local_12c[0] = '\0';
  local_12c[1] = '\0';
  local_12c[2] = '\0';
  local_12c[3] = '\0';
  memset(local_12c + 4,0,0xfc);
  if (uVar13 != 0 || __s != (char *)0x0) {
    memset(asStack_2bc,0,0x80);
    if ((__s == (char *)0x0) || (sVar4 = strlen(__s), 0xfe < sVar4)) {
      if (iVar14 == 2) {
LAB_001ba7e4:
        asStack_2bc[0].sa_family = (sa_family_t)iVar14;
        asStack_2bc[0].sa_data._0_2_ = uVar13 >> 8 | uVar13 << 8;
        local_2f0 = 0x10;
      }
      else {
        local_2f0 = 0;
      }
LAB_001ba570:
      while (iVar14 = bind(iVar12,asStack_2bc,local_2f0), iVar14 < 0) {
        iVar15 = iVar15 + -1;
        if (iVar15 < 1) {
          puVar6 = (undefined4 *)__errno();
          uVar11 = *puVar6;
          *(undefined4 *)(iVar16 + 0x8458) = uVar11;
          uVar2 = Curl_strerror(param_1,uVar11);
          Curl_failf(iVar16,"bind failed with errno %d: %s",uVar11,uVar2);
          goto LAB_001ba6e4;
        }
        Curl_infof(iVar16,"Bind to local port %hu failed, trying next\n",uVar13);
        uVar13 = uVar13 + 1;
      }
      local_2c0 = 0x80;
      memset(asStack_23c,0,0x80);
      iVar14 = getsockname(iVar12,asStack_23c,&local_2c0);
      if (-1 < iVar14) {
        Curl_infof(iVar16,"Local port: %hu\n",uVar13);
        *(undefined1 *)((int)param_1 + 0x1ab) = 1;
        goto LAB_001ba3f8;
      }
      puVar6 = (undefined4 *)__errno();
      uVar11 = *puVar6;
      *(undefined4 *)(iVar16 + 0x8458) = uVar11;
      uVar2 = Curl_strerror(param_1,uVar11);
      Curl_failf(iVar16,"getsockname() failed with errno %d: %s",uVar11,uVar2);
    }
    else {
      iVar7 = Curl_if2ip(iVar14,__s,local_12c);
      if (iVar7 != 0) {
        Curl_infof(iVar16,"Local Interface %s is ip %s using address family %i\n",__s,local_12c,
                   iVar14);
        sVar4 = strlen(__s);
        iVar7 = setsockopt(iVar12,1,0x19,__s,sVar4 + 1);
        if (iVar7 != 0) {
          puVar6 = (undefined4 *)__errno();
          uVar11 = *puVar6;
          uVar2 = Curl_strerror(param_1,uVar11);
          Curl_infof(iVar16,"SO_BINDTODEVICE %s failed with errno %d: %s; will do regular bind\n",
                     __s,uVar11,uVar2);
        }
LAB_001ba7bc:
        if ((iVar14 == 2) && (iVar7 = inet_pton(2,local_12c,asStack_2bc[0].sa_data + 2), 0 < iVar7))
        goto LAB_001ba7e4;
        local_2f0 = 0;
        goto LAB_001ba570;
      }
      iVar7 = param_1[0x72];
      if (iVar14 == 2) {
        param_1[0x72] = 1;
      }
      Curl_resolv(param_1,__s,0,&local_2c4);
      param_1[0x72] = iVar7;
      if (local_2c4 != (int *)0x0) {
        Curl_printable_address(*local_2c4,local_12c,0x100);
        Curl_infof(iVar16,"Name \'%s\' family %i resolved to \'%s\' family %i\n",__s,iVar14,
                   local_12c,*(undefined4 *)(*local_2c4 + 4));
        Curl_resolv_unlock(iVar16,local_2c4);
        goto LAB_001ba7bc;
      }
      Curl_failf(iVar16,"Couldn\'t bind to \'%s\'",__s);
    }
LAB_001ba6e4:
    Curl_closesocket(param_1,iVar12);
    uVar2 = 0x2d;
    goto LAB_001ba444;
  }
LAB_001ba3f8:
  curlx_nonblock(iVar12,1);
  if (bVar1) {
LAB_001ba410:
    *param_5 = 1;
    Curl_infof(iVar10,"connected\n");
    Curl_updateconninfo(param_1,iVar12);
  }
  else {
    if (param_1[0x1d] != 1) {
      uVar8 = 0;
LAB_001ba5f0:
      uVar5 = FUN_001b9de4(iVar12,&local_2c8);
      if ((local_2dc & uVar5 & 0xff) == 0) {
        if (uVar8 == 1) {
          Curl_infof(iVar10,"Timeout\n");
        }
        else {
          *(int *)(iVar10 + 0x8458) = local_2c8;
          uVar2 = Curl_strerror(param_1);
          Curl_infof(iVar10,&DAT_00237fc0,uVar2);
        }
        Curl_closesocket(param_1,iVar12);
        uVar2 = 0;
        goto LAB_001ba444;
      }
      goto LAB_001ba410;
    }
    uVar8 = connect(iVar12,asStack_1ac,local_1b0);
    curlx_tvnow(&local_2d0);
    param_1[0x6c] = local_2d0;
    param_1[0x6d] = local_2cc;
    if (1 < param_1[0x6e]) {
      Curl_expire(iVar10,param_1[0x6f]);
    }
    if (uVar8 == 0xffffffff) {
      piVar9 = (int *)__errno();
      local_2c8 = *piVar9;
      if ((local_2c8 != 0xb) && (local_2c8 != 0x73)) {
        uVar2 = Curl_strerror(param_1);
        Curl_failf(iVar10,"Failed to connect to %s: %s",piVar3,uVar2);
        *(int *)(iVar10 + 0x8458) = local_2c8;
        local_2dc = 0;
        goto LAB_001ba5f0;
      }
      uVar8 = FUN_001b9d68(param_1,iVar12,param_3);
      if (uVar8 == 3) goto LAB_001ba4a0;
    }
    if (uVar8 != 1) {
      local_2dc = 1 - uVar8;
      if (1 < uVar8) {
        local_2dc = 0;
      }
      goto LAB_001ba5f0;
    }
    if (*(int *)(iVar10 + 0x410) != 2) {
      local_2dc = 0;
      goto LAB_001ba5f0;
    }
  }
  uVar2 = 0;
  *param_4 = iVar12;
LAB_001ba444:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}


