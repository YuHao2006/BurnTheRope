/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x000ae91c initID<sys::msg::MsgBuyItem> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgBuyItem>() */

int initID<sys::msg::MsgBuyItem>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg10MsgBuyItemE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg10MsgBuyItemE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg10MsgBuyItemE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg10MsgBuyItemE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg10MsgBuyItemE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg10MsgBuyItemE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg10MsgBuyItemE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000bec2e;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000bec2e:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg10MsgBuyItemE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000aed84 initID<sys::msg::MsgGetFullVersion> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgGetFullVersion>() */

int initID<sys::msg::MsgGetFullVersion>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg17MsgGetFullVersionE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg17MsgGetFullVersionE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg17MsgGetFullVersionE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg17MsgGetFullVersionE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg17MsgGetFullVersionE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg17MsgGetFullVersionE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg17MsgGetFullVersionE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000bf096;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000bf096:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg17MsgGetFullVersionE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000af1ec initID<sys::msg::MsgGameActivated> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgGameActivated>() */

int initID<sys::msg::MsgGameActivated>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg16MsgGameActivatedE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg16MsgGameActivatedE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg16MsgGameActivatedE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg16MsgGameActivatedE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg16MsgGameActivatedE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg16MsgGameActivatedE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg16MsgGameActivatedE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000bf4fe;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000bf4fe:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg16MsgGameActivatedE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000af654 initID<sys::msg::MsgAdClicked> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgAdClicked>() */

int initID<sys::msg::MsgAdClicked>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg12MsgAdClickedE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg12MsgAdClickedE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg12MsgAdClickedE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg12MsgAdClickedE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg12MsgAdClickedE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg12MsgAdClickedE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg12MsgAdClickedE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000bf966;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000bf966:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg12MsgAdClickedE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000afabc initID<sys::msg::MsgUpdateFlames> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgUpdateFlames>() */

int initID<sys::msg::MsgUpdateFlames>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg15MsgUpdateFlamesE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg15MsgUpdateFlamesE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg15MsgUpdateFlamesE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg15MsgUpdateFlamesE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg15MsgUpdateFlamesE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg15MsgUpdateFlamesE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg15MsgUpdateFlamesE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000bfdce;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000bfdce:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg15MsgUpdateFlamesE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000aff24 initID<sys::msg::MsgShowTapjoy> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowTapjoy>() */

int initID<sys::msg::MsgShowTapjoy>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg13MsgShowTapjoyE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg13MsgShowTapjoyE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg13MsgShowTapjoyE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg13MsgShowTapjoyE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg13MsgShowTapjoyE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg13MsgShowTapjoyE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg13MsgShowTapjoyE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000c0236;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000c0236:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg13MsgShowTapjoyE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000b038c initID<sys::msg::MsgGoToPOTD_Level_Or_Ad> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgGoToPOTD_Level_Or_Ad>() */

int initID<sys::msg::MsgGoToPOTD_Level_Or_Ad>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg23MsgGoToPOTD_Level_Or_AdE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg23MsgGoToPOTD_Level_Or_AdE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg23MsgGoToPOTD_Level_Or_AdE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg23MsgGoToPOTD_Level_Or_AdE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg23MsgGoToPOTD_Level_Or_AdE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg23MsgGoToPOTD_Level_Or_AdE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg23MsgGoToPOTD_Level_Or_AdE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000c069e;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000c069e:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg23MsgGoToPOTD_Level_Or_AdE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000b07f4 initID<sys::msg::MsgShowTwitter> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowTwitter>() */

int initID<sys::msg::MsgShowTwitter>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg14MsgShowTwitterE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg14MsgShowTwitterE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg14MsgShowTwitterE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg14MsgShowTwitterE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg14MsgShowTwitterE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg14MsgShowTwitterE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg14MsgShowTwitterE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000c0b06;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000c0b06:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg14MsgShowTwitterE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000b0c5c initID<sys::msg::MsgShowFacebook> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowFacebook>() */

int initID<sys::msg::MsgShowFacebook>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg15MsgShowFacebookE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg15MsgShowFacebookE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg15MsgShowFacebookE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg15MsgShowFacebookE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg15MsgShowFacebookE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg15MsgShowFacebookE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg15MsgShowFacebookE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000c0f6e;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000c0f6e:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg15MsgShowFacebookE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000b10c4 initID<sys::msg::MsgShowUrl> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowUrl>() */

int initID<sys::msg::MsgShowUrl>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg10MsgShowUrlE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg10MsgShowUrlE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg10MsgShowUrlE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg10MsgShowUrlE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg10MsgShowUrlE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg10MsgShowUrlE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg10MsgShowUrlE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000c13d6;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000c13d6:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg10MsgShowUrlE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000b152c initID<sys::msg::MsgShowOffers> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowOffers>() */

int initID<sys::msg::MsgShowOffers>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg13MsgShowOffersE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg13MsgShowOffersE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg13MsgShowOffersE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg13MsgShowOffersE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg13MsgShowOffersE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg13MsgShowOffersE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg13MsgShowOffersE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000c183e;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000c183e:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg13MsgShowOffersE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000b1994 initID<sys::msg::MsgShowBBBMoreGames> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowBBBMoreGames>() */

int initID<sys::msg::MsgShowBBBMoreGames>(void)

{
  vector<std::string,std::allocator<std::string>> *this;
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int local_24c;
  undefined1 auStack_238 [4];
  undefined1 *local_234;
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_234 = &DAT_0024ba2c;
  FUN_000bb834(&local_234);
  cVar1 = '3';
  local_24c = 1;
  do {
    if ((byte)(cVar1 - 0x30U) < 10) {
      iVar3 = 0;
      do {
        iVar4 = iVar3 + 1;
        local_22c[iVar3] = cVar1;
        cVar1 = "N3sys3msg19MsgShowBBBMoreGamesE"[iVar4 + local_24c];
        iVar5 = local_24c + iVar4;
        iVar3 = iVar4;
      } while ((byte)(cVar1 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_24c;
    }
    local_22c[iVar4] = '\0';
    local_24c = atoi(local_22c);
    if (*(int *)(local_234 + -0xc) != 0) {
      FUN_001eee04(&local_234,&DAT_0021c8f8,2);
    }
    if (0 < local_24c) {
      pcVar6 = "N3sys3msg19MsgShowBBBMoreGamesE" + iVar5 + local_24c;
      uVar2 = (uint)(pcVar6 + ~(uint)("N3sys3msg19MsgShowBBBMoreGamesE" + iVar5)) & 7;
      FUN_001eefbc(&local_234,(int)"N3sys3msg19MsgShowBBBMoreGamesE"[iVar5]);
      pcVar7 = "N3sys3msg19MsgShowBBBMoreGamesE" + iVar5 + 1;
      if (pcVar7 != pcVar6) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              if (uVar2 != 3) {
                if (uVar2 != 4) {
                  if (uVar2 != 5) {
                    if (uVar2 != 6) {
                      FUN_001eefbc(&local_234,(int)"N3sys3msg19MsgShowBBBMoreGamesE"[iVar5 + 1]);
                      pcVar7 = "N3sys3msg19MsgShowBBBMoreGamesE" + iVar5 + 2;
                    }
                    FUN_001eefbc(&local_234,(int)*pcVar7);
                    pcVar7 = pcVar7 + 1;
                  }
                  FUN_001eefbc(&local_234,(int)*pcVar7);
                  pcVar7 = pcVar7 + 1;
                }
                FUN_001eefbc(&local_234,(int)*pcVar7);
                pcVar7 = pcVar7 + 1;
              }
              FUN_001eefbc(&local_234,(int)*pcVar7);
              pcVar7 = pcVar7 + 1;
            }
            FUN_001eefbc(&local_234,(int)*pcVar7);
            pcVar7 = pcVar7 + 1;
          }
          FUN_001eefbc(&local_234,(int)*pcVar7);
          pcVar7 = pcVar7 + 1;
          if (pcVar7 == pcVar6) goto LAB_000c1b5c;
        }
        do {
          FUN_001eefbc(&local_234,(int)*pcVar7);
          FUN_001eefbc(&local_234,(int)pcVar7[1]);
          FUN_001eefbc(&local_234,(int)pcVar7[2]);
          FUN_001eefbc(&local_234,(int)pcVar7[3]);
          FUN_001eefbc(&local_234,(int)pcVar7[4]);
          FUN_001eefbc(&local_234,(int)pcVar7[5]);
          FUN_001eefbc(&local_234,(int)pcVar7[6]);
          FUN_001eefbc(&local_234,(int)pcVar7[7]);
          pcVar7 = pcVar7 + 8;
        } while (pcVar7 != pcVar6);
      }
    }
LAB_000c1b5c:
    local_24c = iVar5 + local_24c;
    cVar1 = "N3sys3msg19MsgShowBBBMoreGamesE"[local_24c];
    if ((cVar1 == 'E') || (cVar1 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,&local_234);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_238);
    }
  } while( true );
}



/* 0x000b1c38 initID<sys::msg::MsgSwitchFlameSize> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgSwitchFlameSize>() */

int initID<sys::msg::MsgSwitchFlameSize>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg18MsgSwitchFlameSizeE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg18MsgSwitchFlameSizeE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg18MsgSwitchFlameSizeE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg18MsgSwitchFlameSizeE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg18MsgSwitchFlameSizeE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg18MsgSwitchFlameSizeE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg18MsgSwitchFlameSizeE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000c1f4a;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000c1f4a:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg18MsgSwitchFlameSizeE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000b20a0 initID<sys::msg::MsgExitGameAndroid> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgExitGameAndroid>() */

int initID<sys::msg::MsgExitGameAndroid>(void)

{
  vector<std::string,std::allocator<std::string>> *this;
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int local_24c;
  undefined1 auStack_238 [4];
  undefined1 *local_234;
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_234 = &DAT_0024ba2c;
  FUN_000bb834(&local_234);
  cVar1 = '3';
  local_24c = 1;
  do {
    if ((byte)(cVar1 - 0x30U) < 10) {
      iVar3 = 0;
      do {
        iVar4 = iVar3 + 1;
        local_22c[iVar3] = cVar1;
        cVar1 = "N3sys3msg18MsgExitGameAndroidE"[iVar4 + local_24c];
        iVar5 = local_24c + iVar4;
        iVar3 = iVar4;
      } while ((byte)(cVar1 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_24c;
    }
    local_22c[iVar4] = '\0';
    local_24c = atoi(local_22c);
    if (*(int *)(local_234 + -0xc) != 0) {
      FUN_001eee04(&local_234,&DAT_0021c8f8,2);
    }
    if (0 < local_24c) {
      pcVar6 = "N3sys3msg18MsgExitGameAndroidE" + iVar5 + local_24c;
      uVar2 = (uint)(pcVar6 + ~(uint)("N3sys3msg18MsgExitGameAndroidE" + iVar5)) & 7;
      FUN_001eefbc(&local_234,(int)"N3sys3msg18MsgExitGameAndroidE"[iVar5]);
      pcVar7 = "N3sys3msg18MsgExitGameAndroidE" + iVar5 + 1;
      if (pcVar7 != pcVar6) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              if (uVar2 != 3) {
                if (uVar2 != 4) {
                  if (uVar2 != 5) {
                    if (uVar2 != 6) {
                      FUN_001eefbc(&local_234,(int)"N3sys3msg18MsgExitGameAndroidE"[iVar5 + 1]);
                      pcVar7 = "N3sys3msg18MsgExitGameAndroidE" + iVar5 + 2;
                    }
                    FUN_001eefbc(&local_234,(int)*pcVar7);
                    pcVar7 = pcVar7 + 1;
                  }
                  FUN_001eefbc(&local_234,(int)*pcVar7);
                  pcVar7 = pcVar7 + 1;
                }
                FUN_001eefbc(&local_234,(int)*pcVar7);
                pcVar7 = pcVar7 + 1;
              }
              FUN_001eefbc(&local_234,(int)*pcVar7);
              pcVar7 = pcVar7 + 1;
            }
            FUN_001eefbc(&local_234,(int)*pcVar7);
            pcVar7 = pcVar7 + 1;
          }
          FUN_001eefbc(&local_234,(int)*pcVar7);
          pcVar7 = pcVar7 + 1;
          if (pcVar7 == pcVar6) goto LAB_000c2268;
        }
        do {
          FUN_001eefbc(&local_234,(int)*pcVar7);
          FUN_001eefbc(&local_234,(int)pcVar7[1]);
          FUN_001eefbc(&local_234,(int)pcVar7[2]);
          FUN_001eefbc(&local_234,(int)pcVar7[3]);
          FUN_001eefbc(&local_234,(int)pcVar7[4]);
          FUN_001eefbc(&local_234,(int)pcVar7[5]);
          FUN_001eefbc(&local_234,(int)pcVar7[6]);
          FUN_001eefbc(&local_234,(int)pcVar7[7]);
          pcVar7 = pcVar7 + 8;
        } while (pcVar7 != pcVar6);
      }
    }
LAB_000c2268:
    local_24c = iVar5 + local_24c;
    cVar1 = "N3sys3msg18MsgExitGameAndroidE"[local_24c];
    if ((cVar1 == 'E') || (cVar1 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,&local_234);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_238);
    }
  } while( true );
}



/* 0x000b2344 initID<sys::msg::MsgLoadAppPlace> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgLoadAppPlace>() */

int initID<sys::msg::MsgLoadAppPlace>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg15MsgLoadAppPlaceE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg15MsgLoadAppPlaceE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg15MsgLoadAppPlaceE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg15MsgLoadAppPlaceE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg15MsgLoadAppPlaceE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg15MsgLoadAppPlaceE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg15MsgLoadAppPlaceE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000c2656;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000c2656:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg15MsgLoadAppPlaceE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000b27ac initID<sys::msg::MsgShowMoreGames> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowMoreGames>() */

int initID<sys::msg::MsgShowMoreGames>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg16MsgShowMoreGamesE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg16MsgShowMoreGamesE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg16MsgShowMoreGamesE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg16MsgShowMoreGamesE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg16MsgShowMoreGamesE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg16MsgShowMoreGamesE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg16MsgShowMoreGamesE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000c2abe;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000c2abe:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg16MsgShowMoreGamesE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000b2c14 initID<sys::msg::MsgShowAboutMenu> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowAboutMenu>() */

int initID<sys::msg::MsgShowAboutMenu>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg16MsgShowAboutMenuE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg16MsgShowAboutMenuE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg16MsgShowAboutMenuE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg16MsgShowAboutMenuE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg16MsgShowAboutMenuE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg16MsgShowAboutMenuE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg16MsgShowAboutMenuE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000c2f26;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000c2f26:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg16MsgShowAboutMenuE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000b307c initID<sys::msg::MsgShowMusicLibrary> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowMusicLibrary>() */

int initID<sys::msg::MsgShowMusicLibrary>(void)

{
  vector<std::string,std::allocator<std::string>> *this;
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int local_24c;
  undefined1 auStack_238 [4];
  undefined1 *local_234;
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_234 = &DAT_0024ba2c;
  FUN_000bb834(&local_234);
  cVar1 = '3';
  local_24c = 1;
  do {
    if ((byte)(cVar1 - 0x30U) < 10) {
      iVar3 = 0;
      do {
        iVar4 = iVar3 + 1;
        local_22c[iVar3] = cVar1;
        cVar1 = "N3sys3msg19MsgShowMusicLibraryE"[iVar4 + local_24c];
        iVar5 = local_24c + iVar4;
        iVar3 = iVar4;
      } while ((byte)(cVar1 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_24c;
    }
    local_22c[iVar4] = '\0';
    local_24c = atoi(local_22c);
    if (*(int *)(local_234 + -0xc) != 0) {
      FUN_001eee04(&local_234,&DAT_0021c8f8,2);
    }
    if (0 < local_24c) {
      pcVar6 = "N3sys3msg19MsgShowMusicLibraryE" + iVar5 + local_24c;
      uVar2 = (uint)(pcVar6 + ~(uint)("N3sys3msg19MsgShowMusicLibraryE" + iVar5)) & 7;
      FUN_001eefbc(&local_234,(int)"N3sys3msg19MsgShowMusicLibraryE"[iVar5]);
      pcVar7 = "N3sys3msg19MsgShowMusicLibraryE" + iVar5 + 1;
      if (pcVar7 != pcVar6) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              if (uVar2 != 3) {
                if (uVar2 != 4) {
                  if (uVar2 != 5) {
                    if (uVar2 != 6) {
                      FUN_001eefbc(&local_234,(int)"N3sys3msg19MsgShowMusicLibraryE"[iVar5 + 1]);
                      pcVar7 = "N3sys3msg19MsgShowMusicLibraryE" + iVar5 + 2;
                    }
                    FUN_001eefbc(&local_234,(int)*pcVar7);
                    pcVar7 = pcVar7 + 1;
                  }
                  FUN_001eefbc(&local_234,(int)*pcVar7);
                  pcVar7 = pcVar7 + 1;
                }
                FUN_001eefbc(&local_234,(int)*pcVar7);
                pcVar7 = pcVar7 + 1;
              }
              FUN_001eefbc(&local_234,(int)*pcVar7);
              pcVar7 = pcVar7 + 1;
            }
            FUN_001eefbc(&local_234,(int)*pcVar7);
            pcVar7 = pcVar7 + 1;
          }
          FUN_001eefbc(&local_234,(int)*pcVar7);
          pcVar7 = pcVar7 + 1;
          if (pcVar7 == pcVar6) goto LAB_000c3244;
        }
        do {
          FUN_001eefbc(&local_234,(int)*pcVar7);
          FUN_001eefbc(&local_234,(int)pcVar7[1]);
          FUN_001eefbc(&local_234,(int)pcVar7[2]);
          FUN_001eefbc(&local_234,(int)pcVar7[3]);
          FUN_001eefbc(&local_234,(int)pcVar7[4]);
          FUN_001eefbc(&local_234,(int)pcVar7[5]);
          FUN_001eefbc(&local_234,(int)pcVar7[6]);
          FUN_001eefbc(&local_234,(int)pcVar7[7]);
          pcVar7 = pcVar7 + 8;
        } while (pcVar7 != pcVar6);
      }
    }
LAB_000c3244:
    local_24c = iVar5 + local_24c;
    cVar1 = "N3sys3msg19MsgShowMusicLibraryE"[local_24c];
    if ((cVar1 == 'E') || (cVar1 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,&local_234);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_238);
    }
  } while( true );
}



/* 0x000b3320 initID<sys::msg::MsgLoadCottage> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgLoadCottage>() */

int initID<sys::msg::MsgLoadCottage>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg14MsgLoadCottageE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg14MsgLoadCottageE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg14MsgLoadCottageE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg14MsgLoadCottageE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg14MsgLoadCottageE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg14MsgLoadCottageE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg14MsgLoadCottageE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000c3632;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000c3632:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg14MsgLoadCottageE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000b3788 initID<sys::msg::MsgStartNewGame> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgStartNewGame>() */

