/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x000b112c initID<sys::msg::MsgBuyItem> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgBuyItem>() */

int initID<sys::msg::MsgBuyItem>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg10MsgBuyItemE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg10MsgBuyItemE" + local_25c + iVar6;
      cVar2 = "N3sys3msg10MsgBuyItemE"[iVar6];
      pcVar11 = "N3sys3msg10MsgBuyItemE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg10MsgBuyItemE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg10MsgBuyItemE" + iVar6 + 2;
          cVar1 = "N3sys3msg10MsgBuyItemE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000c1348;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000c1348:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg10MsgBuyItemE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000b1420 initID<sys::msg::MsgGetFullVersion> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgGetFullVersion>() */

int initID<sys::msg::MsgGetFullVersion>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg17MsgGetFullVersionE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg17MsgGetFullVersionE" + local_25c + iVar6;
      cVar2 = "N3sys3msg17MsgGetFullVersionE"[iVar6];
      pcVar11 = "N3sys3msg17MsgGetFullVersionE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg17MsgGetFullVersionE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg17MsgGetFullVersionE" + iVar6 + 2;
          cVar1 = "N3sys3msg17MsgGetFullVersionE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000c163c;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000c163c:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg17MsgGetFullVersionE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000b1714 initID<sys::msg::MsgGameActivated> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgGameActivated>() */

int initID<sys::msg::MsgGameActivated>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg16MsgGameActivatedE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg16MsgGameActivatedE" + local_25c + iVar6;
      cVar2 = "N3sys3msg16MsgGameActivatedE"[iVar6];
      pcVar11 = "N3sys3msg16MsgGameActivatedE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg16MsgGameActivatedE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg16MsgGameActivatedE" + iVar6 + 2;
          cVar1 = "N3sys3msg16MsgGameActivatedE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000c1930;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000c1930:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg16MsgGameActivatedE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000b1a08 initID<sys::msg::MsgAdClicked> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgAdClicked>() */

int initID<sys::msg::MsgAdClicked>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg12MsgAdClickedE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg12MsgAdClickedE" + local_25c + iVar6;
      cVar2 = "N3sys3msg12MsgAdClickedE"[iVar6];
      pcVar11 = "N3sys3msg12MsgAdClickedE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg12MsgAdClickedE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg12MsgAdClickedE" + iVar6 + 2;
          cVar1 = "N3sys3msg12MsgAdClickedE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000c1c24;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000c1c24:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg12MsgAdClickedE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000b1cfc initID<sys::msg::MsgUpdateFlames> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgUpdateFlames>() */

int initID<sys::msg::MsgUpdateFlames>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg15MsgUpdateFlamesE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg15MsgUpdateFlamesE" + local_25c + iVar6;
      cVar2 = "N3sys3msg15MsgUpdateFlamesE"[iVar6];
      pcVar11 = "N3sys3msg15MsgUpdateFlamesE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg15MsgUpdateFlamesE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg15MsgUpdateFlamesE" + iVar6 + 2;
          cVar1 = "N3sys3msg15MsgUpdateFlamesE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000c1f18;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000c1f18:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg15MsgUpdateFlamesE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000b1ff0 initID<sys::msg::MsgShowTapjoy> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowTapjoy>() */

int initID<sys::msg::MsgShowTapjoy>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg13MsgShowTapjoyE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg13MsgShowTapjoyE" + local_25c + iVar6;
      cVar2 = "N3sys3msg13MsgShowTapjoyE"[iVar6];
      pcVar11 = "N3sys3msg13MsgShowTapjoyE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg13MsgShowTapjoyE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg13MsgShowTapjoyE" + iVar6 + 2;
          cVar1 = "N3sys3msg13MsgShowTapjoyE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000c220c;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000c220c:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg13MsgShowTapjoyE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000b22e4 initID<sys::msg::MsgGoToPOTD_Level_Or_Ad> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgGoToPOTD_Level_Or_Ad>() */

int initID<sys::msg::MsgGoToPOTD_Level_Or_Ad>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg23MsgGoToPOTD_Level_Or_AdE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg23MsgGoToPOTD_Level_Or_AdE" + local_25c + iVar6;
      cVar2 = "N3sys3msg23MsgGoToPOTD_Level_Or_AdE"[iVar6];
      pcVar11 = "N3sys3msg23MsgGoToPOTD_Level_Or_AdE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg23MsgGoToPOTD_Level_Or_AdE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg23MsgGoToPOTD_Level_Or_AdE" + iVar6 + 2;
          cVar1 = "N3sys3msg23MsgGoToPOTD_Level_Or_AdE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000c2500;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000c2500:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg23MsgGoToPOTD_Level_Or_AdE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000b25d8 initID<sys::msg::MsgShowTwitter> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowTwitter>() */

int initID<sys::msg::MsgShowTwitter>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg14MsgShowTwitterE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg14MsgShowTwitterE" + local_25c + iVar6;
      cVar2 = "N3sys3msg14MsgShowTwitterE"[iVar6];
      pcVar11 = "N3sys3msg14MsgShowTwitterE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg14MsgShowTwitterE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg14MsgShowTwitterE" + iVar6 + 2;
          cVar1 = "N3sys3msg14MsgShowTwitterE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000c27f4;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000c27f4:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg14MsgShowTwitterE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000b28cc initID<sys::msg::MsgShowFacebook> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowFacebook>() */

int initID<sys::msg::MsgShowFacebook>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg15MsgShowFacebookE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg15MsgShowFacebookE" + local_25c + iVar6;
      cVar2 = "N3sys3msg15MsgShowFacebookE"[iVar6];
      pcVar11 = "N3sys3msg15MsgShowFacebookE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg15MsgShowFacebookE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg15MsgShowFacebookE" + iVar6 + 2;
          cVar1 = "N3sys3msg15MsgShowFacebookE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000c2ae8;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000c2ae8:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg15MsgShowFacebookE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000b2bc0 initID<sys::msg::MsgShowUrl> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowUrl>() */

int initID<sys::msg::MsgShowUrl>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg10MsgShowUrlE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg10MsgShowUrlE" + local_25c + iVar6;
      cVar2 = "N3sys3msg10MsgShowUrlE"[iVar6];
      pcVar11 = "N3sys3msg10MsgShowUrlE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg10MsgShowUrlE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg10MsgShowUrlE" + iVar6 + 2;
          cVar1 = "N3sys3msg10MsgShowUrlE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000c2ddc;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000c2ddc:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg10MsgShowUrlE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000b2eb4 initID<sys::msg::MsgShowOffers> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowOffers>() */

int initID<sys::msg::MsgShowOffers>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg13MsgShowOffersE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg13MsgShowOffersE" + local_25c + iVar6;
      cVar2 = "N3sys3msg13MsgShowOffersE"[iVar6];
      pcVar11 = "N3sys3msg13MsgShowOffersE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg13MsgShowOffersE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg13MsgShowOffersE" + iVar6 + 2;
          cVar1 = "N3sys3msg13MsgShowOffersE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000c30d0;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000c30d0:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg13MsgShowOffersE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000b31a8 initID<sys::msg::MsgShowBBBMoreGames> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowBBBMoreGames>() */

int initID<sys::msg::MsgShowBBBMoreGames>(void)

{
  int *piVar1;
  string *psVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  int iVar13;
  int iVar12;
  undefined1 auStack_238 [4];
  undefined1 *local_234;
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar1 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar3 = piVar1[1];
  iVar5 = *piVar1;
  local_234 = &DAT_00242a14;
  FUN_000bea48(&local_234);
  uVar6 = 0x33;
  iVar7 = 1;
  do {
    while( true ) {
      if (uVar6 - 0x30 < 10) {
        pbVar4 = (byte *)("N3sys3msg19MsgShowBBBMoreGamesE" + iVar7);
        iVar13 = 0;
        do {
          iVar12 = iVar13 + 1;
          local_22c[iVar13] = (char)uVar6;
          pbVar4 = pbVar4 + 1;
          uVar6 = (uint)*pbVar4;
          iVar8 = iVar7 + iVar12;
          iVar13 = iVar12;
        } while (uVar6 - 0x30 < 10);
      }
      else {
        iVar12 = 0;
        iVar8 = iVar7;
      }
      local_22c[iVar12] = '\0';
      iVar7 = atoi(local_22c);
      if (*(int *)(local_234 + -0xc) == 0) break;
      FUN_001ebd3c(&local_234,&DAT_002146c8,2);
      if (iVar7 < 1) goto LAB_000c33f6;
LAB_000c3256:
      iVar7 = iVar7 + iVar8;
      pcVar11 = "N3sys3msg19MsgShowBBBMoreGamesE" + iVar7;
      pcVar9 = "N3sys3msg19MsgShowBBBMoreGamesE" + iVar8 + 1;
      uVar6 = (uint)(pcVar11 + ~(uint)("N3sys3msg19MsgShowBBBMoreGamesE" + iVar8)) & 7;
      FUN_001ebf14(&local_234,(int)"N3sys3msg19MsgShowBBBMoreGamesE"[iVar8]);
      if (pcVar9 != pcVar11) {
        pcVar10 = pcVar9;
        if (uVar6 != 0) {
          if (uVar6 != 1) {
            if (uVar6 != 2) {
              if (uVar6 != 3) {
                if (uVar6 != 4) {
                  if (uVar6 != 5) {
                    if (uVar6 != 6) {
                      pcVar10 = "N3sys3msg19MsgShowBBBMoreGamesE" + iVar8 + 2;
                      FUN_001ebf14(&local_234,(int)"N3sys3msg19MsgShowBBBMoreGamesE"[iVar8 + 1]);
                    }
                    pcVar9 = pcVar10 + 1;
                    FUN_001ebf14(&local_234,(int)*pcVar10);
                  }
                  pcVar10 = pcVar9 + 1;
                  FUN_001ebf14(&local_234,(int)*pcVar9);
                }
                pcVar9 = pcVar10 + 1;
                FUN_001ebf14(&local_234,(int)*pcVar10);
              }
              pcVar10 = pcVar9 + 1;
              FUN_001ebf14(&local_234,(int)*pcVar9);
            }
            pcVar9 = pcVar10 + 1;
            FUN_001ebf14(&local_234,(int)*pcVar10);
          }
          pcVar10 = pcVar9 + 1;
          FUN_001ebf14(&local_234,(int)*pcVar9);
          if (pcVar10 == pcVar11) goto LAB_000c336e;
        }
        do {
          FUN_001ebf14(&local_234,(int)*pcVar10);
          FUN_001ebf14(&local_234,(int)pcVar10[1]);
          FUN_001ebf14(&local_234,(int)pcVar10[2]);
          FUN_001ebf14(&local_234,(int)pcVar10[3]);
          FUN_001ebf14(&local_234,(int)pcVar10[4]);
          FUN_001ebf14(&local_234,(int)pcVar10[5]);
          FUN_001ebf14(&local_234,(int)pcVar10[6]);
          pcVar9 = pcVar10 + 7;
          pcVar10 = pcVar10 + 8;
          FUN_001ebf14(&local_234,(int)*pcVar9);
        } while (pcVar10 != pcVar11);
      }
LAB_000c336e:
      uVar6 = (uint)(byte)"N3sys3msg19MsgShowBBBMoreGamesE"[iVar7];
      if (uVar6 == 0x45 || uVar6 == 0) goto LAB_000c3380;
    }
    if (0 < iVar7) goto LAB_000c3256;
LAB_000c33f6:
    iVar7 = iVar8 + iVar7;
    uVar6 = (uint)(byte)"N3sys3msg19MsgShowBBBMoreGamesE"[iVar7];
  } while (uVar6 != 0x45 && uVar6 != 0);
LAB_000c3380:
  psVar2 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  FUN_000bea18(&local_230,&local_234);
  std::vector<std::string,std::allocator<std::string>>::push_back(psVar2);
  FUN_001eb408(local_230 + -0xc,auStack_238);
  iVar7 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_230 = MsgBase::deserialize + 1;
  FUN_000bf9bc(iVar7 + 0xc,&local_230);
  FUN_001eb408(local_234 + -0xc,&local_230);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar3 - iVar5 >> 2;
}



/* 0x000b3458 initID<sys::msg::MsgSwitchFlameSize> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgSwitchFlameSize>() */

int initID<sys::msg::MsgSwitchFlameSize>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg18MsgSwitchFlameSizeE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg18MsgSwitchFlameSizeE" + local_25c + iVar6;
      cVar2 = "N3sys3msg18MsgSwitchFlameSizeE"[iVar6];
      pcVar11 = "N3sys3msg18MsgSwitchFlameSizeE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg18MsgSwitchFlameSizeE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg18MsgSwitchFlameSizeE" + iVar6 + 2;
          cVar1 = "N3sys3msg18MsgSwitchFlameSizeE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000c3674;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000c3674:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg18MsgSwitchFlameSizeE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000b374c initID<sys::msg::MsgExitGameAndroid> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgExitGameAndroid>() */

int initID<sys::msg::MsgExitGameAndroid>(void)

{
  int *piVar1;
  string *psVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  int iVar13;
  int iVar12;
  undefined1 auStack_238 [4];
  undefined1 *local_234;
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar1 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar3 = piVar1[1];
  iVar5 = *piVar1;
  local_234 = &DAT_00242a14;
  FUN_000bea48(&local_234);
  uVar6 = 0x33;
  iVar7 = 1;
  do {
    while( true ) {
      if (uVar6 - 0x30 < 10) {
        pbVar4 = (byte *)("N3sys3msg18MsgExitGameAndroidE" + iVar7);
        iVar13 = 0;
        do {
          iVar12 = iVar13 + 1;
          local_22c[iVar13] = (char)uVar6;
          pbVar4 = pbVar4 + 1;
          uVar6 = (uint)*pbVar4;
          iVar8 = iVar7 + iVar12;
          iVar13 = iVar12;
        } while (uVar6 - 0x30 < 10);
      }
      else {
        iVar12 = 0;
        iVar8 = iVar7;
      }
      local_22c[iVar12] = '\0';
      iVar7 = atoi(local_22c);
      if (*(int *)(local_234 + -0xc) == 0) break;
      FUN_001ebd3c(&local_234,&DAT_002146c8,2);
      if (iVar7 < 1) goto LAB_000c399a;
LAB_000c37fa:
      iVar7 = iVar7 + iVar8;
      pcVar11 = "N3sys3msg18MsgExitGameAndroidE" + iVar7;
      pcVar9 = "N3sys3msg18MsgExitGameAndroidE" + iVar8 + 1;
      uVar6 = (uint)(pcVar11 + ~(uint)("N3sys3msg18MsgExitGameAndroidE" + iVar8)) & 7;
      FUN_001ebf14(&local_234,(int)"N3sys3msg18MsgExitGameAndroidE"[iVar8]);
      if (pcVar9 != pcVar11) {
        pcVar10 = pcVar9;
        if (uVar6 != 0) {
          if (uVar6 != 1) {
            if (uVar6 != 2) {
              if (uVar6 != 3) {
                if (uVar6 != 4) {
                  if (uVar6 != 5) {
                    if (uVar6 != 6) {
                      pcVar10 = "N3sys3msg18MsgExitGameAndroidE" + iVar8 + 2;
                      FUN_001ebf14(&local_234,(int)"N3sys3msg18MsgExitGameAndroidE"[iVar8 + 1]);
                    }
                    pcVar9 = pcVar10 + 1;
                    FUN_001ebf14(&local_234,(int)*pcVar10);
                  }
                  pcVar10 = pcVar9 + 1;
                  FUN_001ebf14(&local_234,(int)*pcVar9);
                }
                pcVar9 = pcVar10 + 1;
                FUN_001ebf14(&local_234,(int)*pcVar10);
              }
              pcVar10 = pcVar9 + 1;
              FUN_001ebf14(&local_234,(int)*pcVar9);
            }
            pcVar9 = pcVar10 + 1;
            FUN_001ebf14(&local_234,(int)*pcVar10);
          }
          pcVar10 = pcVar9 + 1;
          FUN_001ebf14(&local_234,(int)*pcVar9);
          if (pcVar10 == pcVar11) goto LAB_000c3912;
        }
        do {
          FUN_001ebf14(&local_234,(int)*pcVar10);
          FUN_001ebf14(&local_234,(int)pcVar10[1]);
          FUN_001ebf14(&local_234,(int)pcVar10[2]);
          FUN_001ebf14(&local_234,(int)pcVar10[3]);
          FUN_001ebf14(&local_234,(int)pcVar10[4]);
          FUN_001ebf14(&local_234,(int)pcVar10[5]);
          FUN_001ebf14(&local_234,(int)pcVar10[6]);
          pcVar9 = pcVar10 + 7;
          pcVar10 = pcVar10 + 8;
          FUN_001ebf14(&local_234,(int)*pcVar9);
        } while (pcVar10 != pcVar11);
      }
LAB_000c3912:
      uVar6 = (uint)(byte)"N3sys3msg18MsgExitGameAndroidE"[iVar7];
      if (uVar6 == 0x45 || uVar6 == 0) goto LAB_000c3924;
    }
    if (0 < iVar7) goto LAB_000c37fa;
LAB_000c399a:
    iVar7 = iVar8 + iVar7;
    uVar6 = (uint)(byte)"N3sys3msg18MsgExitGameAndroidE"[iVar7];
  } while (uVar6 != 0x45 && uVar6 != 0);
LAB_000c3924:
  psVar2 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  FUN_000bea18(&local_230,&local_234);
  std::vector<std::string,std::allocator<std::string>>::push_back(psVar2);
  FUN_001eb408(local_230 + -0xc,auStack_238);
  iVar7 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_230 = MsgBase::deserialize + 1;
  FUN_000bf9bc(iVar7 + 0xc,&local_230);
  FUN_001eb408(local_234 + -0xc,&local_230);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar3 - iVar5 >> 2;
}



/* 0x000b39fc initID<sys::msg::MsgLoadAppPlace> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgLoadAppPlace>() */

int initID<sys::msg::MsgLoadAppPlace>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg15MsgLoadAppPlaceE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg15MsgLoadAppPlaceE" + local_25c + iVar6;
      cVar2 = "N3sys3msg15MsgLoadAppPlaceE"[iVar6];
      pcVar11 = "N3sys3msg15MsgLoadAppPlaceE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg15MsgLoadAppPlaceE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg15MsgLoadAppPlaceE" + iVar6 + 2;
          cVar1 = "N3sys3msg15MsgLoadAppPlaceE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000c3c18;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000c3c18:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg15MsgLoadAppPlaceE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000b3cf0 initID<sys::msg::MsgShowMoreGames> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowMoreGames>() */

int initID<sys::msg::MsgShowMoreGames>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg16MsgShowMoreGamesE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg16MsgShowMoreGamesE" + local_25c + iVar6;
      cVar2 = "N3sys3msg16MsgShowMoreGamesE"[iVar6];
      pcVar11 = "N3sys3msg16MsgShowMoreGamesE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg16MsgShowMoreGamesE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg16MsgShowMoreGamesE" + iVar6 + 2;
          cVar1 = "N3sys3msg16MsgShowMoreGamesE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000c3f0c;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000c3f0c:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg16MsgShowMoreGamesE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000b3fe4 initID<sys::msg::MsgShowAboutMenu> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowAboutMenu>() */

int initID<sys::msg::MsgShowAboutMenu>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg16MsgShowAboutMenuE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg16MsgShowAboutMenuE" + local_25c + iVar6;
      cVar2 = "N3sys3msg16MsgShowAboutMenuE"[iVar6];
      pcVar11 = "N3sys3msg16MsgShowAboutMenuE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg16MsgShowAboutMenuE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg16MsgShowAboutMenuE" + iVar6 + 2;
          cVar1 = "N3sys3msg16MsgShowAboutMenuE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000c4200;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000c4200:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg16MsgShowAboutMenuE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000b42d8 initID<sys::msg::MsgShowMusicLibrary> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowMusicLibrary>() */

int initID<sys::msg::MsgShowMusicLibrary>(void)

{
  int *piVar1;
  string *psVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  int iVar13;
  int iVar12;
  undefined1 auStack_238 [4];
  undefined1 *local_234;
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar1 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar3 = piVar1[1];
  iVar5 = *piVar1;
  local_234 = &DAT_00242a14;
  FUN_000bea48(&local_234);
  uVar6 = 0x33;
  iVar7 = 1;
  do {
    while( true ) {
      if (uVar6 - 0x30 < 10) {
        pbVar4 = (byte *)("N3sys3msg19MsgShowMusicLibraryE" + iVar7);
        iVar13 = 0;
        do {
          iVar12 = iVar13 + 1;
          local_22c[iVar13] = (char)uVar6;
          pbVar4 = pbVar4 + 1;
          uVar6 = (uint)*pbVar4;
          iVar8 = iVar7 + iVar12;
          iVar13 = iVar12;
        } while (uVar6 - 0x30 < 10);
      }
      else {
        iVar12 = 0;
        iVar8 = iVar7;
      }
      local_22c[iVar12] = '\0';
      iVar7 = atoi(local_22c);
      if (*(int *)(local_234 + -0xc) == 0) break;
      FUN_001ebd3c(&local_234,&DAT_002146c8,2);
      if (iVar7 < 1) goto LAB_000c4526;
LAB_000c4386:
      iVar7 = iVar7 + iVar8;
      pcVar11 = "N3sys3msg19MsgShowMusicLibraryE" + iVar7;
      pcVar9 = "N3sys3msg19MsgShowMusicLibraryE" + iVar8 + 1;
      uVar6 = (uint)(pcVar11 + ~(uint)("N3sys3msg19MsgShowMusicLibraryE" + iVar8)) & 7;
      FUN_001ebf14(&local_234,(int)"N3sys3msg19MsgShowMusicLibraryE"[iVar8]);
      if (pcVar9 != pcVar11) {
        pcVar10 = pcVar9;
        if (uVar6 != 0) {
          if (uVar6 != 1) {
            if (uVar6 != 2) {
              if (uVar6 != 3) {
                if (uVar6 != 4) {
                  if (uVar6 != 5) {
                    if (uVar6 != 6) {
                      pcVar10 = "N3sys3msg19MsgShowMusicLibraryE" + iVar8 + 2;
                      FUN_001ebf14(&local_234,(int)"N3sys3msg19MsgShowMusicLibraryE"[iVar8 + 1]);
                    }
                    pcVar9 = pcVar10 + 1;
                    FUN_001ebf14(&local_234,(int)*pcVar10);
                  }
                  pcVar10 = pcVar9 + 1;
                  FUN_001ebf14(&local_234,(int)*pcVar9);
                }
                pcVar9 = pcVar10 + 1;
                FUN_001ebf14(&local_234,(int)*pcVar10);
              }
              pcVar10 = pcVar9 + 1;
              FUN_001ebf14(&local_234,(int)*pcVar9);
            }
            pcVar9 = pcVar10 + 1;
            FUN_001ebf14(&local_234,(int)*pcVar10);
          }
          pcVar10 = pcVar9 + 1;
          FUN_001ebf14(&local_234,(int)*pcVar9);
          if (pcVar10 == pcVar11) goto LAB_000c449e;
        }
        do {
          FUN_001ebf14(&local_234,(int)*pcVar10);
          FUN_001ebf14(&local_234,(int)pcVar10[1]);
          FUN_001ebf14(&local_234,(int)pcVar10[2]);
          FUN_001ebf14(&local_234,(int)pcVar10[3]);
          FUN_001ebf14(&local_234,(int)pcVar10[4]);
          FUN_001ebf14(&local_234,(int)pcVar10[5]);
          FUN_001ebf14(&local_234,(int)pcVar10[6]);
          pcVar9 = pcVar10 + 7;
          pcVar10 = pcVar10 + 8;
          FUN_001ebf14(&local_234,(int)*pcVar9);
        } while (pcVar10 != pcVar11);
      }
LAB_000c449e:
      uVar6 = (uint)(byte)"N3sys3msg19MsgShowMusicLibraryE"[iVar7];
      if (uVar6 == 0x45 || uVar6 == 0) goto LAB_000c44b0;
    }
    if (0 < iVar7) goto LAB_000c4386;
LAB_000c4526:
    iVar7 = iVar8 + iVar7;
    uVar6 = (uint)(byte)"N3sys3msg19MsgShowMusicLibraryE"[iVar7];
  } while (uVar6 != 0x45 && uVar6 != 0);
LAB_000c44b0:
  psVar2 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  FUN_000bea18(&local_230,&local_234);
  std::vector<std::string,std::allocator<std::string>>::push_back(psVar2);
  FUN_001eb408(local_230 + -0xc,auStack_238);
  iVar7 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_230 = MsgBase::deserialize + 1;
  FUN_000bf9bc(iVar7 + 0xc,&local_230);
  FUN_001eb408(local_234 + -0xc,&local_230);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar3 - iVar5 >> 2;
}



/* 0x000b4588 initID<sys::msg::MsgLoadCottage> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgLoadCottage>() */

int initID<sys::msg::MsgLoadCottage>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg14MsgLoadCottageE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg14MsgLoadCottageE" + local_25c + iVar6;
      cVar2 = "N3sys3msg14MsgLoadCottageE"[iVar6];
      pcVar11 = "N3sys3msg14MsgLoadCottageE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg14MsgLoadCottageE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg14MsgLoadCottageE" + iVar6 + 2;
          cVar1 = "N3sys3msg14MsgLoadCottageE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000c47a4;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000c47a4:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg14MsgLoadCottageE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000b487c initID<sys::msg::MsgStartNewGame> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgStartNewGame>() */

int initID<sys::msg::MsgStartNewGame>(void)

