/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x000cf1d0 initID<sys::msg::MsgShowOffers> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowOffers>() */

int initID<sys::msg::MsgShowOffers>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xdf1db;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000df232 to 000df4e6 has its CatchHandler @ 000df5d6 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg13MsgShowOffersE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg13MsgShowOffersE" + iVar9 + local_230;
      cVar8 = "N3sys3msg13MsgShowOffersE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg13MsgShowOffersE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg13MsgShowOffersE" + local_230)) & 1) == 0)
        goto LAB_000df3d8;
        cVar8 = "N3sys3msg13MsgShowOffersE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000df3d8:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg13MsgShowOffersE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000df4fc to 000df500 has its CatchHandler @ 000df600 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000df53d to 000df59d has its CatchHandler @ 000df5d6 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000cf650 initID<sys::msg::MsgShowBBBMoreGames> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowBBBMoreGames>() */

int initID<sys::msg::MsgShowBBBMoreGames>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xdf65b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000df6b2 to 000df966 has its CatchHandler @ 000dfa56 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg19MsgShowBBBMoreGamesE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg19MsgShowBBBMoreGamesE" + iVar9 + local_230;
      cVar8 = "N3sys3msg19MsgShowBBBMoreGamesE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg19MsgShowBBBMoreGamesE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg19MsgShowBBBMoreGamesE" + local_230)) & 1) == 0)
        goto LAB_000df858;
        cVar8 = "N3sys3msg19MsgShowBBBMoreGamesE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000df858:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg19MsgShowBBBMoreGamesE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000df97c to 000df980 has its CatchHandler @ 000dfa80 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000df9bd to 000dfa1d has its CatchHandler @ 000dfa56 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000cfad0 initID<sys::msg::MsgSwitchFlameSize> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgSwitchFlameSize>() */

int initID<sys::msg::MsgSwitchFlameSize>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xdfadb;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000dfb32 to 000dfde6 has its CatchHandler @ 000dfed6 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg18MsgSwitchFlameSizeE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg18MsgSwitchFlameSizeE" + iVar9 + local_230;
      cVar8 = "N3sys3msg18MsgSwitchFlameSizeE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg18MsgSwitchFlameSizeE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg18MsgSwitchFlameSizeE" + local_230)) & 1) == 0)
        goto LAB_000dfcd8;
        cVar8 = "N3sys3msg18MsgSwitchFlameSizeE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000dfcd8:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg18MsgSwitchFlameSizeE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000dfdfc to 000dfe00 has its CatchHandler @ 000dff00 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000dfe3d to 000dfe9d has its CatchHandler @ 000dfed6 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000cff50 initID<sys::msg::MsgExitGameAndroid> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgExitGameAndroid>() */

int initID<sys::msg::MsgExitGameAndroid>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xdff5b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000dffb2 to 000e0266 has its CatchHandler @ 000e0356 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg18MsgExitGameAndroidE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg18MsgExitGameAndroidE" + iVar9 + local_230;
      cVar8 = "N3sys3msg18MsgExitGameAndroidE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg18MsgExitGameAndroidE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg18MsgExitGameAndroidE" + local_230)) & 1) == 0)
        goto LAB_000e0158;
        cVar8 = "N3sys3msg18MsgExitGameAndroidE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000e0158:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg18MsgExitGameAndroidE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e027c to 000e0280 has its CatchHandler @ 000e0380 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e02bd to 000e031d has its CatchHandler @ 000e0356 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000d03d0 initID<sys::msg::MsgLoadAppPlace> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgLoadAppPlace>() */

int initID<sys::msg::MsgLoadAppPlace>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xe03db;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000e0432 to 000e06e6 has its CatchHandler @ 000e07d6 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg15MsgLoadAppPlaceE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg15MsgLoadAppPlaceE" + iVar9 + local_230;
      cVar8 = "N3sys3msg15MsgLoadAppPlaceE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg15MsgLoadAppPlaceE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg15MsgLoadAppPlaceE" + local_230)) & 1) == 0)
        goto LAB_000e05d8;
        cVar8 = "N3sys3msg15MsgLoadAppPlaceE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000e05d8:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg15MsgLoadAppPlaceE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e06fc to 000e0700 has its CatchHandler @ 000e0800 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e073d to 000e079d has its CatchHandler @ 000e07d6 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000d0850 initID<sys::msg::MsgShowMoreGames> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowMoreGames>() */

int initID<sys::msg::MsgShowMoreGames>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xe085b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000e08b2 to 000e0b66 has its CatchHandler @ 000e0c56 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg16MsgShowMoreGamesE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg16MsgShowMoreGamesE" + iVar9 + local_230;
      cVar8 = "N3sys3msg16MsgShowMoreGamesE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg16MsgShowMoreGamesE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg16MsgShowMoreGamesE" + local_230)) & 1) == 0)
        goto LAB_000e0a58;
        cVar8 = "N3sys3msg16MsgShowMoreGamesE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000e0a58:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg16MsgShowMoreGamesE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e0b7c to 000e0b80 has its CatchHandler @ 000e0c80 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e0bbd to 000e0c1d has its CatchHandler @ 000e0c56 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000d0cd0 initID<sys::msg::MsgShowAboutMenu> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowAboutMenu>() */

int initID<sys::msg::MsgShowAboutMenu>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xe0cdb;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000e0d32 to 000e0fe6 has its CatchHandler @ 000e10d6 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg16MsgShowAboutMenuE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg16MsgShowAboutMenuE" + iVar9 + local_230;
      cVar8 = "N3sys3msg16MsgShowAboutMenuE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg16MsgShowAboutMenuE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg16MsgShowAboutMenuE" + local_230)) & 1) == 0)
        goto LAB_000e0ed8;
        cVar8 = "N3sys3msg16MsgShowAboutMenuE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000e0ed8:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg16MsgShowAboutMenuE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e0ffc to 000e1000 has its CatchHandler @ 000e1100 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e103d to 000e109d has its CatchHandler @ 000e10d6 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000d1150 initID<sys::msg::MsgShowMusicLibrary> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowMusicLibrary>() */

int initID<sys::msg::MsgShowMusicLibrary>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xe115b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000e11b2 to 000e1466 has its CatchHandler @ 000e1556 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg19MsgShowMusicLibraryE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg19MsgShowMusicLibraryE" + iVar9 + local_230;
      cVar8 = "N3sys3msg19MsgShowMusicLibraryE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg19MsgShowMusicLibraryE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg19MsgShowMusicLibraryE" + local_230)) & 1) == 0)
        goto LAB_000e1358;
        cVar8 = "N3sys3msg19MsgShowMusicLibraryE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000e1358:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg19MsgShowMusicLibraryE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e147c to 000e1480 has its CatchHandler @ 000e1580 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e14bd to 000e151d has its CatchHandler @ 000e1556 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000d15d0 initID<sys::msg::MsgLoadCottage> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgLoadCottage>() */

int initID<sys::msg::MsgLoadCottage>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xe15db;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000e1632 to 000e18e6 has its CatchHandler @ 000e19d6 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg14MsgLoadCottageE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg14MsgLoadCottageE" + iVar9 + local_230;
      cVar8 = "N3sys3msg14MsgLoadCottageE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg14MsgLoadCottageE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg14MsgLoadCottageE" + local_230)) & 1) == 0)
        goto LAB_000e17d8;
        cVar8 = "N3sys3msg14MsgLoadCottageE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000e17d8:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg14MsgLoadCottageE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e18fc to 000e1900 has its CatchHandler @ 000e1a00 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e193d to 000e199d has its CatchHandler @ 000e19d6 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000d1a50 initID<sys::msg::MsgStartNewGame> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgStartNewGame>() */

int initID<sys::msg::MsgStartNewGame>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xe1a5b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000e1ab2 to 000e1d66 has its CatchHandler @ 000e1e56 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg15MsgStartNewGameE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg15MsgStartNewGameE" + iVar9 + local_230;
      cVar8 = "N3sys3msg15MsgStartNewGameE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg15MsgStartNewGameE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg15MsgStartNewGameE" + local_230)) & 1) == 0)
        goto LAB_000e1c58;
        cVar8 = "N3sys3msg15MsgStartNewGameE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000e1c58:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg15MsgStartNewGameE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e1d7c to 000e1d80 has its CatchHandler @ 000e1e80 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e1dbd to 000e1e1d has its CatchHandler @ 000e1e56 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000d1ed0 initID<sys::msg::MsgContinueOldGame> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgContinueOldGame>() */

int initID<sys::msg::MsgContinueOldGame>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xe1edb;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000e1f32 to 000e21e6 has its CatchHandler @ 000e22d6 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg18MsgContinueOldGameE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg18MsgContinueOldGameE" + iVar9 + local_230;
      cVar8 = "N3sys3msg18MsgContinueOldGameE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg18MsgContinueOldGameE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg18MsgContinueOldGameE" + local_230)) & 1) == 0)
        goto LAB_000e20d8;
        cVar8 = "N3sys3msg18MsgContinueOldGameE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000e20d8:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg18MsgContinueOldGameE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e21fc to 000e2200 has its CatchHandler @ 000e2300 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e223d to 000e229d has its CatchHandler @ 000e22d6 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000d2350 initID<sys::msg::MsgPopupJunk> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgPopupJunk>() */

int initID<sys::msg::MsgPopupJunk>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xe235b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000e23b2 to 000e2666 has its CatchHandler @ 000e2756 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg12MsgPopupJunkE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg12MsgPopupJunkE" + iVar9 + local_230;
      cVar8 = "N3sys3msg12MsgPopupJunkE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg12MsgPopupJunkE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg12MsgPopupJunkE" + local_230)) & 1) == 0)
        goto LAB_000e2558;
        cVar8 = "N3sys3msg12MsgPopupJunkE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000e2558:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg12MsgPopupJunkE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e267c to 000e2680 has its CatchHandler @ 000e2780 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e26bd to 000e271d has its CatchHandler @ 000e2756 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000d27d0 initID<sys::msg::MsgCheckCasual> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgCheckCasual>() */

int initID<sys::msg::MsgCheckCasual>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xe27db;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000e2832 to 000e2ae6 has its CatchHandler @ 000e2bd6 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg14MsgCheckCasualE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg14MsgCheckCasualE" + iVar9 + local_230;
      cVar8 = "N3sys3msg14MsgCheckCasualE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg14MsgCheckCasualE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg14MsgCheckCasualE" + local_230)) & 1) == 0)
        goto LAB_000e29d8;
        cVar8 = "N3sys3msg14MsgCheckCasualE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000e29d8:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg14MsgCheckCasualE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e2afc to 000e2b00 has its CatchHandler @ 000e2c00 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e2b3d to 000e2b9d has its CatchHandler @ 000e2bd6 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000d2c50 initID<sys::msg::MsgCheckNewGame> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgCheckNewGame>() */

int initID<sys::msg::MsgCheckNewGame>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xe2c5b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000e2cb2 to 000e2f66 has its CatchHandler @ 000e3056 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg15MsgCheckNewGameE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg15MsgCheckNewGameE" + iVar9 + local_230;
      cVar8 = "N3sys3msg15MsgCheckNewGameE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg15MsgCheckNewGameE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg15MsgCheckNewGameE" + local_230)) & 1) == 0)
        goto LAB_000e2e58;
        cVar8 = "N3sys3msg15MsgCheckNewGameE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000e2e58:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg15MsgCheckNewGameE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e2f7c to 000e2f80 has its CatchHandler @ 000e3080 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e2fbd to 000e301d has its CatchHandler @ 000e3056 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000d30d0 initID<sys::msg::MsgUnpause> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgUnpause>() */

int initID<sys::msg::MsgUnpause>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xe30db;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000e3132 to 000e33e6 has its CatchHandler @ 000e34d6 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg10MsgUnpauseE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg10MsgUnpauseE" + iVar9 + local_230;
      cVar8 = "N3sys3msg10MsgUnpauseE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg10MsgUnpauseE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg10MsgUnpauseE" + local_230)) & 1) == 0)
        goto LAB_000e32d8;
        cVar8 = "N3sys3msg10MsgUnpauseE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000e32d8:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg10MsgUnpauseE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e33fc to 000e3400 has its CatchHandler @ 000e3500 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e343d to 000e349d has its CatchHandler @ 000e34d6 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000d3550 initID<sys::msg::MsgSetupPOTD> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgSetupPOTD>() */

int initID<sys::msg::MsgSetupPOTD>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xe355b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000e35b2 to 000e3866 has its CatchHandler @ 000e3956 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg12MsgSetupPOTDE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg12MsgSetupPOTDE" + iVar9 + local_230;
      cVar8 = "N3sys3msg12MsgSetupPOTDE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg12MsgSetupPOTDE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg12MsgSetupPOTDE" + local_230)) & 1) == 0)
        goto LAB_000e3758;
        cVar8 = "N3sys3msg12MsgSetupPOTDE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000e3758:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg12MsgSetupPOTDE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e387c to 000e3880 has its CatchHandler @ 000e3980 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e38bd to 000e391d has its CatchHandler @ 000e3956 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000d39d0 initID<sys::msg::MsgHideTutorial> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgHideTutorial>() */

int initID<sys::msg::MsgHideTutorial>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xe39db;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000e3a32 to 000e3ce6 has its CatchHandler @ 000e3dd6 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg15MsgHideTutorialE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg15MsgHideTutorialE" + iVar9 + local_230;
      cVar8 = "N3sys3msg15MsgHideTutorialE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg15MsgHideTutorialE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg15MsgHideTutorialE" + local_230)) & 1) == 0)
        goto LAB_000e3bd8;
        cVar8 = "N3sys3msg15MsgHideTutorialE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000e3bd8:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg15MsgHideTutorialE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e3cfc to 000e3d00 has its CatchHandler @ 000e3e00 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e3d3d to 000e3d9d has its CatchHandler @ 000e3dd6 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000d3e50 initID<sys::msg::MsgActivateTutorial> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgActivateTutorial>() */

int initID<sys::msg::MsgActivateTutorial>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xe3e5b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000e3eb2 to 000e4166 has its CatchHandler @ 000e4256 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg19MsgActivateTutorialE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg19MsgActivateTutorialE" + iVar9 + local_230;
      cVar8 = "N3sys3msg19MsgActivateTutorialE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg19MsgActivateTutorialE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg19MsgActivateTutorialE" + local_230)) & 1) == 0)
        goto LAB_000e4058;
        cVar8 = "N3sys3msg19MsgActivateTutorialE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000e4058:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg19MsgActivateTutorialE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e417c to 000e4180 has its CatchHandler @ 000e4280 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e41bd to 000e421d has its CatchHandler @ 000e4256 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000d42d0 initID<sys::msg::MsgInGame> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgInGame>() */

int initID<sys::msg::MsgInGame>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xe42db;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000e4332 to 000e45e6 has its CatchHandler @ 000e46d6 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg9MsgInGameE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg9MsgInGameE" + iVar9 + local_230;
      cVar8 = "N3sys3msg9MsgInGameE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg9MsgInGameE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg9MsgInGameE" + local_230)) & 1) == 0)
        goto LAB_000e44d8;
        cVar8 = "N3sys3msg9MsgInGameE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000e44d8:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg9MsgInGameE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e45fc to 000e4600 has its CatchHandler @ 000e4700 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e463d to 000e469d has its CatchHandler @ 000e46d6 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000d4750 initID<sys::msg::MsgWickmanSound> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgWickmanSound>() */

int initID<sys::msg::MsgWickmanSound>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xe475b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000e47b2 to 000e4a66 has its CatchHandler @ 000e4b56 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg15MsgWickmanSoundE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg15MsgWickmanSoundE" + iVar9 + local_230;
      cVar8 = "N3sys3msg15MsgWickmanSoundE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg15MsgWickmanSoundE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg15MsgWickmanSoundE" + local_230)) & 1) == 0)
        goto LAB_000e4958;
        cVar8 = "N3sys3msg15MsgWickmanSoundE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000e4958:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg15MsgWickmanSoundE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e4a7c to 000e4a80 has its CatchHandler @ 000e4b80 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e4abd to 000e4b1d has its CatchHandler @ 000e4b56 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000d4bd0 initID<sys::msg::MsgExitGame> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgExitGame>() */

int initID<sys::msg::MsgExitGame>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xe4bdb;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000e4c32 to 000e4ee6 has its CatchHandler @ 000e4fd6 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg11MsgExitGameE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg11MsgExitGameE" + iVar9 + local_230;
      cVar8 = "N3sys3msg11MsgExitGameE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg11MsgExitGameE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg11MsgExitGameE" + local_230)) & 1) == 0)
        goto LAB_000e4dd8;
        cVar8 = "N3sys3msg11MsgExitGameE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000e4dd8:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg11MsgExitGameE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e4efc to 000e4f00 has its CatchHandler @ 000e5000 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e4f3d to 000e4f9d has its CatchHandler @ 000e4fd6 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000d5050 initID<sys::msg::MsgEraseProfile> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgEraseProfile>() */

int initID<sys::msg::MsgEraseProfile>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xe505b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000e50b2 to 000e5366 has its CatchHandler @ 000e5456 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg15MsgEraseProfileE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg15MsgEraseProfileE" + iVar9 + local_230;
      cVar8 = "N3sys3msg15MsgEraseProfileE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg15MsgEraseProfileE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg15MsgEraseProfileE" + local_230)) & 1) == 0)
        goto LAB_000e5258;
        cVar8 = "N3sys3msg15MsgEraseProfileE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000e5258:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg15MsgEraseProfileE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e537c to 000e5380 has its CatchHandler @ 000e5480 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e53bd to 000e541d has its CatchHandler @ 000e5456 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000d54d0 initID<sys::msg::MsgEnableScrollButton> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgEnableScrollButton>() */

int initID<sys::msg::MsgEnableScrollButton>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xe54db;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000e5532 to 000e57e6 has its CatchHandler @ 000e58d6 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg21MsgEnableScrollButtonE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg21MsgEnableScrollButtonE" + iVar9 + local_230;
      cVar8 = "N3sys3msg21MsgEnableScrollButtonE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg21MsgEnableScrollButtonE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg21MsgEnableScrollButtonE" + local_230)) & 1) == 0)
        goto LAB_000e56d8;
        cVar8 = "N3sys3msg21MsgEnableScrollButtonE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000e56d8:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg21MsgEnableScrollButtonE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e57fc to 000e5800 has its CatchHandler @ 000e5900 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e583d to 000e589d has its CatchHandler @ 000e58d6 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000d5950 initID<sys::msg::MsgPapayaScreenAction> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgPapayaScreenAction>() */

int initID<sys::msg::MsgPapayaScreenAction>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xe595b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000e59b2 to 000e5c66 has its CatchHandler @ 000e5d56 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg21MsgPapayaScreenActionE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg21MsgPapayaScreenActionE" + iVar9 + local_230;
      cVar8 = "N3sys3msg21MsgPapayaScreenActionE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg21MsgPapayaScreenActionE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg21MsgPapayaScreenActionE" + local_230)) & 1) == 0)
        goto LAB_000e5b58;
        cVar8 = "N3sys3msg21MsgPapayaScreenActionE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000e5b58:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg21MsgPapayaScreenActionE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e5c7c to 000e5c80 has its CatchHandler @ 000e5d80 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e5cbd to 000e5d1d has its CatchHandler @ 000e5d56 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000d5dd0 initID<sys::msg::MsgCheckPackLevel> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgCheckPackLevel>() */

int initID<sys::msg::MsgCheckPackLevel>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xe5ddb;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000e5e32 to 000e60e6 has its CatchHandler @ 000e61d6 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg17MsgCheckPackLevelE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg17MsgCheckPackLevelE" + iVar9 + local_230;
      cVar8 = "N3sys3msg17MsgCheckPackLevelE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg17MsgCheckPackLevelE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg17MsgCheckPackLevelE" + local_230)) & 1) == 0)
        goto LAB_000e5fd8;
        cVar8 = "N3sys3msg17MsgCheckPackLevelE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000e5fd8:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg17MsgCheckPackLevelE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e60fc to 000e6100 has its CatchHandler @ 000e6200 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e613d to 000e619d has its CatchHandler @ 000e61d6 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000d6250 initID<sys::msg::MsgHideLevelInfo> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgHideLevelInfo>() */

int initID<sys::msg::MsgHideLevelInfo>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xe625b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000e62b2 to 000e6566 has its CatchHandler @ 000e6656 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg16MsgHideLevelInfoE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg16MsgHideLevelInfoE" + iVar9 + local_230;
      cVar8 = "N3sys3msg16MsgHideLevelInfoE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg16MsgHideLevelInfoE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg16MsgHideLevelInfoE" + local_230)) & 1) == 0)
        goto LAB_000e6458;
        cVar8 = "N3sys3msg16MsgHideLevelInfoE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000e6458:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg16MsgHideLevelInfoE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e657c to 000e6580 has its CatchHandler @ 000e6680 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e65bd to 000e661d has its CatchHandler @ 000e6656 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000d66d0 initID<sys::msg::MsgSetLevelInfo> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgSetLevelInfo>() */

int initID<sys::msg::MsgSetLevelInfo>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xe66db;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000e6732 to 000e69e6 has its CatchHandler @ 000e6ad6 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg15MsgSetLevelInfoE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg15MsgSetLevelInfoE" + iVar9 + local_230;
      cVar8 = "N3sys3msg15MsgSetLevelInfoE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg15MsgSetLevelInfoE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg15MsgSetLevelInfoE" + local_230)) & 1) == 0)
        goto LAB_000e68d8;
        cVar8 = "N3sys3msg15MsgSetLevelInfoE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000e68d8:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg15MsgSetLevelInfoE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e69fc to 000e6a00 has its CatchHandler @ 000e6b00 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e6a3d to 000e6a9d has its CatchHandler @ 000e6ad6 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000d6b50 initID<sys::msg::MsgOnMenuUnloadGlobal> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgOnMenuUnloadGlobal>() */

int initID<sys::msg::MsgOnMenuUnloadGlobal>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xe6b5b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000e6bb2 to 000e6e66 has its CatchHandler @ 000e6f56 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg21MsgOnMenuUnloadGlobalE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg21MsgOnMenuUnloadGlobalE" + iVar9 + local_230;
      cVar8 = "N3sys3msg21MsgOnMenuUnloadGlobalE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg21MsgOnMenuUnloadGlobalE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg21MsgOnMenuUnloadGlobalE" + local_230)) & 1) == 0)
        goto LAB_000e6d58;
        cVar8 = "N3sys3msg21MsgOnMenuUnloadGlobalE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000e6d58:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg21MsgOnMenuUnloadGlobalE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e6e7c to 000e6e80 has its CatchHandler @ 000e6f80 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e6ebd to 000e6f1d has its CatchHandler @ 000e6f56 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000d6fd0 initID<sys::msg::MsgOnMenuUnload> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgOnMenuUnload>() */

int initID<sys::msg::MsgOnMenuUnload>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xe6fdb;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000e7032 to 000e72e6 has its CatchHandler @ 000e73d6 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg15MsgOnMenuUnloadE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg15MsgOnMenuUnloadE" + iVar9 + local_230;
      cVar8 = "N3sys3msg15MsgOnMenuUnloadE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg15MsgOnMenuUnloadE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg15MsgOnMenuUnloadE" + local_230)) & 1) == 0)
        goto LAB_000e71d8;
        cVar8 = "N3sys3msg15MsgOnMenuUnloadE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000e71d8:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg15MsgOnMenuUnloadE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e72fc to 000e7300 has its CatchHandler @ 000e7400 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e733d to 000e739d has its CatchHandler @ 000e73d6 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000d7450 initID<sys::msg::MsgZoomOut> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgZoomOut>() */

int initID<sys::msg::MsgZoomOut>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xe745b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000e74b2 to 000e7766 has its CatchHandler @ 000e7856 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg10MsgZoomOutE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg10MsgZoomOutE" + iVar9 + local_230;
      cVar8 = "N3sys3msg10MsgZoomOutE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg10MsgZoomOutE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg10MsgZoomOutE" + local_230)) & 1) == 0)
        goto LAB_000e7658;
        cVar8 = "N3sys3msg10MsgZoomOutE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000e7658:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg10MsgZoomOutE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e777c to 000e7780 has its CatchHandler @ 000e7880 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e77bd to 000e781d has its CatchHandler @ 000e7856 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000d78d0 initID<sys::msg::MsgPreTouch> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgPreTouch>() */

int initID<sys::msg::MsgPreTouch>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xe78db;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000e7932 to 000e7be6 has its CatchHandler @ 000e7cd6 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg11MsgPreTouchE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg11MsgPreTouchE" + iVar9 + local_230;
      cVar8 = "N3sys3msg11MsgPreTouchE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg11MsgPreTouchE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg11MsgPreTouchE" + local_230)) & 1) == 0)
        goto LAB_000e7ad8;
        cVar8 = "N3sys3msg11MsgPreTouchE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000e7ad8:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg11MsgPreTouchE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e7bfc to 000e7c00 has its CatchHandler @ 000e7d00 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e7c3d to 000e7c9d has its CatchHandler @ 000e7cd6 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000d7d50 initID<sys::msg::MsgDeselectBack> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgDeselectBack>() */

int initID<sys::msg::MsgDeselectBack>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xe7d5b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000e7db2 to 000e8066 has its CatchHandler @ 000e8156 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg15MsgDeselectBackE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg15MsgDeselectBackE" + iVar9 + local_230;
      cVar8 = "N3sys3msg15MsgDeselectBackE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg15MsgDeselectBackE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg15MsgDeselectBackE" + local_230)) & 1) == 0)
        goto LAB_000e7f58;
        cVar8 = "N3sys3msg15MsgDeselectBackE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000e7f58:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg15MsgDeselectBackE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e807c to 000e8080 has its CatchHandler @ 000e8180 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e80bd to 000e811d has its CatchHandler @ 000e8156 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000d81d0 initID<sys::msg::MsgSlideIn> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgSlideIn>() */

int initID<sys::msg::MsgSlideIn>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xe81db;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000e8232 to 000e84e6 has its CatchHandler @ 000e85d6 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg10MsgSlideInE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg10MsgSlideInE" + iVar9 + local_230;
      cVar8 = "N3sys3msg10MsgSlideInE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg10MsgSlideInE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg10MsgSlideInE" + local_230)) & 1) == 0)
        goto LAB_000e83d8;
        cVar8 = "N3sys3msg10MsgSlideInE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000e83d8:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg10MsgSlideInE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e84fc to 000e8500 has its CatchHandler @ 000e8600 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e853d to 000e859d has its CatchHandler @ 000e85d6 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000d8650 initID<sys::msg::MsgZoomPic> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgZoomPic>() */

int initID<sys::msg::MsgZoomPic>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar10;
  undefined *puVar11;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xe865b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000e86ba to 000e8943 has its CatchHandler @ 000e8a09 */
  FUN_002a4470(&local_228,&DAT_002ba850,0);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg10MsgZoomPicE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg10MsgZoomPicE" + iVar9 + local_230;
      uVar1 = (uint)(pcVar7 + ~(uint)("N3sys3msg10MsgZoomPicE" + local_230)) & 7;
      FUN_002a4fc0(&local_228,(int)"N3sys3msg10MsgZoomPicE"[local_230]);
      pcVar10 = "N3sys3msg10MsgZoomPicE" + local_230 + 1;
      if (pcVar10 != pcVar7) {
        if (uVar1 != 0) {
          if (uVar1 != 1) {
            if (uVar1 != 2) {
              if (uVar1 != 3) {
                if (uVar1 != 4) {
                  if (uVar1 != 5) {
                    if (uVar1 != 6) {
                      FUN_002a4fc0(&local_228,(int)"N3sys3msg10MsgZoomPicE"[local_230 + 1]);
                      pcVar10 = "N3sys3msg10MsgZoomPicE" + local_230 + 2;
                    }
                    FUN_002a4fc0(&local_228,(int)*pcVar10);
                    pcVar10 = pcVar10 + 1;
                  }
                  FUN_002a4fc0(&local_228,(int)*pcVar10);
                  pcVar10 = pcVar10 + 1;
                }
                FUN_002a4fc0(&local_228,(int)*pcVar10);
                pcVar10 = pcVar10 + 1;
              }
              FUN_002a4fc0(&local_228,(int)*pcVar10);
              pcVar10 = pcVar10 + 1;
            }
            FUN_002a4fc0(&local_228,(int)*pcVar10);
            pcVar10 = pcVar10 + 1;
          }
          FUN_002a4fc0(&local_228,(int)*pcVar10);
          pcVar10 = pcVar10 + 1;
          if (pcVar10 == pcVar7) goto LAB_000e88ff;
        }
        do {
          FUN_002a4fc0(&local_228,(int)*pcVar10);
          FUN_002a4fc0(&local_228,(int)pcVar10[1]);
          FUN_002a4fc0(&local_228,(int)pcVar10[2]);
          FUN_002a4fc0(&local_228,(int)pcVar10[3]);
          FUN_002a4fc0(&local_228,(int)pcVar10[4]);
          FUN_002a4fc0(&local_228,(int)pcVar10[5]);
          FUN_002a4fc0(&local_228,(int)pcVar10[6]);
          FUN_002a4fc0(&local_228,(int)pcVar10[7]);
          pcVar10 = pcVar10 + 8;
        } while (pcVar10 != pcVar7);
      }
    }
LAB_000e88ff:
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg10MsgZoomPicE"[iVar9];
    if ((cVar8 == 'E') || (cVar8 == '\0')) {
      puVar11 = &DAT_002babe9;
      std::operator+((string *)&local_224,(char *)&local_228);
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e8959 to 000e895d has its CatchHandler @ 000e8a33 */
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
      FUN_002a3b60(local_224 + -0xc,&local_229,puVar11);
      local_224 = MsgBase::deserialize;
      iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e899a to 000e89f6 has its CatchHandler @ 000e8a09 */
      std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
      push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
                 *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
      FUN_002a3b60(local_228 + -0xc,&local_224);
      if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        FUN_000953c0();
      }
      return iVar2 - iVar3 >> 2;
    }
  } while( true );
}



/* 0x000d8a60 initID<sys::msg::MsgDeselectButton> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgDeselectButton>() */

int initID<sys::msg::MsgDeselectButton>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xe8a6b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000e8ac2 to 000e8d76 has its CatchHandler @ 000e8e66 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg17MsgDeselectButtonE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg17MsgDeselectButtonE" + iVar9 + local_230;
      cVar8 = "N3sys3msg17MsgDeselectButtonE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg17MsgDeselectButtonE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg17MsgDeselectButtonE" + local_230)) & 1) == 0)
        goto LAB_000e8c68;
        cVar8 = "N3sys3msg17MsgDeselectButtonE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000e8c68:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg17MsgDeselectButtonE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e8d8c to 000e8d90 has its CatchHandler @ 000e8e90 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e8dcd to 000e8e2d has its CatchHandler @ 000e8e66 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000d8ee0 initID<sys::msg::MsgSwapCheckbox> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgSwapCheckbox>() */

int initID<sys::msg::MsgSwapCheckbox>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xe8eeb;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000e8f42 to 000e91f6 has its CatchHandler @ 000e92e6 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg15MsgSwapCheckboxE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg15MsgSwapCheckboxE" + iVar9 + local_230;
      cVar8 = "N3sys3msg15MsgSwapCheckboxE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg15MsgSwapCheckboxE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg15MsgSwapCheckboxE" + local_230)) & 1) == 0)
        goto LAB_000e90e8;
        cVar8 = "N3sys3msg15MsgSwapCheckboxE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000e90e8:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg15MsgSwapCheckboxE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e920c to 000e9210 has its CatchHandler @ 000e9310 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e924d to 000e92ad has its CatchHandler @ 000e92e6 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000d9360 initID<sys::msg::MsgHideAllLevelButtons> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgHideAllLevelButtons>() */

int initID<sys::msg::MsgHideAllLevelButtons>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xe936b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000e93c2 to 000e9676 has its CatchHandler @ 000e9766 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg22MsgHideAllLevelButtonsE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg22MsgHideAllLevelButtonsE" + iVar9 + local_230;
      cVar8 = "N3sys3msg22MsgHideAllLevelButtonsE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg22MsgHideAllLevelButtonsE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg22MsgHideAllLevelButtonsE" + local_230)) & 1) == 0)
        goto LAB_000e9568;
        cVar8 = "N3sys3msg22MsgHideAllLevelButtonsE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000e9568:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg22MsgHideAllLevelButtonsE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e968c to 000e9690 has its CatchHandler @ 000e9790 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e96cd to 000e972d has its CatchHandler @ 000e9766 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000d97e0 initID<sys::msg::MsgActivateLevelButton> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgActivateLevelButton>() */

int initID<sys::msg::MsgActivateLevelButton>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xe97eb;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000e9842 to 000e9af6 has its CatchHandler @ 000e9be6 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg22MsgActivateLevelButtonE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg22MsgActivateLevelButtonE" + iVar9 + local_230;
      cVar8 = "N3sys3msg22MsgActivateLevelButtonE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg22MsgActivateLevelButtonE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg22MsgActivateLevelButtonE" + local_230)) & 1) == 0)
        goto LAB_000e99e8;
        cVar8 = "N3sys3msg22MsgActivateLevelButtonE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000e99e8:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg22MsgActivateLevelButtonE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e9b0c to 000e9b10 has its CatchHandler @ 000e9c10 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e9b4d to 000e9bad has its CatchHandler @ 000e9be6 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000d9c60 initID<sys::msg::MsgOnMenuLoadGlobalPost> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgOnMenuLoadGlobalPost>() */

int initID<sys::msg::MsgOnMenuLoadGlobalPost>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xe9c6b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000e9cc2 to 000e9f76 has its CatchHandler @ 000ea066 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg23MsgOnMenuLoadGlobalPostE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg23MsgOnMenuLoadGlobalPostE" + iVar9 + local_230;
      cVar8 = "N3sys3msg23MsgOnMenuLoadGlobalPostE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg23MsgOnMenuLoadGlobalPostE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg23MsgOnMenuLoadGlobalPostE" + local_230)) & 1) == 0)
        goto LAB_000e9e68;
        cVar8 = "N3sys3msg23MsgOnMenuLoadGlobalPostE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000e9e68:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg23MsgOnMenuLoadGlobalPostE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e9f8c to 000e9f90 has its CatchHandler @ 000ea090 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000e9fcd to 000ea02d has its CatchHandler @ 000ea066 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000da0e0 initID<sys::msg::MsgOnMenuLoadGlobal> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgOnMenuLoadGlobal>() */

int initID<sys::msg::MsgOnMenuLoadGlobal>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xea0eb;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000ea142 to 000ea3f6 has its CatchHandler @ 000ea4e6 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg19MsgOnMenuLoadGlobalE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg19MsgOnMenuLoadGlobalE" + iVar9 + local_230;
      cVar8 = "N3sys3msg19MsgOnMenuLoadGlobalE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg19MsgOnMenuLoadGlobalE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg19MsgOnMenuLoadGlobalE" + local_230)) & 1) == 0)
        goto LAB_000ea2e8;
        cVar8 = "N3sys3msg19MsgOnMenuLoadGlobalE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000ea2e8:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg19MsgOnMenuLoadGlobalE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000ea40c to 000ea410 has its CatchHandler @ 000ea510 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000ea44d to 000ea4ad has its CatchHandler @ 000ea4e6 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000da560 initID<sys::msg::MsgOnMenuLoad> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgOnMenuLoad>() */

int initID<sys::msg::MsgOnMenuLoad>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xea56b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000ea5c2 to 000ea876 has its CatchHandler @ 000ea966 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg13MsgOnMenuLoadE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg13MsgOnMenuLoadE" + iVar9 + local_230;
      cVar8 = "N3sys3msg13MsgOnMenuLoadE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg13MsgOnMenuLoadE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg13MsgOnMenuLoadE" + local_230)) & 1) == 0)
        goto LAB_000ea768;
        cVar8 = "N3sys3msg13MsgOnMenuLoadE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000ea768:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg13MsgOnMenuLoadE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000ea88c to 000ea890 has its CatchHandler @ 000ea990 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000ea8cd to 000ea92d has its CatchHandler @ 000ea966 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000da9e0 initID<sys::msg::MsgStartAEAnim> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgStartAEAnim>() */

int initID<sys::msg::MsgStartAEAnim>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xea9eb;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000eaa42 to 000eacf6 has its CatchHandler @ 000eade6 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg14MsgStartAEAnimE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg14MsgStartAEAnimE" + iVar9 + local_230;
      cVar8 = "N3sys3msg14MsgStartAEAnimE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg14MsgStartAEAnimE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg14MsgStartAEAnimE" + local_230)) & 1) == 0)
        goto LAB_000eabe8;
        cVar8 = "N3sys3msg14MsgStartAEAnimE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000eabe8:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg14MsgStartAEAnimE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000ead0c to 000ead10 has its CatchHandler @ 000eae10 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000ead4d to 000eadad has its CatchHandler @ 000eade6 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000dae60 initID<sys::msg::MsgStartFader> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgStartFader>() */

int initID<sys::msg::MsgStartFader>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xeae6b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000eaec2 to 000eb176 has its CatchHandler @ 000eb266 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg13MsgStartFaderE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg13MsgStartFaderE" + iVar9 + local_230;
      cVar8 = "N3sys3msg13MsgStartFaderE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg13MsgStartFaderE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg13MsgStartFaderE" + local_230)) & 1) == 0)
        goto LAB_000eb068;
        cVar8 = "N3sys3msg13MsgStartFaderE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000eb068:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg13MsgStartFaderE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000eb18c to 000eb190 has its CatchHandler @ 000eb290 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000eb1cd to 000eb22d has its CatchHandler @ 000eb266 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000db2e0 initID<sys::msg::MsgTimerFinished> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgTimerFinished>() */

int initID<sys::msg::MsgTimerFinished>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xeb2eb;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000eb342 to 000eb5f6 has its CatchHandler @ 000eb6e6 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg16MsgTimerFinishedE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg16MsgTimerFinishedE" + iVar9 + local_230;
      cVar8 = "N3sys3msg16MsgTimerFinishedE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg16MsgTimerFinishedE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg16MsgTimerFinishedE" + local_230)) & 1) == 0)
        goto LAB_000eb4e8;
        cVar8 = "N3sys3msg16MsgTimerFinishedE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000eb4e8:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg16MsgTimerFinishedE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000eb60c to 000eb610 has its CatchHandler @ 000eb710 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000eb64d to 000eb6ad has its CatchHandler @ 000eb6e6 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000db760 initID<sys::msg::MsgStartMenuTimer> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgStartMenuTimer>() */

int initID<sys::msg::MsgStartMenuTimer>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xeb76b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000eb7c2 to 000eba76 has its CatchHandler @ 000ebb66 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg17MsgStartMenuTimerE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg17MsgStartMenuTimerE" + iVar9 + local_230;
      cVar8 = "N3sys3msg17MsgStartMenuTimerE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg17MsgStartMenuTimerE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg17MsgStartMenuTimerE" + local_230)) & 1) == 0)
        goto LAB_000eb968;
        cVar8 = "N3sys3msg17MsgStartMenuTimerE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000eb968:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg17MsgStartMenuTimerE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000eba8c to 000eba90 has its CatchHandler @ 000ebb90 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000ebacd to 000ebb2d has its CatchHandler @ 000ebb66 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000dbbe0 initID<sys::msg::MsgPlayMusic> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgPlayMusic>() */

int initID<sys::msg::MsgPlayMusic>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xebbeb;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000ebc42 to 000ebef6 has its CatchHandler @ 000ebfe6 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg12MsgPlayMusicE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg12MsgPlayMusicE" + iVar9 + local_230;
      cVar8 = "N3sys3msg12MsgPlayMusicE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg12MsgPlayMusicE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg12MsgPlayMusicE" + local_230)) & 1) == 0)
        goto LAB_000ebde8;
        cVar8 = "N3sys3msg12MsgPlayMusicE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000ebde8:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg12MsgPlayMusicE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000ebf0c to 000ebf10 has its CatchHandler @ 000ec010 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000ebf4d to 000ebfad has its CatchHandler @ 000ebfe6 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000dc060 initID<sys::msg::MsgSpendPapayas> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgSpendPapayas>() */

int initID<sys::msg::MsgSpendPapayas>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xec06b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000ec0c2 to 000ec376 has its CatchHandler @ 000ec466 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg15MsgSpendPapayasE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg15MsgSpendPapayasE" + iVar9 + local_230;
      cVar8 = "N3sys3msg15MsgSpendPapayasE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg15MsgSpendPapayasE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg15MsgSpendPapayasE" + local_230)) & 1) == 0)
        goto LAB_000ec268;
        cVar8 = "N3sys3msg15MsgSpendPapayasE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000ec268:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg15MsgSpendPapayasE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000ec38c to 000ec390 has its CatchHandler @ 000ec490 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000ec3cd to 000ec42d has its CatchHandler @ 000ec466 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000dc4e0 initID<sys::msg::MsgPapayaRecommend> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgPapayaRecommend>() */

int initID<sys::msg::MsgPapayaRecommend>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xec4eb;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000ec542 to 000ec7f6 has its CatchHandler @ 000ec8e6 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg18MsgPapayaRecommendE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg18MsgPapayaRecommendE" + iVar9 + local_230;
      cVar8 = "N3sys3msg18MsgPapayaRecommendE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg18MsgPapayaRecommendE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg18MsgPapayaRecommendE" + local_230)) & 1) == 0)
        goto LAB_000ec6e8;
        cVar8 = "N3sys3msg18MsgPapayaRecommendE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000ec6e8:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg18MsgPapayaRecommendE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000ec80c to 000ec810 has its CatchHandler @ 000ec910 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000ec84d to 000ec8ad has its CatchHandler @ 000ec8e6 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000dc960 initID<sys::msg::MsgPapayaNews> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgPapayaNews>() */

int initID<sys::msg::MsgPapayaNews>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xec96b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000ec9c2 to 000ecc76 has its CatchHandler @ 000ecd66 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg13MsgPapayaNewsE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg13MsgPapayaNewsE" + iVar9 + local_230;
      cVar8 = "N3sys3msg13MsgPapayaNewsE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg13MsgPapayaNewsE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg13MsgPapayaNewsE" + local_230)) & 1) == 0)
        goto LAB_000ecb68;
        cVar8 = "N3sys3msg13MsgPapayaNewsE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000ecb68:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg13MsgPapayaNewsE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000ecc8c to 000ecc90 has its CatchHandler @ 000ecd90 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000ecccd to 000ecd2d has its CatchHandler @ 000ecd66 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000dcde0 initID<sys::msg::MsgShowPapaya> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowPapaya>() */

int initID<sys::msg::MsgShowPapaya>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xecdeb;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000ece42 to 000ed0f6 has its CatchHandler @ 000ed1e6 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg13MsgShowPapayaE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg13MsgShowPapayaE" + iVar9 + local_230;
      cVar8 = "N3sys3msg13MsgShowPapayaE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg13MsgShowPapayaE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg13MsgShowPapayaE" + local_230)) & 1) == 0)
        goto LAB_000ecfe8;
        cVar8 = "N3sys3msg13MsgShowPapayaE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000ecfe8:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg13MsgShowPapayaE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000ed10c to 000ed110 has its CatchHandler @ 000ed210 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000ed14d to 000ed1ad has its CatchHandler @ 000ed1e6 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000dd260 initID<sys::msg::MsgHidePapayaBanner> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgHidePapayaBanner>() */

int initID<sys::msg::MsgHidePapayaBanner>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xed26b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000ed2c2 to 000ed576 has its CatchHandler @ 000ed666 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg19MsgHidePapayaBannerE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg19MsgHidePapayaBannerE" + iVar9 + local_230;
      cVar8 = "N3sys3msg19MsgHidePapayaBannerE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg19MsgHidePapayaBannerE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg19MsgHidePapayaBannerE" + local_230)) & 1) == 0)
        goto LAB_000ed468;
        cVar8 = "N3sys3msg19MsgHidePapayaBannerE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000ed468:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg19MsgHidePapayaBannerE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000ed58c to 000ed590 has its CatchHandler @ 000ed690 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000ed5cd to 000ed62d has its CatchHandler @ 000ed666 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000dd6e0 initID<sys::msg::MsgShowPapayaBanner> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowPapayaBanner>() */

int initID<sys::msg::MsgShowPapayaBanner>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xed6eb;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000ed742 to 000ed9f6 has its CatchHandler @ 000edae6 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg19MsgShowPapayaBannerE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg19MsgShowPapayaBannerE" + iVar9 + local_230;
      cVar8 = "N3sys3msg19MsgShowPapayaBannerE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg19MsgShowPapayaBannerE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg19MsgShowPapayaBannerE" + local_230)) & 1) == 0)
        goto LAB_000ed8e8;
        cVar8 = "N3sys3msg19MsgShowPapayaBannerE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000ed8e8:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg19MsgShowPapayaBannerE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000eda0c to 000eda10 has its CatchHandler @ 000edb10 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000eda4d to 000edaad has its CatchHandler @ 000edae6 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000ddb60 initID<sys::msg::MsgShowAchievements> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowAchievements>() */

int initID<sys::msg::MsgShowAchievements>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xedb6b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000edbc2 to 000ede76 has its CatchHandler @ 000edf66 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg19MsgShowAchievementsE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg19MsgShowAchievementsE" + iVar9 + local_230;
      cVar8 = "N3sys3msg19MsgShowAchievementsE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg19MsgShowAchievementsE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg19MsgShowAchievementsE" + local_230)) & 1) == 0)
        goto LAB_000edd68;
        cVar8 = "N3sys3msg19MsgShowAchievementsE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000edd68:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg19MsgShowAchievementsE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000ede8c to 000ede90 has its CatchHandler @ 000edf90 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000edecd to 000edf2d has its CatchHandler @ 000edf66 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000ddfe0 initID<sys::msg::MsgShowBuyAds> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowBuyAds>() */

int initID<sys::msg::MsgShowBuyAds>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xedfeb;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000ee042 to 000ee2f6 has its CatchHandler @ 000ee3e6 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg13MsgShowBuyAdsE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg13MsgShowBuyAdsE" + iVar9 + local_230;
      cVar8 = "N3sys3msg13MsgShowBuyAdsE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg13MsgShowBuyAdsE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg13MsgShowBuyAdsE" + local_230)) & 1) == 0)
        goto LAB_000ee1e8;
        cVar8 = "N3sys3msg13MsgShowBuyAdsE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000ee1e8:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg13MsgShowBuyAdsE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000ee30c to 000ee310 has its CatchHandler @ 000ee410 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000ee34d to 000ee3ad has its CatchHandler @ 000ee3e6 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000de460 initID<sys::msg::MsgShowBuyPOTD> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowBuyPOTD>() */

int initID<sys::msg::MsgShowBuyPOTD>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xee46b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000ee4c2 to 000ee776 has its CatchHandler @ 000ee866 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg14MsgShowBuyPOTDE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg14MsgShowBuyPOTDE" + iVar9 + local_230;
      cVar8 = "N3sys3msg14MsgShowBuyPOTDE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg14MsgShowBuyPOTDE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg14MsgShowBuyPOTDE" + local_230)) & 1) == 0)
        goto LAB_000ee668;
        cVar8 = "N3sys3msg14MsgShowBuyPOTDE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000ee668:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg14MsgShowBuyPOTDE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000ee78c to 000ee790 has its CatchHandler @ 000ee890 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000ee7cd to 000ee82d has its CatchHandler @ 000ee866 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000de8e0 initID<sys::msg::MsgShowBuyPack> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowBuyPack>() */

int initID<sys::msg::MsgShowBuyPack>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xee8eb;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000ee942 to 000eebf6 has its CatchHandler @ 000eece6 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg14MsgShowBuyPackE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg14MsgShowBuyPackE" + iVar9 + local_230;
      cVar8 = "N3sys3msg14MsgShowBuyPackE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg14MsgShowBuyPackE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg14MsgShowBuyPackE" + local_230)) & 1) == 0)
        goto LAB_000eeae8;
        cVar8 = "N3sys3msg14MsgShowBuyPackE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000eeae8:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg14MsgShowBuyPackE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000eec0c to 000eec10 has its CatchHandler @ 000eed10 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000eec4d to 000eecad has its CatchHandler @ 000eece6 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000ded60 initID<sys::msg::MsgShowBuyGame> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowBuyGame>() */

int initID<sys::msg::MsgShowBuyGame>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xeed6b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000eedc2 to 000ef076 has its CatchHandler @ 000ef166 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg14MsgShowBuyGameE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg14MsgShowBuyGameE" + iVar9 + local_230;
      cVar8 = "N3sys3msg14MsgShowBuyGameE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg14MsgShowBuyGameE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg14MsgShowBuyGameE" + local_230)) & 1) == 0)
        goto LAB_000eef68;
        cVar8 = "N3sys3msg14MsgShowBuyGameE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000eef68:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg14MsgShowBuyGameE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000ef08c to 000ef090 has its CatchHandler @ 000ef190 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000ef0cd to 000ef12d has its CatchHandler @ 000ef166 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000df1e0 initID<sys::msg::MsgGoToPOTDMenu> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgGoToPOTDMenu>() */

int initID<sys::msg::MsgGoToPOTDMenu>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xef1eb;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000ef242 to 000ef4f6 has its CatchHandler @ 000ef5e6 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg15MsgGoToPOTDMenuE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg15MsgGoToPOTDMenuE" + iVar9 + local_230;
      cVar8 = "N3sys3msg15MsgGoToPOTDMenuE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg15MsgGoToPOTDMenuE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg15MsgGoToPOTDMenuE" + local_230)) & 1) == 0)
        goto LAB_000ef3e8;
        cVar8 = "N3sys3msg15MsgGoToPOTDMenuE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000ef3e8:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg15MsgGoToPOTDMenuE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000ef50c to 000ef510 has its CatchHandler @ 000ef610 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000ef54d to 000ef5ad has its CatchHandler @ 000ef5e6 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000df660 initID<sys::msg::MsgShowLeaderboard> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowLeaderboard>() */

int initID<sys::msg::MsgShowLeaderboard>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar10;
  undefined *puVar11;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xef66b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000ef6c2 to 000ef953 has its CatchHandler @ 000efa19 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg18MsgShowLeaderboardE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg18MsgShowLeaderboardE" + iVar9 + local_230;
      uVar1 = (uint)(pcVar7 + ~(uint)("N3sys3msg18MsgShowLeaderboardE" + local_230)) & 7;
      FUN_002a4fc0(&local_228,(int)"N3sys3msg18MsgShowLeaderboardE"[local_230]);
      pcVar10 = "N3sys3msg18MsgShowLeaderboardE" + local_230 + 1;
      if (pcVar10 != pcVar7) {
        if (uVar1 != 0) {
          if (uVar1 != 1) {
            if (uVar1 != 2) {
              if (uVar1 != 3) {
                if (uVar1 != 4) {
                  if (uVar1 != 5) {
                    if (uVar1 != 6) {
                      FUN_002a4fc0(&local_228,(int)"N3sys3msg18MsgShowLeaderboardE"[local_230 + 1]);
                      pcVar10 = "N3sys3msg18MsgShowLeaderboardE" + local_230 + 2;
                    }
                    FUN_002a4fc0(&local_228,(int)*pcVar10);
                    pcVar10 = pcVar10 + 1;
                  }
                  FUN_002a4fc0(&local_228,(int)*pcVar10);
                  pcVar10 = pcVar10 + 1;
                }
                FUN_002a4fc0(&local_228,(int)*pcVar10);
                pcVar10 = pcVar10 + 1;
              }
              FUN_002a4fc0(&local_228,(int)*pcVar10);
              pcVar10 = pcVar10 + 1;
            }
            FUN_002a4fc0(&local_228,(int)*pcVar10);
            pcVar10 = pcVar10 + 1;
          }
          FUN_002a4fc0(&local_228,(int)*pcVar10);
          pcVar10 = pcVar10 + 1;
          if (pcVar10 == pcVar7) goto LAB_000ef90f;
        }
        do {
          FUN_002a4fc0(&local_228,(int)*pcVar10);
          FUN_002a4fc0(&local_228,(int)pcVar10[1]);
          FUN_002a4fc0(&local_228,(int)pcVar10[2]);
          FUN_002a4fc0(&local_228,(int)pcVar10[3]);
          FUN_002a4fc0(&local_228,(int)pcVar10[4]);
          FUN_002a4fc0(&local_228,(int)pcVar10[5]);
          FUN_002a4fc0(&local_228,(int)pcVar10[6]);
          FUN_002a4fc0(&local_228,(int)pcVar10[7]);
          pcVar10 = pcVar10 + 8;
        } while (pcVar10 != pcVar7);
      }
    }
LAB_000ef90f:
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg18MsgShowLeaderboardE"[iVar9];
    if ((cVar8 == 'E') || (cVar8 == '\0')) {
      puVar11 = &DAT_002babe9;
      std::operator+((string *)&local_224,(char *)&local_228);
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000ef969 to 000ef96d has its CatchHandler @ 000efa43 */
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
      FUN_002a3b60(local_224 + -0xc,&local_229,puVar11);
      local_224 = MsgBase::deserialize;
      iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000ef9aa to 000efa06 has its CatchHandler @ 000efa19 */
      std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
      push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
                 *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
      FUN_002a3b60(local_228 + -0xc,&local_224);
      if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        FUN_000953c0();
      }
      return iVar2 - iVar3 >> 2;
    }
  } while( true );
}



/* 0x000dfa70 initID<sys::msg::MsgLoadMenuContext> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgLoadMenuContext>() */

int initID<sys::msg::MsgLoadMenuContext>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xefa7b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000efad2 to 000efd86 has its CatchHandler @ 000efe76 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg18MsgLoadMenuContextE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg18MsgLoadMenuContextE" + iVar9 + local_230;
      cVar8 = "N3sys3msg18MsgLoadMenuContextE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg18MsgLoadMenuContextE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg18MsgLoadMenuContextE" + local_230)) & 1) == 0)
        goto LAB_000efc78;
        cVar8 = "N3sys3msg18MsgLoadMenuContextE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000efc78:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg18MsgLoadMenuContextE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000efd9c to 000efda0 has its CatchHandler @ 000efea0 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000efddd to 000efe3d has its CatchHandler @ 000efe76 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000dfef0 initID<sys::msg::MsgLoadLevel> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgLoadLevel>() */

int initID<sys::msg::MsgLoadLevel>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar10;
  undefined *puVar11;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xefefb;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000eff52 to 000f01e3 has its CatchHandler @ 000f02a9 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg12MsgLoadLevelE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg12MsgLoadLevelE" + iVar9 + local_230;
      uVar1 = (uint)(pcVar7 + ~(uint)("N3sys3msg12MsgLoadLevelE" + local_230)) & 7;
      FUN_002a4fc0(&local_228,(int)"N3sys3msg12MsgLoadLevelE"[local_230]);
      pcVar10 = "N3sys3msg12MsgLoadLevelE" + local_230 + 1;
      if (pcVar10 != pcVar7) {
        if (uVar1 != 0) {
          if (uVar1 != 1) {
            if (uVar1 != 2) {
              if (uVar1 != 3) {
                if (uVar1 != 4) {
                  if (uVar1 != 5) {
                    if (uVar1 != 6) {
                      FUN_002a4fc0(&local_228,(int)"N3sys3msg12MsgLoadLevelE"[local_230 + 1]);
                      pcVar10 = "N3sys3msg12MsgLoadLevelE" + local_230 + 2;
                    }
                    FUN_002a4fc0(&local_228,(int)*pcVar10);
                    pcVar10 = pcVar10 + 1;
                  }
                  FUN_002a4fc0(&local_228,(int)*pcVar10);
                  pcVar10 = pcVar10 + 1;
                }
                FUN_002a4fc0(&local_228,(int)*pcVar10);
                pcVar10 = pcVar10 + 1;
              }
              FUN_002a4fc0(&local_228,(int)*pcVar10);
              pcVar10 = pcVar10 + 1;
            }
            FUN_002a4fc0(&local_228,(int)*pcVar10);
            pcVar10 = pcVar10 + 1;
          }
          FUN_002a4fc0(&local_228,(int)*pcVar10);
          pcVar10 = pcVar10 + 1;
          if (pcVar10 == pcVar7) goto LAB_000f019f;
        }
        do {
          FUN_002a4fc0(&local_228,(int)*pcVar10);
          FUN_002a4fc0(&local_228,(int)pcVar10[1]);
          FUN_002a4fc0(&local_228,(int)pcVar10[2]);
          FUN_002a4fc0(&local_228,(int)pcVar10[3]);
          FUN_002a4fc0(&local_228,(int)pcVar10[4]);
          FUN_002a4fc0(&local_228,(int)pcVar10[5]);
          FUN_002a4fc0(&local_228,(int)pcVar10[6]);
          FUN_002a4fc0(&local_228,(int)pcVar10[7]);
          pcVar10 = pcVar10 + 8;
        } while (pcVar10 != pcVar7);
      }
    }
LAB_000f019f:
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg12MsgLoadLevelE"[iVar9];
    if ((cVar8 == 'E') || (cVar8 == '\0')) {
      puVar11 = &DAT_002babe9;
      std::operator+((string *)&local_224,(char *)&local_228);
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000f01f9 to 000f01fd has its CatchHandler @ 000f02d3 */
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
      FUN_002a3b60(local_224 + -0xc,&local_229,puVar11);
      local_224 = MsgBase::deserialize;
      iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000f023a to 000f0296 has its CatchHandler @ 000f02a9 */
      std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
      push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
                 *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
      FUN_002a3b60(local_228 + -0xc,&local_224);
      if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        FUN_000953c0();
      }
      return iVar2 - iVar3 >> 2;
    }
  } while( true );
}



/* 0x000e0300 initID<sys::msg::MsgLoadMenu> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgLoadMenu>() */

int initID<sys::msg::MsgLoadMenu>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xf030b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000f0362 to 000f0616 has its CatchHandler @ 000f0706 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg11MsgLoadMenuE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg11MsgLoadMenuE" + iVar9 + local_230;
      cVar8 = "N3sys3msg11MsgLoadMenuE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg11MsgLoadMenuE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg11MsgLoadMenuE" + local_230)) & 1) == 0)
        goto LAB_000f0508;
        cVar8 = "N3sys3msg11MsgLoadMenuE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000f0508:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg11MsgLoadMenuE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000f062c to 000f0630 has its CatchHandler @ 000f0730 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000f066d to 000f06cd has its CatchHandler @ 000f0706 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000e0780 initID<sys::msg::MsgButtonOnExitGlobal> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgButtonOnExitGlobal>() */

int initID<sys::msg::MsgButtonOnExitGlobal>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar10;
  undefined *puVar11;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xf078b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000f07e2 to 000f0a73 has its CatchHandler @ 000f0b39 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg21MsgButtonOnExitGlobalE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg21MsgButtonOnExitGlobalE" + iVar9 + local_230;
      uVar1 = (uint)(pcVar7 + ~(uint)("N3sys3msg21MsgButtonOnExitGlobalE" + local_230)) & 7;
      FUN_002a4fc0(&local_228,(int)"N3sys3msg21MsgButtonOnExitGlobalE"[local_230]);
      pcVar10 = "N3sys3msg21MsgButtonOnExitGlobalE" + local_230 + 1;
      if (pcVar10 != pcVar7) {
        if (uVar1 != 0) {
          if (uVar1 != 1) {
            if (uVar1 != 2) {
              if (uVar1 != 3) {
                if (uVar1 != 4) {
                  if (uVar1 != 5) {
                    if (uVar1 != 6) {
                      FUN_002a4fc0(&local_228,
                                   (int)"N3sys3msg21MsgButtonOnExitGlobalE"[local_230 + 1]);
                      pcVar10 = "N3sys3msg21MsgButtonOnExitGlobalE" + local_230 + 2;
                    }
                    FUN_002a4fc0(&local_228,(int)*pcVar10);
                    pcVar10 = pcVar10 + 1;
                  }
                  FUN_002a4fc0(&local_228,(int)*pcVar10);
                  pcVar10 = pcVar10 + 1;
                }
                FUN_002a4fc0(&local_228,(int)*pcVar10);
                pcVar10 = pcVar10 + 1;
              }
              FUN_002a4fc0(&local_228,(int)*pcVar10);
              pcVar10 = pcVar10 + 1;
            }
            FUN_002a4fc0(&local_228,(int)*pcVar10);
            pcVar10 = pcVar10 + 1;
          }
          FUN_002a4fc0(&local_228,(int)*pcVar10);
          pcVar10 = pcVar10 + 1;
          if (pcVar10 == pcVar7) goto LAB_000f0a2f;
        }
        do {
          FUN_002a4fc0(&local_228,(int)*pcVar10);
          FUN_002a4fc0(&local_228,(int)pcVar10[1]);
          FUN_002a4fc0(&local_228,(int)pcVar10[2]);
          FUN_002a4fc0(&local_228,(int)pcVar10[3]);
          FUN_002a4fc0(&local_228,(int)pcVar10[4]);
          FUN_002a4fc0(&local_228,(int)pcVar10[5]);
          FUN_002a4fc0(&local_228,(int)pcVar10[6]);
          FUN_002a4fc0(&local_228,(int)pcVar10[7]);
          pcVar10 = pcVar10 + 8;
        } while (pcVar10 != pcVar7);
      }
    }
LAB_000f0a2f:
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg21MsgButtonOnExitGlobalE"[iVar9];
    if ((cVar8 == 'E') || (cVar8 == '\0')) {
      puVar11 = &DAT_002babe9;
      std::operator+((string *)&local_224,(char *)&local_228);
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000f0a89 to 000f0a8d has its CatchHandler @ 000f0b63 */
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
      FUN_002a3b60(local_224 + -0xc,&local_229,puVar11);
      local_224 = MsgBase::deserialize;
      iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000f0aca to 000f0b26 has its CatchHandler @ 000f0b39 */
      std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
      push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
                 *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
      FUN_002a3b60(local_228 + -0xc,&local_224);
      if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        FUN_000953c0();
      }
      return iVar2 - iVar3 >> 2;
    }
  } while( true );
}



/* 0x000e0b90 initID<sys::msg::MsgButtonOnEnterGlobal> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgButtonOnEnterGlobal>() */

int initID<sys::msg::MsgButtonOnEnterGlobal>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar10;
  undefined *puVar11;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xf0b9b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000f0bf2 to 000f0e83 has its CatchHandler @ 000f0f49 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg22MsgButtonOnEnterGlobalE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg22MsgButtonOnEnterGlobalE" + iVar9 + local_230;
      uVar1 = (uint)(pcVar7 + ~(uint)("N3sys3msg22MsgButtonOnEnterGlobalE" + local_230)) & 7;
      FUN_002a4fc0(&local_228,(int)"N3sys3msg22MsgButtonOnEnterGlobalE"[local_230]);
      pcVar10 = "N3sys3msg22MsgButtonOnEnterGlobalE" + local_230 + 1;
      if (pcVar10 != pcVar7) {
        if (uVar1 != 0) {
          if (uVar1 != 1) {
            if (uVar1 != 2) {
              if (uVar1 != 3) {
                if (uVar1 != 4) {
                  if (uVar1 != 5) {
                    if (uVar1 != 6) {
                      FUN_002a4fc0(&local_228,
                                   (int)"N3sys3msg22MsgButtonOnEnterGlobalE"[local_230 + 1]);
                      pcVar10 = "N3sys3msg22MsgButtonOnEnterGlobalE" + local_230 + 2;
                    }
                    FUN_002a4fc0(&local_228,(int)*pcVar10);
                    pcVar10 = pcVar10 + 1;
                  }
                  FUN_002a4fc0(&local_228,(int)*pcVar10);
                  pcVar10 = pcVar10 + 1;
                }
                FUN_002a4fc0(&local_228,(int)*pcVar10);
                pcVar10 = pcVar10 + 1;
              }
              FUN_002a4fc0(&local_228,(int)*pcVar10);
              pcVar10 = pcVar10 + 1;
            }
            FUN_002a4fc0(&local_228,(int)*pcVar10);
            pcVar10 = pcVar10 + 1;
          }
          FUN_002a4fc0(&local_228,(int)*pcVar10);
          pcVar10 = pcVar10 + 1;
          if (pcVar10 == pcVar7) goto LAB_000f0e3f;
        }
        do {
          FUN_002a4fc0(&local_228,(int)*pcVar10);
          FUN_002a4fc0(&local_228,(int)pcVar10[1]);
          FUN_002a4fc0(&local_228,(int)pcVar10[2]);
          FUN_002a4fc0(&local_228,(int)pcVar10[3]);
          FUN_002a4fc0(&local_228,(int)pcVar10[4]);
          FUN_002a4fc0(&local_228,(int)pcVar10[5]);
          FUN_002a4fc0(&local_228,(int)pcVar10[6]);
          FUN_002a4fc0(&local_228,(int)pcVar10[7]);
          pcVar10 = pcVar10 + 8;
        } while (pcVar10 != pcVar7);
      }
    }
LAB_000f0e3f:
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg22MsgButtonOnEnterGlobalE"[iVar9];
    if ((cVar8 == 'E') || (cVar8 == '\0')) {
      puVar11 = &DAT_002babe9;
      std::operator+((string *)&local_224,(char *)&local_228);
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000f0e99 to 000f0e9d has its CatchHandler @ 000f0f73 */
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
      FUN_002a3b60(local_224 + -0xc,&local_229,puVar11);
      local_224 = MsgBase::deserialize;
      iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000f0eda to 000f0f36 has its CatchHandler @ 000f0f49 */
      std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
      push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
                 *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
      FUN_002a3b60(local_228 + -0xc,&local_224);
      if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        FUN_000953c0();
      }
      return iVar2 - iVar3 >> 2;
    }
  } while( true );
}



/* 0x000e0fa0 initID<sys::msg::MsgButtonPressedGlobal> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgButtonPressedGlobal>() */

int initID<sys::msg::MsgButtonPressedGlobal>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xf0fab;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000f1002 to 000f12b6 has its CatchHandler @ 000f13a6 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg22MsgButtonPressedGlobalE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg22MsgButtonPressedGlobalE" + iVar9 + local_230;
      cVar8 = "N3sys3msg22MsgButtonPressedGlobalE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg22MsgButtonPressedGlobalE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg22MsgButtonPressedGlobalE" + local_230)) & 1) == 0)
        goto LAB_000f11a8;
        cVar8 = "N3sys3msg22MsgButtonPressedGlobalE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000f11a8:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg22MsgButtonPressedGlobalE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000f12cc to 000f12d0 has its CatchHandler @ 000f13d0 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000f130d to 000f136d has its CatchHandler @ 000f13a6 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000e1420 initID<sys::msg::MsgDoneSelectionScale> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgDoneSelectionScale>() */

int initID<sys::msg::MsgDoneSelectionScale>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar10;
  undefined *puVar11;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xf142b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000f1482 to 000f1713 has its CatchHandler @ 000f17d9 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg21MsgDoneSelectionScaleE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg21MsgDoneSelectionScaleE" + iVar9 + local_230;
      uVar1 = (uint)(pcVar7 + ~(uint)("N3sys3msg21MsgDoneSelectionScaleE" + local_230)) & 7;
      FUN_002a4fc0(&local_228,(int)"N3sys3msg21MsgDoneSelectionScaleE"[local_230]);
      pcVar10 = "N3sys3msg21MsgDoneSelectionScaleE" + local_230 + 1;
      if (pcVar10 != pcVar7) {
        if (uVar1 != 0) {
          if (uVar1 != 1) {
            if (uVar1 != 2) {
              if (uVar1 != 3) {
                if (uVar1 != 4) {
                  if (uVar1 != 5) {
                    if (uVar1 != 6) {
                      FUN_002a4fc0(&local_228,
                                   (int)"N3sys3msg21MsgDoneSelectionScaleE"[local_230 + 1]);
                      pcVar10 = "N3sys3msg21MsgDoneSelectionScaleE" + local_230 + 2;
                    }
                    FUN_002a4fc0(&local_228,(int)*pcVar10);
                    pcVar10 = pcVar10 + 1;
                  }
                  FUN_002a4fc0(&local_228,(int)*pcVar10);
                  pcVar10 = pcVar10 + 1;
                }
                FUN_002a4fc0(&local_228,(int)*pcVar10);
                pcVar10 = pcVar10 + 1;
              }
              FUN_002a4fc0(&local_228,(int)*pcVar10);
              pcVar10 = pcVar10 + 1;
            }
            FUN_002a4fc0(&local_228,(int)*pcVar10);
            pcVar10 = pcVar10 + 1;
          }
          FUN_002a4fc0(&local_228,(int)*pcVar10);
          pcVar10 = pcVar10 + 1;
          if (pcVar10 == pcVar7) goto LAB_000f16cf;
        }
        do {
          FUN_002a4fc0(&local_228,(int)*pcVar10);
          FUN_002a4fc0(&local_228,(int)pcVar10[1]);
          FUN_002a4fc0(&local_228,(int)pcVar10[2]);
          FUN_002a4fc0(&local_228,(int)pcVar10[3]);
          FUN_002a4fc0(&local_228,(int)pcVar10[4]);
          FUN_002a4fc0(&local_228,(int)pcVar10[5]);
          FUN_002a4fc0(&local_228,(int)pcVar10[6]);
          FUN_002a4fc0(&local_228,(int)pcVar10[7]);
          pcVar10 = pcVar10 + 8;
        } while (pcVar10 != pcVar7);
      }
    }
LAB_000f16cf:
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg21MsgDoneSelectionScaleE"[iVar9];
    if ((cVar8 == 'E') || (cVar8 == '\0')) {
      puVar11 = &DAT_002babe9;
      std::operator+((string *)&local_224,(char *)&local_228);
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000f1729 to 000f172d has its CatchHandler @ 000f1803 */
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
      FUN_002a3b60(local_224 + -0xc,&local_229,puVar11);
      local_224 = MsgBase::deserialize;
      iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000f176a to 000f17c6 has its CatchHandler @ 000f17d9 */
      std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
      push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
                 *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
      FUN_002a3b60(local_228 + -0xc,&local_224);
      if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        FUN_000953c0();
      }
      return iVar2 - iVar3 >> 2;
    }
  } while( true );
}



/* 0x000e1830 initID<sys::msg::MsgLevelSelected> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgLevelSelected>() */

int initID<sys::msg::MsgLevelSelected>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xf183b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000f1892 to 000f1b46 has its CatchHandler @ 000f1c36 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg16MsgLevelSelectedE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg16MsgLevelSelectedE" + iVar9 + local_230;
      cVar8 = "N3sys3msg16MsgLevelSelectedE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg16MsgLevelSelectedE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg16MsgLevelSelectedE" + local_230)) & 1) == 0)
        goto LAB_000f1a38;
        cVar8 = "N3sys3msg16MsgLevelSelectedE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000f1a38:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg16MsgLevelSelectedE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000f1b5c to 000f1b60 has its CatchHandler @ 000f1c60 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000f1b9d to 000f1bfd has its CatchHandler @ 000f1c36 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000e1cb0 initID<sys::msg::MsgMenuLevelDone> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgMenuLevelDone>() */

int initID<sys::msg::MsgMenuLevelDone>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xf1cbb;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000f1d12 to 000f1fc6 has its CatchHandler @ 000f20b6 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg16MsgMenuLevelDoneE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg16MsgMenuLevelDoneE" + iVar9 + local_230;
      cVar8 = "N3sys3msg16MsgMenuLevelDoneE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg16MsgMenuLevelDoneE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg16MsgMenuLevelDoneE" + local_230)) & 1) == 0)
        goto LAB_000f1eb8;
        cVar8 = "N3sys3msg16MsgMenuLevelDoneE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000f1eb8:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg16MsgMenuLevelDoneE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000f1fdc to 000f1fe0 has its CatchHandler @ 000f20e0 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000f201d to 000f207d has its CatchHandler @ 000f20b6 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000e2130 initID<sys::msg::MsgButtonPressed> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgButtonPressed>() */

int initID<sys::msg::MsgButtonPressed>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xf213b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000f2192 to 000f2446 has its CatchHandler @ 000f2536 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg16MsgButtonPressedE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg16MsgButtonPressedE" + iVar9 + local_230;
      cVar8 = "N3sys3msg16MsgButtonPressedE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg16MsgButtonPressedE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg16MsgButtonPressedE" + local_230)) & 1) == 0)
        goto LAB_000f2338;
        cVar8 = "N3sys3msg16MsgButtonPressedE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000f2338:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg16MsgButtonPressedE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000f245c to 000f2460 has its CatchHandler @ 000f2560 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000f249d to 000f24fd has its CatchHandler @ 000f2536 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000e25b0 initID<sys::msg::MsgMenu> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgMenu>() */

int initID<sys::msg::MsgMenu>(void)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar7;
  int iVar6;
  undefined *puVar8;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar9;
  int iVar10;
  undefined *puVar12;
  undefined *puVar11;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xf25bb;
  local_20 = ___stack_chk_guard;
  piVar5 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar3 = piVar5[1];
  iVar4 = *piVar5;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000f2612 to 000f28c6 has its CatchHandler @ 000f29b6 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar9 = '3';
  iVar10 = 1;
  do {
    if ((byte)(cVar9 - 0x30U) < 10) {
      iVar7 = 0;
      do {
        iVar6 = iVar7 + 1;
        local_220[iVar7] = cVar9;
        cVar9 = (&sys::msg::MsgMenu::typeinfo_name)[iVar6 + iVar10];
        iVar7 = iVar6;
        local_230 = iVar10 + iVar6;
      } while ((byte)(cVar9 - 0x30U) < 10);
    }
    else {
      iVar6 = 0;
      local_230 = iVar10;
    }
    local_220[iVar6] = '\0';
    iVar10 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar10) {
      puVar8 = &sys::msg::MsgMenu::typeinfo_name + iVar10 + local_230;
      uVar2 = (&sys::msg::MsgMenu::typeinfo_name)[local_230];
      iVar6 = *(int *)(local_228 + -0xc);
      uVar1 = iVar6 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar6 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar6] = uVar2;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      puVar12 = &DAT_002c4655 + local_230;
      if (puVar12 != puVar8) {
        puVar11 = puVar12;
        if (((uint)(puVar8 + ~(uint)(&sys::msg::MsgMenu::typeinfo_name + local_230)) & 1) == 0)
        goto LAB_000f27b8;
        uVar2 = (&DAT_002c4655)[local_230];
        iVar6 = *(int *)(local_228 + -0xc);
        uVar1 = iVar6 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar6 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar6] = uVar2;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (puVar11 = puVar12 + 1, puVar11 != puVar8) {
LAB_000f27b8:
          uVar2 = *puVar11;
          iVar6 = *(int *)(local_228 + -0xc);
          uVar1 = iVar6 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar6 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar6] = uVar2;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          puVar12 = puVar11 + 1;
          uVar2 = puVar11[1];
          iVar6 = *(int *)(local_228 + -0xc);
          uVar1 = iVar6 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar6 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar6] = uVar2;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar10 = local_230 + iVar10;
    cVar9 = (&sys::msg::MsgMenu::typeinfo_name)[iVar10];
  } while ((cVar9 != 'E') && (cVar9 != '\0'));
  puVar8 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000f28dc to 000f28e0 has its CatchHandler @ 000f29e0 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar8);
  local_224 = MsgBase::deserialize;
  iVar10 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000f291d to 000f297d has its CatchHandler @ 000f29b6 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar10 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar3 - iVar4 >> 2;
}



/* 0x000e2a30 initID<sys::msg::MsgBackground> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgBackground>() */

int initID<sys::msg::MsgBackground>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xf2a3b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000f2a92 to 000f2d46 has its CatchHandler @ 000f2e36 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg13MsgBackgroundE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg13MsgBackgroundE" + iVar9 + local_230;
      cVar8 = "N3sys3msg13MsgBackgroundE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg13MsgBackgroundE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg13MsgBackgroundE" + local_230)) & 1) == 0)
        goto LAB_000f2c38;
        cVar8 = "N3sys3msg13MsgBackgroundE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000f2c38:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg13MsgBackgroundE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000f2d5c to 000f2d60 has its CatchHandler @ 000f2e60 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000f2d9d to 000f2dfd has its CatchHandler @ 000f2e36 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000e2eb0 initID<sys::msg::MsgPause> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgPause>() */

int initID<sys::msg::MsgPause>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xf2ebb;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000f2f12 to 000f31c6 has its CatchHandler @ 000f32b6 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg8MsgPauseE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg8MsgPauseE" + iVar9 + local_230;
      cVar8 = "N3sys3msg8MsgPauseE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg8MsgPauseE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg8MsgPauseE" + local_230)) & 1) == 0)
        goto LAB_000f30b8;
        cVar8 = "N3sys3msg8MsgPauseE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000f30b8:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg8MsgPauseE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000f31dc to 000f31e0 has its CatchHandler @ 000f32e0 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000f321d to 000f327d has its CatchHandler @ 000f32b6 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000e3330 initID<sys::msg::MsgTouchDrag> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgTouchDrag>() */

int initID<sys::msg::MsgTouchDrag>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xf333b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000f3392 to 000f3646 has its CatchHandler @ 000f3736 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg12MsgTouchDragE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg12MsgTouchDragE" + iVar9 + local_230;
      cVar8 = "N3sys3msg12MsgTouchDragE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg12MsgTouchDragE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg12MsgTouchDragE" + local_230)) & 1) == 0)
        goto LAB_000f3538;
        cVar8 = "N3sys3msg12MsgTouchDragE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000f3538:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg12MsgTouchDragE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000f365c to 000f3660 has its CatchHandler @ 000f3760 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000f369d to 000f36fd has its CatchHandler @ 000f3736 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000e37b0 initID<sys::msg::MsgTouchUp> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgTouchUp>() */

int initID<sys::msg::MsgTouchUp>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xf37bb;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000f3812 to 000f3ac6 has its CatchHandler @ 000f3bb6 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg10MsgTouchUpE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg10MsgTouchUpE" + iVar9 + local_230;
      cVar8 = "N3sys3msg10MsgTouchUpE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg10MsgTouchUpE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg10MsgTouchUpE" + local_230)) & 1) == 0)
        goto LAB_000f39b8;
        cVar8 = "N3sys3msg10MsgTouchUpE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000f39b8:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg10MsgTouchUpE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000f3adc to 000f3ae0 has its CatchHandler @ 000f3be0 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000f3b1d to 000f3b7d has its CatchHandler @ 000f3bb6 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000e3c30 initID<sys::msg::MsgTouchDown> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgTouchDown>() */

int initID<sys::msg::MsgTouchDown>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xf3c3b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000f3c92 to 000f3f46 has its CatchHandler @ 000f4036 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg12MsgTouchDownE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg12MsgTouchDownE" + iVar9 + local_230;
      cVar8 = "N3sys3msg12MsgTouchDownE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg12MsgTouchDownE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg12MsgTouchDownE" + local_230)) & 1) == 0)
        goto LAB_000f3e38;
        cVar8 = "N3sys3msg12MsgTouchDownE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000f3e38:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg12MsgTouchDownE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000f3f5c to 000f3f60 has its CatchHandler @ 000f4060 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000f3f9d to 000f3ffd has its CatchHandler @ 000f4036 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000e4510 GameUtils::CubicInterpolate */

/* GameUtils::CubicInterpolate(float, float, float, float, float) */

longdouble
GameUtils::CubicInterpolate(float param_1,float param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  
  fVar1 = (param_2 - param_1) + (param_4 - param_3);
  return (longdouble)
         (((param_3 - param_1) + ((param_1 - param_2) + (fVar1 * param_5 - fVar1)) * param_5) *
          param_5 + param_2);
}



/* 0x000e4580 GameUtils::utf8TOwstring */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* GameUtils::utf8TOwstring(char const*, std::wstring&) */

void GameUtils::utf8TOwstring(char *param_1,wstring *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  uint local_2c;
  uint local_28;
  ushort local_24;
  
  bVar1 = *param_1;
  if (bVar1 == 0) {
    iVar7 = 0;
    FUN_002a09a0(param_2,1,0);
    puVar3 = *(uint **)param_2;
    uVar4 = puVar3[-1];
    goto LAB_000f4883;
  }
  iVar5 = 0;
  pbVar8 = (byte *)(param_1 + 1);
  do {
    while ((char)bVar1 < '\0') {
      iVar5 = (iVar5 + 1) - (uint)(bVar1 < 0xc0);
      bVar1 = *pbVar8;
      pbVar8 = pbVar8 + 1;
      if (bVar1 == 0) goto LAB_000f45d2;
    }
    iVar5 = iVar5 + 1;
    bVar1 = *pbVar8;
    pbVar8 = pbVar8 + 1;
  } while (bVar1 != 0);
LAB_000f45d2:
  FUN_002a09a0(param_2,iVar5 + 1,0);
  puVar3 = *(uint **)param_2;
  iVar7 = 0;
  uVar4 = puVar3[-1];
  if (iVar5 == 0) goto LAB_000f4883;
  uVar9 = iVar5 - 1U & 3;
  bVar1 = *param_1;
  local_28 = CONCAT31(local_28._1_3_,bVar1);
  if ((char)bVar1 < '\0') {
    if (bVar1 < 0xe0) {
      local_2c = 2;
      local_24 = (byte)param_1[1] & 0x3f;
      uVar2 = (uint)(ushort)((bVar1 & 0x1f) * 0x40 + local_24);
    }
    else if (bVar1 < 0xf0) {
      local_2c = 3;
      local_24 = (byte)param_1[2] & 0x3f;
      local_24 = (short)local_28 * 0x1000 + local_24;
      local_28 = (uint)local_24;
      uVar2 = (uint)(ushort)(((byte)param_1[1] & 0x3f) * 0x40 + local_24);
    }
    else {
      local_2c = 4;
      uVar2 = 0x20;
    }
  }
  else {
    local_2c = 1;
    uVar2 = (uint)bVar1;
  }
  if (-1 < (int)uVar4) {
    FUN_0029f860(param_2);
    puVar3 = *(uint **)param_2;
    uVar4 = puVar3[-1];
    local_28 = uVar2;
  }
  *puVar3 = uVar2;
  iVar7 = 1;
  if (iVar5 != 1) {
    if (uVar9 != 0) {
      if (uVar9 != 1) {
        if (uVar9 != 2) {
          bVar1 = param_1[local_2c];
          local_28 = CONCAT31(local_28._1_3_,bVar1);
          if ((char)bVar1 < '\0') {
            if (bVar1 < 0xe0) {
              uVar9 = (bVar1 & 0x1f) * 0x40 + ((byte)param_1[local_2c + 1] & 0x3f);
              local_2c = local_2c + 2;
            }
            else if (bVar1 < 0xf0) {
              uVar9 = ((byte)param_1[local_2c + 1] & 0x3f) * 0x40 +
                      (local_28 & 0xffff) * 0x1000 + ((byte)param_1[local_2c + 2] & 0x3f) & 0xffff;
              local_2c = local_2c + 3;
            }
            else {
              uVar9 = 0x20;
              local_2c = local_2c + 4;
            }
          }
          else {
            uVar9 = (uint)bVar1;
            local_2c = local_2c + 1;
          }
          if (-1 < (int)uVar4) {
            FUN_0029f860(param_2);
            puVar3 = *(uint **)param_2;
            uVar4 = puVar3[-1];
          }
          puVar3[1] = uVar9;
          iVar7 = 2;
        }
        bVar1 = param_1[local_2c];
        local_28 = CONCAT31(local_28._1_3_,bVar1);
        if ((char)bVar1 < '\0') {
          if (bVar1 < 0xe0) {
            uVar9 = (bVar1 & 0x1f) * 0x40 + ((byte)param_1[local_2c + 1] & 0x3f);
            local_2c = local_2c + 2;
          }
          else if (bVar1 < 0xf0) {
            uVar9 = ((byte)param_1[local_2c + 1] & 0x3f) * 0x40 +
                    (local_28 & 0xffff) * 0x1000 + ((byte)param_1[local_2c + 2] & 0x3f) & 0xffff;
            local_2c = local_2c + 3;
          }
          else {
            uVar9 = 0x20;
            local_2c = local_2c + 4;
          }
        }
        else {
          uVar9 = (uint)bVar1;
          local_2c = local_2c + 1;
        }
        if (-1 < (int)uVar4) {
          FUN_0029f860(param_2);
          puVar3 = *(uint **)param_2;
          uVar4 = puVar3[-1];
        }
        puVar3[iVar7] = uVar9;
        iVar7 = iVar7 + 1;
      }
      bVar1 = param_1[local_2c];
      local_28 = CONCAT31(local_28._1_3_,bVar1);
      if ((char)bVar1 < '\0') {
        if (bVar1 < 0xe0) {
          uVar9 = (bVar1 & 0x1f) * 0x40 + ((byte)param_1[local_2c + 1] & 0x3f);
          local_2c = local_2c + 2;
        }
        else if (bVar1 < 0xf0) {
          uVar9 = ((byte)param_1[local_2c + 1] & 0x3f) * 0x40 +
                  (local_28 & 0xffff) * 0x1000 + ((byte)param_1[local_2c + 2] & 0x3f) & 0xffff;
          local_2c = local_2c + 3;
        }
        else {
          uVar9 = 0x20;
          local_2c = local_2c + 4;
        }
      }
      else {
        uVar9 = (uint)bVar1;
        local_2c = local_2c + 1;
      }
      if (-1 < (int)uVar4) {
        FUN_0029f860(param_2);
        puVar3 = *(uint **)param_2;
        uVar4 = puVar3[-1];
      }
      puVar3[iVar7] = uVar9;
      iVar7 = iVar7 + 1;
      if (iVar7 == iVar5) goto LAB_000f4880;
    }
    uVar9 = local_2c;
    do {
      bVar1 = param_1[uVar9];
      uVar2 = (uint)bVar1;
      local_2c = CONCAT31(local_2c._1_3_,bVar1);
      if ((char)bVar1 < '\0') {
        if (bVar1 < 0xe0) {
          iVar6 = uVar9 + 2;
          uVar2 = (bVar1 & 0x1f) * 0x40 + ((byte)param_1[uVar9 + 1] & 0x3f);
        }
        else if (bVar1 < 0xf0) {
          iVar6 = uVar9 + 3;
          uVar2 = ((byte)param_1[uVar9 + 1] & 0x3f) * 0x40 +
                  (local_2c & 0xffff) * 0x1000 + ((byte)param_1[uVar9 + 2] & 0x3f) & 0xffff;
        }
        else {
          iVar6 = uVar9 + 4;
          uVar2 = 0x20;
        }
      }
      else {
        iVar6 = uVar9 + 1;
      }
      if (-1 < (int)uVar4) {
        FUN_0029f860(param_2);
        puVar3 = *(uint **)param_2;
        uVar4 = puVar3[-1];
      }
      puVar3[iVar7] = uVar2;
      local_2c = iVar7 + 1;
      bVar1 = param_1[iVar6];
      uVar9 = (uint)bVar1;
      iVar10 = iVar6 + 1;
      if ((char)bVar1 < '\0') {
        if (bVar1 < 0xe0) {
          iVar10 = iVar6 + 2;
          uVar9 = (uVar9 & 0x1f) * 0x40 + ((byte)param_1[iVar6 + 1] & 0x3f);
        }
        else if (bVar1 < 0xf0) {
          iVar10 = iVar6 + 3;
          uVar9 = ((byte)param_1[iVar6 + 1] & 0x3f) * 0x40 +
                  ((byte)param_1[iVar6 + 2] & 0x3f) + uVar9 * 0x1000 & 0xffff;
        }
        else {
          iVar10 = iVar6 + 4;
          uVar9 = 0x20;
        }
      }
      if (-1 < (int)uVar4) {
        FUN_0029f860(param_2);
        puVar3 = *(uint **)param_2;
        uVar4 = puVar3[-1];
      }
      puVar3[local_2c] = uVar9;
      bVar1 = param_1[iVar10];
      uVar9 = (uint)bVar1;
      if ((char)bVar1 < '\0') {
        if (bVar1 < 0xe0) {
          iVar6 = iVar10 + 2;
          uVar9 = (uVar9 & 0x1f) * 0x40 + ((byte)param_1[iVar10 + 1] & 0x3f);
        }
        else if (bVar1 < 0xf0) {
          iVar6 = iVar10 + 3;
          uVar9 = ((byte)param_1[iVar10 + 1] & 0x3f) * 0x40 +
                  uVar9 * 0x1000 + ((byte)param_1[iVar10 + 2] & 0x3f) & 0xffff;
        }
        else {
          iVar6 = iVar10 + 4;
          uVar9 = 0x20;
        }
      }
      else {
        iVar6 = iVar10 + 1;
      }
      if (-1 < (int)uVar4) {
        FUN_0029f860(param_2);
        puVar3 = *(uint **)param_2;
        uVar4 = puVar3[-1];
      }
      puVar3[iVar7 + 2] = uVar9;
      iVar10 = iVar7 + 3;
      bVar1 = param_1[iVar6];
      uVar2 = (uint)bVar1;
      if ((char)bVar1 < '\0') {
        if (bVar1 < 0xe0) {
          uVar9 = iVar6 + 2;
          uVar2 = (uVar2 & 0x1f) * 0x40 + ((byte)param_1[iVar6 + 1] & 0x3f);
        }
        else if (bVar1 < 0xf0) {
          uVar9 = iVar6 + 3;
          uVar2 = ((byte)param_1[iVar6 + 1] & 0x3f) * 0x40 +
                  uVar2 * 0x1000 + ((byte)param_1[iVar6 + 2] & 0x3f) & 0xffff;
        }
        else {
          uVar9 = iVar6 + 4;
          uVar2 = 0x20;
        }
      }
      else {
        uVar9 = iVar6 + 1;
      }
      if (-1 < (int)uVar4) {
        FUN_0029f860(param_2);
        puVar3 = *(uint **)param_2;
        uVar4 = puVar3[-1];
      }
      iVar7 = iVar7 + 4;
      puVar3[iVar10] = uVar2;
    } while (iVar7 != iVar5);
  }
LAB_000f4880:
  iVar7 = iVar7 << 2;
LAB_000f4883:
  if (-1 < (int)uVar4) {
    FUN_0029f860(param_2);
    puVar3 = *(uint **)param_2;
  }
  *(undefined4 *)((int)puVar3 + iVar7) = 0;
  return;
}



/* 0x000e4d10 GameUtils::utf8TOwstring */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* GameUtils::utf8TOwstring(unsigned char const*, std::wstring&) */

void GameUtils::utf8TOwstring(uchar *param_1,wstring *param_2)

{
  utf8TOwstring((char *)param_1,param_2);
  return;
}



/* 0x000e4d40 GameUtils::displayWstring */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* GameUtils::displayWstring(std::wstring const&) */

void GameUtils::displayWstring(wstring *param_1)

{
  uint uVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  char cVar9;
  undefined1 local_25;
  undefined1 *local_24;
  undefined1 *local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0xf4d49;
  FUN_002a5b70(&local_24,&DAT_002bac7d,local_20);
  if ((*(undefined4 **)param_1)[-3] != 0) {
    uVar5 = **(undefined4 **)param_1;
    uVar6 = 0;
    while( true ) {
                    /* try { // try from 000f4da9 to 000f4eaf has its CatchHandler @ 000f513e */
      FUN_002a4ca0(&local_24,&DAT_002baa30,1);
      iVar4 = *(int *)(local_24 + -0xc);
      uVar1 = iVar4 + 1;
      if ((*(uint *)(local_24 + -8) < uVar1) || (0 < *(int *)(local_24 + -4))) {
        FUN_002a4a50(&local_24,uVar1);
        iVar4 = *(int *)(local_24 + -0xc);
      }
      local_24[iVar4] = (char)uVar5;
      if (local_24 != &DAT_0034a944) {
        *(undefined4 *)(local_24 + -4) = 0;
        *(uint *)(local_24 + -0xc) = uVar1;
        local_24[uVar1] = 0;
      }
      FUN_002a4ca0(&local_24,&DAT_002baa30,1);
      uVar6 = uVar6 + 1;
      if (*(uint *)(*(int *)param_1 + -0xc) <= uVar6) break;
      uVar5 = *(undefined4 *)(*(int *)param_1 + uVar6 * 4);
      if (uVar6 != 0) {
        FUN_002a4ca0(&local_24,&DAT_002bac82,1);
      }
    }
  }
  FUN_002a4ca0(&local_24,&DAT_002bac80,1);
  pcVar7 = *(char **)param_1;
  pcVar3 = pcVar7 + *(int *)(pcVar7 + -0xc) * 4;
  if (*(int *)(pcVar7 + -0xc) == 0) {
    pcVar7 = (char *)0x0;
    pcVar3 = (char *)0x0;
  }
  FUN_002a5b70(local_20,&DAT_002bac7d,&local_25);
  if (pcVar7 < pcVar3) {
    cVar9 = ' ';
    if (*pcVar7 != '\0') {
      cVar9 = *pcVar7;
    }
    iVar4 = *(int *)(local_20[0] + -0xc);
    uVar6 = iVar4 + 1;
    if ((*(uint *)(local_20[0] + -8) < uVar6) || (0 < *(int *)(local_20[0] + -4))) {
                    /* try { // try from 000f4ef6 to 000f5062 has its CatchHandler @ 000f5106 */
      FUN_002a4a50(local_20,uVar6);
      iVar4 = *(int *)(local_20[0] + -0xc);
    }
    local_20[0][iVar4] = cVar9;
    if (local_20[0] != &DAT_0034a944) {
      *(undefined4 *)(local_20[0] + -4) = 0;
      *(uint *)(local_20[0] + -0xc) = uVar6;
      local_20[0][uVar6] = 0;
    }
    pcVar8 = pcVar7 + 1;
    if (pcVar8 != pcVar3) {
      if (((uint)(pcVar3 + ~(uint)pcVar7) & 1) != 0) {
        iVar4 = *(int *)(local_20[0] + -0xc);
        uVar6 = iVar4 + 1;
        cVar9 = ' ';
        if (*pcVar8 != '\0') {
          cVar9 = *pcVar8;
        }
        if ((*(uint *)(local_20[0] + -8) < uVar6) || (0 < *(int *)(local_20[0] + -4))) {
          FUN_002a4a50(local_20,uVar6);
          iVar4 = *(int *)(local_20[0] + -0xc);
        }
        local_20[0][iVar4] = cVar9;
        if (local_20[0] != &DAT_0034a944) {
          *(undefined4 *)(local_20[0] + -4) = 0;
          *(uint *)(local_20[0] + -0xc) = uVar6;
          local_20[0][uVar6] = 0;
        }
        pcVar8 = pcVar7 + 2;
        if (pcVar8 == pcVar3) goto LAB_000f5045;
      }
      do {
        cVar9 = ' ';
        if (*pcVar8 != '\0') {
          cVar9 = *pcVar8;
        }
        iVar4 = *(int *)(local_20[0] + -0xc);
        uVar6 = iVar4 + 1;
        if ((*(uint *)(local_20[0] + -8) < uVar6) || (0 < *(int *)(local_20[0] + -4))) {
          FUN_002a4a50(local_20,uVar6);
          iVar4 = *(int *)(local_20[0] + -0xc);
        }
        local_20[0][iVar4] = cVar9;
        if (local_20[0] != &DAT_0034a944) {
          *(undefined4 *)(local_20[0] + -4) = 0;
          *(uint *)(local_20[0] + -0xc) = uVar6;
          local_20[0][uVar6] = 0;
        }
        cVar9 = ' ';
        if (pcVar8[1] != '\0') {
          cVar9 = pcVar8[1];
        }
        iVar4 = *(int *)(local_20[0] + -0xc);
        uVar6 = iVar4 + 1;
        if ((*(uint *)(local_20[0] + -8) < uVar6) || (0 < *(int *)(local_20[0] + -4))) {
          FUN_002a4a50(local_20,uVar6);
          iVar4 = *(int *)(local_20[0] + -0xc);
        }
        local_20[0][iVar4] = cVar9;
        if (local_20[0] != &DAT_0034a944) {
          *(undefined4 *)(local_20[0] + -4) = 0;
          *(uint *)(local_20[0] + -0xc) = uVar6;
          local_20[0][uVar6] = 0;
        }
        pcVar8 = pcVar8 + 2;
      } while (pcVar8 != pcVar3);
    }
  }
LAB_000f5045:
  FUN_002a4ca0(local_20,&DAT_002bac80,1);
  if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_20[0] + -4);
    iVar4 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      FUN_002a3b30(local_20[0] + -0xc,&local_25);
    }
  }
  if ((undefined4 *)(local_24 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_24 + -4);
    iVar4 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      FUN_002a3b30(local_24 + -0xc,&local_25);
    }
  }
  return;
}



/* 0x000e5250 std::vector<unsigned_char*,std::allocator<unsigned_char*>>::~vector */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::vector<unsigned char*, std::allocator<unsigned char*> >::~vector() */

void __thiscall
std::vector<unsigned_char*,std::allocator<unsigned_char*>>::~vector
          (vector<unsigned_char*,std::allocator<unsigned_char*>> *this)

{
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return;
}



/* 0x000e5da0 std::list<MsgReceiver*,std::allocator<MsgReceiver*>>::~list */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::list<MsgReceiver*, std::allocator<MsgReceiver*> >::~list() */

void __thiscall
std::list<MsgReceiver*,std::allocator<MsgReceiver*>>::~list
          (list<MsgReceiver*,std::allocator<MsgReceiver*>> *this)

{
  list<MsgReceiver*,std::allocator<MsgReceiver*>> *plVar1;
  list<MsgReceiver*,std::allocator<MsgReceiver*>> *plVar2;
  
  plVar2 = *(list<MsgReceiver*,std::allocator<MsgReceiver*>> **)this;
  if (*(list<MsgReceiver*,std::allocator<MsgReceiver*>> **)this != this) {
    while( true ) {
      plVar1 = *(list<MsgReceiver*,std::allocator<MsgReceiver*>> **)plVar2;
      operator_delete(plVar2);
      if (plVar1 == this) break;
      plVar2 = plVar1;
    }
  }
  return;
}



/* 0x000e5de0 MsgReceiver::hasListeners */

/* MsgReceiver::hasListeners(int) const */

bool __thiscall MsgReceiver::hasListeners(MsgReceiver *this,int param_1)

{
  MsgReceiver *pMVar1;
  MsgReceiver *pMVar2;
  MsgReceiver *pMVar3;
  MsgReceiver *pMVar4;
  
  if (*(MsgReceiver **)(this + 0x14) != (MsgReceiver *)0x0) {
    pMVar2 = *(MsgReceiver **)(this + 0x14);
    pMVar3 = this + 0x10;
    do {
      while (pMVar4 = pMVar2, *(int *)(pMVar4 + 0x10) < param_1) {
        pMVar1 = pMVar4 + 0xc;
        pMVar2 = *(MsgReceiver **)pMVar1;
        pMVar4 = pMVar3;
        if (*(MsgReceiver **)pMVar1 == (MsgReceiver *)0x0) goto LAB_000f5e0d;
      }
      pMVar2 = *(MsgReceiver **)(pMVar4 + 8);
      pMVar3 = pMVar4;
    } while (*(MsgReceiver **)(pMVar4 + 8) != (MsgReceiver *)0x0);
LAB_000f5e0d:
    if (this + 0x10 != pMVar4) {
      return *(int *)(pMVar4 + 0x10) <= param_1;
    }
  }
  return false;
}



/* 0x000e5e20 MsgReceiver::SendGenericRaw */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* MsgReceiver::SendGenericRaw(MsgBase&, int) */

void __thiscall MsgReceiver::SendGenericRaw(MsgReceiver *this,MsgBase *param_1,int param_2)

{
  MsgReceiver *pMVar1;
  int *piVar2;
  void *pvVar3;
  MsgReceiver *pMVar4;
  int iVar5;
  code *pcVar6;
  int *piVar7;
  MsgReceiver *pMVar8;
  MsgReceiver *pMVar9;
  MsgReceiver *pMVar10;
  MsgReceiver *pMVar11;
  MsgReceiver *pMVar12;
  
  pMVar4 = this + 0x10;
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  pMVar8 = *(MsgReceiver **)(this + 0x14);
  pMVar9 = pMVar4;
  if (*(MsgReceiver **)(this + 0x14) != (MsgReceiver *)0x0) {
    do {
      while (pMVar10 = pMVar8, *(int *)(pMVar10 + 0x10) < param_2) {
        pMVar11 = pMVar10 + 0xc;
        pMVar8 = *(MsgReceiver **)pMVar11;
        pMVar10 = pMVar9;
        if (*(MsgReceiver **)pMVar11 == (MsgReceiver *)0x0) goto LAB_000f5e6d;
      }
      pMVar8 = *(MsgReceiver **)(pMVar10 + 8);
      pMVar9 = pMVar10;
    } while (*(MsgReceiver **)(pMVar10 + 8) != (MsgReceiver *)0x0);
LAB_000f5e6d:
    if ((pMVar4 != pMVar10) && (*(int *)(pMVar10 + 0x10) <= param_2)) {
      pMVar10 = pMVar10 + 0x14;
      pMVar8 = *(MsgReceiver **)pMVar10;
      iVar5 = *(int *)(this + 0x2c) + 1;
      *(int *)(this + 0x2c) = iVar5;
      if (pMVar8 != pMVar10) {
        do {
          if (((pMVar8[0x1c] == (MsgReceiver)0x0) && (*(int *)(pMVar8 + 0x20) != *(int *)(this + 8))
              ) && (*(char *)(*(int *)(pMVar8 + 8) + 0xc) != '\0')) {
            *(int *)(param_1 + 4) = *(int *)(pMVar8 + 0x24);
            pcVar6 = *(code **)(pMVar8 + 0x10);
            if (((uint)pcVar6 & 1) != 0) {
              pcVar6 = *(code **)(pcVar6 + *(int *)(*(int *)(pMVar8 + 0x14) + *(int *)(pMVar8 + 0xc)
                                                   ) + -1);
            }
            (*pcVar6)((int *)(*(int *)(pMVar8 + 0x14) + *(int *)(pMVar8 + 0xc)),param_1);
          }
          pMVar8 = *(MsgReceiver **)pMVar8;
        } while (pMVar8 != pMVar10);
        iVar5 = *(int *)(this + 0x2c);
      }
      *(int *)(this + 0x2c) = iVar5 + -1;
      if (iVar5 + -1 == 0) {
        pMVar9 = *(MsgReceiver **)(this + 0x24);
        pMVar8 = this + 0x24;
        if (pMVar9 != pMVar8) {
          do {
            while (*(MsgReceiver **)(this + 0x14) == (MsgReceiver *)0x0) {
LAB_000f5f73:
              pMVar9 = *(MsgReceiver **)pMVar9;
              if (pMVar9 == pMVar8) goto LAB_000f5f7b;
            }
            pMVar10 = *(MsgReceiver **)(this + 0x14);
            pMVar11 = pMVar4;
            do {
              while (pMVar12 = pMVar10, *(int *)(pMVar12 + 0x10) < *(int *)(pMVar9 + 0xc)) {
                pMVar1 = pMVar12 + 0xc;
                pMVar10 = *(MsgReceiver **)pMVar1;
                pMVar12 = pMVar11;
                if (*(MsgReceiver **)pMVar1 == (MsgReceiver *)0x0) goto LAB_000f5f4d;
              }
              pMVar10 = *(MsgReceiver **)(pMVar12 + 8);
              pMVar11 = pMVar12;
            } while (*(MsgReceiver **)(pMVar12 + 8) != (MsgReceiver *)0x0);
LAB_000f5f4d:
            if ((pMVar4 == pMVar12) || (*(int *)(pMVar9 + 0xc) < *(int *)(pMVar12 + 0x10)))
            goto LAB_000f5f73;
            pvVar3 = *(void **)(pMVar9 + 8);
            FUN_0026a6e0(pvVar3);
            operator_delete(pvVar3);
            if (*(MsgReceiver **)(pMVar12 + 0x14) != pMVar12 + 0x14) goto LAB_000f5f73;
            pvVar3 = (void *)FUN_0026a230(pMVar12,pMVar4);
            piVar7 = *(int **)((int)pvVar3 + 0x14);
            if (*(int **)((int)pvVar3 + 0x14) != (int *)((int)pvVar3 + 0x14)) {
              while( true ) {
                piVar2 = (int *)*piVar7;
                operator_delete(piVar7);
                if (piVar2 == (int *)((int)pvVar3 + 0x14)) break;
                piVar7 = piVar2;
              }
            }
            operator_delete(pvVar3);
            pMVar9 = *(MsgReceiver **)pMVar9;
            *(int *)(this + 0x20) = *(int *)(this + 0x20) + -1;
          } while (pMVar9 != pMVar8);
LAB_000f5f7b:
          pMVar4 = *(MsgReceiver **)(this + 0x24);
          if (pMVar4 != pMVar8) {
            while( true ) {
              pMVar9 = *(MsgReceiver **)pMVar4;
              operator_delete(pMVar4);
              if (pMVar9 == pMVar8) break;
              pMVar4 = pMVar9;
            }
          }
        }
        *(MsgReceiver **)(this + 0x24) = pMVar8;
        *(MsgReceiver **)(this + 0x28) = pMVar8;
      }
    }
  }
  return;
}



/* 0x000e6010 MsgReceiver::SendGeneric */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* MsgReceiver::SendGeneric(MsgBase&, int) */

void __thiscall MsgReceiver::SendGeneric(MsgReceiver *this,MsgBase *param_1,int param_2)

{
  SendGenericRaw(this,param_1,param_2);
  return;
}



/* 0x000e6050 MsgReceiver::SendQueued */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* MsgReceiver::SendQueued() */

void __thiscall MsgReceiver::SendQueued(MsgReceiver *this)

{
  MsgReceiver *pMVar1;
  MsgBase *pMVar2;
  int iVar3;
  
  if (this[0x3c] == (MsgReceiver)0x0) {
    return;
  }
  sys::Mutex::lock((Mutex *)(this + 0x38));
  pMVar1 = *(MsgReceiver **)(this + 0x30);
  while (pMVar1 != this + 0x30) {
    pMVar2 = *(MsgBase **)(pMVar1 + 8);
    FUN_0026a6e0(pMVar1);
    operator_delete(pMVar1);
    iVar3 = (**(code **)(*(int *)pMVar2 + 8))(pMVar2);
    SendGeneric(this,pMVar2,iVar3);
    (**(code **)(*(int *)pMVar2 + 4))(pMVar2);
    pMVar1 = *(MsgReceiver **)(this + 0x30);
  }
  this[0x3c] = (MsgReceiver)0x0;
  sys::Mutex::unlock((Mutex *)(this + 0x38));
  return;
}



/* 0x000e6100 MsgReceiver::SendAllQueued */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* MsgReceiver::SendAllQueued() */

void MsgReceiver::SendAllQueued(void)

{
  undefined4 *puVar1;
  
  for (puVar1 = _receivers; (undefined4 **)puVar1 != &_receivers; puVar1 = (undefined4 *)*puVar1) {
    SendQueued((MsgReceiver *)puVar1[2]);
  }
  return;
}



/* 0x000e6140 std::_Rb_tree<int,std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>,std::_Select1st<std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>>,std::less<int>,std::allocator<std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>>>::_M_erase */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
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
  int *piVar2;
  _Rb_tree_node *p_Var3;
  _Rb_tree_node *p_Var4;
  int *piVar5;
  _Rb_tree_node *p_Var6;
  void *pvVar7;
  void *local_38;
  void *local_34;
  void *local_30;
  void *local_2c;
  void *local_28;
  void *local_24;
  void *local_20;
  
  if (param_1 != (_Rb_tree_node *)0x0) {
    while( true ) {
      local_34 = *(void **)(param_1 + 0xc);
      if (*(void **)(param_1 + 0xc) != (void *)0x0) {
        while( true ) {
          local_30 = *(void **)((int)local_34 + 0xc);
          if (*(void **)((int)local_34 + 0xc) != (void *)0x0) {
            while( true ) {
              local_2c = *(void **)((int)local_30 + 0xc);
              if (*(void **)((int)local_30 + 0xc) != (void *)0x0) {
                while( true ) {
                  local_28 = *(void **)((int)local_2c + 0xc);
                  if (*(void **)((int)local_2c + 0xc) != (void *)0x0) {
                    while( true ) {
                      local_24 = *(void **)((int)local_28 + 0xc);
                      if (*(void **)((int)local_28 + 0xc) != (void *)0x0) {
                        while( true ) {
                          local_20 = *(void **)((int)local_24 + 0xc);
                          if (*(void **)((int)local_24 + 0xc) != (void *)0x0) {
                            while( true ) {
                              local_38 = *(void **)((int)local_20 + 0xc);
                              if (*(void **)((int)local_20 + 0xc) != (void *)0x0) {
                                while( true ) {
                                  pvVar7 = *(void **)((int)local_38 + 0xc);
                                  if (*(void **)((int)local_38 + 0xc) != (void *)0x0) {
                                    while( true ) {
                                      _M_erase(this,*(_Rb_tree_node **)((int)pvVar7 + 0xc));
                                      pvVar1 = *(void **)((int)pvVar7 + 8);
                                      piVar5 = *(int **)((int)pvVar7 + 0x14);
                                      if (*(int **)((int)pvVar7 + 0x14) !=
                                          (int *)((int)pvVar7 + 0x14)) {
                                        while( true ) {
                                          piVar2 = (int *)*piVar5;
                                          operator_delete(piVar5);
                                          if (piVar2 == (int *)((int)pvVar7 + 0x14)) break;
                                          piVar5 = piVar2;
                                        }
                                      }
                                      operator_delete(pvVar7);
                                      if (pvVar1 == (void *)0x0) break;
                                      pvVar7 = pvVar1;
                                    }
                                  }
                                  pvVar7 = *(void **)((int)local_38 + 8);
                                  piVar5 = *(int **)((int)local_38 + 0x14);
                                  if (*(int **)((int)local_38 + 0x14) !=
                                      (int *)((int)local_38 + 0x14)) {
                                    while( true ) {
                                      piVar2 = (int *)*piVar5;
                                      operator_delete(piVar5);
                                      if (piVar2 == (int *)((int)local_38 + 0x14)) break;
                                      piVar5 = piVar2;
                                    }
                                  }
                                  operator_delete(local_38);
                                  if (pvVar7 == (void *)0x0) break;
                                  local_38 = pvVar7;
                                }
                              }
                              pvVar7 = *(void **)((int)local_20 + 8);
                              piVar5 = *(int **)((int)local_20 + 0x14);
                              if (*(int **)((int)local_20 + 0x14) != (int *)((int)local_20 + 0x14))
                              {
                                while( true ) {
                                  piVar2 = (int *)*piVar5;
                                  operator_delete(piVar5);
                                  if (piVar2 == (int *)((int)local_20 + 0x14)) break;
                                  piVar5 = piVar2;
                                }
                              }
                              operator_delete(local_20);
                              if (pvVar7 == (void *)0x0) break;
                              local_20 = pvVar7;
                            }
                          }
                          pvVar7 = *(void **)((int)local_24 + 8);
                          piVar5 = *(int **)((int)local_24 + 0x14);
                          if (*(int **)((int)local_24 + 0x14) != (int *)((int)local_24 + 0x14)) {
                            while( true ) {
                              piVar2 = (int *)*piVar5;
                              operator_delete(piVar5);
                              if (piVar2 == (int *)((int)local_24 + 0x14)) break;
                              piVar5 = piVar2;
                            }
                          }
                          operator_delete(local_24);
                          if (pvVar7 == (void *)0x0) break;
                          local_24 = pvVar7;
                        }
                      }
                      pvVar7 = *(void **)((int)local_28 + 8);
                      piVar5 = *(int **)((int)local_28 + 0x14);
                      if (*(int **)((int)local_28 + 0x14) != (int *)((int)local_28 + 0x14)) {
                        while( true ) {
                          piVar2 = (int *)*piVar5;
                          operator_delete(piVar5);
                          if (piVar2 == (int *)((int)local_28 + 0x14)) break;
                          piVar5 = piVar2;
                        }
                      }
                      operator_delete(local_28);
                      if (pvVar7 == (void *)0x0) break;
                      local_28 = pvVar7;
                    }
                  }
                  pvVar7 = *(void **)((int)local_2c + 8);
                  piVar5 = *(int **)((int)local_2c + 0x14);
                  if (*(int **)((int)local_2c + 0x14) != (int *)((int)local_2c + 0x14)) {
                    while( true ) {
                      piVar2 = (int *)*piVar5;
                      operator_delete(piVar5);
                      if (piVar2 == (int *)((int)local_2c + 0x14)) break;
                      piVar5 = piVar2;
                    }
                  }
                  operator_delete(local_2c);
                  if (pvVar7 == (void *)0x0) break;
                  local_2c = pvVar7;
                }
              }
              pvVar7 = *(void **)((int)local_30 + 8);
              piVar5 = *(int **)((int)local_30 + 0x14);
              if (*(int **)((int)local_30 + 0x14) != (int *)((int)local_30 + 0x14)) {
                while( true ) {
                  piVar2 = (int *)*piVar5;
                  operator_delete(piVar5);
                  if (piVar2 == (int *)((int)local_30 + 0x14)) break;
                  piVar5 = piVar2;
                }
              }
              operator_delete(local_30);
              if (pvVar7 == (void *)0x0) break;
              local_30 = pvVar7;
            }
          }
          pvVar7 = *(void **)((int)local_34 + 8);
          piVar5 = *(int **)((int)local_34 + 0x14);
          if (*(int **)((int)local_34 + 0x14) != (int *)((int)local_34 + 0x14)) {
            while( true ) {
              piVar2 = (int *)*piVar5;
              operator_delete(piVar5);
              if (piVar2 == (int *)((int)local_34 + 0x14)) break;
              piVar5 = piVar2;
            }
          }
          operator_delete(local_34);
          if (pvVar7 == (void *)0x0) break;
          local_34 = pvVar7;
        }
      }
      p_Var3 = *(_Rb_tree_node **)(param_1 + 8);
      p_Var6 = *(_Rb_tree_node **)(param_1 + 0x14);
      if (*(_Rb_tree_node **)(param_1 + 0x14) != param_1 + 0x14) {
        while( true ) {
          p_Var4 = *(_Rb_tree_node **)p_Var6;
          operator_delete(p_Var6);
          if (p_Var4 == param_1 + 0x14) break;
          p_Var6 = p_Var4;
        }
      }
      operator_delete(param_1);
      if (p_Var3 == (_Rb_tree_node *)0x0) break;
      param_1 = p_Var3;
    }
  }
  return;
}



/* 0x000e6440 MsgReceiver::MsgReceiver */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* MsgReceiver::MsgReceiver() */

void __thiscall MsgReceiver::MsgReceiver(MsgReceiver *this)

{
  void *pvVar1;
  Mutex *this_00;
  
  this_00 = (Mutex *)(this + 0x38);
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(MsgReceiver **)(this + 0x18) = this + 0x10;
  *(MsgReceiver **)(this + 0x1c) = this + 0x10;
  *(MsgReceiver **)(this + 0x24) = this + 0x24;
  *(MsgReceiver **)(this + 0x28) = this + 0x24;
  *(MsgReceiver **)(this + 0x30) = this + 0x30;
  *(MsgReceiver **)(this + 0x34) = this + 0x30;
  *(undefined ***)this = &PTR__MsgReceiver_0033d6f8;
                    /* try { // try from 000f64a3 to 000f64a7 has its CatchHandler @ 000f64f2 */
  sys::Mutex::Mutex(this_00);
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 8) = 0;
  _ReceiverTotalCount = _ReceiverTotalCount + 1;
                    /* try { // try from 000f64c6 to 000f64ca has its CatchHandler @ 000f6515 */
  pvVar1 = operator_new(0xc);
  if (pvVar1 != (void *)0xfffffff8) {
    *(MsgReceiver **)((int)pvVar1 + 8) = this;
  }
  FUN_0026a6c0(pvVar1,&_receivers,this_00);
  this[0x3c] = (MsgReceiver)0x0;
  return;
}



/* 0x000e6570 MsgReceiver::removeAllListener */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* MsgReceiver::removeAllListener() */

void __thiscall MsgReceiver::removeAllListener(MsgReceiver *this)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  void *pvVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  void *pvVar11;
  int local_44;
  void *local_3c;
  void *local_38;
  void *local_34;
  void *local_30;
  void *local_2c;
  void *local_28;
  void *local_24;
  void *local_20;
  
  iVar10 = *(int *)(this + 0x20);
  while (iVar10 != 0) {
    iVar2 = *(int *)(this + 0x18);
    piVar6 = *(int **)(iVar2 + 0x14);
    if ((int *)(iVar2 + 0x14) != piVar6) {
      local_44 = 0;
      do {
        piVar6 = (int *)*piVar6;
        local_44 = local_44 + 1;
      } while ((int *)(iVar2 + 0x14) != piVar6);
      do {
        pvVar11 = *(void **)(*(int *)(iVar2 + 0x18) + 0x18);
        iVar10 = *(int *)((int)pvVar11 + 0x10);
        if (*(int *)(iVar10 + 0x2c) == 0) {
          iVar1 = iVar10 + 0x10;
          if (*(int *)(iVar10 + 0x14) != 0) {
            iVar7 = iVar1;
            iVar9 = *(int *)(iVar10 + 0x14);
            while( true ) {
              if (*(int *)(iVar9 + 0x10) < *(int *)((int)pvVar11 + 0xc)) {
                iVar8 = *(int *)(iVar9 + 0xc);
              }
              else {
                iVar8 = *(int *)(iVar9 + 8);
                iVar7 = iVar9;
              }
              if (iVar8 == 0) break;
              iVar9 = iVar8;
            }
            if ((iVar1 != iVar7) && (*(int *)(iVar7 + 0x10) <= *(int *)((int)pvVar11 + 0xc))) {
              pvVar5 = *(void **)((int)pvVar11 + 8);
              FUN_0026a6e0(pvVar5);
              operator_delete(pvVar5);
              if (*(int *)(iVar7 + 0x14) == iVar7 + 0x14) {
                pvVar5 = (void *)FUN_0026a230(iVar7,iVar1);
                if (*(int **)((int)pvVar5 + 0x14) != (int *)((int)pvVar5 + 0x14)) {
                  piVar6 = *(int **)((int)pvVar5 + 0x14);
                  while( true ) {
                    piVar4 = (int *)*piVar6;
                    operator_delete(piVar6);
                    if (piVar4 == (int *)((int)pvVar5 + 0x14)) break;
                    piVar6 = piVar4;
                  }
                }
                operator_delete(pvVar5);
                *(int *)(iVar10 + 0x20) = *(int *)(iVar10 + 0x20) + -1;
              }
            }
          }
        }
        else {
          *(undefined1 *)(*(int *)((int)pvVar11 + 8) + 0x1c) = 1;
          pvVar5 = operator_new(0x10);
          if (pvVar5 != (void *)0xfffffff8) {
            uVar3 = *(undefined4 *)((int)pvVar11 + 0xc);
            *(undefined4 *)((int)pvVar5 + 8) = *(undefined4 *)((int)pvVar11 + 8);
            *(undefined4 *)((int)pvVar5 + 0xc) = uVar3;
          }
          FUN_0026a6c0(pvVar5,iVar10 + 0x24);
        }
        FUN_0026a6e0(pvVar11);
        operator_delete(pvVar11);
        local_44 = local_44 + -1;
      } while (local_44 != 0);
      iVar10 = *(int *)(this + 0x20);
    }
  }
  local_38 = *(void **)(this + 0x14);
  if (*(void **)(this + 0x14) != (void *)0x0) {
    while( true ) {
      local_34 = *(void **)((int)local_38 + 0xc);
      if (*(void **)((int)local_38 + 0xc) != (void *)0x0) {
        while( true ) {
          local_30 = *(void **)((int)local_34 + 0xc);
          if (*(void **)((int)local_34 + 0xc) != (void *)0x0) {
            while( true ) {
              local_2c = *(void **)((int)local_30 + 0xc);
              if (*(void **)((int)local_30 + 0xc) != (void *)0x0) {
                while( true ) {
                  local_28 = *(void **)((int)local_2c + 0xc);
                  if (*(void **)((int)local_2c + 0xc) != (void *)0x0) {
                    while( true ) {
                      local_24 = *(void **)((int)local_28 + 0xc);
                      if (*(void **)((int)local_28 + 0xc) != (void *)0x0) {
                        while( true ) {
                          local_20 = *(void **)((int)local_24 + 0xc);
                          if (*(void **)((int)local_24 + 0xc) != (void *)0x0) {
                            while( true ) {
                              local_3c = *(void **)((int)local_20 + 0xc);
                              if (*(void **)((int)local_20 + 0xc) != (void *)0x0) {
                                while( true ) {
                                  if (*(void **)((int)local_3c + 0xc) != (void *)0x0) {
                                    pvVar11 = *(void **)((int)local_3c + 0xc);
                                    while( true ) {
                                      std::
                                      _Rb_tree<int,std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>,std::_Select1st<std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>>,std::less<int>,std::allocator<std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>>>
                                      ::_M_erase((_Rb_tree<int,std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>,std::_Select1st<std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>>,std::less<int>,std::allocator<std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>>>
                                                  *)(this + 0xc),
                                                 *(_Rb_tree_node **)((int)pvVar11 + 0xc));
                                      pvVar5 = *(void **)((int)pvVar11 + 8);
                                      piVar6 = *(int **)((int)pvVar11 + 0x14);
                                      if (*(int **)((int)pvVar11 + 0x14) !=
                                          (int *)((int)pvVar11 + 0x14)) {
                                        while( true ) {
                                          piVar4 = (int *)*piVar6;
                                          operator_delete(piVar6);
                                          if (piVar4 == (int *)((int)pvVar11 + 0x14)) break;
                                          piVar6 = piVar4;
                                        }
                                      }
                                      operator_delete(pvVar11);
                                      if (pvVar5 == (void *)0x0) break;
                                      pvVar11 = pvVar5;
                                    }
                                  }
                                  pvVar11 = *(void **)((int)local_3c + 8);
                                  piVar6 = *(int **)((int)local_3c + 0x14);
                                  if (*(int **)((int)local_3c + 0x14) !=
                                      (int *)((int)local_3c + 0x14)) {
                                    while( true ) {
                                      piVar4 = (int *)*piVar6;
                                      operator_delete(piVar6);
                                      if (piVar4 == (int *)((int)local_3c + 0x14)) break;
                                      piVar6 = piVar4;
                                    }
                                  }
                                  operator_delete(local_3c);
                                  if (pvVar11 == (void *)0x0) break;
                                  local_3c = pvVar11;
                                }
                              }
                              pvVar11 = *(void **)((int)local_20 + 8);
                              piVar6 = *(int **)((int)local_20 + 0x14);
                              if (*(int **)((int)local_20 + 0x14) != (int *)((int)local_20 + 0x14))
                              {
                                while( true ) {
                                  piVar4 = (int *)*piVar6;
                                  operator_delete(piVar6);
                                  if (piVar4 == (int *)((int)local_20 + 0x14)) break;
                                  piVar6 = piVar4;
                                }
                              }
                              operator_delete(local_20);
                              if (pvVar11 == (void *)0x0) break;
                              local_20 = pvVar11;
                            }
                          }
                          pvVar11 = *(void **)((int)local_24 + 8);
                          piVar6 = *(int **)((int)local_24 + 0x14);
                          if (*(int **)((int)local_24 + 0x14) != (int *)((int)local_24 + 0x14)) {
                            while( true ) {
                              piVar4 = (int *)*piVar6;
                              operator_delete(piVar6);
                              if (piVar4 == (int *)((int)local_24 + 0x14)) break;
                              piVar6 = piVar4;
                            }
                          }
                          operator_delete(local_24);
                          if (pvVar11 == (void *)0x0) break;
                          local_24 = pvVar11;
                        }
                      }
                      pvVar11 = *(void **)((int)local_28 + 8);
                      piVar6 = *(int **)((int)local_28 + 0x14);
                      if (*(int **)((int)local_28 + 0x14) != (int *)((int)local_28 + 0x14)) {
                        while( true ) {
                          piVar4 = (int *)*piVar6;
                          operator_delete(piVar6);
                          if (piVar4 == (int *)((int)local_28 + 0x14)) break;
                          piVar6 = piVar4;
                        }
                      }
                      operator_delete(local_28);
                      if (pvVar11 == (void *)0x0) break;
                      local_28 = pvVar11;
                    }
                  }
                  pvVar11 = *(void **)((int)local_2c + 8);
                  piVar6 = *(int **)((int)local_2c + 0x14);
                  if (*(int **)((int)local_2c + 0x14) != (int *)((int)local_2c + 0x14)) {
                    while( true ) {
                      piVar4 = (int *)*piVar6;
                      operator_delete(piVar6);
                      if (piVar4 == (int *)((int)local_2c + 0x14)) break;
                      piVar6 = piVar4;
                    }
                  }
                  operator_delete(local_2c);
                  if (pvVar11 == (void *)0x0) break;
                  local_2c = pvVar11;
                }
              }
              pvVar11 = *(void **)((int)local_30 + 8);
              piVar6 = *(int **)((int)local_30 + 0x14);
              if (*(int **)((int)local_30 + 0x14) != (int *)((int)local_30 + 0x14)) {
                while( true ) {
                  piVar4 = (int *)*piVar6;
                  operator_delete(piVar6);
                  if (piVar4 == (int *)((int)local_30 + 0x14)) break;
                  piVar6 = piVar4;
                }
              }
              operator_delete(local_30);
              if (pvVar11 == (void *)0x0) break;
              local_30 = pvVar11;
            }
          }
          pvVar11 = *(void **)((int)local_34 + 8);
          piVar6 = *(int **)((int)local_34 + 0x14);
          if (*(int **)((int)local_34 + 0x14) != (int *)((int)local_34 + 0x14)) {
            while( true ) {
              piVar4 = (int *)*piVar6;
              operator_delete(piVar6);
              if (piVar4 == (int *)((int)local_34 + 0x14)) break;
              piVar6 = piVar4;
            }
          }
          operator_delete(local_34);
          if (pvVar11 == (void *)0x0) break;
          local_34 = pvVar11;
        }
      }
      pvVar11 = *(void **)((int)local_38 + 8);
      piVar6 = *(int **)((int)local_38 + 0x14);
      if (*(int **)((int)local_38 + 0x14) != (int *)((int)local_38 + 0x14)) {
        while( true ) {
          piVar4 = (int *)*piVar6;
          operator_delete(piVar6);
          if (piVar4 == (int *)((int)local_38 + 0x14)) break;
          piVar6 = piVar4;
        }
      }
      operator_delete(local_38);
      if (pvVar11 == (void *)0x0) break;
      local_38 = pvVar11;
    }
  }
  *(undefined4 *)(this + 0x14) = 0;
  *(MsgReceiver **)(this + 0x18) = this + 0x10;
  *(undefined4 *)(this + 0x20) = 0;
  *(MsgReceiver **)(this + 0x1c) = this + 0x10;
  return;
}



/* 0x000e6a00 MsgReceiver::~MsgReceiver */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* MsgReceiver::~MsgReceiver() */

void __thiscall MsgReceiver::~MsgReceiver(MsgReceiver *this)

{
  undefined4 *puVar1;
  MsgReceiver *pMVar2;
  void *pvVar3;
  int *piVar4;
  MsgReceiver *pMVar5;
  int *piVar6;
  undefined4 *puVar7;
  MsgReceiver *pMVar8;
  undefined4 *puVar9;
  void *pvVar10;
  void *local_4c;
  void *local_48;
  void *local_44;
  void *local_40;
  void *local_3c;
  void *local_38;
  void *local_34;
  void *local_30;
  MsgReceiver *local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0xf6a09;
  *(undefined ***)this = &PTR__MsgReceiver_0033d6f8;
                    /* try { // try from 000f6a25 to 000f6a29 has its CatchHandler @ 000f6a64 */
  removeAllListener(this);
  local_20[0] = this;
  puVar9 = &_receivers;
  _ReceiverTotalCount = _ReceiverTotalCount + -1;
  puVar7 = _receivers;
  if ((undefined4 **)_receivers != &_receivers) {
    while( true ) {
      puVar1 = (undefined4 *)*puVar7;
      if (this == (MsgReceiver *)puVar7[2]) {
        if (local_20 == (MsgReceiver **)(puVar7 + 2)) {
          puVar9 = puVar7;
        }
        else {
          FUN_0026a6e0(puVar7);
          operator_delete(puVar7);
        }
      }
      if ((undefined4 **)puVar1 == &_receivers) break;
      puVar7 = puVar1;
    }
    if ((undefined4 **)puVar9 != &_receivers) {
      FUN_0026a6e0(puVar9);
      operator_delete(puVar9);
    }
  }
  pMVar8 = this + 0x30;
  for (pMVar5 = *(MsgReceiver **)(this + 0x30); pMVar5 != pMVar8; pMVar5 = *(MsgReceiver **)pMVar5)
  {
    piVar6 = *(int **)(pMVar5 + 8);
    if (piVar6 != (int *)0x0) {
                    /* try { // try from 000f6ad0 to 000f6ad2 has its CatchHandler @ 000f6b05 */
      (**(code **)(*piVar6 + 4))(piVar6);
    }
  }
                    /* try { // try from 000f6ae3 to 000f6ae7 has its CatchHandler @ 000f6b30 */
  sys::Mutex::~Mutex((Mutex *)(this + 0x38));
  pMVar5 = *(MsgReceiver **)(this + 0x30);
  if (*(MsgReceiver **)(this + 0x30) != pMVar8) {
    while( true ) {
      pMVar2 = *(MsgReceiver **)pMVar5;
      operator_delete(pMVar5);
      if (pMVar2 == pMVar8) break;
      pMVar5 = pMVar2;
    }
  }
  pMVar5 = *(MsgReceiver **)(this + 0x24);
  if (*(MsgReceiver **)(this + 0x24) != this + 0x24) {
    while( true ) {
      pMVar8 = *(MsgReceiver **)pMVar5;
      operator_delete(pMVar5);
      if (pMVar8 == this + 0x24) break;
      pMVar5 = pMVar8;
    }
  }
  local_48 = *(void **)(this + 0x14);
  if (*(void **)(this + 0x14) != (void *)0x0) {
    while( true ) {
      local_44 = *(void **)((int)local_48 + 0xc);
      if (*(void **)((int)local_48 + 0xc) != (void *)0x0) {
        while( true ) {
          local_40 = *(void **)((int)local_44 + 0xc);
          if (*(void **)((int)local_44 + 0xc) != (void *)0x0) {
            while( true ) {
              local_3c = *(void **)((int)local_40 + 0xc);
              if (*(void **)((int)local_40 + 0xc) != (void *)0x0) {
                while( true ) {
                  local_38 = *(void **)((int)local_3c + 0xc);
                  if (*(void **)((int)local_3c + 0xc) != (void *)0x0) {
                    while( true ) {
                      local_34 = *(void **)((int)local_38 + 0xc);
                      if (*(void **)((int)local_38 + 0xc) != (void *)0x0) {
                        while( true ) {
                          local_30 = *(void **)((int)local_34 + 0xc);
                          if (*(void **)((int)local_34 + 0xc) != (void *)0x0) {
                            while( true ) {
                              local_4c = *(void **)((int)local_30 + 0xc);
                              if (*(void **)((int)local_30 + 0xc) != (void *)0x0) {
                                while( true ) {
                                  if (*(void **)((int)local_4c + 0xc) != (void *)0x0) {
                                    pvVar10 = *(void **)((int)local_4c + 0xc);
                                    while( true ) {
                                      std::
                                      _Rb_tree<int,std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>,std::_Select1st<std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>>,std::less<int>,std::allocator<std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>>>
                                      ::_M_erase((_Rb_tree<int,std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>,std::_Select1st<std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>>,std::less<int>,std::allocator<std::pair<int_const,std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>>>>
                                                  *)(this + 0xc),
                                                 *(_Rb_tree_node **)((int)pvVar10 + 0xc));
                                      pvVar3 = *(void **)((int)pvVar10 + 8);
                                      piVar6 = *(int **)((int)pvVar10 + 0x14);
                                      if (*(int **)((int)pvVar10 + 0x14) !=
                                          (int *)((int)pvVar10 + 0x14)) {
                                        while( true ) {
                                          piVar4 = (int *)*piVar6;
                                          operator_delete(piVar6);
                                          if (piVar4 == (int *)((int)pvVar10 + 0x14)) break;
                                          piVar6 = piVar4;
                                        }
                                      }
                                      operator_delete(pvVar10);
                                      if (pvVar3 == (void *)0x0) break;
                                      pvVar10 = pvVar3;
                                    }
                                  }
                                  pvVar10 = *(void **)((int)local_4c + 8);
                                  piVar6 = *(int **)((int)local_4c + 0x14);
                                  if (*(int **)((int)local_4c + 0x14) !=
                                      (int *)((int)local_4c + 0x14)) {
                                    while( true ) {
                                      piVar4 = (int *)*piVar6;
                                      operator_delete(piVar6);
                                      if (piVar4 == (int *)((int)local_4c + 0x14)) break;
                                      piVar6 = piVar4;
                                    }
                                  }
                                  operator_delete(local_4c);
                                  if (pvVar10 == (void *)0x0) break;
                                  local_4c = pvVar10;
                                }
                              }
                              pvVar10 = *(void **)((int)local_30 + 8);
                              piVar6 = *(int **)((int)local_30 + 0x14);
                              if (*(int **)((int)local_30 + 0x14) != (int *)((int)local_30 + 0x14))
                              {
                                while( true ) {
                                  piVar4 = (int *)*piVar6;
                                  operator_delete(piVar6);
                                  if (piVar4 == (int *)((int)local_30 + 0x14)) break;
                                  piVar6 = piVar4;
                                }
                              }
                              operator_delete(local_30);
                              if (pvVar10 == (void *)0x0) break;
                              local_30 = pvVar10;
                            }
                          }
                          pvVar10 = *(void **)((int)local_34 + 8);
                          piVar6 = *(int **)((int)local_34 + 0x14);
                          if (*(int **)((int)local_34 + 0x14) != (int *)((int)local_34 + 0x14)) {
                            while( true ) {
                              piVar4 = (int *)*piVar6;
                              operator_delete(piVar6);
                              if (piVar4 == (int *)((int)local_34 + 0x14)) break;
                              piVar6 = piVar4;
                            }
                          }
                          operator_delete(local_34);
                          if (pvVar10 == (void *)0x0) break;
                          local_34 = pvVar10;
                        }
                      }
                      pvVar10 = *(void **)((int)local_38 + 8);
                      piVar6 = *(int **)((int)local_38 + 0x14);
                      if (*(int **)((int)local_38 + 0x14) != (int *)((int)local_38 + 0x14)) {
                        while( true ) {
                          piVar4 = (int *)*piVar6;
                          operator_delete(piVar6);
                          if (piVar4 == (int *)((int)local_38 + 0x14)) break;
                          piVar6 = piVar4;
                        }
                      }
                      operator_delete(local_38);
                      if (pvVar10 == (void *)0x0) break;
                      local_38 = pvVar10;
                    }
                  }
                  pvVar10 = *(void **)((int)local_3c + 8);
                  piVar6 = *(int **)((int)local_3c + 0x14);
                  if (*(int **)((int)local_3c + 0x14) != (int *)((int)local_3c + 0x14)) {
                    while( true ) {
                      piVar4 = (int *)*piVar6;
                      operator_delete(piVar6);
                      if (piVar4 == (int *)((int)local_3c + 0x14)) break;
                      piVar6 = piVar4;
                    }
                  }
                  operator_delete(local_3c);
                  if (pvVar10 == (void *)0x0) break;
                  local_3c = pvVar10;
                }
              }
              pvVar10 = *(void **)((int)local_40 + 8);
              piVar6 = *(int **)((int)local_40 + 0x14);
              if (*(int **)((int)local_40 + 0x14) != (int *)((int)local_40 + 0x14)) {
                while( true ) {
                  piVar4 = (int *)*piVar6;
                  operator_delete(piVar6);
                  if (piVar4 == (int *)((int)local_40 + 0x14)) break;
                  piVar6 = piVar4;
                }
              }
              operator_delete(local_40);
              if (pvVar10 == (void *)0x0) break;
              local_40 = pvVar10;
            }
          }
          pvVar10 = *(void **)((int)local_44 + 8);
          piVar6 = *(int **)((int)local_44 + 0x14);
          if (*(int **)((int)local_44 + 0x14) != (int *)((int)local_44 + 0x14)) {
            while( true ) {
              piVar4 = (int *)*piVar6;
              operator_delete(piVar6);
              if (piVar4 == (int *)((int)local_44 + 0x14)) break;
              piVar6 = piVar4;
            }
          }
          operator_delete(local_44);
          if (pvVar10 == (void *)0x0) break;
          local_44 = pvVar10;
        }
      }
      pvVar10 = *(void **)((int)local_48 + 8);
      piVar6 = *(int **)((int)local_48 + 0x14);
      if (*(int **)((int)local_48 + 0x14) != (int *)((int)local_48 + 0x14)) {
        while( true ) {
          piVar4 = (int *)*piVar6;
          operator_delete(piVar6);
          if (piVar4 == (int *)((int)local_48 + 0x14)) break;
          piVar6 = piVar4;
        }
      }
      operator_delete(local_48);
      if (pvVar10 == (void *)0x0) break;
      local_48 = pvVar10;
    }
  }
  *(undefined ***)this = &PTR__RefObj_0033d168;
  return;
}



/* 0x000e6ec0 MsgReceiver::~MsgReceiver */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* MsgReceiver::~MsgReceiver() */

void __thiscall MsgReceiver::~MsgReceiver(MsgReceiver *this)

{
  ~MsgReceiver(this);
  operator_delete(this);
  return;
}



/* 0x000e76a0 bbb::Random::nextInt */

/* bbb::Random::nextInt() */

void __thiscall bbb::Random::nextInt(Random *this)

{
  *(int *)this = *(int *)this * 0x41c64e6d + 0x3039;
  return;
}



/* 0x000e76c0 bbb::Random::nextFloat */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* bbb::Random::nextFloat() */

longdouble __thiscall bbb::Random::nextFloat(Random *this)

{
  uint uVar1;
  
  uVar1 = nextInt(this);
  return (longdouble)((float)(uVar1 & 0xfffffff) * 3.7252903e-09);
}



/* 0x000e7700 bbb::Random::setSeed */

/* bbb::Random::setSeed(unsigned int) */

void __thiscall bbb::Random::setSeed(Random *this,uint param_1)

{
  *(uint *)this = param_1;
  return;
}



/* 0x000e7710 bbb::Random::Random */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* bbb::Random::Random(unsigned int) */

void __thiscall bbb::Random::Random(Random *this,uint param_1)

{
  setSeed(this,param_1);
  return;
}



/* 0x000e7740 SaveData::Init */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* SaveData::Init(std::string const&, std::string const&, std::string const&) */

void __thiscall SaveData::Init(SaveData *this,string *param_1,string *param_2,string *param_3)

{
  FUN_002a5160(this,param_1);
  FUN_002a5160(this + 4,param_2);
  FUN_002a5160(this + 8,param_3);
  return;
}



/* 0x000e77a0 SaveData::Save */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* SaveData::Save(unsigned char const*, unsigned int) */

undefined4 __thiscall SaveData::Save(SaveData *this,uchar *param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_4e;
  undefined1 local_4d;
  char *local_4c;
  int local_48 [13];
  undefined4 uStack_14;
  
  uStack_14 = 0xf77b1;
  FUN_002a5b70((string *)local_48,"save.xml",&local_4e);
                    /* try { // try from 000f77f0 to 000f77f4 has its CatchHandler @ 000f7898 */
  sys::File::CreatePathFromFilename
            ((File *)&local_4c,(string *)local_48,(string *)this,(string *)(this + 4),
             (string *)(this + 8));
  if ((undefined4 *)(local_48[0] + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_48[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_48[0] + -0xc),&local_4d);
    }
  }
                    /* try { // try from 000f781b to 000f781f has its CatchHandler @ 000f78d0 */
  sys::File::File((File *)local_48,local_4c,true);
                    /* try { // try from 000f7834 to 000f7838 has its CatchHandler @ 000f78b7 */
  uVar3 = sys::File::Write((File *)local_48,param_1,param_2);
                    /* try { // try from 000f7841 to 000f7845 has its CatchHandler @ 000f78d0 */
  sys::File::~File((File *)local_48);
  if (local_4c + -0xc != (char *)&DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_4c + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30(local_4c + -0xc,&local_4d);
    }
  }
  return uVar3;
}



/* 0x000e78e0 SaveData::Load */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* SaveData::Load(std::vector<unsigned char, std::allocator<unsigned char> >&, unsigned int&) */

undefined4 __thiscall SaveData::Load(SaveData *this,vector *param_1,uint *param_2)

{
  int *piVar1;
  int iVar2;
  void *__src;
  undefined4 uVar3;
  void *__dest;
  size_t sVar4;
  uint __n;
  size_t sVar5;
  uint uVar6;
  void *__dest_00;
  uint uVar7;
  string *psVar8;
  uint local_64;
  undefined1 local_4e;
  undefined1 local_4d;
  char *local_4c;
  int local_48 [13];
  undefined4 uStack_14;
  
  uStack_14 = 0xf78f1;
  FUN_002a5b70((string *)local_48,"save.xml",&local_4e);
  psVar8 = (string *)(this + 4);
                    /* try { // try from 000f7930 to 000f7934 has its CatchHandler @ 000f7ba9 */
  sys::File::CreatePathFromFilename
            ((File *)&local_4c,(string *)local_48,(string *)this,psVar8,(string *)(this + 8));
  if ((undefined4 *)(local_48[0] + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_48[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_48[0] + -0xc),&local_4d);
    }
  }
  uVar7 = 0;
                    /* try { // try from 000f795f to 000f7963 has its CatchHandler @ 000f7b74 */
  sys::File::File((File *)local_48,local_4c,false);
                    /* try { // try from 000f796a to 000f79ba has its CatchHandler @ 000f7bb7 */
  uVar3 = sys::File::IsOpened((File *)local_48);
  if ((char)uVar3 == '\0') goto LAB_000f79bd;
  uVar7 = sys::File::FileSize((File *)local_48);
  __src = *(void **)(param_1 + 4);
  *param_2 = uVar7;
  __dest = *(void **)param_1;
  uVar6 = (int)__src - (int)__dest;
  if (uVar6 < uVar7) {
    __n = uVar7 - uVar6;
    if (__n != 0) {
      if ((uint)(*(int *)(param_1 + 8) - (int)__src) < __n) {
        if (~uVar6 < __n) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 000f7ba4 to 000f7ba8 has its CatchHandler @ 000f7bb7 */
          FUN_002a1bf0("vector::_M_fill_insert");
        }
        local_64 = 0xffffffff;
        uVar7 = __n;
        if (__n < uVar6) {
          uVar7 = uVar6;
        }
        if (CARRY4(uVar7,uVar6)) {
LAB_000f7a4c:
                    /* try { // try from 000f7a52 to 000f7a56 has its CatchHandler @ 000f7bb7 */
          __dest = operator_new(local_64);
        }
        else {
          if (uVar7 + uVar6 != 0) {
            local_64 = uVar7 + uVar6;
            goto LAB_000f7a4c;
          }
          local_64 = 0;
          __dest = (void *)0x0;
        }
        memset((void *)(uVar6 + (int)__dest),0,__n);
        sVar5 = (int)__src - (int)*(void **)param_1;
        sVar4 = 0;
        if (sVar5 != 0) {
          memmove(__dest,*(void **)param_1,sVar5);
          sVar4 = sVar5;
        }
        __dest_00 = (void *)((int)__dest + __n + sVar4);
        sVar5 = *(int *)(param_1 + 4) - (int)__src;
        sVar4 = 0;
        if (sVar5 != 0) {
          memmove(__dest_00,__src,sVar5);
          sVar4 = sVar5;
        }
        if (*(void **)param_1 != (void *)0x0) {
          operator_delete(*(void **)param_1);
        }
        *(size_t *)(param_1 + 4) = (int)__dest_00 + sVar4;
        *(void **)param_1 = __dest;
        uVar7 = *param_2;
        *(uint *)(param_1 + 8) = local_64 + (int)__dest;
      }
      else {
        memset(__src,0,__n);
        *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) + __n;
        uVar7 = *param_2;
        __dest = *(void **)param_1;
      }
    }
  }
  else if (uVar7 < uVar6) {
    *(uint *)(param_1 + 4) = (int)__dest + uVar7;
  }
  psVar8 = (string *)0x1;
  uVar3 = sys::File::Read((char *)local_48,(uint)__dest,SUB41(uVar7,0));
LAB_000f79bd:
                    /* try { // try from 000f79c3 to 000f79c7 has its CatchHandler @ 000f7b74 */
  sys::File::~File((File *)local_48);
  if (local_4c + -0xc != (char *)&DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_4c + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30(local_4c + -0xc,&local_4d,uVar7,psVar8);
    }
  }
  return uVar3;
}



/* 0x000e7bd0 UIScale::x */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* UIScale::x(float) */

longdouble UIScale::x(float param_1)

{
  int iVar1;
  
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if (iVar1 == 1) {
    param_1 = param_1 * 2.4;
  }
  else {
    iVar1 = sys::EngineBase::GetPlatform
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    if (iVar1 == 3) {
      param_1 = param_1 + param_1;
    }
    else {
      iVar1 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
      if (iVar1 == 4) {
        param_1 = param_1 * 3.2;
      }
      else {
        iVar1 = sys::EngineBase::GetPlatform
                          ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
        if (iVar1 == 5) {
          param_1 = param_1 * 1.125;
        }
      }
    }
  }
  return (longdouble)param_1;
}



/* 0x000e7c80 UIScale::y */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* UIScale::y(float) */

longdouble UIScale::y(float param_1)

{
  int iVar1;
  
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if (iVar1 == 1) {
    param_1 = param_1 * 2.1333334;
  }
  else {
    iVar1 = sys::EngineBase::GetPlatform
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    if (iVar1 != 3) {
      iVar1 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
      if (iVar1 == 4) {
        param_1 = param_1 * 1.6000001;
      }
      else {
        iVar1 = sys::EngineBase::GetPlatform
                          ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
        if (iVar1 == 5) {
          param_1 = param_1 * 1.3333334;
        }
      }
    }
  }
  return (longdouble)param_1;
}



/* 0x000e7d30 AchievementsManager::GotMsgUpdate */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* AchievementsManager::GotMsgUpdate(sys::msg::MsgUpdate const&) */

void AchievementsManager::GotMsgUpdate(MsgUpdate *param_1)

{
  undefined8 uVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint local_30;
  undefined1 local_21;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0xf7d39;
  if (*(int *)(param_1 + 0x10) != *(int *)(param_1 + 0xc)) {
    (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0xb8))
              (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
    iVar4 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
    iVar6 = *(int *)(param_1 + 0xc);
    if ((uint)(*(int *)(param_1 + 0x10) - iVar6) >> 2 == 0) {
      *(int *)(param_1 + 0x10) = iVar6;
      (**(code **)(*(int *)(iVar4 + 4) + 0xb8))(iVar4 + 4);
    }
    else {
      local_30 = 0;
      bVar3 = false;
      do {
        FUN_002a50f0(local_20,*(undefined4 *)(iVar6 + local_30 * 4));
        iVar6 = *(int *)param_1;
        uVar1 = *(undefined8 *)(*(int *)(*(int *)(param_1 + 0xc) + local_30 * 4) + 4);
        if ((uint)(*(int *)(param_1 + 4) - iVar6) >> 2 != 0) {
          uVar7 = 0;
          do {
            piVar2 = *(int **)(iVar6 + uVar7 * 4);
                    /* try { // try from 000f7de8 to 000f7dea has its CatchHandler @ 000f801f */
            (**(code **)(*piVar2 + 0xc))(piVar2,local_20,uVar1);
            iVar6 = *(int *)param_1;
            uVar7 = uVar7 + 1;
          } while (uVar7 < (uint)(*(int *)(param_1 + 4) - iVar6 >> 2));
          bVar3 = true;
        }
        if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
          LOCK();
          piVar2 = (int *)(local_20[0] + -4);
          iVar6 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_21);
          }
        }
        iVar6 = *(int *)(param_1 + 0xc);
        local_30 = local_30 + 1;
      } while (local_30 < (uint)(*(int *)(param_1 + 0x10) - iVar6 >> 2));
      *(int *)(param_1 + 0x10) = iVar6;
      (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0xb8))
                (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
      iVar6 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
      if (bVar3) {
        *(undefined4 *)(param_1 + 0x38) = 0;
        uVar5 = (**(code **)(*(int *)(iVar6 + 4) + 0xb8))(iVar6 + 4);
        *(undefined4 *)(param_1 + 0x34) = uVar5;
      }
    }
  }
  iVar6 = *(int *)(param_1 + 0x38);
  iVar4 = (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0xb8))
                    (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  uVar7 = iVar4 + (iVar6 - *(int *)(param_1 + 0x34));
  *(uint *)(param_1 + 0x38) = uVar7;
  if ((*(int *)(param_1 + 0x1c) != *(int *)(param_1 + 0x18)) && (3000 < uVar7)) {
    (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0xb8))
              (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
    iVar6 = *(int *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x38) = 0;
    if ((uint)(*(int *)(param_1 + 0x1c) - iVar6) >> 2 != 0) {
      local_30 = 0;
      do {
        FUN_002a50f0(local_20,*(undefined4 *)(iVar6 + local_30 * 4));
        uVar1 = *(undefined8 *)(*(int *)(*(int *)(param_1 + 0x18) + local_30 * 4) + 4);
        iVar6 = *(int *)param_1;
        if ((uint)(*(int *)(param_1 + 4) - iVar6) >> 2 != 0) {
          uVar7 = 0;
          do {
            piVar2 = *(int **)(iVar6 + uVar7 * 4);
                    /* try { // try from 000f7f18 to 000f7f1a has its CatchHandler @ 000f8040 */
            (**(code **)(*piVar2 + 4))(piVar2,local_20,uVar1);
            iVar6 = *(int *)param_1;
            uVar7 = uVar7 + 1;
          } while (uVar7 < (uint)(*(int *)(param_1 + 4) - iVar6 >> 2));
        }
        if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
          LOCK();
          piVar2 = (int *)(local_20[0] + -4);
          iVar6 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_21);
          }
        }
        iVar6 = *(int *)(param_1 + 0x18);
        local_30 = local_30 + 1;
      } while (local_30 < (uint)(*(int *)(param_1 + 0x1c) - iVar6 >> 2));
    }
    *(int *)(param_1 + 0x1c) = iVar6;
    (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0xb8))
              (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  }
  uVar5 = (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0xb8))
                    (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  *(undefined4 *)(param_1 + 0x34) = uVar5;
  return;
}



/* 0x000e8050 RankData::RankData */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* RankData::RankData(std::string, double) */

void __thiscall RankData::RankData(RankData *this,undefined4 param_2,undefined8 param_3)

{
  *(undefined1 **)this = &DAT_0034a944;
                    /* try { // try from 000f8088 to 000f808c has its CatchHandler @ 000f80a0 */
  FUN_002a5160(this,param_2);
  *(undefined8 *)(this + 4) = param_3;
  return;
}



/* 0x000e80c0 AchievementData::AchievementData */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* AchievementData::AchievementData(std::string, double) */

void __thiscall
AchievementData::AchievementData(AchievementData *this,undefined4 param_2,undefined8 param_3)

{
  *(undefined1 **)this = &DAT_0034a944;
                    /* try { // try from 000f80f8 to 000f80fc has its CatchHandler @ 000f8110 */
  FUN_002a5160(this,param_2);
  *(undefined8 *)(this + 4) = param_3;
  return;
}



/* 0x000e8130 AchievementsManager::AchievementsManager */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* AchievementsManager::AchievementsManager() */

void __thiscall AchievementsManager::AchievementsManager(AchievementsManager *this)

{
  AchievementsManager *pAVar1;
  int iVar2;
  void *pvVar3;
  undefined4 local_44;
  undefined4 local_40;
  AchievementsManager *local_34;
  code *local_30;
  undefined4 local_2c;
  code *local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xf813b;
  *(undefined ***)(this + 0x24) = &PTR__MsgListener_0033cd28;
  iVar2 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  pAVar1 = this + 0x28;
  *(undefined4 *)this = 0;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  *(AchievementsManager **)(this + 0x28) = pAVar1;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(AchievementsManager **)(this + 0x2c) = pAVar1;
  this[0x30] = (AchievementsManager)0x1;
                    /* try { // try from 000f81c6 to 000f824a has its CatchHandler @ 000f8268 */
  pvVar3 = operator_new(0x14);
  if (pvVar3 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar3 + 8) = 0;
    *(undefined4 *)((int)pvVar3 + 0xc) = 0;
    *(undefined4 *)((int)pvVar3 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar3,pAVar1);
  local_30 = GotMsgUpdate;
  local_20 = 0;
  local_2c = 0;
  local_34 = this;
  local_24 = local_30;
  MsgReceiver::AddGeneralListener
            (&local_44,iVar2 + 0x34,this + 0x24,Msg<sys::msg::MsgUpdate>::myid,&local_34,pvVar3,0);
  *(undefined4 *)((int)pvVar3 + 0xc) = local_40;
  *(undefined4 *)((int)pvVar3 + 8) = local_44;
  *(int *)((int)pvVar3 + 0x10) = iVar2 + 0x34;
  return;
}



/* 0x000e82b0 AchievementsManager::~AchievementsManager */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* AchievementsManager::~AchievementsManager() */

void __thiscall AchievementsManager::~AchievementsManager(AchievementsManager *this)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  AchievementsManager *pAVar4;
  int iVar5;
  void *pvVar6;
  AchievementsManager *pAVar7;
  AchievementsManager *pAVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  
  pAVar8 = *(AchievementsManager **)(this + 0x28);
  pAVar7 = this + 0x28;
  *(undefined ***)(this + 0x24) = &PTR__MsgListener_0033cd28;
  if (pAVar8 != pAVar7) {
    do {
      while (iVar2 = *(int *)(pAVar8 + 0x10), *(int *)(iVar2 + 0x2c) != 0) {
        *(undefined1 *)(*(int *)(pAVar8 + 8) + 0x1c) = 1;
                    /* try { // try from 000f82f9 to 000f82fd has its CatchHandler @ 000f846c */
        pvVar6 = operator_new(0x10);
        if (pvVar6 != (void *)0xfffffff8) {
          iVar1 = *(int *)(pAVar8 + 0xc);
          *(int *)((int)pvVar6 + 8) = *(int *)(pAVar8 + 8);
          *(int *)((int)pvVar6 + 0xc) = iVar1;
        }
        FUN_0026a6c0(pvVar6,iVar2 + 0x24);
LAB_000f831b:
        pAVar8 = *(AchievementsManager **)pAVar8;
        if (pAVar8 == pAVar7) goto LAB_000f83f0;
      }
      iVar1 = iVar2 + 0x10;
      if (*(int *)(iVar2 + 0x14) == 0) goto LAB_000f831b;
      iVar5 = *(int *)(iVar2 + 0x14);
      iVar10 = iVar1;
      do {
        while (iVar11 = iVar5, *(int *)(pAVar8 + 0xc) <= *(int *)(iVar11 + 0x10)) {
          iVar5 = *(int *)(iVar11 + 8);
          iVar10 = iVar11;
          if (*(int *)(iVar11 + 8) == 0) goto LAB_000f835d;
        }
        piVar9 = (int *)(iVar11 + 0xc);
        iVar5 = *piVar9;
        iVar11 = iVar10;
      } while (*piVar9 != 0);
LAB_000f835d:
      if ((iVar1 == iVar11) || (*(int *)(pAVar8 + 0xc) < *(int *)(iVar11 + 0x10)))
      goto LAB_000f831b;
      pvVar6 = *(void **)(pAVar8 + 8);
      FUN_0026a6e0(pvVar6);
      operator_delete(pvVar6);
      if (*(int *)(iVar11 + 0x14) != iVar11 + 0x14) goto LAB_000f831b;
      pvVar6 = (void *)FUN_0026a230(iVar11,iVar1);
      if ((int *)((int)pvVar6 + 0x14) != *(int **)((int)pvVar6 + 0x14)) {
        piVar9 = *(int **)((int)pvVar6 + 0x14);
        while( true ) {
          piVar3 = (int *)*piVar9;
          operator_delete(piVar9);
          if ((int *)((int)pvVar6 + 0x14) == piVar3) break;
          piVar9 = piVar3;
        }
      }
      operator_delete(pvVar6);
      pAVar8 = *(AchievementsManager **)pAVar8;
      *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + -1;
    } while (pAVar8 != pAVar7);
LAB_000f83f0:
    pAVar8 = *(AchievementsManager **)(this + 0x28);
    if (pAVar8 != pAVar7) {
      while( true ) {
        pAVar4 = *(AchievementsManager **)pAVar8;
        operator_delete(pAVar8);
        if (pAVar4 == pAVar7) break;
        pAVar8 = pAVar4;
      }
    }
  }
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  *(AchievementsManager **)(this + 0x28) = pAVar7;
  *(AchievementsManager **)(this + 0x2c) = pAVar7;
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x18));
  }
  if (*(void **)(this + 0xc) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xc));
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return;
}



/* 0x000e84d0 AchievementsManager::addAdapter */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* AchievementsManager::addAdapter(AchievementAdapter*) */

void __thiscall
AchievementsManager::addAdapter(AchievementsManager *this,AchievementAdapter *param_1)

{
  undefined4 *puVar1;
  void *__dest;
  undefined4 *__src;
  uint uVar2;
  void *__dest_00;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  
  __src = *(undefined4 **)(this + 4);
  if (__src == *(undefined4 **)(this + 8)) {
    uVar2 = (int)__src - *(int *)this >> 2;
    uVar5 = 4;
    if (uVar2 != 0) {
      uVar5 = 0xfffffffc;
      if ((uVar2 <= uVar2 * 2) && (uVar2 * 2 < 0x40000000)) {
        uVar5 = uVar2 * 8;
      }
    }
    __dest_00 = operator_new(uVar5);
    puVar1 = (undefined4 *)((int)__dest_00 + uVar2 * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
    }
    sVar3 = 0;
    iVar4 = (int)__src - (int)*(void **)this >> 2;
    if (iVar4 != 0) {
      sVar3 = iVar4 * 4;
      memmove(__dest_00,*(void **)this,sVar3);
    }
    __dest = (void *)((int)__dest_00 + sVar3 + 4);
    sVar3 = 0;
    iVar4 = *(int *)(this + 4) - (int)__src >> 2;
    if (iVar4 != 0) {
      sVar3 = iVar4 * 4;
      memmove(__dest,__src,sVar3);
    }
    if (*(void **)this != (void *)0x0) {
      operator_delete(*(void **)this);
    }
    *(size_t *)(this + 4) = (int)__dest + sVar3;
    *(void **)this = __dest_00;
    *(uint *)(this + 8) = uVar5 + (int)__dest_00;
  }
  else {
    if (__src == (undefined4 *)0x0) {
      iVar4 = 0;
    }
    else {
      *__src = param_1;
      iVar4 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar4 + 4;
  }
  return;
}



/* 0x000e8610 AchievementsManager::setLeaderboard */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* AchievementsManager::setLeaderboard(std::string const&, double) */

void __thiscall
AchievementsManager::setLeaderboard(AchievementsManager *this,string *param_1,double param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *__src;
  RankData *pRVar3;
  void *__dest;
  uint uVar4;
  void *__dest_00;
  uint uVar5;
  int iVar6;
  size_t __n;
  size_t __n_00;
  undefined1 local_22;
  undefined1 local_21;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0xf8619;
  FUN_002a5b70(local_20,*(undefined4 *)param_1,&local_22);
                    /* try { // try from 000f8658 to 000f865c has its CatchHandler @ 000f87c4 */
  pRVar3 = operator_new(0xc);
                    /* try { // try from 000f8676 to 000f867a has its CatchHandler @ 000f87e5 */
  RankData::RankData(pRVar3,local_20,param_2);
  if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_20[0] + -4);
    iVar6 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_21);
    }
  }
  __src = *(undefined4 **)(this + 0x10);
  if (__src == *(undefined4 **)(this + 0x14)) {
    uVar4 = (int)__src - *(int *)(this + 0xc) >> 2;
    uVar5 = 4;
    if (uVar4 != 0) {
      uVar5 = 0xfffffffc;
      if ((uVar4 <= uVar4 * 2) && (uVar4 * 2 < 0x40000000)) {
        uVar5 = uVar4 * 8;
      }
    }
    __dest = operator_new(uVar5);
    puVar2 = (undefined4 *)((int)__dest + uVar4 * 4);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = pRVar3;
    }
    __n = 0;
    iVar6 = (int)__src - (int)*(void **)(this + 0xc) >> 2;
    if (iVar6 != 0) {
      __n = iVar6 * 4;
      memmove(__dest,*(void **)(this + 0xc),__n);
    }
    __n_00 = 0;
    __dest_00 = (void *)((int)__dest + __n + 4);
    iVar6 = *(int *)(this + 0x10) - (int)__src >> 2;
    if (iVar6 != 0) {
      __n_00 = iVar6 * 4;
      memmove(__dest_00,__src,__n_00);
    }
    if (*(void **)(this + 0xc) != (void *)0x0) {
      operator_delete(*(void **)(this + 0xc));
    }
    *(size_t *)(this + 0x10) = __n_00 + (int)__dest_00;
    *(void **)(this + 0xc) = __dest;
    *(uint *)(this + 0x14) = uVar5 + (int)__dest;
  }
  else {
    if (__src == (undefined4 *)0x0) {
      iVar6 = 0;
    }
    else {
      *__src = pRVar3;
      iVar6 = *(int *)(this + 0x10);
    }
    *(int *)(this + 0x10) = iVar6 + 4;
  }
  return;
}



/* 0x000e8810 AchievementsManager::setAchievement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* AchievementsManager::setAchievement(std::string const&, double) */

void __thiscall
AchievementsManager::setAchievement(AchievementsManager *this,string *param_1,double param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *__src;
  AchievementData *pAVar3;
  void *__dest;
  uint uVar4;
  void *__dest_00;
  uint uVar5;
  int iVar6;
  size_t __n;
  size_t __n_00;
  undefined1 local_22;
  undefined1 local_21;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0xf8819;
  FUN_002a5b70(local_20,*(undefined4 *)param_1,&local_22);
                    /* try { // try from 000f8858 to 000f885c has its CatchHandler @ 000f89c4 */
  pAVar3 = operator_new(0xc);
                    /* try { // try from 000f8876 to 000f887a has its CatchHandler @ 000f89e5 */
  AchievementData::AchievementData(pAVar3,local_20,param_2);
  if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_20[0] + -4);
    iVar6 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_21);
    }
  }
  __src = *(undefined4 **)(this + 0x1c);
  if (__src == *(undefined4 **)(this + 0x20)) {
    uVar4 = (int)__src - *(int *)(this + 0x18) >> 2;
    uVar5 = 4;
    if (uVar4 != 0) {
      uVar5 = 0xfffffffc;
      if ((uVar4 <= uVar4 * 2) && (uVar4 * 2 < 0x40000000)) {
        uVar5 = uVar4 * 8;
      }
    }
    __dest = operator_new(uVar5);
    puVar2 = (undefined4 *)((int)__dest + uVar4 * 4);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = pAVar3;
    }
    __n = 0;
    iVar6 = (int)__src - (int)*(void **)(this + 0x18) >> 2;
    if (iVar6 != 0) {
      __n = iVar6 * 4;
      memmove(__dest,*(void **)(this + 0x18),__n);
    }
    __n_00 = 0;
    __dest_00 = (void *)((int)__dest + __n + 4);
    iVar6 = *(int *)(this + 0x1c) - (int)__src >> 2;
    if (iVar6 != 0) {
      __n_00 = iVar6 * 4;
      memmove(__dest_00,__src,__n_00);
    }
    if (*(void **)(this + 0x18) != (void *)0x0) {
      operator_delete(*(void **)(this + 0x18));
    }
    *(size_t *)(this + 0x1c) = __n_00 + (int)__dest_00;
    *(void **)(this + 0x18) = __dest;
    *(uint *)(this + 0x20) = uVar5 + (int)__dest;
  }
  else {
    if (__src == (undefined4 *)0x0) {
      iVar6 = 0;
    }
    else {
      *__src = pAVar3;
      iVar6 = *(int *)(this + 0x1c);
    }
    *(int *)(this + 0x1c) = iVar6 + 4;
  }
  return;
}



/* 0x000e8a10 AchievementsManager::showAchievements */

/* AchievementsManager::showAchievements() */

void __thiscall AchievementsManager::showAchievements(AchievementsManager *this)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)this;
  if (((uint)((int)*(undefined4 **)(this + 4) - (int)puVar1) >> 2 != 0) &&
     (puVar1 != *(undefined4 **)(this + 4))) {
    (**(code **)(*(int *)*puVar1 + 8))((int *)*puVar1);
  }
  return;
}



/* 0x000e8a40 AchievementsManager::showLeaderboard */

/* AchievementsManager::showLeaderboard() */

void __thiscall AchievementsManager::showLeaderboard(AchievementsManager *this)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)this;
  if (((uint)((int)*(undefined4 **)(this + 4) - (int)puVar1) >> 2 != 0) &&
     (puVar1 != *(undefined4 **)(this + 4))) {
    (**(code **)(*(int *)*puVar1 + 0x10))((int *)*puVar1);
  }
  return;
}



/* 0x000e8a70 AchievementsManager::showHome */

/* AchievementsManager::showHome() */

void __thiscall AchievementsManager::showHome(AchievementsManager *this)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)this;
  if (((uint)((int)*(undefined4 **)(this + 4) - (int)puVar1) >> 2 != 0) &&
     (puVar1 != *(undefined4 **)(this + 4))) {
    (**(code **)(*(int *)*puVar1 + 0x14))((int *)*puVar1);
  }
  return;
}



/* 0x000e8ab0 FS::Reader::close */

/* FS::Reader::close() */

void FS::Reader::close(void)

{
  return;
}



/* 0x000e8ac0 FS::Reader::~Reader */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* FS::Reader::~Reader() */

void __thiscall FS::Reader::~Reader(Reader *this)

{
  *(undefined ***)this = &PTR__Reader_0033d748;
  close();
  return;
}



/* 0x000e8af0 FS::Reader::~Reader */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* FS::Reader::~Reader() */

void __thiscall FS::Reader::~Reader(Reader *this)

{
  ~Reader(this);
  operator_delete(this);
  return;
}



/* 0x000e8b20 FS::Reader::Reader */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* FS::Reader::Reader() */

void __thiscall FS::Reader::Reader(Reader *this)

{
  this[4] = (Reader)0x0;
  *(undefined ***)this = &PTR__Reader_0033d748;
  return;
}



/* 0x000e8b40 FS::Reader::error */

/* FS::Reader::error() */

Reader __thiscall FS::Reader::error(Reader *this)

{
  return this[4];
}



/* 0x000e8b50 FS::ReaderBuffer::close */

/* FS::ReaderBuffer::close() */

void FS::ReaderBuffer::close(void)

{
  return;
}



/* 0x000e8b60 FS::ReaderBuffer::readi8 */

/* FS::ReaderBuffer::readi8() */

undefined1 __thiscall FS::ReaderBuffer::readi8(ReaderBuffer *this)

{
  undefined1 uVar1;
  
  uVar1 = *(undefined1 *)(*(int *)(this + 8) + *(int *)(this + 0x10));
  *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
  return uVar1;
}



/* 0x000e8b80 FS::ReaderBuffer::readi16 */

/* FS::ReaderBuffer::readi16() */

undefined2 __thiscall FS::ReaderBuffer::readi16(ReaderBuffer *this)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0x10);
  uVar1 = *(undefined1 *)(*(int *)(this + 8) + iVar3);
  uVar2 = *(undefined1 *)(*(int *)(this + 8) + 1 + iVar3);
  *(int *)(this + 0x10) = iVar3 + 2;
  return CONCAT11(uVar1,uVar2);
}



/* 0x000e8bb0 FS::ReaderBuffer::readi32 */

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
  iVar6 = *(int *)(this + 8);
  bVar1 = *(byte *)(iVar6 + iVar5);
  bVar2 = *(byte *)(iVar6 + 3 + iVar5);
  bVar3 = *(byte *)(iVar6 + 1 + iVar5);
  bVar4 = *(byte *)(iVar6 + 2 + iVar5);
  *(int *)(this + 0x10) = iVar5 + 4;
  return (uint)bVar2 | (uint)bVar1 << 0x18 | (uint)bVar3 << 0x10 | (uint)bVar4 << 8;
}



/* 0x000e8bf0 FS::ReaderBuffer::readu8 */

/* FS::ReaderBuffer::readu8() */

void __thiscall FS::ReaderBuffer::readu8(ReaderBuffer *this)

{
  (**(code **)(*(int *)this + 0xc))(this);
  return;
}



/* 0x000e8c10 FS::ReaderBuffer::readu16 */

/* FS::ReaderBuffer::readu16() */

void __thiscall FS::ReaderBuffer::readu16(ReaderBuffer *this)

{
  (**(code **)(*(int *)this + 0x10))(this);
  return;
}



/* 0x000e8c30 FS::ReaderBuffer::readu32 */

/* FS::ReaderBuffer::readu32() */

void __thiscall FS::ReaderBuffer::readu32(ReaderBuffer *this)

{
  (**(code **)(*(int *)this + 0x14))(this);
  return;
}



/* 0x000e8c50 FS::ReaderBuffer::readf32 */

/* FS::ReaderBuffer::readf32() */

longdouble __thiscall FS::ReaderBuffer::readf32(ReaderBuffer *this)

{
  float fVar1;
  
  fVar1 = (float)(**(code **)(*(int *)this + 0x14))(this);
  return (longdouble)fVar1;
}



/* 0x000e8c70 FS::ReaderBuffer::seek */

/* FS::ReaderBuffer::seek(unsigned long) */

void __thiscall FS::ReaderBuffer::seek(ReaderBuffer *this,ulong param_1)

{
  *(ulong *)(this + 0x10) = param_1;
  return;
}



/* 0x000e8c80 FS::ReaderBuffer::tell */

/* FS::ReaderBuffer::tell() */

undefined4 __thiscall FS::ReaderBuffer::tell(ReaderBuffer *this)

{
  return *(undefined4 *)(this + 0x10);
}



/* 0x000e8c90 FS::ReaderBuffer::filesize */

/* FS::ReaderBuffer::filesize() */

undefined4 __thiscall FS::ReaderBuffer::filesize(ReaderBuffer *this)

{
  return *(undefined4 *)(this + 0xc);
}



/* 0x000e8ca0 FS::ReaderBuffer::~ReaderBuffer */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* FS::ReaderBuffer::~ReaderBuffer() */

void __thiscall FS::ReaderBuffer::~ReaderBuffer(ReaderBuffer *this)

{
  *(undefined ***)this = &PTR__ReaderBuffer_0033d7a8;
  if ((this[5] != (ReaderBuffer)0x0) && (*(void **)(this + 8) != (void *)0x0)) {
    operator_delete__(*(void **)(this + 8));
  }
  Reader::~Reader((Reader *)this);
  return;
}



/* 0x000e8cf0 FS::ReaderBuffer::~ReaderBuffer */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* FS::ReaderBuffer::~ReaderBuffer() */

void __thiscall FS::ReaderBuffer::~ReaderBuffer(ReaderBuffer *this)

{
  ~ReaderBuffer(this);
  operator_delete(this);
  return;
}



/* 0x000e8d20 FS::ReaderBuffer::read */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* FS::ReaderBuffer::read(unsigned char*, unsigned long) */

void __thiscall FS::ReaderBuffer::read(ReaderBuffer *this,uchar *param_1,ulong param_2)

{
  memcpy(param_1,(void *)(*(int *)(this + 8) + *(int *)(this + 0x10)),param_2);
  *(ulong *)(this + 0x10) = *(int *)(this + 0x10) + param_2;
  return;
}



/* 0x000e8d60 FS::ReaderBuffer::Init */

/* FS::ReaderBuffer::Init(unsigned char const*, unsigned long, bool) */

void __thiscall FS::ReaderBuffer::Init(ReaderBuffer *this,uchar *param_1,ulong param_2,bool param_3)

{
  *(uchar **)(this + 8) = param_1;
  *(ulong *)(this + 0xc) = param_2;
  *(undefined4 *)(this + 0x10) = 0;
  this[5] = (ReaderBuffer)param_3;
  return;
}



/* 0x000e8d90 FS::ReaderBuffer::ReaderBuffer */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* FS::ReaderBuffer::ReaderBuffer(unsigned char const*, unsigned long, bool) */

void __thiscall
FS::ReaderBuffer::ReaderBuffer(ReaderBuffer *this,uchar *param_1,ulong param_2,bool param_3)

{
  Reader::Reader((Reader *)this);
  *(undefined ***)this = &PTR__ReaderBuffer_0033d7a8;
                    /* try { // try from 000f8dd9 to 000f8ddd has its CatchHandler @ 000f8de6 */
  Init(this,param_1,param_2,param_3);
  return;
}



/* 0x000e8e00 FS::ReaderBuffer::readfx32 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* FS::ReaderBuffer::readfx32() */

longdouble __thiscall FS::ReaderBuffer::readfx32(ReaderBuffer *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0x14))(this);
  return (longdouble)((double)iVar1 * 1.52587890625e-05);
}



/* 0x000e8e40 FS::ReaderBuffer::readf64 */

/* FS::ReaderBuffer::readf64() */

longdouble __thiscall FS::ReaderBuffer::readf64(ReaderBuffer *this)

{
  double dVar1;
  
  dVar1 = *(double *)(*(int *)(this + 8) + *(int *)(this + 0x10));
  *(int *)(this + 0x10) = *(int *)(this + 0x10) + 8;
  return (longdouble)dVar1;
}



/* 0x000e8e60 FS::ReaderFile::ReaderFile */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* FS::ReaderFile::ReaderFile(char const*) */

void __thiscall FS::ReaderFile::ReaderFile(ReaderFile *this,char *param_1)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  uchar *puVar4;
  ulong uVar5;
  File local_38 [40];
  undefined4 uStack_10;
  
  uStack_10 = 0xf8e68;
  ReaderBuffer::ReaderBuffer((ReaderBuffer *)this,(uchar *)0x0,0,false);
  *(undefined ***)this = &PTR__ReaderFile_0033cf68;
                    /* try { // try from 000f8eb8 to 000f8ebc has its CatchHandler @ 000f8f43 */
  sys::File::File(local_38,param_1,false);
                    /* try { // try from 000f8ec4 to 000f8f2e has its CatchHandler @ 000f8f55 */
  cVar1 = sys::File::IsOpened(local_38);
  if (cVar1 != '\0') {
    uVar3 = sys::File::FileSize(local_38);
    puVar4 = operator_new__(uVar3);
    bVar2 = (bool)sys::File::FileSize(local_38);
    sys::File::Read((char *)local_38,(uint)puVar4,bVar2);
    uVar5 = sys::File::FileSize(local_38);
    ReaderBuffer::Init((ReaderBuffer *)this,puVar4,uVar5,true);
  }
                    /* try { // try from 000f8f36 to 000f8f3a has its CatchHandler @ 000f8f43 */
  sys::File::~File(local_38);
  return;
}



/* 0x000e9920 std::map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>::operator[] */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::map<sys::res::KeyType, std::vector<sys::res::KeyFrameBase*,
   std::allocator<sys::res::KeyFrameBase*> >, std::less<sys::res::KeyType>,
   std::allocator<std::pair<sys::res::KeyType const, std::vector<sys::res::KeyFrameBase*,
   std::allocator<sys::res::KeyFrameBase*> > > > >::operator[](sys::res::KeyType const&) */

map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
* __thiscall
std::
map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
::operator[](map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
             *this,KeyType *param_1)

{
  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
  *pmVar1;
  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
  *pmVar2;
  int iVar3;
  int iVar4;
  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
  *pmVar5;
  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
  *pmVar6;
  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
  *pmVar7;
  bool bVar8;
  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
  *pmVar9;
  
  pmVar9 = *(map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
             **)(this + 8);
  pmVar1 = this + 4;
  iVar3 = *(int *)param_1;
  if (pmVar9 == (map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                 *)0x0) {
LAB_000f9a30:
    if ((*(int *)(this + 0x14) == 0) ||
       (pmVar7 = *(map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                   **)(this + 0x10), iVar3 <= *(int *)(pmVar7 + 0x10))) {
      if (pmVar9 == (map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                     *)0x0) {
        pmVar9 = pmVar1;
LAB_000f9b34:
        if (*(map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
              **)(this + 0xc) != pmVar9) {
          pmVar6 = (map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                    *)FUN_0026a090(pmVar9);
          iVar4 = *(int *)(pmVar6 + 0x10);
          goto joined_r0x000f9b2a;
        }
      }
      else {
        while( true ) {
          iVar4 = *(int *)(pmVar9 + 0x10);
          if (iVar3 < iVar4) {
            pmVar7 = *(map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                       **)(pmVar9 + 8);
          }
          else {
            pmVar7 = *(map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                       **)(pmVar9 + 0xc);
          }
          if (pmVar7 == (map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                         *)0x0) break;
          pmVar9 = pmVar7;
        }
        pmVar6 = pmVar9;
        if (iVar3 < iVar4) goto LAB_000f9b34;
joined_r0x000f9b2a:
        if (iVar3 <= iVar4) goto LAB_000f9a20;
      }
      pmVar6 = pmVar9;
      if (pmVar9 == (map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                     *)0x0) {
        pmVar6 = (map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                  *)0x0;
        goto LAB_000f9a20;
      }
    }
    else {
LAB_000f9a7d:
      pmVar6 = pmVar7;
    }
    if (pmVar1 == pmVar6) {
LAB_000f99bf:
      bVar8 = true;
      pmVar9 = pmVar6;
    }
    else {
      bVar8 = iVar3 < *(int *)(pmVar6 + 0x10);
      pmVar9 = pmVar6;
    }
  }
  else {
    pmVar7 = pmVar9;
    pmVar5 = pmVar1;
    do {
      while (pmVar6 = pmVar7, *(int *)(pmVar6 + 0x10) < iVar3) {
        pmVar2 = pmVar6 + 0xc;
        pmVar7 = *(map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                   **)pmVar2;
        pmVar6 = pmVar5;
        if (*(map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
              **)pmVar2 ==
            (map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
             *)0x0) goto LAB_000f996d;
      }
      pmVar7 = *(map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                 **)(pmVar6 + 8);
      pmVar5 = pmVar6;
    } while (*(map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
               **)(pmVar6 + 8) !=
             (map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
              *)0x0);
LAB_000f996d:
    if (pmVar1 == pmVar6) goto LAB_000f9a30;
    if (*(int *)(pmVar6 + 0x10) <= iVar3) goto LAB_000f9a20;
    pmVar7 = *(map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
               **)(this + 0xc);
    if (pmVar7 != pmVar6) {
      pmVar5 = (map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                *)FUN_0026a090(pmVar6);
      if (iVar3 <= *(int *)(pmVar5 + 0x10)) {
        while( true ) {
          iVar4 = *(int *)(pmVar9 + 0x10);
          if (iVar3 < iVar4) {
            pmVar5 = *(map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                       **)(pmVar9 + 8);
          }
          else {
            pmVar5 = *(map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                       **)(pmVar9 + 0xc);
          }
          if (pmVar5 == (map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                         *)0x0) break;
          pmVar9 = pmVar5;
        }
        pmVar6 = pmVar9;
        if (iVar3 < iVar4) {
          if (pmVar7 == pmVar9) goto LAB_000f9a7d;
          pmVar6 = (map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                    *)FUN_0026a090(pmVar9);
          iVar4 = *(int *)(pmVar6 + 0x10);
        }
        goto joined_r0x000f9b2a;
      }
      pmVar7 = pmVar5;
      if (*(int *)(pmVar5 + 0xc) == 0) goto LAB_000f9a7d;
      goto LAB_000f99bf;
    }
    bVar8 = true;
    pmVar9 = pmVar6;
  }
  pmVar6 = operator_new(0x20);
  if (pmVar6 != (map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                 *)0xfffffff0) {
    *(int *)(pmVar6 + 0x10) = iVar3;
    *(undefined4 *)(pmVar6 + 0x14) = 0;
    *(undefined4 *)(pmVar6 + 0x18) = 0;
    *(undefined4 *)(pmVar6 + 0x1c) = 0;
  }
  FUN_0026a0d0(bVar8,pmVar6,pmVar9,pmVar1);
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
LAB_000f9a20:
  return pmVar6 + 0x14;
}



/* 0x000e9de0 std::vector<sys::Ref<sys::gfx::AENested>,std::allocator<sys::Ref<sys::gfx::AENested>>>::~vector */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::vector<sys::Ref<sys::gfx::AENested>, std::allocator<sys::Ref<sys::gfx::AENested> >
   >::~vector() */

void __thiscall
std::vector<sys::Ref<sys::gfx::AENested>,std::allocator<sys::Ref<sys::gfx::AENested>>>::~vector
          (vector<sys::Ref<sys::gfx::AENested>,std::allocator<sys::Ref<sys::gfx::AENested>>> *this)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  
  piVar4 = *(int **)(this + 4);
  piVar1 = *(int **)this;
  if (piVar4 == piVar1) goto LAB_000f9f4e;
  piVar5 = (int *)*piVar1;
  uVar6 = (uint)((int)piVar4 + (-4 - (int)piVar1)) >> 2 & 3;
  if (piVar5 != (int *)0x0) {
    iVar2 = piVar5[1];
    piVar5[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      (**(code **)(*piVar5 + 4))(piVar5);
    }
    *piVar1 = 0;
  }
  piVar5 = piVar1 + 1;
  if (piVar4 != piVar5) {
    if (uVar6 != 0) {
      if (uVar6 != 1) {
        if (uVar6 != 2) {
          piVar3 = (int *)*piVar5;
          if (piVar3 != (int *)0x0) {
            iVar2 = piVar3[1];
            piVar3[1] = iVar2 + -1;
            if (iVar2 + -1 == 0) {
              (**(code **)(*piVar3 + 4))(piVar3);
            }
            *piVar5 = 0;
          }
          piVar5 = piVar1 + 2;
        }
        piVar1 = (int *)*piVar5;
        if (piVar1 != (int *)0x0) {
          iVar2 = piVar1[1];
          piVar1[1] = iVar2 + -1;
          if (iVar2 + -1 == 0) {
            (**(code **)(*piVar1 + 4))(piVar1);
          }
          *piVar5 = 0;
        }
        piVar5 = piVar5 + 1;
      }
      piVar1 = (int *)*piVar5;
      if (piVar1 != (int *)0x0) {
        iVar2 = piVar1[1];
        piVar1[1] = iVar2 + -1;
        if (iVar2 + -1 == 0) {
          (**(code **)(*piVar1 + 4))(piVar1);
        }
        *piVar5 = 0;
      }
      piVar5 = piVar5 + 1;
      if (piVar4 == piVar5) goto LAB_000f9f47;
    }
    do {
      piVar1 = (int *)*piVar5;
      if (piVar1 != (int *)0x0) {
        iVar2 = piVar1[1];
        piVar1[1] = iVar2 + -1;
        if (iVar2 + -1 == 0) {
                    /* try { // try from 000f9ec8 to 000f9f9f has its CatchHandler @ 000f9fa5 */
          (**(code **)(*piVar1 + 4))(piVar1);
        }
        *piVar5 = 0;
      }
      piVar1 = (int *)piVar5[1];
      if (piVar1 != (int *)0x0) {
        iVar2 = piVar1[1];
        piVar1[1] = iVar2 + -1;
        if (iVar2 + -1 == 0) {
          (**(code **)(*piVar1 + 4))(piVar1);
        }
        piVar5[1] = 0;
      }
      piVar1 = (int *)piVar5[2];
      if (piVar1 != (int *)0x0) {
        iVar2 = piVar1[1];
        piVar1[1] = iVar2 + -1;
        if (iVar2 + -1 == 0) {
          (**(code **)(*piVar1 + 4))(piVar1);
        }
        piVar5[2] = 0;
      }
      piVar1 = (int *)piVar5[3];
      if (piVar1 != (int *)0x0) {
        iVar2 = piVar1[1];
        piVar1[1] = iVar2 + -1;
        if (iVar2 + -1 == 0) {
          (**(code **)(*piVar1 + 4))(piVar1);
        }
        piVar5[3] = 0;
      }
      piVar5 = piVar5 + 4;
    } while (piVar4 != piVar5);
  }
LAB_000f9f47:
  piVar4 = *(int **)this;
LAB_000f9f4e:
  if (piVar4 != (int *)0x0) {
    operator_delete(piVar4);
  }
  return;
}



/* 0x000ead20 math::MtxMtxFunct<float,4,4,4>::Multiply */

/* math::MtxMtxFunct<float, 4, 4, 4>::Multiply(float*, float const*, float const*) */

void math::MtxMtxFunct<float,4,4,4>::Multiply(float *param_1,float *param_2,float *param_3)

{
  *param_1 = param_2[1] * param_3[4] + *param_2 * *param_3 +
             param_2[3] * param_3[0xc] + param_2[2] * param_3[8];
  param_1[1] = param_2[1] * param_3[5] + *param_2 * param_3[1] +
               param_2[3] * param_3[0xd] + param_2[2] * param_3[9];
  param_1[2] = param_2[1] * param_3[6] + *param_2 * param_3[2] +
               param_2[3] * param_3[0xe] + param_2[2] * param_3[10];
  param_1[3] = param_2[1] * param_3[7] + *param_2 * param_3[3] +
               param_2[3] * param_3[0xf] + param_2[2] * param_3[0xb];
  param_1[4] = param_2[5] * param_3[4] + param_2[4] * *param_3 +
               param_2[7] * param_3[0xc] + param_2[6] * param_3[8];
  param_1[5] = param_2[5] * param_3[5] + param_2[4] * param_3[1] +
               param_2[7] * param_3[0xd] + param_2[6] * param_3[9];
  param_1[6] = param_2[5] * param_3[6] + param_2[4] * param_3[2] +
               param_2[7] * param_3[0xe] + param_2[6] * param_3[10];
  param_1[7] = param_2[5] * param_3[7] + param_2[4] * param_3[3] +
               param_2[7] * param_3[0xf] + param_2[6] * param_3[0xb];
  param_1[8] = param_2[9] * param_3[4] + param_2[8] * *param_3 +
               param_2[0xb] * param_3[0xc] + param_2[10] * param_3[8];
  param_1[9] = param_2[9] * param_3[5] + param_2[8] * param_3[1] +
               param_2[0xb] * param_3[0xd] + param_2[10] * param_3[9];
  param_1[10] = param_2[9] * param_3[6] + param_2[8] * param_3[2] +
                param_2[0xb] * param_3[0xe] + param_2[10] * param_3[10];
  param_1[0xb] = param_2[9] * param_3[7] + param_2[8] * param_3[3] +
                 param_2[0xb] * param_3[0xf] + param_2[10] * param_3[0xb];
  param_1[0xc] = param_2[0xd] * param_3[4] + param_2[0xc] * *param_3 +
                 param_2[0xf] * param_3[0xc] + param_2[0xe] * param_3[8];
  param_1[0xd] = param_2[0xd] * param_3[5] + param_2[0xc] * param_3[1] +
                 param_2[0xf] * param_3[0xd] + param_2[0xe] * param_3[9];
  param_1[0xe] = param_2[0xd] * param_3[6] + param_2[0xc] * param_3[2] +
                 param_2[0xf] * param_3[0xe] + param_2[0xe] * param_3[10];
  param_1[0xf] = param_2[0xd] * param_3[7] + param_2[0xc] * param_3[3] +
                 param_2[0xf] * param_3[0xf] + param_2[0xe] * param_3[0xb];
  return;
}



/* 0x000ecfe0 std::vector<sys::Ref<sys::gfx::AENested>,std::allocator<sys::Ref<sys::gfx::AENested>>>::_M_insert_aux */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::vector<sys::Ref<sys::gfx::AENested>, std::allocator<sys::Ref<sys::gfx::AENested> >
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<sys::Ref<sys::gfx::AENested>*,
   std::vector<sys::Ref<sys::gfx::AENested>, std::allocator<sys::Ref<sys::gfx::AENested> > > >,
   sys::Ref<sys::gfx::AENested> const&) */

void __thiscall
std::vector<sys::Ref<sys::gfx::AENested>,std::allocator<sys::Ref<sys::gfx::AENested>>>::
_M_insert_aux(vector<sys::Ref<sys::gfx::AENested>,std::allocator<sys::Ref<sys::gfx::AENested>>>
              *this,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  uint local_30;
  
  local_40 = *(int **)(this + 4);
  if (local_40 != *(int **)(this + 8)) {
    if (local_40 != (int *)0x0) {
      iVar5 = local_40[-1];
      *local_40 = iVar5;
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
    }
    *(int **)(this + 4) = local_40 + 1;
    param_3 = (int *)*param_3;
    if (param_3 != (int *)0x0) {
      param_3[1] = param_3[1] + 1;
    }
    piVar4 = local_40 + -1;
    iVar5 = (int)piVar4 - (int)param_2 >> 2;
    if (0 < iVar5) {
      piVar3 = (int *)*piVar4;
      uVar7 = iVar5 - 1U & 3;
      if (piVar3 != (int *)0x0) {
        iVar6 = piVar3[1];
        piVar3[1] = iVar6 + -1;
        if (iVar6 + -1 == 0) {
          (**(code **)(*piVar3 + 4))(piVar3);
        }
        *piVar4 = 0;
      }
      iVar6 = piVar4[-1];
      *piVar4 = iVar6;
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
      iVar6 = iVar5 + -1;
      if (iVar6 != 0) {
        piVar3 = piVar4;
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              piVar1 = (int *)local_40[-2];
              piVar3 = local_40 + -2;
              if (piVar1 != (int *)0x0) {
                iVar6 = piVar1[1];
                piVar1[1] = iVar6 + -1;
                if (iVar6 + -1 == 0) {
                  (**(code **)(*piVar1 + 4))(piVar1);
                }
                *piVar3 = 0;
              }
              iVar6 = piVar4[-2];
              *piVar3 = iVar6;
              if (iVar6 != 0) {
                *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
              }
              iVar6 = iVar5 + -2;
            }
            piVar1 = (int *)piVar3[-1];
            piVar3 = piVar3 + -1;
            if (piVar1 != (int *)0x0) {
              iVar2 = piVar1[1];
              piVar1[1] = iVar2 + -1;
              if (iVar2 + -1 == 0) {
                (**(code **)(*piVar1 + 4))(piVar1);
              }
              *piVar3 = 0;
            }
            iVar2 = piVar4[(iVar6 + -1) - iVar5];
            *piVar3 = iVar2;
            if (iVar2 != 0) {
              *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
            }
            iVar6 = iVar6 + -1;
          }
          piVar1 = (int *)piVar3[-1];
          piVar3 = piVar3 + -1;
          if (piVar1 != (int *)0x0) {
            iVar2 = piVar1[1];
            piVar1[1] = iVar2 + -1;
            if (iVar2 + -1 == 0) {
              (**(code **)(*piVar1 + 4))(piVar1);
            }
            *piVar3 = 0;
          }
          iVar2 = piVar4[(iVar6 + -1) - iVar5];
          *piVar3 = iVar2;
          if (iVar2 != 0) {
            *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
          }
          iVar6 = iVar6 + -1;
          if (iVar6 == 0) goto LAB_000fd242;
        }
        do {
          piVar1 = (int *)piVar3[-1];
          if (piVar1 != (int *)0x0) {
            iVar2 = piVar1[1];
            piVar1[1] = iVar2 + -1;
            if (iVar2 + -1 == 0) {
                    /* try { // try from 000fd168 to 000fd21a has its CatchHandler @ 000fd8de */
              (**(code **)(*piVar1 + 4))(piVar1);
            }
            piVar3[-1] = 0;
          }
          iVar2 = piVar4[(iVar6 + -1) - iVar5];
          piVar3[-1] = iVar2;
          if (iVar2 != 0) {
            *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
          }
          piVar1 = (int *)piVar3[-2];
          if (piVar1 != (int *)0x0) {
            iVar2 = piVar1[1];
            piVar1[1] = iVar2 + -1;
            if (iVar2 + -1 == 0) {
              (**(code **)(*piVar1 + 4))(piVar1);
            }
            piVar3[-2] = 0;
          }
          iVar2 = piVar4[(iVar6 + -2) - iVar5];
          piVar3[-2] = iVar2;
          if (iVar2 != 0) {
            *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
          }
          piVar1 = (int *)piVar3[-3];
          if (piVar1 != (int *)0x0) {
            iVar2 = piVar1[1];
            piVar1[1] = iVar2 + -1;
            if (iVar2 + -1 == 0) {
              (**(code **)(*piVar1 + 4))(piVar1);
            }
            piVar3[-3] = 0;
          }
          iVar2 = piVar4[(iVar6 + -3) - iVar5];
          piVar3[-3] = iVar2;
          if (iVar2 != 0) {
            *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
          }
          piVar1 = (int *)piVar3[-4];
          if (piVar1 != (int *)0x0) {
            iVar2 = piVar1[1];
            piVar1[1] = iVar2 + -1;
            if (iVar2 + -1 == 0) {
              (**(code **)(*piVar1 + 4))(piVar1);
            }
            piVar3[-4] = 0;
          }
          iVar2 = piVar4[(iVar6 + -4) - iVar5];
          piVar3[-4] = iVar2;
          if (iVar2 != 0) {
            *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
          }
          iVar6 = iVar6 + -4;
          piVar3 = piVar3 + -4;
        } while (iVar6 != 0);
      }
    }
LAB_000fd242:
    piVar4 = (int *)*param_2;
    if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 + -1 == 0)) {
                    /* try { // try from 000fd28d to 000fd2cf has its CatchHandler @ 000fd8de */
      (**(code **)(*piVar4 + 4))(piVar4);
    }
    *param_2 = (int)param_3;
    if (param_3 == (int *)0x0) {
      return;
    }
    if (param_3[1] == 0) {
      (**(code **)(*param_3 + 4))(param_3);
      return;
    }
    return;
  }
  local_3c = *(int **)this;
  local_30 = (int)local_40 - (int)local_3c >> 2;
  if (local_30 == 0) {
    local_30 = 4;
    iVar5 = (int)param_2 - (int)local_3c >> 2;
LAB_000fd2f9:
    local_34 = operator_new(local_30);
    local_3c = *(int **)this;
    local_38 = local_34 + 1;
    local_40 = *(int **)(this + 4);
  }
  else {
    uVar7 = local_30 * 2;
    if ((uVar7 < local_30) || (0x3fffffff < uVar7)) {
      local_30 = 0xfffffffc;
      iVar5 = (int)param_2 - (int)local_3c >> 2;
      goto LAB_000fd2f9;
    }
    local_30 = local_30 << 3;
    iVar5 = (int)param_2 - (int)local_3c >> 2;
    if (uVar7 != 0) goto LAB_000fd2f9;
    local_38 = (int *)0x4;
    local_34 = (int *)0x0;
  }
  if (local_34 + iVar5 != (int *)0x0) {
    iVar6 = *param_3;
    local_34[iVar5] = iVar6;
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
  }
  if (param_2 != local_3c) {
    uVar7 = (uint)((int)param_2 + (-4 - (int)local_3c)) >> 2 & 7;
    if (local_34 != (int *)0x0) {
      iVar5 = *local_3c;
      *local_34 = iVar5;
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
    }
    piVar4 = local_3c + 1;
    piVar3 = local_34 + 1;
    if (param_2 != piVar4) {
      if (uVar7 != 0) {
        if (uVar7 != 1) {
          if (uVar7 != 2) {
            if (uVar7 != 3) {
              if (uVar7 != 4) {
                if (uVar7 != 5) {
                  if (uVar7 != 6) {
                    if (piVar3 != (int *)0x0) {
                      iVar5 = *piVar4;
                      *piVar3 = iVar5;
                      if (iVar5 != 0) {
                        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
                      }
                    }
                    piVar4 = local_3c + 2;
                    piVar3 = local_34 + 2;
                  }
                  if (piVar3 != (int *)0x0) {
                    iVar5 = *piVar4;
                    *piVar3 = iVar5;
                    if (iVar5 != 0) {
                      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
                    }
                  }
                  piVar4 = piVar4 + 1;
                  piVar3 = piVar3 + 1;
                }
                if (piVar3 != (int *)0x0) {
                  iVar5 = *piVar4;
                  *piVar3 = iVar5;
                  if (iVar5 != 0) {
                    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
                  }
                }
                piVar4 = piVar4 + 1;
                piVar3 = piVar3 + 1;
              }
              if (piVar3 != (int *)0x0) {
                iVar5 = *piVar4;
                *piVar3 = iVar5;
                if (iVar5 != 0) {
                  *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
                }
              }
              piVar4 = piVar4 + 1;
              piVar3 = piVar3 + 1;
            }
            if (piVar3 != (int *)0x0) {
              iVar5 = *piVar4;
              *piVar3 = iVar5;
              if (iVar5 != 0) {
                *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
              }
            }
            piVar4 = piVar4 + 1;
            piVar3 = piVar3 + 1;
          }
          if (piVar3 != (int *)0x0) {
            iVar5 = *piVar4;
            *piVar3 = iVar5;
            if (iVar5 != 0) {
              *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
            }
          }
          piVar4 = piVar4 + 1;
          piVar3 = piVar3 + 1;
        }
        if (piVar3 != (int *)0x0) {
          iVar5 = *piVar4;
          *piVar3 = iVar5;
          if (iVar5 != 0) {
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          }
        }
        piVar4 = piVar4 + 1;
        piVar3 = piVar3 + 1;
        if (param_2 == piVar4) goto LAB_000fd508;
      }
      do {
        if (piVar3 != (int *)0x0) {
          iVar5 = *piVar4;
          *piVar3 = iVar5;
          if (iVar5 != 0) {
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          }
        }
        if (piVar3 != (int *)0xfffffffc) {
          iVar5 = piVar4[1];
          piVar3[1] = iVar5;
          if (iVar5 != 0) {
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          }
        }
        if (piVar3 != (int *)0xfffffff8) {
          iVar5 = piVar4[2];
          piVar3[2] = iVar5;
          if (iVar5 != 0) {
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          }
        }
        if (piVar3 != (int *)0xfffffff4) {
          iVar5 = piVar4[3];
          piVar3[3] = iVar5;
          if (iVar5 != 0) {
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          }
        }
        if (piVar3 != (int *)0xfffffff0) {
          iVar5 = piVar4[4];
          piVar3[4] = iVar5;
          if (iVar5 != 0) {
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          }
        }
        if (piVar3 != (int *)0xffffffec) {
          iVar5 = piVar4[5];
          piVar3[5] = iVar5;
          if (iVar5 != 0) {
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          }
        }
        if (piVar3 != (int *)0xffffffe8) {
          iVar5 = piVar4[6];
          piVar3[6] = iVar5;
          if (iVar5 != 0) {
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          }
        }
        if (piVar3 != (int *)0xffffffe4) {
          iVar5 = piVar4[7];
          piVar3[7] = iVar5;
          if (iVar5 != 0) {
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          }
        }
        piVar4 = piVar4 + 8;
        piVar3 = piVar3 + 8;
      } while (param_2 != piVar4);
    }
LAB_000fd508:
    local_38 = (int *)((int)local_34 + ((int)param_2 - (int)(local_3c + 1) & 0xfffffffcU) + 8);
  }
  if (param_2 != local_40) {
    uVar7 = (uint)((int)local_40 + (-4 - (int)param_2)) >> 2 & 7;
    if (local_38 != (int *)0x0) {
      iVar5 = *param_2;
      *local_38 = iVar5;
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
    }
    piVar4 = param_2 + 1;
    piVar3 = local_38 + 1;
    if (piVar4 != local_40) {
      if (uVar7 != 0) {
        if (uVar7 != 1) {
          if (uVar7 != 2) {
            if (uVar7 != 3) {
              if (uVar7 != 4) {
                if (uVar7 != 5) {
                  if (uVar7 != 6) {
                    if (piVar3 != (int *)0x0) {
                      iVar5 = *piVar4;
                      *piVar3 = iVar5;
                      if (iVar5 != 0) {
                        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
                      }
                    }
                    piVar4 = param_2 + 2;
                    piVar3 = local_38 + 2;
                  }
                  if (piVar3 != (int *)0x0) {
                    iVar5 = *piVar4;
                    *piVar3 = iVar5;
                    if (iVar5 != 0) {
                      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
                    }
                  }
                  piVar4 = piVar4 + 1;
                  piVar3 = piVar3 + 1;
                }
                if (piVar3 != (int *)0x0) {
                  iVar5 = *piVar4;
                  *piVar3 = iVar5;
                  if (iVar5 != 0) {
                    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
                  }
                }
                piVar4 = piVar4 + 1;
                piVar3 = piVar3 + 1;
              }
              if (piVar3 != (int *)0x0) {
                iVar5 = *piVar4;
                *piVar3 = iVar5;
                if (iVar5 != 0) {
                  *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
                }
              }
              piVar4 = piVar4 + 1;
              piVar3 = piVar3 + 1;
            }
            if (piVar3 != (int *)0x0) {
              iVar5 = *piVar4;
              *piVar3 = iVar5;
              if (iVar5 != 0) {
                *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
              }
            }
            piVar4 = piVar4 + 1;
            piVar3 = piVar3 + 1;
          }
          if (piVar3 != (int *)0x0) {
            iVar5 = *piVar4;
            *piVar3 = iVar5;
            if (iVar5 != 0) {
              *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
            }
          }
          piVar4 = piVar4 + 1;
          piVar3 = piVar3 + 1;
        }
        if (piVar3 != (int *)0x0) {
          iVar5 = *piVar4;
          *piVar3 = iVar5;
          if (iVar5 != 0) {
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          }
        }
        piVar4 = piVar4 + 1;
        piVar3 = piVar3 + 1;
        if (piVar4 == local_40) goto LAB_000fd6f0;
      }
      do {
        if (piVar3 != (int *)0x0) {
          iVar5 = *piVar4;
          *piVar3 = iVar5;
          if (iVar5 != 0) {
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          }
        }
        if (piVar3 != (int *)0xfffffffc) {
          iVar5 = piVar4[1];
          piVar3[1] = iVar5;
          if (iVar5 != 0) {
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          }
        }
        if (piVar3 != (int *)0xfffffff8) {
          iVar5 = piVar4[2];
          piVar3[2] = iVar5;
          if (iVar5 != 0) {
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          }
        }
        if (piVar3 != (int *)0xfffffff4) {
          iVar5 = piVar4[3];
          piVar3[3] = iVar5;
          if (iVar5 != 0) {
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          }
        }
        if (piVar3 != (int *)0xfffffff0) {
          iVar5 = piVar4[4];
          piVar3[4] = iVar5;
          if (iVar5 != 0) {
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          }
        }
        if (piVar3 != (int *)0xffffffec) {
          iVar5 = piVar4[5];
          piVar3[5] = iVar5;
          if (iVar5 != 0) {
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          }
        }
        if (piVar3 != (int *)0xffffffe8) {
          iVar5 = piVar4[6];
          piVar3[6] = iVar5;
          if (iVar5 != 0) {
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          }
        }
        if (piVar3 != (int *)0xffffffe4) {
          iVar5 = piVar4[7];
          piVar3[7] = iVar5;
          if (iVar5 != 0) {
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          }
        }
        piVar4 = piVar4 + 8;
        piVar3 = piVar3 + 8;
      } while (piVar4 != local_40);
    }
LAB_000fd6f0:
    local_38 = (int *)((int)local_38 + ((int)local_40 - (int)(param_2 + 1) & 0xfffffffcU) + 4);
  }
  if (local_40 == local_3c) goto LAB_000fd888;
  piVar4 = (int *)*local_3c;
  uVar7 = (uint)((int)local_40 + (-4 - (int)local_3c)) >> 2 & 3;
  if (piVar4 != (int *)0x0) {
    iVar5 = piVar4[1];
    piVar4[1] = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      (**(code **)(*piVar4 + 4))(piVar4);
    }
    *local_3c = 0;
  }
  piVar4 = local_3c + 1;
  if (piVar4 != local_40) {
    if (uVar7 != 0) {
      if (uVar7 != 1) {
        if (uVar7 != 2) {
          piVar3 = (int *)*piVar4;
          if (piVar3 != (int *)0x0) {
            iVar5 = piVar3[1];
            piVar3[1] = iVar5 + -1;
            if (iVar5 + -1 == 0) {
              (**(code **)(*piVar3 + 4))(piVar3);
            }
            *piVar4 = 0;
          }
          piVar4 = local_3c + 2;
        }
        piVar3 = (int *)*piVar4;
        if (piVar3 != (int *)0x0) {
          iVar5 = piVar3[1];
          piVar3[1] = iVar5 + -1;
          if (iVar5 + -1 == 0) {
            (**(code **)(*piVar3 + 4))(piVar3);
          }
          *piVar4 = 0;
        }
        piVar4 = piVar4 + 1;
      }
      piVar3 = (int *)*piVar4;
      if (piVar3 != (int *)0x0) {
        iVar5 = piVar3[1];
        piVar3[1] = iVar5 + -1;
        if (iVar5 + -1 == 0) {
          (**(code **)(*piVar3 + 4))(piVar3);
        }
        *piVar4 = 0;
      }
      piVar4 = piVar4 + 1;
      if (piVar4 == local_40) goto LAB_000fd881;
    }
    do {
      piVar3 = (int *)*piVar4;
      if (piVar3 != (int *)0x0) {
        iVar5 = piVar3[1];
        piVar3[1] = iVar5 + -1;
        if (iVar5 + -1 == 0) {
          (**(code **)(*piVar3 + 4))(piVar3);
        }
        *piVar4 = 0;
      }
      piVar3 = (int *)piVar4[1];
      if (piVar3 != (int *)0x0) {
        iVar5 = piVar3[1];
        piVar3[1] = iVar5 + -1;
        if (iVar5 + -1 == 0) {
          (**(code **)(*piVar3 + 4))(piVar3);
        }
        piVar4[1] = 0;
      }
      piVar3 = (int *)piVar4[2];
      if (piVar3 != (int *)0x0) {
        iVar5 = piVar3[1];
        piVar3[1] = iVar5 + -1;
        if (iVar5 + -1 == 0) {
          (**(code **)(*piVar3 + 4))(piVar3);
        }
        piVar4[2] = 0;
      }
      piVar3 = (int *)piVar4[3];
      if (piVar3 != (int *)0x0) {
        iVar5 = piVar3[1];
        piVar3[1] = iVar5 + -1;
        if (iVar5 + -1 == 0) {
          (**(code **)(*piVar3 + 4))(piVar3);
        }
        piVar4[3] = 0;
      }
      piVar4 = piVar4 + 4;
    } while (piVar4 != local_40);
  }
LAB_000fd881:
  local_40 = *(int **)this;
LAB_000fd888:
  if (local_40 != (int *)0x0) {
    operator_delete(local_40);
  }
  *(int **)this = local_34;
  *(int **)(this + 4) = local_38;
  *(uint *)(this + 8) = (int)local_34 + local_30;
  return;
}



/* 0x000f22d0 std::vector<sys::gfx::GfxBatchRenderer::TransparentSorter::Item,std::allocator<sys::gfx::GfxBatchRenderer::TransparentSorter::Item>>::~vector */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::vector<sys::gfx::GfxBatchRenderer::TransparentSorter::Item,
   std::allocator<sys::gfx::GfxBatchRenderer::TransparentSorter::Item> >::~vector() */

void __thiscall
std::
vector<sys::gfx::GfxBatchRenderer::TransparentSorter::Item,std::allocator<sys::gfx::GfxBatchRenderer::TransparentSorter::Item>>
::~vector(vector<sys::gfx::GfxBatchRenderer::TransparentSorter::Item,std::allocator<sys::gfx::GfxBatchRenderer::TransparentSorter::Item>>
          *this)

{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  
  pvVar6 = *(void **)(this + 4);
  pvVar1 = *(void **)this;
  if (pvVar6 == pvVar1) goto LAB_001024b2;
  piVar2 = *(int **)((int)pvVar1 + 8);
  if (piVar2 != (int *)0x0) {
    iVar3 = piVar2[1];
    piVar2[1] = iVar3 + -1;
    if (iVar3 + -1 == 0) {
                    /* try { // try from 001024dd to 001024ef has its CatchHandler @ 00102518 */
      (**(code **)(*piVar2 + 4))(piVar2);
    }
    *(int *)((int)pvVar1 + 8) = 0;
  }
  piVar2 = *(int **)((int)pvVar1 + 4);
  if (piVar2 != (int *)0x0) {
    iVar3 = piVar2[1];
    piVar2[1] = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
    *(int *)((int)pvVar1 + 4) = 0;
  }
  pvVar4 = (void *)((int)pvVar1 + 0xb4);
  if (pvVar6 != pvVar4) {
    pvVar5 = pvVar4;
    if (((uint)((int)pvVar6 + (-0xb4 - (int)pvVar1)) >> 2 & 1) != 0) {
      piVar2 = *(int **)((int)pvVar1 + 0xbc);
      if (piVar2 != (int *)0x0) {
        iVar3 = piVar2[1];
        piVar2[1] = iVar3 + -1;
        if (iVar3 + -1 == 0) {
          (**(code **)(*piVar2 + 4))(piVar2);
        }
        *(undefined4 *)((int)pvVar1 + 0xbc) = 0;
      }
      piVar2 = *(int **)((int)pvVar1 + 0xb8);
      if (piVar2 == (int *)0x0) goto LAB_0010249b;
      iVar3 = piVar2[1];
      piVar2[1] = iVar3 + -1;
      if (iVar3 + -1 == 0) {
                    /* try { // try from 001023ca to 001023cc has its CatchHandler @ 001024fb */
        (**(code **)(*piVar2 + 4))(piVar2);
      }
      pvVar5 = (void *)((int)pvVar1 + 0x168);
      *(undefined4 *)((int)pvVar1 + 0xb8) = 0;
      if (pvVar6 == pvVar5) goto LAB_001024ab;
    }
    do {
      piVar2 = *(int **)((int)pvVar5 + 8);
      if (piVar2 != (int *)0x0) {
        iVar3 = piVar2[1];
        piVar2[1] = iVar3 + -1;
        if (iVar3 + -1 == 0) {
                    /* try { // try from 0010240d to 0010240f has its CatchHandler @ 00102518 */
          (**(code **)(*piVar2 + 4))(piVar2);
        }
        *(undefined4 *)((int)pvVar5 + 8) = 0;
      }
      piVar2 = *(int **)((int)pvVar5 + 4);
      if (piVar2 != (int *)0x0) {
        iVar3 = piVar2[1];
        piVar2[1] = iVar3 + -1;
        if (iVar3 + -1 == 0) {
                    /* try { // try from 00102432 to 00102434 has its CatchHandler @ 001024fb */
          (**(code **)(*piVar2 + 4))(piVar2);
        }
        *(undefined4 *)((int)pvVar5 + 4) = 0;
      }
      pvVar4 = (void *)((int)pvVar5 + 0xb4);
      piVar2 = *(int **)((int)pvVar5 + 0xbc);
      if (piVar2 != (int *)0x0) {
        iVar3 = piVar2[1];
        piVar2[1] = iVar3 + -1;
        if (iVar3 + -1 == 0) {
                    /* try { // try from 00102466 to 00102468 has its CatchHandler @ 00102518 */
          (**(code **)(*piVar2 + 4))(piVar2);
        }
        *(undefined4 *)((int)pvVar5 + 0xbc) = 0;
      }
      piVar2 = *(int **)((int)pvVar5 + 0xb8);
      if (piVar2 != (int *)0x0) {
        iVar3 = piVar2[1];
        piVar2[1] = iVar3 + -1;
        if (iVar3 + -1 == 0) {
                    /* try { // try from 0010248c to 001024cf has its CatchHandler @ 001024fb */
          (**(code **)(*piVar2 + 4))(piVar2);
        }
        *(undefined4 *)((int)pvVar5 + 0xb8) = 0;
      }
LAB_0010249b:
      pvVar5 = (void *)((int)pvVar4 + 0xb4);
    } while (pvVar6 != pvVar5);
  }
LAB_001024ab:
  pvVar6 = *(void **)this;
LAB_001024b2:
  if (pvVar6 != (void *)0x0) {
    operator_delete(pvVar6);
  }
  return;
}



/* 0x000f2ec0 std::vector<sys::gfx::GfxBatchRenderer::TransparentSorter::Item,std::allocator<sys::gfx::GfxBatchRenderer::TransparentSorter::Item>>::_M_insert_aux */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::vector<sys::gfx::GfxBatchRenderer::TransparentSorter::Item,
   std::allocator<sys::gfx::GfxBatchRenderer::TransparentSorter::Item>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<sys::gfx::GfxBatchRenderer::TransparentSorter::Item*,
   std::vector<sys::gfx::GfxBatchRenderer::TransparentSorter::Item,
   std::allocator<sys::gfx::GfxBatchRenderer::TransparentSorter::Item> > >,
   sys::gfx::GfxBatchRenderer::TransparentSorter::Item const&) */

void __thiscall
std::
vector<sys::gfx::GfxBatchRenderer::TransparentSorter::Item,std::allocator<sys::gfx::GfxBatchRenderer::TransparentSorter::Item>>
::_M_insert_aux(vector<sys::gfx::GfxBatchRenderer::TransparentSorter::Item,std::allocator<sys::gfx::GfxBatchRenderer::TransparentSorter::Item>>
                *this,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  byte bVar18;
  undefined4 *local_100;
  undefined4 *local_fc;
  undefined4 *local_f8;
  undefined4 *local_f4;
  undefined4 *local_f0;
  undefined4 *local_ec;
  uint local_e0;
  undefined4 local_bc [36];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  bVar18 = 0;
  uStack_14 = 0x102ec9;
  puVar15 = *(undefined4 **)(this + 4);
  if (puVar15 != *(undefined4 **)(this + 8)) {
    local_100 = (undefined4 *)0x0;
    if (puVar15 != (undefined4 *)0x0) {
      iVar11 = puVar15[-0x2c];
      puVar15[1] = iVar11;
      *puVar15 = puVar15[-0x2d];
      if (iVar11 != 0) {
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
      }
      iVar11 = puVar15[-0x2b];
      puVar15[2] = iVar11;
      if (iVar11 != 0) {
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
      }
      uVar2 = puVar15[-1];
      *(undefined1 *)(puVar15 + 3) = *(undefined1 *)(puVar15 + -0x2a);
      puVar15[4] = puVar15[-0x29];
      uVar4 = puVar15[-4];
      puVar13 = puVar15 + -0x28;
      puVar10 = puVar15 + 5;
      for (iVar11 = 0x24; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar10 = *puVar13;
        puVar13 = puVar13 + 1;
        puVar10 = puVar10 + 1;
      }
      puVar15[0x29] = uVar4;
      puVar15[0x2c] = uVar2;
      puVar15[0x2a] = puVar15[-3];
      puVar15[0x2b] = puVar15[-2];
      local_100 = *(undefined4 **)(this + 4);
    }
    piVar5 = (int *)param_3[1];
    uVar2 = *param_3;
    *(undefined4 **)(this + 4) = local_100 + 0x2d;
    if (piVar5 != (int *)0x0) {
      piVar5[1] = piVar5[1] + 1;
    }
    piVar6 = (int *)param_3[2];
    if (piVar6 != (int *)0x0) {
      piVar6[1] = piVar6[1] + 1;
    }
    uVar7 = param_3[4];
    uVar3 = *(undefined1 *)(param_3 + 3);
    uVar4 = param_3[0x2c];
    puVar15 = param_3 + 5;
    puVar13 = local_bc;
    for (iVar11 = 0x24; iVar11 != 0; iVar11 = iVar11 + -1) {
      *puVar13 = *puVar15;
      puVar15 = puVar15 + 1;
      puVar13 = puVar13 + 1;
    }
    local_2c = param_3[0x29];
    local_28 = param_3[0x2a];
    puVar15 = local_100 + -0x2d;
    local_24 = param_3[0x2b];
    local_20 = uVar4;
    local_f0 = (undefined4 *)(((int)puVar15 - (int)param_2 >> 2) * -0x5b05b05b);
    if (0 < (int)local_f0) {
      local_f8 = local_100;
      puVar13 = puVar15;
      do {
        puVar10 = local_f8 + -0x2d;
        puVar16 = puVar13 + -0x2d;
        *puVar10 = *puVar16;
        piVar8 = (int *)puVar10[1];
        if (piVar8 != (int *)0x0) {
          iVar11 = piVar8[1];
          piVar8[1] = iVar11 + -1;
          if (iVar11 + -1 == 0) {
                    /* try { // try from 00103092 to 001030e1 has its CatchHandler @ 00103db3 */
            (**(code **)(*piVar8 + 4))(piVar8);
          }
          puVar10[1] = 0;
        }
        iVar11 = *(int *)((int)local_100 + (int)puVar16 + (-0xb0 - (int)puVar15));
        puVar10[1] = iVar11;
        if (iVar11 != 0) {
          *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
        }
        piVar8 = (int *)puVar10[2];
        if (piVar8 != (int *)0x0) {
          piVar1 = piVar8 + 1;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            (**(code **)(*piVar8 + 4))(piVar8);
          }
          puVar10[2] = 0;
        }
        iVar11 = *(int *)((int)local_100 + (int)puVar16 + (-0xac - (int)puVar15));
        puVar10[2] = iVar11;
        if (iVar11 != 0) {
          *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
        }
        *(undefined1 *)(puVar10 + 3) =
             *(undefined1 *)((int)local_100 + (int)puVar16 + (-0xa8 - (int)puVar15));
        puVar10[4] = *(undefined4 *)((int)local_100 + (int)puVar16 + (-0xa4 - (int)puVar15));
        local_f0 = (undefined4 *)((int)local_f0 + -1);
        puVar14 = puVar13 + -0x28;
        puVar17 = local_f8 + -0x28;
        for (iVar11 = 0x24; iVar11 != 0; iVar11 = iVar11 + -1) {
          *puVar17 = *puVar14;
          puVar14 = puVar14 + (uint)bVar18 * -2 + 1;
          puVar17 = puVar17 + (uint)bVar18 * -2 + 1;
        }
        local_f8[-4] = puVar13[-4];
        local_f8[-3] = puVar13[-3];
        local_f8[-2] = puVar13[-2];
        local_f8[-1] = puVar13[-1];
        puVar13 = puVar16;
        local_f8 = puVar10;
      } while (local_f0 != (undefined4 *)0x0);
    }
    piVar8 = (int *)param_2[1];
    *param_2 = uVar2;
    if ((piVar8 != (int *)0x0) && (iVar11 = piVar8[1], piVar8[1] = iVar11 + -1, iVar11 + -1 == 0)) {
      (**(code **)(*piVar8 + 4))(piVar8);
    }
    param_2[1] = piVar5;
    if (piVar5 != (int *)0x0) {
      piVar5[1] = piVar5[1] + 1;
    }
    piVar8 = (int *)param_2[2];
    if ((piVar8 != (int *)0x0) && (iVar11 = piVar8[1], piVar8[1] = iVar11 + -1, iVar11 + -1 == 0)) {
                    /* try { // try from 001032ad to 001032bf has its CatchHandler @ 00103db3 */
      (**(code **)(*piVar8 + 4))(piVar8);
    }
    param_2[2] = piVar6;
    if (piVar6 == (int *)0x0) {
      *(undefined1 *)(param_2 + 3) = uVar3;
      param_2[4] = uVar7;
      puVar15 = local_bc;
      puVar13 = param_2 + 5;
      for (iVar11 = 0x24; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar13 = *puVar15;
        puVar15 = puVar15 + (uint)bVar18 * -2 + 1;
        puVar13 = puVar13 + (uint)bVar18 * -2 + 1;
      }
      param_2[0x29] = local_2c;
      param_2[0x2a] = local_28;
      param_2[0x2b] = local_24;
      param_2[0x2c] = local_20;
    }
    else {
      piVar6[1] = piVar6[1] + 1;
      *(undefined1 *)(param_2 + 3) = uVar3;
      param_2[4] = uVar7;
      puVar15 = local_bc;
      puVar13 = param_2 + 5;
      for (iVar11 = 0x24; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar13 = *puVar15;
        puVar15 = puVar15 + (uint)bVar18 * -2 + 1;
        puVar13 = puVar13 + (uint)bVar18 * -2 + 1;
      }
      param_2[0x29] = local_2c;
      param_2[0x2c] = local_20;
      param_2[0x2a] = local_28;
      param_2[0x2b] = local_24;
      piVar8 = piVar6 + 1;
      *piVar8 = *piVar8 + -1;
      if (*piVar8 == 0) {
                    /* try { // try from 0010329e to 001032a0 has its CatchHandler @ 00103dc9 */
        (**(code **)(*piVar6 + 4))(piVar6);
      }
    }
    if (piVar5 == (int *)0x0) {
      return;
    }
    iVar11 = piVar5[1];
    piVar5[1] = iVar11 + -1;
    if (iVar11 + -1 == 0) {
      (**(code **)(*piVar5 + 4))(piVar5);
      return;
    }
    return;
  }
  iVar11 = *(int *)this;
  iVar12 = (int)puVar15 - iVar11 >> 2;
  uVar9 = iVar12 * -0x5b05b05b;
  if (uVar9 == 0) {
    local_e0 = 1;
    iVar11 = ((int)param_2 - iVar11 >> 2) * -0x5b05b05b;
LAB_00103364:
    uVar9 = local_e0 * 0xb4;
LAB_0010336e:
    local_fc = operator_new(uVar9);
    local_f8 = local_fc + 0x2d;
  }
  else {
    local_e0 = iVar12 * 0x49f49f4a;
    iVar11 = (int)param_2 - iVar11 >> 2;
    if ((local_e0 < uVar9) || (0x16c16c1 < local_e0)) {
      uVar9 = 0xffffffb4;
      local_e0 = 0x16c16c1;
      iVar11 = iVar11 * -0x5b05b05b;
      goto LAB_0010336e;
    }
    iVar11 = iVar11 * -0x5b05b05b;
    if (local_e0 != 0) goto LAB_00103364;
    local_f8 = (undefined4 *)0xb4;
    local_e0 = 0;
    local_fc = (undefined4 *)0x0;
  }
  puVar15 = local_fc + iVar11 * 0x2d;
  if (puVar15 != (undefined4 *)0x0) {
    iVar11 = param_3[1];
    uVar2 = *param_3;
    puVar15[1] = iVar11;
    *puVar15 = uVar2;
    if (iVar11 != 0) {
      *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
    }
    iVar11 = param_3[2];
    puVar15[2] = iVar11;
    if (iVar11 != 0) {
      *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
    }
    uVar3 = *(undefined1 *)(param_3 + 3);
    uVar2 = param_3[0x2c];
    puVar15[4] = param_3[4];
    uVar4 = param_3[0x29];
    *(undefined1 *)(puVar15 + 3) = uVar3;
    puVar13 = param_3 + 5;
    puVar10 = puVar15 + 5;
    for (iVar11 = 0x24; iVar11 != 0; iVar11 = iVar11 + -1) {
      *puVar10 = *puVar13;
      puVar13 = puVar13 + (uint)bVar18 * -2 + 1;
      puVar10 = puVar10 + (uint)bVar18 * -2 + 1;
    }
    puVar15[0x29] = uVar4;
    puVar15[0x2a] = param_3[0x2a];
    uVar4 = param_3[0x2b];
    puVar15[0x2c] = uVar2;
    puVar15[0x2b] = uVar4;
  }
  puVar15 = *(undefined4 **)this;
  if (param_2 != puVar15) {
    if (local_fc != (undefined4 *)0x0) {
      *local_fc = *puVar15;
      iVar11 = puVar15[1];
      local_fc[1] = iVar11;
      if (iVar11 != 0) {
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
      }
      iVar11 = puVar15[2];
      local_fc[2] = iVar11;
      if (iVar11 != 0) {
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
      }
      *(undefined1 *)(local_fc + 3) = *(undefined1 *)(puVar15 + 3);
      local_fc[4] = puVar15[4];
      puVar13 = puVar15 + 5;
      puVar10 = local_fc + 5;
      for (iVar11 = 0x24; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar10 = *puVar13;
        puVar13 = puVar13 + (uint)bVar18 * -2 + 1;
        puVar10 = puVar10 + (uint)bVar18 * -2 + 1;
      }
      local_fc[0x29] = puVar15[0x29];
      local_fc[0x2a] = puVar15[0x2a];
      local_fc[0x2b] = puVar15[0x2b];
      local_fc[0x2c] = puVar15[0x2c];
    }
    puVar13 = puVar15 + 0x2d;
    puVar10 = local_fc + 0x2d;
    local_f4 = puVar15 + 0x30;
    local_f0 = local_fc + 0x30;
    if (param_2 != puVar13) {
      if (((uint)((int)param_2 + (-0xb4 - (int)puVar15)) >> 2 & 1) != 0) {
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = *puVar13;
          iVar11 = puVar13[1];
          puVar10[1] = iVar11;
          if (iVar11 != 0) {
            *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
          }
          iVar11 = puVar13[2];
          puVar10[2] = iVar11;
          if (iVar11 != 0) {
            *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
          }
          *(undefined1 *)local_f0 = *(undefined1 *)local_f4;
          local_fc[0x31] = puVar15[0x31];
          puVar13 = puVar15 + 0x32;
          puVar10 = local_fc + 0x32;
          for (iVar11 = 0x24; iVar11 != 0; iVar11 = iVar11 + -1) {
            *puVar10 = *puVar13;
            puVar13 = puVar13 + (uint)bVar18 * -2 + 1;
            puVar10 = puVar10 + (uint)bVar18 * -2 + 1;
          }
          local_fc[0x56] = puVar15[0x56];
          local_fc[0x57] = puVar15[0x57];
          local_fc[0x58] = puVar15[0x58];
          local_fc[0x59] = puVar15[0x59];
        }
        puVar13 = puVar15 + 0x5a;
        puVar10 = local_fc + 0x5a;
        local_f4 = puVar15 + 0x5d;
        local_f0 = local_fc + 0x5d;
        if (param_2 == puVar13) goto LAB_00103773;
      }
      do {
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = *puVar13;
          iVar11 = puVar13[1];
          puVar10[1] = iVar11;
          if (iVar11 != 0) {
            *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
          }
          iVar11 = puVar13[2];
          puVar10[2] = iVar11;
          if (iVar11 != 0) {
            *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
          }
          *(undefined1 *)local_f0 = *(undefined1 *)local_f4;
          local_f0[1] = local_f4[1];
          puVar16 = puVar13 + 5;
          puVar14 = puVar10 + 5;
          for (iVar11 = 0x24; iVar11 != 0; iVar11 = iVar11 + -1) {
            *puVar14 = *puVar16;
            puVar16 = puVar16 + (uint)bVar18 * -2 + 1;
            puVar14 = puVar14 + (uint)bVar18 * -2 + 1;
          }
          puVar10[0x29] = puVar13[0x29];
          puVar10[0x2a] = puVar13[0x2a];
          puVar10[0x2b] = puVar13[0x2b];
          puVar10[0x2c] = puVar13[0x2c];
        }
        if (puVar10 != (undefined4 *)0xffffff4c) {
          puVar10[0x2d] = puVar13[0x2d];
          iVar11 = puVar13[0x2e];
          puVar10[0x2e] = iVar11;
          if (iVar11 != 0) {
            *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
          }
          iVar11 = puVar13[0x2f];
          puVar10[0x2f] = iVar11;
          if (iVar11 != 0) {
            *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
          }
          *(undefined1 *)(local_f0 + 0x2d) = *(undefined1 *)(local_f4 + 0x2d);
          local_f0[0x2e] = local_f4[0x2e];
          puVar16 = puVar13 + 0x32;
          puVar14 = puVar10 + 0x32;
          for (iVar11 = 0x24; iVar11 != 0; iVar11 = iVar11 + -1) {
            *puVar14 = *puVar16;
            puVar16 = puVar16 + (uint)bVar18 * -2 + 1;
            puVar14 = puVar14 + (uint)bVar18 * -2 + 1;
          }
          puVar10[0x56] = puVar13[0x56];
          puVar10[0x57] = puVar13[0x57];
          puVar10[0x58] = puVar13[0x58];
          puVar10[0x59] = puVar13[0x59];
        }
        puVar13 = puVar13 + 0x5a;
        local_f0 = local_f0 + 0x5a;
        puVar10 = puVar10 + 0x5a;
        local_f4 = local_f4 + 0x5a;
      } while (param_2 != puVar13);
    }
LAB_00103773:
    local_f8 = local_fc +
               ((((uint)((int)param_2 - (int)(puVar15 + 0x2d)) >> 2) * 0x24fa4fa5 & 0x3fffffff) + 1)
               * 0x2d + 0x2d;
  }
  puVar15 = *(undefined4 **)(this + 4);
  if (param_2 == puVar15) {
    local_f4 = param_2;
    goto LAB_00103b78;
  }
  if (local_f8 != (undefined4 *)0x0) {
    *local_f8 = *param_2;
    iVar11 = param_2[1];
    local_f8[1] = iVar11;
    if (iVar11 != 0) {
      *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
    }
    iVar11 = param_2[2];
    local_f8[2] = iVar11;
    if (iVar11 != 0) {
      *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
    }
    *(undefined1 *)(local_f8 + 3) = *(undefined1 *)(param_2 + 3);
    local_f8[4] = param_2[4];
    puVar13 = param_2 + 5;
    puVar10 = local_f8 + 5;
    for (iVar11 = 0x24; iVar11 != 0; iVar11 = iVar11 + -1) {
      *puVar10 = *puVar13;
      puVar13 = puVar13 + (uint)bVar18 * -2 + 1;
      puVar10 = puVar10 + (uint)bVar18 * -2 + 1;
    }
    local_f8[0x29] = param_2[0x29];
    local_f8[0x2a] = param_2[0x2a];
    local_f8[0x2b] = param_2[0x2b];
    local_f8[0x2c] = param_2[0x2c];
  }
  puVar13 = param_2 + 0x2d;
  puVar10 = local_f8 + 0x2d;
  local_f0 = param_2 + 0x30;
  local_ec = local_f8 + 0x30;
  if (puVar15 != puVar13) {
    if (((uint)((int)puVar15 + (-0xb4 - (int)param_2)) >> 2 & 1) != 0) {
      if (puVar10 != (undefined4 *)0x0) {
        *puVar10 = *puVar13;
        iVar11 = puVar13[1];
        puVar10[1] = iVar11;
        if (iVar11 != 0) {
          *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
        }
        iVar11 = puVar13[2];
        puVar10[2] = iVar11;
        if (iVar11 != 0) {
          *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
        }
        *(undefined1 *)local_ec = *(undefined1 *)local_f0;
        local_f8[0x31] = param_2[0x31];
        puVar13 = param_2 + 0x32;
        puVar10 = local_f8 + 0x32;
        for (iVar11 = 0x24; iVar11 != 0; iVar11 = iVar11 + -1) {
          *puVar10 = *puVar13;
          puVar13 = puVar13 + (uint)bVar18 * -2 + 1;
          puVar10 = puVar10 + (uint)bVar18 * -2 + 1;
        }
        local_f8[0x56] = param_2[0x56];
        local_f8[0x57] = param_2[0x57];
        local_f8[0x58] = param_2[0x58];
        local_f8[0x59] = param_2[0x59];
      }
      puVar13 = param_2 + 0x5a;
      puVar10 = local_f8 + 0x5a;
      local_f0 = param_2 + 0x5d;
      local_ec = local_f8 + 0x5d;
      if (puVar15 == puVar13) goto LAB_00103b3a;
    }
    do {
      if (puVar10 != (undefined4 *)0x0) {
        *puVar10 = *puVar13;
        iVar11 = puVar13[1];
        puVar10[1] = iVar11;
        if (iVar11 != 0) {
          *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
        }
        iVar11 = puVar13[2];
        puVar10[2] = iVar11;
        if (iVar11 != 0) {
          *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
        }
        *(undefined1 *)local_ec = *(undefined1 *)local_f0;
        local_ec[1] = local_f0[1];
        puVar16 = puVar13 + 5;
        puVar14 = puVar10 + 5;
        for (iVar11 = 0x24; iVar11 != 0; iVar11 = iVar11 + -1) {
          *puVar14 = *puVar16;
          puVar16 = puVar16 + (uint)bVar18 * -2 + 1;
          puVar14 = puVar14 + (uint)bVar18 * -2 + 1;
        }
        puVar10[0x29] = puVar13[0x29];
        puVar10[0x2a] = puVar13[0x2a];
        puVar10[0x2b] = puVar13[0x2b];
        puVar10[0x2c] = puVar13[0x2c];
      }
      if (puVar10 != (undefined4 *)0xffffff4c) {
        puVar10[0x2d] = puVar13[0x2d];
        iVar11 = puVar13[0x2e];
        puVar10[0x2e] = iVar11;
        if (iVar11 != 0) {
          *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
        }
        iVar11 = puVar13[0x2f];
        puVar10[0x2f] = iVar11;
        if (iVar11 != 0) {
          *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
        }
        *(undefined1 *)(local_ec + 0x2d) = *(undefined1 *)(local_f0 + 0x2d);
        local_ec[0x2e] = local_f0[0x2e];
        puVar16 = puVar13 + 0x32;
        puVar14 = puVar10 + 0x32;
        for (iVar11 = 0x24; iVar11 != 0; iVar11 = iVar11 + -1) {
          *puVar14 = *puVar16;
          puVar16 = puVar16 + (uint)bVar18 * -2 + 1;
          puVar14 = puVar14 + (uint)bVar18 * -2 + 1;
        }
        puVar10[0x56] = puVar13[0x56];
        puVar10[0x57] = puVar13[0x57];
        puVar10[0x58] = puVar13[0x58];
        puVar10[0x59] = puVar13[0x59];
      }
      puVar13 = puVar13 + 0x5a;
      local_ec = local_ec + 0x5a;
      puVar10 = puVar10 + 0x5a;
      local_f0 = local_f0 + 0x5a;
    } while (puVar15 != puVar13);
  }
LAB_00103b3a:
  local_f4 = *(undefined4 **)(this + 4);
  local_f8 = local_f8 +
             ((((uint)((int)puVar15 - (int)(param_2 + 0x2d)) >> 2) * 0x24fa4fa5 & 0x3fffffff) + 1) *
             0x2d;
LAB_00103b78:
  puVar15 = *(undefined4 **)this;
  if (puVar15 != local_f4) {
    piVar5 = (int *)puVar15[2];
    if (piVar5 != (int *)0x0) {
      iVar11 = piVar5[1];
      piVar5[1] = iVar11 + -1;
      if (iVar11 + -1 == 0) {
                    /* try { // try from 00103bc3 to 00103bc5 has its CatchHandler @ 00103d9e */
        (**(code **)(*piVar5 + 4))(piVar5);
      }
      puVar15[2] = 0;
    }
    piVar5 = (int *)puVar15[1];
    if (piVar5 != (int *)0x0) {
      piVar6 = piVar5 + 1;
      *piVar6 = *piVar6 + -1;
      if (*piVar6 == 0) {
        (**(code **)(*piVar5 + 4))(piVar5);
      }
      puVar15[1] = 0;
    }
    puVar13 = puVar15 + 0x2d;
    if (puVar13 != local_f4) {
      if (((uint)((int)local_f4 + (-0xb4 - (int)puVar15)) >> 2 & 1) == 0) goto LAB_00103c68;
      piVar5 = (int *)puVar13[2];
      if (piVar5 != (int *)0x0) {
        piVar6 = piVar5 + 1;
        *piVar6 = *piVar6 + -1;
        if (*piVar6 == 0) {
                    /* try { // try from 00103c27 to 00103c29 has its CatchHandler @ 00103d9e */
          (**(code **)(*piVar5 + 4))(piVar5);
        }
        puVar13[2] = 0;
      }
      piVar5 = (int *)puVar13[1];
      if (piVar5 != (int *)0x0) {
        piVar6 = piVar5 + 1;
        *piVar6 = *piVar6 + -1;
        if (*piVar6 == 0) {
          (**(code **)(*piVar5 + 4))(piVar5);
        }
        puVar13[1] = 0;
      }
      while (puVar13 = puVar13 + 0x2d, puVar13 != local_f4) {
LAB_00103c68:
        piVar5 = (int *)puVar13[2];
        if (piVar5 != (int *)0x0) {
          iVar11 = piVar5[1];
          piVar5[1] = iVar11 + -1;
          if (iVar11 + -1 == 0) {
                    /* try { // try from 00103c85 to 00103c87 has its CatchHandler @ 00103d9e */
            (**(code **)(*piVar5 + 4))(piVar5);
          }
          puVar13[2] = 0;
        }
        piVar5 = (int *)puVar13[1];
        if (piVar5 != (int *)0x0) {
          piVar6 = piVar5 + 1;
          *piVar6 = *piVar6 + -1;
          if (*piVar6 == 0) {
            (**(code **)(*piVar5 + 4))(piVar5);
          }
          puVar13[1] = 0;
        }
        piVar5 = (int *)puVar13[0x2f];
        puVar13 = puVar13 + 0x2d;
        if (piVar5 != (int *)0x0) {
          iVar11 = piVar5[1];
          piVar5[1] = iVar11 + -1;
          if (iVar11 + -1 == 0) {
                    /* try { // try from 00103cda to 00103cdc has its CatchHandler @ 00103d9e */
            (**(code **)(*piVar5 + 4))(piVar5);
          }
          puVar13[2] = 0;
        }
        piVar5 = (int *)puVar13[1];
        if (piVar5 != (int *)0x0) {
          piVar6 = piVar5 + 1;
          *piVar6 = *piVar6 + -1;
          if (*piVar6 == 0) {
            (**(code **)(*piVar5 + 4))(piVar5);
          }
          puVar13[1] = 0;
        }
      }
    }
    local_f4 = *(undefined4 **)this;
  }
  if (local_f4 != (undefined4 *)0x0) {
    operator_delete(local_f4);
  }
  *(undefined4 **)this = local_fc;
  *(undefined4 **)(this + 4) = local_f8;
  *(undefined4 **)(this + 8) = local_fc + local_e0 * 0x2d;
  return;
}



/* 0x000f4280 std::vector<sys::gfx::GfxBatchRenderer::Vertex,std::allocator<sys::gfx::GfxBatchRenderer::Vertex>>::_M_fill_insert */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::vector<sys::gfx::GfxBatchRenderer::Vertex,
   std::allocator<sys::gfx::GfxBatchRenderer::Vertex>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<sys::gfx::GfxBatchRenderer::Vertex*,
   std::vector<sys::gfx::GfxBatchRenderer::Vertex,
   std::allocator<sys::gfx::GfxBatchRenderer::Vertex> > >, unsigned int,
   sys::gfx::GfxBatchRenderer::Vertex const&) */

void __thiscall
std::vector<sys::gfx::GfxBatchRenderer::Vertex,std::allocator<sys::gfx::GfxBatchRenderer::Vertex>>::
_M_fill_insert(vector<sys::gfx::GfxBatchRenderer::Vertex,std::allocator<sys::gfx::GfxBatchRenderer::Vertex>>
               *this,undefined4 *param_2,uint param_3,undefined4 *param_4)

{
  void *__dest;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  size_t sVar16;
  size_t __n;
  uint uVar17;
  void *local_48;
  uint local_40;
  
  if (param_3 == 0) {
    return;
  }
  puVar12 = *(undefined4 **)(this + 4);
  if (param_3 <= (uint)((*(int *)(this + 8) - (int)puVar12 >> 3) * -0x55555555)) {
    uVar6 = *(undefined1 *)(param_4 + 2);
    uVar7 = *(undefined1 *)((int)param_4 + 9);
    uVar1 = *param_4;
    uVar2 = param_4[1];
    uVar8 = *(undefined1 *)((int)param_4 + 10);
    uVar3 = param_4[3];
    uVar4 = param_4[4];
    uVar5 = param_4[5];
    uVar9 = *(undefined1 *)((int)param_4 + 0xb);
    iVar15 = (int)puVar12 - (int)param_2 >> 3;
    if (param_3 < (uint)(iVar15 * -0x55555555)) {
      iVar15 = (int)(param_3 * 0x18) >> 3;
      puVar11 = puVar12;
      if (iVar15 * -0x55555555 != 0) {
        memmove(puVar12,puVar12 + param_3 * -6,iVar15 << 3);
        puVar11 = *(undefined4 **)(this + 4);
      }
      *(undefined4 **)(this + 4) = puVar11 + param_3 * 6;
      iVar15 = (int)(puVar12 + param_3 * -6) - (int)param_2 >> 3;
      if (iVar15 * -0x55555555 != 0) {
        memmove(puVar12 + iVar15 * -2,param_2,iVar15 * 8);
      }
      puVar12 = param_2 + param_3 * 6;
      if (puVar12 == param_2) {
        return;
      }
      *param_2 = uVar1;
      param_2[1] = uVar2;
      *(undefined1 *)(param_2 + 2) = uVar6;
      *(undefined1 *)((int)param_2 + 10) = uVar8;
      *(undefined1 *)((int)param_2 + 0xb) = uVar9;
      puVar11 = param_2 + 6;
      *(undefined1 *)((int)param_2 + 9) = uVar7;
      uVar17 = ((uint)((int)puVar12 + (-0x18 - (int)param_2)) >> 3) * 0xaaaaaab & 3;
      param_2[3] = uVar3;
      param_2[4] = uVar4;
      param_2[5] = uVar5;
      if (puVar12 == puVar11) {
        return;
      }
      puVar10 = puVar11;
      if (uVar17 != 0) {
        if (uVar17 != 1) {
          if (uVar17 != 2) {
            *puVar11 = uVar1;
            param_2[7] = uVar2;
            *(undefined1 *)(param_2 + 8) = uVar6;
            *(undefined1 *)((int)param_2 + 0x22) = uVar8;
            param_2[9] = uVar3;
            *(undefined1 *)((int)param_2 + 0x21) = uVar7;
            param_2[10] = uVar4;
            param_2[0xb] = uVar5;
            *(undefined1 *)((int)param_2 + 0x23) = uVar9;
            puVar10 = param_2 + 0xc;
          }
          puVar11 = puVar10 + 6;
          *puVar10 = uVar1;
          puVar10[1] = uVar2;
          *(undefined1 *)(puVar10 + 2) = uVar6;
          *(undefined1 *)((int)puVar10 + 10) = uVar8;
          puVar10[3] = uVar3;
          *(undefined1 *)((int)puVar10 + 9) = uVar7;
          puVar10[4] = uVar4;
          puVar10[5] = uVar5;
          *(undefined1 *)((int)puVar10 + 0xb) = uVar9;
        }
        puVar10 = puVar11 + 6;
        *puVar11 = uVar1;
        puVar11[1] = uVar2;
        *(undefined1 *)(puVar11 + 2) = uVar6;
        *(undefined1 *)((int)puVar11 + 10) = uVar8;
        puVar11[3] = uVar3;
        *(undefined1 *)((int)puVar11 + 9) = uVar7;
        puVar11[4] = uVar4;
        puVar11[5] = uVar5;
        *(undefined1 *)((int)puVar11 + 0xb) = uVar9;
        if (puVar12 == puVar10) {
          return;
        }
      }
      do {
        *(undefined1 *)((int)puVar10 + 9) = uVar7;
        puVar11 = puVar10 + 0x18;
        *(undefined1 *)(puVar10 + 2) = uVar6;
        *(undefined1 *)((int)puVar10 + 10) = uVar8;
        *(undefined1 *)((int)puVar10 + 0xb) = uVar9;
        *(undefined1 *)((int)puVar10 + 0x21) = uVar7;
        *(undefined1 *)(puVar10 + 8) = uVar6;
        *(undefined1 *)((int)puVar10 + 0x22) = uVar8;
        *(undefined1 *)((int)puVar10 + 0x23) = uVar9;
        *(undefined1 *)((int)puVar10 + 0x39) = uVar7;
        *(undefined1 *)(puVar10 + 0xe) = uVar6;
        *(undefined1 *)((int)puVar10 + 0x3a) = uVar8;
        *(undefined1 *)((int)puVar10 + 0x3b) = uVar9;
        *puVar10 = uVar1;
        puVar10[1] = uVar2;
        puVar10[3] = uVar3;
        puVar10[4] = uVar4;
        puVar10[5] = uVar5;
        puVar10[6] = uVar1;
        puVar10[7] = uVar2;
        puVar10[9] = uVar3;
        puVar10[10] = uVar4;
        puVar10[0xb] = uVar5;
        puVar10[0xc] = uVar1;
        puVar10[0xd] = uVar2;
        puVar10[0xf] = uVar3;
        puVar10[0x10] = uVar4;
        puVar10[0x11] = uVar5;
        puVar10[0x12] = uVar1;
        puVar10[0x13] = uVar2;
        *(undefined1 *)(puVar10 + 0x14) = uVar6;
        *(undefined1 *)((int)puVar10 + 0x51) = uVar7;
        *(undefined1 *)((int)puVar10 + 0x52) = uVar8;
        puVar10[0x15] = uVar3;
        puVar10[0x16] = uVar4;
        puVar10[0x17] = uVar5;
        *(undefined1 *)((int)puVar10 + 0x53) = uVar9;
        puVar10 = puVar11;
      } while (puVar12 != puVar11);
      return;
    }
    iVar13 = param_3 + iVar15 * 0x55555555;
    if (iVar13 == 0) {
      puVar11 = puVar12;
      goto LAB_0010478d;
    }
    uVar17 = iVar13 - 1;
    *puVar12 = uVar1;
    puVar12[1] = uVar2;
    uVar14 = uVar17 & 3;
    *(undefined1 *)(puVar12 + 2) = uVar6;
    *(undefined1 *)((int)puVar12 + 10) = uVar8;
    puVar12[3] = uVar3;
    *(undefined1 *)((int)puVar12 + 9) = uVar7;
    puVar12[4] = uVar4;
    puVar12[5] = uVar5;
    *(undefined1 *)((int)puVar12 + 0xb) = uVar9;
    puVar11 = puVar12 + 6;
    if (uVar17 != 0) {
      puVar10 = puVar11;
      if (uVar14 != 0) {
        if (uVar14 != 1) {
          if (uVar14 != 2) {
            *puVar11 = uVar1;
            *(undefined1 *)(puVar12 + 8) = uVar6;
            uVar17 = iVar13 - 2;
            puVar12[7] = uVar2;
            *(undefined1 *)((int)puVar12 + 0x22) = uVar8;
            *(undefined1 *)((int)puVar12 + 0x21) = uVar7;
            puVar12[9] = uVar3;
            puVar12[10] = uVar4;
            puVar12[0xb] = uVar5;
            *(undefined1 *)((int)puVar12 + 0x23) = uVar9;
            puVar10 = puVar12 + 0xc;
          }
          uVar17 = uVar17 - 1;
          *puVar10 = uVar1;
          puVar11 = puVar10 + 6;
          puVar10[1] = uVar2;
          *(undefined1 *)(puVar10 + 2) = uVar6;
          *(undefined1 *)((int)puVar10 + 10) = uVar8;
          puVar10[3] = uVar3;
          *(undefined1 *)((int)puVar10 + 9) = uVar7;
          puVar10[4] = uVar4;
          puVar10[5] = uVar5;
          *(undefined1 *)((int)puVar10 + 0xb) = uVar9;
        }
        puVar10 = puVar11 + 6;
        *puVar11 = uVar1;
        puVar11[1] = uVar2;
        *(undefined1 *)(puVar11 + 2) = uVar6;
        *(undefined1 *)((int)puVar11 + 10) = uVar8;
        puVar11[3] = uVar3;
        *(undefined1 *)((int)puVar11 + 9) = uVar7;
        puVar11[4] = uVar4;
        puVar11[5] = uVar5;
        *(undefined1 *)((int)puVar11 + 0xb) = uVar9;
        uVar17 = uVar17 - 1;
        if (uVar17 == 0) goto LAB_00104786;
      }
      do {
        *(undefined1 *)(puVar10 + 2) = uVar6;
        *(undefined1 *)((int)puVar10 + 10) = uVar8;
        *(undefined1 *)((int)puVar10 + 9) = uVar7;
        *(undefined1 *)(puVar10 + 8) = uVar6;
        *(undefined1 *)((int)puVar10 + 0x22) = uVar8;
        *(undefined1 *)((int)puVar10 + 0xb) = uVar9;
        *(undefined1 *)(puVar10 + 0xe) = uVar6;
        *puVar10 = uVar1;
        *(undefined1 *)((int)puVar10 + 0x21) = uVar7;
        puVar10[1] = uVar2;
        puVar10[3] = uVar3;
        *(undefined1 *)((int)puVar10 + 0x23) = uVar9;
        puVar10[4] = uVar4;
        puVar10[5] = uVar5;
        *(undefined1 *)((int)puVar10 + 0x39) = uVar7;
        puVar10[6] = uVar1;
        puVar10[7] = uVar2;
        *(undefined1 *)((int)puVar10 + 0x3a) = uVar8;
        puVar10[9] = uVar3;
        puVar10[10] = uVar4;
        puVar10[0xb] = uVar5;
        puVar10[0xc] = uVar1;
        puVar10[0xd] = uVar2;
        puVar10[0xf] = uVar3;
        puVar10[0x10] = uVar4;
        puVar10[0x11] = uVar5;
        *(undefined1 *)((int)puVar10 + 0x3b) = uVar9;
        puVar10[0x12] = uVar1;
        *(undefined1 *)(puVar10 + 0x14) = uVar6;
        puVar10[0x13] = uVar2;
        *(undefined1 *)((int)puVar10 + 0x51) = uVar7;
        puVar10[0x15] = uVar3;
        puVar10[0x16] = uVar4;
        *(undefined1 *)((int)puVar10 + 0x52) = uVar8;
        puVar10[0x17] = uVar5;
        *(undefined1 *)((int)puVar10 + 0x53) = uVar9;
        uVar17 = uVar17 - 4;
        puVar10 = puVar10 + 0x18;
      } while (uVar17 != 0);
    }
LAB_00104786:
    puVar11 = *(undefined4 **)(this + 4);
LAB_0010478d:
    puVar11 = puVar11 + iVar13 * 6;
    *(undefined4 **)(this + 4) = puVar11;
    sVar16 = 0;
    if (iVar15 * -0x55555555 != 0) {
      sVar16 = iVar15 * 8;
      memmove(puVar11,param_2,sVar16);
      puVar11 = *(undefined4 **)(this + 4);
    }
    *(size_t *)(this + 4) = sVar16 + (int)puVar11;
    if (puVar12 != param_2) {
      *param_2 = uVar1;
      param_2[1] = uVar2;
      *(undefined1 *)(param_2 + 2) = uVar6;
      *(undefined1 *)((int)param_2 + 10) = uVar8;
      *(undefined1 *)((int)param_2 + 9) = uVar7;
      param_2[3] = uVar3;
      uVar17 = ((uint)((int)puVar12 + (-0x18 - (int)param_2)) >> 3) * 0xaaaaaab & 3;
      param_2[4] = uVar4;
      *(undefined1 *)((int)param_2 + 0xb) = uVar9;
      puVar11 = param_2 + 6;
      param_2[5] = uVar5;
      if (puVar12 != puVar11) {
        puVar10 = puVar11;
        if (uVar17 != 0) {
          if (uVar17 != 1) {
            if (uVar17 != 2) {
              *puVar11 = uVar1;
              param_2[7] = uVar2;
              *(undefined1 *)(param_2 + 8) = uVar6;
              *(undefined1 *)((int)param_2 + 0x22) = uVar8;
              param_2[9] = uVar3;
              *(undefined1 *)((int)param_2 + 0x21) = uVar7;
              param_2[10] = uVar4;
              param_2[0xb] = uVar5;
              *(undefined1 *)((int)param_2 + 0x23) = uVar9;
              puVar10 = param_2 + 0xc;
            }
            puVar11 = puVar10 + 6;
            *puVar10 = uVar1;
            puVar10[1] = uVar2;
            *(undefined1 *)(puVar10 + 2) = uVar6;
            *(undefined1 *)((int)puVar10 + 10) = uVar8;
            puVar10[3] = uVar3;
            *(undefined1 *)((int)puVar10 + 9) = uVar7;
            puVar10[4] = uVar4;
            puVar10[5] = uVar5;
            *(undefined1 *)((int)puVar10 + 0xb) = uVar9;
          }
          puVar10 = puVar11 + 6;
          *puVar11 = uVar1;
          puVar11[1] = uVar2;
          *(undefined1 *)(puVar11 + 2) = uVar6;
          *(undefined1 *)((int)puVar11 + 10) = uVar8;
          puVar11[3] = uVar3;
          *(undefined1 *)((int)puVar11 + 9) = uVar7;
          puVar11[4] = uVar4;
          puVar11[5] = uVar5;
          *(undefined1 *)((int)puVar11 + 0xb) = uVar9;
          if (puVar12 == puVar10) {
            return;
          }
        }
        do {
          *(undefined1 *)((int)puVar10 + 9) = uVar7;
          puVar11 = puVar10 + 0x18;
          *(undefined1 *)(puVar10 + 2) = uVar6;
          *(undefined1 *)((int)puVar10 + 10) = uVar8;
          *(undefined1 *)((int)puVar10 + 0xb) = uVar9;
          *(undefined1 *)((int)puVar10 + 0x21) = uVar7;
          *(undefined1 *)(puVar10 + 8) = uVar6;
          *(undefined1 *)((int)puVar10 + 0x22) = uVar8;
          *(undefined1 *)((int)puVar10 + 0x23) = uVar9;
          *(undefined1 *)((int)puVar10 + 0x39) = uVar7;
          *(undefined1 *)(puVar10 + 0xe) = uVar6;
          *(undefined1 *)((int)puVar10 + 0x3a) = uVar8;
          *(undefined1 *)((int)puVar10 + 0x3b) = uVar9;
          *puVar10 = uVar1;
          puVar10[1] = uVar2;
          puVar10[3] = uVar3;
          puVar10[4] = uVar4;
          puVar10[5] = uVar5;
          puVar10[6] = uVar1;
          puVar10[7] = uVar2;
          puVar10[9] = uVar3;
          puVar10[10] = uVar4;
          puVar10[0xb] = uVar5;
          puVar10[0xc] = uVar1;
          puVar10[0xd] = uVar2;
          puVar10[0xf] = uVar3;
          puVar10[0x10] = uVar4;
          puVar10[0x11] = uVar5;
          puVar10[0x12] = uVar1;
          puVar10[0x13] = uVar2;
          *(undefined1 *)(puVar10 + 0x14) = uVar6;
          *(undefined1 *)((int)puVar10 + 0x51) = uVar7;
          *(undefined1 *)((int)puVar10 + 0x52) = uVar8;
          puVar10[0x15] = uVar3;
          puVar10[0x16] = uVar4;
          puVar10[0x17] = uVar5;
          *(undefined1 *)((int)puVar10 + 0x53) = uVar9;
          puVar10 = puVar11;
        } while (puVar12 != puVar11);
      }
    }
    return;
  }
  iVar15 = *(int *)this;
  iVar13 = (int)puVar12 - iVar15 >> 3;
  uVar17 = iVar13 * -0x55555555;
  if (iVar13 * 0x55555555 + 0xaaaaaaaU < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1bf0("vector::_M_fill_insert");
  }
  uVar14 = uVar17;
  if (uVar17 < param_3) {
    uVar14 = param_3;
  }
  local_40 = uVar17 + uVar14;
  if ((CARRY4(uVar17,uVar14)) || (0xaaaaaaa < local_40)) {
    local_40 = 0xfffffff0;
    iVar15 = ((int)param_2 - iVar15 >> 3) * -0x55555555;
LAB_00104a60:
    local_48 = operator_new(local_40);
  }
  else {
    iVar15 = ((int)param_2 - iVar15 >> 3) * -0x55555555;
    if (local_40 != 0) {
      local_40 = local_40 * 0x18;
      goto LAB_00104a60;
    }
    local_40 = 0;
    local_48 = (void *)0x0;
  }
  puVar11 = (undefined4 *)((int)local_48 + iVar15 * 0x18);
  uVar17 = param_3 - 1;
  uVar14 = uVar17 & 3;
  *puVar11 = *param_4;
  puVar11[1] = param_4[1];
  puVar11[2] = param_4[2];
  puVar11[3] = param_4[3];
  puVar11[4] = param_4[4];
  puVar11[5] = param_4[5];
  puVar12 = puVar11 + 6;
  if (uVar17 != 0) {
    if (uVar14 != 0) {
      if (uVar14 != 1) {
        puVar10 = puVar12;
        if (uVar14 != 2) {
          *puVar12 = *param_4;
          puVar11[7] = param_4[1];
          puVar11[8] = param_4[2];
          puVar11[9] = param_4[3];
          puVar11[10] = param_4[4];
          puVar11[0xb] = param_4[5];
          uVar17 = param_3 - 2;
          puVar10 = puVar11 + 0xc;
        }
        uVar17 = uVar17 - 1;
        puVar12 = puVar10 + 6;
        *puVar10 = *param_4;
        puVar10[1] = param_4[1];
        puVar10[2] = param_4[2];
        puVar10[3] = param_4[3];
        puVar10[4] = param_4[4];
        puVar10[5] = param_4[5];
      }
      *puVar12 = *param_4;
      puVar12[1] = param_4[1];
      puVar12[2] = param_4[2];
      puVar12[3] = param_4[3];
      puVar12[4] = param_4[4];
      puVar12[5] = param_4[5];
      uVar17 = uVar17 - 1;
      puVar12 = puVar12 + 6;
      if (uVar17 == 0) goto LAB_00104be1;
    }
    do {
      *puVar12 = *param_4;
      puVar12[1] = param_4[1];
      puVar12[2] = param_4[2];
      puVar12[3] = param_4[3];
      puVar12[4] = param_4[4];
      puVar12[5] = param_4[5];
      puVar12[6] = *param_4;
      puVar12[7] = param_4[1];
      puVar12[8] = param_4[2];
      puVar12[9] = param_4[3];
      puVar12[10] = param_4[4];
      puVar12[0xb] = param_4[5];
      puVar12[0xc] = *param_4;
      puVar12[0xd] = param_4[1];
      puVar12[0xe] = param_4[2];
      puVar12[0xf] = param_4[3];
      puVar12[0x10] = param_4[4];
      puVar12[0x11] = param_4[5];
      puVar12[0x12] = *param_4;
      puVar12[0x13] = param_4[1];
      puVar12[0x14] = param_4[2];
      puVar12[0x15] = param_4[3];
      puVar12[0x16] = param_4[4];
      puVar12[0x17] = param_4[5];
      uVar17 = uVar17 - 4;
      puVar12 = puVar12 + 0x18;
    } while (uVar17 != 0);
  }
LAB_00104be1:
  sVar16 = 0;
  iVar15 = (int)param_2 - (int)*(void **)this >> 3;
  if (iVar15 * -0x55555555 != 0) {
    sVar16 = iVar15 * 8;
    memmove(local_48,*(void **)this,sVar16);
  }
  __n = 0;
  __dest = (void *)((int)local_48 + param_3 * 0x18 + sVar16);
  iVar15 = *(int *)(this + 4) - (int)param_2 >> 3;
  if (iVar15 * -0x55555555 != 0) {
    __n = iVar15 * 8;
    memmove(__dest,param_2,__n);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  *(size_t *)(this + 4) = __n + (int)__dest;
  *(void **)this = local_48;
  *(uint *)(this + 8) = (int)local_48 + local_40;
  return;
}



/* 0x000f6ca0 std::vector<SpriteAnim,std::allocator<SpriteAnim>>::_M_fill_insert */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::vector<SpriteAnim, std::allocator<SpriteAnim>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<SpriteAnim*, std::vector<SpriteAnim,
   std::allocator<SpriteAnim> > >, unsigned int, SpriteAnim const&) */

void __thiscall
std::vector<SpriteAnim,std::allocator<SpriteAnim>>::_M_fill_insert
          (vector<SpriteAnim,std::allocator<SpriteAnim>> *this,undefined4 *param_2,uint param_3,
          undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  size_t sVar10;
  undefined4 *puVar11;
  int *piVar12;
  void *pvVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  void *local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  int local_44;
  void *local_3c;
  void *local_38;
  void *local_34;
  void *local_30;
  undefined4 local_2c;
  void *local_28;
  void *local_24;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x106ca9;
  if (param_3 == 0) {
    return;
  }
  if (param_3 <= (uint)(*(int *)(this + 8) - *(int *)(this + 4) >> 4)) {
    pvVar13 = (void *)param_4[1];
    uVar1 = *param_4;
    local_28 = (void *)0x0;
    local_24 = (void *)0x0;
    iVar2 = param_4[2] - (int)pvVar13 >> 2;
    uVar9 = iVar2 * -0x33333333;
    local_20 = 0;
    local_2c = uVar1;
    if (uVar9 == 0) {
      iVar2 = 0;
      sVar10 = 0;
      local_50 = (void *)0x0;
      uVar9 = 0;
    }
    else {
      if (0xccccccc < uVar9) {
                    /* WARNING: Subroutine does not return */
        FUN_002a18f0();
      }
      uVar9 = iVar2 * 4;
      local_50 = operator_new(uVar9);
      pvVar13 = (void *)param_4[1];
      iVar3 = param_4[2] - (int)pvVar13 >> 2;
      iVar2 = iVar3 * -0x33333333;
      sVar10 = iVar3 << 2;
    }
    local_28 = local_50;
    local_20 = (int)local_50 + uVar9;
    local_24 = local_50;
    if (iVar2 != 0) {
      memmove(local_50,pvVar13,sVar10);
    }
    iVar2 = sVar10 + (int)local_50;
    puVar14 = *(undefined4 **)(this + 4);
    uVar9 = (int)puVar14 - (int)param_2 >> 4;
    local_24 = (void *)iVar2;
    if (param_3 < uVar9) {
      puVar6 = puVar14 + param_3 * -4;
      if (puVar6 == puVar14) {
        puVar11 = puVar6;
      }
      else {
        local_4c = puVar14 + 1;
        puVar11 = puVar6;
        local_58 = puVar14;
        local_48 = local_4c;
        do {
          if (local_58 != (undefined4 *)0x0) {
            uVar9 = 0;
            *local_58 = *puVar11;
            iVar3 = puVar11[2];
            iVar8 = puVar11[1];
            *local_48 = 0;
            local_48[1] = 0;
            iVar3 = iVar3 - iVar8 >> 2;
            uVar7 = iVar3 * -0x33333333;
            local_48[2] = 0;
            pvVar13 = (void *)0x0;
            if (uVar7 != 0) {
              if (0xccccccc < uVar7) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001089f5 to 001089f9 has its CatchHandler @ 001089fa */
                FUN_002a18f0();
              }
              uVar9 = iVar3 * 4;
                    /* try { // try from 0010716e to 00107172 has its CatchHandler @ 001089fa */
              pvVar13 = operator_new(uVar9);
            }
            local_4c[2] = uVar9 + (int)pvVar13;
            sVar10 = 0;
            *local_4c = pvVar13;
            local_4c[1] = pvVar13;
            iVar3 = puVar11[2] - (int)puVar11[1] >> 2;
            if (iVar3 * -0x33333333 != 0) {
              sVar10 = iVar3 * 4;
              memmove(pvVar13,(void *)puVar11[1],sVar10);
            }
            local_58[2] = (int)pvVar13 + sVar10;
          }
          puVar11 = puVar11 + 4;
          local_58 = local_58 + 4;
          local_4c = local_4c + 4;
          local_48 = local_48 + 4;
        } while (puVar14 != puVar11);
        puVar11 = *(undefined4 **)(this + 4);
      }
      *(undefined4 **)(this + 4) = puVar11 + param_3 * 4;
      local_4c = (undefined4 *)((int)puVar6 - (int)param_2 >> 4);
      if (0 < (int)local_4c) {
        do {
          puVar15 = puVar6 + -4;
          puVar11 = puVar14 + -4;
          *puVar11 = *puVar15;
          if (puVar15 != puVar11) {
            pvVar13 = (void *)puVar6[-3];
            pvVar4 = (void *)puVar14[-3];
            iVar3 = puVar6[-2] - (int)pvVar13 >> 2;
            uVar9 = iVar3 * -0x33333333;
            if ((uint)((puVar14[-1] - (int)pvVar4 >> 2) * -0x33333333) < uVar9) {
              if (uVar9 == 0) {
                sVar10 = 0;
                pvVar4 = (void *)0x0;
              }
              else {
                if (0xccccccc < uVar9) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00108b50 to 00108b54 has its CatchHandler @ 00108bf8 */
                  FUN_002a18f0();
                }
                sVar10 = iVar3 * 4;
                    /* try { // try from 001078e6 to 00108566 has its CatchHandler @ 00108bf8 */
                pvVar4 = operator_new(sVar10);
              }
              if (uVar9 != 0) {
                memmove(pvVar4,pvVar13,sVar10);
              }
              if ((void *)puVar11[1] != (void *)0x0) {
                operator_delete((void *)puVar11[1]);
              }
              puVar11[1] = pvVar4;
              puVar11[3] = (int)pvVar4 + sVar10;
            }
            else {
              iVar8 = puVar14[-2] - (int)pvVar4 >> 2;
              if ((uint)(iVar8 * -0x33333333) < uVar9) {
                if (iVar8 * -0x33333333 != 0) {
                  memmove(pvVar4,pvVar13,iVar8 << 2);
                }
                pvVar13 = (void *)(((int)puVar14[-2] - puVar14[-3] & 0xfffffffcU) + puVar15[1]);
                iVar8 = puVar15[2] - (int)pvVar13 >> 2;
                if (iVar8 * -0x33333333 != 0) {
                  memmove((void *)puVar14[-2],pvVar13,iVar8 << 2);
                }
                sVar10 = iVar3 * 4;
              }
              else {
                sVar10 = 0;
                if (uVar9 != 0) {
                  sVar10 = iVar3 * 4;
                  memmove(pvVar4,pvVar13,sVar10);
                }
              }
            }
            puVar11[2] = sVar10 + puVar11[1];
          }
          local_4c = (undefined4 *)((int)local_4c + -1);
          puVar14 = puVar11;
          puVar6 = puVar15;
        } while (local_4c != (undefined4 *)0x0);
      }
      puVar14 = param_2 + param_3 * 4;
      if (puVar14 != param_2) {
        iVar3 = iVar2 - (int)local_50 >> 2;
        uVar9 = iVar3 * -0x33333333;
        uVar7 = iVar3 * 4;
        *param_2 = uVar1;
        if (param_2 != &local_2c) {
          local_30 = (void *)param_2[1];
          if ((uint)((param_2[3] - (int)local_30 >> 2) * -0x33333333) < uVar9) {
            if (uVar9 == 0) {
              local_30 = (void *)0x0;
            }
            else {
              if (0xccccccc < uVar9) goto LAB_00108be5;
              local_30 = operator_new(uVar7);
            }
            if (uVar9 != 0) {
              memmove(local_30,local_50,uVar7);
            }
            if ((void *)param_2[1] != (void *)0x0) {
              operator_delete((void *)param_2[1]);
            }
            param_2[1] = local_30;
            local_30 = (void *)(uVar7 + (int)local_30);
            param_2[3] = local_30;
          }
          else {
            pvVar13 = (void *)param_2[2];
            iVar3 = (int)pvVar13 - (int)local_30 >> 2;
            if ((uint)(iVar3 * -0x33333333) < uVar9) {
              uVar5 = iVar3 * 4;
              if (iVar3 * -0x33333333 != 0) {
                memmove(local_30,local_50,iVar3 << 2);
                pvVar13 = (void *)param_2[2];
                local_30 = (void *)param_2[1];
                uVar5 = (int)pvVar13 - (int)local_30 & 0xfffffffc;
              }
              local_34 = (void *)((int)local_50 + uVar5);
              iVar3 = iVar2 - (int)local_34 >> 2;
              if (iVar3 * -0x33333333 == 0) {
                local_30 = (void *)((int)local_30 + uVar7);
              }
              else {
                memmove(pvVar13,local_34,iVar3 << 2);
                local_30 = (void *)(uVar7 + param_2[1]);
              }
            }
            else if (uVar9 == 0) {
              local_30 = (void *)((int)local_30 + uVar7);
            }
            else {
              memmove(local_30,local_50,uVar7);
              local_30 = (void *)(uVar7 + param_2[1]);
            }
          }
          param_2[2] = local_30;
        }
        puVar6 = param_2 + 4;
        piVar12 = param_2 + 6;
        if (puVar14 != puVar6) {
          if (((uint)((int)puVar14 + (-0x10 - (int)param_2)) >> 4 & 1) != 0) {
            *puVar6 = uVar1;
            if (puVar6 != &local_2c) {
              pvVar13 = (void *)param_2[5];
              if ((uint)((param_2[7] - (int)pvVar13 >> 2) * -0x33333333) < uVar9) {
                if (uVar9 == 0) {
                  pvVar13 = (void *)0x0;
                }
                else {
                  if (0xccccccc < uVar9) {
LAB_00108be5:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00108be5 to 00108be9 has its CatchHandler @ 00108bf8 */
                    FUN_002a18f0();
                  }
                  pvVar13 = operator_new(uVar7);
                }
                if (uVar9 != 0) {
                  memmove(pvVar13,local_50,uVar7);
                }
                if ((void *)param_2[5] != (void *)0x0) {
                  operator_delete((void *)param_2[5]);
                }
                param_2[5] = pvVar13;
                pvVar13 = (void *)(uVar7 + (int)pvVar13);
                param_2[7] = pvVar13;
              }
              else {
                pvVar4 = (void *)param_2[6];
                iVar3 = (int)pvVar4 - (int)pvVar13 >> 2;
                if ((uint)(iVar3 * -0x33333333) < uVar9) {
                  local_38 = (void *)((int)local_50 + iVar3 * 4);
                  iVar3 = (int)local_38 - (int)local_50 >> 2;
                  if (iVar3 * -0x33333333 != 0) {
                    memmove(pvVar13,local_50,iVar3 << 2);
                    pvVar4 = (void *)*piVar12;
                    pvVar13 = (void *)param_2[5];
                    local_38 = (void *)(((int)pvVar4 - (int)pvVar13 & 0xfffffffcU) + (int)local_50);
                  }
                  iVar3 = iVar2 - (int)local_38 >> 2;
                  if (iVar3 * -0x33333333 == 0) {
                    pvVar13 = (void *)(uVar7 + (int)pvVar13);
                  }
                  else {
                    memmove(pvVar4,local_38,iVar3 << 2);
                    pvVar13 = (void *)(uVar7 + param_2[5]);
                  }
                }
                else if (uVar9 == 0) {
                  pvVar13 = (void *)((int)pvVar13 + uVar7);
                }
                else {
                  memmove(pvVar13,local_50,uVar7);
                  pvVar13 = (void *)(param_2[5] + uVar7);
                }
              }
              *piVar12 = (int)pvVar13;
            }
            puVar6 = param_2 + 8;
            piVar12 = param_2 + 10;
            if (puVar14 == puVar6) goto LAB_00107b00;
          }
          do {
            *puVar6 = uVar1;
            if (puVar6 != &local_2c) {
              pvVar13 = (void *)puVar6[1];
              if ((uint)((puVar6[3] - (int)pvVar13 >> 2) * -0x33333333) < uVar9) {
                if (uVar9 == 0) {
                  pvVar13 = (void *)0x0;
                }
                else {
                  if (0xccccccc < uVar9) goto LAB_00108be5;
                  pvVar13 = operator_new(uVar7);
                }
                if (uVar9 != 0) {
                  memmove(pvVar13,local_50,uVar7);
                }
                if ((void *)piVar12[-1] != (void *)0x0) {
                  operator_delete((void *)piVar12[-1]);
                }
                piVar12[-1] = (int)pvVar13;
                pvVar13 = (void *)(uVar7 + (int)pvVar13);
                piVar12[1] = (int)pvVar13;
              }
              else {
                local_34 = (void *)puVar6[2];
                iVar3 = (int)local_34 - (int)pvVar13 >> 2;
                if ((uint)(iVar3 * -0x33333333) < uVar9) {
                  local_38 = (void *)((int)local_50 + iVar3 * 4);
                  iVar3 = (int)local_38 - (int)local_50 >> 2;
                  if (iVar3 * -0x33333333 != 0) {
                    memmove(pvVar13,local_50,iVar3 << 2);
                    local_34 = (void *)*piVar12;
                    pvVar13 = (void *)puVar6[1];
                    local_38 = (void *)(((int)local_34 - (int)pvVar13 & 0xfffffffcU) + (int)local_50
                                       );
                  }
                  iVar3 = iVar2 - (int)local_38 >> 2;
                  if (iVar3 * -0x33333333 == 0) goto LAB_00107b2c;
                  memmove(local_34,local_38,iVar3 << 2);
                  pvVar13 = (void *)(uVar7 + piVar12[-1]);
                }
                else if (uVar9 == 0) {
LAB_00107b2c:
                  pvVar13 = (void *)((int)pvVar13 + uVar7);
                }
                else {
                  memmove(pvVar13,local_50,uVar7);
                  pvVar13 = (void *)(piVar12[-1] + uVar7);
                }
              }
              *piVar12 = (int)pvVar13;
            }
            puVar6[4] = uVar1;
            if (puVar6 + 4 != &local_2c) {
              pvVar13 = (void *)puVar6[5];
              if ((uint)((puVar6[7] - (int)pvVar13 >> 2) * -0x33333333) < uVar9) {
                if (uVar9 == 0) {
                  pvVar13 = (void *)0x0;
                }
                else {
                  if (0xccccccc < uVar9) goto LAB_00108be5;
                  pvVar13 = operator_new(uVar7);
                }
                if (uVar9 != 0) {
                  memmove(pvVar13,local_50,uVar7);
                }
                if ((void *)piVar12[3] != (void *)0x0) {
                  operator_delete((void *)piVar12[3]);
                }
                piVar12[3] = (int)pvVar13;
                pvVar13 = (void *)(uVar7 + (int)pvVar13);
                piVar12[5] = (int)pvVar13;
              }
              else {
                local_34 = (void *)puVar6[6];
                iVar3 = (int)local_34 - (int)pvVar13 >> 2;
                if ((uint)(iVar3 * -0x33333333) < uVar9) {
                  local_38 = (void *)((int)local_50 + iVar3 * 4);
                  iVar3 = (int)local_38 - (int)local_50 >> 2;
                  if (iVar3 * -0x33333333 != 0) {
                    memmove(pvVar13,local_50,iVar3 << 2);
                    local_34 = (void *)piVar12[4];
                    pvVar13 = (void *)puVar6[5];
                    local_38 = (void *)(((int)local_34 - (int)pvVar13 & 0xfffffffcU) + (int)local_50
                                       );
                  }
                  iVar3 = iVar2 - (int)local_38 >> 2;
                  if (iVar3 * -0x33333333 == 0) goto LAB_00107bba;
                  memmove(local_34,local_38,iVar3 << 2);
                  pvVar13 = (void *)(uVar7 + piVar12[3]);
                }
                else if (uVar9 == 0) {
LAB_00107bba:
                  pvVar13 = (void *)((int)pvVar13 + uVar7);
                }
                else {
                  memmove(pvVar13,local_50,uVar7);
                  pvVar13 = (void *)(piVar12[3] + uVar7);
                }
              }
              piVar12[4] = (int)pvVar13;
            }
            puVar6 = puVar6 + 8;
            piVar12 = piVar12 + 8;
          } while (puVar14 != puVar6);
        }
      }
      goto LAB_00107b00;
    }
    iVar3 = param_3 - uVar9;
    if (iVar3 == 0) {
      local_58 = puVar14;
    }
    else {
      iVar8 = iVar2 - (int)local_50 >> 2;
      uVar5 = iVar8 * -0x33333333;
      uVar7 = iVar8 * 4;
      if (uVar5 == 0) {
        uVar5 = iVar3 - 1U & 3;
        if (puVar14 != (undefined4 *)0x0) {
          *puVar14 = uVar1;
          puVar14[1] = 0;
          puVar14[2] = 0;
          puVar14[3] = uVar7;
          puVar14[2] = uVar7;
        }
        puVar6 = puVar14 + 5;
        puVar15 = puVar14 + 5;
        puVar11 = puVar14 + 4;
        iVar8 = iVar3 + -1;
        if (iVar8 != 0) {
          if (uVar5 != 0) {
            if (uVar5 != 1) {
              if (uVar5 != 2) {
                if (puVar11 != (undefined4 *)0x0) {
                  *puVar11 = uVar1;
                  *puVar6 = 0;
                  puVar14[6] = 0;
                  puVar14[7] = 0;
                  *puVar15 = 0;
                  puVar14[6] = 0;
                  puVar14[7] = uVar7;
                  puVar14[6] = uVar7;
                }
                iVar8 = iVar3 + -2;
                puVar11 = puVar14 + 8;
                puVar6 = puVar14 + 9;
                puVar15 = puVar14 + 9;
              }
              if (puVar11 != (undefined4 *)0x0) {
                *puVar11 = uVar1;
                *puVar6 = 0;
                puVar6[1] = 0;
                puVar6[2] = 0;
                *puVar15 = 0;
                puVar15[1] = 0;
                puVar15[2] = uVar7;
                puVar11[2] = uVar7;
              }
              iVar8 = iVar8 + -1;
              puVar11 = puVar11 + 4;
              puVar6 = puVar6 + 4;
              puVar15 = puVar15 + 4;
            }
            if (puVar11 != (undefined4 *)0x0) {
              *puVar11 = uVar1;
              *puVar6 = 0;
              puVar6[1] = 0;
              puVar6[2] = 0;
              *puVar15 = 0;
              puVar15[1] = 0;
              puVar15[2] = uVar7;
              puVar11[2] = uVar7;
            }
            puVar11 = puVar11 + 4;
            puVar6 = puVar6 + 4;
            puVar15 = puVar15 + 4;
            iVar8 = iVar8 + -1;
            if (iVar8 == 0) goto LAB_00107670;
          }
          do {
            if (puVar11 != (undefined4 *)0x0) {
              *puVar11 = uVar1;
              *puVar6 = 0;
              puVar6[1] = 0;
              puVar6[2] = 0;
              *puVar15 = 0;
              puVar15[1] = 0;
              puVar15[2] = uVar7;
              puVar11[2] = uVar7;
            }
            if (puVar11 != (undefined4 *)0xfffffff0) {
              puVar11[4] = uVar1;
              puVar6[4] = 0;
              puVar6[5] = 0;
              puVar6[6] = 0;
              puVar15[4] = 0;
              puVar15[5] = 0;
              puVar15[6] = uVar7;
              puVar11[6] = uVar7;
            }
            if (puVar11 != (undefined4 *)0xffffffe0) {
              puVar11[8] = uVar1;
              puVar6[8] = 0;
              puVar6[9] = 0;
              puVar6[10] = 0;
              puVar15[8] = 0;
              puVar15[10] = uVar7;
              puVar15[9] = 0;
              puVar11[10] = uVar7;
            }
            if (puVar11 != (undefined4 *)0xffffffd0) {
              puVar11[0xc] = uVar1;
              puVar6[0xc] = 0;
              puVar6[0xd] = 0;
              puVar6[0xe] = 0;
              puVar15[0xc] = 0;
              puVar15[0xe] = uVar7;
              puVar15[0xd] = 0;
              puVar11[0xe] = uVar7;
            }
            puVar6 = puVar6 + 0x10;
            puVar11 = puVar11 + 0x10;
            puVar15 = puVar15 + 0x10;
            iVar8 = iVar8 + -4;
          } while (iVar8 != 0);
        }
      }
      else if (uVar5 < 0xccccccd) {
        if (puVar14 != (undefined4 *)0x0) {
          *puVar14 = uVar1;
          puVar14[1] = 0;
          puVar14[2] = 0;
          puVar14[3] = 0;
                    /* try { // try from 00108602 to 0010875f has its CatchHandler @ 00108c30 */
          pvVar13 = operator_new(uVar7);
          puVar14[1] = pvVar13;
          puVar14[2] = pvVar13;
          puVar14[3] = (void *)(uVar7 + (int)pvVar13);
          memmove(pvVar13,local_50,uVar7);
          puVar14[2] = (void *)(uVar7 + (int)pvVar13);
        }
        puVar11 = puVar14 + 4;
        puVar6 = puVar14 + 5;
        local_4c = puVar14 + 5;
        local_48 = (undefined4 *)(iVar3 + -1);
        if (local_48 != (undefined4 *)0x0) {
          if ((iVar3 - 1U & 1) != 0) {
            if (puVar11 != (undefined4 *)0x0) {
              *puVar11 = uVar1;
              *local_4c = 0;
              puVar14[6] = 0;
              puVar14[7] = 0;
              pvVar13 = operator_new(uVar7);
              *puVar6 = pvVar13;
              puVar14[6] = pvVar13;
              puVar14[7] = (void *)(uVar7 + (int)pvVar13);
              memmove(pvVar13,local_50,uVar7);
              puVar14[6] = (void *)(uVar7 + (int)pvVar13);
            }
            puVar11 = puVar14 + 8;
            puVar6 = puVar14 + 9;
            local_4c = puVar14 + 9;
            local_48 = (undefined4 *)(iVar3 + -2);
            if (local_48 == (undefined4 *)0x0) goto LAB_00107670;
          }
          do {
            if (puVar11 != (undefined4 *)0x0) {
              *puVar11 = uVar1;
              *local_4c = 0;
              local_4c[1] = 0;
              local_4c[2] = 0;
              pvVar13 = operator_new(uVar7);
              *puVar6 = pvVar13;
              puVar6[1] = pvVar13;
              puVar6[2] = (void *)(uVar7 + (int)pvVar13);
              memmove(pvVar13,local_50,uVar7);
              puVar11[2] = (void *)(uVar7 + (int)pvVar13);
            }
            if (puVar11 + 4 != (undefined4 *)0x0) {
              puVar11[4] = uVar1;
              local_4c[4] = 0;
              local_4c[5] = 0;
              local_4c[6] = 0;
              pvVar13 = operator_new(uVar7);
              puVar6[4] = pvVar13;
              puVar6[5] = pvVar13;
              puVar6[6] = (void *)(uVar7 + (int)pvVar13);
              memmove(pvVar13,local_50,uVar7);
              puVar11[6] = (void *)(uVar7 + (int)pvVar13);
            }
            local_4c = local_4c + 8;
            puVar6 = puVar6 + 8;
            puVar11 = puVar11 + 8;
            local_48 = (undefined4 *)((int)local_48 + -2);
          } while (local_48 != (undefined4 *)0x0);
        }
      }
      else {
        puVar6 = puVar14;
        if ((puVar14 != (undefined4 *)0x0) || (puVar6 = (undefined4 *)&DAT_00000010, iVar3 != 1)) {
          puVar6[1] = 0;
          puVar6[2] = 0;
          puVar6[3] = 0;
          *puVar6 = uVar1;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00108c2b to 00108c2f has its CatchHandler @ 00108c30 */
          FUN_002a18f0();
        }
      }
LAB_00107670:
      local_58 = *(undefined4 **)(this + 4);
    }
    local_58 = local_58 + iVar3 * 4;
    *(undefined4 **)(this + 4) = local_58;
    if (param_2 == puVar14) {
      *(undefined4 **)(this + 4) = local_58 + uVar9 * 4;
    }
    else {
      local_4c = local_58 + 1;
      puVar6 = param_2;
      local_48 = local_4c;
      do {
        if (local_58 != (undefined4 *)0x0) {
          *local_58 = *puVar6;
          uVar7 = 0;
          iVar3 = puVar6[2];
          iVar8 = puVar6[1];
          *local_4c = 0;
          local_4c[1] = 0;
          iVar3 = iVar3 - iVar8 >> 2;
          uVar5 = iVar3 * -0x33333333;
          local_4c[2] = 0;
          pvVar13 = (void *)0x0;
          if (uVar5 != 0) {
            if (0xccccccc < uVar5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00108a88 to 00108a8c has its CatchHandler @ 00108a8d */
              FUN_002a18f0();
            }
            uVar7 = iVar3 * 4;
                    /* try { // try from 00107770 to 00107774 has its CatchHandler @ 00108a8d */
            pvVar13 = operator_new(uVar7);
          }
          local_48[2] = uVar7 + (int)pvVar13;
          *local_48 = pvVar13;
          local_48[1] = pvVar13;
          sVar10 = 0;
          iVar3 = puVar6[2] - (int)puVar6[1] >> 2;
          if (iVar3 * -0x33333333 != 0) {
            sVar10 = iVar3 * 4;
            memmove(pvVar13,(void *)puVar6[1],sVar10);
          }
          local_58[2] = (int)pvVar13 + sVar10;
        }
        puVar6 = puVar6 + 4;
        local_58 = local_58 + 4;
        local_48 = local_48 + 4;
        local_4c = local_4c + 4;
      } while (puVar14 != puVar6);
      *(uint *)(this + 4) = *(int *)(this + 4) + uVar9 * 0x10;
      iVar3 = iVar2 - (int)local_50 >> 2;
      uVar9 = iVar3 * -0x33333333;
      uVar7 = iVar3 * 4;
      *param_2 = uVar1;
      if (param_2 != &local_2c) {
        local_30 = (void *)param_2[1];
        if ((uint)((param_2[3] - (int)local_30 >> 2) * -0x33333333) < uVar9) {
          if (uVar9 == 0) {
            local_30 = (void *)0x0;
          }
          else {
            if (0xccccccc < uVar9) goto LAB_00108bc5;
            local_30 = operator_new(uVar7);
          }
          if (uVar9 != 0) {
            memmove(local_30,local_50,uVar7);
          }
          if ((void *)param_2[1] != (void *)0x0) {
            operator_delete((void *)param_2[1]);
          }
          param_2[1] = local_30;
          local_30 = (void *)(uVar7 + (int)local_30);
          param_2[3] = local_30;
        }
        else {
          pvVar13 = (void *)param_2[2];
          iVar3 = (int)pvVar13 - (int)local_30 >> 2;
          if ((uint)(iVar3 * -0x33333333) < uVar9) {
            uVar5 = iVar3 * 4;
            if (iVar3 * -0x33333333 != 0) {
              memmove(local_30,local_50,iVar3 << 2);
              pvVar13 = (void *)param_2[2];
              local_30 = (void *)param_2[1];
              uVar5 = (int)pvVar13 - (int)local_30 & 0xfffffffc;
            }
            local_34 = (void *)((int)local_50 + uVar5);
            iVar3 = iVar2 - (int)local_34 >> 2;
            if (iVar3 * -0x33333333 == 0) {
              local_30 = (void *)((int)local_30 + uVar7);
            }
            else {
              memmove(pvVar13,local_34,iVar3 << 2);
              local_30 = (void *)(uVar7 + param_2[1]);
            }
          }
          else if (uVar9 == 0) {
            local_30 = (void *)((int)local_30 + uVar7);
          }
          else {
            memmove(local_30,local_50,uVar7);
            local_30 = (void *)(uVar7 + param_2[1]);
          }
        }
        param_2[2] = local_30;
      }
      puVar6 = param_2 + 4;
      piVar12 = param_2 + 6;
      if (puVar14 != puVar6) {
        if (((uint)((int)puVar14 + (-0x10 - (int)param_2)) >> 4 & 1) != 0) {
          *puVar6 = uVar1;
          if (puVar6 != &local_2c) {
            pvVar13 = (void *)param_2[5];
            if ((uint)((param_2[7] - (int)pvVar13 >> 2) * -0x33333333) < uVar9) {
              if (uVar9 == 0) {
                pvVar13 = (void *)0x0;
              }
              else {
                if (0xccccccc < uVar9) {
LAB_00108bc5:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00108bc5 to 00108bc9 has its CatchHandler @ 00108bf8 */
                  FUN_002a18f0();
                }
                pvVar13 = operator_new(uVar7);
              }
              if (uVar9 != 0) {
                memmove(pvVar13,local_50,uVar7);
              }
              if ((void *)param_2[5] != (void *)0x0) {
                operator_delete((void *)param_2[5]);
              }
              param_2[5] = pvVar13;
              pvVar13 = (void *)(uVar7 + (int)pvVar13);
              param_2[7] = pvVar13;
            }
            else {
              pvVar4 = (void *)param_2[6];
              iVar3 = (int)pvVar4 - (int)pvVar13 >> 2;
              if ((uint)(iVar3 * -0x33333333) < uVar9) {
                local_3c = (void *)((int)local_50 + iVar3 * 4);
                iVar3 = (int)local_3c - (int)local_50 >> 2;
                if (iVar3 * -0x33333333 != 0) {
                  memmove(pvVar13,local_50,iVar3 << 2);
                  pvVar4 = (void *)*piVar12;
                  pvVar13 = (void *)param_2[5];
                  local_3c = (void *)(((int)pvVar4 - (int)pvVar13 & 0xfffffffcU) + (int)local_50);
                }
                iVar3 = iVar2 - (int)local_3c >> 2;
                if (iVar3 * -0x33333333 == 0) {
                  pvVar13 = (void *)(uVar7 + (int)pvVar13);
                }
                else {
                  memmove(pvVar4,local_3c,iVar3 << 2);
                  pvVar13 = (void *)(uVar7 + param_2[5]);
                }
              }
              else if (uVar9 == 0) {
                pvVar13 = (void *)((int)pvVar13 + uVar7);
              }
              else {
                memmove(pvVar13,local_50,uVar7);
                pvVar13 = (void *)(param_2[5] + uVar7);
              }
            }
            *piVar12 = (int)pvVar13;
          }
          puVar6 = param_2 + 8;
          piVar12 = param_2 + 10;
          if (puVar14 == puVar6) goto LAB_00107b00;
        }
        do {
          *puVar6 = uVar1;
          if (puVar6 != &local_2c) {
            pvVar13 = (void *)puVar6[1];
            if ((uint)((puVar6[3] - (int)pvVar13 >> 2) * -0x33333333) < uVar9) {
              if (uVar9 == 0) {
                pvVar13 = (void *)0x0;
              }
              else {
                if (0xccccccc < uVar9) goto LAB_00108bc5;
                pvVar13 = operator_new(uVar7);
              }
              if (uVar9 != 0) {
                memmove(pvVar13,local_50,uVar7);
              }
              if ((void *)piVar12[-1] != (void *)0x0) {
                operator_delete((void *)piVar12[-1]);
              }
              piVar12[-1] = (int)pvVar13;
              pvVar13 = (void *)(uVar7 + (int)pvVar13);
              piVar12[1] = (int)pvVar13;
            }
            else {
              local_34 = (void *)puVar6[2];
              iVar3 = (int)local_34 - (int)pvVar13 >> 2;
              if ((uint)(iVar3 * -0x33333333) < uVar9) {
                local_3c = (void *)((int)local_50 + iVar3 * 4);
                iVar3 = (int)local_3c - (int)local_50 >> 2;
                if (iVar3 * -0x33333333 != 0) {
                  memmove(pvVar13,local_50,iVar3 << 2);
                  local_34 = (void *)*piVar12;
                  pvVar13 = (void *)puVar6[1];
                  local_3c = (void *)(((int)local_34 - (int)pvVar13 & 0xfffffffcU) + (int)local_50);
                }
                iVar3 = iVar2 - (int)local_3c >> 2;
                if (iVar3 * -0x33333333 == 0) goto LAB_00107ff4;
                memmove(local_34,local_3c,iVar3 << 2);
                pvVar13 = (void *)(uVar7 + piVar12[-1]);
              }
              else if (uVar9 == 0) {
LAB_00107ff4:
                pvVar13 = (void *)((int)pvVar13 + uVar7);
              }
              else {
                memmove(pvVar13,local_50,uVar7);
                pvVar13 = (void *)(piVar12[-1] + uVar7);
              }
            }
            *piVar12 = (int)pvVar13;
          }
          puVar6[4] = uVar1;
          if (puVar6 + 4 != &local_2c) {
            pvVar13 = (void *)puVar6[5];
            if ((uint)((puVar6[7] - (int)pvVar13 >> 2) * -0x33333333) < uVar9) {
              if (uVar9 == 0) {
                pvVar13 = (void *)0x0;
              }
              else {
                if (0xccccccc < uVar9) goto LAB_00108bc5;
                pvVar13 = operator_new(uVar7);
              }
              if (uVar9 != 0) {
                memmove(pvVar13,local_50,uVar7);
              }
              if ((void *)piVar12[3] != (void *)0x0) {
                operator_delete((void *)piVar12[3]);
              }
              piVar12[3] = (int)pvVar13;
              pvVar13 = (void *)(uVar7 + (int)pvVar13);
              piVar12[5] = (int)pvVar13;
            }
            else {
              local_34 = (void *)puVar6[6];
              iVar3 = (int)local_34 - (int)pvVar13 >> 2;
              if ((uint)(iVar3 * -0x33333333) < uVar9) {
                local_3c = (void *)((int)local_50 + iVar3 * 4);
                iVar3 = (int)local_3c - (int)local_50 >> 2;
                if (iVar3 * -0x33333333 != 0) {
                  memmove(pvVar13,local_50,iVar3 << 2);
                  local_34 = (void *)piVar12[4];
                  pvVar13 = (void *)puVar6[5];
                  local_3c = (void *)(((int)local_34 - (int)pvVar13 & 0xfffffffcU) + (int)local_50);
                }
                iVar3 = iVar2 - (int)local_3c >> 2;
                if (iVar3 * -0x33333333 == 0) goto LAB_00108082;
                memmove(local_34,local_3c,iVar3 << 2);
                pvVar13 = (void *)(uVar7 + piVar12[3]);
              }
              else if (uVar9 == 0) {
LAB_00108082:
                pvVar13 = (void *)((int)pvVar13 + uVar7);
              }
              else {
                memmove(pvVar13,local_50,uVar7);
                pvVar13 = (void *)(piVar12[3] + uVar7);
              }
            }
            piVar12[4] = (int)pvVar13;
          }
          puVar6 = puVar6 + 8;
          piVar12 = piVar12 + 8;
        } while (puVar14 != puVar6);
      }
    }
LAB_00107b00:
    if (local_50 == (void *)0x0) {
      return;
    }
    operator_delete(local_50);
    return;
  }
  iVar2 = *(int *)this;
  uVar9 = *(int *)(this + 4) - iVar2 >> 4;
  if (0xfffffff - uVar9 < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1bf0("vector::_M_fill_insert");
  }
  uVar7 = uVar9;
  if (uVar9 < param_3) {
    uVar7 = param_3;
  }
  local_3c = (void *)(uVar9 + uVar7);
  if ((CARRY4(uVar9,uVar7)) || (0xfffffff < local_3c)) {
    local_3c = (void *)0xfffffff;
    uVar9 = 0xfffffff0;
    local_44 = (int)param_2 - iVar2 >> 4;
LAB_00106d33:
    local_48 = operator_new(uVar9);
  }
  else {
    local_44 = (int)param_2 - iVar2 >> 4;
    if (local_3c != (void *)0x0) {
      uVar9 = (int)local_3c * 0x10;
      goto LAB_00106d33;
    }
    local_3c = (void *)0x0;
    local_48 = (undefined4 *)0x0;
  }
  local_4c = (undefined4 *)param_3;
  local_5c = local_48 + local_44 * 4;
  local_58 = local_5c + 1;
  local_54 = local_58;
  do {
    if (local_5c != (undefined4 *)0x0) {
      *local_5c = *param_4;
      uVar9 = 0;
      iVar2 = param_4[2];
      iVar3 = param_4[1];
      *local_54 = 0;
      local_54[1] = 0;
      iVar2 = iVar2 - iVar3 >> 2;
      uVar7 = iVar2 * -0x33333333;
      local_54[2] = 0;
      pvVar13 = (void *)0x0;
      if (uVar7 != 0) {
        if (0xccccccc < uVar7) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00108a58 to 00108a5c has its CatchHandler @ 00108a5d */
          FUN_002a18f0();
        }
        uVar9 = iVar2 * 4;
                    /* try { // try from 00106e1d to 00106e21 has its CatchHandler @ 00108a5d */
        pvVar13 = operator_new(uVar9);
      }
      local_58[2] = uVar9 + (int)pvVar13;
      sVar10 = 0;
      *local_58 = pvVar13;
      local_58[1] = pvVar13;
      iVar2 = param_4[2] - (int)param_4[1] >> 2;
      if (iVar2 * -0x33333333 != 0) {
        sVar10 = iVar2 * 4;
        memmove(pvVar13,(void *)param_4[1],sVar10);
      }
      local_5c[2] = (int)pvVar13 + sVar10;
    }
    local_5c = local_5c + 4;
    local_58 = local_58 + 4;
    local_54 = local_54 + 4;
    local_4c = (undefined4 *)((int)local_4c - 1);
  } while (local_4c != (undefined4 *)0x0);
  puVar14 = *(undefined4 **)this;
  if (param_2 == puVar14) {
    local_5c = local_48;
  }
  else {
    local_5c = local_48;
    local_58 = local_48 + 1;
    local_54 = local_58;
    do {
      if (local_5c != (undefined4 *)0x0) {
        *local_5c = *puVar14;
        pvVar13 = (void *)0x0;
        iVar2 = puVar14[2];
        iVar3 = puVar14[1];
        *local_54 = 0;
        local_54[1] = 0;
        iVar2 = iVar2 - iVar3 >> 2;
        uVar7 = iVar2 * -0x33333333;
        local_54[2] = 0;
        uVar9 = 0;
        if (uVar7 != 0) {
          if (0xccccccc < uVar7) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00108ab8 to 00108abc has its CatchHandler @ 00108abd */
            FUN_002a18f0();
          }
          uVar9 = iVar2 * 4;
                    /* try { // try from 0010725a to 0010725e has its CatchHandler @ 00108abd */
          pvVar13 = operator_new(uVar9);
        }
        local_58[2] = uVar9 + (int)pvVar13;
        sVar10 = 0;
        *local_58 = pvVar13;
        local_58[1] = pvVar13;
        iVar2 = puVar14[2] - (int)puVar14[1] >> 2;
        if (iVar2 * -0x33333333 != 0) {
          sVar10 = iVar2 * 4;
          memmove(pvVar13,(void *)puVar14[1],sVar10);
        }
        local_5c[2] = (int)pvVar13 + sVar10;
      }
      puVar14 = puVar14 + 4;
      local_5c = local_5c + 4;
      local_58 = local_58 + 4;
      local_54 = local_54 + 4;
    } while (param_2 != puVar14);
  }
  puVar14 = *(undefined4 **)(this + 4);
  local_5c = local_5c + param_3 * 4;
  if (param_2 != puVar14) {
    local_58 = local_5c + 1;
    local_54 = local_58;
    do {
      if (local_5c != (undefined4 *)0x0) {
        *local_5c = *param_2;
        pvVar13 = (void *)0x0;
        iVar2 = param_2[2];
        iVar3 = param_2[1];
        *local_54 = 0;
        local_54[1] = 0;
        iVar2 = iVar2 - iVar3 >> 2;
        uVar7 = iVar2 * -0x33333333;
        local_54[2] = 0;
        uVar9 = 0;
        if (uVar7 != 0) {
          if (0xccccccc < uVar7) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00108a28 to 00108a2c has its CatchHandler @ 00108a2d */
            FUN_002a18f0();
          }
          uVar9 = iVar2 * 4;
                    /* try { // try from 00107371 to 00107375 has its CatchHandler @ 00108a2d */
          pvVar13 = operator_new(uVar9);
        }
        local_58[2] = uVar9 + (int)pvVar13;
        *local_58 = pvVar13;
        local_58[1] = pvVar13;
        sVar10 = 0;
        iVar2 = param_2[2] - (int)param_2[1] >> 2;
        if (iVar2 * -0x33333333 != 0) {
          sVar10 = iVar2 * 4;
          memmove(pvVar13,(void *)param_2[1],sVar10);
        }
        local_5c[2] = (int)pvVar13 + sVar10;
      }
      param_2 = param_2 + 4;
      local_5c = local_5c + 4;
      local_58 = local_58 + 4;
      local_54 = local_54 + 4;
    } while (puVar14 != param_2);
    param_2 = *(undefined4 **)(this + 4);
  }
  puVar14 = *(undefined4 **)this;
  if (puVar14 == param_2) goto LAB_00106faa;
  uVar9 = (uint)((int)param_2 + (-0x10 - (int)puVar14)) >> 4 & 7;
  if ((void *)puVar14[1] != (void *)0x0) {
    operator_delete((void *)puVar14[1]);
  }
  puVar6 = puVar14 + 4;
  if (puVar6 != param_2) {
    if (uVar9 != 0) {
      if (uVar9 != 1) {
        if (uVar9 != 2) {
          if (uVar9 != 3) {
            if (uVar9 != 4) {
              if (uVar9 != 5) {
                if (uVar9 != 6) {
                  if ((void *)puVar14[5] != (void *)0x0) {
                    operator_delete((void *)puVar14[5]);
                  }
                  puVar6 = puVar14 + 8;
                }
                if ((void *)puVar6[1] != (void *)0x0) {
                  operator_delete((void *)puVar6[1]);
                }
                puVar6 = puVar6 + 4;
              }
              if ((void *)puVar6[1] != (void *)0x0) {
                operator_delete((void *)puVar6[1]);
              }
              puVar6 = puVar6 + 4;
            }
            if ((void *)puVar6[1] != (void *)0x0) {
              operator_delete((void *)puVar6[1]);
            }
            puVar6 = puVar6 + 4;
          }
          if ((void *)puVar6[1] != (void *)0x0) {
            operator_delete((void *)puVar6[1]);
          }
          puVar6 = puVar6 + 4;
        }
        if ((void *)puVar6[1] != (void *)0x0) {
          operator_delete((void *)puVar6[1]);
        }
        puVar6 = puVar6 + 4;
      }
      if ((void *)puVar6[1] != (void *)0x0) {
        operator_delete((void *)puVar6[1]);
      }
      puVar6 = puVar6 + 4;
      if (puVar6 == param_2) goto LAB_00106fa4;
    }
    do {
      if ((void *)puVar6[1] != (void *)0x0) {
        operator_delete((void *)puVar6[1]);
      }
      if ((void *)puVar6[5] != (void *)0x0) {
        operator_delete((void *)puVar6[5]);
      }
      if ((void *)puVar6[9] != (void *)0x0) {
        operator_delete((void *)puVar6[9]);
      }
      if ((void *)puVar6[0xd] != (void *)0x0) {
        operator_delete((void *)puVar6[0xd]);
      }
      if ((void *)puVar6[0x11] != (void *)0x0) {
        operator_delete((void *)puVar6[0x11]);
      }
      if ((void *)puVar6[0x15] != (void *)0x0) {
        operator_delete((void *)puVar6[0x15]);
      }
      if ((void *)puVar6[0x19] != (void *)0x0) {
        operator_delete((void *)puVar6[0x19]);
      }
      if ((void *)puVar6[0x1d] != (void *)0x0) {
        operator_delete((void *)puVar6[0x1d]);
      }
      puVar6 = puVar6 + 0x20;
    } while (puVar6 != param_2);
  }
LAB_00106fa4:
  param_2 = *(undefined4 **)this;
LAB_00106faa:
  if (param_2 != (undefined4 *)0x0) {
    operator_delete(param_2);
  }
  *(undefined4 **)this = local_48;
  *(undefined4 **)(this + 4) = local_5c;
  *(undefined4 **)(this + 8) = local_48 + (int)local_3c * 4;
  return;
}



/* 0x000f8c80 std::vector<SpriteFrame,std::allocator<SpriteFrame>>::_M_fill_insert */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::vector<SpriteFrame, std::allocator<SpriteFrame>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<SpriteFrame*, std::vector<SpriteFrame,
   std::allocator<SpriteFrame> > >, unsigned int, SpriteFrame const&) */

void __thiscall
std::vector<SpriteFrame,std::allocator<SpriteFrame>>::_M_fill_insert
          (vector<SpriteFrame,std::allocator<SpriteFrame>> *this,undefined4 *param_2,uint param_3,
          undefined4 *param_4)

{
  void *__dest;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  size_t sVar13;
  void *local_34;
  uint local_30;
  int local_24;
  void *local_20;
  
  if (param_3 == 0) {
    return;
  }
  puVar8 = *(undefined4 **)(this + 4);
  if (param_3 <= (uint)((*(int *)(this + 8) - (int)puVar8 >> 2) * -0x33333333)) {
    uVar1 = *param_4;
    uVar2 = param_4[1];
    uVar3 = param_4[2];
    uVar4 = param_4[3];
    iVar9 = (int)puVar8 - (int)param_2 >> 2;
    uVar5 = param_4[4];
    if (param_3 < (uint)(iVar9 * -0x33333333)) {
      iVar9 = (int)(param_3 * 0x14) >> 2;
      puVar7 = puVar8;
      if (iVar9 * -0x33333333 != 0) {
        memmove(puVar8,puVar8 + param_3 * -5,iVar9 << 2);
        puVar7 = *(undefined4 **)(this + 4);
      }
      iVar9 = (int)(puVar8 + param_3 * -5) - (int)param_2 >> 2;
      *(undefined4 **)(this + 4) = puVar7 + param_3 * 5;
      if (iVar9 * -0x33333333 != 0) {
        memmove(puVar8 + -iVar9,param_2,iVar9 * 4);
      }
      puVar8 = param_2 + param_3 * 5;
      if (puVar8 == param_2) {
        return;
      }
      *param_2 = uVar1;
      puVar7 = param_2 + 5;
      param_2[1] = uVar2;
      param_2[2] = uVar3;
      param_2[3] = uVar4;
      param_2[4] = uVar5;
      uVar10 = ((uint)((int)puVar8 + (-0x14 - (int)param_2)) >> 2) * 0xccccccd & 7;
      if (puVar8 == puVar7) {
        return;
      }
      puVar6 = puVar7;
      if (uVar10 != 0) {
        if (uVar10 != 1) {
          if (uVar10 != 2) {
            if (uVar10 != 3) {
              if (uVar10 != 4) {
                if (uVar10 != 5) {
                  if (uVar10 != 6) {
                    *puVar7 = uVar1;
                    param_2[6] = uVar2;
                    param_2[7] = uVar3;
                    param_2[8] = uVar4;
                    param_2[9] = uVar5;
                    puVar6 = param_2 + 10;
                  }
                  *puVar6 = uVar1;
                  puVar7 = puVar6 + 5;
                  puVar6[1] = uVar2;
                  puVar6[2] = uVar3;
                  puVar6[3] = uVar4;
                  puVar6[4] = uVar5;
                }
                *puVar7 = uVar1;
                puVar6 = puVar7 + 5;
                puVar7[1] = uVar2;
                puVar7[2] = uVar3;
                puVar7[3] = uVar4;
                puVar7[4] = uVar5;
              }
              *puVar6 = uVar1;
              puVar7 = puVar6 + 5;
              puVar6[1] = uVar2;
              puVar6[2] = uVar3;
              puVar6[3] = uVar4;
              puVar6[4] = uVar5;
            }
            *puVar7 = uVar1;
            puVar6 = puVar7 + 5;
            puVar7[1] = uVar2;
            puVar7[2] = uVar3;
            puVar7[3] = uVar4;
            puVar7[4] = uVar5;
          }
          *puVar6 = uVar1;
          puVar7 = puVar6 + 5;
          puVar6[1] = uVar2;
          puVar6[2] = uVar3;
          puVar6[3] = uVar4;
          puVar6[4] = uVar5;
        }
        *puVar7 = uVar1;
        puVar7[1] = uVar2;
        puVar7[2] = uVar3;
        puVar7[3] = uVar4;
        puVar7[4] = uVar5;
        puVar6 = puVar7 + 5;
        if (puVar8 == puVar7 + 5) {
          return;
        }
      }
      do {
        *puVar6 = uVar1;
        puVar7 = puVar6 + 0x28;
        puVar6[1] = uVar2;
        puVar6[2] = uVar3;
        puVar6[3] = uVar4;
        puVar6[4] = uVar5;
        puVar6[5] = uVar1;
        puVar6[6] = uVar2;
        puVar6[7] = uVar3;
        puVar6[8] = uVar4;
        puVar6[9] = uVar5;
        puVar6[10] = uVar1;
        puVar6[0xb] = uVar2;
        puVar6[0xc] = uVar3;
        puVar6[0xd] = uVar4;
        puVar6[0xe] = uVar5;
        puVar6[0xf] = uVar1;
        puVar6[0x10] = uVar2;
        puVar6[0x11] = uVar3;
        puVar6[0x12] = uVar4;
        puVar6[0x13] = uVar5;
        puVar6[0x14] = uVar1;
        puVar6[0x15] = uVar2;
        puVar6[0x16] = uVar3;
        puVar6[0x17] = uVar4;
        puVar6[0x18] = uVar5;
        puVar6[0x19] = uVar1;
        puVar6[0x1a] = uVar2;
        puVar6[0x1b] = uVar3;
        puVar6[0x1c] = uVar4;
        puVar6[0x1d] = uVar5;
        puVar6[0x1e] = uVar1;
        puVar6[0x1f] = uVar2;
        puVar6[0x20] = uVar3;
        puVar6[0x21] = uVar4;
        puVar6[0x22] = uVar5;
        puVar6[0x23] = uVar1;
        puVar6[0x24] = uVar2;
        puVar6[0x25] = uVar3;
        puVar6[0x26] = uVar4;
        puVar6[0x27] = uVar5;
        puVar6 = puVar7;
      } while (puVar8 != puVar7);
      return;
    }
    iVar11 = param_3 + iVar9 * 0x33333333;
    if (iVar11 != 0) {
      uVar10 = iVar11 - 1;
      puVar7 = puVar8 + 5;
      *puVar8 = uVar1;
      puVar8[1] = uVar2;
      uVar12 = uVar10 & 7;
      puVar8[2] = uVar3;
      puVar8[3] = uVar4;
      puVar8[4] = uVar5;
      if (uVar10 != 0) {
        if (uVar12 != 0) {
          if (uVar12 != 1) {
            puVar6 = puVar7;
            if (uVar12 != 2) {
              if (uVar12 != 3) {
                if (uVar12 != 4) {
                  if (uVar12 != 5) {
                    if (uVar12 != 6) {
                      *puVar7 = uVar1;
                      uVar10 = iVar11 - 2;
                      puVar8[6] = uVar2;
                      puVar6 = puVar8 + 10;
                      puVar8[7] = uVar3;
                      puVar8[8] = uVar4;
                      puVar8[9] = uVar5;
                    }
                    *puVar6 = uVar1;
                    uVar10 = uVar10 - 1;
                    puVar6[1] = uVar2;
                    puVar7 = puVar6 + 5;
                    puVar6[2] = uVar3;
                    puVar6[3] = uVar4;
                    puVar6[4] = uVar5;
                  }
                  *puVar7 = uVar1;
                  uVar10 = uVar10 - 1;
                  puVar7[1] = uVar2;
                  puVar6 = puVar7 + 5;
                  puVar7[2] = uVar3;
                  puVar7[3] = uVar4;
                  puVar7[4] = uVar5;
                }
                *puVar6 = uVar1;
                uVar10 = uVar10 - 1;
                puVar6[1] = uVar2;
                puVar7 = puVar6 + 5;
                puVar6[2] = uVar3;
                puVar6[3] = uVar4;
                puVar6[4] = uVar5;
              }
              *puVar7 = uVar1;
              uVar10 = uVar10 - 1;
              puVar7[1] = uVar2;
              puVar6 = puVar7 + 5;
              puVar7[2] = uVar3;
              puVar7[3] = uVar4;
              puVar7[4] = uVar5;
            }
            *puVar6 = uVar1;
            uVar10 = uVar10 - 1;
            puVar6[1] = uVar2;
            puVar7 = puVar6 + 5;
            puVar6[2] = uVar3;
            puVar6[3] = uVar4;
            puVar6[4] = uVar5;
          }
          *puVar7 = uVar1;
          puVar7[1] = uVar2;
          puVar7[2] = uVar3;
          puVar7[3] = uVar4;
          puVar7[4] = uVar5;
          uVar10 = uVar10 - 1;
          puVar7 = puVar7 + 5;
          if (uVar10 == 0) goto LAB_00108f19;
        }
        do {
          *puVar7 = uVar1;
          puVar7[1] = uVar2;
          puVar7[2] = uVar3;
          puVar7[3] = uVar4;
          puVar7[4] = uVar5;
          puVar7[5] = uVar1;
          puVar7[6] = uVar2;
          puVar7[7] = uVar3;
          puVar7[8] = uVar4;
          puVar7[9] = uVar5;
          puVar7[10] = uVar1;
          puVar7[0xb] = uVar2;
          puVar7[0xc] = uVar3;
          puVar7[0xd] = uVar4;
          puVar7[0xe] = uVar5;
          puVar7[0xf] = uVar1;
          puVar7[0x10] = uVar2;
          puVar7[0x11] = uVar3;
          puVar7[0x12] = uVar4;
          puVar7[0x13] = uVar5;
          puVar7[0x14] = uVar1;
          puVar7[0x15] = uVar2;
          puVar7[0x16] = uVar3;
          puVar7[0x17] = uVar4;
          puVar7[0x18] = uVar5;
          puVar7[0x19] = uVar1;
          puVar7[0x1a] = uVar2;
          puVar7[0x1b] = uVar3;
          puVar7[0x1c] = uVar4;
          puVar7[0x1d] = uVar5;
          puVar7[0x1e] = uVar1;
          puVar7[0x1f] = uVar2;
          puVar7[0x20] = uVar3;
          puVar7[0x21] = uVar4;
          puVar7[0x22] = uVar5;
          puVar7[0x23] = uVar1;
          puVar7[0x24] = uVar2;
          puVar7[0x25] = uVar3;
          puVar7[0x26] = uVar4;
          puVar7[0x27] = uVar5;
          uVar10 = uVar10 - 8;
          puVar7 = puVar7 + 0x28;
        } while (uVar10 != 0);
      }
    }
LAB_00108f19:
    sVar13 = 0;
    puVar7 = puVar8 + iVar11 * 5;
    *(undefined4 **)(this + 4) = puVar7;
    if (iVar9 * -0x33333333 != 0) {
      sVar13 = iVar9 << 2;
      memmove(puVar7,param_2,sVar13);
      puVar7 = *(undefined4 **)(this + 4);
    }
    *(size_t *)(this + 4) = (int)puVar7 + sVar13;
    if (puVar8 != param_2) {
      *param_2 = uVar1;
      puVar7 = param_2 + 5;
      param_2[1] = uVar2;
      param_2[2] = uVar3;
      param_2[3] = uVar4;
      param_2[4] = uVar5;
      uVar10 = ((uint)((int)puVar8 + (-0x14 - (int)param_2)) >> 2) * 0xccccccd & 7;
      if (puVar8 != puVar7) {
        puVar6 = puVar7;
        if (uVar10 != 0) {
          if (uVar10 != 1) {
            if (uVar10 != 2) {
              if (uVar10 != 3) {
                if (uVar10 != 4) {
                  if (uVar10 != 5) {
                    if (uVar10 != 6) {
                      *puVar7 = uVar1;
                      param_2[6] = uVar2;
                      param_2[7] = uVar3;
                      param_2[8] = uVar4;
                      param_2[9] = uVar5;
                      puVar6 = param_2 + 10;
                    }
                    *puVar6 = uVar1;
                    puVar7 = puVar6 + 5;
                    puVar6[1] = uVar2;
                    puVar6[2] = uVar3;
                    puVar6[3] = uVar4;
                    puVar6[4] = uVar5;
                  }
                  *puVar7 = uVar1;
                  puVar6 = puVar7 + 5;
                  puVar7[1] = uVar2;
                  puVar7[2] = uVar3;
                  puVar7[3] = uVar4;
                  puVar7[4] = uVar5;
                }
                *puVar6 = uVar1;
                puVar7 = puVar6 + 5;
                puVar6[1] = uVar2;
                puVar6[2] = uVar3;
                puVar6[3] = uVar4;
                puVar6[4] = uVar5;
              }
              *puVar7 = uVar1;
              puVar6 = puVar7 + 5;
              puVar7[1] = uVar2;
              puVar7[2] = uVar3;
              puVar7[3] = uVar4;
              puVar7[4] = uVar5;
            }
            *puVar6 = uVar1;
            puVar7 = puVar6 + 5;
            puVar6[1] = uVar2;
            puVar6[2] = uVar3;
            puVar6[3] = uVar4;
            puVar6[4] = uVar5;
          }
          *puVar7 = uVar1;
          puVar7[1] = uVar2;
          puVar7[2] = uVar3;
          puVar7[3] = uVar4;
          puVar7[4] = uVar5;
          puVar6 = puVar7 + 5;
          if (puVar8 == puVar7 + 5) {
            return;
          }
        }
        do {
          *puVar6 = uVar1;
          puVar7 = puVar6 + 0x28;
          puVar6[1] = uVar2;
          puVar6[2] = uVar3;
          puVar6[3] = uVar4;
          puVar6[4] = uVar5;
          puVar6[5] = uVar1;
          puVar6[6] = uVar2;
          puVar6[7] = uVar3;
          puVar6[8] = uVar4;
          puVar6[9] = uVar5;
          puVar6[10] = uVar1;
          puVar6[0xb] = uVar2;
          puVar6[0xc] = uVar3;
          puVar6[0xd] = uVar4;
          puVar6[0xe] = uVar5;
          puVar6[0xf] = uVar1;
          puVar6[0x10] = uVar2;
          puVar6[0x11] = uVar3;
          puVar6[0x12] = uVar4;
          puVar6[0x13] = uVar5;
          puVar6[0x14] = uVar1;
          puVar6[0x15] = uVar2;
          puVar6[0x16] = uVar3;
          puVar6[0x17] = uVar4;
          puVar6[0x18] = uVar5;
          puVar6[0x19] = uVar1;
          puVar6[0x1a] = uVar2;
          puVar6[0x1b] = uVar3;
          puVar6[0x1c] = uVar4;
          puVar6[0x1d] = uVar5;
          puVar6[0x1e] = uVar1;
          puVar6[0x1f] = uVar2;
          puVar6[0x20] = uVar3;
          puVar6[0x21] = uVar4;
          puVar6[0x22] = uVar5;
          puVar6[0x23] = uVar1;
          puVar6[0x24] = uVar2;
          puVar6[0x25] = uVar3;
          puVar6[0x26] = uVar4;
          puVar6[0x27] = uVar5;
          puVar6 = puVar7;
        } while (puVar8 != puVar7);
      }
    }
    return;
  }
  local_20 = *(void **)this;
  iVar9 = (int)puVar8 - (int)local_20 >> 2;
  uVar10 = iVar9 * -0x33333333;
  if (iVar9 * 0x33333333 + 0xcccccccU < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1bf0("vector::_M_fill_insert");
  }
  uVar12 = param_3;
  if (param_3 <= uVar10) {
    uVar12 = uVar10;
  }
  local_30 = uVar12 + uVar10;
  if ((CARRY4(uVar12,uVar10)) || (0xccccccc < local_30)) {
    local_30 = 0xfffffff0;
    iVar9 = ((int)param_2 - (int)local_20 >> 2) * -0x33333333;
LAB_001091bc:
    local_34 = operator_new(local_30);
    local_20 = *(void **)this;
    local_24 = ((int)param_2 - (int)local_20 >> 2) * -0x33333333;
  }
  else {
    iVar9 = ((int)param_2 - (int)local_20 >> 2) * -0x33333333;
    if (local_30 != 0) {
      local_30 = local_30 * 0x14;
      goto LAB_001091bc;
    }
    local_30 = 0;
    local_34 = (void *)0x0;
    local_24 = iVar9;
  }
  uVar10 = param_3 - 1;
  puVar7 = (undefined4 *)((int)local_34 + iVar9 * 0x14);
  uVar12 = uVar10 & 3;
  *puVar7 = *param_4;
  puVar7[1] = param_4[1];
  puVar7[2] = param_4[2];
  puVar7[3] = param_4[3];
  puVar7[4] = param_4[4];
  puVar8 = puVar7 + 5;
  if (uVar10 != 0) {
    if (uVar12 != 0) {
      if (uVar12 != 1) {
        puVar6 = puVar8;
        if (uVar12 != 2) {
          *puVar8 = *param_4;
          puVar7[6] = param_4[1];
          puVar7[7] = param_4[2];
          puVar7[8] = param_4[3];
          puVar7[9] = param_4[4];
          uVar10 = param_3 - 2;
          puVar6 = puVar7 + 10;
        }
        uVar10 = uVar10 - 1;
        puVar8 = puVar6 + 5;
        *puVar6 = *param_4;
        puVar6[1] = param_4[1];
        puVar6[2] = param_4[2];
        puVar6[3] = param_4[3];
        puVar6[4] = param_4[4];
      }
      *puVar8 = *param_4;
      puVar8[1] = param_4[1];
      puVar8[2] = param_4[2];
      puVar8[3] = param_4[3];
      puVar8[4] = param_4[4];
      uVar10 = uVar10 - 1;
      puVar8 = puVar8 + 5;
      if (uVar10 == 0) goto LAB_0010931a;
    }
    do {
      *puVar8 = *param_4;
      puVar8[1] = param_4[1];
      puVar8[2] = param_4[2];
      puVar8[3] = param_4[3];
      puVar8[4] = param_4[4];
      puVar8[5] = *param_4;
      puVar8[6] = param_4[1];
      puVar8[7] = param_4[2];
      puVar8[8] = param_4[3];
      puVar8[9] = param_4[4];
      puVar8[10] = *param_4;
      puVar8[0xb] = param_4[1];
      puVar8[0xc] = param_4[2];
      puVar8[0xd] = param_4[3];
      puVar8[0xe] = param_4[4];
      puVar8[0xf] = *param_4;
      puVar8[0x10] = param_4[1];
      puVar8[0x11] = param_4[2];
      puVar8[0x12] = param_4[3];
      puVar8[0x13] = param_4[4];
      uVar10 = uVar10 - 4;
      puVar8 = puVar8 + 0x14;
    } while (uVar10 != 0);
  }
LAB_0010931a:
  if (local_24 != 0) {
    memmove(local_34,local_20,local_24 * 0x14);
  }
  __dest = (void *)((int)local_34 + param_3 * 0x14 + local_24 * 0x14);
  sVar13 = 0;
  iVar9 = *(int *)(this + 4) - (int)param_2 >> 2;
  if (iVar9 * -0x33333333 != 0) {
    sVar13 = iVar9 * 4;
    memmove(__dest,param_2,sVar13);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  *(size_t *)(this + 4) = sVar13 + (int)__dest;
  *(void **)this = local_34;
  *(uint *)(this + 8) = (int)local_34 + local_30;
  return;
}



/* 0x000fb4f0 std::vector<sys::gfx::Text::Chunk,std::allocator<sys::gfx::Text::Chunk>>::~vector */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::vector<sys::gfx::Text::Chunk, std::allocator<sys::gfx::Text::Chunk> >::~vector() */

void __thiscall
std::vector<sys::gfx::Text::Chunk,std::allocator<sys::gfx::Text::Chunk>>::~vector
          (vector<sys::gfx::Text::Chunk,std::allocator<sys::gfx::Text::Chunk>> *this)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x10b4f9;
  piVar5 = *(int **)(this + 4);
  piVar3 = *(int **)this;
  if (piVar5 == piVar3) goto LAB_0010b668;
  puVar1 = (undefined4 *)(*piVar3 + -0xc);
  uVar6 = ((uint)((int)piVar5 + (-0x18 - (int)piVar3)) >> 3) * 0xaaaaaab & 7;
  if (puVar1 != &DAT_0034a918) {
    LOCK();
    piVar4 = (int *)(*piVar3 + -4);
    iVar2 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_0029f610(puVar1,local_1d);
    }
  }
  piVar4 = piVar3 + 6;
  if (piVar5 != piVar4) {
    if (uVar6 != 0) {
      if (uVar6 != 1) {
        if (uVar6 != 2) {
          if (uVar6 != 3) {
            if (uVar6 != 4) {
              if (uVar6 != 5) {
                if (uVar6 != 6) {
                  puVar1 = (undefined4 *)(*piVar4 + -0xc);
                  if (puVar1 != &DAT_0034a918) {
                    LOCK();
                    piVar4 = (int *)(*piVar4 + -4);
                    iVar2 = *piVar4;
                    *piVar4 = *piVar4 + -1;
                    UNLOCK();
                    if (iVar2 < 1) {
                      FUN_0029f610(puVar1,local_1d);
                    }
                  }
                  piVar4 = piVar3 + 0xc;
                }
                puVar1 = (undefined4 *)(*piVar4 + -0xc);
                if (puVar1 != &DAT_0034a918) {
                  LOCK();
                  piVar3 = (int *)(*piVar4 + -4);
                  iVar2 = *piVar3;
                  *piVar3 = *piVar3 + -1;
                  UNLOCK();
                  if (iVar2 < 1) {
                    FUN_0029f610(puVar1,local_1d);
                  }
                }
                piVar4 = piVar4 + 6;
              }
              puVar1 = (undefined4 *)(*piVar4 + -0xc);
              if (puVar1 != &DAT_0034a918) {
                LOCK();
                piVar3 = (int *)(*piVar4 + -4);
                iVar2 = *piVar3;
                *piVar3 = *piVar3 + -1;
                UNLOCK();
                if (iVar2 < 1) {
                  FUN_0029f610(puVar1,local_1d);
                }
              }
              piVar4 = piVar4 + 6;
            }
            puVar1 = (undefined4 *)(*piVar4 + -0xc);
            if (puVar1 != &DAT_0034a918) {
              LOCK();
              piVar3 = (int *)(*piVar4 + -4);
              iVar2 = *piVar3;
              *piVar3 = *piVar3 + -1;
              UNLOCK();
              if (iVar2 < 1) {
                FUN_0029f610(puVar1,local_1d);
              }
            }
            piVar4 = piVar4 + 6;
          }
          puVar1 = (undefined4 *)(*piVar4 + -0xc);
          if (puVar1 != &DAT_0034a918) {
            LOCK();
            piVar3 = (int *)(*piVar4 + -4);
            iVar2 = *piVar3;
            *piVar3 = *piVar3 + -1;
            UNLOCK();
            if (iVar2 < 1) {
              FUN_0029f610(puVar1,local_1d);
            }
          }
          piVar4 = piVar4 + 6;
        }
        puVar1 = (undefined4 *)(*piVar4 + -0xc);
        if (puVar1 != &DAT_0034a918) {
          LOCK();
          piVar3 = (int *)(*piVar4 + -4);
          iVar2 = *piVar3;
          *piVar3 = *piVar3 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            FUN_0029f610(puVar1,local_1d);
          }
        }
        piVar4 = piVar4 + 6;
      }
      puVar1 = (undefined4 *)(*piVar4 + -0xc);
      if (puVar1 != &DAT_0034a918) {
        LOCK();
        piVar3 = (int *)(*piVar4 + -4);
        iVar2 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          FUN_0029f610(puVar1,local_1d);
        }
      }
      piVar4 = piVar4 + 6;
      if (piVar5 == piVar4) goto LAB_0010b661;
    }
    do {
      puVar1 = (undefined4 *)(*piVar4 + -0xc);
      if (puVar1 != &DAT_0034a918) {
        LOCK();
        piVar3 = (int *)(*piVar4 + -4);
        iVar2 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          FUN_0029f610(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(piVar4[6] + -0xc);
      if (puVar1 != &DAT_0034a918) {
        LOCK();
        piVar3 = (int *)(piVar4[6] + -4);
        iVar2 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          FUN_0029f610(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(piVar4[0xc] + -0xc);
      if (puVar1 != &DAT_0034a918) {
        LOCK();
        piVar3 = (int *)(piVar4[0xc] + -4);
        iVar2 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          FUN_0029f610(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(piVar4[0x12] + -0xc);
      if (puVar1 != &DAT_0034a918) {
        LOCK();
        piVar3 = (int *)(piVar4[0x12] + -4);
        iVar2 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          FUN_0029f610(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(piVar4[0x18] + -0xc);
      if (puVar1 != &DAT_0034a918) {
        LOCK();
        piVar3 = (int *)(piVar4[0x18] + -4);
        iVar2 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          FUN_0029f610(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(piVar4[0x1e] + -0xc);
      if (puVar1 != &DAT_0034a918) {
        LOCK();
        piVar3 = (int *)(piVar4[0x1e] + -4);
        iVar2 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          FUN_0029f610(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(piVar4[0x24] + -0xc);
      if (puVar1 != &DAT_0034a918) {
        LOCK();
        piVar3 = (int *)(piVar4[0x24] + -4);
        iVar2 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          FUN_0029f610(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(piVar4[0x2a] + -0xc);
      if (puVar1 != &DAT_0034a918) {
        LOCK();
        piVar3 = (int *)(piVar4[0x2a] + -4);
        iVar2 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          FUN_0029f610(puVar1,local_1d);
        }
      }
      piVar4 = piVar4 + 0x30;
    } while (piVar5 != piVar4);
  }
LAB_0010b661:
  piVar5 = *(int **)this;
LAB_0010b668:
  if (piVar5 != (int *)0x0) {
    operator_delete(piVar5);
  }
  return;
}



/* 0x000fc790 std::vector<sys::gfx::Text::Chunk,std::allocator<sys::gfx::Text::Chunk>>::_M_insert_aux */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::vector<sys::gfx::Text::Chunk, std::allocator<sys::gfx::Text::Chunk>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<sys::gfx::Text::Chunk*,
   std::vector<sys::gfx::Text::Chunk, std::allocator<sys::gfx::Text::Chunk> > >,
   sys::gfx::Text::Chunk const&) */

void __thiscall
std::vector<sys::gfx::Text::Chunk,std::allocator<sys::gfx::Text::Chunk>>::_M_insert_aux
          (vector<sys::gfx::Text::Chunk,std::allocator<sys::gfx::Text::Chunk>> *this,int *param_2,
          int param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  void *pvVar10;
  uint uVar11;
  int iVar12;
  int *local_54;
  void *local_4c;
  uint local_44;
  undefined1 local_35;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x10c799;
  iVar12 = *(int *)(this + 4);
  if (iVar12 != *(int *)(this + 8)) {
    iVar5 = 0;
    if (iVar12 != 0) {
      FUN_002a0b90(iVar12,iVar12 + -0x18);
      *(undefined4 *)(iVar12 + 4) = *(undefined4 *)(iVar12 + -0x14);
      *(undefined4 *)(iVar12 + 8) = *(undefined4 *)(iVar12 + -0x10);
      *(undefined4 *)(iVar12 + 0xc) = *(undefined4 *)(iVar12 + -0xc);
      *(undefined4 *)(iVar12 + 0x10) = *(undefined4 *)(iVar12 + -8);
      *(undefined4 *)(iVar12 + 0x14) = *(undefined4 *)(iVar12 + -4);
      iVar5 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar5 + 0x18;
    FUN_002a0b90(&local_34,param_3);
    local_30 = *(int *)(param_3 + 4);
    local_28 = *(int *)(param_3 + 0xc);
    local_2c = *(int *)(param_3 + 8);
    local_24 = *(int *)(param_3 + 0x10);
    local_20 = *(int *)(param_3 + 0x14);
    iVar12 = *(int *)(this + 4);
    iVar5 = ((iVar12 + -0x30) - (int)param_2 >> 3) * -0x55555555;
    if (0 < iVar5) {
      iVar8 = iVar12 + -0x48;
      uVar11 = iVar5 - 1U & 3;
                    /* try { // try from 0010c867 to 0010ca1d has its CatchHandler @ 0010d380 */
      FUN_002a0c00(iVar12 + -0x30,iVar8);
      iVar7 = iVar5 + -1;
      *(undefined4 *)(iVar12 + -0x2c) = *(undefined4 *)(iVar12 + -0x44);
      *(undefined4 *)(iVar12 + -0x28) = *(undefined4 *)(iVar12 + -0x40);
      *(undefined4 *)(iVar12 + -0x24) = *(undefined4 *)(iVar12 + -0x3c);
      *(undefined4 *)(iVar12 + -0x20) = *(undefined4 *)(iVar12 + -0x38);
      *(undefined4 *)(iVar12 + -0x1c) = *(undefined4 *)(iVar12 + -0x34);
      if (iVar7 != 0) {
        if (uVar11 != 0) {
          if (uVar11 != 1) {
            iVar9 = iVar8;
            if (uVar11 != 2) {
              iVar9 = iVar12 + -0x60;
              FUN_002a0c00(iVar8,iVar9);
              iVar7 = iVar5 + -2;
              *(undefined4 *)(iVar12 + -0x44) = *(undefined4 *)(iVar12 + -0x5c);
              *(undefined4 *)(iVar12 + -0x40) = *(undefined4 *)(iVar12 + -0x58);
              *(undefined4 *)(iVar12 + -0x3c) = *(undefined4 *)(iVar12 + -0x54);
              *(undefined4 *)(iVar12 + -0x38) = *(undefined4 *)(iVar12 + -0x50);
              *(undefined4 *)(iVar12 + -0x34) = *(undefined4 *)(iVar12 + -0x4c);
            }
            iVar8 = iVar9 + -0x18;
            FUN_002a0c00(iVar9,iVar8);
            iVar7 = iVar7 + -1;
            *(undefined4 *)(iVar9 + 4) = *(undefined4 *)(iVar9 + -0x14);
            *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(iVar9 + -0x10);
            *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(iVar9 + -0xc);
            *(undefined4 *)(iVar9 + 0x10) = *(undefined4 *)(iVar9 + -8);
            *(undefined4 *)(iVar9 + 0x14) = *(undefined4 *)(iVar9 + -4);
          }
          FUN_002a0c00(iVar8,iVar8 + -0x18);
          iVar7 = iVar7 + -1;
          *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(iVar8 + -0x14);
          *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar8 + -0x10);
          *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar8 + -0xc);
          *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(iVar8 + -8);
          *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(iVar8 + -4);
          iVar8 = iVar8 + -0x18;
          if (iVar7 == 0) goto LAB_0010ca0a;
        }
        do {
          FUN_002a0c00(iVar8,iVar8 + -0x18);
          *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(iVar8 + -0x14);
          *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar8 + -0x10);
          *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(iVar8 + -4);
          *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar8 + -0xc);
          *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(iVar8 + -8);
          FUN_002a0c00(iVar8 + -0x18,iVar8 + -0x30);
          *(undefined4 *)(iVar8 + -0x14) = *(undefined4 *)(iVar8 + -0x2c);
          *(undefined4 *)(iVar8 + -0x10) = *(undefined4 *)(iVar8 + -0x28);
          *(undefined4 *)(iVar8 + -0xc) = *(undefined4 *)(iVar8 + -0x24);
          *(undefined4 *)(iVar8 + -8) = *(undefined4 *)(iVar8 + -0x20);
          *(undefined4 *)(iVar8 + -4) = *(undefined4 *)(iVar8 + -0x1c);
          FUN_002a0c00(iVar8 + -0x30,iVar8 + -0x48);
          *(undefined4 *)(iVar8 + -0x2c) = *(undefined4 *)(iVar8 + -0x44);
          *(undefined4 *)(iVar8 + -0x28) = *(undefined4 *)(iVar8 + -0x40);
          *(undefined4 *)(iVar8 + -0x24) = *(undefined4 *)(iVar8 + -0x3c);
          *(undefined4 *)(iVar8 + -0x20) = *(undefined4 *)(iVar8 + -0x38);
          *(undefined4 *)(iVar8 + -0x1c) = *(undefined4 *)(iVar8 + -0x34);
          FUN_002a0c00(iVar8 + -0x48,iVar8 + -0x60);
          iVar7 = iVar7 + -4;
          *(undefined4 *)(iVar8 + -0x44) = *(undefined4 *)(iVar8 + -0x5c);
          *(undefined4 *)(iVar8 + -0x40) = *(undefined4 *)(iVar8 + -0x58);
          *(undefined4 *)(iVar8 + -0x3c) = *(undefined4 *)(iVar8 + -0x54);
          *(undefined4 *)(iVar8 + -0x38) = *(undefined4 *)(iVar8 + -0x50);
          *(undefined4 *)(iVar8 + -0x34) = *(undefined4 *)(iVar8 + -0x4c);
          iVar8 = iVar8 + -0x60;
        } while (iVar7 != 0);
      }
    }
LAB_0010ca0a:
    FUN_002a0c00(param_2,&local_34);
    param_2[2] = local_2c;
    param_2[3] = local_28;
    param_2[1] = local_30;
    param_2[4] = local_24;
    param_2[5] = local_20;
    if ((undefined4 *)(local_34 + -0xc) != &DAT_0034a918) {
      LOCK();
      piVar2 = (int *)(local_34 + -4);
      iVar12 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar12 < 1) {
        FUN_0029f610((undefined4 *)(local_34 + -0xc),&local_35);
      }
    }
    return;
  }
  iVar5 = *(int *)this;
  iVar12 = iVar12 - iVar5 >> 3;
  uVar11 = iVar12 * -0x55555555;
  if (uVar11 == 0) {
    uVar6 = 1;
    iVar12 = ((int)param_2 - iVar5 >> 3) * -0x55555555;
LAB_0010d10c:
    uVar11 = uVar6 * 0x18;
    local_44 = uVar6;
LAB_0010caaa:
    local_4c = operator_new(uVar11);
  }
  else {
    uVar6 = iVar12 * 0x55555556;
    if ((uVar6 < uVar11) || (0xaaaaaaa < uVar6)) {
      local_44 = 0xaaaaaaa;
      uVar11 = 0xfffffff0;
      iVar12 = ((int)param_2 - iVar5 >> 3) * -0x55555555;
      goto LAB_0010caaa;
    }
    local_44 = 0;
    local_4c = (void *)0x0;
    iVar12 = ((int)param_2 - iVar5 >> 3) * -0x55555555;
    if (uVar6 != 0) goto LAB_0010d10c;
  }
  pvVar10 = (void *)((int)local_4c + iVar12 * 0x18);
  if (pvVar10 != (void *)0x0) {
                    /* try { // try from 0010cad3 to 0010cad7 has its CatchHandler @ 0010d33e */
    FUN_002a0b90(pvVar10,param_3);
    uVar3 = *(undefined4 *)(param_3 + 8);
    *(undefined4 *)((int)pvVar10 + 4) = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)((int)pvVar10 + 8) = uVar3;
    *(undefined4 *)((int)pvVar10 + 0xc) = *(undefined4 *)(param_3 + 0xc);
    uVar3 = *(undefined4 *)(param_3 + 0x14);
    *(undefined4 *)((int)pvVar10 + 0x10) = *(undefined4 *)(param_3 + 0x10);
    *(undefined4 *)((int)pvVar10 + 0x14) = uVar3;
  }
  piVar2 = *(int **)this;
  if (param_2 == piVar2) {
    pvVar10 = local_4c;
  }
  else {
    uVar11 = ((uint)((int)param_2 + (-0x18 - (int)piVar2)) >> 3) * 0xaaaaaab & 3;
    if (local_4c != (void *)0x0) {
                    /* try { // try from 0010cb32 to 0010ccd7 has its CatchHandler @ 0010d224 */
      FUN_002a0b90(local_4c,piVar2);
      *(int *)((int)local_4c + 4) = piVar2[1];
      *(int *)((int)local_4c + 8) = piVar2[2];
      *(int *)((int)local_4c + 0xc) = piVar2[3];
      *(int *)((int)local_4c + 0x10) = piVar2[4];
      *(int *)((int)local_4c + 0x14) = piVar2[5];
    }
    piVar4 = piVar2 + 6;
    pvVar10 = (void *)((int)local_4c + 0x18);
    if (param_2 != piVar4) {
      if (uVar11 != 0) {
        if (uVar11 != 1) {
          if (uVar11 != 2) {
            if (pvVar10 != (void *)0x0) {
              FUN_002a0b90(pvVar10,piVar4);
              *(int *)((int)local_4c + 0x1c) = piVar2[7];
              *(int *)((int)local_4c + 0x20) = piVar2[8];
              *(int *)((int)local_4c + 0x24) = piVar2[9];
              *(int *)((int)local_4c + 0x28) = piVar2[10];
              *(int *)((int)local_4c + 0x2c) = piVar2[0xb];
            }
            piVar4 = piVar2 + 0xc;
            pvVar10 = (void *)((int)local_4c + 0x30);
          }
          if (pvVar10 != (void *)0x0) {
            FUN_002a0b90(pvVar10,piVar4);
            *(int *)((int)pvVar10 + 4) = piVar4[1];
            *(int *)((int)pvVar10 + 8) = piVar4[2];
            *(int *)((int)pvVar10 + 0xc) = piVar4[3];
            *(int *)((int)pvVar10 + 0x10) = piVar4[4];
            *(int *)((int)pvVar10 + 0x14) = piVar4[5];
          }
          piVar4 = piVar4 + 6;
          pvVar10 = (void *)((int)pvVar10 + 0x18);
        }
        if (pvVar10 != (void *)0x0) {
          FUN_002a0b90(pvVar10,piVar4);
          *(int *)((int)pvVar10 + 4) = piVar4[1];
          *(int *)((int)pvVar10 + 8) = piVar4[2];
          *(int *)((int)pvVar10 + 0xc) = piVar4[3];
          *(int *)((int)pvVar10 + 0x10) = piVar4[4];
          *(int *)((int)pvVar10 + 0x14) = piVar4[5];
        }
        piVar4 = piVar4 + 6;
        pvVar10 = (void *)((int)pvVar10 + 0x18);
        if (param_2 == piVar4) goto LAB_0010cd0a;
      }
      do {
        if (pvVar10 != (void *)0x0) {
          FUN_002a0b90(pvVar10,piVar4);
          *(int *)((int)pvVar10 + 4) = piVar4[1];
          *(int *)((int)pvVar10 + 8) = piVar4[2];
          *(int *)((int)pvVar10 + 0xc) = piVar4[3];
          *(int *)((int)pvVar10 + 0x10) = piVar4[4];
          *(int *)((int)pvVar10 + 0x14) = piVar4[5];
        }
        if ((int)pvVar10 + 0x18 != 0) {
          FUN_002a0b90((int)pvVar10 + 0x18,piVar4 + 6);
          *(int *)((int)pvVar10 + 0x1c) = piVar4[7];
          *(int *)((int)pvVar10 + 0x20) = piVar4[8];
          *(int *)((int)pvVar10 + 0x24) = piVar4[9];
          *(int *)((int)pvVar10 + 0x28) = piVar4[10];
          *(int *)((int)pvVar10 + 0x2c) = piVar4[0xb];
        }
        if ((int)pvVar10 + 0x30 != 0) {
          FUN_002a0b90((int)pvVar10 + 0x30,piVar4 + 0xc);
          *(int *)((int)pvVar10 + 0x34) = piVar4[0xd];
          *(int *)((int)pvVar10 + 0x38) = piVar4[0xe];
          *(int *)((int)pvVar10 + 0x3c) = piVar4[0xf];
          *(int *)((int)pvVar10 + 0x40) = piVar4[0x10];
          *(int *)((int)pvVar10 + 0x44) = piVar4[0x11];
        }
        if ((int)pvVar10 + 0x48 != 0) {
          FUN_002a0b90((int)pvVar10 + 0x48,piVar4 + 0x12);
          *(int *)((int)pvVar10 + 0x4c) = piVar4[0x13];
          *(int *)((int)pvVar10 + 0x50) = piVar4[0x14];
          *(int *)((int)pvVar10 + 0x54) = piVar4[0x15];
          *(int *)((int)pvVar10 + 0x58) = piVar4[0x16];
          *(int *)((int)pvVar10 + 0x5c) = piVar4[0x17];
        }
        piVar4 = piVar4 + 0x18;
        pvVar10 = (void *)((int)pvVar10 + 0x60);
      } while (param_2 != piVar4);
    }
  }
LAB_0010cd0a:
  iVar12 = (int)pvVar10 + 0x18;
  piVar2 = *(int **)(this + 4);
  local_54 = param_2;
  if (param_2 != piVar2) {
    uVar11 = ((uint)((int)piVar2 + (-0x18 - (int)param_2)) >> 3) * 0xaaaaaab & 3;
    if (iVar12 != 0) {
                    /* try { // try from 0010cd5c to 0010cf07 has its CatchHandler @ 0010d280 */
      FUN_002a0b90(iVar12,param_2);
      *(int *)((int)pvVar10 + 0x1c) = param_2[1];
      *(int *)((int)pvVar10 + 0x20) = param_2[2];
      *(int *)((int)pvVar10 + 0x24) = param_2[3];
      *(int *)((int)pvVar10 + 0x28) = param_2[4];
      *(int *)((int)pvVar10 + 0x2c) = param_2[5];
    }
    iVar12 = (int)pvVar10 + 0x30;
    piVar4 = param_2 + 6;
    if (piVar2 != piVar4) {
      if (uVar11 != 0) {
        if (uVar11 != 1) {
          if (uVar11 != 2) {
            if (iVar12 != 0) {
              FUN_002a0b90(iVar12,piVar4);
              *(int *)((int)pvVar10 + 0x34) = param_2[7];
              *(int *)((int)pvVar10 + 0x38) = param_2[8];
              *(int *)((int)pvVar10 + 0x3c) = param_2[9];
              *(int *)((int)pvVar10 + 0x40) = param_2[10];
              *(int *)((int)pvVar10 + 0x44) = param_2[0xb];
            }
            iVar12 = (int)pvVar10 + 0x48;
            piVar4 = param_2 + 0xc;
          }
          if (iVar12 != 0) {
            FUN_002a0b90(iVar12,piVar4);
            *(int *)(iVar12 + 4) = piVar4[1];
            *(int *)(iVar12 + 8) = piVar4[2];
            *(int *)(iVar12 + 0xc) = piVar4[3];
            *(int *)(iVar12 + 0x10) = piVar4[4];
            *(int *)(iVar12 + 0x14) = piVar4[5];
          }
          iVar12 = iVar12 + 0x18;
          piVar4 = piVar4 + 6;
        }
        if (iVar12 != 0) {
          FUN_002a0b90(iVar12,piVar4);
          *(int *)(iVar12 + 4) = piVar4[1];
          *(int *)(iVar12 + 8) = piVar4[2];
          *(int *)(iVar12 + 0xc) = piVar4[3];
          *(int *)(iVar12 + 0x10) = piVar4[4];
          *(int *)(iVar12 + 0x14) = piVar4[5];
        }
        piVar4 = piVar4 + 6;
        iVar12 = iVar12 + 0x18;
        if (piVar2 == piVar4) goto LAB_0010cf3a;
      }
      do {
        if (iVar12 != 0) {
          FUN_002a0b90(iVar12,piVar4);
          *(int *)(iVar12 + 4) = piVar4[1];
          *(int *)(iVar12 + 8) = piVar4[2];
          *(int *)(iVar12 + 0xc) = piVar4[3];
          *(int *)(iVar12 + 0x10) = piVar4[4];
          *(int *)(iVar12 + 0x14) = piVar4[5];
        }
        if (iVar12 + 0x18 != 0) {
          FUN_002a0b90(iVar12 + 0x18,piVar4 + 6);
          *(int *)(iVar12 + 0x1c) = piVar4[7];
          *(int *)(iVar12 + 0x20) = piVar4[8];
          *(int *)(iVar12 + 0x24) = piVar4[9];
          *(int *)(iVar12 + 0x28) = piVar4[10];
          *(int *)(iVar12 + 0x2c) = piVar4[0xb];
        }
        if (iVar12 + 0x30 != 0) {
          FUN_002a0b90(iVar12 + 0x30,piVar4 + 0xc);
          *(int *)(iVar12 + 0x34) = piVar4[0xd];
          *(int *)(iVar12 + 0x38) = piVar4[0xe];
          *(int *)(iVar12 + 0x3c) = piVar4[0xf];
          *(int *)(iVar12 + 0x40) = piVar4[0x10];
          *(int *)(iVar12 + 0x44) = piVar4[0x11];
        }
        if (iVar12 + 0x48 != 0) {
          FUN_002a0b90(iVar12 + 0x48,piVar4 + 0x12);
          *(int *)(iVar12 + 0x4c) = piVar4[0x13];
          *(int *)(iVar12 + 0x50) = piVar4[0x14];
          *(int *)(iVar12 + 0x54) = piVar4[0x15];
          *(int *)(iVar12 + 0x58) = piVar4[0x16];
          *(int *)(iVar12 + 0x5c) = piVar4[0x17];
        }
        piVar4 = piVar4 + 0x18;
        iVar12 = iVar12 + 0x60;
      } while (piVar2 != piVar4);
    }
LAB_0010cf3a:
    local_54 = *(int **)(this + 4);
  }
  piVar2 = *(int **)this;
  if (piVar2 == local_54) goto LAB_0010d0c4;
  puVar1 = (undefined4 *)(*piVar2 + -0xc);
  uVar11 = ((uint)((int)local_54 + (-0x18 - (int)piVar2)) >> 3) * 0xaaaaaab & 7;
  if (puVar1 != &DAT_0034a918) {
    LOCK();
    piVar4 = (int *)(*piVar2 + -4);
    iVar5 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      FUN_0029f610(puVar1,&local_34);
    }
  }
  piVar4 = piVar2 + 6;
  if (piVar4 != local_54) {
    if (uVar11 != 0) {
      if (uVar11 != 1) {
        if (uVar11 != 2) {
          if (uVar11 != 3) {
            if (uVar11 != 4) {
              if (uVar11 != 5) {
                if (uVar11 != 6) {
                  puVar1 = (undefined4 *)(*piVar4 + -0xc);
                  if (puVar1 != &DAT_0034a918) {
                    LOCK();
                    piVar4 = (int *)(*piVar4 + -4);
                    iVar5 = *piVar4;
                    *piVar4 = *piVar4 + -1;
                    UNLOCK();
                    if (iVar5 < 1) {
                      FUN_0029f610(puVar1,&local_34);
                    }
                  }
                  piVar4 = piVar2 + 0xc;
                }
                puVar1 = (undefined4 *)(*piVar4 + -0xc);
                if (puVar1 != &DAT_0034a918) {
                  LOCK();
                  piVar2 = (int *)(*piVar4 + -4);
                  iVar5 = *piVar2;
                  *piVar2 = *piVar2 + -1;
                  UNLOCK();
                  if (iVar5 < 1) {
                    FUN_0029f610(puVar1,&local_34);
                  }
                }
                piVar4 = piVar4 + 6;
              }
              puVar1 = (undefined4 *)(*piVar4 + -0xc);
              if (puVar1 != &DAT_0034a918) {
                LOCK();
                piVar2 = (int *)(*piVar4 + -4);
                iVar5 = *piVar2;
                *piVar2 = *piVar2 + -1;
                UNLOCK();
                if (iVar5 < 1) {
                  FUN_0029f610(puVar1,&local_34);
                }
              }
              piVar4 = piVar4 + 6;
            }
            puVar1 = (undefined4 *)(*piVar4 + -0xc);
            if (puVar1 != &DAT_0034a918) {
              LOCK();
              piVar2 = (int *)(*piVar4 + -4);
              iVar5 = *piVar2;
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (iVar5 < 1) {
                FUN_0029f610(puVar1,&local_34);
              }
            }
            piVar4 = piVar4 + 6;
          }
          puVar1 = (undefined4 *)(*piVar4 + -0xc);
          if (puVar1 != &DAT_0034a918) {
            LOCK();
            piVar2 = (int *)(*piVar4 + -4);
            iVar5 = *piVar2;
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (iVar5 < 1) {
              FUN_0029f610(puVar1,&local_34);
            }
          }
          piVar4 = piVar4 + 6;
        }
        puVar1 = (undefined4 *)(*piVar4 + -0xc);
        if (puVar1 != &DAT_0034a918) {
          LOCK();
          piVar2 = (int *)(*piVar4 + -4);
          iVar5 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar5 < 1) {
            FUN_0029f610(puVar1,&local_34);
          }
        }
        piVar4 = piVar4 + 6;
      }
      puVar1 = (undefined4 *)(*piVar4 + -0xc);
      if (puVar1 != &DAT_0034a918) {
        LOCK();
        piVar2 = (int *)(*piVar4 + -4);
        iVar5 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar5 < 1) {
          FUN_0029f610(puVar1,&local_34);
        }
      }
      piVar4 = piVar4 + 6;
      if (piVar4 == local_54) goto LAB_0010d0bd;
    }
    do {
      puVar1 = (undefined4 *)(*piVar4 + -0xc);
      if (puVar1 != &DAT_0034a918) {
        LOCK();
        piVar2 = (int *)(*piVar4 + -4);
        iVar5 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar5 < 1) {
          FUN_0029f610(puVar1,&local_34);
        }
      }
      puVar1 = (undefined4 *)(piVar4[6] + -0xc);
      if (puVar1 != &DAT_0034a918) {
        LOCK();
        piVar2 = (int *)(piVar4[6] + -4);
        iVar5 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar5 < 1) {
          FUN_0029f610(puVar1,&local_34);
        }
      }
      puVar1 = (undefined4 *)(piVar4[0xc] + -0xc);
      if (puVar1 != &DAT_0034a918) {
        LOCK();
        piVar2 = (int *)(piVar4[0xc] + -4);
        iVar5 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar5 < 1) {
          FUN_0029f610(puVar1,&local_34);
        }
      }
      puVar1 = (undefined4 *)(piVar4[0x12] + -0xc);
      if (puVar1 != &DAT_0034a918) {
        LOCK();
        piVar2 = (int *)(piVar4[0x12] + -4);
        iVar5 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar5 < 1) {
          FUN_0029f610(puVar1,&local_34);
        }
      }
      puVar1 = (undefined4 *)(piVar4[0x18] + -0xc);
      if (puVar1 != &DAT_0034a918) {
        LOCK();
        piVar2 = (int *)(piVar4[0x18] + -4);
        iVar5 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar5 < 1) {
          FUN_0029f610(puVar1,&local_34);
        }
      }
      puVar1 = (undefined4 *)(piVar4[0x1e] + -0xc);
      if (puVar1 != &DAT_0034a918) {
        LOCK();
        piVar2 = (int *)(piVar4[0x1e] + -4);
        iVar5 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar5 < 1) {
          FUN_0029f610(puVar1,&local_34);
        }
      }
      puVar1 = (undefined4 *)(piVar4[0x24] + -0xc);
      if (puVar1 != &DAT_0034a918) {
        LOCK();
        piVar2 = (int *)(piVar4[0x24] + -4);
        iVar5 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar5 < 1) {
          FUN_0029f610(puVar1,&local_34);
        }
      }
      puVar1 = (undefined4 *)(piVar4[0x2a] + -0xc);
      if (puVar1 != &DAT_0034a918) {
        LOCK();
        piVar2 = (int *)(piVar4[0x2a] + -4);
        iVar5 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar5 < 1) {
          FUN_0029f610(puVar1,&local_34);
        }
      }
      piVar4 = piVar4 + 0x30;
    } while (piVar4 != local_54);
  }
LAB_0010d0bd:
  local_54 = *(int **)this;
LAB_0010d0c4:
  if (local_54 != (int *)0x0) {
    operator_delete(local_54);
  }
  *(int *)(this + 4) = iVar12;
  *(void **)this = local_4c;
  *(void **)(this + 8) = (void *)((int)local_4c + local_44 * 0x18);
  return;
}



/* 0x00100eb0 Singleton<sys::localization::LocalizationManager>::InitStatics */

/* Singleton<sys::localization::LocalizationManager>::InitStatics() */

void Singleton<sys::localization::LocalizationManager>::InitStatics(void)

{
  return;
}



/* 0x00100ec0 Singleton<sys::localization::LocalizationManager>::KillStatics */

/* Singleton<sys::localization::LocalizationManager>::KillStatics() */

void Singleton<sys::localization::LocalizationManager>::KillStatics(void)

{
  return;
}



/* 0x00101850 Loki::Private::LifetimeTracker::Compare */

/* Loki::Private::LifetimeTracker::Compare(Loki::Private::LifetimeTracker const*,
   Loki::Private::LifetimeTracker const*) */

bool Loki::Private::LifetimeTracker::Compare(LifetimeTracker *param_1,LifetimeTracker *param_2)

{
  return *(uint *)(param_2 + 4) < *(uint *)(param_1 + 4);
}



/* 0x00101990 Msg<sys::msg::MsgButtonPressed>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<sys::msg::MsgButtonPressed>::~Msg() */

void __thiscall Msg<sys::msg::MsgButtonPressed>::~Msg(Msg<sys::msg::MsgButtonPressed> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}