int initID<sys::msg::MsgStartNewGame>(void)

{
  vector<std::string,std::allocator<std::string>> *this;
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int local_24c;
  undefined1 auStack_238 [4];
  undefined1 *local_234;
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_234 = &DAT_0024ba2c;
  FUN_000bb834(&local_234);
  cVar1 = '3';
  local_24c = 1;
  do {
    if ((byte)(cVar1 - 0x30U) < 10) {
      iVar3 = 0;
      do {
        iVar4 = iVar3 + 1;
        local_22c[iVar3] = cVar1;
        cVar1 = "N3sys3msg15MsgStartNewGameE"[iVar4 + local_24c];
        iVar5 = local_24c + iVar4;
        iVar3 = iVar4;
      } while ((byte)(cVar1 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_24c;
    }
    local_22c[iVar4] = '\0';
    local_24c = atoi(local_22c);
    if (*(int *)(local_234 + -0xc) != 0) {
      FUN_001eee04(&local_234,&DAT_0021c8f8,2);
    }
    if (0 < local_24c) {
      pcVar6 = "N3sys3msg15MsgStartNewGameE" + iVar5 + local_24c;
      uVar2 = (uint)(pcVar6 + ~(uint)("N3sys3msg15MsgStartNewGameE" + iVar5)) & 7;
      FUN_001eefbc(&local_234,(int)"N3sys3msg15MsgStartNewGameE"[iVar5]);
      pcVar7 = "N3sys3msg15MsgStartNewGameE" + iVar5 + 1;
      if (pcVar7 != pcVar6) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              if (uVar2 != 3) {
                if (uVar2 != 4) {
                  if (uVar2 != 5) {
                    if (uVar2 != 6) {
                      FUN_001eefbc(&local_234,(int)"N3sys3msg15MsgStartNewGameE"[iVar5 + 1]);
                      pcVar7 = "N3sys3msg15MsgStartNewGameE" + iVar5 + 2;
                    }
                    FUN_001eefbc(&local_234,(int)*pcVar7);
                    pcVar7 = pcVar7 + 1;
                  }
                  FUN_001eefbc(&local_234,(int)*pcVar7);
                  pcVar7 = pcVar7 + 1;
                }
                FUN_001eefbc(&local_234,(int)*pcVar7);
                pcVar7 = pcVar7 + 1;
              }
              FUN_001eefbc(&local_234,(int)*pcVar7);
              pcVar7 = pcVar7 + 1;
            }
            FUN_001eefbc(&local_234,(int)*pcVar7);
            pcVar7 = pcVar7 + 1;
          }
          FUN_001eefbc(&local_234,(int)*pcVar7);
          pcVar7 = pcVar7 + 1;
          if (pcVar7 == pcVar6) goto LAB_000c3950;
        }
        do {
          FUN_001eefbc(&local_234,(int)*pcVar7);
          FUN_001eefbc(&local_234,(int)pcVar7[1]);
          FUN_001eefbc(&local_234,(int)pcVar7[2]);
          FUN_001eefbc(&local_234,(int)pcVar7[3]);
          FUN_001eefbc(&local_234,(int)pcVar7[4]);
          FUN_001eefbc(&local_234,(int)pcVar7[5]);
          FUN_001eefbc(&local_234,(int)pcVar7[6]);
          FUN_001eefbc(&local_234,(int)pcVar7[7]);
          pcVar7 = pcVar7 + 8;
        } while (pcVar7 != pcVar6);
      }
    }
LAB_000c3950:
    local_24c = iVar5 + local_24c;
    cVar1 = "N3sys3msg15MsgStartNewGameE"[local_24c];
    if ((cVar1 == 'E') || (cVar1 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,&local_234);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_238);
    }
  } while( true );
}



/* 0x000b3a2c initID<sys::msg::MsgContinueOldGame> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgContinueOldGame>() */

int initID<sys::msg::MsgContinueOldGame>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg18MsgContinueOldGameE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg18MsgContinueOldGameE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg18MsgContinueOldGameE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg18MsgContinueOldGameE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg18MsgContinueOldGameE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg18MsgContinueOldGameE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg18MsgContinueOldGameE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000c3d3e;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000c3d3e:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg18MsgContinueOldGameE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000b3e94 initID<sys::msg::MsgPopupJunk> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgPopupJunk>() */

int initID<sys::msg::MsgPopupJunk>(void)

{
  vector<std::string,std::allocator<std::string>> *this;
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int local_24c;
  undefined1 auStack_238 [4];
  undefined1 *local_234;
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_234 = &DAT_0024ba2c;
  FUN_001ee974(&local_234,&DAT_0021c41c,0);
  cVar1 = '3';
  local_24c = 1;
  do {
    if ((byte)(cVar1 - 0x30U) < 10) {
      iVar3 = 0;
      do {
        iVar4 = iVar3 + 1;
        local_22c[iVar3] = cVar1;
        cVar1 = "N3sys3msg12MsgPopupJunkE"[iVar4 + local_24c];
        iVar5 = local_24c + iVar4;
        iVar3 = iVar4;
      } while ((byte)(cVar1 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_24c;
    }
    local_22c[iVar4] = '\0';
    local_24c = atoi(local_22c);
    if (*(int *)(local_234 + -0xc) != 0) {
      FUN_001eee04(&local_234,&DAT_0021c8f8,2);
    }
    if (0 < local_24c) {
      pcVar6 = "N3sys3msg12MsgPopupJunkE" + iVar5 + local_24c;
      uVar2 = (uint)(pcVar6 + ~(uint)("N3sys3msg12MsgPopupJunkE" + iVar5)) & 7;
      FUN_001eefbc(&local_234,(int)"N3sys3msg12MsgPopupJunkE"[iVar5]);
      pcVar7 = "N3sys3msg12MsgPopupJunkE" + iVar5 + 1;
      if (pcVar7 != pcVar6) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              if (uVar2 != 3) {
                if (uVar2 != 4) {
                  if (uVar2 != 5) {
                    if (uVar2 != 6) {
                      FUN_001eefbc(&local_234,(int)"N3sys3msg12MsgPopupJunkE"[iVar5 + 1]);
                      pcVar7 = "N3sys3msg12MsgPopupJunkE" + iVar5 + 2;
                    }
                    FUN_001eefbc(&local_234,(int)*pcVar7);
                    pcVar7 = pcVar7 + 1;
                  }
                  FUN_001eefbc(&local_234,(int)*pcVar7);
                  pcVar7 = pcVar7 + 1;
                }
                FUN_001eefbc(&local_234,(int)*pcVar7);
                pcVar7 = pcVar7 + 1;
              }
              FUN_001eefbc(&local_234,(int)*pcVar7);
              pcVar7 = pcVar7 + 1;
            }
            FUN_001eefbc(&local_234,(int)*pcVar7);
            pcVar7 = pcVar7 + 1;
          }
          FUN_001eefbc(&local_234,(int)*pcVar7);
          pcVar7 = pcVar7 + 1;
          if (pcVar7 == pcVar6) goto LAB_000c4062;
        }
        do {
          FUN_001eefbc(&local_234,(int)*pcVar7);
          FUN_001eefbc(&local_234,(int)pcVar7[1]);
          FUN_001eefbc(&local_234,(int)pcVar7[2]);
          FUN_001eefbc(&local_234,(int)pcVar7[3]);
          FUN_001eefbc(&local_234,(int)pcVar7[4]);
          FUN_001eefbc(&local_234,(int)pcVar7[5]);
          FUN_001eefbc(&local_234,(int)pcVar7[6]);
          FUN_001eefbc(&local_234,(int)pcVar7[7]);
          pcVar7 = pcVar7 + 8;
        } while (pcVar7 != pcVar6);
      }
    }
LAB_000c4062:
    local_24c = iVar5 + local_24c;
    cVar1 = "N3sys3msg12MsgPopupJunkE"[local_24c];
    if ((cVar1 == 'E') || (cVar1 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,&local_234);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_238);
    }
  } while( true );
}



/* 0x000b4140 initID<sys::msg::MsgCheckCasual> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgCheckCasual>() */

int initID<sys::msg::MsgCheckCasual>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg14MsgCheckCasualE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg14MsgCheckCasualE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg14MsgCheckCasualE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg14MsgCheckCasualE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg14MsgCheckCasualE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg14MsgCheckCasualE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg14MsgCheckCasualE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000c4452;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000c4452:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg14MsgCheckCasualE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000b45a8 initID<sys::msg::MsgCheckNewGame> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgCheckNewGame>() */

int initID<sys::msg::MsgCheckNewGame>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg15MsgCheckNewGameE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg15MsgCheckNewGameE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg15MsgCheckNewGameE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg15MsgCheckNewGameE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg15MsgCheckNewGameE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg15MsgCheckNewGameE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg15MsgCheckNewGameE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000c48ba;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000c48ba:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg15MsgCheckNewGameE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000b4a10 initID<sys::msg::MsgUnpause> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgUnpause>() */

int initID<sys::msg::MsgUnpause>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg10MsgUnpauseE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg10MsgUnpauseE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg10MsgUnpauseE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg10MsgUnpauseE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg10MsgUnpauseE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg10MsgUnpauseE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg10MsgUnpauseE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000c4d22;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000c4d22:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg10MsgUnpauseE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000b4e78 initID<sys::msg::MsgSetupPOTD> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgSetupPOTD>() */

int initID<sys::msg::MsgSetupPOTD>(void)

{
  vector<std::string,std::allocator<std::string>> *this;
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int local_24c;
  undefined1 auStack_238 [4];
  undefined1 *local_234;
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_234 = &DAT_0024ba2c;
  FUN_000bb834(&local_234);
  cVar1 = '3';
  local_24c = 1;
  do {
    if ((byte)(cVar1 - 0x30U) < 10) {
      iVar3 = 0;
      do {
        iVar4 = iVar3 + 1;
        local_22c[iVar3] = cVar1;
        cVar1 = "N3sys3msg12MsgSetupPOTDE"[iVar4 + local_24c];
        iVar5 = local_24c + iVar4;
        iVar3 = iVar4;
      } while ((byte)(cVar1 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_24c;
    }
    local_22c[iVar4] = '\0';
    local_24c = atoi(local_22c);
    if (*(int *)(local_234 + -0xc) != 0) {
      FUN_001eee04(&local_234,&DAT_0021c8f8,2);
    }
    if (0 < local_24c) {
      pcVar6 = "N3sys3msg12MsgSetupPOTDE" + iVar5 + local_24c;
      uVar2 = (uint)(pcVar6 + ~(uint)("N3sys3msg12MsgSetupPOTDE" + iVar5)) & 7;
      FUN_001eefbc(&local_234,(int)"N3sys3msg12MsgSetupPOTDE"[iVar5]);
      pcVar7 = "N3sys3msg12MsgSetupPOTDE" + iVar5 + 1;
      if (pcVar7 != pcVar6) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              if (uVar2 != 3) {
                if (uVar2 != 4) {
                  if (uVar2 != 5) {
                    if (uVar2 != 6) {
                      FUN_001eefbc(&local_234,(int)"N3sys3msg12MsgSetupPOTDE"[iVar5 + 1]);
                      pcVar7 = "N3sys3msg12MsgSetupPOTDE" + iVar5 + 2;
                    }
                    FUN_001eefbc(&local_234,(int)*pcVar7);
                    pcVar7 = pcVar7 + 1;
                  }
                  FUN_001eefbc(&local_234,(int)*pcVar7);
                  pcVar7 = pcVar7 + 1;
                }
                FUN_001eefbc(&local_234,(int)*pcVar7);
                pcVar7 = pcVar7 + 1;
              }
              FUN_001eefbc(&local_234,(int)*pcVar7);
              pcVar7 = pcVar7 + 1;
            }
            FUN_001eefbc(&local_234,(int)*pcVar7);
            pcVar7 = pcVar7 + 1;
          }
          FUN_001eefbc(&local_234,(int)*pcVar7);
          pcVar7 = pcVar7 + 1;
          if (pcVar7 == pcVar6) goto LAB_000c5040;
        }
        do {
          FUN_001eefbc(&local_234,(int)*pcVar7);
          FUN_001eefbc(&local_234,(int)pcVar7[1]);
          FUN_001eefbc(&local_234,(int)pcVar7[2]);
          FUN_001eefbc(&local_234,(int)pcVar7[3]);
          FUN_001eefbc(&local_234,(int)pcVar7[4]);
          FUN_001eefbc(&local_234,(int)pcVar7[5]);
          FUN_001eefbc(&local_234,(int)pcVar7[6]);
          FUN_001eefbc(&local_234,(int)pcVar7[7]);
          pcVar7 = pcVar7 + 8;
        } while (pcVar7 != pcVar6);
      }
    }
LAB_000c5040:
    local_24c = iVar5 + local_24c;
    cVar1 = "N3sys3msg12MsgSetupPOTDE"[local_24c];
    if ((cVar1 == 'E') || (cVar1 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,&local_234);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_238);
    }
  } while( true );
}



/* 0x000b511c initID<sys::msg::MsgHideTutorial> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgHideTutorial>() */

int initID<sys::msg::MsgHideTutorial>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg15MsgHideTutorialE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg15MsgHideTutorialE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg15MsgHideTutorialE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg15MsgHideTutorialE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg15MsgHideTutorialE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg15MsgHideTutorialE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg15MsgHideTutorialE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000c542e;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000c542e:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg15MsgHideTutorialE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000b5584 initID<sys::msg::MsgActivateTutorial> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgActivateTutorial>() */

int initID<sys::msg::MsgActivateTutorial>(void)

{
  vector<std::string,std::allocator<std::string>> *this;
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int local_24c;
  undefined1 auStack_238 [4];
  undefined1 *local_234;
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_234 = &DAT_0024ba2c;
  FUN_000bb834(&local_234);
  cVar1 = '3';
  local_24c = 1;
  do {
    if ((byte)(cVar1 - 0x30U) < 10) {
      iVar3 = 0;
      do {
        iVar4 = iVar3 + 1;
        local_22c[iVar3] = cVar1;
        cVar1 = "N3sys3msg19MsgActivateTutorialE"[iVar4 + local_24c];
        iVar5 = local_24c + iVar4;
        iVar3 = iVar4;
      } while ((byte)(cVar1 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_24c;
    }
    local_22c[iVar4] = '\0';
    local_24c = atoi(local_22c);
    if (*(int *)(local_234 + -0xc) != 0) {
      FUN_001eee04(&local_234,&DAT_0021c8f8,2);
    }
    if (0 < local_24c) {
      pcVar6 = "N3sys3msg19MsgActivateTutorialE" + iVar5 + local_24c;
      uVar2 = (uint)(pcVar6 + ~(uint)("N3sys3msg19MsgActivateTutorialE" + iVar5)) & 7;
      FUN_001eefbc(&local_234,(int)"N3sys3msg19MsgActivateTutorialE"[iVar5]);
      pcVar7 = "N3sys3msg19MsgActivateTutorialE" + iVar5 + 1;
      if (pcVar7 != pcVar6) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              if (uVar2 != 3) {
                if (uVar2 != 4) {
                  if (uVar2 != 5) {
                    if (uVar2 != 6) {
                      FUN_001eefbc(&local_234,(int)"N3sys3msg19MsgActivateTutorialE"[iVar5 + 1]);
                      pcVar7 = "N3sys3msg19MsgActivateTutorialE" + iVar5 + 2;
                    }
                    FUN_001eefbc(&local_234,(int)*pcVar7);
                    pcVar7 = pcVar7 + 1;
                  }
                  FUN_001eefbc(&local_234,(int)*pcVar7);
                  pcVar7 = pcVar7 + 1;
                }
                FUN_001eefbc(&local_234,(int)*pcVar7);
                pcVar7 = pcVar7 + 1;
              }
              FUN_001eefbc(&local_234,(int)*pcVar7);
              pcVar7 = pcVar7 + 1;
            }
            FUN_001eefbc(&local_234,(int)*pcVar7);
            pcVar7 = pcVar7 + 1;
          }
          FUN_001eefbc(&local_234,(int)*pcVar7);
          pcVar7 = pcVar7 + 1;
          if (pcVar7 == pcVar6) goto LAB_000c574c;
        }
        do {
          FUN_001eefbc(&local_234,(int)*pcVar7);
          FUN_001eefbc(&local_234,(int)pcVar7[1]);
          FUN_001eefbc(&local_234,(int)pcVar7[2]);
          FUN_001eefbc(&local_234,(int)pcVar7[3]);
          FUN_001eefbc(&local_234,(int)pcVar7[4]);
          FUN_001eefbc(&local_234,(int)pcVar7[5]);
          FUN_001eefbc(&local_234,(int)pcVar7[6]);
          FUN_001eefbc(&local_234,(int)pcVar7[7]);
          pcVar7 = pcVar7 + 8;
        } while (pcVar7 != pcVar6);
      }
    }
LAB_000c574c:
    local_24c = iVar5 + local_24c;
    cVar1 = "N3sys3msg19MsgActivateTutorialE"[local_24c];
    if ((cVar1 == 'E') || (cVar1 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,&local_234);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_238);
    }
  } while( true );
}



/* 0x000b5828 initID<sys::msg::MsgInGame> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgInGame>() */

int initID<sys::msg::MsgInGame>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg9MsgInGameE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg9MsgInGameE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg9MsgInGameE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg9MsgInGameE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg9MsgInGameE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg9MsgInGameE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg9MsgInGameE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000c5b3a;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000c5b3a:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg9MsgInGameE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000b5c90 initID<sys::msg::MsgWickmanSound> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgWickmanSound>() */

int initID<sys::msg::MsgWickmanSound>(void)