{
  int *piVar1;
  string *psVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  int iVar13;
  int iVar12;
  undefined1 auStack_238 [4];
  undefined1 *local_234;
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar1 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar3 = piVar1[1];
  iVar5 = *piVar1;
  local_234 = &DAT_00242a14;
  FUN_000bea48(&local_234);
  uVar6 = 0x33;
  iVar7 = 1;
  do {
    while( true ) {
      if (uVar6 - 0x30 < 10) {
        pbVar4 = (byte *)("N3sys3msg15MsgStartNewGameE" + iVar7);
        iVar13 = 0;
        do {
          iVar12 = iVar13 + 1;
          local_22c[iVar13] = (char)uVar6;
          pbVar4 = pbVar4 + 1;
          uVar6 = (uint)*pbVar4;
          iVar8 = iVar7 + iVar12;
          iVar13 = iVar12;
        } while (uVar6 - 0x30 < 10);
      }
      else {
        iVar12 = 0;
        iVar8 = iVar7;
      }
      local_22c[iVar12] = '\0';
      iVar7 = atoi(local_22c);
      if (*(int *)(local_234 + -0xc) == 0) break;
      FUN_001ebd3c(&local_234,&DAT_002146c8,2);
      if (iVar7 < 1) goto LAB_000c4aca;
LAB_000c492a:
      iVar7 = iVar7 + iVar8;
      pcVar11 = "N3sys3msg15MsgStartNewGameE" + iVar7;
      pcVar9 = "N3sys3msg15MsgStartNewGameE" + iVar8 + 1;
      uVar6 = (uint)(pcVar11 + ~(uint)("N3sys3msg15MsgStartNewGameE" + iVar8)) & 7;
      FUN_001ebf14(&local_234,(int)"N3sys3msg15MsgStartNewGameE"[iVar8]);
      if (pcVar9 != pcVar11) {
        pcVar10 = pcVar9;
        if (uVar6 != 0) {
          if (uVar6 != 1) {
            if (uVar6 != 2) {
              if (uVar6 != 3) {
                if (uVar6 != 4) {
                  if (uVar6 != 5) {
                    if (uVar6 != 6) {
                      pcVar10 = "N3sys3msg15MsgStartNewGameE" + iVar8 + 2;
                      FUN_001ebf14(&local_234,(int)"N3sys3msg15MsgStartNewGameE"[iVar8 + 1]);
                    }
                    pcVar9 = pcVar10 + 1;
                    FUN_001ebf14(&local_234,(int)*pcVar10);
                  }
                  pcVar10 = pcVar9 + 1;
                  FUN_001ebf14(&local_234,(int)*pcVar9);
                }
                pcVar9 = pcVar10 + 1;
                FUN_001ebf14(&local_234,(int)*pcVar10);
              }
              pcVar10 = pcVar9 + 1;
              FUN_001ebf14(&local_234,(int)*pcVar9);
            }
            pcVar9 = pcVar10 + 1;
            FUN_001ebf14(&local_234,(int)*pcVar10);
          }
          pcVar10 = pcVar9 + 1;
          FUN_001ebf14(&local_234,(int)*pcVar9);
          if (pcVar10 == pcVar11) goto LAB_000c4a42;
        }
        do {
          FUN_001ebf14(&local_234,(int)*pcVar10);
          FUN_001ebf14(&local_234,(int)pcVar10[1]);
          FUN_001ebf14(&local_234,(int)pcVar10[2]);
          FUN_001ebf14(&local_234,(int)pcVar10[3]);
          FUN_001ebf14(&local_234,(int)pcVar10[4]);
          FUN_001ebf14(&local_234,(int)pcVar10[5]);
          FUN_001ebf14(&local_234,(int)pcVar10[6]);
          pcVar9 = pcVar10 + 7;
          pcVar10 = pcVar10 + 8;
          FUN_001ebf14(&local_234,(int)*pcVar9);
        } while (pcVar10 != pcVar11);
      }
LAB_000c4a42:
      uVar6 = (uint)(byte)"N3sys3msg15MsgStartNewGameE"[iVar7];
      if (uVar6 == 0x45 || uVar6 == 0) goto LAB_000c4a54;
    }
    if (0 < iVar7) goto LAB_000c492a;
LAB_000c4aca:
    iVar7 = iVar8 + iVar7;
    uVar6 = (uint)(byte)"N3sys3msg15MsgStartNewGameE"[iVar7];
  } while (uVar6 != 0x45 && uVar6 != 0);
LAB_000c4a54:
  psVar2 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  FUN_000bea18(&local_230,&local_234);
  std::vector<std::string,std::allocator<std::string>>::push_back(psVar2);
  FUN_001eb408(local_230 + -0xc,auStack_238);
  iVar7 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_230 = MsgBase::deserialize + 1;
  FUN_000bf9bc(iVar7 + 0xc,&local_230);
  FUN_001eb408(local_234 + -0xc,&local_230);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar3 - iVar5 >> 2;
}



/* 0x000b4b2c initID<sys::msg::MsgContinueOldGame> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgContinueOldGame>() */

int initID<sys::msg::MsgContinueOldGame>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg18MsgContinueOldGameE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg18MsgContinueOldGameE" + local_25c + iVar6;
      cVar2 = "N3sys3msg18MsgContinueOldGameE"[iVar6];
      pcVar11 = "N3sys3msg18MsgContinueOldGameE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg18MsgContinueOldGameE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg18MsgContinueOldGameE" + iVar6 + 2;
          cVar1 = "N3sys3msg18MsgContinueOldGameE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000c4d48;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000c4d48:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg18MsgContinueOldGameE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000b4e20 initID<sys::msg::MsgPopupJunk> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgPopupJunk>() */

int initID<sys::msg::MsgPopupJunk>(void)

{
  int *piVar1;
  string *psVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  int iVar13;
  int iVar12;
  undefined1 auStack_238 [4];
  undefined1 *local_234;
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar1 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar3 = *piVar1;
  iVar6 = piVar1[1];
  local_234 = &DAT_00242a14;
  FUN_001eb864(&local_234,&DAT_002141ec,0);
  uVar4 = 0x33;
  iVar7 = 1;
  do {
    while( true ) {
      if (uVar4 - 0x30 < 10) {
        pbVar5 = (byte *)("N3sys3msg12MsgPopupJunkE" + iVar7);
        iVar13 = 0;
        do {
          iVar12 = iVar13 + 1;
          local_22c[iVar13] = (char)uVar4;
          pbVar5 = pbVar5 + 1;
          uVar4 = (uint)*pbVar5;
          iVar8 = iVar7 + iVar12;
          iVar13 = iVar12;
        } while (uVar4 - 0x30 < 10);
      }
      else {
        iVar12 = 0;
        iVar8 = iVar7;
      }
      local_22c[iVar12] = '\0';
      iVar7 = atoi(local_22c);
      if (*(int *)(local_234 + -0xc) == 0) break;
      FUN_001ebd3c(&local_234,&DAT_002146c8,2);
      if (iVar7 < 1) goto LAB_000c507c;
LAB_000c4eda:
      iVar7 = iVar8 + iVar7;
      pcVar11 = "N3sys3msg12MsgPopupJunkE" + iVar7;
      pcVar9 = "N3sys3msg12MsgPopupJunkE" + iVar8 + 1;
      uVar4 = (uint)(pcVar11 + ~(uint)("N3sys3msg12MsgPopupJunkE" + iVar8)) & 7;
      FUN_001ebf14(&local_234,(int)"N3sys3msg12MsgPopupJunkE"[iVar8]);
      if (pcVar9 != pcVar11) {
        pcVar10 = pcVar9;
        if (uVar4 != 0) {
          if (uVar4 != 1) {
            if (uVar4 != 2) {
              if (uVar4 != 3) {
                if (uVar4 != 4) {
                  if (uVar4 != 5) {
                    if (uVar4 != 6) {
                      pcVar10 = "N3sys3msg12MsgPopupJunkE" + iVar8 + 2;
                      FUN_001ebf14(&local_234,(int)"N3sys3msg12MsgPopupJunkE"[iVar8 + 1]);
                    }
                    pcVar9 = pcVar10 + 1;
                    FUN_001ebf14(&local_234,(int)*pcVar10);
                  }
                  pcVar10 = pcVar9 + 1;
                  FUN_001ebf14(&local_234,(int)*pcVar9);
                }
                pcVar9 = pcVar10 + 1;
                FUN_001ebf14(&local_234,(int)*pcVar10);
              }
              pcVar10 = pcVar9 + 1;
              FUN_001ebf14(&local_234,(int)*pcVar9);
            }
            pcVar9 = pcVar10 + 1;
            FUN_001ebf14(&local_234,(int)*pcVar10);
          }
          pcVar10 = pcVar9 + 1;
          FUN_001ebf14(&local_234,(int)*pcVar9);
          if (pcVar10 == pcVar11) goto LAB_000c4ff4;
        }
        do {
          FUN_001ebf14(&local_234,(int)*pcVar10);
          FUN_001ebf14(&local_234,(int)pcVar10[1]);
          FUN_001ebf14(&local_234,(int)pcVar10[2]);
          FUN_001ebf14(&local_234,(int)pcVar10[3]);
          FUN_001ebf14(&local_234,(int)pcVar10[4]);
          FUN_001ebf14(&local_234,(int)pcVar10[5]);
          FUN_001ebf14(&local_234,(int)pcVar10[6]);
          pcVar9 = pcVar10 + 7;
          pcVar10 = pcVar10 + 8;
          FUN_001ebf14(&local_234,(int)*pcVar9);
        } while (pcVar10 != pcVar11);
      }
LAB_000c4ff4:
      uVar4 = (uint)(byte)"N3sys3msg12MsgPopupJunkE"[iVar7];
      if (uVar4 == 0x45 || uVar4 == 0) goto LAB_000c5006;
    }
    if (0 < iVar7) goto LAB_000c4eda;
LAB_000c507c:
    iVar7 = iVar8 + iVar7;
    uVar4 = (uint)(byte)"N3sys3msg12MsgPopupJunkE"[iVar7];
  } while (uVar4 != 0x45 && uVar4 != 0);
LAB_000c5006:
  psVar2 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  FUN_000bea18(&local_230,&local_234);
  std::vector<std::string,std::allocator<std::string>>::push_back(psVar2);
  FUN_001eb408(local_230 + -0xc,auStack_238);
  iVar7 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_230 = MsgBase::deserialize + 1;
  FUN_000bf9bc(iVar7 + 0xc,&local_230);
  FUN_001eb408(local_234 + -0xc,&local_230);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar6 - iVar3 >> 2;
}



/* 0x000b50e0 initID<sys::msg::MsgCheckCasual> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgCheckCasual>() */

int initID<sys::msg::MsgCheckCasual>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg14MsgCheckCasualE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg14MsgCheckCasualE" + local_25c + iVar6;
      cVar2 = "N3sys3msg14MsgCheckCasualE"[iVar6];
      pcVar11 = "N3sys3msg14MsgCheckCasualE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg14MsgCheckCasualE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg14MsgCheckCasualE" + iVar6 + 2;
          cVar1 = "N3sys3msg14MsgCheckCasualE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000c52fc;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000c52fc:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg14MsgCheckCasualE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000b53d4 initID<sys::msg::MsgCheckNewGame> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgCheckNewGame>() */

int initID<sys::msg::MsgCheckNewGame>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg15MsgCheckNewGameE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg15MsgCheckNewGameE" + local_25c + iVar6;
      cVar2 = "N3sys3msg15MsgCheckNewGameE"[iVar6];
      pcVar11 = "N3sys3msg15MsgCheckNewGameE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg15MsgCheckNewGameE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg15MsgCheckNewGameE" + iVar6 + 2;
          cVar1 = "N3sys3msg15MsgCheckNewGameE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000c55f0;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000c55f0:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg15MsgCheckNewGameE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000b56c8 initID<sys::msg::MsgUnpause> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgUnpause>() */

int initID<sys::msg::MsgUnpause>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg10MsgUnpauseE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg10MsgUnpauseE" + local_25c + iVar6;
      cVar2 = "N3sys3msg10MsgUnpauseE"[iVar6];
      pcVar11 = "N3sys3msg10MsgUnpauseE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg10MsgUnpauseE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg10MsgUnpauseE" + iVar6 + 2;
          cVar1 = "N3sys3msg10MsgUnpauseE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000c58e4;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000c58e4:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg10MsgUnpauseE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000b59bc initID<sys::msg::MsgSetupPOTD> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgSetupPOTD>() */

int initID<sys::msg::MsgSetupPOTD>(void)

{
  int *piVar1;
  string *psVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  int iVar13;
  int iVar12;
  undefined1 auStack_238 [4];
  undefined1 *local_234;
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar1 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar3 = piVar1[1];
  iVar5 = *piVar1;
  local_234 = &DAT_00242a14;
  FUN_000bea48(&local_234);
  uVar6 = 0x33;
  iVar7 = 1;
  do {
    while( true ) {
      if (uVar6 - 0x30 < 10) {
        pbVar4 = (byte *)("N3sys3msg12MsgSetupPOTDE" + iVar7);
        iVar13 = 0;
        do {
          iVar12 = iVar13 + 1;
          local_22c[iVar13] = (char)uVar6;
          pbVar4 = pbVar4 + 1;
          uVar6 = (uint)*pbVar4;
          iVar8 = iVar7 + iVar12;
          iVar13 = iVar12;
        } while (uVar6 - 0x30 < 10);
      }
      else {
        iVar12 = 0;
        iVar8 = iVar7;
      }
      local_22c[iVar12] = '\0';
      iVar7 = atoi(local_22c);
      if (*(int *)(local_234 + -0xc) == 0) break;
      FUN_001ebd3c(&local_234,&DAT_002146c8,2);
      if (iVar7 < 1) goto LAB_000c5c0a;
LAB_000c5a6a:
      iVar7 = iVar7 + iVar8;
      pcVar11 = "N3sys3msg12MsgSetupPOTDE" + iVar7;
      pcVar9 = "N3sys3msg12MsgSetupPOTDE" + iVar8 + 1;
      uVar6 = (uint)(pcVar11 + ~(uint)("N3sys3msg12MsgSetupPOTDE" + iVar8)) & 7;
      FUN_001ebf14(&local_234,(int)"N3sys3msg12MsgSetupPOTDE"[iVar8]);
      if (pcVar9 != pcVar11) {
        pcVar10 = pcVar9;
        if (uVar6 != 0) {
          if (uVar6 != 1) {
            if (uVar6 != 2) {
              if (uVar6 != 3) {
                if (uVar6 != 4) {
                  if (uVar6 != 5) {
                    if (uVar6 != 6) {
                      pcVar10 = "N3sys3msg12MsgSetupPOTDE" + iVar8 + 2;
                      FUN_001ebf14(&local_234,(int)"N3sys3msg12MsgSetupPOTDE"[iVar8 + 1]);
                    }
                    pcVar9 = pcVar10 + 1;
                    FUN_001ebf14(&local_234,(int)*pcVar10);
                  }
                  pcVar10 = pcVar9 + 1;
                  FUN_001ebf14(&local_234,(int)*pcVar9);
                }
                pcVar9 = pcVar10 + 1;
                FUN_001ebf14(&local_234,(int)*pcVar10);
              }
              pcVar10 = pcVar9 + 1;
              FUN_001ebf14(&local_234,(int)*pcVar9);
            }
            pcVar9 = pcVar10 + 1;
            FUN_001ebf14(&local_234,(int)*pcVar10);
          }
          pcVar10 = pcVar9 + 1;
          FUN_001ebf14(&local_234,(int)*pcVar9);
          if (pcVar10 == pcVar11) goto LAB_000c5b82;
        }
        do {
          FUN_001ebf14(&local_234,(int)*pcVar10);
          FUN_001ebf14(&local_234,(int)pcVar10[1]);
          FUN_001ebf14(&local_234,(int)pcVar10[2]);
          FUN_001ebf14(&local_234,(int)pcVar10[3]);
          FUN_001ebf14(&local_234,(int)pcVar10[4]);
          FUN_001ebf14(&local_234,(int)pcVar10[5]);
          FUN_001ebf14(&local_234,(int)pcVar10[6]);
          pcVar9 = pcVar10 + 7;
          pcVar10 = pcVar10 + 8;
          FUN_001ebf14(&local_234,(int)*pcVar9);
        } while (pcVar10 != pcVar11);
      }
LAB_000c5b82:
      uVar6 = (uint)(byte)"N3sys3msg12MsgSetupPOTDE"[iVar7];
      if (uVar6 == 0x45 || uVar6 == 0) goto LAB_000c5b94;
    }
    if (0 < iVar7) goto LAB_000c5a6a;
LAB_000c5c0a:
    iVar7 = iVar8 + iVar7;
    uVar6 = (uint)(byte)"N3sys3msg12MsgSetupPOTDE"[iVar7];
  } while (uVar6 != 0x45 && uVar6 != 0);
LAB_000c5b94:
  psVar2 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  FUN_000bea18(&local_230,&local_234);
  std::vector<std::string,std::allocator<std::string>>::push_back(psVar2);
  FUN_001eb408(local_230 + -0xc,auStack_238);
  iVar7 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_230 = MsgBase::deserialize + 1;
  FUN_000bf9bc(iVar7 + 0xc,&local_230);
  FUN_001eb408(local_234 + -0xc,&local_230);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar3 - iVar5 >> 2;
}



/* 0x000b5c6c initID<sys::msg::MsgHideTutorial> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgHideTutorial>() */

int initID<sys::msg::MsgHideTutorial>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg15MsgHideTutorialE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg15MsgHideTutorialE" + local_25c + iVar6;
      cVar2 = "N3sys3msg15MsgHideTutorialE"[iVar6];
      pcVar11 = "N3sys3msg15MsgHideTutorialE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg15MsgHideTutorialE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg15MsgHideTutorialE" + iVar6 + 2;
          cVar1 = "N3sys3msg15MsgHideTutorialE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000c5e88;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000c5e88:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg15MsgHideTutorialE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000b5f60 initID<sys::msg::MsgActivateTutorial> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgActivateTutorial>() */

int initID<sys::msg::MsgActivateTutorial>(void)

{
  int *piVar1;
  string *psVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  int iVar13;
  int iVar12;
  undefined1 auStack_238 [4];
  undefined1 *local_234;
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar1 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar3 = piVar1[1];
  iVar5 = *piVar1;
  local_234 = &DAT_00242a14;
  FUN_000bea48(&local_234);
  uVar6 = 0x33;
  iVar7 = 1;
  do {
    while( true ) {
      if (uVar6 - 0x30 < 10) {
        pbVar4 = (byte *)("N3sys3msg19MsgActivateTutorialE" + iVar7);
        iVar13 = 0;
        do {
          iVar12 = iVar13 + 1;
          local_22c[iVar13] = (char)uVar6;
          pbVar4 = pbVar4 + 1;
          uVar6 = (uint)*pbVar4;
          iVar8 = iVar7 + iVar12;
          iVar13 = iVar12;
        } while (uVar6 - 0x30 < 10);
      }
      else {
        iVar12 = 0;
        iVar8 = iVar7;
      }
      local_22c[iVar12] = '\0';
      iVar7 = atoi(local_22c);
      if (*(int *)(local_234 + -0xc) == 0) break;
      FUN_001ebd3c(&local_234,&DAT_002146c8,2);
      if (iVar7 < 1) goto LAB_000c61ae;
LAB_000c600e:
      iVar7 = iVar7 + iVar8;
      pcVar11 = "N3sys3msg19MsgActivateTutorialE" + iVar7;
      pcVar9 = "N3sys3msg19MsgActivateTutorialE" + iVar8 + 1;
      uVar6 = (uint)(pcVar11 + ~(uint)("N3sys3msg19MsgActivateTutorialE" + iVar8)) & 7;
      FUN_001ebf14(&local_234,(int)"N3sys3msg19MsgActivateTutorialE"[iVar8]);
      if (pcVar9 != pcVar11) {
        pcVar10 = pcVar9;
        if (uVar6 != 0) {
          if (uVar6 != 1) {
            if (uVar6 != 2) {
              if (uVar6 != 3) {
                if (uVar6 != 4) {
                  if (uVar6 != 5) {
                    if (uVar6 != 6) {
                      pcVar10 = "N3sys3msg19MsgActivateTutorialE" + iVar8 + 2;
                      FUN_001ebf14(&local_234,(int)"N3sys3msg19MsgActivateTutorialE"[iVar8 + 1]);
                    }
                    pcVar9 = pcVar10 + 1;
                    FUN_001ebf14(&local_234,(int)*pcVar10);
                  }
                  pcVar10 = pcVar9 + 1;
                  FUN_001ebf14(&local_234,(int)*pcVar9);
                }
                pcVar9 = pcVar10 + 1;
                FUN_001ebf14(&local_234,(int)*pcVar10);
              }
              pcVar10 = pcVar9 + 1;
              FUN_001ebf14(&local_234,(int)*pcVar9);
            }
            pcVar9 = pcVar10 + 1;
            FUN_001ebf14(&local_234,(int)*pcVar10);
          }
          pcVar10 = pcVar9 + 1;
          FUN_001ebf14(&local_234,(int)*pcVar9);
          if (pcVar10 == pcVar11) goto LAB_000c6126;
        }
        do {
          FUN_001ebf14(&local_234,(int)*pcVar10);
          FUN_001ebf14(&local_234,(int)pcVar10[1]);
          FUN_001ebf14(&local_234,(int)pcVar10[2]);
          FUN_001ebf14(&local_234,(int)pcVar10[3]);
          FUN_001ebf14(&local_234,(int)pcVar10[4]);
          FUN_001ebf14(&local_234,(int)pcVar10[5]);
          FUN_001ebf14(&local_234,(int)pcVar10[6]);
          pcVar9 = pcVar10 + 7;
          pcVar10 = pcVar10 + 8;
          FUN_001ebf14(&local_234,(int)*pcVar9);
        } while (pcVar10 != pcVar11);
      }
LAB_000c6126:
      uVar6 = (uint)(byte)"N3sys3msg19MsgActivateTutorialE"[iVar7];
      if (uVar6 == 0x45 || uVar6 == 0) goto LAB_000c6138;
    }
    if (0 < iVar7) goto LAB_000c600e;
LAB_000c61ae:
    iVar7 = iVar8 + iVar7;
    uVar6 = (uint)(byte)"N3sys3msg19MsgActivateTutorialE"[iVar7];
  } while (uVar6 != 0x45 && uVar6 != 0);
LAB_000c6138:
  psVar2 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  FUN_000bea18(&local_230,&local_234);
  std::vector<std::string,std::allocator<std::string>>::push_back(psVar2);
  FUN_001eb408(local_230 + -0xc,auStack_238);
  iVar7 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_230 = MsgBase::deserialize + 1;
  FUN_000bf9bc(iVar7 + 0xc,&local_230);
  FUN_001eb408(local_234 + -0xc,&local_230);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar3 - iVar5 >> 2;
}



/* 0x000b6210 initID<sys::msg::MsgInGame> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgInGame>() */

int initID<sys::msg::MsgInGame>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg9MsgInGameE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg9MsgInGameE" + local_25c + iVar6;
      cVar2 = "N3sys3msg9MsgInGameE"[iVar6];
      pcVar11 = "N3sys3msg9MsgInGameE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg9MsgInGameE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg9MsgInGameE" + iVar6 + 2;
          cVar1 = "N3sys3msg9MsgInGameE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000c642c;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000c642c:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg9MsgInGameE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000b6504 initID<sys::msg::MsgWickmanSound> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgWickmanSound>() */

int initID<sys::msg::MsgWickmanSound>(void)

{
  int *piVar1;
  string *psVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  int iVar13;
  int iVar12;
  undefined1 auStack_238 [4];
  undefined1 *local_234;
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar1 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar3 = piVar1[1];
  iVar5 = *piVar1;
  local_234 = &DAT_00242a14;
  FUN_000bea48(&local_234);
  uVar6 = 0x33;
  iVar7 = 1;
  do {
    while( true ) {
      if (uVar6 - 0x30 < 10) {
        pbVar4 = (byte *)("N3sys3msg15MsgWickmanSoundE" + iVar7);
        iVar13 = 0;
        do {
          iVar12 = iVar13 + 1;
          local_22c[iVar13] = (char)uVar6;
          pbVar4 = pbVar4 + 1;
          uVar6 = (uint)*pbVar4;
          iVar8 = iVar7 + iVar12;
          iVar13 = iVar12;
        } while (uVar6 - 0x30 < 10);
      }
      else {
        iVar12 = 0;
        iVar8 = iVar7;
      }
      local_22c[iVar12] = '\0';
      iVar7 = atoi(local_22c);
      if (*(int *)(local_234 + -0xc) == 0) break;
      FUN_001ebd3c(&local_234,&DAT_002146c8,2);
      if (iVar7 < 1) goto LAB_000c6752;
LAB_000c65b2:
      iVar7 = iVar7 + iVar8;
      pcVar11 = "N3sys3msg15MsgWickmanSoundE" + iVar7;
      pcVar9 = "N3sys3msg15MsgWickmanSoundE" + iVar8 + 1;
      uVar6 = (uint)(pcVar11 + ~(uint)("N3sys3msg15MsgWickmanSoundE" + iVar8)) & 7;
      FUN_001ebf14(&local_234,(int)"N3sys3msg15MsgWickmanSoundE"[iVar8]);
      if (pcVar9 != pcVar11) {
        pcVar10 = pcVar9;
        if (uVar6 != 0) {
          if (uVar6 != 1) {
            if (uVar6 != 2) {
              if (uVar6 != 3) {
                if (uVar6 != 4) {
                  if (uVar6 != 5) {
                    if (uVar6 != 6) {
                      pcVar10 = "N3sys3msg15MsgWickmanSoundE" + iVar8 + 2;
                      FUN_001ebf14(&local_234,(int)"N3sys3msg15MsgWickmanSoundE"[iVar8 + 1]);
                    }
                    pcVar9 = pcVar10 + 1;
                    FUN_001ebf14(&local_234,(int)*pcVar10);
                  }
                  pcVar10 = pcVar9 + 1;
                  FUN_001ebf14(&local_234,(int)*pcVar9);
                }
                pcVar9 = pcVar10 + 1;
                FUN_001ebf14(&local_234,(int)*pcVar10);
              }
              pcVar10 = pcVar9 + 1;
              FUN_001ebf14(&local_234,(int)*pcVar9);
            }
            pcVar9 = pcVar10 + 1;
            FUN_001ebf14(&local_234,(int)*pcVar10);
          }
          pcVar10 = pcVar9 + 1;
          FUN_001ebf14(&local_234,(int)*pcVar9);
          if (pcVar10 == pcVar11) goto LAB_000c66ca;
        }
        do {
          FUN_001ebf14(&local_234,(int)*pcVar10);
          FUN_001ebf14(&local_234,(int)pcVar10[1]);
          FUN_001ebf14(&local_234,(int)pcVar10[2]);
          FUN_001ebf14(&local_234,(int)pcVar10[3]);
          FUN_001ebf14(&local_234,(int)pcVar10[4]);
          FUN_001ebf14(&local_234,(int)pcVar10[5]);
          FUN_001ebf14(&local_234,(int)pcVar10[6]);
          pcVar9 = pcVar10 + 7;
          pcVar10 = pcVar10 + 8;
          FUN_001ebf14(&local_234,(int)*pcVar9);
        } while (pcVar10 != pcVar11);
      }
LAB_000c66ca:
      uVar6 = (uint)(byte)"N3sys3msg15MsgWickmanSoundE"[iVar7];
      if (uVar6 == 0x45 || uVar6 == 0) goto LAB_000c66dc;
    }
    if (0 < iVar7) goto LAB_000c65b2;
LAB_000c6752:
    iVar7 = iVar8 + iVar7;
    uVar6 = (uint)(byte)"N3sys3msg15MsgWickmanSoundE"[iVar7];
  } while (uVar6 != 0x45 && uVar6 != 0);
LAB_000c66dc:
  psVar2 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  FUN_000bea18(&local_230,&local_234);
  std::vector<std::string,std::allocator<std::string>>::push_back(psVar2);
  FUN_001eb408(local_230 + -0xc,auStack_238);
  iVar7 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_230 = MsgBase::deserialize + 1;
  FUN_000bf9bc(iVar7 + 0xc,&local_230);
  FUN_001eb408(local_234 + -0xc,&local_230);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar3 - iVar5 >> 2;
}



