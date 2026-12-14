/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x000d1608 sys::localization::IDManager::hash */

/* sys::localization::IDManager::hash(char const*) */

int sys::localization::IDManager::hash(char *param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  
  cVar3 = *param_1;
  if (cVar3 == '\0') {
    return 0x1505;
  }
  iVar1 = 0x1505;
  do {
    iVar2 = (int)cVar3;
    param_1 = param_1 + 1;
    cVar3 = *param_1;
    iVar1 = iVar2 + iVar1 * 0x21;
  } while (cVar3 != '\0');
  return iVar1;
}



/* 0x000d162c sys::localization::IDManager::lookupByHash */

/* sys::localization::IDManager::lookupByHash(std::string const&, unsigned long) */

uint sys::localization::IDManager::lookupByHash(string *param_1,ulong param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  ushort *puVar4;
  int iVar5;
  uint *puVar6;
  ushort *puVar7;
  int iVar8;
  uint local_38;
  undefined **local_34 [5];
  
  FS::ReaderFile::ReaderFile((ReaderFile *)local_34,*(char **)param_1);
  FS::ReaderBuffer::read((ReaderBuffer *)local_34,(uchar *)&local_38,4);
  if (DAT_0023c708 == 0) {
    local_38 = local_38 << 0x18 | (local_38 >> 8 & 0xff) << 0x10 | (local_38 >> 0x10 & 0xff) << 8 |
               local_38 >> 0x18;
  }
  if (local_38 < 0x1fc00001) {
    uVar2 = local_38 << 2;
  }
  else {
    uVar2 = 0xffffffff;
  }
  puVar3 = operator_new__(uVar2);
  if (local_38 < 0x3f800001) {
    uVar2 = local_38 << 1;
  }
  else {
    uVar2 = 0xffffffff;
  }
  puVar4 = operator_new__(uVar2);
  if (0 < (int)local_38) {
    iVar8 = 0;
    puVar6 = puVar3;
    do {
      FS::ReaderBuffer::read((ReaderBuffer *)local_34,(uchar *)puVar6,4);
      if (DAT_0023c708 == 0) {
        uVar2 = *puVar6;
        *puVar6 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                  uVar2 >> 0x18;
      }
      iVar8 = iVar8 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar8 < (int)local_38);
    if (0 < (int)local_38) {
      iVar8 = 0;
      puVar7 = puVar4;
      do {
        FS::ReaderBuffer::read((ReaderBuffer *)local_34,(uchar *)puVar7,2);
        if (DAT_0023c708 == 0) {
          *puVar7 = *puVar7 << 8 | *puVar7 >> 8;
        }
        iVar8 = iVar8 + 1;
        puVar7 = puVar7 + 1;
      } while (iVar8 < (int)local_38);
    }
  }
  iVar8 = local_38 - 1;
  if (-1 < iVar8) {
    iVar5 = 0;
    do {
      iVar1 = (iVar5 + iVar8) / 2;
      if (param_2 < puVar3[iVar1]) {
        iVar8 = iVar1 + -1;
      }
      else {
        if (param_2 <= puVar3[iVar1]) {
          uVar2 = (uint)puVar4[iVar1];
          goto LAB_000e170c;
        }
        iVar5 = iVar1 + 1;
      }
    } while (iVar5 <= iVar8);
  }
  uVar2 = 0xffffffff;
LAB_000e170c:
  if (puVar3 != (uint *)0x0) {
    operator_delete__(puVar3);
  }
  if (puVar4 != (ushort *)0x0) {
    operator_delete__(puVar4);
  }
  local_34[0] = &PTR__ReaderFile_1_00235518;
  FS::ReaderBuffer::~ReaderBuffer((ReaderBuffer *)local_34);
  return uVar2;
}



/* 0x000d1774 sys::localization::LocalizationManager::LocalizationManager */

/* sys::localization::LocalizationManager::LocalizationManager() */

LocalizationManager * __thiscall
sys::localization::LocalizationManager::LocalizationManager(LocalizationManager *this)

{
  File *this_00;
  
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::_instance = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined ***)this = &PTR_InitStatics_1_00236020;
  *(undefined4 *)(this + 8) = 0xffffffff;
  this_00 = operator_new(0x2c);
  File::File(this_00);
  *(File **)(this + 4) = this_00;
  return this;
}



/* 0x000d17d0 sys::localization::LocalizationManager::unload */

/* sys::localization::LocalizationManager::unload() */

void __thiscall sys::localization::LocalizationManager::unload(LocalizationManager *this)

{
  if (*(File **)(this + 4) != (File *)0x0) {
    File::Close(*(File **)(this + 4));
    if (*(void **)(this + 0x20) != (void *)0x0) {
      operator_delete__(*(void **)(this + 0x20));
      return;
    }
  }
  return;
}



/* 0x000d17ec sys::localization::LocalizationManager::~LocalizationManager */

/* sys::localization::LocalizationManager::~LocalizationManager() */

LocalizationManager * __thiscall
sys::localization::LocalizationManager::~LocalizationManager(LocalizationManager *this)

{
  *(undefined ***)this = &PTR_InitStatics_1_00236020;
  unload(this);
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
  }
  if (*(void **)(this + 0xc) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xc));
  }
  return this;
}



/* 0x000d1828 sys::localization::LocalizationManager::~LocalizationManager */

/* sys::localization::LocalizationManager::~LocalizationManager() */

LocalizationManager * __thiscall
sys::localization::LocalizationManager::~LocalizationManager(LocalizationManager *this)

{
  ~LocalizationManager(this);
  operator_delete(this);
  return this;
}



/* 0x000d183c sys::localization::LocalizationManager::getText */

/* sys::localization::LocalizationManager::getText(int) const */

undefined1 * __thiscall
sys::localization::LocalizationManager::getText(LocalizationManager *this,int param_1)

{
  if (*(int *)(this + 4) == 0) {
    return &DAT_002141ec;
  }
  return (undefined1 *)(*(int *)(*(int *)(this + 0x20) + param_1 * 4) + 2 + *(int *)(this + 0x18));
}



/* 0x000d1858 sys::localization::LocalizationManager::getText */

/* sys::localization::LocalizationManager::getText(char const*) const */

undefined1 * __thiscall
sys::localization::LocalizationManager::getText(LocalizationManager *this,char *param_1)

{
  bool bVar1;
  ulong uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int *piVar6;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [8];
  int local_20;
  char *local_1c [2];
  
  FUN_001ec568((string *)&local_20,"text/master_text.bin",auStack_2c);
  FUN_001ec568(local_1c,param_1,auStack_28);
  uVar2 = IDManager::hash(local_1c[0]);
  iVar3 = IDManager::lookupByHash((string *)&local_20,uVar2);
  if (local_1c[0] + -0xc != (char *)&DAT_00242a08) {
    piVar6 = (int *)(local_1c[0] + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar5 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar5 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar5 < 1) {
      operator_delete(local_1c[0] + -0xc);
    }
  }
  if ((undefined4 *)(local_20 + -0xc) != &DAT_00242a08) {
    piVar6 = (int *)(local_20 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar5 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar5 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar5 < 1) {
      operator_delete((undefined4 *)(local_20 + -0xc));
    }
  }
  if (iVar3 < 0) {
    return &DAT_002141ec;
  }
  puVar4 = &DAT_002141ec;
  if (iVar3 < (int)(uint)*(ushort *)(this + 0x1c)) {
    puVar4 = (undefined1 *)(*(int *)(*(int *)(this + 0x20) + iVar3 * 4) + 2 + *(int *)(this + 0x18))
    ;
  }
  return puVar4;
}



/* 0x000d194c sys::localization::LocalizationManager::getTextLen */

/* sys::localization::LocalizationManager::getTextLen(int) const */

int __thiscall
sys::localization::LocalizationManager::getTextLen(LocalizationManager *this,int param_1)

