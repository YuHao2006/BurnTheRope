/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x00100c60 sys::localization::IDManager::hash */

/* sys::localization::IDManager::hash(char const*) */

int sys::localization::IDManager::hash(char *param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0x1505;
  cVar1 = *param_1;
  while (cVar1 != '\0') {
    param_1 = param_1 + 1;
    iVar2 = (int)cVar1 + iVar2 * 0x21;
    cVar1 = *param_1;
  }
  return iVar2;
}



/* 0x00100ca0 sys::localization::IDManager::lookupByHash */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::localization::IDManager::lookupByHash(std::string const&, unsigned long) */

uint sys::localization::IDManager::lookupByHash(string *param_1,ulong param_2)

{
  uint *puVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  ushort *puVar6;
  uint uVar7;
  int iVar8;
  uint local_34;
  undefined **local_30 [7];
  undefined4 uStack_14;
  
  uStack_14 = 0x110ca9;
  FS::ReaderFile::ReaderFile((ReaderFile *)local_30,*(char **)param_1);
                    /* try { // try from 00110cdc to 00110dc7 has its CatchHandler @ 00110e72 */
  FS::ReaderBuffer::read((ReaderBuffer *)local_30,(uchar *)&local_34,4);
  if (DAT_00344918 == 0) {
    local_34 = local_34 >> 0x18 | (local_34 & 0xff0000) >> 8 | (local_34 & 0xff00) << 8 |
               local_34 << 0x18;
  }
  uVar7 = 0xffffffff;
  if (local_34 < 0x1fc00001) {
    uVar7 = local_34 * 4;
  }
  puVar1 = operator_new__(uVar7);
  uVar7 = 0xffffffff;
  if (local_34 < 0x3f800001) {
    uVar7 = local_34 * 2;
  }
  puVar2 = operator_new__(uVar7);
  if (0 < (int)local_34) {
    iVar8 = 0;
    puVar5 = puVar1;
    do {
      FS::ReaderBuffer::read((ReaderBuffer *)local_30,(uchar *)puVar5,4);
      if (DAT_00344918 == 0) {
        uVar7 = *puVar5;
        *puVar5 = uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18;
      }
      iVar8 = iVar8 + 1;
      puVar5 = puVar5 + 1;
    } while (iVar8 < (int)local_34);
    if (0 < (int)local_34) {
      iVar8 = 0;
      puVar6 = puVar2;
      do {
        FS::ReaderBuffer::read((ReaderBuffer *)local_30,(uchar *)puVar6,2);
        if (DAT_00344918 == 0) {
          *puVar6 = *puVar6 << 8 | *puVar6 >> 8;
        }
        iVar8 = iVar8 + 1;
        puVar6 = puVar6 + 1;
      } while (iVar8 < (int)local_34);
    }
  }
  iVar8 = local_34 - 1;
  if (-1 < iVar8) {
    iVar4 = 0;
    do {
      while( true ) {
        iVar3 = (iVar4 + iVar8) / 2;
        if (param_2 < puVar1[iVar3]) break;
        if (param_2 <= puVar1[iVar3]) {
          uVar7 = (uint)puVar2[iVar3];
          goto LAB_00110e1e;
        }
        iVar4 = iVar3 + 1;
        if (iVar8 < iVar4) goto LAB_00110e19;
      }
      iVar8 = iVar3 + -1;
    } while (iVar4 <= iVar8);
  }
LAB_00110e19:
  uVar7 = 0xffffffff;
LAB_00110e1e:
  if (puVar1 != (uint *)0x0) {
    operator_delete__(puVar1);
  }
  if (puVar2 != (ushort *)0x0) {
    operator_delete__(puVar2);
  }
  local_30[0] = &PTR__ReaderFile_0033cf68;
  FS::ReaderBuffer::~ReaderBuffer((ReaderBuffer *)local_30);
  return uVar7;
}



/* 0x00100ed0 sys::localization::LocalizationManager::LocalizationManager */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::localization::LocalizationManager::LocalizationManager() */

void __thiscall
sys::localization::LocalizationManager::LocalizationManager(LocalizationManager *this)

{
  File *this_00;
  
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::_instance = 0;
  *(undefined ***)this = &PTR_InitStatics_0033db10;
                    /* try { // try from 00110f36 to 00110f3a has its CatchHandler @ 00110f51 */
  this_00 = operator_new(0x2c);
                    /* try { // try from 00110f40 to 00110f44 has its CatchHandler @ 00110f6a */
  File::File(this_00);
  *(File **)(this + 4) = this_00;
  return;
}



/* 0x00100f80 sys::localization::LocalizationManager::unload */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::localization::LocalizationManager::unload() */

void __thiscall sys::localization::LocalizationManager::unload(LocalizationManager *this)

{
  if (*(File **)(this + 4) != (File *)0x0) {
    File::Close(*(File **)(this + 4));
    if (*(void **)(this + 0x20) != (void *)0x0) {
      operator_delete__(*(void **)(this + 0x20));
    }
  }
  return;
}



/* 0x00100fc0 sys::localization::LocalizationManager::~LocalizationManager */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::localization::LocalizationManager::~LocalizationManager() */

void __thiscall
sys::localization::LocalizationManager::~LocalizationManager(LocalizationManager *this)

{
  int *piVar1;
  
  *(undefined ***)this = &PTR_InitStatics_0033db10;
                    /* try { // try from 00110fe4 to 00110ff7 has its CatchHandler @ 0011100f */
  unload(this);
  piVar1 = *(int **)(this + 4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  if (*(void **)(this + 0xc) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xc));
  }
  return;
}



/* 0x00101030 sys::localization::LocalizationManager::~LocalizationManager */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::localization::LocalizationManager::~LocalizationManager() */

void __thiscall
sys::localization::LocalizationManager::~LocalizationManager(LocalizationManager *this)

{
  ~LocalizationManager(this);
  operator_delete(this);
  return;
}



/* 0x00101060 sys::localization::LocalizationManager::getText */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::localization::LocalizationManager::getText(int) const */

undefined1 * __thiscall
sys::localization::LocalizationManager::getText(LocalizationManager *this,int param_1)

{
  if (*(int *)(this + 4) == 0) {
    return &DAT_002ba850;
  }
  return (undefined1 *)(*(int *)(this + 0x18) + *(int *)(*(int *)(this + 0x20) + param_1 * 4) + 2);
}



/* 0x001010a0 sys::localization::LocalizationManager::getText */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::localization::LocalizationManager::getText(char const*) const */

undefined1 * __thiscall
sys::localization::LocalizationManager::getText(LocalizationManager *this,char *param_1)

{
  int *piVar1;
  int iVar2;
  ulong uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  int local_14;
  char *local_10;
  
  local_10 = (char *)0x1110a8;
  FUN_002a5b70(&local_10,param_1,&local_16);
                    /* try { // try from 001110eb to 001110ef has its CatchHandler @ 001111da */
  FUN_002a5b70(&local_14,"text/master_text.bin",&local_17);
                    /* try { // try from 001110f7 to 0011110b has its CatchHandler @ 001111a2 */
  uVar3 = IDManager::hash(local_10);
  iVar4 = IDManager::lookupByHash((string *)&local_14,uVar3);
  if ((undefined4 *)(local_14 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_14 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_14 + -0xc),&local_15);
    }
  }
  if (local_10 + -0xc != (char *)&DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_10 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30(local_10 + -0xc,&local_14);
    }
  }
  if (iVar4 < 0) {
    return &DAT_002ba850;
  }
  puVar5 = &DAT_002ba850;
  if (iVar4 < (int)(uint)*(ushort *)(this + 0x1c)) {
    puVar5 = (undefined1 *)(*(int *)(*(int *)(this + 0x20) + iVar4 * 4) + *(int *)(this + 0x18) + 2)
    ;
  }
  return puVar5;
}



/* 0x001011e0 sys::localization::LocalizationManager::getTextLen */

/* sys::localization::LocalizationManager::getTextLen(int) const */

int __thiscall
sys::localization::LocalizationManager::getTextLen(LocalizationManager *this,int param_1)

{
  int iVar1;
  undefined2 local_2;
  
  iVar1 = *(int *)(*(int *)(this + 0x20) + param_1 * 4);
  local_2 = CONCAT11(*(undefined1 *)(*(int *)(this + 0x18) + 1 + iVar1),
                     *(undefined1 *)(*(int *)(this + 0x18) + iVar1));
  return (int)local_2;
}



/* 0x00101210 sys::localization::LocalizationManager::systemLanguage */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::localization::LocalizationManager::systemLanguage() */