/* 0x000b67b4 initID<sys::msg::MsgExitGame> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgExitGame>() */

int initID<sys::msg::MsgExitGame>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg11MsgExitGameE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg11MsgExitGameE" + local_25c + iVar6;
      cVar2 = "N3sys3msg11MsgExitGameE"[iVar6];
      pcVar11 = "N3sys3msg11MsgExitGameE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg11MsgExitGameE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg11MsgExitGameE" + iVar6 + 2;
          cVar1 = "N3sys3msg11MsgExitGameE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000c69d0;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000c69d0:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg11MsgExitGameE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000b6aa8 initID<sys::msg::MsgEraseProfile> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgEraseProfile>() */

int initID<sys::msg::MsgEraseProfile>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg15MsgEraseProfileE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg15MsgEraseProfileE" + local_25c + iVar6;
      cVar2 = "N3sys3msg15MsgEraseProfileE"[iVar6];
      pcVar11 = "N3sys3msg15MsgEraseProfileE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg15MsgEraseProfileE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg15MsgEraseProfileE" + iVar6 + 2;
          cVar1 = "N3sys3msg15MsgEraseProfileE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000c6cc4;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000c6cc4:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg15MsgEraseProfileE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000b6d9c initID<sys::msg::MsgEnableScrollButton> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgEnableScrollButton>() */

int initID<sys::msg::MsgEnableScrollButton>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg21MsgEnableScrollButtonE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg21MsgEnableScrollButtonE" + local_25c + iVar6;
      cVar2 = "N3sys3msg21MsgEnableScrollButtonE"[iVar6];
      pcVar11 = "N3sys3msg21MsgEnableScrollButtonE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg21MsgEnableScrollButtonE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg21MsgEnableScrollButtonE" + iVar6 + 2;
          cVar1 = "N3sys3msg21MsgEnableScrollButtonE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000c6fb8;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000c6fb8:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg21MsgEnableScrollButtonE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000b7090 initID<sys::msg::MsgPapayaScreenAction> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgPapayaScreenAction>() */

int initID<sys::msg::MsgPapayaScreenAction>(void)

{
  int *piVar1;
  string *psVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  int iVar13;
  int iVar12;
  undefined1 auStack_238 [4];
  undefined1 *local_234;
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar1 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar3 = piVar1[1];
  iVar5 = *piVar1;
  local_234 = &DAT_00242a14;
  FUN_000bea48(&local_234);
  uVar6 = 0x33;
  iVar7 = 1;
  do {
    while( true ) {
      if (uVar6 - 0x30 < 10) {
        pbVar4 = (byte *)("N3sys3msg21MsgPapayaScreenActionE" + iVar7);
        iVar13 = 0;
        do {
          iVar12 = iVar13 + 1;
          local_22c[iVar13] = (char)uVar6;
          pbVar4 = pbVar4 + 1;
          uVar6 = (uint)*pbVar4;
          iVar8 = iVar7 + iVar12;
          iVar13 = iVar12;
        } while (uVar6 - 0x30 < 10);
      }
      else {
        iVar12 = 0;
        iVar8 = iVar7;
      }
      local_22c[iVar12] = '\0';
      iVar7 = atoi(local_22c);
      if (*(int *)(local_234 + -0xc) == 0) break;
      FUN_001ebd3c(&local_234,&DAT_002146c8,2);
      if (iVar7 < 1) goto LAB_000c72de;
LAB_000c713e:
      iVar7 = iVar7 + iVar8;
      pcVar11 = "N3sys3msg21MsgPapayaScreenActionE" + iVar7;
      pcVar9 = "N3sys3msg21MsgPapayaScreenActionE" + iVar8 + 1;
      uVar6 = (uint)(pcVar11 + ~(uint)("N3sys3msg21MsgPapayaScreenActionE" + iVar8)) & 7;
      FUN_001ebf14(&local_234,(int)"N3sys3msg21MsgPapayaScreenActionE"[iVar8]);
      if (pcVar9 != pcVar11) {
        pcVar10 = pcVar9;
        if (uVar6 != 0) {
          if (uVar6 != 1) {
            if (uVar6 != 2) {
              if (uVar6 != 3) {
                if (uVar6 != 4) {
                  if (uVar6 != 5) {
                    if (uVar6 != 6) {
                      pcVar10 = "N3sys3msg21MsgPapayaScreenActionE" + iVar8 + 2;
                      FUN_001ebf14(&local_234,(int)"N3sys3msg21MsgPapayaScreenActionE"[iVar8 + 1]);
                    }
                    pcVar9 = pcVar10 + 1;
                    FUN_001ebf14(&local_234,(int)*pcVar10);
                  }
                  pcVar10 = pcVar9 + 1;
                  FUN_001ebf14(&local_234,(int)*pcVar9);
                }
                pcVar9 = pcVar10 + 1;
                FUN_001ebf14(&local_234,(int)*pcVar10);
              }
              pcVar10 = pcVar9 + 1;
              FUN_001ebf14(&local_234,(int)*pcVar9);
            }
            pcVar9 = pcVar10 + 1;
            FUN_001ebf14(&local_234,(int)*pcVar10);
          }
          pcVar10 = pcVar9 + 1;
          FUN_001ebf14(&local_234,(int)*pcVar9);
          if (pcVar10 == pcVar11) goto LAB_000c7256;
        }
        do {
          FUN_001ebf14(&local_234,(int)*pcVar10);
          FUN_001ebf14(&local_234,(int)pcVar10[1]);
          FUN_001ebf14(&local_234,(int)pcVar10[2]);
          FUN_001ebf14(&local_234,(int)pcVar10[3]);
          FUN_001ebf14(&local_234,(int)pcVar10[4]);
          FUN_001ebf14(&local_234,(int)pcVar10[5]);
          FUN_001ebf14(&local_234,(int)pcVar10[6]);
          pcVar9 = pcVar10 + 7;
          pcVar10 = pcVar10 + 8;
          FUN_001ebf14(&local_234,(int)*pcVar9);
        } while (pcVar10 != pcVar11);
      }
LAB_000c7256:
      uVar6 = (uint)(byte)"N3sys3msg21MsgPapayaScreenActionE"[iVar7];
      if (uVar6 == 0x45 || uVar6 == 0) goto LAB_000c7268;
    }
    if (0 < iVar7) goto LAB_000c713e;
LAB_000c72de:
    iVar7 = iVar8 + iVar7;
    uVar6 = (uint)(byte)"N3sys3msg21MsgPapayaScreenActionE"[iVar7];
  } while (uVar6 != 0x45 && uVar6 != 0);
LAB_000c7268:
  psVar2 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  FUN_000bea18(&local_230,&local_234);
  std::vector<std::string,std::allocator<std::string>>::push_back(psVar2);
  FUN_001eb408(local_230 + -0xc,auStack_238);
  iVar7 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_230 = MsgBase::deserialize + 1;
  FUN_000bf9bc(iVar7 + 0xc,&local_230);
  FUN_001eb408(local_234 + -0xc,&local_230);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar3 - iVar5 >> 2;
}



/* 0x000b7340 initID<sys::msg::MsgCheckPackLevel> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgCheckPackLevel>() */

int initID<sys::msg::MsgCheckPackLevel>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg17MsgCheckPackLevelE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg17MsgCheckPackLevelE" + local_25c + iVar6;
      cVar2 = "N3sys3msg17MsgCheckPackLevelE"[iVar6];
      pcVar11 = "N3sys3msg17MsgCheckPackLevelE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg17MsgCheckPackLevelE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg17MsgCheckPackLevelE" + iVar6 + 2;
          cVar1 = "N3sys3msg17MsgCheckPackLevelE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000c755c;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000c755c:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg17MsgCheckPackLevelE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000b7634 initID<sys::msg::MsgHideLevelInfo> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgHideLevelInfo>() */

int initID<sys::msg::MsgHideLevelInfo>(void)

{
  int *piVar1;
  string *psVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  int iVar13;
  int iVar12;
  undefined1 auStack_238 [4];
  undefined1 *local_234;
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar1 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar3 = piVar1[1];
  iVar5 = *piVar1;
  local_234 = &DAT_00242a14;
  FUN_000bea48(&local_234);
  uVar6 = 0x33;
  iVar7 = 1;
  do {
    while( true ) {
      if (uVar6 - 0x30 < 10) {
        pbVar4 = (byte *)("N3sys3msg16MsgHideLevelInfoE" + iVar7);
        iVar13 = 0;
        do {
          iVar12 = iVar13 + 1;
          local_22c[iVar13] = (char)uVar6;
          pbVar4 = pbVar4 + 1;
          uVar6 = (uint)*pbVar4;
          iVar8 = iVar7 + iVar12;
          iVar13 = iVar12;
        } while (uVar6 - 0x30 < 10);
      }
      else {
        iVar12 = 0;
        iVar8 = iVar7;
      }
      local_22c[iVar12] = '\0';
      iVar7 = atoi(local_22c);
      if (*(int *)(local_234 + -0xc) == 0) break;
      FUN_001ebd3c(&local_234,&DAT_002146c8,2);
      if (iVar7 < 1) goto LAB_000c7882;
LAB_000c76e2:
      iVar7 = iVar7 + iVar8;
      pcVar11 = "N3sys3msg16MsgHideLevelInfoE" + iVar7;
      pcVar9 = "N3sys3msg16MsgHideLevelInfoE" + iVar8 + 1;
      uVar6 = (uint)(pcVar11 + ~(uint)("N3sys3msg16MsgHideLevelInfoE" + iVar8)) & 7;
      FUN_001ebf14(&local_234,(int)"N3sys3msg16MsgHideLevelInfoE"[iVar8]);
      if (pcVar9 != pcVar11) {
        pcVar10 = pcVar9;
        if (uVar6 != 0) {
          if (uVar6 != 1) {
            if (uVar6 != 2) {
              if (uVar6 != 3) {
                if (uVar6 != 4) {
                  if (uVar6 != 5) {
                    if (uVar6 != 6) {
                      pcVar10 = "N3sys3msg16MsgHideLevelInfoE" + iVar8 + 2;
                      FUN_001ebf14(&local_234,(int)"N3sys3msg16MsgHideLevelInfoE"[iVar8 + 1]);
                    }
                    pcVar9 = pcVar10 + 1;
                    FUN_001ebf14(&local_234,(int)*pcVar10);
                  }
                  pcVar10 = pcVar9 + 1;
                  FUN_001ebf14(&local_234,(int)*pcVar9);
                }
                pcVar9 = pcVar10 + 1;
                FUN_001ebf14(&local_234,(int)*pcVar10);
              }
              pcVar10 = pcVar9 + 1;
              FUN_001ebf14(&local_234,(int)*pcVar9);
            }
            pcVar9 = pcVar10 + 1;
            FUN_001ebf14(&local_234,(int)*pcVar10);
          }
          pcVar10 = pcVar9 + 1;
          FUN_001ebf14(&local_234,(int)*pcVar9);
          if (pcVar10 == pcVar11) goto LAB_000c77fa;
        }
        do {
          FUN_001ebf14(&local_234,(int)*pcVar10);
          FUN_001ebf14(&local_234,(int)pcVar10[1]);
          FUN_001ebf14(&local_234,(int)pcVar10[2]);
          FUN_001ebf14(&local_234,(int)pcVar10[3]);
          FUN_001ebf14(&local_234,(int)pcVar10[4]);
          FUN_001ebf14(&local_234,(int)pcVar10[5]);
          FUN_001ebf14(&local_234,(int)pcVar10[6]);
          pcVar9 = pcVar10 + 7;
          pcVar10 = pcVar10 + 8;
          FUN_001ebf14(&local_234,(int)*pcVar9);
        } while (pcVar10 != pcVar11);
      }
LAB_000c77fa:
      uVar6 = (uint)(byte)"N3sys3msg16MsgHideLevelInfoE"[iVar7];
      if (uVar6 == 0x45 || uVar6 == 0) goto LAB_000c780c;
    }
    if (0 < iVar7) goto LAB_000c76e2;
LAB_000c7882:
    iVar7 = iVar8 + iVar7;
    uVar6 = (uint)(byte)"N3sys3msg16MsgHideLevelInfoE"[iVar7];
  } while (uVar6 != 0x45 && uVar6 != 0);
LAB_000c780c:
  psVar2 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  FUN_000bea18(&local_230,&local_234);
  std::vector<std::string,std::allocator<std::string>>::push_back(psVar2);
  FUN_001eb408(local_230 + -0xc,auStack_238);
  iVar7 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_230 = MsgBase::deserialize + 1;
  FUN_000bf9bc(iVar7 + 0xc,&local_230);
  FUN_001eb408(local_234 + -0xc,&local_230);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar3 - iVar5 >> 2;
}



/* 0x000b78e4 initID<sys::msg::MsgSetLevelInfo> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgSetLevelInfo>() */

int initID<sys::msg::MsgSetLevelInfo>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg15MsgSetLevelInfoE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg15MsgSetLevelInfoE" + local_25c + iVar6;
      cVar2 = "N3sys3msg15MsgSetLevelInfoE"[iVar6];
      pcVar11 = "N3sys3msg15MsgSetLevelInfoE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg15MsgSetLevelInfoE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg15MsgSetLevelInfoE" + iVar6 + 2;
          cVar1 = "N3sys3msg15MsgSetLevelInfoE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000c7b00;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000c7b00:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg15MsgSetLevelInfoE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000b7bd8 initID<sys::msg::MsgOnMenuUnloadGlobal> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgOnMenuUnloadGlobal>() */

int initID<sys::msg::MsgOnMenuUnloadGlobal>(void)

{
  int *piVar1;
  string *psVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  int iVar13;
  int iVar12;
  undefined1 auStack_238 [4];
  undefined1 *local_234;
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar1 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar3 = piVar1[1];
  iVar5 = *piVar1;
  local_234 = &DAT_00242a14;
  FUN_000bea48(&local_234);
  uVar6 = 0x33;
  iVar7 = 1;
  do {
    while( true ) {
      if (uVar6 - 0x30 < 10) {
        pbVar4 = (byte *)("N3sys3msg21MsgOnMenuUnloadGlobalE" + iVar7);
        iVar13 = 0;
        do {
          iVar12 = iVar13 + 1;
          local_22c[iVar13] = (char)uVar6;
          pbVar4 = pbVar4 + 1;
          uVar6 = (uint)*pbVar4;
          iVar8 = iVar7 + iVar12;
          iVar13 = iVar12;
        } while (uVar6 - 0x30 < 10);
      }
      else {
        iVar12 = 0;
        iVar8 = iVar7;
      }
      local_22c[iVar12] = '\0';
      iVar7 = atoi(local_22c);
      if (*(int *)(local_234 + -0xc) == 0) break;
      FUN_001ebd3c(&local_234,&DAT_002146c8,2);
      if (iVar7 < 1) goto LAB_000c7e26;
LAB_000c7c86:
      iVar7 = iVar7 + iVar8;
      pcVar11 = "N3sys3msg21MsgOnMenuUnloadGlobalE" + iVar7;
      pcVar9 = "N3sys3msg21MsgOnMenuUnloadGlobalE" + iVar8 + 1;
      uVar6 = (uint)(pcVar11 + ~(uint)("N3sys3msg21MsgOnMenuUnloadGlobalE" + iVar8)) & 7;
      FUN_001ebf14(&local_234,(int)"N3sys3msg21MsgOnMenuUnloadGlobalE"[iVar8]);
      if (pcVar9 != pcVar11) {
        pcVar10 = pcVar9;
        if (uVar6 != 0) {
          if (uVar6 != 1) {
            if (uVar6 != 2) {
              if (uVar6 != 3) {
                if (uVar6 != 4) {
                  if (uVar6 != 5) {
                    if (uVar6 != 6) {
                      pcVar10 = "N3sys3msg21MsgOnMenuUnloadGlobalE" + iVar8 + 2;
                      FUN_001ebf14(&local_234,(int)"N3sys3msg21MsgOnMenuUnloadGlobalE"[iVar8 + 1]);
                    }
                    pcVar9 = pcVar10 + 1;
                    FUN_001ebf14(&local_234,(int)*pcVar10);
                  }
                  pcVar10 = pcVar9 + 1;
                  FUN_001ebf14(&local_234,(int)*pcVar9);
                }
                pcVar9 = pcVar10 + 1;
                FUN_001ebf14(&local_234,(int)*pcVar10);
              }
              pcVar10 = pcVar9 + 1;
              FUN_001ebf14(&local_234,(int)*pcVar9);
            }
            pcVar9 = pcVar10 + 1;
            FUN_001ebf14(&local_234,(int)*pcVar10);
          }
          pcVar10 = pcVar9 + 1;
          FUN_001ebf14(&local_234,(int)*pcVar9);
          if (pcVar10 == pcVar11) goto LAB_000c7d9e;
        }
        do {
          FUN_001ebf14(&local_234,(int)*pcVar10);
          FUN_001ebf14(&local_234,(int)pcVar10[1]);
          FUN_001ebf14(&local_234,(int)pcVar10[2]);
          FUN_001ebf14(&local_234,(int)pcVar10[3]);
          FUN_001ebf14(&local_234,(int)pcVar10[4]);
          FUN_001ebf14(&local_234,(int)pcVar10[5]);
          FUN_001ebf14(&local_234,(int)pcVar10[6]);
          pcVar9 = pcVar10 + 7;
          pcVar10 = pcVar10 + 8;
          FUN_001ebf14(&local_234,(int)*pcVar9);
        } while (pcVar10 != pcVar11);
      }
LAB_000c7d9e:
      uVar6 = (uint)(byte)"N3sys3msg21MsgOnMenuUnloadGlobalE"[iVar7];
      if (uVar6 == 0x45 || uVar6 == 0) goto LAB_000c7db0;
    }
    if (0 < iVar7) goto LAB_000c7c86;
LAB_000c7e26:
    iVar7 = iVar8 + iVar7;
    uVar6 = (uint)(byte)"N3sys3msg21MsgOnMenuUnloadGlobalE"[iVar7];
  } while (uVar6 != 0x45 && uVar6 != 0);
LAB_000c7db0:
  psVar2 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  FUN_000bea18(&local_230,&local_234);
  std::vector<std::string,std::allocator<std::string>>::push_back(psVar2);
  FUN_001eb408(local_230 + -0xc,auStack_238);
  iVar7 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_230 = MsgBase::deserialize + 1;
  FUN_000bf9bc(iVar7 + 0xc,&local_230);
  FUN_001eb408(local_234 + -0xc,&local_230);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar3 - iVar5 >> 2;
}



/* 0x000b7e88 initID<sys::msg::MsgOnMenuUnload> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgOnMenuUnload>() */

int initID<sys::msg::MsgOnMenuUnload>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg15MsgOnMenuUnloadE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg15MsgOnMenuUnloadE" + local_25c + iVar6;
      cVar2 = "N3sys3msg15MsgOnMenuUnloadE"[iVar6];
      pcVar11 = "N3sys3msg15MsgOnMenuUnloadE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg15MsgOnMenuUnloadE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg15MsgOnMenuUnloadE" + iVar6 + 2;
          cVar1 = "N3sys3msg15MsgOnMenuUnloadE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000c80a4;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000c80a4:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg15MsgOnMenuUnloadE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000b817c initID<sys::msg::MsgZoomOut> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgZoomOut>() */

int initID<sys::msg::MsgZoomOut>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg10MsgZoomOutE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg10MsgZoomOutE" + local_25c + iVar6;
      cVar2 = "N3sys3msg10MsgZoomOutE"[iVar6];
      pcVar11 = "N3sys3msg10MsgZoomOutE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg10MsgZoomOutE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg10MsgZoomOutE" + iVar6 + 2;
          cVar1 = "N3sys3msg10MsgZoomOutE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000c8398;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000c8398:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg10MsgZoomOutE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000b8470 initID<sys::msg::MsgPreTouch> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgPreTouch>() */

int initID<sys::msg::MsgPreTouch>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg11MsgPreTouchE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg11MsgPreTouchE" + local_25c + iVar6;
      cVar2 = "N3sys3msg11MsgPreTouchE"[iVar6];
      pcVar11 = "N3sys3msg11MsgPreTouchE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg11MsgPreTouchE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg11MsgPreTouchE" + iVar6 + 2;
          cVar1 = "N3sys3msg11MsgPreTouchE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000c868c;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000c868c:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg11MsgPreTouchE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000b8764 initID<sys::msg::MsgDeselectBack> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgDeselectBack>() */

int initID<sys::msg::MsgDeselectBack>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg15MsgDeselectBackE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg15MsgDeselectBackE" + local_25c + iVar6;
      cVar2 = "N3sys3msg15MsgDeselectBackE"[iVar6];
      pcVar11 = "N3sys3msg15MsgDeselectBackE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg15MsgDeselectBackE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg15MsgDeselectBackE" + iVar6 + 2;
          cVar1 = "N3sys3msg15MsgDeselectBackE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000c8980;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000c8980:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg15MsgDeselectBackE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000b8a58 initID<sys::msg::MsgSlideIn> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgSlideIn>() */

int initID<sys::msg::MsgSlideIn>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg10MsgSlideInE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg10MsgSlideInE" + local_25c + iVar6;
      cVar2 = "N3sys3msg10MsgSlideInE"[iVar6];
      pcVar11 = "N3sys3msg10MsgSlideInE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg10MsgSlideInE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg10MsgSlideInE" + iVar6 + 2;
          cVar1 = "N3sys3msg10MsgSlideInE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000c8c74;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000c8c74:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg10MsgSlideInE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000b8d4c initID<sys::msg::MsgZoomPic> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgZoomPic>() */

int initID<sys::msg::MsgZoomPic>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg10MsgZoomPicE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg10MsgZoomPicE" + local_25c + iVar6;
      cVar2 = "N3sys3msg10MsgZoomPicE"[iVar6];
      pcVar11 = "N3sys3msg10MsgZoomPicE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg10MsgZoomPicE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg10MsgZoomPicE" + iVar6 + 2;
          cVar1 = "N3sys3msg10MsgZoomPicE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000c8f68;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000c8f68:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg10MsgZoomPicE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000b9040 initID<sys::msg::MsgDeselectButton> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgDeselectButton>() */

int initID<sys::msg::MsgDeselectButton>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg17MsgDeselectButtonE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg17MsgDeselectButtonE" + local_25c + iVar6;
      cVar2 = "N3sys3msg17MsgDeselectButtonE"[iVar6];
      pcVar11 = "N3sys3msg17MsgDeselectButtonE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg17MsgDeselectButtonE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg17MsgDeselectButtonE" + iVar6 + 2;
          cVar1 = "N3sys3msg17MsgDeselectButtonE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000c925c;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000c925c:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg17MsgDeselectButtonE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000b9334 initID<sys::msg::MsgSwapCheckbox> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgSwapCheckbox>() */

int initID<sys::msg::MsgSwapCheckbox>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg15MsgSwapCheckboxE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg15MsgSwapCheckboxE" + local_25c + iVar6;
      cVar2 = "N3sys3msg15MsgSwapCheckboxE"[iVar6];
      pcVar11 = "N3sys3msg15MsgSwapCheckboxE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg15MsgSwapCheckboxE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg15MsgSwapCheckboxE" + iVar6 + 2;
          cVar1 = "N3sys3msg15MsgSwapCheckboxE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000c9550;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000c9550:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg15MsgSwapCheckboxE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000b9628 initID<sys::msg::MsgHideAllLevelButtons> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgHideAllLevelButtons>() */

int initID<sys::msg::MsgHideAllLevelButtons>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg22MsgHideAllLevelButtonsE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg22MsgHideAllLevelButtonsE" + local_25c + iVar6;
      cVar2 = "N3sys3msg22MsgHideAllLevelButtonsE"[iVar6];
      pcVar11 = "N3sys3msg22MsgHideAllLevelButtonsE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg22MsgHideAllLevelButtonsE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg22MsgHideAllLevelButtonsE" + iVar6 + 2;
          cVar1 = "N3sys3msg22MsgHideAllLevelButtonsE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000c9844;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000c9844:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg22MsgHideAllLevelButtonsE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000b991c initID<sys::msg::MsgActivateLevelButton> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgActivateLevelButton>() */

int initID<sys::msg::MsgActivateLevelButton>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg22MsgActivateLevelButtonE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg22MsgActivateLevelButtonE" + local_25c + iVar6;
      cVar2 = "N3sys3msg22MsgActivateLevelButtonE"[iVar6];
      pcVar11 = "N3sys3msg22MsgActivateLevelButtonE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg22MsgActivateLevelButtonE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg22MsgActivateLevelButtonE" + iVar6 + 2;
          cVar1 = "N3sys3msg22MsgActivateLevelButtonE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000c9b38;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000c9b38:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg22MsgActivateLevelButtonE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000b9c10 initID<sys::msg::MsgOnMenuLoadGlobalPost> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgOnMenuLoadGlobalPost>() */

int initID<sys::msg::MsgOnMenuLoadGlobalPost>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg23MsgOnMenuLoadGlobalPostE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg23MsgOnMenuLoadGlobalPostE" + local_25c + iVar6;
      cVar2 = "N3sys3msg23MsgOnMenuLoadGlobalPostE"[iVar6];
      pcVar11 = "N3sys3msg23MsgOnMenuLoadGlobalPostE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg23MsgOnMenuLoadGlobalPostE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg23MsgOnMenuLoadGlobalPostE" + iVar6 + 2;
          cVar1 = "N3sys3msg23MsgOnMenuLoadGlobalPostE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000c9e2c;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000c9e2c:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg23MsgOnMenuLoadGlobalPostE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000b9f04 initID<sys::msg::MsgOnMenuLoadGlobal> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgOnMenuLoadGlobal>() */

int initID<sys::msg::MsgOnMenuLoadGlobal>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg19MsgOnMenuLoadGlobalE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg19MsgOnMenuLoadGlobalE" + local_25c + iVar6;
      cVar2 = "N3sys3msg19MsgOnMenuLoadGlobalE"[iVar6];
      pcVar11 = "N3sys3msg19MsgOnMenuLoadGlobalE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg19MsgOnMenuLoadGlobalE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg19MsgOnMenuLoadGlobalE" + iVar6 + 2;
          cVar1 = "N3sys3msg19MsgOnMenuLoadGlobalE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000ca120;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000ca120:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg19MsgOnMenuLoadGlobalE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000ba1f8 initID<sys::msg::MsgOnMenuLoad> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgOnMenuLoad>() */