{
  vector<std::string,std::allocator<std::string>> *this;
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int local_24c;
  undefined1 auStack_238 [4];
  undefined1 *local_234;
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_234 = &DAT_0024ba2c;
  FUN_000bb834(&local_234);
  cVar1 = '3';
  local_24c = 1;
  do {
    if ((byte)(cVar1 - 0x30U) < 10) {
      iVar3 = 0;
      do {
        iVar4 = iVar3 + 1;
        local_22c[iVar3] = cVar1;
        cVar1 = "N3sys3msg15MsgWickmanSoundE"[iVar4 + local_24c];
        iVar5 = local_24c + iVar4;
        iVar3 = iVar4;
      } while ((byte)(cVar1 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_24c;
    }
    local_22c[iVar4] = '\0';
    local_24c = atoi(local_22c);
    if (*(int *)(local_234 + -0xc) != 0) {
      FUN_001eee04(&local_234,&DAT_0021c8f8,2);
    }
    if (0 < local_24c) {
      pcVar6 = "N3sys3msg15MsgWickmanSoundE" + iVar5 + local_24c;
      uVar2 = (uint)(pcVar6 + ~(uint)("N3sys3msg15MsgWickmanSoundE" + iVar5)) & 7;
      FUN_001eefbc(&local_234,(int)"N3sys3msg15MsgWickmanSoundE"[iVar5]);
      pcVar7 = "N3sys3msg15MsgWickmanSoundE" + iVar5 + 1;
      if (pcVar7 != pcVar6) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              if (uVar2 != 3) {
                if (uVar2 != 4) {
                  if (uVar2 != 5) {
                    if (uVar2 != 6) {
                      FUN_001eefbc(&local_234,(int)"N3sys3msg15MsgWickmanSoundE"[iVar5 + 1]);
                      pcVar7 = "N3sys3msg15MsgWickmanSoundE" + iVar5 + 2;
                    }
                    FUN_001eefbc(&local_234,(int)*pcVar7);
                    pcVar7 = pcVar7 + 1;
                  }
                  FUN_001eefbc(&local_234,(int)*pcVar7);
                  pcVar7 = pcVar7 + 1;
                }
                FUN_001eefbc(&local_234,(int)*pcVar7);
                pcVar7 = pcVar7 + 1;
              }
              FUN_001eefbc(&local_234,(int)*pcVar7);
              pcVar7 = pcVar7 + 1;
            }
            FUN_001eefbc(&local_234,(int)*pcVar7);
            pcVar7 = pcVar7 + 1;
          }
          FUN_001eefbc(&local_234,(int)*pcVar7);
          pcVar7 = pcVar7 + 1;
          if (pcVar7 == pcVar6) goto LAB_000c5e58;
        }
        do {
          FUN_001eefbc(&local_234,(int)*pcVar7);
          FUN_001eefbc(&local_234,(int)pcVar7[1]);
          FUN_001eefbc(&local_234,(int)pcVar7[2]);
          FUN_001eefbc(&local_234,(int)pcVar7[3]);
          FUN_001eefbc(&local_234,(int)pcVar7[4]);
          FUN_001eefbc(&local_234,(int)pcVar7[5]);
          FUN_001eefbc(&local_234,(int)pcVar7[6]);
          FUN_001eefbc(&local_234,(int)pcVar7[7]);
          pcVar7 = pcVar7 + 8;
        } while (pcVar7 != pcVar6);
      }
    }
LAB_000c5e58:
    local_24c = iVar5 + local_24c;
    cVar1 = "N3sys3msg15MsgWickmanSoundE"[local_24c];
    if ((cVar1 == 'E') || (cVar1 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,&local_234);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_238);
    }
  } while( true );
}



/* 0x000b5f34 initID<sys::msg::MsgExitGame> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgExitGame>() */

int initID<sys::msg::MsgExitGame>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg11MsgExitGameE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg11MsgExitGameE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg11MsgExitGameE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg11MsgExitGameE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg11MsgExitGameE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg11MsgExitGameE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg11MsgExitGameE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000c6246;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000c6246:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg11MsgExitGameE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000b639c initID<sys::msg::MsgEraseProfile> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgEraseProfile>() */

int initID<sys::msg::MsgEraseProfile>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg15MsgEraseProfileE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg15MsgEraseProfileE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg15MsgEraseProfileE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg15MsgEraseProfileE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg15MsgEraseProfileE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg15MsgEraseProfileE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg15MsgEraseProfileE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000c66ae;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000c66ae:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg15MsgEraseProfileE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000b6804 initID<sys::msg::MsgEnableScrollButton> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgEnableScrollButton>() */

int initID<sys::msg::MsgEnableScrollButton>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg21MsgEnableScrollButtonE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg21MsgEnableScrollButtonE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg21MsgEnableScrollButtonE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg21MsgEnableScrollButtonE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg21MsgEnableScrollButtonE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg21MsgEnableScrollButtonE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg21MsgEnableScrollButtonE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000c6b16;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000c6b16:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg21MsgEnableScrollButtonE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000b6c6c initID<sys::msg::MsgPapayaScreenAction> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgPapayaScreenAction>() */

int initID<sys::msg::MsgPapayaScreenAction>(void)

{
  vector<std::string,std::allocator<std::string>> *this;
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int local_24c;
  undefined1 auStack_238 [4];
  undefined1 *local_234;
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_234 = &DAT_0024ba2c;
  FUN_000bb834(&local_234);
  cVar1 = '3';
  local_24c = 1;
  do {
    if ((byte)(cVar1 - 0x30U) < 10) {
      iVar3 = 0;
      do {
        iVar4 = iVar3 + 1;
        local_22c[iVar3] = cVar1;
        cVar1 = "N3sys3msg21MsgPapayaScreenActionE"[iVar4 + local_24c];
        iVar5 = local_24c + iVar4;
        iVar3 = iVar4;
      } while ((byte)(cVar1 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_24c;
    }
    local_22c[iVar4] = '\0';
    local_24c = atoi(local_22c);
    if (*(int *)(local_234 + -0xc) != 0) {
      FUN_001eee04(&local_234,&DAT_0021c8f8,2);
    }
    if (0 < local_24c) {
      pcVar6 = "N3sys3msg21MsgPapayaScreenActionE" + iVar5 + local_24c;
      uVar2 = (uint)(pcVar6 + ~(uint)("N3sys3msg21MsgPapayaScreenActionE" + iVar5)) & 7;
      FUN_001eefbc(&local_234,(int)"N3sys3msg21MsgPapayaScreenActionE"[iVar5]);
      pcVar7 = "N3sys3msg21MsgPapayaScreenActionE" + iVar5 + 1;
      if (pcVar7 != pcVar6) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              if (uVar2 != 3) {
                if (uVar2 != 4) {
                  if (uVar2 != 5) {
                    if (uVar2 != 6) {
                      FUN_001eefbc(&local_234,(int)"N3sys3msg21MsgPapayaScreenActionE"[iVar5 + 1]);
                      pcVar7 = "N3sys3msg21MsgPapayaScreenActionE" + iVar5 + 2;
                    }
                    FUN_001eefbc(&local_234,(int)*pcVar7);
                    pcVar7 = pcVar7 + 1;
                  }
                  FUN_001eefbc(&local_234,(int)*pcVar7);
                  pcVar7 = pcVar7 + 1;
                }
                FUN_001eefbc(&local_234,(int)*pcVar7);
                pcVar7 = pcVar7 + 1;
              }
              FUN_001eefbc(&local_234,(int)*pcVar7);
              pcVar7 = pcVar7 + 1;
            }
            FUN_001eefbc(&local_234,(int)*pcVar7);
            pcVar7 = pcVar7 + 1;
          }
          FUN_001eefbc(&local_234,(int)*pcVar7);
          pcVar7 = pcVar7 + 1;
          if (pcVar7 == pcVar6) goto LAB_000c6e34;
        }
        do {
          FUN_001eefbc(&local_234,(int)*pcVar7);
          FUN_001eefbc(&local_234,(int)pcVar7[1]);
          FUN_001eefbc(&local_234,(int)pcVar7[2]);
          FUN_001eefbc(&local_234,(int)pcVar7[3]);
          FUN_001eefbc(&local_234,(int)pcVar7[4]);
          FUN_001eefbc(&local_234,(int)pcVar7[5]);
          FUN_001eefbc(&local_234,(int)pcVar7[6]);
          FUN_001eefbc(&local_234,(int)pcVar7[7]);
          pcVar7 = pcVar7 + 8;
        } while (pcVar7 != pcVar6);
      }
    }
LAB_000c6e34:
    local_24c = iVar5 + local_24c;
    cVar1 = "N3sys3msg21MsgPapayaScreenActionE"[local_24c];
    if ((cVar1 == 'E') || (cVar1 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,&local_234);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_238);
    }
  } while( true );
}



/* 0x000b6f10 initID<sys::msg::MsgCheckPackLevel> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgCheckPackLevel>() */

int initID<sys::msg::MsgCheckPackLevel>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg17MsgCheckPackLevelE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg17MsgCheckPackLevelE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg17MsgCheckPackLevelE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg17MsgCheckPackLevelE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg17MsgCheckPackLevelE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg17MsgCheckPackLevelE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg17MsgCheckPackLevelE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000c7222;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000c7222:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg17MsgCheckPackLevelE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000b7378 initID<sys::msg::MsgHideLevelInfo> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgHideLevelInfo>() */

int initID<sys::msg::MsgHideLevelInfo>(void)

{
  vector<std::string,std::allocator<std::string>> *this;
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int local_24c;
  undefined1 auStack_238 [4];
  undefined1 *local_234;
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_234 = &DAT_0024ba2c;
  FUN_000bb834(&local_234);
  cVar1 = '3';
  local_24c = 1;
  do {
    if ((byte)(cVar1 - 0x30U) < 10) {
      iVar3 = 0;
      do {
        iVar4 = iVar3 + 1;
        local_22c[iVar3] = cVar1;
        cVar1 = "N3sys3msg16MsgHideLevelInfoE"[iVar4 + local_24c];
        iVar5 = local_24c + iVar4;
        iVar3 = iVar4;
      } while ((byte)(cVar1 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_24c;
    }
    local_22c[iVar4] = '\0';
    local_24c = atoi(local_22c);
    if (*(int *)(local_234 + -0xc) != 0) {
      FUN_001eee04(&local_234,&DAT_0021c8f8,2);
    }
    if (0 < local_24c) {
      pcVar6 = "N3sys3msg16MsgHideLevelInfoE" + iVar5 + local_24c;
      uVar2 = (uint)(pcVar6 + ~(uint)("N3sys3msg16MsgHideLevelInfoE" + iVar5)) & 7;
      FUN_001eefbc(&local_234,(int)"N3sys3msg16MsgHideLevelInfoE"[iVar5]);
      pcVar7 = "N3sys3msg16MsgHideLevelInfoE" + iVar5 + 1;
      if (pcVar7 != pcVar6) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              if (uVar2 != 3) {
                if (uVar2 != 4) {
                  if (uVar2 != 5) {
                    if (uVar2 != 6) {
                      FUN_001eefbc(&local_234,(int)"N3sys3msg16MsgHideLevelInfoE"[iVar5 + 1]);
                      pcVar7 = "N3sys3msg16MsgHideLevelInfoE" + iVar5 + 2;
                    }
                    FUN_001eefbc(&local_234,(int)*pcVar7);
                    pcVar7 = pcVar7 + 1;
                  }
                  FUN_001eefbc(&local_234,(int)*pcVar7);
                  pcVar7 = pcVar7 + 1;
                }
                FUN_001eefbc(&local_234,(int)*pcVar7);
                pcVar7 = pcVar7 + 1;
              }
              FUN_001eefbc(&local_234,(int)*pcVar7);
              pcVar7 = pcVar7 + 1;
            }
            FUN_001eefbc(&local_234,(int)*pcVar7);
            pcVar7 = pcVar7 + 1;
          }
          FUN_001eefbc(&local_234,(int)*pcVar7);
          pcVar7 = pcVar7 + 1;
          if (pcVar7 == pcVar6) goto LAB_000c7540;
        }
        do {
          FUN_001eefbc(&local_234,(int)*pcVar7);
          FUN_001eefbc(&local_234,(int)pcVar7[1]);
          FUN_001eefbc(&local_234,(int)pcVar7[2]);
          FUN_001eefbc(&local_234,(int)pcVar7[3]);
          FUN_001eefbc(&local_234,(int)pcVar7[4]);
          FUN_001eefbc(&local_234,(int)pcVar7[5]);
          FUN_001eefbc(&local_234,(int)pcVar7[6]);
          FUN_001eefbc(&local_234,(int)pcVar7[7]);
          pcVar7 = pcVar7 + 8;
        } while (pcVar7 != pcVar6);
      }
    }
LAB_000c7540:
    local_24c = iVar5 + local_24c;
    cVar1 = "N3sys3msg16MsgHideLevelInfoE"[local_24c];
    if ((cVar1 == 'E') || (cVar1 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,&local_234);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_238);
    }
  } while( true );
}



/* 0x000b761c initID<sys::msg::MsgSetLevelInfo> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgSetLevelInfo>() */

int initID<sys::msg::MsgSetLevelInfo>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg15MsgSetLevelInfoE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg15MsgSetLevelInfoE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg15MsgSetLevelInfoE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg15MsgSetLevelInfoE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg15MsgSetLevelInfoE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg15MsgSetLevelInfoE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg15MsgSetLevelInfoE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000c792e;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000c792e:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg15MsgSetLevelInfoE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000b7a84 initID<sys::msg::MsgOnMenuUnloadGlobal> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgOnMenuUnloadGlobal>() */

int initID<sys::msg::MsgOnMenuUnloadGlobal>(void)

{
  vector<std::string,std::allocator<std::string>> *this;
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int iStack_24c;
  undefined1 auStack_238 [4];
  undefined1 *puStack_234;
  int iStack_230;
  char acStack_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  puStack_234 = &DAT_0024ba2c;
  FUN_000bb834(&puStack_234);
  cVar1 = '3';
  iStack_24c = 1;
  do {
    if ((byte)(cVar1 - 0x30U) < 10) {
      iVar3 = 0;
      do {
        iVar4 = iVar3 + 1;
        acStack_22c[iVar3] = cVar1;
        cVar1 = "N3sys3msg21MsgOnMenuUnloadGlobalE"[iVar4 + iStack_24c];
        iVar5 = iStack_24c + iVar4;
        iVar3 = iVar4;
      } while ((byte)(cVar1 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = iStack_24c;
    }
    acStack_22c[iVar4] = '\0';
    iStack_24c = atoi(acStack_22c);
    if (*(int *)(puStack_234 + -0xc) != 0) {
      FUN_001eee04(&puStack_234,&DAT_0021c8f8,2);
    }
    if (0 < iStack_24c) {
      pcVar6 = "N3sys3msg21MsgOnMenuUnloadGlobalE" + iVar5 + iStack_24c;
      uVar2 = (uint)(pcVar6 + ~(uint)("N3sys3msg21MsgOnMenuUnloadGlobalE" + iVar5)) & 7;
      FUN_001eefbc(&puStack_234,(int)"N3sys3msg21MsgOnMenuUnloadGlobalE"[iVar5]);
      pcVar7 = "N3sys3msg21MsgOnMenuUnloadGlobalE" + iVar5 + 1;
      if (pcVar7 != pcVar6) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              if (uVar2 != 3) {
                if (uVar2 != 4) {
                  if (uVar2 != 5) {
                    if (uVar2 != 6) {
                      FUN_001eefbc(&puStack_234,(int)"N3sys3msg21MsgOnMenuUnloadGlobalE"[iVar5 + 1])
                      ;
                      pcVar7 = "N3sys3msg21MsgOnMenuUnloadGlobalE" + iVar5 + 2;
                    }
                    FUN_001eefbc(&puStack_234,(int)*pcVar7);
                    pcVar7 = pcVar7 + 1;
                  }
                  FUN_001eefbc(&puStack_234,(int)*pcVar7);
                  pcVar7 = pcVar7 + 1;
                }
                FUN_001eefbc(&puStack_234,(int)*pcVar7);
                pcVar7 = pcVar7 + 1;
              }
              FUN_001eefbc(&puStack_234,(int)*pcVar7);
              pcVar7 = pcVar7 + 1;
            }
            FUN_001eefbc(&puStack_234,(int)*pcVar7);
            pcVar7 = pcVar7 + 1;
          }
          FUN_001eefbc(&puStack_234,(int)*pcVar7);
          pcVar7 = pcVar7 + 1;
          if (pcVar7 == pcVar6) goto LAB_000c7c4c;
        }
        do {
          FUN_001eefbc(&puStack_234,(int)*pcVar7);
          FUN_001eefbc(&puStack_234,(int)pcVar7[1]);
          FUN_001eefbc(&puStack_234,(int)pcVar7[2]);
          FUN_001eefbc(&puStack_234,(int)pcVar7[3]);
          FUN_001eefbc(&puStack_234,(int)pcVar7[4]);
          FUN_001eefbc(&puStack_234,(int)pcVar7[5]);
          FUN_001eefbc(&puStack_234,(int)pcVar7[6]);
          FUN_001eefbc(&puStack_234,(int)pcVar7[7]);
          pcVar7 = pcVar7 + 8;
        } while (pcVar7 != pcVar6);
      }
    }
LAB_000c7c4c:
    iStack_24c = iVar5 + iStack_24c;
    cVar1 = "N3sys3msg21MsgOnMenuUnloadGlobalE"[iStack_24c];
    if ((cVar1 == 'E') || (cVar1 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&iStack_230,&puStack_234);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&iStack_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(iStack_230 + -0xc,auStack_238);
    }
  } while( true );
}



/* 0x000b7d28 initID<sys::msg::MsgOnMenuUnload> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgOnMenuUnload>() */

int initID<sys::msg::MsgOnMenuUnload>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg15MsgOnMenuUnloadE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg15MsgOnMenuUnloadE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg15MsgOnMenuUnloadE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg15MsgOnMenuUnloadE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg15MsgOnMenuUnloadE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg15MsgOnMenuUnloadE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg15MsgOnMenuUnloadE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000c803a;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000c803a:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg15MsgOnMenuUnloadE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000b8190 initID<sys::msg::MsgZoomOut> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgZoomOut>() */

int initID<sys::msg::MsgZoomOut>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg10MsgZoomOutE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg10MsgZoomOutE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg10MsgZoomOutE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg10MsgZoomOutE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg10MsgZoomOutE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg10MsgZoomOutE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg10MsgZoomOutE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000c84a2;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000c84a2:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg10MsgZoomOutE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000b85f8 initID<sys::msg::MsgPreTouch> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgPreTouch>() */

int initID<sys::msg::MsgPreTouch>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg11MsgPreTouchE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg11MsgPreTouchE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg11MsgPreTouchE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg11MsgPreTouchE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg11MsgPreTouchE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg11MsgPreTouchE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg11MsgPreTouchE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000c890a;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000c890a:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg11MsgPreTouchE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000b8a60 initID<sys::msg::MsgDeselectBack> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgDeselectBack>() */

int initID<sys::msg::MsgDeselectBack>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg15MsgDeselectBackE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg15MsgDeselectBackE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg15MsgDeselectBackE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg15MsgDeselectBackE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg15MsgDeselectBackE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg15MsgDeselectBackE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg15MsgDeselectBackE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000c8d72;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000c8d72:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg15MsgDeselectBackE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000b8ec8 initID<sys::msg::MsgSlideIn> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgSlideIn>() */

int initID<sys::msg::MsgSlideIn>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg10MsgSlideInE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg10MsgSlideInE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg10MsgSlideInE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg10MsgSlideInE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg10MsgSlideInE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg10MsgSlideInE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg10MsgSlideInE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000c91da;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000c91da:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg10MsgSlideInE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000b9330 initID<sys::msg::MsgZoomPic> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgZoomPic>() */

int initID<sys::msg::MsgZoomPic>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg10MsgZoomPicE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg10MsgZoomPicE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg10MsgZoomPicE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg10MsgZoomPicE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg10MsgZoomPicE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg10MsgZoomPicE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg10MsgZoomPicE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000c9642;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000c9642:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg10MsgZoomPicE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000b9798 initID<sys::msg::MsgDeselectButton> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgDeselectButton>() */