byte sys::localization::LocalizationManager::systemLanguage(void)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  undefined1 local_11;
  int local_10;
  
  local_10 = 0x11121d;
  getAndroidLocaleLang();
                    /* try { // try from 0011123f to 00111335 has its CatchHandler @ 0011136d */
  iVar3 = FUN_002a3790(&local_10,&DAT_002bad13);
  if (iVar3 != 0) {
    iVar3 = FUN_002a3790(&local_10,&DAT_002bad17);
    if (iVar3 != 0) {
      iVar3 = FUN_002a3790(&local_10,&DAT_002bad2b);
      bVar2 = 3;
      if (iVar3 != 0) {
        iVar3 = FUN_002a3790(&local_10,&DAT_002bad1b);
        if (iVar3 != 0) {
          iVar3 = FUN_002a3790(&local_10,&DAT_002bad1f);
          if (iVar3 != 0) {
            iVar3 = FUN_002a3790(&local_10,&DAT_002bad2f);
            bVar2 = 4;
            if (iVar3 != 0) {
              iVar3 = FUN_002a3790(&local_10,&DAT_002bad23);
              bVar2 = 6;
              if (iVar3 != 0) {
                iVar3 = FUN_002a3790(&local_10,&DAT_002bad27);
                bVar2 = -(iVar3 == 0) & 5;
              }
            }
            goto LAB_0011124d;
          }
        }
        bVar2 = 2;
      }
      goto LAB_0011124d;
    }
  }
  bVar2 = 1;
LAB_0011124d:
  if ((undefined4 *)(local_10 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_10 + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30((undefined4 *)(local_10 + -0xc),&local_11);
    }
  }
  return bVar2;
}



/* 0x00101390 sys::localization::LocalizationManager::languageName */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::localization::LocalizationManager::languageName(sys::localization::LocalizationManager::LangType)
    */

undefined * sys::localization::LocalizationManager::languageName(undefined4 param_1)

{
  switch(param_1) {
  default:
    return &DAT_002bad45;
  case 1:
    return &DAT_002bad39;
  case 2:
    return &DAT_002bad33;
  case 3:
    return &DAT_002bad3c;
  case 4:
    return &DAT_002bad36;
  case 5:
    return &DAT_002bad3f;
  case 6:
    return &DAT_002bad42;
  }
}



/* 0x001013f0 sys::localization::LocalizationManager::loadLanguage */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* sys::localization::LocalizationManager::loadLanguage(sys::localization::LocalizationManager::LangType)
    */

void __thiscall
sys::localization::LocalizationManager::loadLanguage(LocalizationManager *this,int param_2)

{
  void *__src;
  undefined1 *puVar1;
  char cVar2;
  char *param2;
  uint uVar3;
  undefined4 *puVar4;
  size_t sVar5;
  uint uVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  size_t sVar10;
  void *__dest;
  uint uVar11;
  uint uVar12;
  uint local_58;
  void *local_54;
  char local_3e [30];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x1113f9;
  local_20 = ___stack_chk_guard;
  unload(this);
  if (param_2 == -1) {
    param_2 = *(int *)(this + 8);
  }
  else {
    *(int *)(this + 8) = param_2;
  }
  param2 = (char *)languageName(param_2);
  sprintf(local_3e,"text/%s.utf8",param2);
  cVar2 = File::Open(*(File **)(this + 4),local_3e,false);
  if (cVar2 == '\0') goto LAB_00111468;
  File::FileSize(*(File **)(this + 4));
  uVar3 = File::FileSize(*(File **)(this + 4));
  __src = *(void **)(this + 0x10);
  local_54 = *(void **)(this + 0xc);
  uVar6 = (int)__src - (int)local_54;
  if (uVar6 < uVar3) {
    uVar3 = uVar3 - uVar6;
    if (uVar3 != 0) {
      if ((uint)(*(int *)(this + 0x14) - (int)__src) < uVar3) {
        if (~uVar6 < uVar3) {
                    /* WARNING: Subroutine does not return */
          FUN_002a1bf0("vector::_M_fill_insert");
        }
        local_58 = 0xffffffff;
        uVar11 = uVar6;
        if (uVar6 <= uVar3) {
          uVar11 = uVar3;
        }
        if (CARRY4(uVar11,uVar6)) {
LAB_00111757:
          local_54 = operator_new(local_58);
        }
        else {
          if (uVar11 + uVar6 != 0) {
            local_58 = uVar11 + uVar6;
            goto LAB_00111757;
          }
          local_54 = (void *)0x0;
          local_58 = 0;
        }
        memset((void *)(uVar6 + (int)local_54),0,uVar3);
        sVar10 = (int)__src - (int)*(void **)(this + 0xc);
        sVar5 = 0;
        if (sVar10 != 0) {
          memmove(local_54,*(void **)(this + 0xc),sVar10);
          sVar5 = sVar10;
        }
        __dest = (void *)((int)local_54 + uVar3 + sVar5);
        sVar10 = *(int *)(this + 0x10) - (int)__src;
        sVar5 = 0;
        if (sVar10 != 0) {
          memmove(__dest,__src,sVar10);
          sVar5 = sVar10;
        }
        iVar8 = (int)__dest + sVar5;
        if (*(void **)(this + 0xc) != (void *)0x0) {
          operator_delete(*(void **)(this + 0xc));
        }
        uVar6 = iVar8 - (int)local_54;
        *(int *)(this + 0x10) = iVar8;
        *(void **)(this + 0xc) = local_54;
        *(uint *)(this + 0x14) = local_58 + (int)local_54;
      }
      else {
        memset(__src,0,uVar3);
        iVar8 = *(int *)(this + 0x10);
        local_54 = *(void **)(this + 0xc);
        *(uint *)(this + 0x10) = iVar8 + uVar3;
        uVar6 = (iVar8 + uVar3) - (int)local_54;
      }
    }
  }
  else if (uVar3 < uVar6) {
    *(uint *)(this + 0x10) = (int)local_54 + uVar3;
    uVar6 = ((int)local_54 + uVar3) - (int)local_54;
  }
  File::Read(*(char **)(this + 4),(uint)local_54,SUB41(uVar6,0));
  uVar7 = **(ushort **)(this + 0xc);
  *(ushort **)(this + 0x18) = *(ushort **)(this + 0xc) + 1;
  uVar7 = uVar7 << 8 | uVar7 >> 8;
  *(ushort *)(this + 0x1c) = uVar7;
  puVar4 = operator_new__((uint)uVar7 << 2);
  puVar1 = *(undefined1 **)(this + 0x18);
  *(undefined4 **)(this + 0x20) = puVar4;
  uVar3 = (uint)*(ushort *)(this + 0x1c);
  if (uVar3 != 0) {
    *puVar4 = 0;
    uVar12 = uVar3 - 1 & 7;
    uVar11 = 1;
    uVar6 = (uint)CONCAT11(*puVar1,puVar1[1]);
    iVar8 = uVar6 + 2;
    if (1 < uVar3) {
      if (uVar12 != 0) {
        if (uVar12 != 1) {
          if (uVar12 != 2) {
            if (uVar12 != 3) {
              if (uVar12 != 4) {
                if (uVar12 != 5) {
                  if (uVar12 != 6) {
                    puVar4[1] = iVar8;
                    iVar8 = uVar6 + 4 + (uint)CONCAT11(puVar1[iVar8],puVar1[uVar6 + 3]);
                    uVar11 = 2;
                  }
                  puVar4[uVar11] = iVar8;
                  uVar11 = uVar11 + 1;
                  iVar8 = iVar8 + (uint)CONCAT11(puVar1[iVar8],puVar1[iVar8 + 1]) + 2;
                }
                puVar4[uVar11] = iVar8;
                uVar11 = uVar11 + 1;
                iVar8 = iVar8 + (uint)CONCAT11(puVar1[iVar8],puVar1[iVar8 + 1]) + 2;
              }
              puVar4[uVar11] = iVar8;
              uVar11 = uVar11 + 1;
              iVar8 = iVar8 + (uint)CONCAT11(puVar1[iVar8],puVar1[iVar8 + 1]) + 2;
            }
            puVar4[uVar11] = iVar8;
            uVar11 = uVar11 + 1;
            iVar8 = iVar8 + (uint)CONCAT11(puVar1[iVar8],puVar1[iVar8 + 1]) + 2;
          }
          puVar4[uVar11] = iVar8;
          uVar11 = uVar11 + 1;
          iVar8 = iVar8 + (uint)CONCAT11(puVar1[iVar8],puVar1[iVar8 + 1]) + 2;
        }
        puVar4[uVar11] = iVar8;
        uVar11 = uVar11 + 1;
        iVar8 = iVar8 + (uint)CONCAT11(puVar1[iVar8],puVar1[iVar8 + 1]) + 2;
        if (uVar3 <= uVar11) goto LAB_00111468;
      }
      do {
        puVar4[uVar11] = iVar8;
        iVar8 = iVar8 + (uint)CONCAT11(puVar1[iVar8],puVar1[iVar8 + 1]);
        iVar9 = iVar8 + 2;
        puVar4[uVar11 + 1] = iVar9;
        iVar9 = iVar9 + (uint)CONCAT11(puVar1[iVar9],puVar1[iVar8 + 3]);
        iVar8 = iVar9 + 2;
        puVar4[uVar11 + 2] = iVar8;
        iVar8 = iVar8 + (uint)CONCAT11(puVar1[iVar8],puVar1[iVar9 + 3]);
        iVar9 = iVar8 + 2;
        puVar4[uVar11 + 3] = iVar9;
        iVar9 = iVar9 + (uint)CONCAT11(puVar1[iVar9],puVar1[iVar8 + 3]);
        iVar8 = iVar9 + 2;
        puVar4[uVar11 + 4] = iVar8;
        iVar8 = iVar8 + (uint)CONCAT11(puVar1[iVar8],puVar1[iVar9 + 3]);
        iVar9 = iVar8 + 2;
        puVar4[uVar11 + 5] = iVar9;
        iVar9 = iVar9 + (uint)CONCAT11(puVar1[iVar9],puVar1[iVar8 + 3]);
        iVar8 = iVar9 + 2;
        puVar4[uVar11 + 6] = iVar8;
        iVar8 = iVar8 + (uint)CONCAT11(puVar1[iVar8],puVar1[iVar9 + 3]);
        iVar9 = iVar8 + 2;
        puVar4[uVar11 + 7] = iVar9;
        uVar11 = uVar11 + 8;
        iVar8 = iVar9 + (uint)CONCAT11(puVar1[iVar9],puVar1[iVar8 + 3]) + 2;
      } while ((int)uVar11 < (int)uVar3);
    }
  }
LAB_00111468:
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return;
}