int initID<sys::msg::MsgOnMenuLoad>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg13MsgOnMenuLoadE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg13MsgOnMenuLoadE" + local_25c + iVar6;
      cVar2 = "N3sys3msg13MsgOnMenuLoadE"[iVar6];
      pcVar11 = "N3sys3msg13MsgOnMenuLoadE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg13MsgOnMenuLoadE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg13MsgOnMenuLoadE" + iVar6 + 2;
          cVar1 = "N3sys3msg13MsgOnMenuLoadE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000ca414;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000ca414:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg13MsgOnMenuLoadE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000ba4ec initID<sys::msg::MsgStartAEAnim> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgStartAEAnim>() */

int initID<sys::msg::MsgStartAEAnim>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg14MsgStartAEAnimE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg14MsgStartAEAnimE" + local_25c + iVar6;
      cVar2 = "N3sys3msg14MsgStartAEAnimE"[iVar6];
      pcVar11 = "N3sys3msg14MsgStartAEAnimE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg14MsgStartAEAnimE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg14MsgStartAEAnimE" + iVar6 + 2;
          cVar1 = "N3sys3msg14MsgStartAEAnimE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000ca708;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000ca708:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg14MsgStartAEAnimE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000ba7e0 initID<sys::msg::MsgStartFader> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgStartFader>() */

int initID<sys::msg::MsgStartFader>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg13MsgStartFaderE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg13MsgStartFaderE" + local_25c + iVar6;
      cVar2 = "N3sys3msg13MsgStartFaderE"[iVar6];
      pcVar11 = "N3sys3msg13MsgStartFaderE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg13MsgStartFaderE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg13MsgStartFaderE" + iVar6 + 2;
          cVar1 = "N3sys3msg13MsgStartFaderE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000ca9fc;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000ca9fc:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg13MsgStartFaderE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000baad4 initID<sys::msg::MsgTimerFinished> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgTimerFinished>() */

int initID<sys::msg::MsgTimerFinished>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg16MsgTimerFinishedE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg16MsgTimerFinishedE" + local_25c + iVar6;
      cVar2 = "N3sys3msg16MsgTimerFinishedE"[iVar6];
      pcVar11 = "N3sys3msg16MsgTimerFinishedE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg16MsgTimerFinishedE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg16MsgTimerFinishedE" + iVar6 + 2;
          cVar1 = "N3sys3msg16MsgTimerFinishedE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000cacf0;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000cacf0:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg16MsgTimerFinishedE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000badc8 initID<sys::msg::MsgStartMenuTimer> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgStartMenuTimer>() */

int initID<sys::msg::MsgStartMenuTimer>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg17MsgStartMenuTimerE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg17MsgStartMenuTimerE" + local_25c + iVar6;
      cVar2 = "N3sys3msg17MsgStartMenuTimerE"[iVar6];
      pcVar11 = "N3sys3msg17MsgStartMenuTimerE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg17MsgStartMenuTimerE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg17MsgStartMenuTimerE" + iVar6 + 2;
          cVar1 = "N3sys3msg17MsgStartMenuTimerE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000cafe4;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000cafe4:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg17MsgStartMenuTimerE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000bb0bc initID<sys::msg::MsgPlayMusic> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgPlayMusic>() */

int initID<sys::msg::MsgPlayMusic>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg12MsgPlayMusicE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg12MsgPlayMusicE" + local_25c + iVar6;
      cVar2 = "N3sys3msg12MsgPlayMusicE"[iVar6];
      pcVar11 = "N3sys3msg12MsgPlayMusicE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg12MsgPlayMusicE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg12MsgPlayMusicE" + iVar6 + 2;
          cVar1 = "N3sys3msg12MsgPlayMusicE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000cb2d8;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000cb2d8:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg12MsgPlayMusicE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000bb3b0 initID<sys::msg::MsgSpendPapayas> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgSpendPapayas>() */

int initID<sys::msg::MsgSpendPapayas>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg15MsgSpendPapayasE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg15MsgSpendPapayasE" + local_25c + iVar6;
      cVar2 = "N3sys3msg15MsgSpendPapayasE"[iVar6];
      pcVar11 = "N3sys3msg15MsgSpendPapayasE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg15MsgSpendPapayasE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg15MsgSpendPapayasE" + iVar6 + 2;
          cVar1 = "N3sys3msg15MsgSpendPapayasE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000cb5cc;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000cb5cc:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg15MsgSpendPapayasE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000bb6a4 initID<sys::msg::MsgPapayaRecommend> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgPapayaRecommend>() */

int initID<sys::msg::MsgPapayaRecommend>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg18MsgPapayaRecommendE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg18MsgPapayaRecommendE" + local_25c + iVar6;
      cVar2 = "N3sys3msg18MsgPapayaRecommendE"[iVar6];
      pcVar11 = "N3sys3msg18MsgPapayaRecommendE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg18MsgPapayaRecommendE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg18MsgPapayaRecommendE" + iVar6 + 2;
          cVar1 = "N3sys3msg18MsgPapayaRecommendE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000cb8c0;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000cb8c0:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg18MsgPapayaRecommendE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000bb998 initID<sys::msg::MsgPapayaNews> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgPapayaNews>() */

int initID<sys::msg::MsgPapayaNews>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg13MsgPapayaNewsE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg13MsgPapayaNewsE" + local_25c + iVar6;
      cVar2 = "N3sys3msg13MsgPapayaNewsE"[iVar6];
      pcVar11 = "N3sys3msg13MsgPapayaNewsE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg13MsgPapayaNewsE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg13MsgPapayaNewsE" + iVar6 + 2;
          cVar1 = "N3sys3msg13MsgPapayaNewsE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000cbbb4;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000cbbb4:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg13MsgPapayaNewsE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000bbc8c initID<sys::msg::MsgShowPapaya> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowPapaya>() */

int initID<sys::msg::MsgShowPapaya>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg13MsgShowPapayaE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg13MsgShowPapayaE" + local_25c + iVar6;
      cVar2 = "N3sys3msg13MsgShowPapayaE"[iVar6];
      pcVar11 = "N3sys3msg13MsgShowPapayaE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg13MsgShowPapayaE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg13MsgShowPapayaE" + iVar6 + 2;
          cVar1 = "N3sys3msg13MsgShowPapayaE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000cbea8;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000cbea8:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg13MsgShowPapayaE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000bbf80 initID<sys::msg::MsgHidePapayaBanner> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgHidePapayaBanner>() */

int initID<sys::msg::MsgHidePapayaBanner>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg19MsgHidePapayaBannerE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg19MsgHidePapayaBannerE" + local_25c + iVar6;
      cVar2 = "N3sys3msg19MsgHidePapayaBannerE"[iVar6];
      pcVar11 = "N3sys3msg19MsgHidePapayaBannerE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg19MsgHidePapayaBannerE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg19MsgHidePapayaBannerE" + iVar6 + 2;
          cVar1 = "N3sys3msg19MsgHidePapayaBannerE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000cc19c;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000cc19c:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg19MsgHidePapayaBannerE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000bc274 initID<sys::msg::MsgShowPapayaBanner> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowPapayaBanner>() */

int initID<sys::msg::MsgShowPapayaBanner>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg19MsgShowPapayaBannerE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg19MsgShowPapayaBannerE" + local_25c + iVar6;
      cVar2 = "N3sys3msg19MsgShowPapayaBannerE"[iVar6];
      pcVar11 = "N3sys3msg19MsgShowPapayaBannerE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg19MsgShowPapayaBannerE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg19MsgShowPapayaBannerE" + iVar6 + 2;
          cVar1 = "N3sys3msg19MsgShowPapayaBannerE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000cc490;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000cc490:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg19MsgShowPapayaBannerE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000bc568 initID<sys::msg::MsgShowAchievements> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowAchievements>() */

int initID<sys::msg::MsgShowAchievements>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg19MsgShowAchievementsE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg19MsgShowAchievementsE" + local_25c + iVar6;
      cVar2 = "N3sys3msg19MsgShowAchievementsE"[iVar6];
      pcVar11 = "N3sys3msg19MsgShowAchievementsE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg19MsgShowAchievementsE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg19MsgShowAchievementsE" + iVar6 + 2;
          cVar1 = "N3sys3msg19MsgShowAchievementsE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000cc784;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000cc784:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg19MsgShowAchievementsE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000bc85c initID<sys::msg::MsgShowBuyAds> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowBuyAds>() */

int initID<sys::msg::MsgShowBuyAds>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg13MsgShowBuyAdsE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg13MsgShowBuyAdsE" + local_25c + iVar6;
      cVar2 = "N3sys3msg13MsgShowBuyAdsE"[iVar6];
      pcVar11 = "N3sys3msg13MsgShowBuyAdsE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg13MsgShowBuyAdsE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg13MsgShowBuyAdsE" + iVar6 + 2;
          cVar1 = "N3sys3msg13MsgShowBuyAdsE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000cca78;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000cca78:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg13MsgShowBuyAdsE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000bcb50 initID<sys::msg::MsgShowBuyPOTD> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowBuyPOTD>() */

int initID<sys::msg::MsgShowBuyPOTD>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg14MsgShowBuyPOTDE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg14MsgShowBuyPOTDE" + local_25c + iVar6;
      cVar2 = "N3sys3msg14MsgShowBuyPOTDE"[iVar6];
      pcVar11 = "N3sys3msg14MsgShowBuyPOTDE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg14MsgShowBuyPOTDE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg14MsgShowBuyPOTDE" + iVar6 + 2;
          cVar1 = "N3sys3msg14MsgShowBuyPOTDE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000ccd6c;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000ccd6c:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg14MsgShowBuyPOTDE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000bce44 initID<sys::msg::MsgShowBuyPack> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowBuyPack>() */

int initID<sys::msg::MsgShowBuyPack>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg14MsgShowBuyPackE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg14MsgShowBuyPackE" + local_25c + iVar6;
      cVar2 = "N3sys3msg14MsgShowBuyPackE"[iVar6];
      pcVar11 = "N3sys3msg14MsgShowBuyPackE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg14MsgShowBuyPackE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg14MsgShowBuyPackE" + iVar6 + 2;
          cVar1 = "N3sys3msg14MsgShowBuyPackE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000cd060;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000cd060:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg14MsgShowBuyPackE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000bd138 initID<sys::msg::MsgShowBuyGame> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowBuyGame>() */

int initID<sys::msg::MsgShowBuyGame>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg14MsgShowBuyGameE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg14MsgShowBuyGameE" + local_25c + iVar6;
      cVar2 = "N3sys3msg14MsgShowBuyGameE"[iVar6];
      pcVar11 = "N3sys3msg14MsgShowBuyGameE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg14MsgShowBuyGameE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg14MsgShowBuyGameE" + iVar6 + 2;
          cVar1 = "N3sys3msg14MsgShowBuyGameE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000cd354;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000cd354:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg14MsgShowBuyGameE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000bd42c initID<sys::msg::MsgGoToPOTDMenu> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgGoToPOTDMenu>() */

int initID<sys::msg::MsgGoToPOTDMenu>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg15MsgGoToPOTDMenuE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg15MsgGoToPOTDMenuE" + local_25c + iVar6;
      cVar2 = "N3sys3msg15MsgGoToPOTDMenuE"[iVar6];
      pcVar11 = "N3sys3msg15MsgGoToPOTDMenuE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg15MsgGoToPOTDMenuE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg15MsgGoToPOTDMenuE" + iVar6 + 2;
          cVar1 = "N3sys3msg15MsgGoToPOTDMenuE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000cd648;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000cd648:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg15MsgGoToPOTDMenuE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000bd720 initID<sys::msg::MsgShowLeaderboard> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowLeaderboard>() */

int initID<sys::msg::MsgShowLeaderboard>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg18MsgShowLeaderboardE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg18MsgShowLeaderboardE" + local_25c + iVar6;
      cVar2 = "N3sys3msg18MsgShowLeaderboardE"[iVar6];
      pcVar11 = "N3sys3msg18MsgShowLeaderboardE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg18MsgShowLeaderboardE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg18MsgShowLeaderboardE" + iVar6 + 2;
          cVar1 = "N3sys3msg18MsgShowLeaderboardE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000cd93c;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000cd93c:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg18MsgShowLeaderboardE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000bda14 initID<sys::msg::MsgLoadMenuContext> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgLoadMenuContext>() */

int initID<sys::msg::MsgLoadMenuContext>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg18MsgLoadMenuContextE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg18MsgLoadMenuContextE" + local_25c + iVar6;
      cVar2 = "N3sys3msg18MsgLoadMenuContextE"[iVar6];
      pcVar11 = "N3sys3msg18MsgLoadMenuContextE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg18MsgLoadMenuContextE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg18MsgLoadMenuContextE" + iVar6 + 2;
          cVar1 = "N3sys3msg18MsgLoadMenuContextE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000cdc30;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000cdc30:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg18MsgLoadMenuContextE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000bdd08 initID<sys::msg::MsgLoadLevel> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgLoadLevel>() */

int initID<sys::msg::MsgLoadLevel>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg12MsgLoadLevelE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg12MsgLoadLevelE" + local_25c + iVar6;
      cVar2 = "N3sys3msg12MsgLoadLevelE"[iVar6];
      pcVar11 = "N3sys3msg12MsgLoadLevelE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg12MsgLoadLevelE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg12MsgLoadLevelE" + iVar6 + 2;
          cVar1 = "N3sys3msg12MsgLoadLevelE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000cdf24;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000cdf24:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg12MsgLoadLevelE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000bdffc initID<sys::msg::MsgLoadMenu> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgLoadMenu>() */

int initID<sys::msg::MsgLoadMenu>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg11MsgLoadMenuE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg11MsgLoadMenuE" + local_25c + iVar6;
      cVar2 = "N3sys3msg11MsgLoadMenuE"[iVar6];
      pcVar11 = "N3sys3msg11MsgLoadMenuE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg11MsgLoadMenuE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg11MsgLoadMenuE" + iVar6 + 2;
          cVar1 = "N3sys3msg11MsgLoadMenuE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000ce218;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000ce218:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg11MsgLoadMenuE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000be2f0 initID<sys::msg::MsgButtonOnExitGlobal> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgButtonOnExitGlobal>() */

int initID<sys::msg::MsgButtonOnExitGlobal>(void)

{
  int *piVar1;
  string *psVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  int iVar13;
  int iVar12;
  undefined1 auStack_238 [4];
  undefined1 *local_234;
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar1 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar3 = piVar1[1];
  iVar5 = *piVar1;
  local_234 = &DAT_00242a14;
  FUN_000bea48(&local_234);
  uVar6 = 0x33;
  iVar7 = 1;
  do {
    while( true ) {
      if (uVar6 - 0x30 < 10) {
        pbVar4 = (byte *)("N3sys3msg21MsgButtonOnExitGlobalE" + iVar7);
        iVar13 = 0;
        do {
          iVar12 = iVar13 + 1;
          local_22c[iVar13] = (char)uVar6;
          pbVar4 = pbVar4 + 1;
          uVar6 = (uint)*pbVar4;
          iVar8 = iVar7 + iVar12;
          iVar13 = iVar12;
        } while (uVar6 - 0x30 < 10);
      }
      else {
        iVar12 = 0;
        iVar8 = iVar7;
      }
      local_22c[iVar12] = '\0';
      iVar7 = atoi(local_22c);
      if (*(int *)(local_234 + -0xc) == 0) break;
      FUN_001ebd3c(&local_234,&DAT_002146c8,2);
      if (iVar7 < 1) goto LAB_000ce53e;
LAB_000ce39e:
      iVar7 = iVar7 + iVar8;
      pcVar11 = "N3sys3msg21MsgButtonOnExitGlobalE" + iVar7;
      pcVar9 = "N3sys3msg21MsgButtonOnExitGlobalE" + iVar8 + 1;
      uVar6 = (uint)(pcVar11 + ~(uint)("N3sys3msg21MsgButtonOnExitGlobalE" + iVar8)) & 7;
      FUN_001ebf14(&local_234,(int)"N3sys3msg21MsgButtonOnExitGlobalE"[iVar8]);
      if (pcVar9 != pcVar11) {
        pcVar10 = pcVar9;
        if (uVar6 != 0) {
          if (uVar6 != 1) {
            if (uVar6 != 2) {
              if (uVar6 != 3) {
                if (uVar6 != 4) {
                  if (uVar6 != 5) {
                    if (uVar6 != 6) {
                      pcVar10 = "N3sys3msg21MsgButtonOnExitGlobalE" + iVar8 + 2;
                      FUN_001ebf14(&local_234,(int)"N3sys3msg21MsgButtonOnExitGlobalE"[iVar8 + 1]);
                    }
                    pcVar9 = pcVar10 + 1;
                    FUN_001ebf14(&local_234,(int)*pcVar10);
                  }
                  pcVar10 = pcVar9 + 1;
                  FUN_001ebf14(&local_234,(int)*pcVar9);
                }
                pcVar9 = pcVar10 + 1;
                FUN_001ebf14(&local_234,(int)*pcVar10);
              }
              pcVar10 = pcVar9 + 1;
              FUN_001ebf14(&local_234,(int)*pcVar9);
            }
            pcVar9 = pcVar10 + 1;
            FUN_001ebf14(&local_234,(int)*pcVar10);
          }
          pcVar10 = pcVar9 + 1;
          FUN_001ebf14(&local_234,(int)*pcVar9);
          if (pcVar10 == pcVar11) goto LAB_000ce4b6;
        }
        do {
          FUN_001ebf14(&local_234,(int)*pcVar10);
          FUN_001ebf14(&local_234,(int)pcVar10[1]);
          FUN_001ebf14(&local_234,(int)pcVar10[2]);
          FUN_001ebf14(&local_234,(int)pcVar10[3]);
          FUN_001ebf14(&local_234,(int)pcVar10[4]);
          FUN_001ebf14(&local_234,(int)pcVar10[5]);
          FUN_001ebf14(&local_234,(int)pcVar10[6]);
          pcVar9 = pcVar10 + 7;
          pcVar10 = pcVar10 + 8;
          FUN_001ebf14(&local_234,(int)*pcVar9);
        } while (pcVar10 != pcVar11);
      }
LAB_000ce4b6:
      uVar6 = (uint)(byte)"N3sys3msg21MsgButtonOnExitGlobalE"[iVar7];
      if (uVar6 == 0x45 || uVar6 == 0) goto LAB_000ce4c8;
    }
    if (0 < iVar7) goto LAB_000ce39e;
LAB_000ce53e:
    iVar7 = iVar8 + iVar7;
    uVar6 = (uint)(byte)"N3sys3msg21MsgButtonOnExitGlobalE"[iVar7];
  } while (uVar6 != 0x45 && uVar6 != 0);
LAB_000ce4c8:
  psVar2 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  FUN_000bea18(&local_230,&local_234);
  std::vector<std::string,std::allocator<std::string>>::push_back(psVar2);
  FUN_001eb408(local_230 + -0xc,auStack_238);
  iVar7 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_230 = MsgBase::deserialize + 1;
  FUN_000bf9bc(iVar7 + 0xc,&local_230);
  FUN_001eb408(local_234 + -0xc,&local_230);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar3 - iVar5 >> 2;
}



/* 0x000be5a0 initID<sys::msg::MsgButtonOnEnterGlobal> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgButtonOnEnterGlobal>() */

int initID<sys::msg::MsgButtonOnEnterGlobal>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg22MsgButtonOnEnterGlobalE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg22MsgButtonOnEnterGlobalE" + local_25c + iVar6;
      cVar2 = "N3sys3msg22MsgButtonOnEnterGlobalE"[iVar6];
      pcVar11 = "N3sys3msg22MsgButtonOnEnterGlobalE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg22MsgButtonOnEnterGlobalE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg22MsgButtonOnEnterGlobalE" + iVar6 + 2;
          cVar1 = "N3sys3msg22MsgButtonOnEnterGlobalE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000ce7bc;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000ce7bc:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg22MsgButtonOnEnterGlobalE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000be894 initID<sys::msg::MsgButtonPressedGlobal> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgButtonPressedGlobal>() */

int initID<sys::msg::MsgButtonPressedGlobal>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg22MsgButtonPressedGlobalE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg22MsgButtonPressedGlobalE" + local_25c + iVar6;
      cVar2 = "N3sys3msg22MsgButtonPressedGlobalE"[iVar6];
      pcVar11 = "N3sys3msg22MsgButtonPressedGlobalE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg22MsgButtonPressedGlobalE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg22MsgButtonPressedGlobalE" + iVar6 + 2;
          cVar1 = "N3sys3msg22MsgButtonPressedGlobalE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000ceab0;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000ceab0:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg22MsgButtonPressedGlobalE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000beb88 initID<sys::msg::MsgDoneSelectionScale> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgDoneSelectionScale>() */

int initID<sys::msg::MsgDoneSelectionScale>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg21MsgDoneSelectionScaleE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg21MsgDoneSelectionScaleE" + local_25c + iVar6;
      cVar2 = "N3sys3msg21MsgDoneSelectionScaleE"[iVar6];
      pcVar11 = "N3sys3msg21MsgDoneSelectionScaleE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg21MsgDoneSelectionScaleE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg21MsgDoneSelectionScaleE" + iVar6 + 2;
          cVar1 = "N3sys3msg21MsgDoneSelectionScaleE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000ceda4;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000ceda4:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg21MsgDoneSelectionScaleE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000bee7c initID<sys::msg::MsgLevelSelected> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgLevelSelected>() */

int initID<sys::msg::MsgLevelSelected>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg16MsgLevelSelectedE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg16MsgLevelSelectedE" + local_25c + iVar6;
      cVar2 = "N3sys3msg16MsgLevelSelectedE"[iVar6];
      pcVar11 = "N3sys3msg16MsgLevelSelectedE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg16MsgLevelSelectedE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg16MsgLevelSelectedE" + iVar6 + 2;
          cVar1 = "N3sys3msg16MsgLevelSelectedE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000cf098;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000cf098:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg16MsgLevelSelectedE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000bf170 initID<sys::msg::MsgMenuLevelDone> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgMenuLevelDone>() */

int initID<sys::msg::MsgMenuLevelDone>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg16MsgMenuLevelDoneE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg16MsgMenuLevelDoneE" + local_25c + iVar6;
      cVar2 = "N3sys3msg16MsgMenuLevelDoneE"[iVar6];
      pcVar11 = "N3sys3msg16MsgMenuLevelDoneE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg16MsgMenuLevelDoneE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg16MsgMenuLevelDoneE" + iVar6 + 2;
          cVar1 = "N3sys3msg16MsgMenuLevelDoneE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000cf38c;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000cf38c:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg16MsgMenuLevelDoneE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000bf464 initID<sys::msg::MsgButtonPressed> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgButtonPressed>() */

int initID<sys::msg::MsgButtonPressed>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg16MsgButtonPressedE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg16MsgButtonPressedE" + local_25c + iVar6;
      cVar2 = "N3sys3msg16MsgButtonPressedE"[iVar6];
      pcVar11 = "N3sys3msg16MsgButtonPressedE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg16MsgButtonPressedE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg16MsgButtonPressedE" + iVar6 + 2;
          cVar1 = "N3sys3msg16MsgButtonPressedE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000cf680;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000cf680:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg16MsgButtonPressedE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000bf758 initID<sys::msg::MsgMenu> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgMenu>() */

int initID<sys::msg::MsgMenu>(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int *piVar3;
  undefined *puVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined *puVar11;
  undefined *puVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = &sys::msg::MsgMenu::typeinfo_name + local_25c;
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      puVar4 = &sys::msg::MsgMenu::typeinfo_name + local_25c + iVar6;
      uVar2 = (&sys::msg::MsgMenu::typeinfo_name)[iVar6];
      puVar11 = &UNK_0021e379 + iVar6;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = uVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (puVar11 != puVar4) {
        if (((uint)(puVar4 + ~(uint)(&sys::msg::MsgMenu::typeinfo_name + iVar6)) & 1) != 0) {
          puVar11 = &DAT_0021e37a + iVar6;
          uVar1 = (&UNK_0021e379)[iVar6];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            uVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = uVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            uVar2 = 0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = uVar2;
          }
          if (puVar11 == puVar4) goto LAB_000cf974;
        }
        do {
          puVar12 = puVar11 + 1;
          uVar1 = *puVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            uVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = uVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            uVar2 = 0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = uVar2;
          }
          puVar11 = puVar11 + 2;
          uVar1 = *puVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            uVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = uVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (puVar11 != puVar4);
      }
    }