int initID<sys::msg::MsgDeselectButton>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg17MsgDeselectButtonE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg17MsgDeselectButtonE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg17MsgDeselectButtonE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg17MsgDeselectButtonE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg17MsgDeselectButtonE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg17MsgDeselectButtonE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg17MsgDeselectButtonE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000c9aaa;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000c9aaa:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg17MsgDeselectButtonE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000b9c00 initID<sys::msg::MsgSwapCheckbox> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgSwapCheckbox>() */

int initID<sys::msg::MsgSwapCheckbox>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg15MsgSwapCheckboxE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg15MsgSwapCheckboxE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg15MsgSwapCheckboxE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg15MsgSwapCheckboxE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg15MsgSwapCheckboxE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg15MsgSwapCheckboxE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg15MsgSwapCheckboxE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000c9f12;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000c9f12:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg15MsgSwapCheckboxE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000ba068 initID<sys::msg::MsgHideAllLevelButtons> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgHideAllLevelButtons>() */

int initID<sys::msg::MsgHideAllLevelButtons>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg22MsgHideAllLevelButtonsE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg22MsgHideAllLevelButtonsE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg22MsgHideAllLevelButtonsE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg22MsgHideAllLevelButtonsE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg22MsgHideAllLevelButtonsE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg22MsgHideAllLevelButtonsE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg22MsgHideAllLevelButtonsE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000ca37a;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000ca37a:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg22MsgHideAllLevelButtonsE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000ba4d0 initID<sys::msg::MsgActivateLevelButton> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgActivateLevelButton>() */

int initID<sys::msg::MsgActivateLevelButton>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg22MsgActivateLevelButtonE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg22MsgActivateLevelButtonE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg22MsgActivateLevelButtonE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg22MsgActivateLevelButtonE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg22MsgActivateLevelButtonE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg22MsgActivateLevelButtonE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg22MsgActivateLevelButtonE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000ca7e2;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000ca7e2:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg22MsgActivateLevelButtonE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000ba938 initID<sys::msg::MsgOnMenuLoadGlobalPost> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgOnMenuLoadGlobalPost>() */

int initID<sys::msg::MsgOnMenuLoadGlobalPost>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg23MsgOnMenuLoadGlobalPostE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg23MsgOnMenuLoadGlobalPostE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg23MsgOnMenuLoadGlobalPostE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg23MsgOnMenuLoadGlobalPostE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg23MsgOnMenuLoadGlobalPostE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg23MsgOnMenuLoadGlobalPostE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg23MsgOnMenuLoadGlobalPostE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000cac4a;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000cac4a:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg23MsgOnMenuLoadGlobalPostE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000bada0 initID<sys::msg::MsgOnMenuLoadGlobal> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgOnMenuLoadGlobal>() */

int initID<sys::msg::MsgOnMenuLoadGlobal>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg19MsgOnMenuLoadGlobalE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg19MsgOnMenuLoadGlobalE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg19MsgOnMenuLoadGlobalE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg19MsgOnMenuLoadGlobalE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg19MsgOnMenuLoadGlobalE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg19MsgOnMenuLoadGlobalE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg19MsgOnMenuLoadGlobalE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000cb0b2;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000cb0b2:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg19MsgOnMenuLoadGlobalE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000bb208 initID<sys::msg::MsgOnMenuLoad> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgOnMenuLoad>() */

int initID<sys::msg::MsgOnMenuLoad>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg13MsgOnMenuLoadE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg13MsgOnMenuLoadE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg13MsgOnMenuLoadE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg13MsgOnMenuLoadE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg13MsgOnMenuLoadE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg13MsgOnMenuLoadE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg13MsgOnMenuLoadE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000cb51a;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000cb51a:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg13MsgOnMenuLoadE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000bb670 initID<sys::msg::MsgStartAEAnim> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgStartAEAnim>() */

int initID<sys::msg::MsgStartAEAnim>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg14MsgStartAEAnimE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg14MsgStartAEAnimE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg14MsgStartAEAnimE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg14MsgStartAEAnimE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg14MsgStartAEAnimE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg14MsgStartAEAnimE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg14MsgStartAEAnimE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000cb982;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000cb982:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg14MsgStartAEAnimE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000bbad8 initID<sys::msg::MsgStartFader> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgStartFader>() */

int initID<sys::msg::MsgStartFader>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg13MsgStartFaderE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg13MsgStartFaderE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg13MsgStartFaderE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg13MsgStartFaderE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg13MsgStartFaderE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg13MsgStartFaderE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg13MsgStartFaderE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000cbdea;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000cbdea:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg13MsgStartFaderE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000bbf40 initID<sys::msg::MsgTimerFinished> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgTimerFinished>() */

int initID<sys::msg::MsgTimerFinished>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg16MsgTimerFinishedE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg16MsgTimerFinishedE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg16MsgTimerFinishedE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg16MsgTimerFinishedE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg16MsgTimerFinishedE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg16MsgTimerFinishedE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg16MsgTimerFinishedE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000cc252;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000cc252:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg16MsgTimerFinishedE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000bc3a8 initID<sys::msg::MsgStartMenuTimer> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgStartMenuTimer>() */

int initID<sys::msg::MsgStartMenuTimer>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg17MsgStartMenuTimerE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg17MsgStartMenuTimerE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg17MsgStartMenuTimerE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg17MsgStartMenuTimerE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg17MsgStartMenuTimerE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg17MsgStartMenuTimerE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg17MsgStartMenuTimerE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000cc6ba;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000cc6ba:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg17MsgStartMenuTimerE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000bc810 initID<sys::msg::MsgPlayMusic> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgPlayMusic>() */

int initID<sys::msg::MsgPlayMusic>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg12MsgPlayMusicE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg12MsgPlayMusicE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg12MsgPlayMusicE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg12MsgPlayMusicE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg12MsgPlayMusicE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg12MsgPlayMusicE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg12MsgPlayMusicE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000ccb22;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000ccb22:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg12MsgPlayMusicE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000bcc78 initID<sys::msg::MsgSpendPapayas> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgSpendPapayas>() */

int initID<sys::msg::MsgSpendPapayas>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg15MsgSpendPapayasE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg15MsgSpendPapayasE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg15MsgSpendPapayasE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg15MsgSpendPapayasE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg15MsgSpendPapayasE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg15MsgSpendPapayasE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg15MsgSpendPapayasE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000ccf8a;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000ccf8a:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg15MsgSpendPapayasE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000bd0e0 initID<sys::msg::MsgPapayaRecommend> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgPapayaRecommend>() */

int initID<sys::msg::MsgPapayaRecommend>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg18MsgPapayaRecommendE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg18MsgPapayaRecommendE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg18MsgPapayaRecommendE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg18MsgPapayaRecommendE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg18MsgPapayaRecommendE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg18MsgPapayaRecommendE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg18MsgPapayaRecommendE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000cd3f2;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000cd3f2:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg18MsgPapayaRecommendE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000bd548 initID<sys::msg::MsgPapayaNews> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgPapayaNews>() */

int initID<sys::msg::MsgPapayaNews>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg13MsgPapayaNewsE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg13MsgPapayaNewsE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg13MsgPapayaNewsE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg13MsgPapayaNewsE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg13MsgPapayaNewsE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg13MsgPapayaNewsE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg13MsgPapayaNewsE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000cd85a;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000cd85a:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg13MsgPapayaNewsE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000bd9b0 initID<sys::msg::MsgShowPapaya> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowPapaya>() */

int initID<sys::msg::MsgShowPapaya>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg13MsgShowPapayaE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg13MsgShowPapayaE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg13MsgShowPapayaE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg13MsgShowPapayaE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg13MsgShowPapayaE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg13MsgShowPapayaE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg13MsgShowPapayaE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000cdcc2;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000cdcc2:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg13MsgShowPapayaE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000bde18 initID<sys::msg::MsgHidePapayaBanner> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgHidePapayaBanner>() */

int initID<sys::msg::MsgHidePapayaBanner>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg19MsgHidePapayaBannerE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg19MsgHidePapayaBannerE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg19MsgHidePapayaBannerE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg19MsgHidePapayaBannerE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg19MsgHidePapayaBannerE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg19MsgHidePapayaBannerE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg19MsgHidePapayaBannerE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000ce12a;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000ce12a:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg19MsgHidePapayaBannerE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000be280 initID<sys::msg::MsgShowPapayaBanner> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowPapayaBanner>() */

int initID<sys::msg::MsgShowPapayaBanner>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg19MsgShowPapayaBannerE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg19MsgShowPapayaBannerE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg19MsgShowPapayaBannerE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg19MsgShowPapayaBannerE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg19MsgShowPapayaBannerE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg19MsgShowPapayaBannerE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg19MsgShowPapayaBannerE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000ce592;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000ce592:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg19MsgShowPapayaBannerE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000be6e8 initID<sys::msg::MsgShowAchievements> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowAchievements>() */

int initID<sys::msg::MsgShowAchievements>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg19MsgShowAchievementsE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg19MsgShowAchievementsE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg19MsgShowAchievementsE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg19MsgShowAchievementsE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg19MsgShowAchievementsE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg19MsgShowAchievementsE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg19MsgShowAchievementsE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000ce9fa;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000ce9fa:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg19MsgShowAchievementsE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000beb50 initID<sys::msg::MsgShowBuyAds> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowBuyAds>() */

int initID<sys::msg::MsgShowBuyAds>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg13MsgShowBuyAdsE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg13MsgShowBuyAdsE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg13MsgShowBuyAdsE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg13MsgShowBuyAdsE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg13MsgShowBuyAdsE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg13MsgShowBuyAdsE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg13MsgShowBuyAdsE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000cee62;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000cee62:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg13MsgShowBuyAdsE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000befb8 initID<sys::msg::MsgShowBuyPOTD> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowBuyPOTD>() */

int initID<sys::msg::MsgShowBuyPOTD>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg14MsgShowBuyPOTDE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg14MsgShowBuyPOTDE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg14MsgShowBuyPOTDE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg14MsgShowBuyPOTDE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg14MsgShowBuyPOTDE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg14MsgShowBuyPOTDE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg14MsgShowBuyPOTDE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000cf2ca;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000cf2ca:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg14MsgShowBuyPOTDE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000bf420 initID<sys::msg::MsgShowBuyPack> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowBuyPack>() */

int initID<sys::msg::MsgShowBuyPack>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg14MsgShowBuyPackE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg14MsgShowBuyPackE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg14MsgShowBuyPackE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg14MsgShowBuyPackE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg14MsgShowBuyPackE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg14MsgShowBuyPackE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg14MsgShowBuyPackE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000cf732;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000cf732:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg14MsgShowBuyPackE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000bf888 initID<sys::msg::MsgShowBuyGame> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowBuyGame>() */

int initID<sys::msg::MsgShowBuyGame>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg14MsgShowBuyGameE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg14MsgShowBuyGameE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg14MsgShowBuyGameE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg14MsgShowBuyGameE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg14MsgShowBuyGameE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg14MsgShowBuyGameE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg14MsgShowBuyGameE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000cfb9a;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000cfb9a:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg14MsgShowBuyGameE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000bfcf0 initID<sys::msg::MsgGoToPOTDMenu> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgGoToPOTDMenu>() */

int initID<sys::msg::MsgGoToPOTDMenu>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg15MsgGoToPOTDMenuE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg15MsgGoToPOTDMenuE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg15MsgGoToPOTDMenuE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg15MsgGoToPOTDMenuE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg15MsgGoToPOTDMenuE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg15MsgGoToPOTDMenuE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg15MsgGoToPOTDMenuE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000d0002;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000d0002:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg15MsgGoToPOTDMenuE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000c0158 initID<sys::msg::MsgShowLeaderboard> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowLeaderboard>() */

int initID<sys::msg::MsgShowLeaderboard>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg18MsgShowLeaderboardE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg18MsgShowLeaderboardE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg18MsgShowLeaderboardE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg18MsgShowLeaderboardE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg18MsgShowLeaderboardE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg18MsgShowLeaderboardE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg18MsgShowLeaderboardE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000d046a;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000d046a:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg18MsgShowLeaderboardE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000c05c0 initID<sys::msg::MsgLoadMenuContext> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgLoadMenuContext>() */

int initID<sys::msg::MsgLoadMenuContext>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg18MsgLoadMenuContextE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg18MsgLoadMenuContextE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg18MsgLoadMenuContextE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg18MsgLoadMenuContextE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg18MsgLoadMenuContextE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg18MsgLoadMenuContextE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg18MsgLoadMenuContextE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000d08d2;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000d08d2:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg18MsgLoadMenuContextE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000c0a28 initID<sys::msg::MsgLoadLevel> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgLoadLevel>() */

int initID<sys::msg::MsgLoadLevel>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg12MsgLoadLevelE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg12MsgLoadLevelE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg12MsgLoadLevelE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg12MsgLoadLevelE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg12MsgLoadLevelE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg12MsgLoadLevelE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg12MsgLoadLevelE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000d0d3a;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000d0d3a:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg12MsgLoadLevelE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000c0e90 initID<sys::msg::MsgLoadMenu> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgLoadMenu>() */

int initID<sys::msg::MsgLoadMenu>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg11MsgLoadMenuE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg11MsgLoadMenuE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg11MsgLoadMenuE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg11MsgLoadMenuE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg11MsgLoadMenuE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg11MsgLoadMenuE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg11MsgLoadMenuE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000d11a2;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000d11a2:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg11MsgLoadMenuE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000c12f8 initID<sys::msg::MsgButtonOnExitGlobal> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgButtonOnExitGlobal>() */

int initID<sys::msg::MsgButtonOnExitGlobal>(void)

{
  vector<std::string,std::allocator<std::string>> *this;
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int local_24c;
  undefined1 auStack_238 [4];
  undefined1 *local_234;
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_234 = &DAT_0024ba2c;
  FUN_000bb834(&local_234);
  cVar1 = '3';
  local_24c = 1;
  do {
    if ((byte)(cVar1 - 0x30U) < 10) {
      iVar3 = 0;
      do {
        iVar4 = iVar3 + 1;
        local_22c[iVar3] = cVar1;
        cVar1 = "N3sys3msg21MsgButtonOnExitGlobalE"[iVar4 + local_24c];
        iVar5 = local_24c + iVar4;
        iVar3 = iVar4;
      } while ((byte)(cVar1 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_24c;
    }
    local_22c[iVar4] = '\0';
    local_24c = atoi(local_22c);
    if (*(int *)(local_234 + -0xc) != 0) {
      FUN_001eee04(&local_234,&DAT_0021c8f8,2);
    }
    if (0 < local_24c) {
      pcVar6 = "N3sys3msg21MsgButtonOnExitGlobalE" + iVar5 + local_24c;
      uVar2 = (uint)(pcVar6 + ~(uint)("N3sys3msg21MsgButtonOnExitGlobalE" + iVar5)) & 7;
      FUN_001eefbc(&local_234,(int)"N3sys3msg21MsgButtonOnExitGlobalE"[iVar5]);
      pcVar7 = "N3sys3msg21MsgButtonOnExitGlobalE" + iVar5 + 1;
      if (pcVar7 != pcVar6) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              if (uVar2 != 3) {
                if (uVar2 != 4) {
                  if (uVar2 != 5) {
                    if (uVar2 != 6) {
                      FUN_001eefbc(&local_234,(int)"N3sys3msg21MsgButtonOnExitGlobalE"[iVar5 + 1]);
                      pcVar7 = "N3sys3msg21MsgButtonOnExitGlobalE" + iVar5 + 2;
                    }
                    FUN_001eefbc(&local_234,(int)*pcVar7);
                    pcVar7 = pcVar7 + 1;
                  }
                  FUN_001eefbc(&local_234,(int)*pcVar7);
                  pcVar7 = pcVar7 + 1;
                }
                FUN_001eefbc(&local_234,(int)*pcVar7);
                pcVar7 = pcVar7 + 1;
              }
              FUN_001eefbc(&local_234,(int)*pcVar7);
              pcVar7 = pcVar7 + 1;
            }
            FUN_001eefbc(&local_234,(int)*pcVar7);
            pcVar7 = pcVar7 + 1;
          }
          FUN_001eefbc(&local_234,(int)*pcVar7);
          pcVar7 = pcVar7 + 1;
          if (pcVar7 == pcVar6) goto LAB_000d14c0;
        }
        do {
          FUN_001eefbc(&local_234,(int)*pcVar7);
          FUN_001eefbc(&local_234,(int)pcVar7[1]);
          FUN_001eefbc(&local_234,(int)pcVar7[2]);
          FUN_001eefbc(&local_234,(int)pcVar7[3]);
          FUN_001eefbc(&local_234,(int)pcVar7[4]);
          FUN_001eefbc(&local_234,(int)pcVar7[5]);
          FUN_001eefbc(&local_234,(int)pcVar7[6]);
          FUN_001eefbc(&local_234,(int)pcVar7[7]);
          pcVar7 = pcVar7 + 8;
        } while (pcVar7 != pcVar6);
      }
    }
LAB_000d14c0:
    local_24c = iVar5 + local_24c;
    cVar1 = "N3sys3msg21MsgButtonOnExitGlobalE"[local_24c];
    if ((cVar1 == 'E') || (cVar1 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,&local_234);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_238);
    }
  } while( true );
}



/* 0x000c159c initID<sys::msg::MsgButtonOnEnterGlobal> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgButtonOnEnterGlobal>() */

int initID<sys::msg::MsgButtonOnEnterGlobal>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg22MsgButtonOnEnterGlobalE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg22MsgButtonOnEnterGlobalE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg22MsgButtonOnEnterGlobalE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg22MsgButtonOnEnterGlobalE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg22MsgButtonOnEnterGlobalE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg22MsgButtonOnEnterGlobalE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg22MsgButtonOnEnterGlobalE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000d18ae;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000d18ae:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg22MsgButtonOnEnterGlobalE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000c1a04 initID<sys::msg::MsgButtonPressedGlobal> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgButtonPressedGlobal>() */

int initID<sys::msg::MsgButtonPressedGlobal>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg22MsgButtonPressedGlobalE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg22MsgButtonPressedGlobalE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg22MsgButtonPressedGlobalE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg22MsgButtonPressedGlobalE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg22MsgButtonPressedGlobalE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg22MsgButtonPressedGlobalE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg22MsgButtonPressedGlobalE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000d1d16;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000d1d16:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg22MsgButtonPressedGlobalE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000c1e6c initID<sys::msg::MsgDoneSelectionScale> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgDoneSelectionScale>() */