{
  int iVar1;
  undefined2 local_2;
  
  iVar1 = *(int *)(*(int *)(this + 0x20) + param_1 * 4);
  local_2 = CONCAT11(*(undefined1 *)(*(int *)(this + 0x18) + iVar1 + 1),
                     *(undefined1 *)(*(int *)(this + 0x18) + iVar1));
  return (int)local_2;
}



/* 0x000d1970 sys::localization::LocalizationManager::systemLanguage */

/* sys::localization::LocalizationManager::systemLanguage() */

undefined4 sys::localization::LocalizationManager::systemLanguage(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int local_14 [2];
  
  getAndroidLocaleLang();
  iVar2 = FUN_001eb22c(local_14,&DAT_00214820);
  if ((iVar2 == 0) || (iVar2 = FUN_001eb22c(local_14,&DAT_00214824), iVar2 == 0)) {
    uVar3 = 1;
  }
  else {
    iVar2 = FUN_001eb22c(local_14,&DAT_00214838);
    if (iVar2 == 0) {
      uVar3 = 3;
    }
    else {
      iVar2 = FUN_001eb22c(local_14,&DAT_00214828);
      if ((iVar2 == 0) || (iVar2 = FUN_001eb22c(local_14,&DAT_0021482c), iVar2 == 0)) {
        uVar3 = 2;
      }
      else {
        iVar2 = FUN_001eb22c(local_14,&DAT_0021483c);
        if (iVar2 == 0) {
          uVar3 = 4;
        }
        else {
          iVar2 = FUN_001eb22c(local_14,&DAT_00214830);
          if (iVar2 == 0) {
            uVar3 = 6;
          }
          else {
            iVar2 = FUN_001eb22c(local_14,&DAT_00214834);
            if (iVar2 == 0) {
              uVar3 = 5;
            }
            else {
              uVar3 = 0;
            }
          }
        }
      }
    }
  }
  if ((undefined4 *)(local_14[0] + -0xc) != &DAT_00242a08) {
    piVar4 = (int *)(local_14[0] + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete((undefined4 *)(local_14[0] + -0xc));
    }
  }
  return uVar3;
}



/* 0x000d1a68 sys::localization::LocalizationManager::languageName */

/* sys::localization::LocalizationManager::languageName(sys::localization::LocalizationManager::LangType)
    */

undefined * sys::localization::LocalizationManager::languageName(undefined4 param_1)

{
  switch(param_1) {
  case 1:
    return &DAT_00214848;
  case 2:
    return &DAT_00214840;
  case 3:
    return &DAT_0021484c;
  case 4:
    return &DAT_00214844;
  case 5:
    return &DAT_00214850;
  case 6:
    return &DAT_00214854;
  default:
    return &DAT_00214858;
  }
}



/* 0x000d1c08 sys::localization::LocalizationManager::loadLanguage */

/* sys::localization::LocalizationManager::loadLanguage(sys::localization::LocalizationManager::LangType)
    */

void __thiscall
sys::localization::LocalizationManager::loadLanguage(LocalizationManager *this,int param_2)