LAB_000cf974:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)(&sys::msg::MsgMenu::typeinfo_name)[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000bfa4c initID<sys::msg::MsgBackground> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgBackground>() */

int initID<sys::msg::MsgBackground>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg13MsgBackgroundE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg13MsgBackgroundE" + local_25c + iVar6;
      cVar2 = "N3sys3msg13MsgBackgroundE"[iVar6];
      pcVar11 = "N3sys3msg13MsgBackgroundE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg13MsgBackgroundE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg13MsgBackgroundE" + iVar6 + 2;
          cVar1 = "N3sys3msg13MsgBackgroundE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000cfc68;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000cfc68:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg13MsgBackgroundE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000bfd40 initID<sys::msg::MsgPause> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgPause>() */

int initID<sys::msg::MsgPause>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg8MsgPauseE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg8MsgPauseE" + local_25c + iVar6;
      cVar2 = "N3sys3msg8MsgPauseE"[iVar6];
      pcVar11 = "N3sys3msg8MsgPauseE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg8MsgPauseE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg8MsgPauseE" + iVar6 + 2;
          cVar1 = "N3sys3msg8MsgPauseE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000cff5c;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000cff5c:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg8MsgPauseE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000c0034 initID<sys::msg::MsgTouchDrag> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgTouchDrag>() */

int initID<sys::msg::MsgTouchDrag>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg12MsgTouchDragE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg12MsgTouchDragE" + local_25c + iVar6;
      cVar2 = "N3sys3msg12MsgTouchDragE"[iVar6];
      pcVar11 = "N3sys3msg12MsgTouchDragE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg12MsgTouchDragE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg12MsgTouchDragE" + iVar6 + 2;
          cVar1 = "N3sys3msg12MsgTouchDragE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000d0250;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000d0250:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg12MsgTouchDragE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000c0328 initID<sys::msg::MsgTouchUp> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgTouchUp>() */

int initID<sys::msg::MsgTouchUp>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg10MsgTouchUpE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg10MsgTouchUpE" + local_25c + iVar6;
      cVar2 = "N3sys3msg10MsgTouchUpE"[iVar6];
      pcVar11 = "N3sys3msg10MsgTouchUpE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg10MsgTouchUpE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg10MsgTouchUpE" + iVar6 + 2;
          cVar1 = "N3sys3msg10MsgTouchUpE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000d0544;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000d0544:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg10MsgTouchUpE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000c061c initID<sys::msg::MsgTouchDown> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgTouchDown>() */

int initID<sys::msg::MsgTouchDown>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg12MsgTouchDownE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg12MsgTouchDownE" + local_25c + iVar6;
      cVar2 = "N3sys3msg12MsgTouchDownE"[iVar6];
      pcVar11 = "N3sys3msg12MsgTouchDownE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg12MsgTouchDownE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg12MsgTouchDownE" + iVar6 + 2;
          cVar1 = "N3sys3msg12MsgTouchDownE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000d0838;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000d0838:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg12MsgTouchDownE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000c0d94 GameUtils::CubicInterpolate */

/* GameUtils::CubicInterpolate(float, float, float, float, float) */

float GameUtils::CubicInterpolate
                (float param_1,float param_2,float param_3,float param_4,float param_5)

{
  float in_r0;
  float in_r1;
  float in_r2;
  float in_r3;
  float fVar1;
  float in_stack_00000000;
  
  fVar1 = ((in_r1 - in_r0) + in_r3) - in_r2;
  return in_r1 + ((in_r2 - in_r0) +
                 (((in_r0 - in_r1) + fVar1 * in_stack_00000000) - fVar1) * in_stack_00000000) *
                 in_stack_00000000;
}



/* 0x000c0dd4 GameUtils::utf8TOwstring */

/* GameUtils::utf8TOwstring(char const*, std::wstring&) */

void GameUtils::utf8TOwstring(char *param_1,wstring *param_2)

{
  uint uVar1;
  byte *pbVar2;
  byte bVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  
  bVar3 = *param_1;
  if (bVar3 == 0) {
    FUN_001e9b0c(param_2,1,0);
    iVar6 = 0;
    goto LAB_000d0ed8;
  }
  iVar5 = 0;
  pbVar2 = (byte *)param_1;
  do {
    while (((int)((uint)bVar3 << 0x18) < 0 && (bVar3 < 0xc0))) {
      pbVar2 = pbVar2 + 1;
      bVar3 = *pbVar2;
      if (bVar3 == 0) goto LAB_000d0e02;
    }
    pbVar2 = pbVar2 + 1;
    bVar3 = *pbVar2;
    iVar5 = iVar5 + 1;
  } while (bVar3 != 0);
LAB_000d0e02:
  FUN_001e9b0c(param_2,iVar5 + 1,0);
  iVar6 = 0;
  if (iVar5 == 0) goto LAB_000d0ed8;
  uVar1 = (uint)(byte)*param_1;
  uVar10 = iVar5 - 1U & 3;
  if ((int)(uVar1 << 0x18) < 0) {
    if (uVar1 < 0xe0) {
      iVar7 = 2;
      uVar1 = ((byte)param_1[1] & 0x3f) + (uVar1 & 0x1f) * 0x40;
    }
    else if (uVar1 < 0xf0) {
      iVar7 = 3;
      uVar1 = ((byte)param_1[2] & 0x3f) + uVar1 * 0x1000 + ((byte)param_1[1] & 0x3f) * 0x40 & 0xffff
      ;
    }
    else {
      iVar7 = 4;
      uVar1 = 0x20;
    }
  }
  else {
    iVar7 = 1;
  }
  puVar4 = *(uint **)param_2;
  if (-1 < (int)puVar4[-1]) {
    FUN_001e9144(param_2);
    puVar4 = *(uint **)param_2;
  }
  *puVar4 = uVar1;
  iVar6 = 1;
  if (iVar5 != 1) {
    if (uVar10 != 0) {
      iVar9 = iVar7;
      if (uVar10 != 1) {
        iVar8 = iVar7;
        if (uVar10 != 2) {
          uVar1 = (uint)(byte)param_1[iVar7];
          if ((int)(uVar1 << 0x18) < 0) {
            if (uVar1 < 0xe0) {
              iVar8 = iVar7 + 2;
              uVar1 = ((byte)param_1[iVar7 + 1] & 0x3f) + (uVar1 & 0x1f) * 0x40;
            }
            else if (uVar1 < 0xf0) {
              iVar8 = iVar7 + 3;
              uVar1 = ((byte)param_1[iVar7 + 2] & 0x3f) + uVar1 * 0x1000 +
                      ((byte)param_1[iVar7 + 1] & 0x3f) * 0x40 & 0xffff;
            }
            else {
              iVar8 = iVar7 + 4;
              uVar1 = 0x20;
            }
          }
          else {
            iVar8 = iVar7 + 1;
          }
          iVar6 = *(int *)param_2;
          if (-1 < *(int *)(iVar6 + -4)) {
            FUN_001e9144(param_2);
            iVar6 = *(int *)param_2;
          }
          *(uint *)(iVar6 + 4) = uVar1;
          iVar6 = 2;
        }
        uVar1 = (uint)(byte)param_1[iVar8];
        if ((int)(uVar1 << 0x18) < 0) {
          if (uVar1 < 0xe0) {
            iVar9 = iVar8 + 2;
            uVar1 = ((byte)param_1[iVar8 + 1] & 0x3f) + (uVar1 & 0x1f) * 0x40;
          }
          else if (uVar1 < 0xf0) {
            iVar9 = iVar8 + 3;
            uVar1 = ((byte)param_1[iVar8 + 2] & 0x3f) + uVar1 * 0x1000 +
                    ((byte)param_1[iVar8 + 1] & 0x3f) * 0x40 & 0xffff;
          }
          else {
            iVar9 = iVar8 + 4;
            uVar1 = 0x20;
          }
        }
        else {
          iVar9 = iVar8 + 1;
        }
        iVar7 = *(int *)param_2;
        if (-1 < *(int *)(iVar7 + -4)) {
          FUN_001e9144(param_2);
          iVar7 = *(int *)param_2;
        }
        *(uint *)(iVar7 + iVar6 * 4) = uVar1;
        iVar6 = iVar6 + 1;
      }
      uVar1 = (uint)(byte)param_1[iVar9];
      if ((int)(uVar1 << 0x18) < 0) {
        if (uVar1 < 0xe0) {
          iVar7 = iVar9 + 2;
          uVar1 = ((byte)param_1[iVar9 + 1] & 0x3f) + (uVar1 & 0x1f) * 0x40;
        }
        else if (uVar1 < 0xf0) {
          iVar7 = iVar9 + 3;
          uVar1 = ((byte)param_1[iVar9 + 2] & 0x3f) + uVar1 * 0x1000 +
                  ((byte)param_1[iVar9 + 1] & 0x3f) * 0x40 & 0xffff;
        }
        else {
          iVar7 = iVar9 + 4;
          uVar1 = 0x20;
        }
      }
      else {
        iVar7 = iVar9 + 1;
      }
      iVar9 = *(int *)param_2;
      if (-1 < *(int *)(iVar9 + -4)) {
        FUN_001e9144(param_2);
        iVar9 = *(int *)param_2;
      }
      *(uint *)(iVar9 + iVar6 * 4) = uVar1;
      iVar6 = iVar6 + 1;
      if (iVar6 == iVar5) goto LAB_000d0ed6;
    }
    do {
      uVar1 = (uint)(byte)param_1[iVar7];
      if ((int)(uVar1 << 0x18) < 0) {
        if (uVar1 < 0xe0) {
          iVar9 = iVar7 + 2;
          uVar1 = ((byte)param_1[iVar7 + 1] & 0x3f) + (uVar1 & 0x1f) * 0x40;
        }
        else if (uVar1 < 0xf0) {
          iVar9 = iVar7 + 3;
          uVar1 = ((byte)param_1[iVar7 + 2] & 0x3f) + uVar1 * 0x1000 +
                  ((byte)param_1[iVar7 + 1] & 0x3f) * 0x40 & 0xffff;
        }
        else {
          iVar9 = iVar7 + 4;
          uVar1 = 0x20;
        }
      }
      else {
        iVar9 = iVar7 + 1;
      }
      iVar7 = *(int *)param_2;
      if (-1 < *(int *)(iVar7 + -4)) {
        FUN_001e9144(param_2);
        iVar7 = *(int *)param_2;
      }
      *(uint *)(iVar7 + iVar6 * 4) = uVar1;
      uVar1 = (uint)(byte)param_1[iVar9];
      if ((int)(uVar1 << 0x18) < 0) {
        if (uVar1 < 0xe0) {
          iVar7 = iVar9 + 2;
          uVar1 = ((byte)param_1[iVar9 + 1] & 0x3f) + (uVar1 & 0x1f) * 0x40;
        }
        else if (uVar1 < 0xf0) {
          iVar7 = iVar9 + 3;
          uVar1 = ((byte)param_1[iVar9 + 2] & 0x3f) + uVar1 * 0x1000 +
                  ((byte)param_1[iVar9 + 1] & 0x3f) * 0x40 & 0xffff;
        }
        else {
          iVar7 = iVar9 + 4;
          uVar1 = 0x20;
        }
      }
      else {
        iVar7 = iVar9 + 1;
      }
      iVar9 = *(int *)param_2;
      if (-1 < *(int *)(iVar9 + -4)) {
        FUN_001e9144(param_2);
        iVar9 = *(int *)param_2;
      }
      *(uint *)(iVar9 + (iVar6 + 1) * 4) = uVar1;
      uVar1 = (uint)(byte)param_1[iVar7];
      if ((int)(uVar1 << 0x18) < 0) {
        if (uVar1 < 0xe0) {
          iVar9 = iVar7 + 2;
          uVar1 = ((byte)param_1[iVar7 + 1] & 0x3f) + (uVar1 & 0x1f) * 0x40;
        }
        else if (uVar1 < 0xf0) {
          iVar9 = iVar7 + 3;
          uVar1 = ((byte)param_1[iVar7 + 2] & 0x3f) + uVar1 * 0x1000 +
                  ((byte)param_1[iVar7 + 1] & 0x3f) * 0x40 & 0xffff;
        }
        else {
          iVar9 = iVar7 + 4;
          uVar1 = 0x20;
        }
      }
      else {
        iVar9 = iVar7 + 1;
      }
      iVar7 = *(int *)param_2;
      if (-1 < *(int *)(iVar7 + -4)) {
        FUN_001e9144(param_2);
        iVar7 = *(int *)param_2;
      }
      *(uint *)(iVar7 + (iVar6 + 2) * 4) = uVar1;
      iVar8 = iVar6 + 3;
      uVar1 = (uint)(byte)param_1[iVar9];
      if ((int)(uVar1 << 0x18) < 0) {
        if (uVar1 < 0xe0) {
          iVar7 = iVar9 + 2;
          uVar1 = ((byte)param_1[iVar9 + 1] & 0x3f) + (uVar1 & 0x1f) * 0x40;
        }
        else if (uVar1 < 0xf0) {
          iVar7 = iVar9 + 3;
          uVar1 = ((byte)param_1[iVar9 + 2] & 0x3f) + uVar1 * 0x1000 +
                  ((byte)param_1[iVar9 + 1] & 0x3f) * 0x40 & 0xffff;
        }
        else {
          iVar7 = iVar9 + 4;
          uVar1 = 0x20;
        }
      }
      else {
        iVar7 = iVar9 + 1;
      }
      iVar9 = *(int *)param_2;
      if (-1 < *(int *)(iVar9 + -4)) {
        FUN_001e9144(param_2);
        iVar9 = *(int *)param_2;
      }
      iVar6 = iVar6 + 4;
      *(uint *)(iVar9 + iVar8 * 4) = uVar1;
    } while (iVar6 != iVar5);
  }
LAB_000d0ed6:
  iVar6 = iVar6 << 2;
LAB_000d0ed8:
  iVar5 = *(int *)param_2;
  if (-1 < *(int *)(iVar5 + -4)) {
    FUN_001e9144(param_2);
    iVar5 = *(int *)param_2;
  }
  *(undefined4 *)(iVar5 + iVar6) = 0;
  return;
}



/* 0x000c11f4 GameUtils::utf8TOwstring */

/* GameUtils::utf8TOwstring(unsigned char const*, std::wstring&) */

void GameUtils::utf8TOwstring(uchar *param_1,wstring *param_2)

{
  uint uVar1;
  byte *pbVar2;
  byte bVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  
  bVar3 = *param_1;
  if (bVar3 == 0) {
    FUN_001e9b0c(param_2,1,0);
    iVar6 = 0;
    goto LAB_000d0ed8;
  }
  iVar5 = 0;
  pbVar2 = param_1;
  do {
    while (((int)((uint)bVar3 << 0x18) < 0 && (bVar3 < 0xc0))) {
      pbVar2 = pbVar2 + 1;
      bVar3 = *pbVar2;
      if (bVar3 == 0) goto LAB_000d0e02;
    }
    pbVar2 = pbVar2 + 1;
    bVar3 = *pbVar2;
    iVar5 = iVar5 + 1;
  } while (bVar3 != 0);
LAB_000d0e02:
  FUN_001e9b0c(param_2,iVar5 + 1,0);
  iVar6 = 0;
  if (iVar5 == 0) goto LAB_000d0ed8;
  uVar1 = (uint)*param_1;
  uVar10 = iVar5 - 1U & 3;
  if ((int)(uVar1 << 0x18) < 0) {
    if (uVar1 < 0xe0) {
      iVar7 = 2;
      uVar1 = (param_1[1] & 0x3f) + (uVar1 & 0x1f) * 0x40;
    }
    else if (uVar1 < 0xf0) {
      iVar7 = 3;
      uVar1 = (param_1[2] & 0x3f) + uVar1 * 0x1000 + (param_1[1] & 0x3f) * 0x40 & 0xffff;
    }
    else {
      iVar7 = 4;
      uVar1 = 0x20;
    }
  }
  else {
    iVar7 = 1;
  }
  puVar4 = *(uint **)param_2;
  if (-1 < (int)puVar4[-1]) {
    FUN_001e9144(param_2);
    puVar4 = *(uint **)param_2;
  }
  *puVar4 = uVar1;
  iVar6 = 1;
  if (iVar5 != 1) {
    if (uVar10 != 0) {
      iVar9 = iVar7;
      if (uVar10 != 1) {
        iVar8 = iVar7;
        if (uVar10 != 2) {
          uVar1 = (uint)param_1[iVar7];
          if ((int)(uVar1 << 0x18) < 0) {
            if (uVar1 < 0xe0) {
              iVar8 = iVar7 + 2;
              uVar1 = (param_1[iVar7 + 1] & 0x3f) + (uVar1 & 0x1f) * 0x40;
            }
            else if (uVar1 < 0xf0) {
              iVar8 = iVar7 + 3;
              uVar1 = (param_1[iVar7 + 2] & 0x3f) + uVar1 * 0x1000 +
                      (param_1[iVar7 + 1] & 0x3f) * 0x40 & 0xffff;
            }
            else {
              iVar8 = iVar7 + 4;
              uVar1 = 0x20;
            }
          }
          else {
            iVar8 = iVar7 + 1;
          }
          iVar6 = *(int *)param_2;
          if (-1 < *(int *)(iVar6 + -4)) {
            FUN_001e9144(param_2);
            iVar6 = *(int *)param_2;
          }
          *(uint *)(iVar6 + 4) = uVar1;
          iVar6 = 2;
        }
        uVar1 = (uint)param_1[iVar8];
        if ((int)(uVar1 << 0x18) < 0) {
          if (uVar1 < 0xe0) {
            iVar9 = iVar8 + 2;
            uVar1 = (param_1[iVar8 + 1] & 0x3f) + (uVar1 & 0x1f) * 0x40;
          }
          else if (uVar1 < 0xf0) {
            iVar9 = iVar8 + 3;
            uVar1 = (param_1[iVar8 + 2] & 0x3f) + uVar1 * 0x1000 +
                    (param_1[iVar8 + 1] & 0x3f) * 0x40 & 0xffff;
          }
          else {
            iVar9 = iVar8 + 4;
            uVar1 = 0x20;
          }
        }
        else {
          iVar9 = iVar8 + 1;
        }
        iVar7 = *(int *)param_2;
        if (-1 < *(int *)(iVar7 + -4)) {
          FUN_001e9144(param_2);
          iVar7 = *(int *)param_2;
        }
        *(uint *)(iVar7 + iVar6 * 4) = uVar1;
        iVar6 = iVar6 + 1;
      }
      uVar1 = (uint)param_1[iVar9];
      if ((int)(uVar1 << 0x18) < 0) {
        if (uVar1 < 0xe0) {
          iVar7 = iVar9 + 2;
          uVar1 = (param_1[iVar9 + 1] & 0x3f) + (uVar1 & 0x1f) * 0x40;
        }
        else if (uVar1 < 0xf0) {
          iVar7 = iVar9 + 3;
          uVar1 = (param_1[iVar9 + 2] & 0x3f) + uVar1 * 0x1000 + (param_1[iVar9 + 1] & 0x3f) * 0x40
                  & 0xffff;
        }
        else {
          iVar7 = iVar9 + 4;
          uVar1 = 0x20;
        }
      }
      else {
        iVar7 = iVar9 + 1;
      }
      iVar9 = *(int *)param_2;
      if (-1 < *(int *)(iVar9 + -4)) {
        FUN_001e9144(param_2);
        iVar9 = *(int *)param_2;
      }
      *(uint *)(iVar9 + iVar6 * 4) = uVar1;
      iVar6 = iVar6 + 1;
      if (iVar6 == iVar5) goto LAB_000d0ed6;
    }
    do {
      uVar1 = (uint)param_1[iVar7];
      if ((int)(uVar1 << 0x18) < 0) {
        if (uVar1 < 0xe0) {
          iVar9 = iVar7 + 2;
          uVar1 = (param_1[iVar7 + 1] & 0x3f) + (uVar1 & 0x1f) * 0x40;
        }
        else if (uVar1 < 0xf0) {
          iVar9 = iVar7 + 3;
          uVar1 = (param_1[iVar7 + 2] & 0x3f) + uVar1 * 0x1000 + (param_1[iVar7 + 1] & 0x3f) * 0x40
                  & 0xffff;
        }
        else {
          iVar9 = iVar7 + 4;
          uVar1 = 0x20;
        }
      }
      else {
        iVar9 = iVar7 + 1;
      }
      iVar7 = *(int *)param_2;
      if (-1 < *(int *)(iVar7 + -4)) {
        FUN_001e9144(param_2);
        iVar7 = *(int *)param_2;
      }
      *(uint *)(iVar7 + iVar6 * 4) = uVar1;
      uVar1 = (uint)param_1[iVar9];
      if ((int)(uVar1 << 0x18) < 0) {
        if (uVar1 < 0xe0) {
          iVar7 = iVar9 + 2;
          uVar1 = (param_1[iVar9 + 1] & 0x3f) + (uVar1 & 0x1f) * 0x40;
        }
        else if (uVar1 < 0xf0) {
          iVar7 = iVar9 + 3;
          uVar1 = (param_1[iVar9 + 2] & 0x3f) + uVar1 * 0x1000 + (param_1[iVar9 + 1] & 0x3f) * 0x40
                  & 0xffff;
        }
        else {
          iVar7 = iVar9 + 4;
          uVar1 = 0x20;
        }
      }
      else {
        iVar7 = iVar9 + 1;
      }
      iVar9 = *(int *)param_2;
      if (-1 < *(int *)(iVar9 + -4)) {
        FUN_001e9144(param_2);
        iVar9 = *(int *)param_2;
      }
      *(uint *)(iVar9 + (iVar6 + 1) * 4) = uVar1;
      uVar1 = (uint)param_1[iVar7];
      if ((int)(uVar1 << 0x18) < 0) {
        if (uVar1 < 0xe0) {
          iVar9 = iVar7 + 2;
          uVar1 = (param_1[iVar7 + 1] & 0x3f) + (uVar1 & 0x1f) * 0x40;
        }
        else if (uVar1 < 0xf0) {
          iVar9 = iVar7 + 3;
          uVar1 = (param_1[iVar7 + 2] & 0x3f) + uVar1 * 0x1000 + (param_1[iVar7 + 1] & 0x3f) * 0x40
                  & 0xffff;
        }
        else {
          iVar9 = iVar7 + 4;
          uVar1 = 0x20;
        }
      }
      else {
        iVar9 = iVar7 + 1;
      }
      iVar7 = *(int *)param_2;
      if (-1 < *(int *)(iVar7 + -4)) {
        FUN_001e9144(param_2);
        iVar7 = *(int *)param_2;
      }
      *(uint *)(iVar7 + (iVar6 + 2) * 4) = uVar1;
      iVar8 = iVar6 + 3;
      uVar1 = (uint)param_1[iVar9];
      if ((int)(uVar1 << 0x18) < 0) {
        if (uVar1 < 0xe0) {
          iVar7 = iVar9 + 2;
          uVar1 = (param_1[iVar9 + 1] & 0x3f) + (uVar1 & 0x1f) * 0x40;
        }
        else if (uVar1 < 0xf0) {
          iVar7 = iVar9 + 3;
          uVar1 = (param_1[iVar9 + 2] & 0x3f) + uVar1 * 0x1000 + (param_1[iVar9 + 1] & 0x3f) * 0x40
                  & 0xffff;
        }
        else {
          iVar7 = iVar9 + 4;
          uVar1 = 0x20;
        }
      }
      else {
        iVar7 = iVar9 + 1;
      }
      iVar9 = *(int *)param_2;
      if (-1 < *(int *)(iVar9 + -4)) {
        FUN_001e9144(param_2);
        iVar9 = *(int *)param_2;
      }
      iVar6 = iVar6 + 4;
      *(uint *)(iVar9 + iVar8 * 4) = uVar1;
    } while (iVar6 != iVar5);
  }
LAB_000d0ed6:
  iVar6 = iVar6 << 2;
LAB_000d0ed8:
  iVar5 = *(int *)param_2;
  if (-1 < *(int *)(iVar5 + -4)) {
    FUN_001e9144(param_2);
    iVar5 = *(int *)param_2;
  }
  *(undefined4 *)(iVar5 + iVar6) = 0;
  return;
}



/* 0x000c11f8 GameUtils::displayWstring */

/* GameUtils::displayWstring(std::wstring const&) */

void GameUtils::displayWstring(wstring *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  char *pcVar8;
  char cVar9;
  int *piVar10;
  bool bVar11;
  undefined1 auStack_34 [4];
  int local_30;
  undefined1 *local_2c [2];
  
  FUN_001ec568(&local_30,&DAT_00214770,local_2c);
  if ((*(undefined4 **)param_1)[-3] != 0) {
    uVar3 = 0;
    uVar6 = **(undefined4 **)param_1;
    while( true ) {
      FUN_001ebd3c(&local_30,&DAT_0021443c,1);
      iVar2 = *(int *)(local_30 + -0xc);
      uVar7 = iVar2 + 1;
      if ((*(uint *)(local_30 + -8) < uVar7) || (0 < *(int *)(local_30 + -4))) {
        FUN_001ebba8(&local_30,uVar7);
        iVar2 = *(int *)(local_30 + -0xc);
      }
      *(char *)(local_30 + iVar2) = (char)uVar6;
      puVar1 = (undefined4 *)(local_30 + -0xc);
      bVar11 = puVar1 != &DAT_00242a08;
      if (bVar11) {
        *(uint *)(local_30 + -0xc) = uVar7;
        puVar1 = (undefined4 *)0x0;
        *(undefined4 *)(local_30 + -4) = 0;
      }
      if (bVar11) {
        *(char *)(local_30 + uVar7) = (char)puVar1;
      }
      FUN_001ebd3c(&local_30,&DAT_0021443c,1);
      uVar3 = uVar3 + 1;
      if (*(uint *)(*(int *)param_1 + -0xc) <= uVar3) break;
      uVar6 = *(undefined4 *)(*(int *)param_1 + uVar3 * 4);
      if (uVar3 != 0) {
        FUN_001ebd3c(&local_30,&DAT_00214778,1);
      }
    }
  }
  FUN_001ebd3c(&local_30,&DAT_00214774,1);
  pcVar8 = *(char **)param_1;
  pcVar5 = pcVar8 + *(int *)(pcVar8 + -0xc) * 4;
  if (*(int *)(pcVar8 + -0xc) == 0) {
    pcVar5 = (char *)0x0;
    pcVar8 = (char *)0x0;
  }
  FUN_001ec568(local_2c,&DAT_00214770,auStack_34);
  if (pcVar8 < pcVar5) {
    pcVar5 = pcVar5 + -1;
    cVar9 = *pcVar8;
    iVar2 = *(int *)(local_2c[0] + -0xc);
    if (cVar9 == '\0') {
      cVar9 = ' ';
    }
    uVar3 = iVar2 + 1;
    if ((*(uint *)(local_2c[0] + -8) < uVar3) || (0 < *(int *)(local_2c[0] + -4))) {
      FUN_001ebba8(local_2c,uVar3);
      iVar2 = *(int *)(local_2c[0] + -0xc);
    }
    local_2c[0][iVar2] = cVar9;
    if (local_2c[0] != &DAT_00242a14) {
      *(undefined4 *)(local_2c[0] + -4) = 0;
      *(uint *)(local_2c[0] + -0xc) = uVar3;
      local_2c[0][uVar3] = 0;
    }
    if (pcVar8 != pcVar5) {
      if (((int)pcVar5 - (int)pcVar8 & 1U) == 0) goto LAB_000d1368;
      pcVar4 = pcVar8 + 1;
      cVar9 = *pcVar4;
      while( true ) {
        iVar2 = *(int *)(local_2c[0] + -0xc);
        if (cVar9 == '\0') {
          cVar9 = ' ';
        }
        uVar3 = iVar2 + 1;
        if ((*(uint *)(local_2c[0] + -8) < uVar3) || (0 < *(int *)(local_2c[0] + -4))) {
          FUN_001ebba8(local_2c,uVar3);
          iVar2 = *(int *)(local_2c[0] + -0xc);
        }
        local_2c[0][iVar2] = cVar9;
        if (local_2c[0] != &DAT_00242a14) {
          *(undefined4 *)(local_2c[0] + -4) = 0;
          *(uint *)(local_2c[0] + -0xc) = uVar3;
          local_2c[0][uVar3] = 0;
        }
        pcVar8 = pcVar4;
        if (pcVar4 == pcVar5) break;
LAB_000d1368:
        cVar9 = pcVar8[1];
        iVar2 = *(int *)(local_2c[0] + -0xc);
        if (cVar9 == '\0') {
          cVar9 = ' ';
        }
        uVar3 = iVar2 + 1;
        if ((*(uint *)(local_2c[0] + -8) < uVar3) || (0 < *(int *)(local_2c[0] + -4))) {
          FUN_001ebba8(local_2c,uVar3);
          iVar2 = *(int *)(local_2c[0] + -0xc);
        }
        local_2c[0][iVar2] = cVar9;
        if (local_2c[0] != &DAT_00242a14) {
          *(uint *)(local_2c[0] + -0xc) = uVar3;
          *(undefined4 *)(local_2c[0] + -4) = 0;
          local_2c[0][uVar3] = 0;
        }
        pcVar4 = pcVar8 + 2;
        cVar9 = pcVar8[2];
      }
    }
  }
  FUN_001ebd3c(local_2c,&DAT_00214774,1);
  if ((undefined4 *)(local_2c[0] + -0xc) != &DAT_00242a08) {
    piVar10 = (int *)(local_2c[0] + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar10);
      iVar2 = *piVar10;
      bVar11 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar11);
    *piVar10 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete(local_2c[0] + -0xc);
    }
  }
  if ((undefined4 *)(local_30 + -0xc) != &DAT_00242a08) {
    piVar10 = (int *)(local_30 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar10);
      iVar2 = *piVar10;
      bVar11 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar11);
    *piVar10 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete((undefined4 *)(local_30 + -0xc));
    }
  }
  return;
}