int initID<sys::msg::MsgDoneSelectionScale>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg21MsgDoneSelectionScaleE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg21MsgDoneSelectionScaleE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg21MsgDoneSelectionScaleE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg21MsgDoneSelectionScaleE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg21MsgDoneSelectionScaleE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg21MsgDoneSelectionScaleE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg21MsgDoneSelectionScaleE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000d217e;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000d217e:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg21MsgDoneSelectionScaleE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000c22d4 initID<sys::msg::MsgLevelSelected> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgLevelSelected>() */

int initID<sys::msg::MsgLevelSelected>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg16MsgLevelSelectedE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg16MsgLevelSelectedE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg16MsgLevelSelectedE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg16MsgLevelSelectedE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg16MsgLevelSelectedE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg16MsgLevelSelectedE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg16MsgLevelSelectedE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000d25e6;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000d25e6:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg16MsgLevelSelectedE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000c273c initID<sys::msg::MsgMenuLevelDone> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgMenuLevelDone>() */

int initID<sys::msg::MsgMenuLevelDone>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg16MsgMenuLevelDoneE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg16MsgMenuLevelDoneE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg16MsgMenuLevelDoneE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg16MsgMenuLevelDoneE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg16MsgMenuLevelDoneE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg16MsgMenuLevelDoneE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg16MsgMenuLevelDoneE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000d2a4e;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000d2a4e:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg16MsgMenuLevelDoneE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000c2ba4 initID<sys::msg::MsgButtonPressed> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgButtonPressed>() */

int initID<sys::msg::MsgButtonPressed>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg16MsgButtonPressedE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg16MsgButtonPressedE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg16MsgButtonPressedE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg16MsgButtonPressedE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg16MsgButtonPressedE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg16MsgButtonPressedE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg16MsgButtonPressedE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000d2eb6;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000d2eb6:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg16MsgButtonPressedE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000c300c initID<sys::msg::MsgMenu> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgMenu>() */

int initID<sys::msg::MsgMenu>(void)

{
  undefined1 uVar1;
  uint uVar2;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  undefined *puVar7;
  uint uVar8;
  int iVar9;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar3 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar3 - 0x30U) < 10) {
      iVar9 = 0;
      do {
        iVar5 = iVar9 + 1;
        local_22c[iVar9] = cVar3;
        cVar3 = (&sys::msg::MsgMenu::typeinfo_name)[iVar5 + local_254];
        iVar6 = local_254 + iVar5;
        iVar9 = iVar5;
      } while ((byte)(cVar3 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      iVar6 = local_254;
    }
    local_22c[iVar5] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      puVar7 = &sys::msg::MsgMenu::typeinfo_name + iVar6 + local_254;
      uVar8 = (uint)(puVar7 + ~(uint)(&sys::msg::MsgMenu::typeinfo_name + iVar6)) & 3;
      iVar9 = *(int *)(local_238[0] + -0xc);
      uVar1 = (&sys::msg::MsgMenu::typeinfo_name)[iVar6];
      uVar2 = iVar9 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar2);
        iVar9 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar9] = uVar1;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar2;
        local_238[0][uVar2] = 0;
      }
      puVar4 = &UNK_00221011 + iVar6;
      if (puVar4 != puVar7) {
        if (uVar8 != 0) {
          if (uVar8 != 1) {
            if (uVar8 != 2) {
              uVar1 = (&UNK_00221011)[iVar6];
              iVar9 = *(int *)(local_238[0] + -0xc);
              uVar2 = iVar9 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar2);
                iVar9 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar9] = uVar1;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar2;
                local_238[0][uVar2] = 0;
              }
              puVar4 = &DAT_00221012 + iVar6;
            }
            uVar1 = *puVar4;
            iVar9 = *(int *)(local_238[0] + -0xc);
            uVar2 = iVar9 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar2);
              iVar9 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar9] = uVar1;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar2;
              local_238[0][uVar2] = 0;
            }
            puVar4 = puVar4 + 1;
          }
          uVar1 = *puVar4;
          iVar9 = *(int *)(local_238[0] + -0xc);
          uVar2 = iVar9 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar2);
            iVar9 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar9] = uVar1;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar2;
            local_238[0][uVar2] = 0;
          }
          puVar4 = puVar4 + 1;
          if (puVar4 == puVar7) goto LAB_000d331e;
        }
        do {
          uVar1 = *puVar4;
          iVar9 = *(int *)(local_238[0] + -0xc);
          uVar2 = iVar9 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar2);
            iVar9 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar9] = uVar1;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar2;
            local_238[0][uVar2] = 0;
          }
          uVar1 = puVar4[1];
          iVar9 = *(int *)(local_238[0] + -0xc);
          uVar2 = iVar9 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar2);
            iVar9 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar9] = uVar1;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar2;
            local_238[0][uVar2] = 0;
          }
          uVar1 = puVar4[2];
          iVar9 = *(int *)(local_238[0] + -0xc);
          uVar2 = iVar9 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar2);
            iVar9 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar9] = uVar1;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar2;
            local_238[0][uVar2] = 0;
          }
          iVar9 = *(int *)(local_238[0] + -0xc);
          uVar1 = puVar4[3];
          uVar2 = iVar9 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar2);
            iVar9 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar9] = uVar1;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar2;
            local_238[0][uVar2] = 0;
          }
          puVar4 = puVar4 + 4;
        } while (puVar4 != puVar7);
      }
    }
LAB_000d331e:
    local_254 = iVar6 + local_254;
    cVar3 = (&sys::msg::MsgMenu::typeinfo_name)[local_254];
    if ((cVar3 == 'E') || (cVar3 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000c3474 initID<sys::msg::MsgBackground> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgBackground>() */

int initID<sys::msg::MsgBackground>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg13MsgBackgroundE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg13MsgBackgroundE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg13MsgBackgroundE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg13MsgBackgroundE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg13MsgBackgroundE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg13MsgBackgroundE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg13MsgBackgroundE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000d3786;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000d3786:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg13MsgBackgroundE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000c38dc initID<sys::msg::MsgPause> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgPause>() */

int initID<sys::msg::MsgPause>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg8MsgPauseE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg8MsgPauseE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg8MsgPauseE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg8MsgPauseE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg8MsgPauseE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg8MsgPauseE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg8MsgPauseE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000d3bee;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000d3bee:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg8MsgPauseE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000c3d44 initID<sys::msg::MsgTouchDrag> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgTouchDrag>() */

int initID<sys::msg::MsgTouchDrag>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg12MsgTouchDragE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg12MsgTouchDragE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg12MsgTouchDragE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg12MsgTouchDragE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg12MsgTouchDragE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg12MsgTouchDragE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg12MsgTouchDragE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000d4056;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000d4056:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg12MsgTouchDragE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000c41ac initID<sys::msg::MsgTouchUp> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgTouchUp>() */

int initID<sys::msg::MsgTouchUp>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg10MsgTouchUpE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg10MsgTouchUpE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg10MsgTouchUpE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg10MsgTouchUpE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg10MsgTouchUpE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg10MsgTouchUpE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg10MsgTouchUpE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000d44be;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000d44be:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg10MsgTouchUpE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000c4614 initID<sys::msg::MsgTouchDown> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgTouchDown>() */

int initID<sys::msg::MsgTouchDown>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg12MsgTouchDownE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg12MsgTouchDownE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg12MsgTouchDownE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg12MsgTouchDownE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg12MsgTouchDownE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg12MsgTouchDownE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg12MsgTouchDownE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000d4926;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000d4926:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg12MsgTouchDownE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000c4f1c GameUtils::CubicInterpolate */

/* GameUtils::CubicInterpolate(float, float, float, float, float) */

void GameUtils::CubicInterpolate
               (float param_1,float param_2,float param_3,float param_4,float param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = __subsf3(param_2,param_1);
  uVar1 = __addsf3(uVar1,param_4);
  uVar1 = __subsf3(uVar1,param_3);
  uVar2 = __subsf3(param_3,param_1);
  uVar3 = __subsf3(param_1,param_2);
  uVar4 = __mulsf3(uVar1,param_5);
  uVar3 = __addsf3(uVar3,uVar4);
  uVar1 = __subsf3(uVar3,uVar1);
  uVar1 = __mulsf3(uVar1,param_5);
  uVar1 = __addsf3(uVar2,uVar1);
  uVar1 = __mulsf3(uVar1,param_5);
  __addsf3(uVar1,param_2);
  return;
}



/* 0x000c4f8c GameUtils::utf8TOwstring */

/* GameUtils::utf8TOwstring(char const*, std::wstring&) */

void GameUtils::utf8TOwstring(char *param_1,wstring *param_2)

{
  byte *pbVar1;
  byte bVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  
  bVar2 = *param_1;
  if (bVar2 == 0) {
    FUN_001ecbf8(param_2,1,0);
    iVar8 = 0;
  }
  else {
    iVar6 = 0;
    pbVar1 = (byte *)(param_1 + 1);
    do {
      while (-1 < (int)((uint)bVar2 << 0x18)) {
        bVar2 = *pbVar1;
        iVar6 = iVar6 + 1;
        pbVar1 = pbVar1 + 1;
        if (bVar2 == 0) goto LAB_000d4fce;
      }
      bVar10 = 0xbf < bVar2;
      bVar2 = *pbVar1;
      iVar6 = iVar6 + (uint)bVar10;
      pbVar1 = pbVar1 + 1;
    } while (bVar2 != 0);
LAB_000d4fce:
    FUN_001ecbf8(param_2,iVar6 + 1,0);
    iVar8 = 0;
    if (iVar6 != 0) {
      uVar7 = (uint)(byte)*param_1;
      if ((int)(uVar7 << 0x18) < 0) {
        if (uVar7 < 0xe0) {
          iVar9 = 2;
          uVar7 = ((byte)param_1[1] & 0x3f) + (uVar7 & 0x1f) * 0x40;
        }
        else if (uVar7 < 0xf0) {
          iVar9 = 3;
          uVar7 = ((byte)param_1[2] & 0x3f) + uVar7 * 0x1000 + ((byte)param_1[1] & 0x3f) * 0x40 &
                  0xffff;
        }
        else {
          iVar9 = 4;
          uVar7 = 0x20;
        }
      }
      else {
        iVar9 = 1;
      }
      puVar3 = *(uint **)param_2;
      if (-1 < (int)puVar3[-1]) {
        FUN_001ec248(param_2);
        puVar3 = *(uint **)param_2;
      }
      *puVar3 = uVar7;
      iVar8 = 1;
      if (iVar6 != 1) {
        if ((iVar6 - 1U & 1) == 0) goto LAB_000d5048;
        uVar7 = (uint)(byte)param_1[iVar9];
        if ((int)(uVar7 << 0x18) < 0) {
          if (uVar7 < 0xe0) {
            iVar5 = iVar9 + 1;
            iVar9 = iVar9 + 2;
            uVar7 = ((byte)param_1[iVar5] & 0x3f) + (uVar7 & 0x1f) * 0x40;
          }
          else {
            if (uVar7 < 0xf0) {
              iVar5 = ((byte)param_1[iVar9 + 2] & 0x3f) + uVar7 * 0x1000;
              bVar2 = param_1[iVar9 + 1];
              goto LAB_000d50f8;
            }
            iVar9 = iVar9 + 4;
            uVar7 = 0x20;
          }
        }
        else {
          iVar9 = iVar9 + 1;
        }
LAB_000d502a:
        iVar4 = *(int *)param_2;
        iVar5 = iVar8;
        if (*(int *)(iVar4 + -4) < 0) goto LAB_000d503c;
        do {
          FUN_001ec248(param_2);
          iVar4 = *(int *)param_2;
LAB_000d503c:
          iVar8 = iVar5 + 1;
          *(uint *)(iVar5 * 4 + iVar4) = uVar7;
          while( true ) {
            if (iVar8 == iVar6) goto LAB_000d5098;
LAB_000d5048:
            uVar7 = (uint)(byte)param_1[iVar9];
            if ((int)(uVar7 << 0x18) < 0) {
              if (uVar7 < 0xe0) {
                iVar5 = iVar9 + 1;
                iVar9 = iVar9 + 2;
                uVar7 = ((byte)param_1[iVar5] & 0x3f) + (uVar7 & 0x1f) * 0x40;
              }
              else if (uVar7 < 0xf0) {
                iVar5 = iVar9 + 2;
                iVar4 = iVar9 + 1;
                iVar9 = iVar9 + 3;
                uVar7 = ((byte)param_1[iVar5] & 0x3f) + uVar7 * 0x1000 +
                        ((byte)param_1[iVar4] & 0x3f) * 0x40 & 0xffff;
              }
              else {
                iVar9 = iVar9 + 4;
                uVar7 = 0x20;
              }
            }
            else {
              iVar9 = iVar9 + 1;
            }
            iVar5 = *(int *)param_2;
            if (-1 < *(int *)(iVar5 + -4)) {
              FUN_001ec248(param_2);
              iVar5 = *(int *)param_2;
            }
            *(uint *)(iVar8 * 4 + iVar5) = uVar7;
            uVar7 = (uint)(byte)param_1[iVar9];
            iVar5 = iVar8 + 1;
            if ((int)(uVar7 << 0x18) < 0) {
              iVar8 = iVar5;
              if (uVar7 < 0xe0) {
                iVar5 = iVar9 + 1;
                iVar9 = iVar9 + 2;
                uVar7 = ((byte)param_1[iVar5] & 0x3f) + (uVar7 & 0x1f) * 0x40;
              }
              else if (uVar7 < 0xf0) {
                bVar2 = param_1[iVar9 + 1];
                iVar5 = ((byte)param_1[iVar9 + 2] & 0x3f) + uVar7 * 0x1000;
LAB_000d50f8:
                iVar9 = iVar9 + 3;
                uVar7 = iVar5 + (bVar2 & 0x3f) * 0x40 & 0xffff;
              }
              else {
                iVar9 = iVar9 + 4;
                uVar7 = 0x20;
              }
              goto LAB_000d502a;
            }
            iVar9 = iVar9 + 1;
            if (-1 < *(int *)(*(int *)param_2 + -4)) break;
            iVar8 = iVar8 + 2;
            *(uint *)(iVar5 * 4 + *(int *)param_2) = uVar7;
          }
        } while( true );
      }
LAB_000d5098:
      iVar8 = iVar8 << 2;
    }
  }
  iVar6 = *(int *)param_2;
  if (-1 < *(int *)(iVar6 + -4)) {
    FUN_001ec248(param_2);
    iVar6 = *(int *)param_2;
  }
  *(undefined4 *)(iVar6 + iVar8) = 0;
  return;
}



/* 0x000c51e8 GameUtils::utf8TOwstring */

/* GameUtils::utf8TOwstring(unsigned char const*, std::wstring&) */

void GameUtils::utf8TOwstring(uchar *param_1,wstring *param_2)

{
  utf8TOwstring((char *)param_1,param_2);
  return;
}



/* 0x000c51f0 GameUtils::displayWstring */

/* GameUtils::displayWstring(std::wstring const&) */

void GameUtils::displayWstring(wstring *param_1)

{
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [8];
  
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_30,&DAT_0021c9a0,auStack_2c);
}



/* 0x000c5594 std::vector<unsigned_char*,std::allocator<unsigned_char*>>::~vector */

/* std::vector<unsigned char*, std::allocator<unsigned char*> >::~vector() */

vector<unsigned_char*,std::allocator<unsigned_char*>> * __thiscall
std::vector<unsigned_char*,std::allocator<unsigned_char*>>::~vector
          (vector<unsigned_char*,std::allocator<unsigned_char*>> *this)

{
  if (*(void **)this != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)this);
  }
  return this;
}



/* 0x000c564c std::vector<unsigned_char*,std::allocator<unsigned_char*>>::_M_fill_insert */

/* std::vector<unsigned char*, std::allocator<unsigned char*>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<unsigned char**, std::vector<unsigned char*,
   std::allocator<unsigned char*> > >, unsigned int, unsigned char* const&) */