/* 0x001020f0 sys::msg::MsgBuyItem::~MsgBuyItem */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgBuyItem::~MsgBuyItem() */

void __thiscall sys::msg::MsgBuyItem::~MsgBuyItem(MsgBuyItem *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x1120f8;
  *(undefined ***)this = &PTR__MsgBuyItem_0033eeb0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00102150 sys::msg::MsgGetFullVersion::~MsgGetFullVersion */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::msg::MsgGetFullVersion::~MsgGetFullVersion() */

void __thiscall sys::msg::MsgGetFullVersion::~MsgGetFullVersion(MsgGetFullVersion *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00102170 sys::msg::MsgShowTapjoy::~MsgShowTapjoy */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::msg::MsgShowTapjoy::~MsgShowTapjoy() */

void __thiscall sys::msg::MsgShowTapjoy::~MsgShowTapjoy(MsgShowTapjoy *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00102190 sys::msg::MsgGoToPOTD_Level_Or_Ad::~MsgGoToPOTD_Level_Or_Ad */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgGoToPOTD_Level_Or_Ad::~MsgGoToPOTD_Level_Or_Ad() */

void __thiscall
sys::msg::MsgGoToPOTD_Level_Or_Ad::~MsgGoToPOTD_Level_Or_Ad(MsgGoToPOTD_Level_Or_Ad *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x112198;
  *(undefined ***)this = &PTR__MsgGoToPOTD_Level_Or_Ad_0033edf0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x001021f0 sys::msg::MsgShowUrl::~MsgShowUrl */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgShowUrl::~MsgShowUrl() */

void __thiscall sys::msg::MsgShowUrl::~MsgShowUrl(MsgShowUrl *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x1121f8;
  *(undefined ***)this = &PTR__MsgShowUrl_0033edb0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00102250 sys::msg::MsgShowOffers::~MsgShowOffers */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::msg::MsgShowOffers::~MsgShowOffers() */

void __thiscall sys::msg::MsgShowOffers::~MsgShowOffers(MsgShowOffers *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00102270 sys::msg::MsgShowBBBMoreGames::~MsgShowBBBMoreGames */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::msg::MsgShowBBBMoreGames::~MsgShowBBBMoreGames() */

void __thiscall sys::msg::MsgShowBBBMoreGames::~MsgShowBBBMoreGames(MsgShowBBBMoreGames *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00102290 sys::msg::MsgSwitchFlameSize::~MsgSwitchFlameSize */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgSwitchFlameSize::~MsgSwitchFlameSize() */

void __thiscall sys::msg::MsgSwitchFlameSize::~MsgSwitchFlameSize(MsgSwitchFlameSize *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x112298;
  *(undefined ***)this = &PTR__MsgSwitchFlameSize_0033ecf0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x001022f0 sys::msg::MsgExitGameAndroid::~MsgExitGameAndroid */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgExitGameAndroid::~MsgExitGameAndroid() */

void __thiscall sys::msg::MsgExitGameAndroid::~MsgExitGameAndroid(MsgExitGameAndroid *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x1122f8;
  *(undefined ***)this = &PTR__MsgExitGameAndroid_0033ecb0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00102350 sys::msg::MsgLoadAppPlace::~MsgLoadAppPlace */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgLoadAppPlace::~MsgLoadAppPlace() */

void __thiscall sys::msg::MsgLoadAppPlace::~MsgLoadAppPlace(MsgLoadAppPlace *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x112358;
  *(undefined ***)this = &PTR__MsgLoadAppPlace_0033ec70;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x001023b0 sys::msg::MsgShowMoreGames::~MsgShowMoreGames */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgShowMoreGames::~MsgShowMoreGames() */

void __thiscall sys::msg::MsgShowMoreGames::~MsgShowMoreGames(MsgShowMoreGames *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x1123b8;
  *(undefined ***)this = &PTR__MsgShowMoreGames_0033ec30;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00102410 sys::msg::MsgShowAboutMenu::~MsgShowAboutMenu */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgShowAboutMenu::~MsgShowAboutMenu() */

void __thiscall sys::msg::MsgShowAboutMenu::~MsgShowAboutMenu(MsgShowAboutMenu *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x112418;
  *(undefined ***)this = &PTR__MsgShowAboutMenu_0033ebf0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00102470 sys::msg::MsgShowMusicLibrary::~MsgShowMusicLibrary */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgShowMusicLibrary::~MsgShowMusicLibrary() */

void __thiscall sys::msg::MsgShowMusicLibrary::~MsgShowMusicLibrary(MsgShowMusicLibrary *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x112478;
  *(undefined ***)this = &PTR__MsgShowMusicLibrary_0033ebb0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x001024d0 sys::msg::MsgLoadCottage::~MsgLoadCottage */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgLoadCottage::~MsgLoadCottage() */

void __thiscall sys::msg::MsgLoadCottage::~MsgLoadCottage(MsgLoadCottage *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x1124d8;
  *(undefined ***)this = &PTR__MsgLoadCottage_0033eb70;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00102530 sys::msg::MsgStartNewGame::~MsgStartNewGame */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgStartNewGame::~MsgStartNewGame() */

void __thiscall sys::msg::MsgStartNewGame::~MsgStartNewGame(MsgStartNewGame *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x112538;
  *(undefined ***)this = &PTR__MsgStartNewGame_0033eb30;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00102590 sys::msg::MsgContinueOldGame::~MsgContinueOldGame */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgContinueOldGame::~MsgContinueOldGame() */

void __thiscall sys::msg::MsgContinueOldGame::~MsgContinueOldGame(MsgContinueOldGame *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x112598;
  *(undefined ***)this = &PTR__MsgContinueOldGame_0033eaf0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x001025f0 sys::msg::MsgCheckCasual::~MsgCheckCasual */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgCheckCasual::~MsgCheckCasual() */

void __thiscall sys::msg::MsgCheckCasual::~MsgCheckCasual(MsgCheckCasual *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x1125f8;
  *(undefined ***)this = &PTR__MsgCheckCasual_0033eab0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00102650 sys::msg::MsgCheckNewGame::~MsgCheckNewGame */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgCheckNewGame::~MsgCheckNewGame() */

void __thiscall sys::msg::MsgCheckNewGame::~MsgCheckNewGame(MsgCheckNewGame *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x112658;
  *(undefined ***)this = &PTR__MsgCheckNewGame_0033ea70;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x001026b0 sys::msg::MsgSetupPOTD::~MsgSetupPOTD */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgSetupPOTD::~MsgSetupPOTD() */

void __thiscall sys::msg::MsgSetupPOTD::~MsgSetupPOTD(MsgSetupPOTD *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x1126b8;
  *(undefined ***)this = &PTR__MsgSetupPOTD_0033ea30;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00102710 sys::msg::MsgHideTutorial::~MsgHideTutorial */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgHideTutorial::~MsgHideTutorial() */

void __thiscall sys::msg::MsgHideTutorial::~MsgHideTutorial(MsgHideTutorial *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x112718;
  *(undefined ***)this = &PTR__MsgHideTutorial_0033e9f0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00102770 sys::msg::MsgActivateTutorial::~MsgActivateTutorial */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgActivateTutorial::~MsgActivateTutorial() */

void __thiscall sys::msg::MsgActivateTutorial::~MsgActivateTutorial(MsgActivateTutorial *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x112778;
  *(undefined ***)this = &PTR__MsgActivateTutorial_0033e9b0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x001027d0 sys::msg::MsgWickmanSound::~MsgWickmanSound */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgWickmanSound::~MsgWickmanSound() */

void __thiscall sys::msg::MsgWickmanSound::~MsgWickmanSound(MsgWickmanSound *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x1127d8;
  *(undefined ***)this = &PTR__MsgWickmanSound_0033e970;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00102830 sys::msg::MsgExitGame::~MsgExitGame */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgExitGame::~MsgExitGame() */

void __thiscall sys::msg::MsgExitGame::~MsgExitGame(MsgExitGame *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x112838;
  *(undefined ***)this = &PTR__MsgExitGame_0033e930;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00102890 sys::msg::MsgEraseProfile::~MsgEraseProfile */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgEraseProfile::~MsgEraseProfile() */

void __thiscall sys::msg::MsgEraseProfile::~MsgEraseProfile(MsgEraseProfile *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x112898;
  *(undefined ***)this = &PTR__MsgEraseProfile_0033e8f0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x001028f0 sys::msg::MsgPapayaScreenAction::~MsgPapayaScreenAction */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::msg::MsgPapayaScreenAction::~MsgPapayaScreenAction() */

void __thiscall sys::msg::MsgPapayaScreenAction::~MsgPapayaScreenAction(MsgPapayaScreenAction *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00102910 sys::msg::MsgCheckPackLevel::~MsgCheckPackLevel */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::msg::MsgCheckPackLevel::~MsgCheckPackLevel() */

void __thiscall sys::msg::MsgCheckPackLevel::~MsgCheckPackLevel(MsgCheckPackLevel *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00102930 sys::msg::MsgOnMenuUnloadGlobal::~MsgOnMenuUnloadGlobal */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgOnMenuUnloadGlobal::~MsgOnMenuUnloadGlobal() */

void __thiscall sys::msg::MsgOnMenuUnloadGlobal::~MsgOnMenuUnloadGlobal(MsgOnMenuUnloadGlobal *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x112938;
  *(undefined ***)this = &PTR__MsgOnMenuUnloadGlobal_0033e830;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00102990 sys::msg::MsgOnMenuUnload::~MsgOnMenuUnload */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgOnMenuUnload::~MsgOnMenuUnload() */

void __thiscall sys::msg::MsgOnMenuUnload::~MsgOnMenuUnload(MsgOnMenuUnload *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x112998;
  *(undefined ***)this = &PTR__MsgOnMenuUnload_0033e7f0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x001029f0 sys::msg::MsgZoomOut::~MsgZoomOut */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgZoomOut::~MsgZoomOut() */

void __thiscall sys::msg::MsgZoomOut::~MsgZoomOut(MsgZoomOut *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x1129f8;
  *(undefined ***)this = &PTR__MsgZoomOut_0033e7b0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00102a50 sys::msg::MsgSlideIn::~MsgSlideIn */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgSlideIn::~MsgSlideIn() */

void __thiscall sys::msg::MsgSlideIn::~MsgSlideIn(MsgSlideIn *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x112a58;
  *(undefined ***)this = &PTR__MsgSlideIn_0033e770;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00102ab0 sys::msg::MsgZoomPic::~MsgZoomPic */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgZoomPic::~MsgZoomPic() */

void __thiscall sys::msg::MsgZoomPic::~MsgZoomPic(MsgZoomPic *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x112ab8;
  *(undefined ***)this = &PTR__MsgZoomPic_0033e730;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00102b10 sys::msg::MsgDeselectButton::~MsgDeselectButton */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgDeselectButton::~MsgDeselectButton() */

void __thiscall sys::msg::MsgDeselectButton::~MsgDeselectButton(MsgDeselectButton *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x112b18;
  *(undefined ***)this = &PTR__MsgDeselectButton_0033e6f0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00102b70 sys::msg::MsgSwapCheckbox::~MsgSwapCheckbox */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgSwapCheckbox::~MsgSwapCheckbox() */

void __thiscall sys::msg::MsgSwapCheckbox::~MsgSwapCheckbox(MsgSwapCheckbox *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x112b78;
  *(undefined ***)this = &PTR__MsgSwapCheckbox_0033e6b0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00102bd0 sys::msg::MsgHideAllLevelButtons::~MsgHideAllLevelButtons */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgHideAllLevelButtons::~MsgHideAllLevelButtons() */

void __thiscall
sys::msg::MsgHideAllLevelButtons::~MsgHideAllLevelButtons(MsgHideAllLevelButtons *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x112bd8;
  *(undefined ***)this = &PTR__MsgHideAllLevelButtons_0033e670;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00102c30 sys::msg::MsgActivateLevelButton::~MsgActivateLevelButton */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgActivateLevelButton::~MsgActivateLevelButton() */

void __thiscall
sys::msg::MsgActivateLevelButton::~MsgActivateLevelButton(MsgActivateLevelButton *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x112c38;
  *(undefined ***)this = &PTR__MsgActivateLevelButton_0033e630;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00102c90 sys::msg::MsgStartAEAnim::~MsgStartAEAnim */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgStartAEAnim::~MsgStartAEAnim() */

void __thiscall sys::msg::MsgStartAEAnim::~MsgStartAEAnim(MsgStartAEAnim *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x112c98;
  *(undefined ***)this = &PTR__MsgStartAEAnim_0033e5f0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00102cf0 sys::msg::MsgStartFader::~MsgStartFader */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgStartFader::~MsgStartFader() */

void __thiscall sys::msg::MsgStartFader::~MsgStartFader(MsgStartFader *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x112cf8;
  *(undefined ***)this = &PTR__MsgStartFader_0033e5b0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00102d50 sys::msg::MsgStartMenuTimer::~MsgStartMenuTimer */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgStartMenuTimer::~MsgStartMenuTimer() */

void __thiscall sys::msg::MsgStartMenuTimer::~MsgStartMenuTimer(MsgStartMenuTimer *this)

{
  int iVar1;
  undefined4 uStack_10;
  
  uStack_10 = 0x112d58;
  iVar1 = (int)&uStack_10 + 3;
  *(undefined ***)this = &PTR__MsgStartMenuTimer_0033e570;
  FUN_002a3b60(*(int *)(this + 0x10) + -0xc,iVar1);
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,iVar1);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,iVar1);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00102dc0 sys::msg::MsgSpendPapayas::~MsgSpendPapayas */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgSpendPapayas::~MsgSpendPapayas() */

void __thiscall sys::msg::MsgSpendPapayas::~MsgSpendPapayas(MsgSpendPapayas *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x112dc8;
  *(undefined ***)this = &PTR__MsgSpendPapayas_0033e4f0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00102e20 sys::msg::MsgPapayaNews::~MsgPapayaNews */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgPapayaNews::~MsgPapayaNews() */

void __thiscall sys::msg::MsgPapayaNews::~MsgPapayaNews(MsgPapayaNews *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x112e28;
  *(undefined ***)this = &PTR__MsgPapayaNews_0033e470;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00102e80 sys::msg::MsgShowPapaya::~MsgShowPapaya */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::msg::MsgShowPapaya::~MsgShowPapaya() */

void __thiscall sys::msg::MsgShowPapaya::~MsgShowPapaya(MsgShowPapaya *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00102ea0 sys::msg::MsgHidePapayaBanner::~MsgHidePapayaBanner */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::msg::MsgHidePapayaBanner::~MsgHidePapayaBanner() */

void __thiscall sys::msg::MsgHidePapayaBanner::~MsgHidePapayaBanner(MsgHidePapayaBanner *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00102ec0 sys::msg::MsgShowPapayaBanner::~MsgShowPapayaBanner */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::msg::MsgShowPapayaBanner::~MsgShowPapayaBanner() */

void __thiscall sys::msg::MsgShowPapayaBanner::~MsgShowPapayaBanner(MsgShowPapayaBanner *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00102ee0 sys::msg::MsgShowAchievements::~MsgShowAchievements */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::msg::MsgShowAchievements::~MsgShowAchievements() */

void __thiscall sys::msg::MsgShowAchievements::~MsgShowAchievements(MsgShowAchievements *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00102f00 sys::msg::MsgShowBuyAds::~MsgShowBuyAds */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::msg::MsgShowBuyAds::~MsgShowBuyAds() */

void __thiscall sys::msg::MsgShowBuyAds::~MsgShowBuyAds(MsgShowBuyAds *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00102f20 sys::msg::MsgShowBuyPOTD::~MsgShowBuyPOTD */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::msg::MsgShowBuyPOTD::~MsgShowBuyPOTD() */

void __thiscall sys::msg::MsgShowBuyPOTD::~MsgShowBuyPOTD(MsgShowBuyPOTD *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00102f40 sys::msg::MsgShowBuyPack::~MsgShowBuyPack */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::msg::MsgShowBuyPack::~MsgShowBuyPack() */

void __thiscall sys::msg::MsgShowBuyPack::~MsgShowBuyPack(MsgShowBuyPack *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00102f60 sys::msg::MsgGoToPOTDMenu::~MsgGoToPOTDMenu */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::msg::MsgGoToPOTDMenu::~MsgGoToPOTDMenu() */

void __thiscall sys::msg::MsgGoToPOTDMenu::~MsgGoToPOTDMenu(MsgGoToPOTDMenu *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00102f80 sys::msg::MsgShowLeaderboard::~MsgShowLeaderboard */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::msg::MsgShowLeaderboard::~MsgShowLeaderboard() */

void __thiscall sys::msg::MsgShowLeaderboard::~MsgShowLeaderboard(MsgShowLeaderboard *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00102fa0 sys::msg::MsgLoadLevel::~MsgLoadLevel */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::msg::MsgLoadLevel::~MsgLoadLevel() */

void __thiscall sys::msg::MsgLoadLevel::~MsgLoadLevel(MsgLoadLevel *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00102fc0 sys::msg::MsgLoadMenu::~MsgLoadMenu */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgLoadMenu::~MsgLoadMenu() */

void __thiscall sys::msg::MsgLoadMenu::~MsgLoadMenu(MsgLoadMenu *this)

{
  int iVar1;
  undefined4 uStack_10;
  
  uStack_10 = 0x112fc8;
  iVar1 = (int)&uStack_10 + 3;
  *(undefined ***)this = &PTR__MsgLoadMenu_0033e130;
  FUN_002a3b60(*(int *)(this + 0x10) + -0xc,iVar1);
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,iVar1);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,iVar1);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00103030 sys::msg::MsgButtonPressed::~MsgButtonPressed */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgButtonPressed::~MsgButtonPressed() */

void __thiscall sys::msg::MsgButtonPressed::~MsgButtonPressed(MsgButtonPressed *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x113038;
  *(undefined ***)this = &PTR__MsgButtonPressed_0033e0f0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x001042a0 sys::msg::MsgGetFullVersion::~MsgGetFullVersion */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgGetFullVersion::~MsgGetFullVersion() */

void __thiscall sys::msg::MsgGetFullVersion::~MsgGetFullVersion(MsgGetFullVersion *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x001042d0 sys::msg::MsgShowTapjoy::~MsgShowTapjoy */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgShowTapjoy::~MsgShowTapjoy() */

void __thiscall sys::msg::MsgShowTapjoy::~MsgShowTapjoy(MsgShowTapjoy *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00104300 sys::msg::MsgShowOffers::~MsgShowOffers */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgShowOffers::~MsgShowOffers() */

void __thiscall sys::msg::MsgShowOffers::~MsgShowOffers(MsgShowOffers *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00104330 sys::msg::MsgShowBBBMoreGames::~MsgShowBBBMoreGames */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgShowBBBMoreGames::~MsgShowBBBMoreGames() */

void __thiscall sys::msg::MsgShowBBBMoreGames::~MsgShowBBBMoreGames(MsgShowBBBMoreGames *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00104360 sys::msg::MsgPapayaScreenAction::~MsgPapayaScreenAction */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgPapayaScreenAction::~MsgPapayaScreenAction() */

void __thiscall sys::msg::MsgPapayaScreenAction::~MsgPapayaScreenAction(MsgPapayaScreenAction *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00104390 sys::msg::MsgCheckPackLevel::~MsgCheckPackLevel */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgCheckPackLevel::~MsgCheckPackLevel() */

void __thiscall sys::msg::MsgCheckPackLevel::~MsgCheckPackLevel(MsgCheckPackLevel *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x001043c0 sys::msg::MsgShowPapaya::~MsgShowPapaya */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgShowPapaya::~MsgShowPapaya() */

void __thiscall sys::msg::MsgShowPapaya::~MsgShowPapaya(MsgShowPapaya *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x001043f0 sys::msg::MsgHidePapayaBanner::~MsgHidePapayaBanner */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgHidePapayaBanner::~MsgHidePapayaBanner() */

void __thiscall sys::msg::MsgHidePapayaBanner::~MsgHidePapayaBanner(MsgHidePapayaBanner *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00104420 sys::msg::MsgShowPapayaBanner::~MsgShowPapayaBanner */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgShowPapayaBanner::~MsgShowPapayaBanner() */

void __thiscall sys::msg::MsgShowPapayaBanner::~MsgShowPapayaBanner(MsgShowPapayaBanner *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00104450 sys::msg::MsgShowAchievements::~MsgShowAchievements */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgShowAchievements::~MsgShowAchievements() */

void __thiscall sys::msg::MsgShowAchievements::~MsgShowAchievements(MsgShowAchievements *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00104480 sys::msg::MsgShowBuyAds::~MsgShowBuyAds */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgShowBuyAds::~MsgShowBuyAds() */

void __thiscall sys::msg::MsgShowBuyAds::~MsgShowBuyAds(MsgShowBuyAds *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x001044b0 sys::msg::MsgShowBuyPOTD::~MsgShowBuyPOTD */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgShowBuyPOTD::~MsgShowBuyPOTD() */

void __thiscall sys::msg::MsgShowBuyPOTD::~MsgShowBuyPOTD(MsgShowBuyPOTD *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x001044e0 sys::msg::MsgShowBuyPack::~MsgShowBuyPack */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgShowBuyPack::~MsgShowBuyPack() */

void __thiscall sys::msg::MsgShowBuyPack::~MsgShowBuyPack(MsgShowBuyPack *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00104510 sys::msg::MsgGoToPOTDMenu::~MsgGoToPOTDMenu */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgGoToPOTDMenu::~MsgGoToPOTDMenu() */

void __thiscall sys::msg::MsgGoToPOTDMenu::~MsgGoToPOTDMenu(MsgGoToPOTDMenu *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00104540 sys::msg::MsgShowLeaderboard::~MsgShowLeaderboard */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgShowLeaderboard::~MsgShowLeaderboard() */

void __thiscall sys::msg::MsgShowLeaderboard::~MsgShowLeaderboard(MsgShowLeaderboard *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00104570 sys::msg::MsgLoadLevel::~MsgLoadLevel */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgLoadLevel::~MsgLoadLevel() */

void __thiscall sys::msg::MsgLoadLevel::~MsgLoadLevel(MsgLoadLevel *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x001045a0 sys::msg::MsgPlayMusic::~MsgPlayMusic */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgPlayMusic::~MsgPlayMusic() */

void __thiscall sys::msg::MsgPlayMusic::~MsgPlayMusic(MsgPlayMusic *this)

{
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x1145a7;
  *(undefined ***)this = &PTR__MsgPlayMusic_0033e530;
  FUN_002a3b60(*(int *)(this + 8) + -0xc,&local_d);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x001045f0 sys::msg::MsgPapayaRecommend::~MsgPapayaRecommend */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgPapayaRecommend::~MsgPapayaRecommend() */

void __thiscall sys::msg::MsgPapayaRecommend::~MsgPapayaRecommend(MsgPapayaRecommend *this)

{
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x1145f7;
  *(undefined ***)this = &PTR__MsgPapayaRecommend_0033e4b0;
  FUN_002a3b60(*(int *)(this + 8) + -0xc,&local_d);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00104640 sys::msg::MsgShowBuyGame::~MsgShowBuyGame */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgShowBuyGame::~MsgShowBuyGame() */

void __thiscall sys::msg::MsgShowBuyGame::~MsgShowBuyGame(MsgShowBuyGame *this)

{
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x114647;
  *(undefined ***)this = &PTR__MsgShowBuyGame_0033e270;
  FUN_002a3b60(*(int *)(this + 8) + -0xc,&local_d);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00104690 sys::msg::MsgLoadMenuContext::~MsgLoadMenuContext */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgLoadMenuContext::~MsgLoadMenuContext() */

void __thiscall sys::msg::MsgLoadMenuContext::~MsgLoadMenuContext(MsgLoadMenuContext *this)

{
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x114697;
  *(undefined ***)this = &PTR__MsgLoadMenuContext_0033e1b0;
  FUN_002a3b60(*(int *)(this + 8) + -0xc,&local_d);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00106e70 sys::msg::MsgOnMenuUnloadGlobal::~MsgOnMenuUnloadGlobal */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgOnMenuUnloadGlobal::~MsgOnMenuUnloadGlobal() */

void __thiscall sys::msg::MsgOnMenuUnloadGlobal::~MsgOnMenuUnloadGlobal(MsgOnMenuUnloadGlobal *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x116e78;
  *(undefined ***)this = &PTR__MsgOnMenuUnloadGlobal_0033e830;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00106ee0 sys::msg::MsgContinueOldGame::~MsgContinueOldGame */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgContinueOldGame::~MsgContinueOldGame() */

void __thiscall sys::msg::MsgContinueOldGame::~MsgContinueOldGame(MsgContinueOldGame *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x116ee8;
  *(undefined ***)this = &PTR__MsgContinueOldGame_0033eaf0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00106f50 sys::msg::MsgSlideIn::~MsgSlideIn */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgSlideIn::~MsgSlideIn() */

void __thiscall sys::msg::MsgSlideIn::~MsgSlideIn(MsgSlideIn *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x116f58;
  *(undefined ***)this = &PTR__MsgSlideIn_0033e770;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00106fc0 sys::msg::MsgExitGameAndroid::~MsgExitGameAndroid */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgExitGameAndroid::~MsgExitGameAndroid() */

void __thiscall sys::msg::MsgExitGameAndroid::~MsgExitGameAndroid(MsgExitGameAndroid *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x116fc8;
  *(undefined ***)this = &PTR__MsgExitGameAndroid_0033ecb0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00107030 sys::msg::MsgButtonPressed::~MsgButtonPressed */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgButtonPressed::~MsgButtonPressed() */

void __thiscall sys::msg::MsgButtonPressed::~MsgButtonPressed(MsgButtonPressed *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x117038;
  *(undefined ***)this = &PTR__MsgButtonPressed_0033e0f0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x001070a0 sys::msg::MsgSwitchFlameSize::~MsgSwitchFlameSize */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgSwitchFlameSize::~MsgSwitchFlameSize() */

void __thiscall sys::msg::MsgSwitchFlameSize::~MsgSwitchFlameSize(MsgSwitchFlameSize *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x1170a8;
  *(undefined ***)this = &PTR__MsgSwitchFlameSize_0033ecf0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00107110 sys::msg::MsgLoadCottage::~MsgLoadCottage */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgLoadCottage::~MsgLoadCottage() */

void __thiscall sys::msg::MsgLoadCottage::~MsgLoadCottage(MsgLoadCottage *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x117118;
  *(undefined ***)this = &PTR__MsgLoadCottage_0033eb70;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00107180 sys::msg::MsgStartNewGame::~MsgStartNewGame */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgStartNewGame::~MsgStartNewGame() */

void __thiscall sys::msg::MsgStartNewGame::~MsgStartNewGame(MsgStartNewGame *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x117188;
  *(undefined ***)this = &PTR__MsgStartNewGame_0033eb30;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x001071f0 sys::msg::MsgShowAboutMenu::~MsgShowAboutMenu */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgShowAboutMenu::~MsgShowAboutMenu() */

void __thiscall sys::msg::MsgShowAboutMenu::~MsgShowAboutMenu(MsgShowAboutMenu *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x1171f8;
  *(undefined ***)this = &PTR__MsgShowAboutMenu_0033ebf0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00107260 sys::msg::MsgGoToPOTD_Level_Or_Ad::~MsgGoToPOTD_Level_Or_Ad */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgGoToPOTD_Level_Or_Ad::~MsgGoToPOTD_Level_Or_Ad() */

void __thiscall
sys::msg::MsgGoToPOTD_Level_Or_Ad::~MsgGoToPOTD_Level_Or_Ad(MsgGoToPOTD_Level_Or_Ad *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x117268;
  *(undefined ***)this = &PTR__MsgGoToPOTD_Level_Or_Ad_0033edf0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x001072d0 sys::msg::MsgLoadAppPlace::~MsgLoadAppPlace */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgLoadAppPlace::~MsgLoadAppPlace() */

void __thiscall sys::msg::MsgLoadAppPlace::~MsgLoadAppPlace(MsgLoadAppPlace *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x1172d8;
  *(undefined ***)this = &PTR__MsgLoadAppPlace_0033ec70;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00107340 sys::msg::MsgShowMoreGames::~MsgShowMoreGames */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgShowMoreGames::~MsgShowMoreGames() */

void __thiscall sys::msg::MsgShowMoreGames::~MsgShowMoreGames(MsgShowMoreGames *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x117348;
  *(undefined ***)this = &PTR__MsgShowMoreGames_0033ec30;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x001073b0 sys::msg::MsgDeselectButton::~MsgDeselectButton */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgDeselectButton::~MsgDeselectButton() */

void __thiscall sys::msg::MsgDeselectButton::~MsgDeselectButton(MsgDeselectButton *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x1173b8;
  *(undefined ***)this = &PTR__MsgDeselectButton_0033e6f0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00107420 sys::msg::MsgSwapCheckbox::~MsgSwapCheckbox */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgSwapCheckbox::~MsgSwapCheckbox() */

void __thiscall sys::msg::MsgSwapCheckbox::~MsgSwapCheckbox(MsgSwapCheckbox *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x117428;
  *(undefined ***)this = &PTR__MsgSwapCheckbox_0033e6b0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00107490 sys::msg::MsgShowMusicLibrary::~MsgShowMusicLibrary */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgShowMusicLibrary::~MsgShowMusicLibrary() */

void __thiscall sys::msg::MsgShowMusicLibrary::~MsgShowMusicLibrary(MsgShowMusicLibrary *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x117498;
  *(undefined ***)this = &PTR__MsgShowMusicLibrary_0033ebb0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00107500 sys::msg::MsgBuyItem::~MsgBuyItem */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgBuyItem::~MsgBuyItem() */

void __thiscall sys::msg::MsgBuyItem::~MsgBuyItem(MsgBuyItem *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x117508;
  *(undefined ***)this = &PTR__MsgBuyItem_0033eeb0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00107570 sys::msg::MsgWickmanSound::~MsgWickmanSound */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgWickmanSound::~MsgWickmanSound() */

void __thiscall sys::msg::MsgWickmanSound::~MsgWickmanSound(MsgWickmanSound *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x117578;
  *(undefined ***)this = &PTR__MsgWickmanSound_0033e970;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x001075e0 sys::msg::MsgPapayaNews::~MsgPapayaNews */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgPapayaNews::~MsgPapayaNews() */

void __thiscall sys::msg::MsgPapayaNews::~MsgPapayaNews(MsgPapayaNews *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x1175e8;
  *(undefined ***)this = &PTR__MsgPapayaNews_0033e470;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00107650 sys::msg::MsgCheckCasual::~MsgCheckCasual */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgCheckCasual::~MsgCheckCasual() */

void __thiscall sys::msg::MsgCheckCasual::~MsgCheckCasual(MsgCheckCasual *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x117658;
  *(undefined ***)this = &PTR__MsgCheckCasual_0033eab0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x001076c0 sys::msg::MsgZoomOut::~MsgZoomOut */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgZoomOut::~MsgZoomOut() */

void __thiscall sys::msg::MsgZoomOut::~MsgZoomOut(MsgZoomOut *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x1176c8;
  *(undefined ***)this = &PTR__MsgZoomOut_0033e7b0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00107730 sys::msg::MsgEraseProfile::~MsgEraseProfile */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgEraseProfile::~MsgEraseProfile() */

void __thiscall sys::msg::MsgEraseProfile::~MsgEraseProfile(MsgEraseProfile *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x117738;
  *(undefined ***)this = &PTR__MsgEraseProfile_0033e8f0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x001077a0 sys::msg::MsgStartAEAnim::~MsgStartAEAnim */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgStartAEAnim::~MsgStartAEAnim() */

void __thiscall sys::msg::MsgStartAEAnim::~MsgStartAEAnim(MsgStartAEAnim *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x1177a8;
  *(undefined ***)this = &PTR__MsgStartAEAnim_0033e5f0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00107810 sys::msg::MsgSetupPOTD::~MsgSetupPOTD */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgSetupPOTD::~MsgSetupPOTD() */

void __thiscall sys::msg::MsgSetupPOTD::~MsgSetupPOTD(MsgSetupPOTD *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x117818;
  *(undefined ***)this = &PTR__MsgSetupPOTD_0033ea30;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00107880 sys::msg::MsgHideAllLevelButtons::~MsgHideAllLevelButtons */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgHideAllLevelButtons::~MsgHideAllLevelButtons() */

void __thiscall
sys::msg::MsgHideAllLevelButtons::~MsgHideAllLevelButtons(MsgHideAllLevelButtons *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x117888;
  *(undefined ***)this = &PTR__MsgHideAllLevelButtons_0033e670;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x001078f0 sys::msg::MsgHideTutorial::~MsgHideTutorial */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgHideTutorial::~MsgHideTutorial() */

void __thiscall sys::msg::MsgHideTutorial::~MsgHideTutorial(MsgHideTutorial *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x1178f8;
  *(undefined ***)this = &PTR__MsgHideTutorial_0033e9f0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00107960 sys::msg::MsgActivateTutorial::~MsgActivateTutorial */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgActivateTutorial::~MsgActivateTutorial() */

void __thiscall sys::msg::MsgActivateTutorial::~MsgActivateTutorial(MsgActivateTutorial *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x117968;
  *(undefined ***)this = &PTR__MsgActivateTutorial_0033e9b0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x001079d0 sys::msg::MsgSpendPapayas::~MsgSpendPapayas */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgSpendPapayas::~MsgSpendPapayas() */

void __thiscall sys::msg::MsgSpendPapayas::~MsgSpendPapayas(MsgSpendPapayas *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x1179d8;
  *(undefined ***)this = &PTR__MsgSpendPapayas_0033e4f0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00107a40 sys::msg::MsgCheckNewGame::~MsgCheckNewGame */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgCheckNewGame::~MsgCheckNewGame() */

void __thiscall sys::msg::MsgCheckNewGame::~MsgCheckNewGame(MsgCheckNewGame *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x117a48;
  *(undefined ***)this = &PTR__MsgCheckNewGame_0033ea70;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00107ab0 sys::msg::MsgZoomPic::~MsgZoomPic */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgZoomPic::~MsgZoomPic() */

void __thiscall sys::msg::MsgZoomPic::~MsgZoomPic(MsgZoomPic *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x117ab8;
  *(undefined ***)this = &PTR__MsgZoomPic_0033e730;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00107b20 sys::msg::MsgOnMenuUnload::~MsgOnMenuUnload */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgOnMenuUnload::~MsgOnMenuUnload() */

void __thiscall sys::msg::MsgOnMenuUnload::~MsgOnMenuUnload(MsgOnMenuUnload *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x117b28;
  *(undefined ***)this = &PTR__MsgOnMenuUnload_0033e7f0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00107b90 sys::msg::MsgActivateLevelButton::~MsgActivateLevelButton */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgActivateLevelButton::~MsgActivateLevelButton() */

void __thiscall
sys::msg::MsgActivateLevelButton::~MsgActivateLevelButton(MsgActivateLevelButton *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x117b98;
  *(undefined ***)this = &PTR__MsgActivateLevelButton_0033e630;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00107c00 sys::msg::MsgExitGame::~MsgExitGame */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgExitGame::~MsgExitGame() */

void __thiscall sys::msg::MsgExitGame::~MsgExitGame(MsgExitGame *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x117c08;
  *(undefined ***)this = &PTR__MsgExitGame_0033e930;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00107c70 sys::msg::MsgStartFader::~MsgStartFader */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgStartFader::~MsgStartFader() */

void __thiscall sys::msg::MsgStartFader::~MsgStartFader(MsgStartFader *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x117c78;
  *(undefined ***)this = &PTR__MsgStartFader_0033e5b0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00108840 sys::msg::MsgShowUrl::~MsgShowUrl */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgShowUrl::~MsgShowUrl() */

void __thiscall sys::msg::MsgShowUrl::~MsgShowUrl(MsgShowUrl *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x118848;
  *(undefined ***)this = &PTR__MsgShowUrl_0033edb0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x001088b0 sys::msg::MsgStartMenuTimer::~MsgStartMenuTimer */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgStartMenuTimer::~MsgStartMenuTimer() */

void __thiscall sys::msg::MsgStartMenuTimer::~MsgStartMenuTimer(MsgStartMenuTimer *this)

{
  int iVar1;
  undefined4 uStack_10;
  
  uStack_10 = 0x1188b8;
  iVar1 = (int)&uStack_10 + 3;
  *(undefined ***)this = &PTR__MsgStartMenuTimer_0033e570;
  FUN_002a3b60(*(int *)(this + 0x10) + -0xc,iVar1);
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,iVar1);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,iVar1);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00108930 sys::msg::MsgLoadMenu::~MsgLoadMenu */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgLoadMenu::~MsgLoadMenu() */

void __thiscall sys::msg::MsgLoadMenu::~MsgLoadMenu(MsgLoadMenu *this)

{
  int iVar1;
  undefined4 uStack_10;
  
  uStack_10 = 0x118938;
  iVar1 = (int)&uStack_10 + 3;
  *(undefined ***)this = &PTR__MsgLoadMenu_0033e130;
  FUN_002a3b60(*(int *)(this + 0x10) + -0xc,iVar1);
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,iVar1);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,iVar1);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00109380 sys::msg::MsgLoadMenuContext::~MsgLoadMenuContext */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgLoadMenuContext::~MsgLoadMenuContext() */

void __thiscall sys::msg::MsgLoadMenuContext::~MsgLoadMenuContext(MsgLoadMenuContext *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x119387;
  *(undefined ***)this = &PTR__MsgLoadMenuContext_0033e1b0;
  puVar1 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 8) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x001093e0 sys::msg::MsgPlayMusic::~MsgPlayMusic */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgPlayMusic::~MsgPlayMusic() */

void __thiscall sys::msg::MsgPlayMusic::~MsgPlayMusic(MsgPlayMusic *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x1193e7;
  *(undefined ***)this = &PTR__MsgPlayMusic_0033e530;
  puVar1 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 8) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00109440 sys::msg::MsgPapayaRecommend::~MsgPapayaRecommend */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgPapayaRecommend::~MsgPapayaRecommend() */

void __thiscall sys::msg::MsgPapayaRecommend::~MsgPapayaRecommend(MsgPapayaRecommend *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x119447;
  *(undefined ***)this = &PTR__MsgPapayaRecommend_0033e4b0;
  puVar1 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 8) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x001094a0 sys::msg::MsgShowBuyGame::~MsgShowBuyGame */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgShowBuyGame::~MsgShowBuyGame() */

void __thiscall sys::msg::MsgShowBuyGame::~MsgShowBuyGame(MsgShowBuyGame *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x1194a7;
  *(undefined ***)this = &PTR__MsgShowBuyGame_0033e270;
  puVar1 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 8) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00154660 sys::msg::MsgTimerFinished::~MsgTimerFinished */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgTimerFinished::~MsgTimerFinished() */

void __thiscall sys::msg::MsgTimerFinished::~MsgTimerFinished(MsgTimerFinished *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x164668;
  *(undefined ***)this = &PTR__MsgTimerFinished_0033f070;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x001546d0 sys::msg::MsgTimerFinished::~MsgTimerFinished */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgTimerFinished::~MsgTimerFinished() */

void __thiscall sys::msg::MsgTimerFinished::~MsgTimerFinished(MsgTimerFinished *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x1646d7;
  *(undefined ***)this = &PTR__MsgTimerFinished_0033f070;
  puVar1 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0xc) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  puVar1 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 8) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x001559e0 sys::msg::MsgButtonOnEnterGlobal::~MsgButtonOnEnterGlobal */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgButtonOnEnterGlobal::~MsgButtonOnEnterGlobal() */

void __thiscall
sys::msg::MsgButtonOnEnterGlobal::~MsgButtonOnEnterGlobal(MsgButtonOnEnterGlobal *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x1659e8;
  *(undefined ***)this = &PTR__MsgButtonOnEnterGlobal_0033f1a8;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00155a50 sys::msg::MsgButtonPressedGlobal::~MsgButtonPressedGlobal */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgButtonPressedGlobal::~MsgButtonPressedGlobal() */

void __thiscall
sys::msg::MsgButtonPressedGlobal::~MsgButtonPressedGlobal(MsgButtonPressedGlobal *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x165a58;
  *(undefined ***)this = &PTR__MsgButtonPressedGlobal_0033f168;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00155ac0 sys::msg::MsgButtonOnExitGlobal::~MsgButtonOnExitGlobal */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgButtonOnExitGlobal::~MsgButtonOnExitGlobal() */

void __thiscall sys::msg::MsgButtonOnExitGlobal::~MsgButtonOnExitGlobal(MsgButtonOnExitGlobal *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x165ac8;
  *(undefined ***)this = &PTR__MsgButtonOnExitGlobal_0033f1e8;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00155b30 sys::msg::MsgPreTouch::~MsgPreTouch */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgPreTouch::~MsgPreTouch() */

void __thiscall sys::msg::MsgPreTouch::~MsgPreTouch(MsgPreTouch *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x165b38;
  *(undefined ***)this = &PTR__MsgPreTouch_0033f228;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00155ba0 sys::msg::MsgButtonOnExitGlobal::~MsgButtonOnExitGlobal */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgButtonOnExitGlobal::~MsgButtonOnExitGlobal() */

void __thiscall sys::msg::MsgButtonOnExitGlobal::~MsgButtonOnExitGlobal(MsgButtonOnExitGlobal *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x165ba7;
  *(undefined ***)this = &PTR__MsgButtonOnExitGlobal_0033f1e8;
  puVar1 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0xc) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  puVar1 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 8) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00155c30 sys::msg::MsgButtonOnEnterGlobal::~MsgButtonOnEnterGlobal */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgButtonOnEnterGlobal::~MsgButtonOnEnterGlobal() */

void __thiscall
sys::msg::MsgButtonOnEnterGlobal::~MsgButtonOnEnterGlobal(MsgButtonOnEnterGlobal *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x165c37;
  *(undefined ***)this = &PTR__MsgButtonOnEnterGlobal_0033f1a8;
  puVar1 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0xc) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  puVar1 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 8) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00155f10 sys::msg::MsgButtonPressedGlobal::~MsgButtonPressedGlobal */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgButtonPressedGlobal::~MsgButtonPressedGlobal() */

void __thiscall
sys::msg::MsgButtonPressedGlobal::~MsgButtonPressedGlobal(MsgButtonPressedGlobal *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x165f17;
  *(undefined ***)this = &PTR__MsgButtonPressedGlobal_0033f168;
  puVar1 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0xc) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  puVar1 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 8) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00156370 sys::msg::MsgPreTouch::~MsgPreTouch */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgPreTouch::~MsgPreTouch() */

void __thiscall sys::msg::MsgPreTouch::~MsgPreTouch(MsgPreTouch *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x166377;
  *(undefined ***)this = &PTR__MsgPreTouch_0033f228;
  puVar1 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0xc) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  puVar1 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 8) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00157c00 sys::msg::MsgEnableScrollButton::~MsgEnableScrollButton */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgEnableScrollButton::~MsgEnableScrollButton() */

void __thiscall sys::msg::MsgEnableScrollButton::~MsgEnableScrollButton(MsgEnableScrollButton *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x167c08;
  *(undefined ***)this = &PTR__MsgEnableScrollButton_0033f398;
  FUN_002a3b60(*(int *)(this + 0x10) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00157c70 sys::msg::MsgEnableScrollButton::~MsgEnableScrollButton */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgEnableScrollButton::~MsgEnableScrollButton() */

void __thiscall sys::msg::MsgEnableScrollButton::~MsgEnableScrollButton(MsgEnableScrollButton *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x167c77;
  *(undefined ***)this = &PTR__MsgEnableScrollButton_0033f398;
  puVar1 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0x10) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  puVar1 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 8) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x001594b0 sys::State::~State */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::State::~State() */

void __thiscall sys::State::~State(State *this)

{
  *(undefined ***)this = &PTR__State_0033f450;
  return;
}



/* 0x001594d0 sys::State::tick */

/* sys::State::tick(float) */

void sys::State::tick(float param_1)

{
  return;
}



/* 0x00159540 sys::msg::MsgOnMenuLoadGlobalPost::~MsgOnMenuLoadGlobalPost */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgOnMenuLoadGlobalPost::~MsgOnMenuLoadGlobalPost() */

void __thiscall
sys::msg::MsgOnMenuLoadGlobalPost::~MsgOnMenuLoadGlobalPost(MsgOnMenuLoadGlobalPost *this)

{
  int iVar1;
  undefined4 uStack_10;
  
  uStack_10 = 0x169548;
  iVar1 = (int)&uStack_10 + 3;
  *(undefined ***)this = &PTR__MsgOnMenuLoadGlobalPost_0033f508;
  FUN_002a3b60(*(int *)(this + 0x14) + -0xc,iVar1);
  FUN_002a3b60(*(int *)(this + 0x10) + -0xc,iVar1);
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,iVar1);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x001595b0 sys::msg::MsgOnMenuLoadGlobal::~MsgOnMenuLoadGlobal */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgOnMenuLoadGlobal::~MsgOnMenuLoadGlobal() */

void __thiscall sys::msg::MsgOnMenuLoadGlobal::~MsgOnMenuLoadGlobal(MsgOnMenuLoadGlobal *this)

{
  int iVar1;
  undefined4 uStack_10;
  
  uStack_10 = 0x1695b8;
  iVar1 = (int)&uStack_10 + 3;
  *(undefined ***)this = &PTR__MsgOnMenuLoadGlobal_0033f4c8;
  FUN_002a3b60(*(int *)(this + 0x10) + -0xc,iVar1);
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,iVar1);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,iVar1);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00159680 sys::State::~State */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::State::~State() */

void __thiscall sys::State::~State(State *this)

{
  *(undefined ***)this = &PTR__State_0033f450;
  operator_delete(this);
  return;
}



/* 0x001599d0 sys::msg::MsgOnMenuLoad::~MsgOnMenuLoad */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgOnMenuLoad::~MsgOnMenuLoad() */

void __thiscall sys::msg::MsgOnMenuLoad::~MsgOnMenuLoad(MsgOnMenuLoad *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x1699d8;
  *(undefined ***)this = &PTR__MsgOnMenuLoad_0033f488;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00159a40 sys::msg::MsgOnMenuLoadGlobal::~MsgOnMenuLoadGlobal */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgOnMenuLoadGlobal::~MsgOnMenuLoadGlobal() */

void __thiscall sys::msg::MsgOnMenuLoadGlobal::~MsgOnMenuLoadGlobal(MsgOnMenuLoadGlobal *this)

{
  int iVar1;
  undefined4 uStack_10;
  
  uStack_10 = 0x169a48;
  iVar1 = (int)&uStack_10 + 3;
  *(undefined ***)this = &PTR__MsgOnMenuLoadGlobal_0033f4c8;
  FUN_002a3b60(*(int *)(this + 0x10) + -0xc,iVar1);
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,iVar1);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,iVar1);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00159ac0 sys::msg::MsgOnMenuLoadGlobalPost::~MsgOnMenuLoadGlobalPost */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgOnMenuLoadGlobalPost::~MsgOnMenuLoadGlobalPost() */

void __thiscall
sys::msg::MsgOnMenuLoadGlobalPost::~MsgOnMenuLoadGlobalPost(MsgOnMenuLoadGlobalPost *this)

{
  int iVar1;
  undefined4 uStack_10;
  
  uStack_10 = 0x169ac8;
  iVar1 = (int)&uStack_10 + 3;
  *(undefined ***)this = &PTR__MsgOnMenuLoadGlobalPost_0033f508;
  FUN_002a3b60(*(int *)(this + 0x14) + -0xc,iVar1);
  FUN_002a3b60(*(int *)(this + 0x10) + -0xc,iVar1);
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,iVar1);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00159b40 sys::msg::MsgOnMenuLoad::~MsgOnMenuLoad */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgOnMenuLoad::~MsgOnMenuLoad() */

void __thiscall sys::msg::MsgOnMenuLoad::~MsgOnMenuLoad(MsgOnMenuLoad *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x169b47;
  *(undefined ***)this = &PTR__MsgOnMenuLoad_0033f488;
  puVar1 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0xc) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  puVar1 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 8) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x0015baa0 sys::Ref<sys::gfx::GfxSprite>::DefRef */

/* sys::Ref<sys::gfx::GfxSprite>::DefRef() */

void __thiscall sys::Ref<sys::gfx::GfxSprite>::DefRef(Ref<sys::gfx::GfxSprite> *this)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined4 *)this = 0;
  }
  return;
}



/* 0x0015e080 sys::msg::MsgMenuLevelDone::~MsgMenuLevelDone */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgMenuLevelDone::~MsgMenuLevelDone() */

void __thiscall sys::msg::MsgMenuLevelDone::~MsgMenuLevelDone(MsgMenuLevelDone *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x16e088;
  *(undefined ***)this = &PTR__MsgMenuLevelDone_0033f638;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x0015e0f0 sys::msg::MsgMenuLevelDone::~MsgMenuLevelDone */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgMenuLevelDone::~MsgMenuLevelDone() */

void __thiscall sys::msg::MsgMenuLevelDone::~MsgMenuLevelDone(MsgMenuLevelDone *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x16e0f7;
  *(undefined ***)this = &PTR__MsgMenuLevelDone_0033f638;
  puVar1 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0xc) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  puVar1 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 8) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00161980 sys::msg::MsgLevelSelected::~MsgLevelSelected */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgLevelSelected::~MsgLevelSelected() */

void __thiscall sys::msg::MsgLevelSelected::~MsgLevelSelected(MsgLevelSelected *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x171988;
  *(undefined ***)this = &PTR__MsgLevelSelected_0033f730;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00161df0 sys::msg::MsgDoneSelectionScale::~MsgDoneSelectionScale */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgDoneSelectionScale::~MsgDoneSelectionScale() */

void __thiscall sys::msg::MsgDoneSelectionScale::~MsgDoneSelectionScale(MsgDoneSelectionScale *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x171df7;
  *(undefined ***)this = &PTR__MsgDoneSelectionScale_0033f770;
  puVar1 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0xc) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  puVar1 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 8) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}