/* 0x000c1528 std::vector<unsigned_char*,std::allocator<unsigned_char*>>::~vector */

/* std::vector<unsigned char*, std::allocator<unsigned char*> >::~vector() */

vector<unsigned_char*,std::allocator<unsigned_char*>> * __thiscall
std::vector<unsigned_char*,std::allocator<unsigned_char*>>::~vector
          (vector<unsigned_char*,std::allocator<unsigned_char*>> *this)

{
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return this;
}



/* 0x000c15c0 std::vector<unsigned_char*,std::allocator<unsigned_char*>>::_M_fill_insert */

/* std::vector<unsigned char*, std::allocator<unsigned char*>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<unsigned char**, std::vector<unsigned char*,
   std::allocator<unsigned char*> > >, unsigned int, unsigned char* const&) */

void __thiscall
std::vector<unsigned_char*,std::allocator<unsigned_char*>>::_M_fill_insert
          (vector<unsigned_char*,std::allocator<unsigned_char*>> *this,undefined4 *param_2,
          uint param_3,undefined4 *param_4)

{
  void *__dest;
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  void *__dest_00;
  undefined4 *puVar7;
  size_t sVar8;
  int iVar9;
  
  if (param_3 == 0) {
    return;
  }
  puVar7 = *(undefined4 **)(this + 4);
  if (param_3 <= (uint)(*(int *)(this + 8) - (int)puVar7 >> 2)) {
    uVar5 = *param_4;
    uVar2 = (int)puVar7 - (int)param_2 >> 2;
    if (param_3 < uVar2) {
      if (param_3 * 4 == 0) {
        puVar1 = puVar7;
      }
      else {
        memmove(puVar7,puVar7 + -param_3,((int)(param_3 * 4) >> 2) << 2);
        puVar1 = *(undefined4 **)(this + 4);
      }
      *(undefined4 **)(this + 4) = puVar1 + param_3;
      iVar9 = (int)(puVar7 + -param_3) - (int)param_2 >> 2;
      if (iVar9 != 0) {
        memmove(puVar7 + -iVar9,param_2,iVar9 * 4);
      }
      puVar7 = param_2 + param_3;
      if (puVar7 == param_2) {
        return;
      }
      puVar1 = param_2 + 1;
      *param_2 = uVar5;
      uVar2 = ((int)puVar7 + (-4 - (int)param_2) & 0x1fU) >> 2;
      if (puVar7 == puVar1) {
        return;
      }
      puVar4 = puVar1;
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    puVar4 = param_2 + 2;
                    *puVar1 = uVar5;
                  }
                  puVar1 = puVar4 + 1;
                  *puVar4 = uVar5;
                }
                puVar4 = puVar1 + 1;
                *puVar1 = uVar5;
              }
              puVar1 = puVar4 + 1;
              *puVar4 = uVar5;
            }
            puVar4 = puVar1 + 1;
            *puVar1 = uVar5;
          }
          puVar1 = puVar4 + 1;
          *puVar4 = uVar5;
        }
        *puVar1 = uVar5;
        puVar4 = puVar1 + 1;
        if (puVar7 == puVar1 + 1) {
          return;
        }
      }
      do {
        puVar1 = puVar4 + 8;
        *puVar4 = uVar5;
        puVar4[1] = uVar5;
        puVar4[2] = uVar5;
        puVar4[3] = uVar5;
        puVar4[4] = uVar5;
        puVar4[5] = uVar5;
        puVar4[6] = uVar5;
        puVar4[7] = uVar5;
        puVar4 = puVar1;
      } while (puVar7 != puVar1);
      return;
    }
    iVar9 = param_3 - uVar2;
    if (iVar9 == 0) {
      puVar1 = puVar7;
      goto LAB_000d1676;
    }
    uVar6 = iVar9 - 1;
    uVar3 = uVar6 & 7;
    puVar1 = puVar7 + 1;
    *puVar7 = uVar5;
    if (uVar6 != 0) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          puVar4 = puVar1;
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
                    puVar4 = puVar7 + 2;
                    *puVar1 = uVar5;
                    uVar6 = iVar9 - 2;
                  }
                  puVar1 = puVar4 + 1;
                  *puVar4 = uVar5;
                  uVar6 = uVar6 - 1;
                }
                uVar6 = uVar6 - 1;
                puVar4 = puVar1 + 1;
                *puVar1 = uVar5;
              }
              uVar6 = uVar6 - 1;
              puVar1 = puVar4 + 1;
              *puVar4 = uVar5;
            }
            uVar6 = uVar6 - 1;
            puVar4 = puVar1 + 1;
            *puVar1 = uVar5;
          }
          uVar6 = uVar6 - 1;
          puVar1 = puVar4 + 1;
          *puVar4 = uVar5;
        }
        uVar6 = uVar6 - 1;
        *puVar1 = uVar5;
        puVar1 = puVar1 + 1;
        if (uVar6 == 0) goto LAB_000d1674;
      }
      do {
        uVar6 = uVar6 - 8;
        *puVar1 = uVar5;
        puVar1[1] = uVar5;
        puVar1[2] = uVar5;
        puVar1[3] = uVar5;
        puVar1[4] = uVar5;
        puVar1[5] = uVar5;
        puVar1[6] = uVar5;
        puVar1[7] = uVar5;
        puVar1 = puVar1 + 8;
      } while (uVar6 != 0);
    }
LAB_000d1674:
    puVar1 = *(undefined4 **)(this + 4);
LAB_000d1676:
    puVar1 = puVar1 + iVar9;
    *(undefined4 **)(this + 4) = puVar1;
    sVar8 = 0;
    if (uVar2 != 0) {
      sVar8 = uVar2 << 2;
      memmove(puVar1,param_2,sVar8);
      puVar1 = *(undefined4 **)(this + 4);
    }
    *(size_t *)(this + 4) = (int)puVar1 + sVar8;
    if (puVar7 != param_2) {
      puVar1 = param_2 + 1;
      *param_2 = uVar5;
      uVar2 = ((int)puVar7 + (-4 - (int)param_2) & 0x1fU) >> 2;
      if (puVar7 != puVar1) {
        puVar4 = puVar1;
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              if (uVar2 != 3) {
                if (uVar2 != 4) {
                  if (uVar2 != 5) {
                    if (uVar2 != 6) {
                      puVar4 = param_2 + 2;
                      *puVar1 = uVar5;
                    }
                    puVar1 = puVar4 + 1;
                    *puVar4 = uVar5;
                  }
                  puVar4 = puVar1 + 1;
                  *puVar1 = uVar5;
                }
                puVar1 = puVar4 + 1;
                *puVar4 = uVar5;
              }
              puVar4 = puVar1 + 1;
              *puVar1 = uVar5;
            }
            puVar1 = puVar4 + 1;
            *puVar4 = uVar5;
          }
          *puVar1 = uVar5;
          puVar4 = puVar1 + 1;
          if (puVar7 == puVar1 + 1) {
            return;
          }
        }
        do {
          puVar1 = puVar4 + 8;
          *puVar4 = uVar5;
          puVar4[1] = uVar5;
          puVar4[2] = uVar5;
          puVar4[3] = uVar5;
          puVar4[4] = uVar5;
          puVar4[5] = uVar5;
          puVar4[6] = uVar5;
          puVar4[7] = uVar5;
          puVar4 = puVar1;
        } while (puVar7 != puVar1);
      }
    }
    return;
  }
  iVar9 = *(int *)this;
  uVar2 = (int)puVar7 - iVar9 >> 2;
  if (0x3fffffff - uVar2 < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea4f0("vector::_M_fill_insert");
  }
  if (uVar2 < param_3) {
    uVar3 = uVar2 + param_3;
  }
  else {
    uVar3 = uVar2 * 2;
  }
  if ((uVar3 < uVar2) || (0x3fffffff < uVar3)) {
    uVar2 = 0xfffffffc;
LAB_000d1738:
    __dest = operator_new(uVar2);
  }
  else {
    uVar2 = 0;
    __dest = (void *)0x0;
    if (uVar3 != 0) {
      uVar2 = uVar3 << 2;
      goto LAB_000d1738;
    }
  }
  uVar5 = *param_4;
  puVar1 = (undefined4 *)((int)__dest + ((int)param_2 - iVar9 >> 2) * 4);
  uVar6 = param_3 - 1;
  uVar3 = uVar6 & 7;
  puVar7 = puVar1 + 1;
  *puVar1 = uVar5;
  if (uVar6 != 0) {
    if (uVar3 != 0) {
      if (uVar3 != 1) {
        puVar4 = puVar7;
        if (uVar3 != 2) {
          if (uVar3 != 3) {
            if (uVar3 != 4) {
              if (uVar3 != 5) {
                if (uVar3 != 6) {
                  puVar4 = puVar1 + 2;
                  *puVar7 = uVar5;
                  uVar6 = param_3 - 2;
                }
                puVar7 = puVar4 + 1;
                *puVar4 = uVar5;
                uVar6 = uVar6 - 1;
              }
              uVar6 = uVar6 - 1;
              puVar4 = puVar7 + 1;
              *puVar7 = uVar5;
            }
            uVar6 = uVar6 - 1;
            puVar7 = puVar4 + 1;
            *puVar4 = uVar5;
          }
          uVar6 = uVar6 - 1;
          puVar4 = puVar7 + 1;
          *puVar7 = uVar5;
        }
        uVar6 = uVar6 - 1;
        puVar7 = puVar4 + 1;
        *puVar4 = uVar5;
      }
      uVar6 = uVar6 - 1;
      *puVar7 = uVar5;
      puVar7 = puVar7 + 1;
      if (uVar6 == 0) goto LAB_000d17c8;
    }
    do {
      uVar6 = uVar6 - 8;
      *puVar7 = uVar5;
      puVar7[1] = uVar5;
      puVar7[2] = uVar5;
      puVar7[3] = uVar5;
      puVar7[4] = uVar5;
      puVar7[5] = uVar5;
      puVar7[6] = uVar5;
      puVar7[7] = uVar5;
      puVar7 = puVar7 + 8;
    } while (uVar6 != 0);
  }
LAB_000d17c8:
  iVar9 = (int)param_2 - (int)*(void **)this >> 2;
  sVar8 = 0;
  if (iVar9 != 0) {
    sVar8 = iVar9 << 2;
    memmove(__dest,*(void **)this,sVar8);
  }
  __dest_00 = (void *)((int)__dest + param_3 * 4 + sVar8);
  iVar9 = *(int *)(this + 4) - (int)param_2 >> 2;
  sVar8 = 0;
  if (iVar9 != 0) {
    sVar8 = iVar9 << 2;
    memmove(__dest_00,param_2,sVar8);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  *(void **)this = __dest;
  *(uint *)(this + 8) = uVar2 + (int)__dest;
  *(size_t *)(this + 4) = (int)__dest_00 + sVar8;
  return;
}



/* 0x000c1bcc std::list<MsgReceiver*,std::allocator<MsgReceiver*>>::~list */

/* std::list<MsgReceiver*, std::allocator<MsgReceiver*> >::~list() */

list<MsgReceiver*,std::allocator<MsgReceiver*>> * __thiscall
std::list<MsgReceiver*,std::allocator<MsgReceiver*>>::~list
          (list<MsgReceiver*,std::allocator<MsgReceiver*>> *this)

{
  list<MsgReceiver*,std::allocator<MsgReceiver*>> *plVar1;
  list<MsgReceiver*,std::allocator<MsgReceiver*>> *plVar2;
  
  plVar1 = *(list<MsgReceiver*,std::allocator<MsgReceiver*>> **)this;
  while (plVar1 != this) {
    plVar2 = *(list<MsgReceiver*,std::allocator<MsgReceiver*>> **)plVar1;
    operator_delete(plVar1);
    plVar1 = plVar2;
  }
  return this;
}



/* 0x000c1be8 MsgReceiver::hasListeners */

/* MsgReceiver::hasListeners(int) const */

bool __thiscall MsgReceiver::hasListeners(MsgReceiver *this,int param_1)

{
  MsgReceiver *pMVar1;
  MsgReceiver *pMVar2;
  MsgReceiver *pMVar3;
  
  if (*(MsgReceiver **)(this + 0x14) != (MsgReceiver *)0x0) {
    pMVar1 = *(MsgReceiver **)(this + 0x14);
    pMVar3 = this + 0x10;
    do {
      if (*(int *)(pMVar1 + 0x10) < param_1) {
        pMVar2 = *(MsgReceiver **)(pMVar1 + 0xc);
      }
      else {
        pMVar2 = *(MsgReceiver **)(pMVar1 + 8);
        pMVar3 = pMVar1;
      }
      pMVar1 = pMVar2;
    } while (pMVar2 != (MsgReceiver *)0x0);
    if (this + 0x10 != pMVar3) {
      return *(int *)(pMVar3 + 0x10) <= param_1;
    }
  }
  return false;
}



/* 0x000c1c20 MsgReceiver::SendGenericRaw */

/* MsgReceiver::SendGenericRaw(MsgBase&, int) */

void __thiscall MsgReceiver::SendGenericRaw(MsgReceiver *this,MsgBase *param_1,int param_2)

{
  undefined4 *puVar1;
  code *pcVar2;
  MsgReceiver *pMVar3;
  MsgReceiver *pMVar4;
  MsgReceiver *pMVar5;
  int iVar6;
  MsgReceiver *pMVar7;
  void *pvVar8;
  undefined4 *puVar9;
  MsgReceiver *pMVar10;
  MsgReceiver *pMVar11;
  
  pMVar10 = this + 0x10;
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  if (*(MsgReceiver **)(this + 0x14) != (MsgReceiver *)0x0) {
    pMVar7 = *(MsgReceiver **)(this + 0x14);
    pMVar11 = pMVar10;
    do {
      if (*(int *)(pMVar7 + 0x10) < param_2) {
        pMVar5 = *(MsgReceiver **)(pMVar7 + 0xc);
      }
      else {
        pMVar5 = *(MsgReceiver **)(pMVar7 + 8);
        pMVar11 = pMVar7;
      }
      pMVar7 = pMVar5;
    } while (pMVar5 != (MsgReceiver *)0x0);
    if ((pMVar10 != pMVar11) && (*(int *)(pMVar11 + 0x10) <= param_2)) {
      iVar6 = *(int *)(this + 0x2c) + 1;
      *(int *)(this + 0x2c) = iVar6;
      pMVar11 = pMVar11 + 0x14;
      pMVar7 = *(MsgReceiver **)pMVar11;
      if (pMVar7 != pMVar11) {
        do {
          if (((pMVar7[0x1c] == (MsgReceiver)0x0) && (*(int *)(pMVar7 + 0x20) != *(int *)(this + 8))
              ) && (*(char *)(*(int *)(pMVar7 + 8) + 0xc) != '\0')) {
            *(undefined4 *)(param_1 + 4) = *(undefined4 *)(pMVar7 + 0x24);
            pcVar2 = *(code **)(pMVar7 + 0x10);
            iVar6 = (int)*(uint *)(pMVar7 + 0x14) >> 1;
            if ((*(uint *)(pMVar7 + 0x14) & 1) != 0) {
              pcVar2 = *(code **)(pcVar2 + *(int *)(*(int *)(pMVar7 + 0xc) + iVar6));
            }
            (*pcVar2)(*(int *)(pMVar7 + 0xc) + iVar6,param_1);
          }
          pMVar7 = *(MsgReceiver **)pMVar7;
        } while (pMVar7 != pMVar11);
        iVar6 = *(int *)(this + 0x2c);
      }
      *(int *)(this + 0x2c) = iVar6 + -1;
      if (iVar6 + -1 == 0) {
        pMVar11 = this + 0x24;
        pMVar7 = *(MsgReceiver **)pMVar11;
        if (pMVar7 != pMVar11) {
          do {
            if (*(MsgReceiver **)(this + 0x14) != (MsgReceiver *)0x0) {
              pMVar3 = *(MsgReceiver **)(this + 0x14);
              pMVar5 = pMVar10;
              do {
                if (*(int *)(pMVar3 + 0x10) < *(int *)(pMVar7 + 0xc)) {
                  pMVar4 = *(MsgReceiver **)(pMVar3 + 0xc);
                }
                else {
                  pMVar4 = *(MsgReceiver **)(pMVar3 + 8);
                  pMVar5 = pMVar3;
                }
                pMVar3 = pMVar4;
              } while (pMVar4 != (MsgReceiver *)0x0);
              if ((pMVar10 != pMVar5) && (*(int *)(pMVar5 + 0x10) <= *(int *)(pMVar7 + 0xc))) {
                pvVar8 = *(void **)(pMVar7 + 8);
                FUN_001c8e38(pvVar8);
                operator_delete(pvVar8);
                if (*(MsgReceiver **)(pMVar5 + 0x14) == pMVar5 + 0x14) {
                  pvVar8 = (void *)FUN_001c8b44(pMVar5,pMVar10);
                  puVar1 = *(void **)((int)pvVar8 + 0x14);
                  while (puVar1 != (undefined4 *)((int)pvVar8 + 0x14)) {
                    puVar9 = (undefined4 *)*puVar1;
                    operator_delete(puVar1);
                    puVar1 = puVar9;
                  }
                  operator_delete(pvVar8);
                  *(int *)(this + 0x20) = *(int *)(this + 0x20) + -1;
                }
              }
            }
            pMVar7 = *(MsgReceiver **)pMVar7;
          } while (pMVar7 != pMVar11);
          pMVar10 = *(MsgReceiver **)(this + 0x24);
          while (pMVar10 != pMVar11) {
            pMVar7 = *(MsgReceiver **)pMVar10;
            operator_delete(pMVar10);
            pMVar10 = pMVar7;
          }
        }
        *(MsgReceiver **)(this + 0x24) = pMVar11;
        *(MsgReceiver **)(this + 0x28) = pMVar11;
        return;
      }
    }
  }
  return;
}



/* 0x000c1d64 MsgReceiver::SendGeneric */

/* MsgReceiver::SendGeneric(MsgBase&, int) */

void __thiscall MsgReceiver::SendGeneric(MsgReceiver *this,MsgBase *param_1,int param_2)

{
  undefined4 *puVar1;
  code *pcVar2;
  MsgReceiver *pMVar3;
  MsgReceiver *pMVar4;
  MsgReceiver *pMVar5;
  int iVar6;
  MsgReceiver *pMVar7;
  void *pvVar8;
  undefined4 *puVar9;
  MsgReceiver *pMVar10;
  MsgReceiver *pMVar11;
  
  pMVar10 = this + 0x10;
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  if (*(MsgReceiver **)(this + 0x14) != (MsgReceiver *)0x0) {
    pMVar7 = *(MsgReceiver **)(this + 0x14);
    pMVar11 = pMVar10;
    do {
      if (*(int *)(pMVar7 + 0x10) < param_2) {
        pMVar5 = *(MsgReceiver **)(pMVar7 + 0xc);
      }
      else {
        pMVar5 = *(MsgReceiver **)(pMVar7 + 8);
        pMVar11 = pMVar7;
      }
      pMVar7 = pMVar5;
    } while (pMVar5 != (MsgReceiver *)0x0);
    if ((pMVar10 != pMVar11) && (*(int *)(pMVar11 + 0x10) <= param_2)) {
      iVar6 = *(int *)(this + 0x2c) + 1;
      *(int *)(this + 0x2c) = iVar6;
      pMVar11 = pMVar11 + 0x14;
      pMVar7 = *(MsgReceiver **)pMVar11;
      if (pMVar7 != pMVar11) {
        do {
          if (((pMVar7[0x1c] == (MsgReceiver)0x0) && (*(int *)(pMVar7 + 0x20) != *(int *)(this + 8))
              ) && (*(char *)(*(int *)(pMVar7 + 8) + 0xc) != '\0')) {
            *(undefined4 *)(param_1 + 4) = *(undefined4 *)(pMVar7 + 0x24);
            pcVar2 = *(code **)(pMVar7 + 0x10);
            iVar6 = (int)*(uint *)(pMVar7 + 0x14) >> 1;
            if ((*(uint *)(pMVar7 + 0x14) & 1) != 0) {
              pcVar2 = *(code **)(pcVar2 + *(int *)(*(int *)(pMVar7 + 0xc) + iVar6));
            }
            (*pcVar2)(*(int *)(pMVar7 + 0xc) + iVar6,param_1);
          }
          pMVar7 = *(MsgReceiver **)pMVar7;
        } while (pMVar7 != pMVar11);
        iVar6 = *(int *)(this + 0x2c);
      }
      *(int *)(this + 0x2c) = iVar6 + -1;
      if (iVar6 + -1 == 0) {
        pMVar11 = this + 0x24;
        pMVar7 = *(MsgReceiver **)pMVar11;
        if (pMVar7 != pMVar11) {
          do {
            if (*(MsgReceiver **)(this + 0x14) != (MsgReceiver *)0x0) {
              pMVar3 = *(MsgReceiver **)(this + 0x14);
              pMVar5 = pMVar10;
              do {
                if (*(int *)(pMVar3 + 0x10) < *(int *)(pMVar7 + 0xc)) {
                  pMVar4 = *(MsgReceiver **)(pMVar3 + 0xc);
                }
                else {
                  pMVar4 = *(MsgReceiver **)(pMVar3 + 8);
                  pMVar5 = pMVar3;
                }
                pMVar3 = pMVar4;
              } while (pMVar4 != (MsgReceiver *)0x0);
              if ((pMVar10 != pMVar5) && (*(int *)(pMVar5 + 0x10) <= *(int *)(pMVar7 + 0xc))) {
                pvVar8 = *(void **)(pMVar7 + 8);
                FUN_001c8e38(pvVar8);
                operator_delete(pvVar8);
                if (*(MsgReceiver **)(pMVar5 + 0x14) == pMVar5 + 0x14) {
                  pvVar8 = (void *)FUN_001c8b44(pMVar5,pMVar10);
                  puVar1 = *(void **)((int)pvVar8 + 0x14);
                  while (puVar1 != (undefined4 *)((int)pvVar8 + 0x14)) {
                    puVar9 = (undefined4 *)*puVar1;
                    operator_delete(puVar1);
                    puVar1 = puVar9;
                  }
                  operator_delete(pvVar8);
                  *(int *)(this + 0x20) = *(int *)(this + 0x20) + -1;
                }
              }
            }
            pMVar7 = *(MsgReceiver **)pMVar7;
          } while (pMVar7 != pMVar11);
          pMVar10 = *(MsgReceiver **)(this + 0x24);
          while (pMVar10 != pMVar11) {
            pMVar7 = *(MsgReceiver **)pMVar10;
            operator_delete(pMVar10);
            pMVar10 = pMVar7;
          }
        }
        *(MsgReceiver **)(this + 0x24) = pMVar11;
        *(MsgReceiver **)(this + 0x28) = pMVar11;
        return;
      }
    }
  }
  return;
}



/* 0x000c1d68 MsgReceiver::SendQueued */

/* MsgReceiver::SendQueued() */

void __thiscall MsgReceiver::SendQueued(MsgReceiver *this)

{
  int iVar1;
  MsgBase *pMVar2;
  MsgReceiver *pMVar3;
  
  if (this[0x3c] == (MsgReceiver)0x0) {
    return;
  }
  sys::Mutex::lock((Mutex *)(this + 0x38));
  pMVar3 = *(MsgReceiver **)(this + 0x30);
  while (pMVar3 != this + 0x30) {
    pMVar2 = *(MsgBase **)(pMVar3 + 8);
    FUN_001c8e38(pMVar3);
    operator_delete(pMVar3);
    iVar1 = (**(code **)(*(int *)pMVar2 + 8))(pMVar2);
    SendGeneric(this,pMVar2,iVar1);
    (**(code **)(*(int *)pMVar2 + 4))(pMVar2);
    pMVar3 = *(MsgReceiver **)(this + 0x30);
  }
  this[0x3c] = (MsgReceiver)0x0;
  sys::Mutex::unlock((Mutex *)(this + 0x38));
  return;
}



/* 0x000c1dcc MsgReceiver::SendAllQueued */

/* MsgReceiver::SendAllQueued() */

void MsgReceiver::SendAllQueued(void)

{
  undefined8 *puVar1;
  
  for (puVar1 = (undefined8 *)_receivers; puVar1 != &_receivers; puVar1 = *(undefined8 **)puVar1) {
    SendQueued(*(MsgReceiver **)(puVar1 + 1));
  }
  return;
}



/* 0x000c1dec std::_Rb_tree<int,std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>,std::_Select1st<std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>>,std::less<int>,std::allocator<std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>>>::_M_erase */

/* std::_Rb_tree<int, std::pair<int const, std::list<MsgReceiver_Info,
   std::allocator<MsgReceiver_Info> > >, std::_Select1st<std::pair<int const,
   std::list<MsgReceiver_Info, std::allocator<MsgReceiver_Info> > > >, std::less<int>,
   std::allocator<std::pair<int const, std::list<MsgReceiver_Info, std::allocator<MsgReceiver_Info>
   > > > >::_M_erase(std::_Rb_tree_node<std::pair<int const, std::list<MsgReceiver_Info,
   std::allocator<MsgReceiver_Info> > > >*) */

void __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>,std::_Select1st<std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>>,std::less<int>,std::allocator<std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>>>
::_M_erase(_Rb_tree<int,std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>,std::_Select1st<std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>>,std::less<int>,std::allocator<std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>>>
           *this,_Rb_tree_node *param_1)