void __thiscall
std::vector<unsigned_char*,std::allocator<unsigned_char*>>::_M_fill_insert
          (vector<unsigned_char*,std::allocator<unsigned_char*>> *this,undefined4 *param_2,
          uint param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  void *__dest;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  size_t sVar8;
  
  if (param_3 == 0) {
    return;
  }
  puVar7 = *(undefined4 **)(this + 4);
  if ((uint)(*(int *)(this + 8) - (int)puVar7 >> 2) < param_3) {
    uVar2 = (int)puVar7 - *(int *)this >> 2;
    if (0x3fffffff - uVar2 < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_001ed5c4("vector::_M_fill_insert");
    }
    uVar4 = uVar2;
    if (uVar2 < param_3) {
      uVar4 = param_3;
    }
    uVar4 = uVar4 + uVar2;
    if ((uVar4 < uVar2) || (0x3fffffff < uVar4)) {
      uVar4 = 0xfffffffc;
    }
    else {
      if (uVar4 == 0) {
        uVar3 = *param_4;
        puVar7 = (undefined4 *)(((int)param_2 - *(int *)this >> 2) * 4);
        uVar4 = param_3 - 1;
        uVar2 = uVar4 & 7;
        *puVar7 = uVar3;
        puVar5 = puVar7 + 1;
        if (uVar4 != 0) {
          if (uVar2 != 0) {
            if (uVar2 != 1) {
              if (uVar2 != 2) {
                if (uVar2 != 3) {
                  if (uVar2 != 4) {
                    if (uVar2 != 5) {
                      if (uVar2 != 6) {
                        *puVar5 = uVar3;
                        puVar5 = puVar7 + 2;
                        uVar4 = param_3 - 2;
                      }
                      *puVar5 = uVar3;
                      puVar5 = puVar5 + 1;
                      uVar4 = uVar4 - 1;
                    }
                    *puVar5 = uVar3;
                    puVar5 = puVar5 + 1;
                    uVar4 = uVar4 - 1;
                  }
                  *puVar5 = uVar3;
                  puVar5 = puVar5 + 1;
                  uVar4 = uVar4 - 1;
                }
                *puVar5 = uVar3;
                puVar5 = puVar5 + 1;
                uVar4 = uVar4 - 1;
              }
              *puVar5 = uVar3;
              puVar5 = puVar5 + 1;
              uVar4 = uVar4 - 1;
            }
            uVar4 = uVar4 - 1;
            *puVar5 = uVar3;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) goto LAB_000d5800;
          }
          do {
            *puVar5 = uVar3;
            uVar4 = uVar4 - 8;
            puVar5[1] = uVar3;
            puVar5[2] = uVar3;
            puVar5[3] = uVar3;
            puVar5[4] = uVar3;
            puVar5[5] = uVar3;
            puVar5[6] = uVar3;
            puVar5[7] = uVar3;
            puVar5 = puVar5 + 8;
          } while (uVar4 != 0);
        }
LAB_000d5800:
        iVar1 = (int)param_2 - (int)*(void **)this >> 2;
        sVar8 = 0;
        if (iVar1 != 0) {
          sVar8 = iVar1 << 2;
          memmove((void *)0x0,*(void **)this,sVar8);
        }
        __dest = (void *)(sVar8 + param_3 * 4);
        sVar8 = 0;
        iVar1 = *(int *)(this + 4) - (int)param_2 >> 2;
        if (iVar1 != 0) {
          sVar8 = iVar1 * 4;
          memmove(__dest,param_2,sVar8);
        }
        if (*(void **)this != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          operator_delete(*(void **)this);
        }
        *(undefined4 *)this = 0;
        *(size_t *)(this + 4) = sVar8 + (int)__dest;
        *(undefined4 *)(this + 8) = 0;
        return;
      }
      uVar4 = uVar4 * 4;
    }
                    /* WARNING: Subroutine does not return */
    operator_new(uVar4);
  }
  uVar3 = *param_4;
  uVar2 = (int)puVar7 - (int)param_2 >> 2;
  if (param_3 < uVar2) {
    iVar1 = (int)(param_3 * 4) >> 2;
    puVar5 = puVar7;
    if (iVar1 != 0) {
      memmove(puVar7,puVar7 + -param_3,iVar1 << 2);
      puVar5 = *(undefined4 **)(this + 4);
    }
    *(undefined4 **)(this + 4) = puVar5 + param_3;
    iVar1 = (int)(puVar7 + -param_3) - (int)param_2 >> 2;
    if (iVar1 != 0) {
      memmove(puVar7 + -iVar1,param_2,iVar1 * 4);
    }
    puVar7 = param_2 + param_3;
    if (puVar7 == param_2) {
      return;
    }
    *param_2 = uVar3;
    puVar5 = param_2 + 1;
    uVar2 = ((int)puVar7 + (-4 - (int)param_2) & 0x1fU) >> 2;
    if (puVar7 == puVar5) {
      return;
    }
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  *puVar5 = uVar3;
                  puVar5 = param_2 + 2;
                }
                *puVar5 = uVar3;
                puVar5 = puVar5 + 1;
              }
              *puVar5 = uVar3;
              puVar5 = puVar5 + 1;
            }
            *puVar5 = uVar3;
            puVar5 = puVar5 + 1;
          }
          *puVar5 = uVar3;
          puVar5 = puVar5 + 1;
        }
        *puVar5 = uVar3;
        puVar5 = puVar5 + 1;
      }
      *puVar5 = uVar3;
      puVar5 = puVar5 + 1;
      if (puVar7 == puVar5) {
        return;
      }
    }
    do {
      *puVar5 = uVar3;
      puVar5[1] = uVar3;
      puVar5[2] = uVar3;
      puVar5[3] = uVar3;
      puVar5[4] = uVar3;
      puVar5[5] = uVar3;
      puVar5[6] = uVar3;
      puVar5[7] = uVar3;
      puVar5 = puVar5 + 8;
    } while (puVar7 != puVar5);
    return;
  }
  iVar1 = param_3 - uVar2;
  if (iVar1 == 0) {
    puVar5 = puVar7;
    goto LAB_000d56ea;
  }
  uVar6 = iVar1 - 1;
  uVar4 = uVar6 & 7;
  *puVar7 = uVar3;
  puVar5 = puVar7 + 1;
  if (uVar6 != 0) {
    if (uVar4 != 0) {
      if (uVar4 != 1) {
        if (uVar4 != 2) {
          if (uVar4 != 3) {
            if (uVar4 != 4) {
              if (uVar4 != 5) {
                if (uVar4 != 6) {
                  *puVar5 = uVar3;
                  puVar5 = puVar7 + 2;
                  uVar6 = iVar1 - 2;
                }
                *puVar5 = uVar3;
                puVar5 = puVar5 + 1;
                uVar6 = uVar6 - 1;
              }
              *puVar5 = uVar3;
              puVar5 = puVar5 + 1;
              uVar6 = uVar6 - 1;
            }
            *puVar5 = uVar3;
            puVar5 = puVar5 + 1;
            uVar6 = uVar6 - 1;
          }
          *puVar5 = uVar3;
          puVar5 = puVar5 + 1;
          uVar6 = uVar6 - 1;
        }
        *puVar5 = uVar3;
        puVar5 = puVar5 + 1;
        uVar6 = uVar6 - 1;
      }
      uVar6 = uVar6 - 1;
      *puVar5 = uVar3;
      puVar5 = puVar5 + 1;
      if (uVar6 == 0) goto LAB_000d56e8;
    }
    do {
      *puVar5 = uVar3;
      uVar6 = uVar6 - 8;
      puVar5[1] = uVar3;
      puVar5[2] = uVar3;
      puVar5[3] = uVar3;
      puVar5[4] = uVar3;
      puVar5[5] = uVar3;
      puVar5[6] = uVar3;
      puVar5[7] = uVar3;
      puVar5 = puVar5 + 8;
    } while (uVar6 != 0);
  }
LAB_000d56e8:
  puVar5 = *(undefined4 **)(this + 4);
LAB_000d56ea:
  puVar5 = puVar5 + iVar1;
  *(undefined4 **)(this + 4) = puVar5;
  sVar8 = 0;
  if (uVar2 != 0) {
    sVar8 = uVar2 * 4;
    memmove(puVar5,param_2,sVar8);
    puVar5 = *(undefined4 **)(this + 4);
  }
  *(size_t *)(this + 4) = (int)puVar5 + sVar8;
  if (puVar7 != param_2) {
    *param_2 = uVar3;
    puVar5 = param_2 + 1;
    uVar2 = ((int)puVar7 + (-4 - (int)param_2) & 0x1fU) >> 2;
    if (puVar7 != puVar5) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    *puVar5 = uVar3;
                    puVar5 = param_2 + 2;
                  }
                  *puVar5 = uVar3;
                  puVar5 = puVar5 + 1;
                }
                *puVar5 = uVar3;
                puVar5 = puVar5 + 1;
              }
              *puVar5 = uVar3;
              puVar5 = puVar5 + 1;
            }
            *puVar5 = uVar3;
            puVar5 = puVar5 + 1;
          }
          *puVar5 = uVar3;
          puVar5 = puVar5 + 1;
        }
        *puVar5 = uVar3;
        puVar5 = puVar5 + 1;
        if (puVar7 == puVar5) {
          return;
        }
      }
      do {
        *puVar5 = uVar3;
        puVar5[1] = uVar3;
        puVar5[2] = uVar3;
        puVar5[3] = uVar3;
        puVar5[4] = uVar3;
        puVar5[5] = uVar3;
        puVar5[6] = uVar3;
        puVar5[7] = uVar3;
        puVar5 = puVar5 + 8;
      } while (puVar7 != puVar5);
    }
  }
  return;
}



/* 0x000c5bf8 std::list<MsgReceiver*,std::allocator<MsgReceiver*>>::~list */

/* std::list<MsgReceiver*, std::allocator<MsgReceiver*> >::~list() */

list<MsgReceiver*,std::allocator<MsgReceiver*>> * __thiscall
std::list<MsgReceiver*,std::allocator<MsgReceiver*>>::~list
          (list<MsgReceiver*,std::allocator<MsgReceiver*>> *this)

{
  if (*(list<MsgReceiver*,std::allocator<MsgReceiver*>> **)this != this) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(list<MsgReceiver*,std::allocator<MsgReceiver*>> **)this);
  }
  return this;
}



/* 0x000c5c14 MsgReceiver::hasListeners */

/* MsgReceiver::hasListeners(int) const */

uint __thiscall MsgReceiver::hasListeners(MsgReceiver *this,int param_1)

{
  MsgReceiver *pMVar1;
  MsgReceiver *pMVar2;
  MsgReceiver *pMVar3;
  MsgReceiver *pMVar4;
  
  if (*(MsgReceiver **)(this + 0x14) != (MsgReceiver *)0x0) {
    pMVar3 = this + 0x10;
    pMVar2 = *(MsgReceiver **)(this + 0x14);
    do {
      while (pMVar4 = pMVar2, param_1 <= *(int *)(pMVar4 + 0x10)) {
        pMVar3 = pMVar4;
        pMVar2 = *(MsgReceiver **)(pMVar4 + 8);
        if (*(MsgReceiver **)(pMVar4 + 8) == (MsgReceiver *)0x0) goto LAB_000d5c36;
      }
      pMVar1 = pMVar4 + 0xc;
      pMVar4 = pMVar3;
      pMVar2 = *(MsgReceiver **)pMVar1;
    } while (*(MsgReceiver **)pMVar1 != (MsgReceiver *)0x0);
LAB_000d5c36:
    if (this + 0x10 != pMVar4) {
      return ((param_1 >> 0x1f) - ((int)*(uint *)(pMVar4 + 0x10) >> 0x1f)) +
             (uint)(*(uint *)(pMVar4 + 0x10) <= (uint)param_1) & 0xff;
    }
  }
  return 0;
}



/* 0x000c5c50 MsgReceiver::SendGenericRaw */

/* MsgReceiver::SendGenericRaw(MsgBase&, int) */

void __thiscall MsgReceiver::SendGenericRaw(MsgReceiver *this,MsgBase *param_1,int param_2)

{
  MsgReceiver *pMVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  void *pvVar6;
  code *pcVar7;
  code *pcVar8;
  MsgReceiver *pMVar9;
  MsgReceiver *pMVar10;
  MsgReceiver *pMVar11;
  MsgReceiver *pMVar12;
  MsgReceiver *pMVar13;
  MsgReceiver *pMVar14;
  
  pMVar12 = this + 0x10;
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  pMVar9 = *(MsgReceiver **)(this + 0x14);
  pMVar14 = pMVar12;
  if (*(MsgReceiver **)(this + 0x14) != (MsgReceiver *)0x0) {
    do {
      while (pMVar13 = pMVar9, param_2 <= *(int *)(pMVar13 + 0x10)) {
        pMVar9 = *(MsgReceiver **)(pMVar13 + 8);
        pMVar14 = pMVar13;
        if (*(MsgReceiver **)(pMVar13 + 8) == (MsgReceiver *)0x0) goto LAB_000d5c88;
      }
      pMVar10 = pMVar13 + 0xc;
      pMVar9 = *(MsgReceiver **)pMVar10;
      pMVar13 = pMVar14;
    } while (*(MsgReceiver **)pMVar10 != (MsgReceiver *)0x0);
LAB_000d5c88:
    if ((pMVar12 != pMVar13) && (*(int *)(pMVar13 + 0x10) <= param_2)) {
      pMVar13 = pMVar13 + 0x14;
      iVar3 = *(int *)(this + 0x2c) + 1;
      *(int *)(this + 0x2c) = iVar3;
      pMVar9 = *(MsgReceiver **)pMVar13;
      if (pMVar9 != pMVar13) {
        do {
          if (((pMVar9[0x1c] == (MsgReceiver)0x0) && (*(int *)(pMVar9 + 0x20) != *(int *)(this + 8))
              ) && (*(char *)(*(int *)(pMVar9 + 8) + 0xc) != '\0')) {
            *(undefined4 *)(param_1 + 4) = *(undefined4 *)(pMVar9 + 0x24);
            pcVar7 = *(code **)(pMVar9 + 0x10);
            uVar4 = *(uint *)(pMVar9 + 0x14);
            uVar2 = (int)uVar4 >> 1;
            uVar5 = uVar4;
            pcVar8 = pcVar7;
            if ((uVar4 & 1) != 0) {
              uVar5 = uVar2;
              pcVar8 = *(code **)(pcVar7 + *(int *)(*(int *)(pMVar9 + 0xc) + uVar2));
            }
            (*pcVar8)(*(int *)(pMVar9 + 0xc) + uVar2,param_1,uVar5,pcVar8,pcVar7,uVar4);
          }
          pMVar9 = *(MsgReceiver **)pMVar9;
        } while (pMVar9 != pMVar13);
        iVar3 = *(int *)(this + 0x2c);
      }
      *(int *)(this + 0x2c) = iVar3 + -1;
      if (iVar3 + -1 == 0) {
        pMVar14 = *(MsgReceiver **)(this + 0x24);
        pMVar9 = this + 0x24;
        if (pMVar14 != pMVar9) {
          do {
            if (*(MsgReceiver **)(this + 0x14) != (MsgReceiver *)0x0) {
              pMVar13 = *(MsgReceiver **)(this + 0x14);
              pMVar10 = pMVar12;
              do {
                while (pMVar11 = pMVar13, *(int *)(pMVar14 + 0xc) <= *(int *)(pMVar11 + 0x10)) {
                  pMVar13 = *(MsgReceiver **)(pMVar11 + 8);
                  pMVar10 = pMVar11;
                  if (*(MsgReceiver **)(pMVar11 + 8) == (MsgReceiver *)0x0) goto LAB_000d5d24;
                }
                pMVar1 = pMVar11 + 0xc;
                pMVar13 = *(MsgReceiver **)pMVar1;
                pMVar11 = pMVar10;
              } while (*(MsgReceiver **)pMVar1 != (MsgReceiver *)0x0);
LAB_000d5d24:
              if ((pMVar12 != pMVar11) && (*(int *)(pMVar11 + 0x10) <= *(int *)(pMVar14 + 0xc))) {
                pvVar6 = *(void **)(pMVar14 + 8);
                FUN_001cbe6c(pvVar6);
                    /* WARNING: Subroutine does not return */
                operator_delete(pvVar6);
              }
            }
            pMVar14 = *(MsgReceiver **)pMVar14;
          } while (pMVar14 != pMVar9);
          if (*(MsgReceiver **)(this + 0x24) != pMVar9) {
                    /* WARNING: Subroutine does not return */
            operator_delete(*(MsgReceiver **)(this + 0x24));
          }
        }
        *(MsgReceiver **)(this + 0x24) = pMVar9;
        *(MsgReceiver **)(this + 0x28) = pMVar9;
      }
    }
  }
  return;
}



/* 0x000c5da8 MsgReceiver::SendGeneric */

/* MsgReceiver::SendGeneric(MsgBase&, int) */

void __thiscall MsgReceiver::SendGeneric(MsgReceiver *this,MsgBase *param_1,int param_2)

{
  SendGenericRaw(this,param_1,param_2);
  return;
}



/* 0x000c5db0 MsgReceiver::SendQueued */

/* MsgReceiver::SendQueued() */

void __thiscall MsgReceiver::SendQueued(MsgReceiver *this)

{
  MsgReceiver *pMVar1;
  
  if ((*(uint *)(this + 0x3c) & 0xff) != 0) {
    sys::Mutex::lock((Mutex *)(this + 0x38));
    pMVar1 = *(MsgReceiver **)(this + 0x30);
    if (pMVar1 != this + 0x30) {
      FUN_001cbe6c(pMVar1);
                    /* WARNING: Subroutine does not return */
      operator_delete(pMVar1);
    }
    this[0x3c] = (MsgReceiver)0x0;
    sys::Mutex::unlock((Mutex *)(this + 0x38));
  }
  return;
}



/* 0x000c5e18 MsgReceiver::SendAllQueued */

/* MsgReceiver::SendAllQueued() */

void MsgReceiver::SendAllQueued(void)

{
  undefined8 *puVar1;
  
  for (puVar1 = (undefined8 *)_receivers; puVar1 != &_receivers; puVar1 = *(undefined8 **)puVar1) {
    SendQueued(*(MsgReceiver **)(puVar1 + 1));
  }
  return;
}



/* 0x000c5e38 std::_Rb_tree<int,std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>,std::_Select1st<std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>>,std::less<int>,std::allocator<std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>>>::_M_erase */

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
  void *pvVar1;
  void *pvVar2;
  
  if (param_1 == (_Rb_tree_node *)0x0) {
    return;
  }
  pvVar1 = *(void **)(param_1 + 0xc);
  if (pvVar1 == (void *)0x0) {
    if (*(_Rb_tree_node **)(param_1 + 0x14) == param_1 + 0x14) {
                    /* WARNING: Subroutine does not return */
      operator_delete(param_1);
    }
                    /* WARNING: Subroutine does not return */
    operator_delete(*(_Rb_tree_node **)(param_1 + 0x14));
  }
  pvVar2 = *(void **)((int)pvVar1 + 0xc);
  if (pvVar2 == (void *)0x0) {
    if (*(void **)((int)pvVar1 + 0x14) == (void *)((int)pvVar1 + 0x14)) {
                    /* WARNING: Subroutine does not return */
      operator_delete(pvVar1);
    }
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)((int)pvVar1 + 0x14));
  }
  pvVar1 = *(void **)((int)pvVar2 + 0xc);
  if (pvVar1 == (void *)0x0) {
    if (*(void **)((int)pvVar2 + 0x14) == (void *)((int)pvVar2 + 0x14)) {
                    /* WARNING: Subroutine does not return */
      operator_delete(pvVar2);
    }
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)((int)pvVar2 + 0x14));
  }
  pvVar2 = *(void **)((int)pvVar1 + 0xc);
  if (pvVar2 == (void *)0x0) {
    if (*(void **)((int)pvVar1 + 0x14) == (void *)((int)pvVar1 + 0x14)) {
                    /* WARNING: Subroutine does not return */
      operator_delete(pvVar1);
    }
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)((int)pvVar1 + 0x14));
  }
  pvVar1 = *(void **)((int)pvVar2 + 0xc);
  if (pvVar1 == (void *)0x0) {
    if (*(void **)((int)pvVar2 + 0x14) == (void *)((int)pvVar2 + 0x14)) {
                    /* WARNING: Subroutine does not return */
      operator_delete(pvVar2);
    }
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)((int)pvVar2 + 0x14));
  }
  pvVar2 = *(void **)((int)pvVar1 + 0xc);
  if (pvVar2 == (void *)0x0) {
    if (*(void **)((int)pvVar1 + 0x14) == (void *)((int)pvVar1 + 0x14)) {
                    /* WARNING: Subroutine does not return */
      operator_delete(pvVar1);
    }
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)((int)pvVar1 + 0x14));
  }
  pvVar1 = *(void **)((int)pvVar2 + 0xc);
  if (pvVar1 == (void *)0x0) {
    if (*(void **)((int)pvVar2 + 0x14) == (void *)((int)pvVar2 + 0x14)) {
                    /* WARNING: Subroutine does not return */
      operator_delete(pvVar2);
    }
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)((int)pvVar2 + 0x14));
  }
  pvVar2 = *(void **)((int)pvVar1 + 0xc);
  if (pvVar2 == (void *)0x0) {
    if (*(void **)((int)pvVar1 + 0x14) == (void *)((int)pvVar1 + 0x14)) {
                    /* WARNING: Subroutine does not return */
      operator_delete(pvVar1);
    }
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)((int)pvVar1 + 0x14));
  }
  _M_erase(this,*(_Rb_tree_node **)((int)pvVar2 + 0xc));
  if (*(void **)((int)pvVar2 + 0x14) == (void *)((int)pvVar2 + 0x14)) {
                    /* WARNING: Subroutine does not return */
    operator_delete(pvVar2);
  }
                    /* WARNING: Subroutine does not return */
  operator_delete(*(void **)((int)pvVar2 + 0x14));
}