{
  char *param2;
  int iVar1;
  uint uVar2;
  void *pvVar3;
  ushort *puVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  ushort uVar8;
  uint uVar9;
  int iVar10;
  undefined1 local_3d;
  char acStack_3c [32];
  int local_1c;
  
  local_1c = __stack_chk_guard;
  unload(this);
  if (param_2 == -1) {
    param_2 = *(int *)(this + 8);
  }
  else {
    *(int *)(this + 8) = param_2;
  }
  param2 = (char *)languageName(param_2);
  sprintf(acStack_3c,"text/%s.utf8",param2);
  iVar1 = File::Open(*(File **)(this + 4),acStack_3c,false);
  if (iVar1 != 0) {
    File::FileSize(*(File **)(this + 4));
    uVar2 = File::FileSize(*(File **)(this + 4));
    uVar9 = *(uint *)(this + 0xc);
    local_3d = 0;
    uVar6 = *(int *)(this + 0x10) - uVar9;
    if (uVar6 < uVar2) {
      std::vector<char,std::allocator<char>>::_M_fill_insert
                ((vector<char,std::allocator<char>> *)(this + 0xc),*(int *)(this + 0x10),
                 uVar2 - uVar6,&local_3d);
      uVar9 = *(uint *)(this + 0xc);
      cVar5 = (char)*(undefined4 *)(this + 0x10) - (char)uVar9;
    }
    else {
      cVar5 = (char)uVar6;
      if (uVar2 < uVar6) {
        *(uint *)(this + 0x10) = uVar9 + uVar2;
        cVar5 = (char)(uVar9 + uVar2) - (char)uVar9;
      }
    }
    File::Read(*(char **)(this + 4),uVar9,(bool)cVar5);
    puVar4 = *(ushort **)(this + 0xc);
    *(ushort **)(this + 0x18) = puVar4;
    uVar8 = *puVar4;
    *(ushort **)(this + 0x18) = puVar4 + 1;
    uVar8 = (uVar8 >> 8) + uVar8 * 0x100;
    *(ushort *)(this + 0x1c) = uVar8;
    pvVar3 = operator_new__((uint)uVar8 << 2);
    iVar1 = *(int *)(this + 0x18);
    *(void **)(this + 0x20) = pvVar3;
    if (*(short *)(this + 0x1c) != 0) {
      iVar10 = 0;
      iVar7 = 0;
      while( true ) {
        *(int *)((int)pvVar3 + iVar10 * 4) = iVar7;
        iVar10 = iVar10 + 1;
        iVar7 = iVar7 + 2 +
                (uint)CONCAT11(*(undefined1 *)(iVar1 + iVar7),*(undefined1 *)(iVar1 + iVar7 + 1));
        if ((int)(uint)*(ushort *)(this + 0x1c) <= iVar10) break;
        pvVar3 = *(void **)(this + 0x20);
      }
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x000d2240 sys::msg::MsgGetFullVersion::~MsgGetFullVersion */

/* sys::msg::MsgGetFullVersion::~MsgGetFullVersion() */

void __thiscall sys::msg::MsgGetFullVersion::~MsgGetFullVersion(MsgGetFullVersion *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d2254 sys::msg::MsgShowTapjoy::~MsgShowTapjoy */

/* sys::msg::MsgShowTapjoy::~MsgShowTapjoy() */

void __thiscall sys::msg::MsgShowTapjoy::~MsgShowTapjoy(MsgShowTapjoy *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d2268 sys::msg::MsgShowOffers::~MsgShowOffers */

/* sys::msg::MsgShowOffers::~MsgShowOffers() */

void __thiscall sys::msg::MsgShowOffers::~MsgShowOffers(MsgShowOffers *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d227c sys::msg::MsgShowBBBMoreGames::~MsgShowBBBMoreGames */

/* sys::msg::MsgShowBBBMoreGames::~MsgShowBBBMoreGames() */

void __thiscall sys::msg::MsgShowBBBMoreGames::~MsgShowBBBMoreGames(MsgShowBBBMoreGames *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d2290 sys::msg::MsgPapayaScreenAction::~MsgPapayaScreenAction */

/* sys::msg::MsgPapayaScreenAction::~MsgPapayaScreenAction() */

void __thiscall sys::msg::MsgPapayaScreenAction::~MsgPapayaScreenAction(MsgPapayaScreenAction *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d22a4 sys::msg::MsgCheckPackLevel::~MsgCheckPackLevel */

/* sys::msg::MsgCheckPackLevel::~MsgCheckPackLevel() */

void __thiscall sys::msg::MsgCheckPackLevel::~MsgCheckPackLevel(MsgCheckPackLevel *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d22b8 sys::msg::MsgStartMenuTimer::~MsgStartMenuTimer */

/* sys::msg::MsgStartMenuTimer::~MsgStartMenuTimer() */

MsgStartMenuTimer * __thiscall
sys::msg::MsgStartMenuTimer::~MsgStartMenuTimer(MsgStartMenuTimer *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgStartMenuTimer_1_00236a78;
  FUN_001eb408(*(int *)(this + 0x10) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x000d2308 sys::msg::MsgShowPapaya::~MsgShowPapaya */

/* sys::msg::MsgShowPapaya::~MsgShowPapaya() */

void __thiscall sys::msg::MsgShowPapaya::~MsgShowPapaya(MsgShowPapaya *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d231c sys::msg::MsgHidePapayaBanner::~MsgHidePapayaBanner */

/* sys::msg::MsgHidePapayaBanner::~MsgHidePapayaBanner() */

void __thiscall sys::msg::MsgHidePapayaBanner::~MsgHidePapayaBanner(MsgHidePapayaBanner *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d2330 sys::msg::MsgShowPapayaBanner::~MsgShowPapayaBanner */

/* sys::msg::MsgShowPapayaBanner::~MsgShowPapayaBanner() */

void __thiscall sys::msg::MsgShowPapayaBanner::~MsgShowPapayaBanner(MsgShowPapayaBanner *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d2344 sys::msg::MsgShowAchievements::~MsgShowAchievements */

/* sys::msg::MsgShowAchievements::~MsgShowAchievements() */

void __thiscall sys::msg::MsgShowAchievements::~MsgShowAchievements(MsgShowAchievements *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d2358 sys::msg::MsgShowBuyAds::~MsgShowBuyAds */

/* sys::msg::MsgShowBuyAds::~MsgShowBuyAds() */

void __thiscall sys::msg::MsgShowBuyAds::~MsgShowBuyAds(MsgShowBuyAds *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d236c sys::msg::MsgShowBuyPOTD::~MsgShowBuyPOTD */

/* sys::msg::MsgShowBuyPOTD::~MsgShowBuyPOTD() */

void __thiscall sys::msg::MsgShowBuyPOTD::~MsgShowBuyPOTD(MsgShowBuyPOTD *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d2380 sys::msg::MsgShowBuyPack::~MsgShowBuyPack */

/* sys::msg::MsgShowBuyPack::~MsgShowBuyPack() */

void __thiscall sys::msg::MsgShowBuyPack::~MsgShowBuyPack(MsgShowBuyPack *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d2394 sys::msg::MsgGoToPOTDMenu::~MsgGoToPOTDMenu */

/* sys::msg::MsgGoToPOTDMenu::~MsgGoToPOTDMenu() */

void __thiscall sys::msg::MsgGoToPOTDMenu::~MsgGoToPOTDMenu(MsgGoToPOTDMenu *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d23a8 sys::msg::MsgShowLeaderboard::~MsgShowLeaderboard */

/* sys::msg::MsgShowLeaderboard::~MsgShowLeaderboard() */

void __thiscall sys::msg::MsgShowLeaderboard::~MsgShowLeaderboard(MsgShowLeaderboard *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d23bc sys::msg::MsgLoadLevel::~MsgLoadLevel */

/* sys::msg::MsgLoadLevel::~MsgLoadLevel() */

void __thiscall sys::msg::MsgLoadLevel::~MsgLoadLevel(MsgLoadLevel *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d23d0 sys::msg::MsgLoadMenu::~MsgLoadMenu */

/* sys::msg::MsgLoadMenu::~MsgLoadMenu() */

MsgLoadMenu * __thiscall sys::msg::MsgLoadMenu::~MsgLoadMenu(MsgLoadMenu *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgLoadMenu_1_00236638;
  FUN_001eb408(*(int *)(this + 0x10) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x000d2e24 sys::msg::MsgGetFullVersion::~MsgGetFullVersion */

/* sys::msg::MsgGetFullVersion::~MsgGetFullVersion() */

MsgGetFullVersion * __thiscall
sys::msg::MsgGetFullVersion::~MsgGetFullVersion(MsgGetFullVersion *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d2e40 sys::msg::MsgShowTapjoy::~MsgShowTapjoy */

/* sys::msg::MsgShowTapjoy::~MsgShowTapjoy() */

MsgShowTapjoy * __thiscall sys::msg::MsgShowTapjoy::~MsgShowTapjoy(MsgShowTapjoy *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d2e5c sys::msg::MsgShowOffers::~MsgShowOffers */

/* sys::msg::MsgShowOffers::~MsgShowOffers() */

MsgShowOffers * __thiscall sys::msg::MsgShowOffers::~MsgShowOffers(MsgShowOffers *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d2e78 sys::msg::MsgShowBBBMoreGames::~MsgShowBBBMoreGames */

/* sys::msg::MsgShowBBBMoreGames::~MsgShowBBBMoreGames() */

MsgShowBBBMoreGames * __thiscall
sys::msg::MsgShowBBBMoreGames::~MsgShowBBBMoreGames(MsgShowBBBMoreGames *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d2e94 sys::msg::MsgPapayaScreenAction::~MsgPapayaScreenAction */

/* sys::msg::MsgPapayaScreenAction::~MsgPapayaScreenAction() */

MsgPapayaScreenAction * __thiscall
sys::msg::MsgPapayaScreenAction::~MsgPapayaScreenAction(MsgPapayaScreenAction *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d2eb0 sys::msg::MsgCheckPackLevel::~MsgCheckPackLevel */

/* sys::msg::MsgCheckPackLevel::~MsgCheckPackLevel() */

MsgCheckPackLevel * __thiscall
sys::msg::MsgCheckPackLevel::~MsgCheckPackLevel(MsgCheckPackLevel *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d2ecc sys::msg::MsgShowPapaya::~MsgShowPapaya */

/* sys::msg::MsgShowPapaya::~MsgShowPapaya() */

MsgShowPapaya * __thiscall sys::msg::MsgShowPapaya::~MsgShowPapaya(MsgShowPapaya *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d2ee8 sys::msg::MsgHidePapayaBanner::~MsgHidePapayaBanner */

/* sys::msg::MsgHidePapayaBanner::~MsgHidePapayaBanner() */

MsgHidePapayaBanner * __thiscall
sys::msg::MsgHidePapayaBanner::~MsgHidePapayaBanner(MsgHidePapayaBanner *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d2f04 sys::msg::MsgShowPapayaBanner::~MsgShowPapayaBanner */

/* sys::msg::MsgShowPapayaBanner::~MsgShowPapayaBanner() */

MsgShowPapayaBanner * __thiscall
sys::msg::MsgShowPapayaBanner::~MsgShowPapayaBanner(MsgShowPapayaBanner *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d2f20 sys::msg::MsgShowAchievements::~MsgShowAchievements */

/* sys::msg::MsgShowAchievements::~MsgShowAchievements() */

MsgShowAchievements * __thiscall
sys::msg::MsgShowAchievements::~MsgShowAchievements(MsgShowAchievements *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d2f3c sys::msg::MsgShowBuyAds::~MsgShowBuyAds */

/* sys::msg::MsgShowBuyAds::~MsgShowBuyAds() */

MsgShowBuyAds * __thiscall sys::msg::MsgShowBuyAds::~MsgShowBuyAds(MsgShowBuyAds *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d2f58 sys::msg::MsgShowBuyPOTD::~MsgShowBuyPOTD */

/* sys::msg::MsgShowBuyPOTD::~MsgShowBuyPOTD() */

MsgShowBuyPOTD * __thiscall sys::msg::MsgShowBuyPOTD::~MsgShowBuyPOTD(MsgShowBuyPOTD *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d2f74 sys::msg::MsgShowBuyPack::~MsgShowBuyPack */

/* sys::msg::MsgShowBuyPack::~MsgShowBuyPack() */

MsgShowBuyPack * __thiscall sys::msg::MsgShowBuyPack::~MsgShowBuyPack(MsgShowBuyPack *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d2f90 sys::msg::MsgGoToPOTDMenu::~MsgGoToPOTDMenu */

/* sys::msg::MsgGoToPOTDMenu::~MsgGoToPOTDMenu() */

MsgGoToPOTDMenu * __thiscall sys::msg::MsgGoToPOTDMenu::~MsgGoToPOTDMenu(MsgGoToPOTDMenu *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d2fac sys::msg::MsgShowLeaderboard::~MsgShowLeaderboard */

/* sys::msg::MsgShowLeaderboard::~MsgShowLeaderboard() */

MsgShowLeaderboard * __thiscall
sys::msg::MsgShowLeaderboard::~MsgShowLeaderboard(MsgShowLeaderboard *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d2fc8 sys::msg::MsgLoadLevel::~MsgLoadLevel */

/* sys::msg::MsgLoadLevel::~MsgLoadLevel() */

MsgLoadLevel * __thiscall sys::msg::MsgLoadLevel::~MsgLoadLevel(MsgLoadLevel *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d48bc sys::msg::MsgButtonPressed::~MsgButtonPressed */

/* sys::msg::MsgButtonPressed::~MsgButtonPressed() */

MsgButtonPressed * __thiscall sys::msg::MsgButtonPressed::~MsgButtonPressed(MsgButtonPressed *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgButtonPressed_1_002365f8;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d4908 sys::msg::MsgCheckNewGame::~MsgCheckNewGame */

/* sys::msg::MsgCheckNewGame::~MsgCheckNewGame() */

MsgCheckNewGame * __thiscall sys::msg::MsgCheckNewGame::~MsgCheckNewGame(MsgCheckNewGame *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgCheckNewGame_1_00236f78;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d4954 sys::msg::MsgBuyItem::~MsgBuyItem */

/* sys::msg::MsgBuyItem::~MsgBuyItem() */

MsgBuyItem * __thiscall sys::msg::MsgBuyItem::~MsgBuyItem(MsgBuyItem *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgBuyItem_1_002373b8;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d49a0 sys::msg::MsgSpendPapayas::~MsgSpendPapayas */

/* sys::msg::MsgSpendPapayas::~MsgSpendPapayas() */

MsgSpendPapayas * __thiscall sys::msg::MsgSpendPapayas::~MsgSpendPapayas(MsgSpendPapayas *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgSpendPapayas_1_002369f8;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d49ec sys::msg::MsgContinueOldGame::~MsgContinueOldGame */

/* sys::msg::MsgContinueOldGame::~MsgContinueOldGame() */

MsgContinueOldGame * __thiscall
sys::msg::MsgContinueOldGame::~MsgContinueOldGame(MsgContinueOldGame *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgContinueOldGame_1_00236ff8;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d4a38 sys::msg::MsgSlideIn::~MsgSlideIn */

/* sys::msg::MsgSlideIn::~MsgSlideIn() */

MsgSlideIn * __thiscall sys::msg::MsgSlideIn::~MsgSlideIn(MsgSlideIn *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgSlideIn_1_00236c78;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d4a84 sys::msg::MsgSwitchFlameSize::~MsgSwitchFlameSize */

/* sys::msg::MsgSwitchFlameSize::~MsgSwitchFlameSize() */

MsgSwitchFlameSize * __thiscall
sys::msg::MsgSwitchFlameSize::~MsgSwitchFlameSize(MsgSwitchFlameSize *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgSwitchFlameSize_1_002371f8;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d4ad0 sys::msg::MsgPapayaNews::~MsgPapayaNews */

/* sys::msg::MsgPapayaNews::~MsgPapayaNews() */

MsgPapayaNews * __thiscall sys::msg::MsgPapayaNews::~MsgPapayaNews(MsgPapayaNews *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgPapayaNews_1_00236978;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d4b1c sys::msg::MsgOnMenuUnloadGlobal::~MsgOnMenuUnloadGlobal */

/* sys::msg::MsgOnMenuUnloadGlobal::~MsgOnMenuUnloadGlobal() */

MsgOnMenuUnloadGlobal * __thiscall
sys::msg::MsgOnMenuUnloadGlobal::~MsgOnMenuUnloadGlobal(MsgOnMenuUnloadGlobal *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgOnMenuUnloadGlobal_1_00236d38;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d4b68 sys::msg::MsgHideAllLevelButtons::~MsgHideAllLevelButtons */

/* sys::msg::MsgHideAllLevelButtons::~MsgHideAllLevelButtons() */

MsgHideAllLevelButtons * __thiscall
sys::msg::MsgHideAllLevelButtons::~MsgHideAllLevelButtons(MsgHideAllLevelButtons *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgHideAllLevelButtons_1_00236b78;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d4bb4 sys::msg::MsgGoToPOTD_Level_Or_Ad::~MsgGoToPOTD_Level_Or_Ad */

/* sys::msg::MsgGoToPOTD_Level_Or_Ad::~MsgGoToPOTD_Level_Or_Ad() */

MsgGoToPOTD_Level_Or_Ad * __thiscall
sys::msg::MsgGoToPOTD_Level_Or_Ad::~MsgGoToPOTD_Level_Or_Ad(MsgGoToPOTD_Level_Or_Ad *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgGoToPOTD_Level_Or_Ad_1_002372f8;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d4c00 sys::msg::MsgStartAEAnim::~MsgStartAEAnim */

/* sys::msg::MsgStartAEAnim::~MsgStartAEAnim() */

MsgStartAEAnim * __thiscall sys::msg::MsgStartAEAnim::~MsgStartAEAnim(MsgStartAEAnim *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgStartAEAnim_1_00236af8;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d4c4c sys::msg::MsgStartFader::~MsgStartFader */

/* sys::msg::MsgStartFader::~MsgStartFader() */

MsgStartFader * __thiscall sys::msg::MsgStartFader::~MsgStartFader(MsgStartFader *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgStartFader_1_00236ab8;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d4c98 sys::msg::MsgSetupPOTD::~MsgSetupPOTD */

/* sys::msg::MsgSetupPOTD::~MsgSetupPOTD() */

MsgSetupPOTD * __thiscall sys::msg::MsgSetupPOTD::~MsgSetupPOTD(MsgSetupPOTD *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgSetupPOTD_1_00236f38;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d4ce4 sys::msg::MsgDeselectButton::~MsgDeselectButton */

/* sys::msg::MsgDeselectButton::~MsgDeselectButton() */

MsgDeselectButton * __thiscall
sys::msg::MsgDeselectButton::~MsgDeselectButton(MsgDeselectButton *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgDeselectButton_1_00236bf8;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d4d30 sys::msg::MsgShowAboutMenu::~MsgShowAboutMenu */

/* sys::msg::MsgShowAboutMenu::~MsgShowAboutMenu() */

MsgShowAboutMenu * __thiscall sys::msg::MsgShowAboutMenu::~MsgShowAboutMenu(MsgShowAboutMenu *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgShowAboutMenu_1_002370f8;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d4d7c sys::msg::MsgActivateLevelButton::~MsgActivateLevelButton */

/* sys::msg::MsgActivateLevelButton::~MsgActivateLevelButton() */

MsgActivateLevelButton * __thiscall
sys::msg::MsgActivateLevelButton::~MsgActivateLevelButton(MsgActivateLevelButton *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgActivateLevelButton_1_00236b38;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d4dc8 sys::msg::MsgWickmanSound::~MsgWickmanSound */

/* sys::msg::MsgWickmanSound::~MsgWickmanSound() */

MsgWickmanSound * __thiscall sys::msg::MsgWickmanSound::~MsgWickmanSound(MsgWickmanSound *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgWickmanSound_1_00236e78;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d4e14 sys::msg::MsgExitGame::~MsgExitGame */

/* sys::msg::MsgExitGame::~MsgExitGame() */

MsgExitGame * __thiscall sys::msg::MsgExitGame::~MsgExitGame(MsgExitGame *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgExitGame_1_00236e38;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d4e60 sys::msg::MsgZoomPic::~MsgZoomPic */

/* sys::msg::MsgZoomPic::~MsgZoomPic() */

MsgZoomPic * __thiscall sys::msg::MsgZoomPic::~MsgZoomPic(MsgZoomPic *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgZoomPic_1_00236c38;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d4eac sys::msg::MsgLoadAppPlace::~MsgLoadAppPlace */

/* sys::msg::MsgLoadAppPlace::~MsgLoadAppPlace() */

MsgLoadAppPlace * __thiscall sys::msg::MsgLoadAppPlace::~MsgLoadAppPlace(MsgLoadAppPlace *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgLoadAppPlace_1_00237178;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d4ef8 sys::msg::MsgSwapCheckbox::~MsgSwapCheckbox */

/* sys::msg::MsgSwapCheckbox::~MsgSwapCheckbox() */

MsgSwapCheckbox * __thiscall sys::msg::MsgSwapCheckbox::~MsgSwapCheckbox(MsgSwapCheckbox *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgSwapCheckbox_1_00236bb8;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d4f44 sys::msg::MsgCheckCasual::~MsgCheckCasual */

/* sys::msg::MsgCheckCasual::~MsgCheckCasual() */

MsgCheckCasual * __thiscall sys::msg::MsgCheckCasual::~MsgCheckCasual(MsgCheckCasual *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgCheckCasual_1_00236fb8;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d4f90 sys::msg::MsgLoadCottage::~MsgLoadCottage */

/* sys::msg::MsgLoadCottage::~MsgLoadCottage() */

MsgLoadCottage * __thiscall sys::msg::MsgLoadCottage::~MsgLoadCottage(MsgLoadCottage *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgLoadCottage_1_00237078;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d4fdc sys::msg::MsgZoomOut::~MsgZoomOut */

/* sys::msg::MsgZoomOut::~MsgZoomOut() */

MsgZoomOut * __thiscall sys::msg::MsgZoomOut::~MsgZoomOut(MsgZoomOut *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgZoomOut_1_00236cb8;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d5028 sys::msg::MsgExitGameAndroid::~MsgExitGameAndroid */

/* sys::msg::MsgExitGameAndroid::~MsgExitGameAndroid() */

MsgExitGameAndroid * __thiscall
sys::msg::MsgExitGameAndroid::~MsgExitGameAndroid(MsgExitGameAndroid *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgExitGameAndroid_1_002371b8;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d5074 sys::msg::MsgActivateTutorial::~MsgActivateTutorial */

/* sys::msg::MsgActivateTutorial::~MsgActivateTutorial() */

MsgActivateTutorial * __thiscall
sys::msg::MsgActivateTutorial::~MsgActivateTutorial(MsgActivateTutorial *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgActivateTutorial_1_00236eb8;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d50c0 sys::msg::MsgShowMusicLibrary::~MsgShowMusicLibrary */

/* sys::msg::MsgShowMusicLibrary::~MsgShowMusicLibrary() */

MsgShowMusicLibrary * __thiscall
sys::msg::MsgShowMusicLibrary::~MsgShowMusicLibrary(MsgShowMusicLibrary *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgShowMusicLibrary_1_002370b8;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d510c sys::msg::MsgEraseProfile::~MsgEraseProfile */

/* sys::msg::MsgEraseProfile::~MsgEraseProfile() */

MsgEraseProfile * __thiscall sys::msg::MsgEraseProfile::~MsgEraseProfile(MsgEraseProfile *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgEraseProfile_1_00236df8;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d5158 sys::msg::MsgShowMoreGames::~MsgShowMoreGames */

/* sys::msg::MsgShowMoreGames::~MsgShowMoreGames() */

MsgShowMoreGames * __thiscall sys::msg::MsgShowMoreGames::~MsgShowMoreGames(MsgShowMoreGames *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgShowMoreGames_1_00237138;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d51a4 sys::msg::MsgHideTutorial::~MsgHideTutorial */

/* sys::msg::MsgHideTutorial::~MsgHideTutorial() */

MsgHideTutorial * __thiscall sys::msg::MsgHideTutorial::~MsgHideTutorial(MsgHideTutorial *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgHideTutorial_1_00236ef8;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d51f0 sys::msg::MsgStartNewGame::~MsgStartNewGame */

/* sys::msg::MsgStartNewGame::~MsgStartNewGame() */

MsgStartNewGame * __thiscall sys::msg::MsgStartNewGame::~MsgStartNewGame(MsgStartNewGame *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgStartNewGame_1_00237038;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d523c sys::msg::MsgOnMenuUnload::~MsgOnMenuUnload */

/* sys::msg::MsgOnMenuUnload::~MsgOnMenuUnload() */

MsgOnMenuUnload * __thiscall sys::msg::MsgOnMenuUnload::~MsgOnMenuUnload(MsgOnMenuUnload *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgOnMenuUnload_1_00236cf8;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d5390 sys::msg::MsgShowUrl::~MsgShowUrl */

/* sys::msg::MsgShowUrl::~MsgShowUrl() */

MsgShowUrl * __thiscall sys::msg::MsgShowUrl::~MsgShowUrl(MsgShowUrl *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgShowUrl_1_002372b8;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d53dc sys::msg::MsgStartMenuTimer::~MsgStartMenuTimer */

/* sys::msg::MsgStartMenuTimer::~MsgStartMenuTimer() */

MsgStartMenuTimer * __thiscall
sys::msg::MsgStartMenuTimer::~MsgStartMenuTimer(MsgStartMenuTimer *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgStartMenuTimer_1_00236a78;
  FUN_001eb408(*(int *)(this + 0x10) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d5434 sys::msg::MsgLoadMenu::~MsgLoadMenu */

/* sys::msg::MsgLoadMenu::~MsgLoadMenu() */

MsgLoadMenu * __thiscall sys::msg::MsgLoadMenu::~MsgLoadMenu(MsgLoadMenu *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgLoadMenu_1_00236638;
  FUN_001eb408(*(int *)(this + 0x10) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d564c sys::msg::MsgPlayMusic::~MsgPlayMusic */

/* sys::msg::MsgPlayMusic::~MsgPlayMusic() */

MsgPlayMusic * __thiscall sys::msg::MsgPlayMusic::~MsgPlayMusic(MsgPlayMusic *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  *(undefined ***)this = &PTR__MsgPlayMusic_1_00236a38;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x000d56b4 sys::msg::MsgPapayaRecommend::~MsgPapayaRecommend */

/* sys::msg::MsgPapayaRecommend::~MsgPapayaRecommend() */

MsgPapayaRecommend * __thiscall
sys::msg::MsgPapayaRecommend::~MsgPapayaRecommend(MsgPapayaRecommend *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  *(undefined ***)this = &PTR__MsgPapayaRecommend_1_002369b8;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x000d571c sys::msg::MsgShowBuyGame::~MsgShowBuyGame */

/* sys::msg::MsgShowBuyGame::~MsgShowBuyGame() */

MsgShowBuyGame * __thiscall sys::msg::MsgShowBuyGame::~MsgShowBuyGame(MsgShowBuyGame *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  *(undefined ***)this = &PTR__MsgShowBuyGame_1_00236778;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x000d5784 sys::msg::MsgLoadMenuContext::~MsgLoadMenuContext */

/* sys::msg::MsgLoadMenuContext::~MsgLoadMenuContext() */

MsgLoadMenuContext * __thiscall
sys::msg::MsgLoadMenuContext::~MsgLoadMenuContext(MsgLoadMenuContext *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  *(undefined ***)this = &PTR__MsgLoadMenuContext_1_002366b8;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x000d57ec sys::msg::MsgPlayMusic::~MsgPlayMusic */

/* sys::msg::MsgPlayMusic::~MsgPlayMusic() */

MsgPlayMusic * __thiscall sys::msg::MsgPlayMusic::~MsgPlayMusic(MsgPlayMusic *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  *(undefined ***)this = &PTR__MsgPlayMusic_1_00236a38;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d585c sys::msg::MsgLoadMenuContext::~MsgLoadMenuContext */

/* sys::msg::MsgLoadMenuContext::~MsgLoadMenuContext() */

MsgLoadMenuContext * __thiscall
sys::msg::MsgLoadMenuContext::~MsgLoadMenuContext(MsgLoadMenuContext *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  *(undefined ***)this = &PTR__MsgLoadMenuContext_1_002366b8;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d58cc sys::msg::MsgPapayaRecommend::~MsgPapayaRecommend */

/* sys::msg::MsgPapayaRecommend::~MsgPapayaRecommend() */

MsgPapayaRecommend * __thiscall
sys::msg::MsgPapayaRecommend::~MsgPapayaRecommend(MsgPapayaRecommend *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  *(undefined ***)this = &PTR__MsgPapayaRecommend_1_002369b8;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d593c sys::msg::MsgShowBuyGame::~MsgShowBuyGame */

/* sys::msg::MsgShowBuyGame::~MsgShowBuyGame() */

MsgShowBuyGame * __thiscall sys::msg::MsgShowBuyGame::~MsgShowBuyGame(MsgShowBuyGame *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  *(undefined ***)this = &PTR__MsgShowBuyGame_1_00236778;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d59ac sys::msg::MsgStartNewGame::~MsgStartNewGame */

/* sys::msg::MsgStartNewGame::~MsgStartNewGame() */

MsgStartNewGame * __thiscall sys::msg::MsgStartNewGame::~MsgStartNewGame(MsgStartNewGame *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgStartNewGame_1_00237038;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x000d5a44 sys::msg::MsgContinueOldGame::~MsgContinueOldGame */

/* sys::msg::MsgContinueOldGame::~MsgContinueOldGame() */

MsgContinueOldGame * __thiscall
sys::msg::MsgContinueOldGame::~MsgContinueOldGame(MsgContinueOldGame *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgContinueOldGame_1_00236ff8;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x000d5c78 sys::msg::MsgCheckCasual::~MsgCheckCasual */

/* sys::msg::MsgCheckCasual::~MsgCheckCasual() */

MsgCheckCasual * __thiscall sys::msg::MsgCheckCasual::~MsgCheckCasual(MsgCheckCasual *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgCheckCasual_1_00236fb8;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x000d5d98 sys::msg::MsgCheckNewGame::~MsgCheckNewGame */

/* sys::msg::MsgCheckNewGame::~MsgCheckNewGame() */

MsgCheckNewGame * __thiscall sys::msg::MsgCheckNewGame::~MsgCheckNewGame(MsgCheckNewGame *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgCheckNewGame_1_00236f78;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x000d5eb8 sys::msg::MsgSetupPOTD::~MsgSetupPOTD */

/* sys::msg::MsgSetupPOTD::~MsgSetupPOTD() */

MsgSetupPOTD * __thiscall sys::msg::MsgSetupPOTD::~MsgSetupPOTD(MsgSetupPOTD *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgSetupPOTD_1_00236f38;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x000d5fe4 sys::msg::MsgHideTutorial::~MsgHideTutorial */

/* sys::msg::MsgHideTutorial::~MsgHideTutorial() */

MsgHideTutorial * __thiscall sys::msg::MsgHideTutorial::~MsgHideTutorial(MsgHideTutorial *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgHideTutorial_1_00236ef8;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x000d6104 sys::msg::MsgActivateTutorial::~MsgActivateTutorial */

/* sys::msg::MsgActivateTutorial::~MsgActivateTutorial() */

MsgActivateTutorial * __thiscall
sys::msg::MsgActivateTutorial::~MsgActivateTutorial(MsgActivateTutorial *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgActivateTutorial_1_00236eb8;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x000d619c sys::msg::MsgWickmanSound::~MsgWickmanSound */

/* sys::msg::MsgWickmanSound::~MsgWickmanSound() */

MsgWickmanSound * __thiscall sys::msg::MsgWickmanSound::~MsgWickmanSound(MsgWickmanSound *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgWickmanSound_1_00236e78;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x000d62bc sys::msg::MsgExitGame::~MsgExitGame */

/* sys::msg::MsgExitGame::~MsgExitGame() */

MsgExitGame * __thiscall sys::msg::MsgExitGame::~MsgExitGame(MsgExitGame *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgExitGame_1_00236e38;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x000d6354 sys::msg::MsgEraseProfile::~MsgEraseProfile */

/* sys::msg::MsgEraseProfile::~MsgEraseProfile() */

MsgEraseProfile * __thiscall sys::msg::MsgEraseProfile::~MsgEraseProfile(MsgEraseProfile *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgEraseProfile_1_00236df8;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x000d63ec sys::msg::MsgOnMenuUnloadGlobal::~MsgOnMenuUnloadGlobal */

/* sys::msg::MsgOnMenuUnloadGlobal::~MsgOnMenuUnloadGlobal() */

MsgOnMenuUnloadGlobal * __thiscall
sys::msg::MsgOnMenuUnloadGlobal::~MsgOnMenuUnloadGlobal(MsgOnMenuUnloadGlobal *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgOnMenuUnloadGlobal_1_00236d38;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x000d6484 sys::msg::MsgOnMenuUnload::~MsgOnMenuUnload */

/* sys::msg::MsgOnMenuUnload::~MsgOnMenuUnload() */

MsgOnMenuUnload * __thiscall sys::msg::MsgOnMenuUnload::~MsgOnMenuUnload(MsgOnMenuUnload *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgOnMenuUnload_1_00236cf8;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x000d651c sys::msg::MsgZoomOut::~MsgZoomOut */

/* sys::msg::MsgZoomOut::~MsgZoomOut() */

MsgZoomOut * __thiscall sys::msg::MsgZoomOut::~MsgZoomOut(MsgZoomOut *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgZoomOut_1_00236cb8;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x000d65b4 sys::msg::MsgSlideIn::~MsgSlideIn */

/* sys::msg::MsgSlideIn::~MsgSlideIn() */

MsgSlideIn * __thiscall sys::msg::MsgSlideIn::~MsgSlideIn(MsgSlideIn *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgSlideIn_1_00236c78;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x000d664c sys::msg::MsgZoomPic::~MsgZoomPic */

/* sys::msg::MsgZoomPic::~MsgZoomPic() */

MsgZoomPic * __thiscall sys::msg::MsgZoomPic::~MsgZoomPic(MsgZoomPic *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgZoomPic_1_00236c38;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x000d66e4 sys::msg::MsgDeselectButton::~MsgDeselectButton */

/* sys::msg::MsgDeselectButton::~MsgDeselectButton() */

MsgDeselectButton * __thiscall
sys::msg::MsgDeselectButton::~MsgDeselectButton(MsgDeselectButton *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgDeselectButton_1_00236bf8;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x000d6804 sys::msg::MsgSwapCheckbox::~MsgSwapCheckbox */

/* sys::msg::MsgSwapCheckbox::~MsgSwapCheckbox() */

MsgSwapCheckbox * __thiscall sys::msg::MsgSwapCheckbox::~MsgSwapCheckbox(MsgSwapCheckbox *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgSwapCheckbox_1_00236bb8;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x000d689c sys::msg::MsgHideAllLevelButtons::~MsgHideAllLevelButtons */

/* sys::msg::MsgHideAllLevelButtons::~MsgHideAllLevelButtons() */

MsgHideAllLevelButtons * __thiscall
sys::msg::MsgHideAllLevelButtons::~MsgHideAllLevelButtons(MsgHideAllLevelButtons *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgHideAllLevelButtons_1_00236b78;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x000d6934 sys::msg::MsgActivateLevelButton::~MsgActivateLevelButton */

/* sys::msg::MsgActivateLevelButton::~MsgActivateLevelButton() */

MsgActivateLevelButton * __thiscall
sys::msg::MsgActivateLevelButton::~MsgActivateLevelButton(MsgActivateLevelButton *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgActivateLevelButton_1_00236b38;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x000d6a54 sys::msg::MsgStartAEAnim::~MsgStartAEAnim */

/* sys::msg::MsgStartAEAnim::~MsgStartAEAnim() */

MsgStartAEAnim * __thiscall sys::msg::MsgStartAEAnim::~MsgStartAEAnim(MsgStartAEAnim *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgStartAEAnim_1_00236af8;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x000d6b74 sys::msg::MsgStartFader::~MsgStartFader */

/* sys::msg::MsgStartFader::~MsgStartFader() */

MsgStartFader * __thiscall sys::msg::MsgStartFader::~MsgStartFader(MsgStartFader *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgStartFader_1_00236ab8;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x000d6c0c sys::msg::MsgPapayaNews::~MsgPapayaNews */

/* sys::msg::MsgPapayaNews::~MsgPapayaNews() */

MsgPapayaNews * __thiscall sys::msg::MsgPapayaNews::~MsgPapayaNews(MsgPapayaNews *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgPapayaNews_1_00236978;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x000d6ca4 sys::msg::MsgSpendPapayas::~MsgSpendPapayas */

/* sys::msg::MsgSpendPapayas::~MsgSpendPapayas() */

MsgSpendPapayas * __thiscall sys::msg::MsgSpendPapayas::~MsgSpendPapayas(MsgSpendPapayas *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgSpendPapayas_1_002369f8;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x000d6d3c sys::msg::MsgButtonPressed::~MsgButtonPressed */

/* sys::msg::MsgButtonPressed::~MsgButtonPressed() */

MsgButtonPressed * __thiscall sys::msg::MsgButtonPressed::~MsgButtonPressed(MsgButtonPressed *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgButtonPressed_1_002365f8;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x000d6dd4 sys::msg::MsgBuyItem::~MsgBuyItem */

/* sys::msg::MsgBuyItem::~MsgBuyItem() */

MsgBuyItem * __thiscall sys::msg::MsgBuyItem::~MsgBuyItem(MsgBuyItem *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgBuyItem_1_002373b8;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x000d6e6c sys::msg::MsgGoToPOTD_Level_Or_Ad::~MsgGoToPOTD_Level_Or_Ad */

/* sys::msg::MsgGoToPOTD_Level_Or_Ad::~MsgGoToPOTD_Level_Or_Ad() */

MsgGoToPOTD_Level_Or_Ad * __thiscall
sys::msg::MsgGoToPOTD_Level_Or_Ad::~MsgGoToPOTD_Level_Or_Ad(MsgGoToPOTD_Level_Or_Ad *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgGoToPOTD_Level_Or_Ad_1_002372f8;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x000d6f04 sys::msg::MsgShowUrl::~MsgShowUrl */

/* sys::msg::MsgShowUrl::~MsgShowUrl() */

MsgShowUrl * __thiscall sys::msg::MsgShowUrl::~MsgShowUrl(MsgShowUrl *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgShowUrl_1_002372b8;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x000d7124 sys::msg::MsgSwitchFlameSize::~MsgSwitchFlameSize */

/* sys::msg::MsgSwitchFlameSize::~MsgSwitchFlameSize() */

MsgSwitchFlameSize * __thiscall
sys::msg::MsgSwitchFlameSize::~MsgSwitchFlameSize(MsgSwitchFlameSize *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgSwitchFlameSize_1_002371f8;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x000d71bc sys::msg::MsgExitGameAndroid::~MsgExitGameAndroid */

/* sys::msg::MsgExitGameAndroid::~MsgExitGameAndroid() */

MsgExitGameAndroid * __thiscall
sys::msg::MsgExitGameAndroid::~MsgExitGameAndroid(MsgExitGameAndroid *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgExitGameAndroid_1_002371b8;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x000d72e8 sys::msg::MsgLoadAppPlace::~MsgLoadAppPlace */

/* sys::msg::MsgLoadAppPlace::~MsgLoadAppPlace() */

MsgLoadAppPlace * __thiscall sys::msg::MsgLoadAppPlace::~MsgLoadAppPlace(MsgLoadAppPlace *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgLoadAppPlace_1_00237178;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x000d7414 sys::msg::MsgShowMoreGames::~MsgShowMoreGames */

/* sys::msg::MsgShowMoreGames::~MsgShowMoreGames() */

MsgShowMoreGames * __thiscall sys::msg::MsgShowMoreGames::~MsgShowMoreGames(MsgShowMoreGames *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgShowMoreGames_1_00237138;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x000d74ac sys::msg::MsgShowAboutMenu::~MsgShowAboutMenu */

/* sys::msg::MsgShowAboutMenu::~MsgShowAboutMenu() */

MsgShowAboutMenu * __thiscall sys::msg::MsgShowAboutMenu::~MsgShowAboutMenu(MsgShowAboutMenu *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgShowAboutMenu_1_002370f8;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x000d7544 sys::msg::MsgShowMusicLibrary::~MsgShowMusicLibrary */

/* sys::msg::MsgShowMusicLibrary::~MsgShowMusicLibrary() */

MsgShowMusicLibrary * __thiscall
sys::msg::MsgShowMusicLibrary::~MsgShowMusicLibrary(MsgShowMusicLibrary *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgShowMusicLibrary_1_002370b8;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x000d75dc sys::msg::MsgLoadCottage::~MsgLoadCottage */

/* sys::msg::MsgLoadCottage::~MsgLoadCottage() */

MsgLoadCottage * __thiscall sys::msg::MsgLoadCottage::~MsgLoadCottage(MsgLoadCottage *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgLoadCottage_1_00237078;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x0010e5c0 sys::msg::MsgTimerFinished::~MsgTimerFinished */

/* sys::msg::MsgTimerFinished::~MsgTimerFinished() */

MsgTimerFinished * __thiscall sys::msg::MsgTimerFinished::~MsgTimerFinished(MsgTimerFinished *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgTimerFinished_1_00237530;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x0010e60c sys::msg::MsgTimerFinished::~MsgTimerFinished */

/* sys::msg::MsgTimerFinished::~MsgTimerFinished() */

MsgTimerFinished * __thiscall sys::msg::MsgTimerFinished::~MsgTimerFinished(MsgTimerFinished *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgTimerFinished_1_00237530;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x0010f368 sys::msg::MsgButtonOnExitGlobal::~MsgButtonOnExitGlobal */

/* sys::msg::MsgButtonOnExitGlobal::~MsgButtonOnExitGlobal() */

MsgButtonOnExitGlobal * __thiscall
sys::msg::MsgButtonOnExitGlobal::~MsgButtonOnExitGlobal(MsgButtonOnExitGlobal *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgButtonOnExitGlobal_1_00237698;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x0010f3b4 sys::msg::MsgButtonOnEnterGlobal::~MsgButtonOnEnterGlobal */

/* sys::msg::MsgButtonOnEnterGlobal::~MsgButtonOnEnterGlobal() */

MsgButtonOnEnterGlobal * __thiscall
sys::msg::MsgButtonOnEnterGlobal::~MsgButtonOnEnterGlobal(MsgButtonOnEnterGlobal *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgButtonOnEnterGlobal_1_00237658;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x0010f400 sys::msg::MsgButtonPressedGlobal::~MsgButtonPressedGlobal */

/* sys::msg::MsgButtonPressedGlobal::~MsgButtonPressedGlobal() */

MsgButtonPressedGlobal * __thiscall
sys::msg::MsgButtonPressedGlobal::~MsgButtonPressedGlobal(MsgButtonPressedGlobal *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgButtonPressedGlobal_1_00237618;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x0010f44c sys::msg::MsgPreTouch::~MsgPreTouch */

/* sys::msg::MsgPreTouch::~MsgPreTouch() */

MsgPreTouch * __thiscall sys::msg::MsgPreTouch::~MsgPreTouch(MsgPreTouch *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgPreTouch_1_002376d8;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x0010f498 sys::msg::MsgButtonOnExitGlobal::~MsgButtonOnExitGlobal */

/* sys::msg::MsgButtonOnExitGlobal::~MsgButtonOnExitGlobal() */

MsgButtonOnExitGlobal * __thiscall
sys::msg::MsgButtonOnExitGlobal::~MsgButtonOnExitGlobal(MsgButtonOnExitGlobal *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgButtonOnExitGlobal_1_00237698;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x0010f530 sys::msg::MsgPreTouch::~MsgPreTouch */

/* sys::msg::MsgPreTouch::~MsgPreTouch() */

MsgPreTouch * __thiscall sys::msg::MsgPreTouch::~MsgPreTouch(MsgPreTouch *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgPreTouch_1_002376d8;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x0010f7b8 sys::msg::MsgButtonPressedGlobal::~MsgButtonPressedGlobal */

/* sys::msg::MsgButtonPressedGlobal::~MsgButtonPressedGlobal() */

MsgButtonPressedGlobal * __thiscall
sys::msg::MsgButtonPressedGlobal::~MsgButtonPressedGlobal(MsgButtonPressedGlobal *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgButtonPressedGlobal_1_00237618;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x0010fad8 sys::msg::MsgButtonOnEnterGlobal::~MsgButtonOnEnterGlobal */

/* sys::msg::MsgButtonOnEnterGlobal::~MsgButtonOnEnterGlobal() */

MsgButtonOnEnterGlobal * __thiscall
sys::msg::MsgButtonOnEnterGlobal::~MsgButtonOnEnterGlobal(MsgButtonOnEnterGlobal *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgButtonOnEnterGlobal_1_00237658;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x001109cc sys::msg::MsgEnableScrollButton::~MsgEnableScrollButton */

/* sys::msg::MsgEnableScrollButton::~MsgEnableScrollButton() */

MsgEnableScrollButton * __thiscall
sys::msg::MsgEnableScrollButton::~MsgEnableScrollButton(MsgEnableScrollButton *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgEnableScrollButton_1_00237828;
  FUN_001eb408(*(int *)(this + 0x10) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x00110a18 sys::msg::MsgEnableScrollButton::~MsgEnableScrollButton */

/* sys::msg::MsgEnableScrollButton::~MsgEnableScrollButton() */

MsgEnableScrollButton * __thiscall
sys::msg::MsgEnableScrollButton::~MsgEnableScrollButton(MsgEnableScrollButton *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  *(undefined ***)this = &PTR__MsgEnableScrollButton_1_00237828;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0x10) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x00111abc sys::State::~State */

/* sys::State::~State() */

void __thiscall sys::State::~State(State *this)

{
  *(undefined ***)this = &PTR__State_1_002378d0;
  return;
}



/* 0x00111ad0 sys::State::tick */

/* sys::State::tick(float) */

void sys::State::tick(float param_1)

{
  return;
}



/* 0x00111b10 sys::msg::MsgOnMenuLoadGlobalPost::~MsgOnMenuLoadGlobalPost */

/* sys::msg::MsgOnMenuLoadGlobalPost::~MsgOnMenuLoadGlobalPost() */

MsgOnMenuLoadGlobalPost * __thiscall
sys::msg::MsgOnMenuLoadGlobalPost::~MsgOnMenuLoadGlobalPost(MsgOnMenuLoadGlobalPost *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgOnMenuLoadGlobalPost_1_00237988;
  FUN_001eb408(*(int *)(this + 0x14) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 0x10) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x00111b60 sys::msg::MsgOnMenuLoadGlobal::~MsgOnMenuLoadGlobal */

/* sys::msg::MsgOnMenuLoadGlobal::~MsgOnMenuLoadGlobal() */

MsgOnMenuLoadGlobal * __thiscall
sys::msg::MsgOnMenuLoadGlobal::~MsgOnMenuLoadGlobal(MsgOnMenuLoadGlobal *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgOnMenuLoadGlobal_1_00237948;
  FUN_001eb408(*(int *)(this + 0x10) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x00111be0 sys::State::~State */

/* sys::State::~State() */

State * __thiscall sys::State::~State(State *this)

{
  *(undefined ***)this = &PTR__State_1_002378d0;
  operator_delete(this);
  return this;
}



/* 0x00111e04 sys::msg::MsgOnMenuLoad::~MsgOnMenuLoad */

/* sys::msg::MsgOnMenuLoad::~MsgOnMenuLoad() */

MsgOnMenuLoad * __thiscall sys::msg::MsgOnMenuLoad::~MsgOnMenuLoad(MsgOnMenuLoad *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgOnMenuLoad_1_00237908;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x00111e80 sys::msg::MsgOnMenuLoadGlobalPost::~MsgOnMenuLoadGlobalPost */

/* sys::msg::MsgOnMenuLoadGlobalPost::~MsgOnMenuLoadGlobalPost() */

MsgOnMenuLoadGlobalPost * __thiscall
sys::msg::MsgOnMenuLoadGlobalPost::~MsgOnMenuLoadGlobalPost(MsgOnMenuLoadGlobalPost *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgOnMenuLoadGlobalPost_1_00237988;
  FUN_001eb408(*(int *)(this + 0x14) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 0x10) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x00111ed8 sys::msg::MsgOnMenuLoadGlobal::~MsgOnMenuLoadGlobal */

/* sys::msg::MsgOnMenuLoadGlobal::~MsgOnMenuLoadGlobal() */

MsgOnMenuLoadGlobal * __thiscall
sys::msg::MsgOnMenuLoadGlobal::~MsgOnMenuLoadGlobal(MsgOnMenuLoadGlobal *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgOnMenuLoadGlobal_1_00237948;
  FUN_001eb408(*(int *)(this + 0x10) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x00111f30 sys::msg::MsgOnMenuLoad::~MsgOnMenuLoad */

/* sys::msg::MsgOnMenuLoad::~MsgOnMenuLoad() */

MsgOnMenuLoad * __thiscall sys::msg::MsgOnMenuLoad::~MsgOnMenuLoad(MsgOnMenuLoad *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgOnMenuLoad_1_00237908;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x0011340c sys::Ref<sys::gfx::GfxSprite>::DefRef */

/* sys::Ref<sys::gfx::GfxSprite>::DefRef() */

void __thiscall sys::Ref<sys::gfx::GfxSprite>::DefRef(Ref<sys::gfx::GfxSprite> *this)

{
  int iVar1;
  
  iVar1 = *(int *)this;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)this)[1] == 0) {
      (**(code **)(**(int **)this + 4))();
    }
    *(undefined4 *)this = 0;
  }
  return;
}



/* 0x00114e00 sys::msg::MsgMenuLevelDone::~MsgMenuLevelDone */

/* sys::msg::MsgMenuLevelDone::~MsgMenuLevelDone() */

MsgMenuLevelDone * __thiscall sys::msg::MsgMenuLevelDone::~MsgMenuLevelDone(MsgMenuLevelDone *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgMenuLevelDone_1_00237aa8;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x00114e4c sys::msg::MsgMenuLevelDone::~MsgMenuLevelDone */

/* sys::msg::MsgMenuLevelDone::~MsgMenuLevelDone() */

MsgMenuLevelDone * __thiscall sys::msg::MsgMenuLevelDone::~MsgMenuLevelDone(MsgMenuLevelDone *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgMenuLevelDone_1_00237aa8;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x00117538 sys::msg::MsgLevelSelected::~MsgLevelSelected */

/* sys::msg::MsgLevelSelected::~MsgLevelSelected() */

MsgLevelSelected * __thiscall sys::msg::MsgLevelSelected::~MsgLevelSelected(MsgLevelSelected *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgLevelSelected_1_00237b88;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x00117820 sys::msg::MsgDoneSelectionScale::~MsgDoneSelectionScale */

/* sys::msg::MsgDoneSelectionScale::~MsgDoneSelectionScale() */

MsgDoneSelectionScale * __thiscall
sys::msg::MsgDoneSelectionScale::~MsgDoneSelectionScale(MsgDoneSelectionScale *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgDoneSelectionScale_1_00237bc8;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}