{
  undefined4 *puVar1;
  _Rb_tree_node *p_Var2;
  _Rb_tree_node *p_Var3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  _Rb_tree_node *p_Var7;
  void *pvVar8;
  undefined4 *puVar9;
  void *pvVar10;
  void *pvVar11;
  void *local_38;
  void *local_34;
  void *local_30;
  
  if (param_1 != (_Rb_tree_node *)0x0) {
    while( true ) {
      if (*(void **)(param_1 + 0xc) != (void *)0x0) {
        local_38 = *(void **)(param_1 + 0xc);
        while( true ) {
          local_34 = *(void **)((int)local_38 + 0xc);
          if (*(void **)((int)local_38 + 0xc) != (void *)0x0) {
            while( true ) {
              local_30 = *(void **)((int)local_34 + 0xc);
              if (*(void **)((int)local_34 + 0xc) != (void *)0x0) {
                while( true ) {
                  pvVar6 = *(void **)((int)local_30 + 0xc);
                  if (*(void **)((int)local_30 + 0xc) != (void *)0x0) {
                    while( true ) {
                      pvVar11 = *(void **)((int)pvVar6 + 0xc);
                      if (*(void **)((int)pvVar6 + 0xc) != (void *)0x0) {
                        while( true ) {
                          pvVar5 = *(void **)((int)pvVar11 + 0xc);
                          if (*(void **)((int)pvVar11 + 0xc) != (void *)0x0) {
                            while( true ) {
                              pvVar10 = *(void **)((int)pvVar5 + 0xc);
                              if (*(void **)((int)pvVar5 + 0xc) != (void *)0x0) {
                                while( true ) {
                                  pvVar4 = *(void **)((int)pvVar10 + 0xc);
                                  if (*(void **)((int)pvVar10 + 0xc) != (void *)0x0) {
                                    while( true ) {
                                      _M_erase(this,*(_Rb_tree_node **)((int)pvVar4 + 0xc));
                                      pvVar8 = *(void **)((int)pvVar4 + 8);
                                      puVar1 = *(void **)((int)pvVar4 + 0x14);
                                      while (puVar1 != (undefined4 *)((int)pvVar4 + 0x14)) {
                                        puVar9 = (undefined4 *)*puVar1;
                                        operator_delete(puVar1);
                                        puVar1 = puVar9;
                                      }
                                      operator_delete(pvVar4);
                                      if (pvVar8 == (void *)0x0) break;
                                      pvVar4 = pvVar8;
                                    }
                                  }
                                  pvVar4 = *(void **)((int)pvVar10 + 8);
                                  puVar1 = *(void **)((int)pvVar10 + 0x14);
                                  while (puVar1 != (undefined4 *)((int)pvVar10 + 0x14)) {
                                    puVar9 = (undefined4 *)*puVar1;
                                    operator_delete(puVar1);
                                    puVar1 = puVar9;
                                  }
                                  operator_delete(pvVar10);
                                  if (pvVar4 == (void *)0x0) break;
                                  pvVar10 = pvVar4;
                                }
                              }
                              pvVar10 = *(void **)((int)pvVar5 + 8);
                              puVar1 = *(void **)((int)pvVar5 + 0x14);
                              while (puVar1 != (undefined4 *)((int)pvVar5 + 0x14)) {
                                puVar9 = (undefined4 *)*puVar1;
                                operator_delete(puVar1);
                                puVar1 = puVar9;
                              }
                              operator_delete(pvVar5);
                              if (pvVar10 == (void *)0x0) break;
                              pvVar5 = pvVar10;
                            }
                          }
                          pvVar5 = *(void **)((int)pvVar11 + 8);
                          puVar1 = *(void **)((int)pvVar11 + 0x14);
                          while (puVar1 != (undefined4 *)((int)pvVar11 + 0x14)) {
                            puVar9 = (undefined4 *)*puVar1;
                            operator_delete(puVar1);
                            puVar1 = puVar9;
                          }
                          operator_delete(pvVar11);
                          if (pvVar5 == (void *)0x0) break;
                          pvVar11 = pvVar5;
                        }
                      }
                      pvVar11 = *(void **)((int)pvVar6 + 8);
                      puVar1 = *(void **)((int)pvVar6 + 0x14);
                      while (puVar1 != (undefined4 *)((int)pvVar6 + 0x14)) {
                        puVar9 = (undefined4 *)*puVar1;
                        operator_delete(puVar1);
                        puVar1 = puVar9;
                      }
                      operator_delete(pvVar6);
                      if (pvVar11 == (void *)0x0) break;
                      pvVar6 = pvVar11;
                    }
                  }
                  pvVar6 = *(void **)((int)local_30 + 8);
                  puVar1 = *(void **)((int)local_30 + 0x14);
                  while (puVar1 != (undefined4 *)((int)local_30 + 0x14)) {
                    puVar9 = (undefined4 *)*puVar1;
                    operator_delete(puVar1);
                    puVar1 = puVar9;
                  }
                  operator_delete(local_30);
                  if (pvVar6 == (void *)0x0) break;
                  local_30 = pvVar6;
                }
              }
              pvVar6 = *(void **)((int)local_34 + 8);
              puVar1 = *(void **)((int)local_34 + 0x14);
              while (puVar1 != (undefined4 *)((int)local_34 + 0x14)) {
                puVar9 = (undefined4 *)*puVar1;
                operator_delete(puVar1);
                puVar1 = puVar9;
              }
              operator_delete(local_34);
              if (pvVar6 == (void *)0x0) break;
              local_34 = pvVar6;
            }
          }
          pvVar6 = *(void **)((int)local_38 + 8);
          puVar1 = *(void **)((int)local_38 + 0x14);
          while (puVar1 != (undefined4 *)((int)local_38 + 0x14)) {
            puVar9 = (undefined4 *)*puVar1;
            operator_delete(puVar1);
            puVar1 = puVar9;
          }
          operator_delete(local_38);
          if (pvVar6 == (void *)0x0) break;
          local_38 = pvVar6;
        }
      }
      p_Var7 = *(_Rb_tree_node **)(param_1 + 8);
      p_Var2 = *(_Rb_tree_node **)(param_1 + 0x14);
      while (p_Var2 != param_1 + 0x14) {
        p_Var3 = *(_Rb_tree_node **)p_Var2;
        operator_delete(p_Var2);
        p_Var2 = p_Var3;
      }
      operator_delete(param_1);
      if (p_Var7 == (_Rb_tree_node *)0x0) break;
      param_1 = p_Var7;
    }
  }
  return;
}



/* 0x000c1fb8 MsgReceiver::removeAllListener */

/* MsgReceiver::removeAllListener() */

void __thiscall MsgReceiver::removeAllListener(MsgReceiver *this)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  void *pvVar8;
  void *pvVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  
  iVar7 = *(int *)(this + 0x20);
  while (iVar7 != 0) {
    while( true ) {
      iVar10 = *(int *)(this + 0x18);
      piVar1 = (int *)(iVar10 + 0x14);
      piVar6 = (int *)*piVar1;
      if (piVar6 == piVar1) break;
      iVar7 = 0;
      do {
        piVar6 = (int *)*piVar6;
        iVar7 = iVar7 + 1;
      } while (piVar1 != piVar6);
      do {
        pvVar8 = *(void **)(*(int *)(iVar10 + 0x18) + 0x18);
        iVar13 = *(int *)((int)pvVar8 + 0x10);
        if (*(int *)(iVar13 + 0x2c) == 0) {
          iVar11 = iVar13 + 0x10;
          if (*(int *)(iVar13 + 0x14) != 0) {
            iVar3 = *(int *)(iVar13 + 0x14);
            iVar14 = iVar11;
            do {
              if (*(int *)(iVar3 + 0x10) < *(int *)((int)pvVar8 + 0xc)) {
                iVar4 = *(int *)(iVar3 + 0xc);
              }
              else {
                iVar4 = *(int *)(iVar3 + 8);
                iVar14 = iVar3;
              }
              iVar3 = iVar4;
            } while (iVar4 != 0);
            if ((iVar11 != iVar14) && (*(int *)(iVar14 + 0x10) <= *(int *)((int)pvVar8 + 0xc))) {
              pvVar9 = *(void **)((int)pvVar8 + 8);
              FUN_001c8e38(pvVar9);
              operator_delete(pvVar9);
              if (*(int *)(iVar14 + 0x14) == iVar14 + 0x14) {
                pvVar9 = (void *)FUN_001c8b44(iVar14,iVar11);
                puVar2 = *(void **)((int)pvVar9 + 0x14);
                while (puVar2 != (undefined4 *)((int)pvVar9 + 0x14)) {
                  puVar12 = (undefined4 *)*puVar2;
                  operator_delete(puVar2);
                  puVar2 = puVar12;
                }
                operator_delete(pvVar9);
                *(int *)(iVar13 + 0x20) = *(int *)(iVar13 + 0x20) + -1;
              }
            }
          }
        }
        else {
          *(undefined1 *)(*(int *)((int)pvVar8 + 8) + 0x1c) = 1;
          pvVar9 = operator_new(0x10);
          if ((undefined4 *)((int)pvVar9 + 8) != (undefined4 *)0x0) {
            uVar5 = *(undefined4 *)((int)pvVar8 + 0xc);
            *(undefined4 *)((int)pvVar9 + 8) = *(undefined4 *)((int)pvVar8 + 8);
            *(undefined4 *)((int)pvVar9 + 0xc) = uVar5;
          }
          FUN_001c8e28(pvVar9,iVar13 + 0x24);
        }
        FUN_001c8e38(pvVar8);
        operator_delete(pvVar8);
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      iVar7 = *(int *)(this + 0x20);
      if (iVar7 == 0) goto LAB_000d20b2;
    }
  }
LAB_000d20b2:
  std::
  _Rb_tree<int,std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>,std::_Select1st<std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>>,std::less<int>,std::allocator<std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>>>
  ::_M_erase((_Rb_tree<int,std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>,std::_Select1st<std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>>,std::less<int>,std::allocator<std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>>>
              *)(this + 0xc),*(_Rb_tree_node **)(this + 0x14));
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(MsgReceiver **)(this + 0x18) = this + 0x10;
  *(MsgReceiver **)(this + 0x1c) = this + 0x10;
  return;
}



/* 0x000c20d0 MsgReceiver::~MsgReceiver */

/* MsgReceiver::~MsgReceiver() */

MsgReceiver * __thiscall MsgReceiver::~MsgReceiver(MsgReceiver *this)

{
  MsgReceiver *pMVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  MsgReceiver *pMVar4;
  undefined8 *puVar5;
  MsgReceiver *pMVar6;
  undefined8 *puVar7;
  MsgReceiver *local_24;
  
  *(undefined ***)this = &PTR__MsgReceiver_1_00235c78;
  removeAllListener(this);
  _ReceiverTotalCount = _ReceiverTotalCount + -1;
  puVar7 = &_receivers;
  local_24 = this;
  if ((undefined8 *)_receivers != &_receivers) {
    puVar3 = (undefined8 *)_receivers;
    while( true ) {
      puVar5 = *(undefined8 **)puVar3;
      puVar2 = puVar7;
      if ((this == *(MsgReceiver **)(puVar3 + 1)) &&
         (puVar2 = puVar3, &local_24 != (MsgReceiver **)(puVar3 + 1))) {
        FUN_001c8e38(puVar3);
        operator_delete(puVar3);
        puVar2 = puVar7;
      }
      puVar7 = puVar2;
      if (puVar5 == &_receivers) break;
      puVar3 = puVar5;
    }
    if (puVar7 != &_receivers) {
      FUN_001c8e38(puVar7);
      operator_delete(puVar7);
    }
  }
  pMVar1 = this + 0x30;
  for (pMVar4 = *(MsgReceiver **)pMVar1; pMVar4 != pMVar1; pMVar4 = *(MsgReceiver **)pMVar4) {
    if (*(int **)(pMVar4 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(pMVar4 + 8) + 4))();
    }
  }
  sys::Mutex::~Mutex((Mutex *)(this + 0x38));
  pMVar4 = *(MsgReceiver **)(this + 0x30);
  if (*(MsgReceiver **)(this + 0x30) != pMVar1) {
    while( true ) {
      pMVar6 = *(MsgReceiver **)pMVar4;
      operator_delete(pMVar4);
      if (pMVar6 == pMVar1) break;
      pMVar4 = pMVar6;
    }
  }
  pMVar1 = this + 0x24;
  pMVar4 = *(MsgReceiver **)pMVar1;
  if (*(MsgReceiver **)pMVar1 != pMVar1) {
    while( true ) {
      pMVar6 = *(MsgReceiver **)pMVar4;
      operator_delete(pMVar4);
      if (pMVar6 == pMVar1) break;
      pMVar4 = pMVar6;
    }
  }
  std::
  _Rb_tree<int,std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>,std::_Select1st<std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>>,std::less<int>,std::allocator<std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>>>
  ::_M_erase((_Rb_tree<int,std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>,std::_Select1st<std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>>,std::less<int>,std::allocator<std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>>>
              *)(this + 0xc),*(_Rb_tree_node **)(this + 0x14));
  *(undefined ***)this = &PTR__RefObj_1_002356e8;
  return this;
}



/* 0x000c221c MsgReceiver::~MsgReceiver */

/* MsgReceiver::~MsgReceiver() */

MsgReceiver * __thiscall MsgReceiver::~MsgReceiver(MsgReceiver *this)

{
  ~MsgReceiver(this);
  operator_delete(this);
  return this;
}



/* 0x000c2230 MsgReceiver::MsgReceiver */

/* MsgReceiver::MsgReceiver() */

MsgReceiver * __thiscall MsgReceiver::MsgReceiver(MsgReceiver *this)

{
  void *pvVar1;
  
  *(undefined ***)this = &PTR__MsgReceiver_1_00235c78;
  *(MsgReceiver **)(this + 0x18) = this + 0x10;
  *(MsgReceiver **)(this + 0x1c) = this + 0x10;
  *(MsgReceiver **)(this + 0x24) = this + 0x24;
  *(MsgReceiver **)(this + 0x28) = this + 0x24;
  *(MsgReceiver **)(this + 0x30) = this + 0x30;
  *(MsgReceiver **)(this + 0x34) = this + 0x30;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  sys::Mutex::Mutex((Mutex *)(this + 0x38));
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 8) = 0;
  _ReceiverTotalCount = _ReceiverTotalCount + 1;
  pvVar1 = operator_new(0xc);
  if (pvVar1 != (void *)0xfffffff8) {
    *(MsgReceiver **)((int)pvVar1 + 8) = this;
  }
  FUN_001c8e28(pvVar1,&_receivers);
  this[0x3c] = (MsgReceiver)0x0;
  return this;
}



/* 0x000c2770 bbb::Random::nextInt */

/* bbb::Random::nextInt() */

void __thiscall bbb::Random::nextInt(Random *this)

{
  *(int *)this = *(int *)this * 0x41c64e6d + 0x3039;
  return;
}



/* 0x000c278c bbb::Random::nextFloat */

/* bbb::Random::nextFloat() */

undefined4 __thiscall bbb::Random::nextFloat(Random *this)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = nextInt(this);
  uVar2 = VectorSignedFixedToFloat(uVar1 & 0xfffffff,0x20,0x1c);
  return uVar2;
}



/* 0x000c27a4 bbb::Random::setSeed */

/* bbb::Random::setSeed(unsigned int) */

void __thiscall bbb::Random::setSeed(Random *this,uint param_1)

{
  *(uint *)this = param_1;
  return;
}



/* 0x000c27a8 bbb::Random::Random */

/* bbb::Random::Random(unsigned int) */

Random * __thiscall bbb::Random::Random(Random *this,uint param_1)

{
  setSeed(this,param_1);
  return this;
}



/* 0x000c27b4 SaveData::Init */

/* SaveData::Init(std::string const&, std::string const&, std::string const&) */

void __thiscall SaveData::Init(SaveData *this,string *param_1,string *param_2,string *param_3)

{
  FUN_001ec044(this);
  FUN_001ec044(this + 4,param_2);
  FUN_001ec044(this + 8,param_3);
  return;
}



/* 0x000c27d8 std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_fill_insert */

/* std::vector<unsigned char, std::allocator<unsigned char>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char,
   std::allocator<unsigned char> > >, unsigned int, unsigned char const&) */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_fill_insert
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,void *param_2,uint param_3,
          byte *param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  void *pvVar6;
  size_t sVar7;
  
  if (param_3 == 0) {
    return;
  }
  pvVar4 = *(void **)(this + 4);
  if (param_3 <= (uint)(*(int *)(this + 8) - (int)pvVar4)) {
    uVar5 = (int)pvVar4 - (int)param_2;
    bVar1 = *param_4;
    if (param_3 < uVar5) {
      pvVar6 = (void *)((int)pvVar4 - param_3);
      if ((int)pvVar4 - (int)pvVar6 == 0) {
        *(uint *)(this + 4) = (int)pvVar4 + param_3;
      }
      else {
        memmove(pvVar4,pvVar6,(int)pvVar4 - (int)pvVar6);
        *(uint *)(this + 4) = *(int *)(this + 4) + param_3;
      }
      sVar7 = (int)pvVar6 - (int)param_2;
      if (sVar7 != 0) {
        memmove((void *)((int)pvVar4 - sVar7),param_2,sVar7);
      }
      uVar5 = param_3;
    }
    else {
      memset(pvVar4,(uint)bVar1,param_3 - uVar5);
      pvVar4 = (void *)(*(int *)(this + 4) + (param_3 - uVar5));
      *(void **)(this + 4) = pvVar4;
      if (uVar5 != 0) {
        memmove(pvVar4,param_2,uVar5);
        pvVar4 = *(void **)(this + 4);
      }
      *(uint *)(this + 4) = (int)pvVar4 + uVar5;
    }
    memset(param_2,(uint)bVar1,uVar5);
    return;
  }
  iVar3 = *(int *)this;
  uVar5 = (int)pvVar4 - iVar3;
  if (~uVar5 < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea4f0("vector::_M_fill_insert");
  }
  if (uVar5 < param_3) {
    uVar2 = uVar5 + param_3;
  }
  else {
    uVar2 = uVar5 * 2;
  }
  if (uVar2 < uVar5) {
    uVar2 = 0xffffffff;
  }
  else {
    pvVar4 = (void *)0x0;
    if (uVar2 == 0) goto LAB_000d285a;
  }
  pvVar4 = operator_new(uVar2);
LAB_000d285a:
  memset((void *)((int)pvVar4 + ((int)param_2 - iVar3)),(uint)*param_4,param_3);
  sVar7 = (int)param_2 - (int)*(void **)this;
  if (sVar7 != 0) {
    memmove(pvVar4,*(void **)this,sVar7);
  }
  pvVar6 = (void *)((int)pvVar4 + param_3 + sVar7);
  sVar7 = *(int *)(this + 4) - (int)param_2;
  if (sVar7 != 0) {
    memmove(pvVar6,param_2,sVar7);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  *(void **)this = pvVar4;
  *(uint *)(this + 8) = (int)pvVar4 + uVar2;
  *(size_t *)(this + 4) = (int)pvVar6 + sVar7;
  return;
}



/* 0x000c291c SaveData::Save */

/* SaveData::Save(unsigned char const*, unsigned int) */

undefined4 __thiscall SaveData::Save(SaveData *this,uchar *param_1,uint param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_50 [8];
  char *local_48;
  int local_44 [12];
  
  FUN_001ec568((string *)local_44,"save.xml",auStack_50);
  sys::File::CreatePathFromFilename
            ((File *)&local_48,(string *)local_44,(string *)this,(string *)(this + 4),
             (string *)(this + 8));
  if ((undefined4 *)(local_44[0] + -0xc) != &DAT_00242a08) {
    piVar4 = (int *)(local_44[0] + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)(local_44[0] + -0xc));
    }
  }
  sys::File::File((File *)local_44,local_48,true);
  uVar2 = sys::File::Write((File *)local_44,param_1,param_2);
  sys::File::~File((File *)local_44);
  if (local_48 + -0xc != (char *)&DAT_00242a08) {
    piVar4 = (int *)(local_48 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(local_48 + -0xc);
    }
  }
  return uVar2;
}



/* 0x000c29fc SaveData::Load */

/* SaveData::Load(std::vector<unsigned char, std::allocator<unsigned char> >&, unsigned int&) */

undefined4 __thiscall SaveData::Load(SaveData *this,vector *param_1,uint *param_2)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  undefined1 auStack_58 [4];
  undefined1 local_54 [4];
  char *local_50;
  int local_4c [12];
  
  FUN_001ec568((string *)local_4c,"save.xml",auStack_58);
  sys::File::CreatePathFromFilename
            ((File *)&local_50,(string *)local_4c,(string *)this,(string *)(this + 4),
             (string *)(this + 8));
  if ((undefined4 *)(local_4c[0] + -0xc) != &DAT_00242a08) {
    piVar7 = (int *)(local_4c[0] + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar7);
      iVar3 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)(local_4c[0] + -0xc));
    }
  }
  sys::File::File((File *)local_4c,local_50,false);
  iVar3 = sys::File::IsOpened((File *)local_4c);
  uVar5 = 0;
  if (iVar3 != 0) {
    uVar4 = sys::File::FileSize((File *)local_4c);
    *param_2 = uVar4;
    uVar6 = *(uint *)param_1;
    local_54[0] = 0;
    uVar8 = *(int *)(param_1 + 4) - uVar6;
    if (uVar8 < uVar4) {
      std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_fill_insert
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,
                 *(int *)(param_1 + 4),uVar4 - uVar8,local_54);
      uVar6 = *(uint *)param_1;
      uVar2 = (undefined1)*param_2;
    }
    else {
      uVar2 = (undefined1)uVar4;
      if (uVar4 < uVar8) {
        *(uint *)(param_1 + 4) = uVar4 + uVar6;
        uVar2 = (undefined1)*param_2;
      }
    }
    uVar5 = sys::File::Read((char *)local_4c,uVar6,(bool)uVar2);
  }
  sys::File::~File((File *)local_4c);
  if (local_50 + -0xc != (char *)&DAT_00242a08) {
    piVar7 = (int *)(local_50 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar7);
      iVar3 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(local_50 + -0xc);
    }
  }
  return uVar5;
}



/* 0x000c2b30 UIScale::x */

/* UIScale::x(float) */

float UIScale::x(float param_1)

{
  float in_r0;
  int iVar1;
  
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if (iVar1 == 1) {
    return in_r0 * 2.4;
  }
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if (iVar1 == 3) {
    in_r0 = in_r0 + in_r0;
  }
  else {
    iVar1 = sys::EngineBase::GetPlatform
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    if (iVar1 == 4) {
      return in_r0 * 3.2;
    }
    iVar1 = sys::EngineBase::GetPlatform
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    if (iVar1 == 5) {
      in_r0 = in_r0 * 1.125;
    }
  }
  return in_r0;
}



/* 0x000c2bb8 UIScale::y */

/* UIScale::y(float) */

float UIScale::y(float param_1)

{
  float in_r0;
  int iVar1;
  
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if (iVar1 == 1) {
    return in_r0 * 2.1333334;
  }
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if (iVar1 != 3) {
    iVar1 = sys::EngineBase::GetPlatform
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    if (iVar1 == 4) {
      return in_r0 * 1.6000001;
    }
    iVar1 = sys::EngineBase::GetPlatform
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    if (iVar1 == 5) {
      in_r0 = in_r0 * 1.3333334;
    }
  }
  return in_r0;
}



/* 0x000c2c40 AchievementsManager::GotMsgUpdate */

/* AchievementsManager::GotMsgUpdate(sys::msg::MsgUpdate const&) */

void AchievementsManager::GotMsgUpdate(MsgUpdate *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;
  uint uVar8;
  uint uVar9;
  int local_2c [2];
  
  if (*(int *)(param_1 + 0xc) != *(int *)(param_1 + 0x10)) {
    (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0xb8))
              (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
    iVar2 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
    iVar5 = *(int *)(param_1 + 0xc);
    if ((uint)(*(int *)(param_1 + 0x10) - iVar5) >> 2 == 0) {
      *(int *)(param_1 + 0x10) = iVar5;
      (**(code **)(*(int *)(iVar2 + 4) + 0xb8))(iVar2 + 4);
    }
    else {
      uVar9 = 0;
      bVar7 = false;
      do {
        FUN_001ebff0(local_2c,*(undefined4 *)(iVar5 + uVar9 * 4));
        iVar5 = *(int *)param_1;
        iVar2 = *(int *)(*(int *)(param_1 + 0xc) + uVar9 * 4);
        uVar4 = *(undefined4 *)(iVar2 + 8);
        uVar6 = *(undefined4 *)(iVar2 + 0xc);
        if ((uint)(*(int *)(param_1 + 4) - iVar5) >> 2 != 0) {
          uVar8 = 0;
          do {
            piVar3 = *(int **)(iVar5 + uVar8 * 4);
            (**(code **)(*piVar3 + 0xc))(piVar3,local_2c,uVar4,uVar6);
            iVar5 = *(int *)param_1;
            uVar8 = uVar8 + 1;
          } while (uVar8 < (uint)(*(int *)(param_1 + 4) - iVar5 >> 2));
          bVar7 = true;
        }
        if ((undefined4 *)(local_2c[0] + -0xc) != &DAT_00242a08) {
          piVar3 = (int *)(local_2c[0] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar3);
            iVar2 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar2 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar2 < 1) {
            operator_delete((undefined4 *)(local_2c[0] + -0xc));
          }
        }
        iVar2 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
        iVar5 = *(int *)(param_1 + 0xc);
        uVar9 = uVar9 + 1;
      } while (uVar9 < (uint)(*(int *)(param_1 + 0x10) - iVar5 >> 2));
      *(int *)(param_1 + 0x10) = iVar5;
      (**(code **)(*(int *)(iVar2 + 4) + 0xb8))(iVar2 + 4);
      iVar2 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
      if (bVar7) {
        *(undefined4 *)(param_1 + 0x38) = 0;
        uVar4 = (**(code **)(*(int *)(iVar2 + 4) + 0xb8))(iVar2 + 4);
        *(undefined4 *)(param_1 + 0x34) = uVar4;
      }
    }
  }
  iVar5 = *(int *)(param_1 + 0x38);
  iVar2 = (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0xb8))
                    (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  uVar9 = iVar2 + (iVar5 - *(int *)(param_1 + 0x34));
  *(uint *)(param_1 + 0x38) = uVar9;
  if ((*(int *)(param_1 + 0x18) != *(int *)(param_1 + 0x1c)) && (3000 < uVar9)) {
    (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0xb8))
              (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
    iVar2 = *(int *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x38) = 0;
    if ((uint)(*(int *)(param_1 + 0x1c) - iVar2) >> 2 != 0) {
      uVar9 = 0;
      do {
        FUN_001ebff0(local_2c,*(undefined4 *)(iVar2 + uVar9 * 4));
        iVar5 = *(int *)param_1;
        iVar2 = *(int *)(*(int *)(param_1 + 0x18) + uVar9 * 4);
        uVar4 = *(undefined4 *)(iVar2 + 8);
        uVar6 = *(undefined4 *)(iVar2 + 0xc);
        if ((uint)(*(int *)(param_1 + 4) - iVar5) >> 2 != 0) {
          uVar8 = 0;
          do {
            piVar3 = *(int **)(iVar5 + uVar8 * 4);
            (**(code **)(*piVar3 + 4))(piVar3,local_2c,uVar4,uVar6);
            iVar5 = *(int *)param_1;
            uVar8 = uVar8 + 1;
          } while (uVar8 < (uint)(*(int *)(param_1 + 4) - iVar5 >> 2));
        }
        if ((undefined4 *)(local_2c[0] + -0xc) != &DAT_00242a08) {
          piVar3 = (int *)(local_2c[0] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar3);
            iVar2 = *piVar3;
            bVar7 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar7);
          *piVar3 = iVar2 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar2 < 1) {
            operator_delete((undefined4 *)(local_2c[0] + -0xc));
          }
        }
        iVar2 = *(int *)(param_1 + 0x18);
        uVar9 = uVar9 + 1;
      } while (uVar9 < (uint)(*(int *)(param_1 + 0x1c) - iVar2 >> 2));
    }
    iVar5 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
    *(int *)(param_1 + 0x1c) = iVar2;
    (**(code **)(*(int *)(iVar5 + 4) + 0xb8))(iVar5 + 4);
  }
  uVar4 = (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0xb8))
                    (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  *(undefined4 *)(param_1 + 0x34) = uVar4;
  return;
}