/* 0x000c6034 MsgReceiver::removeAllListener */

/* MsgReceiver::removeAllListener() */

void __thiscall MsgReceiver::removeAllListener(MsgReceiver *this)

{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  do {
    if (*(int *)(this + 0x20) == 0) {
      std::
      _Rb_tree<int,std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>,std::_Select1st<std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>>,std::less<int>,std::allocator<std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>>>
      ::_M_erase((_Rb_tree<int,std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>,std::_Select1st<std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>>,std::less<int>,std::allocator<std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>>>
                  *)(this + 0xc),*(_Rb_tree_node **)(this + 0x14));
      *(MsgReceiver **)(this + 0x18) = this + 0x10;
      *(undefined4 *)(this + 0x14) = 0;
      *(MsgReceiver **)(this + 0x1c) = this + 0x10;
      *(undefined4 *)(this + 0x20) = 0;
      return;
    }
    iVar4 = *(int *)(this + 0x18);
    piVar2 = *(int **)(iVar4 + 0x14);
  } while (piVar2 == (int *)(iVar4 + 0x14));
  do {
    piVar2 = (int *)*piVar2;
  } while ((int *)(iVar4 + 0x14) != piVar2);
  pvVar3 = *(void **)(*(int *)(iVar4 + 0x18) + 0x18);
  iVar4 = *(int *)((int)pvVar3 + 0x10);
  if (*(int *)(iVar4 + 0x2c) != 0) {
    *(undefined1 *)(*(int *)((int)pvVar3 + 8) + 0x1c) = 1;
                    /* WARNING: Subroutine does not return */
    operator_new(0x10);
  }
  if (*(int *)(iVar4 + 0x14) != 0) {
    iVar1 = *(int *)(iVar4 + 0x14);
    iVar5 = iVar4 + 0x10;
    do {
      while (iVar6 = iVar1, *(int *)((int)pvVar3 + 0xc) <= *(int *)(iVar6 + 0x10)) {
        iVar1 = *(int *)(iVar6 + 8);
        iVar5 = iVar6;
        if (*(int *)(iVar6 + 8) == 0) goto LAB_000d60d6;
      }
      piVar2 = (int *)(iVar6 + 0xc);
      iVar1 = *piVar2;
      iVar6 = iVar5;
    } while (*piVar2 != 0);
LAB_000d60d6:
    if ((iVar4 + 0x10 != iVar6) && (*(int *)(iVar6 + 0x10) <= *(int *)((int)pvVar3 + 0xc))) {
      pvVar3 = *(void **)((int)pvVar3 + 8);
      FUN_001cbe6c(pvVar3);
                    /* WARNING: Subroutine does not return */
      operator_delete(pvVar3);
    }
  }
  FUN_001cbe6c(pvVar3);
                    /* WARNING: Subroutine does not return */
  operator_delete(pvVar3);
}



/* 0x000c615c MsgReceiver::~MsgReceiver */

/* MsgReceiver::~MsgReceiver() */

MsgReceiver * __thiscall MsgReceiver::~MsgReceiver(MsgReceiver *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  MsgReceiver *pMVar3;
  MsgReceiver *local_24;
  
  *(undefined ***)this = &PTR__MsgReceiver_1_0023ec70;
  removeAllListener(this);
  _ReceiverTotalCount = _ReceiverTotalCount + -1;
  puVar1 = &_receivers;
  puVar2 = (undefined8 *)_receivers;
  local_24 = this;
  if ((undefined8 *)_receivers != &_receivers) {
    while( true ) {
      if (this == *(MsgReceiver **)(puVar2 + 1)) {
        if (&local_24 != (MsgReceiver **)(puVar2 + 1)) {
          FUN_001cbe6c(puVar2);
                    /* WARNING: Subroutine does not return */
          operator_delete(puVar2);
        }
        puVar1 = puVar2;
      }
      if (*(undefined8 **)puVar2 == &_receivers) break;
      puVar2 = *(undefined8 **)puVar2;
    }
    if (puVar1 != &_receivers) {
      FUN_001cbe6c(puVar1);
                    /* WARNING: Subroutine does not return */
      operator_delete(puVar1);
    }
  }
  for (pMVar3 = *(MsgReceiver **)(this + 0x30); pMVar3 != this + 0x30;
      pMVar3 = *(MsgReceiver **)pMVar3) {
    if (*(int **)(pMVar3 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(pMVar3 + 8) + 4))();
    }
  }
  sys::Mutex::~Mutex((Mutex *)(this + 0x38));
  if (*(MsgReceiver **)(this + 0x30) != this + 0x30) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(MsgReceiver **)(this + 0x30));
  }
  if (*(MsgReceiver **)(this + 0x24) != this + 0x24) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(MsgReceiver **)(this + 0x24));
  }
  std::
  _Rb_tree<int,std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>,std::_Select1st<std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>>,std::less<int>,std::allocator<std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>>>
  ::_M_erase((_Rb_tree<int,std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>,std::_Select1st<std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>>,std::less<int>,std::allocator<std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>>>
              *)(this + 0xc),*(_Rb_tree_node **)(this + 0x14));
  *(undefined ***)this = &PTR__RefObj_1_0023e6e0;
  return this;
}



/* 0x000c62b4 MsgReceiver::~MsgReceiver */

/* MsgReceiver::~MsgReceiver() */

void __thiscall MsgReceiver::~MsgReceiver(MsgReceiver *this)

{
  ~MsgReceiver(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000c62c8 MsgReceiver::MsgReceiver */

/* MsgReceiver::MsgReceiver() */

void __thiscall MsgReceiver::MsgReceiver(MsgReceiver *this)

{
  *(undefined ***)this = &PTR__MsgReceiver_1_0023ec70;
  *(MsgReceiver **)(this + 0x18) = this + 0x10;
  *(MsgReceiver **)(this + 0x1c) = this + 0x10;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(MsgReceiver **)(this + 0x24) = this + 0x24;
  *(MsgReceiver **)(this + 0x28) = this + 0x24;
  *(MsgReceiver **)(this + 0x30) = this + 0x30;
  *(MsgReceiver **)(this + 0x34) = this + 0x30;
  sys::Mutex::Mutex((Mutex *)(this + 0x38));
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 8) = 0;
  _ReceiverTotalCount = _ReceiverTotalCount + 1;
                    /* WARNING: Subroutine does not return */
  operator_new(0xc);
}



/* 0x000c67e4 bbb::Random::nextInt */

/* bbb::Random::nextInt() */

void __thiscall bbb::Random::nextInt(Random *this)

{
  *(int *)this = *(int *)this * 0x41c64e6d + 0x3039;
  return;
}



/* 0x000c67fc bbb::Random::nextFloat */

/* bbb::Random::nextFloat() */

void __thiscall bbb::Random::nextFloat(Random *this)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = nextInt(this);
  uVar2 = __floatunsisf(uVar1 & 0xfffffff);
  __mulsf3(uVar2,0x31800000);
  return;
}



/* 0x000c6814 bbb::Random::setSeed */

/* bbb::Random::setSeed(unsigned int) */

void __thiscall bbb::Random::setSeed(Random *this,uint param_1)

{
  *(uint *)this = param_1;
  return;
}



/* 0x000c6818 bbb::Random::Random */

/* bbb::Random::Random(unsigned int) */

Random * __thiscall bbb::Random::Random(Random *this,uint param_1)

{
  setSeed(this,param_1);
  return this;
}



/* 0x000c6824 SaveData::Init */

/* SaveData::Init(std::string const&, std::string const&, std::string const&) */

void SaveData::Init(string *param_1,string *param_2,string *param_3)

{
                    /* WARNING: Subroutine does not return */
  FUN_001ef0c4(param_1);
}



/* 0x000c6844 std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_fill_insert */

/* std::vector<unsigned char, std::allocator<unsigned char>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char,
   std::allocator<unsigned char> > >, unsigned int, unsigned char const&) */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_fill_insert
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,void *param_2,uint param_3,
          byte *param_4)

{
  void *__src;
  size_t sVar1;
  uint uVar2;
  uint uVar3;
  size_t sVar4;
  size_t __n;
  void *pvVar5;
  
  if (param_3 != 0) {
    pvVar5 = *(void **)(this + 4);
    if ((uint)(*(int *)(this + 8) - (int)pvVar5) < param_3) {
      uVar2 = (int)pvVar5 - *(int *)this;
      if (~uVar2 < param_3) {
                    /* WARNING: Subroutine does not return */
        FUN_001ed5c4("vector::_M_fill_insert");
      }
      uVar3 = uVar2;
      if (uVar2 < param_3) {
        uVar3 = param_3;
      }
      uVar3 = uVar3 + uVar2;
      if (uVar3 < uVar2) {
        uVar3 = 0xffffffff;
      }
      else if (uVar3 == 0) {
        memset((void *)((int)param_2 - *(int *)this),(uint)*param_4,param_3);
        sVar1 = (int)param_2 - (int)*(void **)this;
        sVar4 = 0;
        if (sVar1 != 0) {
          memmove((void *)0x0,*(void **)this,sVar1);
          sVar4 = sVar1;
        }
        __n = *(int *)(this + 4) - (int)param_2;
        sVar1 = 0;
        if (__n != 0) {
          memmove((void *)(sVar4 + param_3),param_2,__n);
          sVar1 = __n;
        }
        if (*(void **)this != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          operator_delete(*(void **)this);
        }
        *(undefined4 *)this = 0;
        *(size_t *)(this + 4) = (int)(sVar4 + param_3) + sVar1;
        *(undefined4 *)(this + 8) = 0;
        return;
      }
                    /* WARNING: Subroutine does not return */
      operator_new(uVar3);
    }
    uVar3 = (uint)*param_4;
    uVar2 = (int)pvVar5 - (int)param_2;
    if (param_3 < uVar2) {
      __src = (void *)((int)pvVar5 - param_3);
      if ((int)pvVar5 - (int)__src == 0) {
        *(uint *)(this + 4) = (int)pvVar5 + param_3;
      }
      else {
        memmove(pvVar5,__src,(int)pvVar5 - (int)__src);
        *(uint *)(this + 4) = *(int *)(this + 4) + param_3;
      }
      sVar4 = (int)__src - (int)param_2;
      if (sVar4 == 0) {
        memset(param_2,uVar3,param_3);
      }
      else {
        memmove((void *)((int)pvVar5 - sVar4),param_2,sVar4);
        memset(param_2,uVar3,param_3);
      }
    }
    else {
      memset(pvVar5,uVar3,param_3 - uVar2);
      pvVar5 = (void *)(*(int *)(this + 4) + (param_3 - uVar2));
      *(void **)(this + 4) = pvVar5;
      if (uVar2 != 0) {
        memmove(pvVar5,param_2,uVar2);
        pvVar5 = *(void **)(this + 4);
      }
      *(uint *)(this + 4) = (int)pvVar5 + uVar2;
      memset(param_2,uVar3,uVar2);
    }
  }
  return;
}



/* 0x000c6998 SaveData::Save */

/* SaveData::Save(unsigned char const*, unsigned int) */

void SaveData::Save(uchar *param_1,uint param_2)

{
  undefined1 auStack_50 [12];
  undefined1 auStack_44 [44];
  
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_44,"save.xml",auStack_50);
}



/* 0x000c6a64 SaveData::Load */

/* SaveData::Load(std::vector<unsigned char, std::allocator<unsigned char> >&, unsigned int&) */

void SaveData::Load(vector *param_1,uint *param_2)

{
  undefined1 auStack_50 [12];
  undefined1 auStack_44 [44];
  
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_44,"save.xml",auStack_50);
}



/* 0x000c6b78 UIScale::x */

/* UIScale::x(float) */

void UIScale::x(float param_1)

{
  int iVar1;
  
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if (iVar1 == 1) {
    __mulsf3(param_1,0x4019999a);
  }
  else {
    iVar1 = sys::EngineBase::GetPlatform
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    if (iVar1 == 3) {
      __addsf3(param_1,param_1);
    }
    else {
      iVar1 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
      if (iVar1 == 4) {
        __mulsf3(param_1,0x404ccccd);
      }
      else {
        iVar1 = sys::EngineBase::GetPlatform
                          ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
        if (iVar1 == 5) {
          __mulsf3(param_1,0x3f900000);
        }
      }
    }
  }
  return;
}



/* 0x000c6bec UIScale::y */

/* UIScale::y(float) */

float UIScale::y(float param_1)

{
  int iVar1;
  float fVar2;
  
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if (iVar1 == 1) {
    fVar2 = (float)__mulsf3(param_1,0x40088889);
    return fVar2;
  }
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if (iVar1 != 3) {
    iVar1 = sys::EngineBase::GetPlatform
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    if (iVar1 == 4) {
      fVar2 = (float)__mulsf3(param_1,0x3fccccce);
      return fVar2;
    }
    iVar1 = sys::EngineBase::GetPlatform
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    if (iVar1 == 5) {
      fVar2 = (float)__mulsf3(param_1,0x3faaaaab);
      return fVar2;
    }
  }
  return param_1;
}



/* 0x000c6c58 AchievementsManager::GotMsgUpdate */

/* AchievementsManager::GotMsgUpdate(sys::msg::MsgUpdate const&) */

void AchievementsManager::GotMsgUpdate(MsgUpdate *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  undefined1 auStack_30 [4];
  int local_2c [2];
  
  if (*(int *)(param_1 + 0xc) != *(int *)(param_1 + 0x10)) {
    (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0xb8))
              (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
    iVar2 = *(int *)(param_1 + 0xc);
    if (*(int *)(param_1 + 0x10) - iVar2 >> 2 == 0) {
      *(int *)(param_1 + 0x10) = iVar2;
      (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0xb8))
                (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
    }
    else {
      uVar3 = 0;
      bVar1 = false;
      do {
        FUN_001ef088(local_2c,*(undefined4 *)(iVar2 + uVar3 * 4));
        iVar8 = *(int *)(*(int *)(param_1 + 0xc) + uVar3 * 4);
        iVar2 = *(int *)param_1;
        uVar6 = *(undefined4 *)(iVar8 + 0xc);
        uVar5 = *(undefined4 *)(iVar8 + 8);
        if (*(int *)(param_1 + 4) - iVar2 >> 2 != 0) {
          uVar9 = 0;
          do {
            piVar4 = *(int **)(uVar9 * 4 + iVar2);
            (**(code **)(*piVar4 + 0xc))(piVar4,local_2c,uVar5,uVar6);
            iVar2 = *(int *)param_1;
            uVar9 = uVar9 + 1;
          } while (uVar9 < (uint)(*(int *)(param_1 + 4) - iVar2 >> 2));
          bVar1 = true;
        }
        puVar7 = (undefined4 *)(local_2c[0] + -0xc);
        if ((puVar7 != &DAT_0024ba20) &&
           (iVar2 = FUN_001fc7b0(local_2c[0] + -4,0xffffffff), iVar2 < 1)) {
          FUN_001ee4cc(puVar7,auStack_30);
        }
        iVar2 = *(int *)(param_1 + 0xc);
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)(*(int *)(param_1 + 0x10) - iVar2 >> 2));
      *(int *)(param_1 + 0x10) = iVar2;
      (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0xb8))
                (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
      iVar2 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
      if (bVar1) {
        *(undefined4 *)(param_1 + 0x38) = 0;
        uVar5 = (**(code **)(*(int *)(iVar2 + 4) + 0xb8))(iVar2 + 4);
        *(undefined4 *)(param_1 + 0x34) = uVar5;
      }
    }
  }
  iVar8 = *(int *)(param_1 + 0x38);
  iVar2 = (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0xb8))
                    (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  uVar3 = (iVar8 - *(int *)(param_1 + 0x34)) + iVar2;
  *(uint *)(param_1 + 0x38) = uVar3;
  if ((*(int *)(param_1 + 0x18) != *(int *)(param_1 + 0x1c)) && (3000 < uVar3)) {
    (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0xb8))
              (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
    iVar2 = *(int *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x38) = 0;
    if (*(int *)(param_1 + 0x1c) - iVar2 >> 2 != 0) {
      uVar3 = 0;
      do {
        FUN_001ef088(local_2c,*(undefined4 *)(iVar2 + uVar3 * 4));
        iVar8 = *(int *)param_1;
        iVar2 = *(int *)(*(int *)(param_1 + 0x18) + uVar3 * 4);
        uVar9 = 0;
        uVar5 = *(undefined4 *)(iVar2 + 8);
        uVar6 = *(undefined4 *)(iVar2 + 0xc);
        if (*(int *)(param_1 + 4) - iVar8 >> 2 != 0) {
          do {
            piVar4 = *(int **)(uVar9 * 4 + iVar8);
            (**(code **)(*piVar4 + 4))(piVar4,local_2c,uVar5,uVar6);
            iVar8 = *(int *)param_1;
            uVar9 = uVar9 + 1;
          } while (uVar9 < (uint)(*(int *)(param_1 + 4) - iVar8 >> 2));
        }
        puVar7 = (undefined4 *)(local_2c[0] + -0xc);
        if ((puVar7 != &DAT_0024ba20) &&
           (iVar2 = FUN_001fc7b0(local_2c[0] + -4,0xffffffff), iVar2 < 1)) {
          FUN_001ee4cc(puVar7,auStack_30);
        }
        iVar2 = *(int *)(param_1 + 0x18);
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)(*(int *)(param_1 + 0x1c) - iVar2 >> 2));
    }
    *(int *)(param_1 + 0x1c) = iVar2;
    (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0xb8))
              (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  }
  uVar5 = (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0xb8))
                    (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  *(undefined4 *)(param_1 + 0x34) = uVar5;
  return;
}



/* 0x000c6e74 RankData::RankData */

/* RankData::RankData(std::string, double) */

void __thiscall RankData::RankData(RankData *this)

{
  *(undefined1 **)this = &DAT_0024ba2c;
                    /* WARNING: Subroutine does not return */
  FUN_001ef0c4(this);
}



/* 0x000c6eac AchievementData::AchievementData */

/* AchievementData::AchievementData(std::string, double) */

void __thiscall AchievementData::AchievementData(AchievementData *this)

{
  *(undefined1 **)this = &DAT_0024ba2c;
                    /* WARNING: Subroutine does not return */
  FUN_001ef0c4(this);
}



/* 0x000c6ee4 AchievementsManager::~AchievementsManager */

/* AchievementsManager::~AchievementsManager() */

AchievementsManager * __thiscall
AchievementsManager::~AchievementsManager(AchievementsManager *this)

{
  *(undefined ***)(this + 0x24) = &PTR__MsgListener_1_0023e2e8;
  MsgListener::StopAllListening((MsgListener *)(this + 0x24));
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  if (*(AchievementsManager **)(this + 0x28) != this + 0x28) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(AchievementsManager **)(this + 0x28));
  }
  if (*(void **)(this + 0x18) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)(this + 0x18));
  }
  if (*(void **)(this + 0xc) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)(this + 0xc));
  }
  if (*(void **)this != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)this);
  }
  return this;
}



/* 0x000c6f88 AchievementsManager::showAchievements */

/* AchievementsManager::showAchievements() */

void __thiscall AchievementsManager::showAchievements(AchievementsManager *this)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)this;
  if (((int)*(undefined4 **)(this + 4) - (int)puVar1 >> 2 != 0) &&
     (puVar1 != *(undefined4 **)(this + 4))) {
    (**(code **)(*(int *)*puVar1 + 8))();
  }
  return;
}



/* 0x000c6fa4 AchievementsManager::showLeaderboard */

/* AchievementsManager::showLeaderboard() */

void __thiscall AchievementsManager::showLeaderboard(AchievementsManager *this)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)this;
  if (((int)*(undefined4 **)(this + 4) - (int)puVar1 >> 2 != 0) &&
     (puVar1 != *(undefined4 **)(this + 4))) {
    (**(code **)(*(int *)*puVar1 + 0x10))();
  }
  return;
}



/* 0x000c6fc0 AchievementsManager::showHome */

/* AchievementsManager::showHome() */

void __thiscall AchievementsManager::showHome(AchievementsManager *this)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)this;
  if (((int)*(undefined4 **)(this + 4) - (int)puVar1 >> 2 != 0) &&
     (puVar1 != *(undefined4 **)(this + 4))) {
    (**(code **)(*(int *)*puVar1 + 0x14))();
  }
  return;
}



/* 0x000c6fdc AchievementsManager::AchievementsManager */

/* AchievementsManager::AchievementsManager() */

void __thiscall AchievementsManager::AchievementsManager(AchievementsManager *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined ***)(this + 0x24) = &PTR__MsgListener_1_0023e2e8;
  *(AchievementsManager **)(this + 0x28) = this + 0x28;
  *(AchievementsManager **)(this + 0x2c) = this + 0x28;
  this[0x30] = (AchievementsManager)0x1;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
                    /* WARNING: Subroutine does not return */
  operator_new(0x14);
}



/* 0x000c70d0 std::vector<AchievementAdapter*,std::allocator<AchievementAdapter*>>::_M_insert_aux */

/* std::vector<AchievementAdapter*, std::allocator<AchievementAdapter*>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<AchievementAdapter**,
   std::vector<AchievementAdapter*, std::allocator<AchievementAdapter*> > >, AchievementAdapter*
   const&) */

void __thiscall
std::vector<AchievementAdapter*,std::allocator<AchievementAdapter*>>::_M_insert_aux
          (vector<AchievementAdapter*,std::allocator<AchievementAdapter*>> *this,undefined4 *param_2
          ,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  size_t __n;
  size_t __n_00;
  int iVar6;
  
  puVar3 = *(undefined4 **)(this + 4);
  if (puVar3 != *(undefined4 **)(this + 8)) {
    if (puVar3 == (undefined4 *)0x0) {
      iVar6 = 0;
    }
    else {
      *puVar3 = puVar3[-1];
      iVar6 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar6 + 4;
    uVar5 = *param_3;
    iVar1 = (iVar6 + -4) - (int)param_2 >> 2;
    if (iVar1 != 0) {
      memmove((void *)(iVar6 + iVar1 * -4),param_2,iVar1 * 4);
    }
    *param_2 = uVar5;
    return;
  }
  uVar4 = (int)puVar3 - *(int *)this >> 2;
  if (uVar4 == 0) {
    uVar4 = 4;
  }
  else {
    uVar2 = uVar4 * 2;
    if ((uVar2 < uVar4) || (0x3fffffff < uVar2)) {
      uVar4 = 0xfffffffc;
    }
    else {
      uVar4 = uVar4 << 3;
      if (uVar2 == 0) {
        puVar3 = (undefined4 *)(((int)param_2 - *(int *)this >> 2) * 4);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *param_3;
        }
        __n = 0;
        iVar6 = (int)param_2 - (int)*(void **)this >> 2;
        if (iVar6 != 0) {
          __n = iVar6 * 4;
          memmove((void *)0x0,*(void **)this,__n);
        }
        iVar6 = *(int *)(this + 4) - (int)param_2 >> 2;
        __n_00 = 0;
        if (iVar6 != 0) {
          __n_00 = iVar6 * 4;
          memmove((void *)(__n + 4),param_2,__n_00);
        }
        if (*(void **)this != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          operator_delete(*(void **)this);
        }
        *(undefined4 *)this = 0;
        *(size_t *)(this + 4) = __n_00 + (int)(__n + 4);
        *(uint *)(this + 8) = uVar4;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  operator_new(uVar4);
}



/* 0x000c71bc AchievementsManager::addAdapter */

/* AchievementsManager::addAdapter(AchievementAdapter*) */

void __thiscall
AchievementsManager::addAdapter(AchievementsManager *this,AchievementAdapter *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  AchievementAdapter *local_c [3];
  
  puVar1 = *(undefined4 **)(this + 4);
  if (puVar1 == *(undefined4 **)(this + 8)) {
    local_c[0] = param_1;
    std::vector<AchievementAdapter*,std::allocator<AchievementAdapter*>>::_M_insert_aux
              ((vector<AchievementAdapter*,std::allocator<AchievementAdapter*>> *)this,puVar1,
               local_c);
  }
  else {
    if (puVar1 == (undefined4 *)0x0) {
      iVar2 = 0;
    }
    else {
      *puVar1 = param_1;
      iVar2 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar2 + 4;
  }
  return;
}



/* 0x000c71e8 std::vector<RankData*,std::allocator<RankData*>>::_M_insert_aux */

/* std::vector<RankData*, std::allocator<RankData*>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<RankData**, std::vector<RankData*,
   std::allocator<RankData*> > >, RankData* const&) */

void __thiscall
std::vector<RankData*,std::allocator<RankData*>>::_M_insert_aux
          (vector<RankData*,std::allocator<RankData*>> *this,undefined4 *param_2,undefined4 *param_3
          )

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  size_t __n;
  size_t __n_00;
  int iVar6;
  
  puVar3 = *(undefined4 **)(this + 4);
  if (puVar3 != *(undefined4 **)(this + 8)) {
    if (puVar3 == (undefined4 *)0x0) {
      iVar6 = 0;
    }
    else {
      *puVar3 = puVar3[-1];
      iVar6 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar6 + 4;
    uVar5 = *param_3;
    iVar1 = (iVar6 + -4) - (int)param_2 >> 2;
    if (iVar1 != 0) {
      memmove((void *)(iVar6 + iVar1 * -4),param_2,iVar1 * 4);
    }
    *param_2 = uVar5;
    return;
  }
  uVar4 = (int)puVar3 - *(int *)this >> 2;
  if (uVar4 == 0) {
    uVar4 = 4;
  }
  else {
    uVar2 = uVar4 * 2;
    if ((uVar2 < uVar4) || (0x3fffffff < uVar2)) {
      uVar4 = 0xfffffffc;
    }
    else {
      uVar4 = uVar4 << 3;
      if (uVar2 == 0) {
        puVar3 = (undefined4 *)(((int)param_2 - *(int *)this >> 2) * 4);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *param_3;
        }
        __n = 0;
        iVar6 = (int)param_2 - (int)*(void **)this >> 2;
        if (iVar6 != 0) {
          __n = iVar6 * 4;
          memmove((void *)0x0,*(void **)this,__n);
        }
        iVar6 = *(int *)(this + 4) - (int)param_2 >> 2;
        __n_00 = 0;
        if (iVar6 != 0) {
          __n_00 = iVar6 * 4;
          memmove((void *)(__n + 4),param_2,__n_00);
        }
        if (*(void **)this != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          operator_delete(*(void **)this);
        }
        *(undefined4 *)this = 0;
        *(size_t *)(this + 4) = __n_00 + (int)(__n + 4);
        *(uint *)(this + 8) = uVar4;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  operator_new(uVar4);
}



/* 0x000c72d4 AchievementsManager::setLeaderboard */

/* AchievementsManager::setLeaderboard(std::string const&, double) */

void AchievementsManager::setLeaderboard(string *param_1,double param_2)

{
  undefined4 *in_r1;
  undefined1 auStack_28 [12];
  undefined1 auStack_1c [4];
  
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_1c,*in_r1,auStack_28);
}



/* 0x000c7374 std::vector<AchievementData*,std::allocator<AchievementData*>>::_M_insert_aux */

/* std::vector<AchievementData*, std::allocator<AchievementData*>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<AchievementData**, std::vector<AchievementData*,
   std::allocator<AchievementData*> > >, AchievementData* const&) */

void __thiscall
std::vector<AchievementData*,std::allocator<AchievementData*>>::_M_insert_aux
          (vector<AchievementData*,std::allocator<AchievementData*>> *this,undefined4 *param_2,
          undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  size_t __n;
  size_t __n_00;
  int iVar6;
  
  puVar3 = *(undefined4 **)(this + 4);
  if (puVar3 != *(undefined4 **)(this + 8)) {
    if (puVar3 == (undefined4 *)0x0) {
      iVar6 = 0;
    }
    else {
      *puVar3 = puVar3[-1];
      iVar6 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar6 + 4;
    uVar5 = *param_3;
    iVar1 = (iVar6 + -4) - (int)param_2 >> 2;
    if (iVar1 != 0) {
      memmove((void *)(iVar6 + iVar1 * -4),param_2,iVar1 * 4);
    }
    *param_2 = uVar5;
    return;
  }
  uVar4 = (int)puVar3 - *(int *)this >> 2;
  if (uVar4 == 0) {
    uVar4 = 4;
  }
  else {
    uVar2 = uVar4 * 2;
    if ((uVar2 < uVar4) || (0x3fffffff < uVar2)) {
      uVar4 = 0xfffffffc;
    }
    else {
      uVar4 = uVar4 << 3;
      if (uVar2 == 0) {
        puVar3 = (undefined4 *)(((int)param_2 - *(int *)this >> 2) * 4);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *param_3;
        }
        __n = 0;
        iVar6 = (int)param_2 - (int)*(void **)this >> 2;
        if (iVar6 != 0) {
          __n = iVar6 * 4;
          memmove((void *)0x0,*(void **)this,__n);
        }
        iVar6 = *(int *)(this + 4) - (int)param_2 >> 2;
        __n_00 = 0;
        if (iVar6 != 0) {
          __n_00 = iVar6 * 4;
          memmove((void *)(__n + 4),param_2,__n_00);
        }
        if (*(void **)this != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          operator_delete(*(void **)this);
        }
        *(undefined4 *)this = 0;
        *(size_t *)(this + 4) = __n_00 + (int)(__n + 4);
        *(uint *)(this + 8) = uVar4;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  operator_new(uVar4);
}



/* 0x000c7460 AchievementsManager::setAchievement */

/* AchievementsManager::setAchievement(std::string const&, double) */

void AchievementsManager::setAchievement(string *param_1,double param_2)

{
  undefined4 *in_r1;
  undefined1 auStack_28 [12];
  undefined1 auStack_1c [4];
  
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_1c,*in_r1,auStack_28);
}



/* 0x000c7500 FS::Reader::close */

/* FS::Reader::close() */

void FS::Reader::close(void)

{
  return;
}



/* 0x000c7504 FS::Reader::~Reader */

/* FS::Reader::~Reader() */

Reader * __thiscall FS::Reader::~Reader(Reader *this)

{
  *(undefined ***)this = &PTR__Reader_1_0023eca8;
  close();
  return this;
}



/* 0x000c7528 FS::Reader::~Reader */

/* FS::Reader::~Reader() */

void __thiscall FS::Reader::~Reader(Reader *this)

{
  ~Reader(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000c753c FS::Reader::Reader */

/* FS::Reader::Reader() */

void __thiscall FS::Reader::Reader(Reader *this)

{
  this[4] = (Reader)0x0;
  *(undefined ***)this = &PTR__Reader_1_0023eca8;
  return;
}



/* 0x000c7558 FS::Reader::error */

/* FS::Reader::error() */

Reader __thiscall FS::Reader::error(Reader *this)

{
  return this[4];
}



/* 0x000c755c FS::ReaderBuffer::close */

/* FS::ReaderBuffer::close() */

void FS::ReaderBuffer::close(void)

{
  return;
}



/* 0x000c7560 FS::ReaderBuffer::readi8 */

/* FS::ReaderBuffer::readi8() */

int __thiscall FS::ReaderBuffer::readi8(ReaderBuffer *this)

{
  char cVar1;
  
  cVar1 = *(char *)(*(int *)(this + 8) + *(int *)(this + 0x10));
  *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
  return (int)cVar1;
}



/* 0x000c7570 FS::ReaderBuffer::readi16 */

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



/* 0x000c7588 FS::ReaderBuffer::readi32 */

/* FS::ReaderBuffer::readi32() */

uint __thiscall FS::ReaderBuffer::readi32(ReaderBuffer *this)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = *(int *)(this + 0x10);
  bVar4 = *(byte *)(*(int *)(this + 8) + iVar6);
  iVar5 = *(int *)(this + 8) + iVar6;
  bVar1 = *(byte *)(iVar5 + 3);
  bVar2 = *(byte *)(iVar5 + 1);
  bVar3 = *(byte *)(iVar5 + 2);
  *(int *)(this + 0x10) = iVar6 + 4;
  return (uint)bVar4 << 0x18 | (uint)bVar1 | (uint)bVar2 << 0x10 | (uint)bVar3 << 8;
}



/* 0x000c75ac FS::ReaderBuffer::readu8 */

/* FS::ReaderBuffer::readu8() */

undefined1 __thiscall FS::ReaderBuffer::readu8(ReaderBuffer *this)

{
  undefined1 uVar1;
  
  uVar1 = (**(code **)(*(int *)this + 0xc))();
  return uVar1;
}



/* 0x000c75bc FS::ReaderBuffer::readu16 */

/* FS::ReaderBuffer::readu16() */

undefined2 __thiscall FS::ReaderBuffer::readu16(ReaderBuffer *this)

{
  undefined2 uVar1;
  
  uVar1 = (**(code **)(*(int *)this + 0x10))();
  return uVar1;
}



/* 0x000c75cc FS::ReaderBuffer::readu32 */

/* FS::ReaderBuffer::readu32() */

void __thiscall FS::ReaderBuffer::readu32(ReaderBuffer *this)

{
  (**(code **)(*(int *)this + 0x14))();
  return;
}



/* 0x000c75d8 FS::ReaderBuffer::readf32 */

/* FS::ReaderBuffer::readf32() */

void __thiscall FS::ReaderBuffer::readf32(ReaderBuffer *this)

{
  (**(code **)(*(int *)this + 0x14))();
  return;
}



/* 0x000c75e4 FS::ReaderBuffer::seek */

/* FS::ReaderBuffer::seek(unsigned long) */

void __thiscall FS::ReaderBuffer::seek(ReaderBuffer *this,ulong param_1)

{
  *(ulong *)(this + 0x10) = param_1;
  return;
}



/* 0x000c75e8 FS::ReaderBuffer::tell */

/* FS::ReaderBuffer::tell() */

undefined4 __thiscall FS::ReaderBuffer::tell(ReaderBuffer *this)

{
  return *(undefined4 *)(this + 0x10);
}



/* 0x000c75ec FS::ReaderBuffer::filesize */

/* FS::ReaderBuffer::filesize() */

undefined4 __thiscall FS::ReaderBuffer::filesize(ReaderBuffer *this)

{
  return *(undefined4 *)(this + 0xc);
}



/* 0x000c75f0 FS::ReaderBuffer::~ReaderBuffer */

/* FS::ReaderBuffer::~ReaderBuffer() */

ReaderBuffer * __thiscall FS::ReaderBuffer::~ReaderBuffer(ReaderBuffer *this)

{
  *(undefined ***)this = &PTR__ReaderBuffer_1_0023ecf8;
  if ((this[5] != (ReaderBuffer)0x0) && (*(void **)(this + 8) != (void *)0x0)) {
    operator_delete__(*(void **)(this + 8));
  }
  Reader::~Reader((Reader *)this);
  return this;
}



/* 0x000c7624 FS::ReaderBuffer::~ReaderBuffer */

/* FS::ReaderBuffer::~ReaderBuffer() */

void __thiscall FS::ReaderBuffer::~ReaderBuffer(ReaderBuffer *this)

{
  ~ReaderBuffer(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000c7638 FS::ReaderBuffer::read */

/* FS::ReaderBuffer::read(unsigned char*, unsigned long) */

void __thiscall FS::ReaderBuffer::read(ReaderBuffer *this,uchar *param_1,ulong param_2)

{
  memcpy(param_1,(void *)(*(int *)(this + 8) + *(int *)(this + 0x10)),param_2);
  *(ulong *)(this + 0x10) = *(int *)(this + 0x10) + param_2;
  return;
}



/* 0x000c7658 FS::ReaderBuffer::Init */

/* FS::ReaderBuffer::Init(unsigned char const*, unsigned long, bool) */

void __thiscall FS::ReaderBuffer::Init(ReaderBuffer *this,uchar *param_1,ulong param_2,bool param_3)

{
  this[5] = (ReaderBuffer)param_3;
  *(uchar **)(this + 8) = param_1;
  *(ulong *)(this + 0xc) = param_2;
  *(undefined4 *)(this + 0x10) = 0;
  return;
}



/* 0x000c7664 FS::ReaderBuffer::ReaderBuffer */

/* FS::ReaderBuffer::ReaderBuffer(unsigned char const*, unsigned long, bool) */

ReaderBuffer * __thiscall
FS::ReaderBuffer::ReaderBuffer(ReaderBuffer *this,uchar *param_1,ulong param_2,bool param_3)

{
  Reader::Reader((Reader *)this);
  *(undefined ***)this = &PTR__ReaderBuffer_1_0023ecf8;
  Init(this,param_1,param_2,param_3);
  return this;
}



/* 0x000c76a8 FS::ReaderBuffer::readfx32 */

/* FS::ReaderBuffer::readfx32() */

void FS::ReaderBuffer::readfx32(void)

{
  int *in_r0;
  undefined8 uVar1;
  
  (**(code **)(*in_r0 + 0x14))();
  uVar1 = __floatsidf();
  __muldf3((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0,0x3ef00000);
  return;
}



/* 0x000c76c8 FS::ReaderBuffer::readf64 */

/* FS::ReaderBuffer::readf64() */

undefined8 __thiscall FS::ReaderBuffer::readf64(ReaderBuffer *this)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(*(int *)(this + 8) + *(int *)(this + 0x10));
  *(int *)(this + 0x10) = *(int *)(this + 0x10) + 8;
  return uVar1;
}



/* 0x000c76dc FS::ReaderFile::ReaderFile */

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
  *(undefined ***)this = &PTR__ReaderFile_1_0023e510;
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