/* 0x000c2e70 RankData::RankData */

/* RankData::RankData(std::string, double) */

RankData * __thiscall
RankData::RankData(RankData *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined1 **)this = &DAT_00242a14;
  FUN_001ec044();
  *(undefined4 *)(this + 8) = param_3;
  *(undefined4 *)(this + 0xc) = param_4;
  return this;
}



/* 0x000c2ea8 AchievementData::AchievementData */

/* AchievementData::AchievementData(std::string, double) */

AchievementData * __thiscall
AchievementData::AchievementData
          (AchievementData *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined1 **)this = &DAT_00242a14;
  FUN_001ec044();
  *(undefined4 *)(this + 8) = param_3;
  *(undefined4 *)(this + 0xc) = param_4;
  return this;
}



/* 0x000c2ee0 AchievementsManager::~AchievementsManager */

/* AchievementsManager::~AchievementsManager() */

AchievementsManager * __thiscall
AchievementsManager::~AchievementsManager(AchievementsManager *this)

{
  AchievementsManager *pAVar1;
  AchievementsManager *pAVar2;
  AchievementsManager *pAVar3;
  
  *(undefined ***)(this + 0x24) = &PTR__MsgListener_1_002352f0;
  MsgListener::StopAllListening((MsgListener *)(this + 0x24));
  pAVar1 = this + 0x28;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  pAVar2 = *(AchievementsManager **)pAVar1;
  if (*(AchievementsManager **)pAVar1 != pAVar1) {
    while( true ) {
      pAVar3 = *(AchievementsManager **)pAVar2;
      operator_delete(pAVar2);
      if (pAVar3 == pAVar1) break;
      pAVar2 = pAVar3;
    }
  }
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x18));
  }
  if (*(void **)(this + 0xc) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xc));
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return this;
}



/* 0x000c2f74 AchievementsManager::showAchievements */

/* AchievementsManager::showAchievements() */

void __thiscall AchievementsManager::showAchievements(AchievementsManager *this)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)this;
  if (((uint)((int)*(undefined4 **)(this + 4) - (int)puVar1) >> 2 != 0) &&
     (puVar1 != *(undefined4 **)(this + 4))) {
    (**(code **)(*(int *)*puVar1 + 8))();
  }
  return;
}



/* 0x000c2f90 AchievementsManager::showLeaderboard */

/* AchievementsManager::showLeaderboard() */

void __thiscall AchievementsManager::showLeaderboard(AchievementsManager *this)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)this;
  if (((uint)((int)*(undefined4 **)(this + 4) - (int)puVar1) >> 2 != 0) &&
     (puVar1 != *(undefined4 **)(this + 4))) {
    (**(code **)(*(int *)*puVar1 + 0x10))();
  }
  return;
}



/* 0x000c2fac AchievementsManager::showHome */

/* AchievementsManager::showHome() */

void __thiscall AchievementsManager::showHome(AchievementsManager *this)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)this;
  if (((uint)((int)*(undefined4 **)(this + 4) - (int)puVar1) >> 2 != 0) &&
     (puVar1 != *(undefined4 **)(this + 4))) {
    (**(code **)(*(int *)*puVar1 + 0x14))();
  }
  return;
}



/* 0x000c2fc8 AchievementsManager::AchievementsManager */

/* AchievementsManager::AchievementsManager() */

AchievementsManager * __thiscall AchievementsManager::AchievementsManager(AchievementsManager *this)

{
  void *pvVar1;
  AchievementsManager *pAVar2;
  int iVar3;
  undefined4 local_3c;
  undefined4 local_38;
  code *local_34;
  undefined4 local_30;
  AchievementsManager *local_2c;
  code *local_28;
  undefined4 uStack_24;
  
  pAVar2 = this + 0x28;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(AchievementsManager **)(this + 0x28) = pAVar2;
  *(AchievementsManager **)(this + 0x2c) = pAVar2;
  *(undefined ***)(this + 0x24) = &PTR__MsgListener_1_002352f0;
  this[0x30] = (AchievementsManager)0x1;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  iVar3 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  pvVar1 = operator_new(0x14);
  if (pvVar1 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar1 + 8) = 0;
  }
  FUN_001c8e28(pvVar1,pAVar2);
  local_30 = 0;
  local_34 = GotMsgUpdate + 1;
  uStack_24 = 0;
  local_28 = GotMsgUpdate + 1;
  local_2c = this;
  MsgReceiver::AddGeneralListener
            (&local_3c,iVar3,this + 0x24,Msg<sys::msg::MsgUpdate>::myid,&local_2c,pvVar1,0);
  *(int *)((int)pvVar1 + 0x10) = iVar3;
  *(undefined4 *)((int)pvVar1 + 8) = local_3c;
  *(undefined4 *)((int)pvVar1 + 0xc) = local_38;
  return this;
}



/* 0x000c30c0 std::vector<AchievementAdapter*,std::allocator<AchievementAdapter*>>::_M_insert_aux */

/* std::vector<AchievementAdapter*, std::allocator<AchievementAdapter*>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<AchievementAdapter**,
   std::vector<AchievementAdapter*, std::allocator<AchievementAdapter*> > >, AchievementAdapter*
   const&) */

void __thiscall
std::vector<AchievementAdapter*,std::allocator<AchievementAdapter*>>::_M_insert_aux
          (vector<AchievementAdapter*,std::allocator<AchievementAdapter*>> *this,undefined4 *param_2
          ,undefined4 *param_3)

{
  void *__dest;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  size_t sVar7;
  void *__dest_00;
  
  puVar2 = *(undefined4 **)(this + 4);
  if (puVar2 != *(undefined4 **)(this + 8)) {
    iVar3 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-1];
      iVar3 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar3 + 4;
    uVar4 = *param_3;
    iVar1 = (iVar3 + -4) - (int)param_2 >> 2;
    if (iVar1 != 0) {
      memmove((void *)(iVar3 + iVar1 * -4),param_2,iVar1 * 4);
    }
    *param_2 = uVar4;
    return;
  }
  iVar3 = *(int *)this;
  uVar6 = (int)puVar2 - iVar3 >> 2;
  if (uVar6 == 0) {
    uVar6 = 4;
    iVar3 = (int)param_2 - iVar3 >> 2;
  }
  else {
    uVar5 = uVar6 * 2;
    iVar3 = (int)param_2 - iVar3 >> 2;
    if ((uVar5 < uVar6) || (0x3fffffff < uVar5)) {
      uVar6 = 0xfffffffc;
    }
    else {
      uVar6 = uVar6 << 3;
      __dest = (void *)0x0;
      if (uVar5 == 0) goto LAB_000d3126;
    }
  }
  __dest = operator_new(uVar6);
LAB_000d3126:
  if ((void *)((int)__dest + iVar3 * 4) != (void *)0x0) {
    *(undefined4 *)((int)__dest + iVar3 * 4) = *param_3;
  }
  iVar3 = (int)param_2 - (int)*(void **)this >> 2;
  sVar7 = 0;
  if (iVar3 != 0) {
    sVar7 = iVar3 << 2;
    memmove(__dest,*(void **)this,sVar7);
  }
  __dest_00 = (void *)((int)__dest + sVar7 + 4);
  iVar3 = *(int *)(this + 4) - (int)param_2 >> 2;
  sVar7 = 0;
  if (iVar3 != 0) {
    sVar7 = iVar3 << 2;
    __dest_00 = memmove(__dest_00,param_2,sVar7);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  *(void **)this = __dest;
  *(uint *)(this + 8) = (int)__dest + uVar6;
  *(size_t *)(this + 4) = sVar7 + (int)__dest_00;
  return;
}



/* 0x000c3194 AchievementsManager::addAdapter */

/* AchievementsManager::addAdapter(AchievementAdapter*) */

void __thiscall
AchievementsManager::addAdapter(AchievementsManager *this,AchievementAdapter *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  AchievementAdapter *local_c;
  
  puVar1 = *(undefined4 **)(this + 4);
  if (puVar1 == *(undefined4 **)(this + 8)) {
    local_c = param_1;
    std::vector<AchievementAdapter*,std::allocator<AchievementAdapter*>>::_M_insert_aux
              ((vector<AchievementAdapter*,std::allocator<AchievementAdapter*>> *)this,puVar1,
               &local_c);
  }
  else {
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      iVar2 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar2 + 4;
  }
  return;
}



/* 0x000c31bc std::vector<RankData*,std::allocator<RankData*>>::_M_insert_aux */

/* std::vector<RankData*, std::allocator<RankData*>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<RankData**, std::vector<RankData*,
   std::allocator<RankData*> > >, RankData* const&) */

void __thiscall
std::vector<RankData*,std::allocator<RankData*>>::_M_insert_aux
          (vector<RankData*,std::allocator<RankData*>> *this,undefined4 *param_2,undefined4 *param_3
          )

{
  void *__dest;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  size_t sVar7;
  void *__dest_00;
  
  puVar2 = *(undefined4 **)(this + 4);
  if (puVar2 != *(undefined4 **)(this + 8)) {
    iVar3 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-1];
      iVar3 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar3 + 4;
    uVar4 = *param_3;
    iVar1 = (iVar3 + -4) - (int)param_2 >> 2;
    if (iVar1 != 0) {
      memmove((void *)(iVar3 + iVar1 * -4),param_2,iVar1 * 4);
    }
    *param_2 = uVar4;
    return;
  }
  iVar3 = *(int *)this;
  uVar6 = (int)puVar2 - iVar3 >> 2;
  if (uVar6 == 0) {
    uVar6 = 4;
    iVar3 = (int)param_2 - iVar3 >> 2;
  }
  else {
    uVar5 = uVar6 * 2;
    iVar3 = (int)param_2 - iVar3 >> 2;
    if ((uVar5 < uVar6) || (0x3fffffff < uVar5)) {
      uVar6 = 0xfffffffc;
    }
    else {
      uVar6 = uVar6 << 3;
      __dest = (void *)0x0;
      if (uVar5 == 0) goto LAB_000d3222;
    }
  }
  __dest = operator_new(uVar6);
LAB_000d3222:
  if ((void *)((int)__dest + iVar3 * 4) != (void *)0x0) {
    *(undefined4 *)((int)__dest + iVar3 * 4) = *param_3;
  }
  iVar3 = (int)param_2 - (int)*(void **)this >> 2;
  sVar7 = 0;
  if (iVar3 != 0) {
    sVar7 = iVar3 << 2;
    memmove(__dest,*(void **)this,sVar7);
  }
  __dest_00 = (void *)((int)__dest + sVar7 + 4);
  iVar3 = *(int *)(this + 4) - (int)param_2 >> 2;
  sVar7 = 0;
  if (iVar3 != 0) {
    sVar7 = iVar3 << 2;
    __dest_00 = memmove(__dest_00,param_2,sVar7);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  *(void **)this = __dest;
  *(uint *)(this + 8) = (int)__dest + uVar6;
  *(size_t *)(this + 4) = sVar7 + (int)__dest_00;
  return;
}



/* 0x000c3290 AchievementsManager::setLeaderboard */

/* AchievementsManager::setLeaderboard(std::string const&, double) */

void AchievementsManager::setLeaderboard(string *param_1,double param_2)

{
  bool bVar1;
  RankData *pRVar2;
  undefined4 *in_r1;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined1 auStack_28 [8];
  RankData *local_20;
  int local_1c;
  
  FUN_001ec568(SUB84(param_2,0),&local_1c,*in_r1,auStack_28);
  pRVar2 = operator_new(0x10);
  RankData::RankData(pRVar2,&local_1c);
  local_20 = pRVar2;
  if ((undefined4 *)(local_1c + -0xc) != &DAT_00242a08) {
    piVar5 = (int *)(local_1c + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar5);
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar4 < 1) {
      operator_delete((undefined4 *)(local_1c + -0xc));
    }
  }
  puVar3 = *(undefined4 **)(param_1 + 0x10);
  if (puVar3 == *(undefined4 **)(param_1 + 0x14)) {
    std::vector<RankData*,std::allocator<RankData*>>::_M_insert_aux
              ((vector<RankData*,std::allocator<RankData*>> *)(param_1 + 0xc),puVar3,&local_20);
  }
  else {
    iVar4 = 0;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = local_20;
      iVar4 = *(int *)(param_1 + 0x10);
    }
    *(int *)(param_1 + 0x10) = iVar4 + 4;
  }
  return;
}



/* 0x000c3338 std::vector<AchievementData*,std::allocator<AchievementData*>>::_M_insert_aux */

/* std::vector<AchievementData*, std::allocator<AchievementData*>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<AchievementData**, std::vector<AchievementData*,
   std::allocator<AchievementData*> > >, AchievementData* const&) */

void __thiscall
std::vector<AchievementData*,std::allocator<AchievementData*>>::_M_insert_aux
          (vector<AchievementData*,std::allocator<AchievementData*>> *this,undefined4 *param_2,
          undefined4 *param_3)

{
  void *__dest;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  size_t sVar7;
  void *__dest_00;
  
  puVar2 = *(undefined4 **)(this + 4);
  if (puVar2 != *(undefined4 **)(this + 8)) {
    iVar3 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-1];
      iVar3 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar3 + 4;
    uVar4 = *param_3;
    iVar1 = (iVar3 + -4) - (int)param_2 >> 2;
    if (iVar1 != 0) {
      memmove((void *)(iVar3 + iVar1 * -4),param_2,iVar1 * 4);
    }
    *param_2 = uVar4;
    return;
  }
  iVar3 = *(int *)this;
  uVar6 = (int)puVar2 - iVar3 >> 2;
  if (uVar6 == 0) {
    uVar6 = 4;
    iVar3 = (int)param_2 - iVar3 >> 2;
  }
  else {
    uVar5 = uVar6 * 2;
    iVar3 = (int)param_2 - iVar3 >> 2;
    if ((uVar5 < uVar6) || (0x3fffffff < uVar5)) {
      uVar6 = 0xfffffffc;
    }
    else {
      uVar6 = uVar6 << 3;
      __dest = (void *)0x0;
      if (uVar5 == 0) goto LAB_000d339e;
    }
  }
  __dest = operator_new(uVar6);
LAB_000d339e:
  if ((void *)((int)__dest + iVar3 * 4) != (void *)0x0) {
    *(undefined4 *)((int)__dest + iVar3 * 4) = *param_3;
  }
  iVar3 = (int)param_2 - (int)*(void **)this >> 2;
  sVar7 = 0;
  if (iVar3 != 0) {
    sVar7 = iVar3 << 2;
    memmove(__dest,*(void **)this,sVar7);
  }
  __dest_00 = (void *)((int)__dest + sVar7 + 4);
  iVar3 = *(int *)(this + 4) - (int)param_2 >> 2;
  sVar7 = 0;
  if (iVar3 != 0) {
    sVar7 = iVar3 << 2;
    __dest_00 = memmove(__dest_00,param_2,sVar7);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  *(void **)this = __dest;
  *(uint *)(this + 8) = (int)__dest + uVar6;
  *(size_t *)(this + 4) = sVar7 + (int)__dest_00;
  return;
}



/* 0x000c340c AchievementsManager::setAchievement */

/* AchievementsManager::setAchievement(std::string const&, double) */

void AchievementsManager::setAchievement(string *param_1,double param_2)

{
  bool bVar1;
  AchievementData *pAVar2;
  undefined4 *in_r1;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined1 auStack_28 [8];
  AchievementData *local_20;
  int local_1c;
  
  FUN_001ec568(SUB84(param_2,0),&local_1c,*in_r1,auStack_28);
  pAVar2 = operator_new(0x10);
  AchievementData::AchievementData(pAVar2,&local_1c);
  local_20 = pAVar2;
  if ((undefined4 *)(local_1c + -0xc) != &DAT_00242a08) {
    piVar5 = (int *)(local_1c + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar5);
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar4 < 1) {
      operator_delete((undefined4 *)(local_1c + -0xc));
    }
  }
  puVar3 = *(undefined4 **)(param_1 + 0x1c);
  if (puVar3 == *(undefined4 **)(param_1 + 0x20)) {
    std::vector<AchievementData*,std::allocator<AchievementData*>>::_M_insert_aux
              ((vector<AchievementData*,std::allocator<AchievementData*>> *)(param_1 + 0x18),puVar3,
               &local_20);
  }
  else {
    iVar4 = 0;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = local_20;
      iVar4 = *(int *)(param_1 + 0x1c);
    }
    *(int *)(param_1 + 0x1c) = iVar4 + 4;
  }
  return;
}



/* 0x000c34b4 FS::Reader::close */

/* FS::Reader::close() */

void FS::Reader::close(void)

{
  return;
}



/* 0x000c34b8 FS::Reader::~Reader */

/* FS::Reader::~Reader() */

Reader * __thiscall FS::Reader::~Reader(Reader *this)

{
  *(undefined ***)this = &PTR__Reader_1_00235cb0;
  close();
  return this;
}



/* 0x000c34d4 FS::Reader::~Reader */

/* FS::Reader::~Reader() */

Reader * __thiscall FS::Reader::~Reader(Reader *this)

{
  ~Reader(this);
  operator_delete(this);
  return this;
}



/* 0x000c34e8 FS::Reader::Reader */

/* FS::Reader::Reader() */

void __thiscall FS::Reader::Reader(Reader *this)

{
  this[4] = (Reader)0x0;
  *(undefined ***)this = &PTR__Reader_1_00235cb0;
  return;
}



/* 0x000c34fc FS::Reader::error */

/* FS::Reader::error() */

Reader __thiscall FS::Reader::error(Reader *this)

{
  return this[4];
}



/* 0x000c3500 FS::ReaderBuffer::close */

/* FS::ReaderBuffer::close() */

void FS::ReaderBuffer::close(void)

{
  return;
}



/* 0x000c3504 FS::ReaderBuffer::readi8 */

/* FS::ReaderBuffer::readi8() */

int __thiscall FS::ReaderBuffer::readi8(ReaderBuffer *this)

{
  char cVar1;
  
  cVar1 = *(char *)(*(int *)(this + 8) + *(int *)(this + 0x10));
  *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
  return (int)cVar1;
}



/* 0x000c3518 FS::ReaderBuffer::readi16 */

/* FS::ReaderBuffer::readi16() */

int __thiscall FS::ReaderBuffer::readi16(ReaderBuffer *this)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0x10);
  uVar2 = *(undefined1 *)(*(int *)(this + 8) + iVar3);
  uVar1 = *(undefined1 *)(*(int *)(this + 8) + iVar3 + 1);
  *(int *)(this + 0x10) = iVar3 + 2;
  return (int)CONCAT11(uVar2,uVar1);
}



/* 0x000c3538 FS::ReaderBuffer::readi32 */

/* FS::ReaderBuffer::readi32() */

uint __thiscall FS::ReaderBuffer::readi32(ReaderBuffer *this)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *(int *)(this + 0x10);
  iVar6 = *(int *)(this + 8) + iVar5;
  bVar3 = *(byte *)(*(int *)(this + 8) + iVar5);
  bVar1 = *(byte *)(iVar6 + 3);
  bVar4 = *(byte *)(iVar6 + 1);
  bVar2 = *(byte *)(iVar6 + 2);
  *(int *)(this + 0x10) = iVar5 + 4;
  return (uint)bVar1 | (uint)bVar3 << 0x18 | (uint)bVar4 << 0x10 | (uint)bVar2 << 8;
}



/* 0x000c3560 FS::ReaderBuffer::readu8 */

/* FS::ReaderBuffer::readu8() */

undefined1 __thiscall FS::ReaderBuffer::readu8(ReaderBuffer *this)

{
  undefined1 uVar1;
  
  uVar1 = (**(code **)(*(int *)this + 0xc))();
  return uVar1;
}



/* 0x000c356c FS::ReaderBuffer::readu16 */

/* FS::ReaderBuffer::readu16() */

undefined2 __thiscall FS::ReaderBuffer::readu16(ReaderBuffer *this)

{
  undefined2 uVar1;
  
  uVar1 = (**(code **)(*(int *)this + 0x10))();
  return uVar1;
}



/* 0x000c3578 FS::ReaderBuffer::readu32 */

/* FS::ReaderBuffer::readu32() */

void __thiscall FS::ReaderBuffer::readu32(ReaderBuffer *this)

{
  (**(code **)(*(int *)this + 0x14))();
  return;
}



/* 0x000c3584 FS::ReaderBuffer::readf32 */

/* FS::ReaderBuffer::readf32() */

void __thiscall FS::ReaderBuffer::readf32(ReaderBuffer *this)

{
  (**(code **)(*(int *)this + 0x14))();
  return;
}



/* 0x000c3590 FS::ReaderBuffer::seek */

/* FS::ReaderBuffer::seek(unsigned long) */

void __thiscall FS::ReaderBuffer::seek(ReaderBuffer *this,ulong param_1)

{
  *(ulong *)(this + 0x10) = param_1;
  return;
}



/* 0x000c3594 FS::ReaderBuffer::tell */

/* FS::ReaderBuffer::tell() */

undefined4 __thiscall FS::ReaderBuffer::tell(ReaderBuffer *this)

{
  return *(undefined4 *)(this + 0x10);
}



/* 0x000c3598 FS::ReaderBuffer::filesize */

/* FS::ReaderBuffer::filesize() */

undefined4 __thiscall FS::ReaderBuffer::filesize(ReaderBuffer *this)

{
  return *(undefined4 *)(this + 0xc);
}



/* 0x000c359c FS::ReaderBuffer::~ReaderBuffer */

/* FS::ReaderBuffer::~ReaderBuffer() */

ReaderBuffer * __thiscall FS::ReaderBuffer::~ReaderBuffer(ReaderBuffer *this)

{
  *(undefined ***)this = &PTR__ReaderBuffer_1_00235d00;
  if ((this[5] != (ReaderBuffer)0x0) && (*(void **)(this + 8) != (void *)0x0)) {
    operator_delete__(*(void **)(this + 8));
  }
  Reader::~Reader((Reader *)this);
  return this;
}



/* 0x000c35c8 FS::ReaderBuffer::~ReaderBuffer */

/* FS::ReaderBuffer::~ReaderBuffer() */

ReaderBuffer * __thiscall FS::ReaderBuffer::~ReaderBuffer(ReaderBuffer *this)

{
  ~ReaderBuffer(this);
  operator_delete(this);
  return this;
}



/* 0x000c35dc FS::ReaderBuffer::read */

/* FS::ReaderBuffer::read(unsigned char*, unsigned long) */

void __thiscall FS::ReaderBuffer::read(ReaderBuffer *this,uchar *param_1,ulong param_2)

{
  memcpy(param_1,(void *)(*(int *)(this + 8) + *(int *)(this + 0x10)),param_2);
  *(ulong *)(this + 0x10) = *(int *)(this + 0x10) + param_2;
  return;
}



/* 0x000c35f8 FS::ReaderBuffer::Init */

/* FS::ReaderBuffer::Init(unsigned char const*, unsigned long, bool) */

void __thiscall FS::ReaderBuffer::Init(ReaderBuffer *this,uchar *param_1,ulong param_2,bool param_3)

{
  *(uchar **)(this + 8) = param_1;
  *(undefined4 *)(this + 0x10) = 0;
  *(ulong *)(this + 0xc) = param_2;
  this[5] = (ReaderBuffer)param_3;
  return;
}



/* 0x000c360c FS::ReaderBuffer::ReaderBuffer */

/* FS::ReaderBuffer::ReaderBuffer(unsigned char const*, unsigned long, bool) */

ReaderBuffer * __thiscall
FS::ReaderBuffer::ReaderBuffer(ReaderBuffer *this,uchar *param_1,ulong param_2,bool param_3)

{
  Reader::Reader((Reader *)this);
  *(undefined ***)this = &PTR__ReaderBuffer_1_00235d00;
  Init(this,param_1,param_2,param_3);
  return this;
}



/* 0x000c3644 FS::ReaderBuffer::readfx32 */

/* FS::ReaderBuffer::readfx32() */

undefined8 __thiscall FS::ReaderBuffer::readfx32(ReaderBuffer *this)

{
  undefined4 uVar1;
  undefined4 extraout_s15;
  undefined8 uVar2;
  
  uVar1 = (**(code **)(*(int *)this + 0x14))();
  uVar2 = VectorSignedFixedToFloat(CONCAT44(extraout_s15,uVar1),0x20,0x10);
  return uVar2;
}



/* 0x000c365c FS::ReaderBuffer::readf64 */

/* FS::ReaderBuffer::readf64() */

undefined8 __thiscall FS::ReaderBuffer::readf64(ReaderBuffer *this)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(*(int *)(this + 0x10) + *(int *)(this + 8));
  *(int *)(this + 0x10) = *(int *)(this + 0x10) + 8;
  return uVar1;
}



/* 0x000c3674 FS::ReaderFile::ReaderFile */

/* FS::ReaderFile::ReaderFile(char const*) */

ReaderFile * __thiscall FS::ReaderFile::ReaderFile(ReaderFile *this,char *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uchar *puVar4;
  ulong uVar5;
  File aFStack_3c [44];
  
  ReaderBuffer::ReaderBuffer((ReaderBuffer *)this,(uchar *)0x0,0,false);
  *(undefined ***)this = &PTR__ReaderFile_1_00235518;
  sys::File::File(aFStack_3c,param_1,false);
  iVar2 = sys::File::IsOpened(aFStack_3c);
  if (iVar2 != 0) {
    uVar3 = sys::File::FileSize(aFStack_3c);
    puVar4 = operator_new__(uVar3);
    bVar1 = (bool)sys::File::FileSize(aFStack_3c);
    sys::File::Read((char *)aFStack_3c,(uint)puVar4,bVar1);
    uVar5 = sys::File::FileSize(aFStack_3c);
    ReaderBuffer::Init((ReaderBuffer *)this,puVar4,uVar5,true);
  }
  sys::File::~File(aFStack_3c);
  return this;
}


