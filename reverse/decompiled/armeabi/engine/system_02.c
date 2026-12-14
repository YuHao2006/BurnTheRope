/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x000d5b40 sys::localization::IDManager::hash */

/* sys::localization::IDManager::hash(char const*) */

void sys::localization::IDManager::hash(char *param_1)

{
  char cVar1;
  
  cVar1 = *param_1;
  while (cVar1 != '\0') {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  return;
}



/* 0x000d5b68 sys::localization::IDManager::lookupByHash */

/* sys::localization::IDManager::lookupByHash(std::string const&, unsigned long) */

uint sys::localization::IDManager::lookupByHash(string *param_1,ulong param_2)

{
  uint *puVar1;
  ushort *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  ushort *puVar7;
  int iVar8;
  uint local_40;
  undefined **local_3c [6];
  
  FS::ReaderFile::ReaderFile((ReaderFile *)local_3c,*(char **)param_1);
  FS::ReaderBuffer::read((ReaderBuffer *)local_3c,(uchar *)&local_40,4);
  if (DAT_00245708 == 0) {
    local_40 = (local_40 >> 0x10 & 0xff) << 8 | ((local_40 & 0xffff) >> 8) << 0x10 |
               local_40 >> 0x18 | local_40 << 0x18;
  }
  if (local_40 < 0x1fc00001) {
    uVar3 = local_40 << 2;
  }
  else {
    uVar3 = 0xffffffff;
  }
  puVar1 = operator_new__(uVar3);
  if (local_40 < 0x3f800001) {
    uVar3 = local_40 << 1;
  }
  else {
    uVar3 = 0xffffffff;
  }
  puVar2 = operator_new__(uVar3);
  if (0 < (int)local_40) {
    iVar8 = 0;
    puVar6 = puVar1;
    do {
      FS::ReaderBuffer::read((ReaderBuffer *)local_3c,(uchar *)puVar6,4);
      if (DAT_00245708 == 0) {
        uVar3 = *puVar6;
        *puVar6 = (uVar3 >> 0x10 & 0xff) << 8 | ((uVar3 & 0xffff) >> 8) << 0x10 |
                  uVar3 << 0x18 | uVar3 >> 0x18;
      }
      iVar8 = iVar8 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar8 < (int)local_40);
    if (0 < (int)local_40) {
      iVar8 = 0;
      puVar7 = puVar2;
      do {
        FS::ReaderBuffer::read((ReaderBuffer *)local_3c,(uchar *)puVar7,2);
        if (DAT_00245708 == 0) {
          *puVar7 = *puVar7 >> 8 | *puVar7 << 8;
        }
        iVar8 = iVar8 + 1;
        puVar7 = puVar7 + 1;
      } while (iVar8 < (int)local_40);
    }
  }
  iVar8 = local_40 - 1;
  if (-1 < iVar8) {
    iVar4 = 0;
    do {
      while( true ) {
        iVar5 = (iVar4 + iVar8) / 2;
        if (param_2 < puVar1[iVar5]) break;
        if (param_2 <= puVar1[iVar5]) {
          uVar3 = (uint)puVar2[iVar5];
          goto LAB_000e5c80;
        }
        iVar4 = iVar5 + 1;
        if (iVar8 < iVar4) goto LAB_000e5c7c;
      }
      iVar8 = iVar5 + -1;
    } while (iVar4 <= iVar8);
  }
LAB_000e5c7c:
  uVar3 = 0xffffffff;
LAB_000e5c80:
  if (puVar1 != (uint *)0x0) {
    operator_delete__(puVar1);
  }
  if (puVar2 != (ushort *)0x0) {
    operator_delete__(puVar2);
  }
  local_3c[0] = &PTR__ReaderFile_1_0023e510;
  FS::ReaderBuffer::~ReaderBuffer((ReaderBuffer *)local_3c);
  return uVar3;
}



/* 0x000d5d00 sys::localization::LocalizationManager::LocalizationManager */

/* sys::localization::LocalizationManager::LocalizationManager() */

void __thiscall
sys::localization::LocalizationManager::LocalizationManager(LocalizationManager *this)

{
  Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::_instance = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined ***)this = &PTR_InitStatics_1_0023f018;
  *(undefined4 *)(this + 8) = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  operator_new(0x2c);
}



/* 0x000d5d60 sys::localization::LocalizationManager::unload */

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



/* 0x000d5d7c sys::localization::LocalizationManager::~LocalizationManager */

/* sys::localization::LocalizationManager::~LocalizationManager() */

LocalizationManager * __thiscall
sys::localization::LocalizationManager::~LocalizationManager(LocalizationManager *this)

{
  *(undefined ***)this = &PTR_InitStatics_1_0023f018;
  unload(this);
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
  }
  if (*(void **)(this + 0xc) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)(this + 0xc));
  }
  return this;
}



/* 0x000d5dc4 sys::localization::LocalizationManager::~LocalizationManager */

/* sys::localization::LocalizationManager::~LocalizationManager() */

void __thiscall
sys::localization::LocalizationManager::~LocalizationManager(LocalizationManager *this)

{
  ~LocalizationManager(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000d5dd8 sys::localization::LocalizationManager::getText */

/* sys::localization::LocalizationManager::getText(int) const */

undefined * __thiscall
sys::localization::LocalizationManager::getText(LocalizationManager *this,int param_1)

{
  undefined *puVar1;
  
  if (*(int *)(this + 4) == 0) {
    puVar1 = &DAT_0021c41c;
  }
  else {
    puVar1 = (undefined *)
             (*(int *)(this + 0x18) + *(int *)(param_1 * 4 + *(int *)(this + 0x20)) + 2);
  }
  return puVar1;
}



/* 0x000d5df8 sys::localization::LocalizationManager::getText */

/* sys::localization::LocalizationManager::getText(char const*) const */

void sys::localization::LocalizationManager::getText(char *param_1)

{
  undefined1 auStack_2c [12];
  undefined1 auStack_20 [12];
  
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_20,"text/master_text.bin",auStack_2c);
}



/* 0x000d5ecc sys::localization::LocalizationManager::getTextLen */

/* sys::localization::LocalizationManager::getTextLen(int) const */

int __thiscall
sys::localization::LocalizationManager::getTextLen(LocalizationManager *this,int param_1)

{
  int iVar1;
  undefined2 local_a;
  
  iVar1 = *(int *)(param_1 * 4 + *(int *)(this + 0x20));
  local_a = CONCAT11(*(undefined1 *)(*(int *)(this + 0x18) + iVar1 + 1),
                     *(undefined1 *)(*(int *)(this + 0x18) + iVar1));
  return (int)local_a;
}



/* 0x000d5eec sys::localization::LocalizationManager::systemLanguage */

/* sys::localization::LocalizationManager::systemLanguage() */

undefined4 sys::localization::LocalizationManager::systemLanguage(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [4];
  int local_14 [2];
  
  getAndroidLocaleLang();
  iVar1 = FUN_001ee2c8(local_14,&DAT_0021ca50);
  if ((iVar1 == 0) || (iVar1 = FUN_001ee2c8(local_14,&DAT_0021ca54), iVar1 == 0)) {
    uVar2 = 1;
  }
  else {
    iVar1 = FUN_001ee2c8(local_14,&DAT_0021ca68);
    uVar2 = 3;
    if (iVar1 != 0) {
      iVar1 = FUN_001ee2c8(local_14,&DAT_0021ca58);
      if ((iVar1 == 0) || (iVar1 = FUN_001ee2c8(local_14,&DAT_0021ca5c), iVar1 == 0)) {
        uVar2 = 2;
      }
      else {
        iVar1 = FUN_001ee2c8(local_14,&DAT_0021ca6c);
        uVar2 = 4;
        if (iVar1 != 0) {
          iVar1 = FUN_001ee2c8(local_14,&DAT_0021ca60);
          uVar2 = 6;
          if (iVar1 != 0) {
            iVar1 = FUN_001ee2c8(local_14,&DAT_0021ca64);
            if (iVar1 == 0) {
              uVar2 = 5;
            }
            else {
              uVar2 = 0;
            }
          }
        }
      }
    }
  }
  if (((undefined4 *)(local_14[0] + -0xc) != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(local_14[0] + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc((undefined4 *)(local_14[0] + -0xc),auStack_18);
  }
  return uVar2;
}



/* 0x000d5fdc sys::localization::LocalizationManager::languageName */

/* WARNING: Function: __gnu_thumb1_case_uqi replaced with injection: switch8_r0 */
/* WARNING (jumptable): Removing unreachable block (ram,0x000e5fea) */
/* WARNING: Removing unreachable block (ram,0x000e5fea) */
/* sys::localization::LocalizationManager::languageName(sys::localization::LocalizationManager::LangType)
    */

undefined * sys::localization::LocalizationManager::languageName(undefined4 param_1)

{
  undefined *puVar1;
  
  switch(param_1) {
  case 1:
    puVar1 = &DAT_0021ca78;
    break;
  case 2:
    puVar1 = &DAT_0021ca70;
    break;
  case 3:
    puVar1 = &DAT_0021ca7c;
    break;
  case 4:
    puVar1 = &DAT_0021ca74;
    break;
  case 5:
    puVar1 = &DAT_0021ca80;
    break;
  case 6:
    puVar1 = &DAT_0021ca84;
    break;
  default:
    puVar1 = &DAT_0021ca88;
  }
  return puVar1;
}



/* 0x000d6188 sys::localization::LocalizationManager::loadLanguage */

/* sys::localization::LocalizationManager::loadLanguage(sys::localization::LocalizationManager::LangType)
    */

void __thiscall
sys::localization::LocalizationManager::loadLanguage(LocalizationManager *this,int param_2)

{
  char *param2;
  int iVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  ushort *puVar5;
  uint uVar6;
  int iVar7;
  ushort uVar8;
  int iVar9;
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
    uVar4 = *(uint *)(this + 0xc);
    uVar6 = *(int *)(this + 0x10) - uVar4;
    if (uVar6 < uVar2) {
      std::vector<char,std::allocator<char>>::_M_fill_insert
                ((vector<char,std::allocator<char>> *)(this + 0xc),*(int *)(this + 0x10),
                 uVar2 - uVar6);
      uVar4 = *(uint *)(this + 0xc);
      uVar6 = *(int *)(this + 0x10) - uVar4;
    }
    else if (uVar2 < uVar6) {
      *(uint *)(this + 0x10) = uVar4 + uVar2;
      uVar6 = (uVar4 + uVar2) - uVar4;
    }
    File::Read(*(char **)(this + 4),uVar4,SUB41(uVar6,0));
    puVar5 = *(ushort **)(this + 0xc);
    *(ushort **)(this + 0x18) = puVar5;
    uVar8 = *puVar5;
    *(ushort **)(this + 0x18) = puVar5 + 1;
    uVar8 = uVar8 * 0x100 + (uVar8 >> 8);
    *(ushort *)(this + 0x1c) = uVar8;
    pvVar3 = operator_new__((uint)uVar8 << 2);
    *(void **)(this + 0x20) = pvVar3;
    iVar1 = *(int *)(this + 0x18);
    if (*(short *)(this + 0x1c) != 0) {
      iVar7 = 0;
      iVar9 = 0;
      while( true ) {
        *(int *)(iVar7 * 4 + (int)pvVar3) = iVar9;
        iVar7 = iVar7 + 1;
        iVar9 = iVar9 + 2 +
                (uint)CONCAT11(*(undefined1 *)(iVar1 + iVar9),*(undefined1 *)(iVar1 + iVar9 + 1));
        if ((int)(uint)*(ushort *)(this + 0x1c) <= iVar7) break;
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



/* 0x000d68a4 sys::msg::MsgGetFullVersion::~MsgGetFullVersion */

/* sys::msg::MsgGetFullVersion::~MsgGetFullVersion() */

void __thiscall sys::msg::MsgGetFullVersion::~MsgGetFullVersion(MsgGetFullVersion *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d68bc sys::msg::MsgShowTapjoy::~MsgShowTapjoy */

/* sys::msg::MsgShowTapjoy::~MsgShowTapjoy() */

void __thiscall sys::msg::MsgShowTapjoy::~MsgShowTapjoy(MsgShowTapjoy *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d68d4 sys::msg::MsgShowOffers::~MsgShowOffers */

/* sys::msg::MsgShowOffers::~MsgShowOffers() */

void __thiscall sys::msg::MsgShowOffers::~MsgShowOffers(MsgShowOffers *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d68ec sys::msg::MsgShowBBBMoreGames::~MsgShowBBBMoreGames */

/* sys::msg::MsgShowBBBMoreGames::~MsgShowBBBMoreGames() */

void __thiscall sys::msg::MsgShowBBBMoreGames::~MsgShowBBBMoreGames(MsgShowBBBMoreGames *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d6904 sys::msg::MsgPapayaScreenAction::~MsgPapayaScreenAction */

/* sys::msg::MsgPapayaScreenAction::~MsgPapayaScreenAction() */

void __thiscall sys::msg::MsgPapayaScreenAction::~MsgPapayaScreenAction(MsgPapayaScreenAction *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d691c sys::msg::MsgCheckPackLevel::~MsgCheckPackLevel */

/* sys::msg::MsgCheckPackLevel::~MsgCheckPackLevel() */

void __thiscall sys::msg::MsgCheckPackLevel::~MsgCheckPackLevel(MsgCheckPackLevel *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d6934 sys::msg::MsgStartMenuTimer::~MsgStartMenuTimer */

/* sys::msg::MsgStartMenuTimer::~MsgStartMenuTimer() */

void __thiscall sys::msg::MsgStartMenuTimer::~MsgStartMenuTimer(MsgStartMenuTimer *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgStartMenuTimer_1_0023fa70;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0x10) + -0xc,auStack_14);
}



/* 0x000d6980 sys::msg::MsgShowPapaya::~MsgShowPapaya */

/* sys::msg::MsgShowPapaya::~MsgShowPapaya() */

void __thiscall sys::msg::MsgShowPapaya::~MsgShowPapaya(MsgShowPapaya *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d6998 sys::msg::MsgHidePapayaBanner::~MsgHidePapayaBanner */

/* sys::msg::MsgHidePapayaBanner::~MsgHidePapayaBanner() */

void __thiscall sys::msg::MsgHidePapayaBanner::~MsgHidePapayaBanner(MsgHidePapayaBanner *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d69b0 sys::msg::MsgShowPapayaBanner::~MsgShowPapayaBanner */

/* sys::msg::MsgShowPapayaBanner::~MsgShowPapayaBanner() */

void __thiscall sys::msg::MsgShowPapayaBanner::~MsgShowPapayaBanner(MsgShowPapayaBanner *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d69c8 sys::msg::MsgShowAchievements::~MsgShowAchievements */

/* sys::msg::MsgShowAchievements::~MsgShowAchievements() */

void __thiscall sys::msg::MsgShowAchievements::~MsgShowAchievements(MsgShowAchievements *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d69e0 sys::msg::MsgShowBuyAds::~MsgShowBuyAds */

/* sys::msg::MsgShowBuyAds::~MsgShowBuyAds() */

void __thiscall sys::msg::MsgShowBuyAds::~MsgShowBuyAds(MsgShowBuyAds *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d69f8 sys::msg::MsgShowBuyPOTD::~MsgShowBuyPOTD */

/* sys::msg::MsgShowBuyPOTD::~MsgShowBuyPOTD() */

void __thiscall sys::msg::MsgShowBuyPOTD::~MsgShowBuyPOTD(MsgShowBuyPOTD *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d6a10 sys::msg::MsgShowBuyPack::~MsgShowBuyPack */

/* sys::msg::MsgShowBuyPack::~MsgShowBuyPack() */

void __thiscall sys::msg::MsgShowBuyPack::~MsgShowBuyPack(MsgShowBuyPack *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d6a28 sys::msg::MsgGoToPOTDMenu::~MsgGoToPOTDMenu */

/* sys::msg::MsgGoToPOTDMenu::~MsgGoToPOTDMenu() */

void __thiscall sys::msg::MsgGoToPOTDMenu::~MsgGoToPOTDMenu(MsgGoToPOTDMenu *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d6a40 sys::msg::MsgShowLeaderboard::~MsgShowLeaderboard */

/* sys::msg::MsgShowLeaderboard::~MsgShowLeaderboard() */

void __thiscall sys::msg::MsgShowLeaderboard::~MsgShowLeaderboard(MsgShowLeaderboard *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d6a58 sys::msg::MsgLoadLevel::~MsgLoadLevel */

/* sys::msg::MsgLoadLevel::~MsgLoadLevel() */

void __thiscall sys::msg::MsgLoadLevel::~MsgLoadLevel(MsgLoadLevel *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d6a70 sys::msg::MsgLoadMenu::~MsgLoadMenu */

/* sys::msg::MsgLoadMenu::~MsgLoadMenu() */

void __thiscall sys::msg::MsgLoadMenu::~MsgLoadMenu(MsgLoadMenu *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgLoadMenu_1_0023f630;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0x10) + -0xc,auStack_14);
}



/* 0x000d7684 sys::msg::MsgGetFullVersion::~MsgGetFullVersion */

/* sys::msg::MsgGetFullVersion::~MsgGetFullVersion() */

void __thiscall sys::msg::MsgGetFullVersion::~MsgGetFullVersion(MsgGetFullVersion *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000d76a8 sys::msg::MsgShowTapjoy::~MsgShowTapjoy */

/* sys::msg::MsgShowTapjoy::~MsgShowTapjoy() */

void __thiscall sys::msg::MsgShowTapjoy::~MsgShowTapjoy(MsgShowTapjoy *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000d76cc sys::msg::MsgShowOffers::~MsgShowOffers */

/* sys::msg::MsgShowOffers::~MsgShowOffers() */

void __thiscall sys::msg::MsgShowOffers::~MsgShowOffers(MsgShowOffers *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000d76f0 sys::msg::MsgShowBBBMoreGames::~MsgShowBBBMoreGames */

/* sys::msg::MsgShowBBBMoreGames::~MsgShowBBBMoreGames() */

void __thiscall sys::msg::MsgShowBBBMoreGames::~MsgShowBBBMoreGames(MsgShowBBBMoreGames *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000d7714 sys::msg::MsgPapayaScreenAction::~MsgPapayaScreenAction */

/* sys::msg::MsgPapayaScreenAction::~MsgPapayaScreenAction() */

void __thiscall sys::msg::MsgPapayaScreenAction::~MsgPapayaScreenAction(MsgPapayaScreenAction *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000d7738 sys::msg::MsgCheckPackLevel::~MsgCheckPackLevel */

/* sys::msg::MsgCheckPackLevel::~MsgCheckPackLevel() */

void __thiscall sys::msg::MsgCheckPackLevel::~MsgCheckPackLevel(MsgCheckPackLevel *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000d775c sys::msg::MsgShowPapaya::~MsgShowPapaya */

/* sys::msg::MsgShowPapaya::~MsgShowPapaya() */

void __thiscall sys::msg::MsgShowPapaya::~MsgShowPapaya(MsgShowPapaya *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000d7780 sys::msg::MsgHidePapayaBanner::~MsgHidePapayaBanner */

/* sys::msg::MsgHidePapayaBanner::~MsgHidePapayaBanner() */

void __thiscall sys::msg::MsgHidePapayaBanner::~MsgHidePapayaBanner(MsgHidePapayaBanner *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000d77a4 sys::msg::MsgShowPapayaBanner::~MsgShowPapayaBanner */

/* sys::msg::MsgShowPapayaBanner::~MsgShowPapayaBanner() */

void __thiscall sys::msg::MsgShowPapayaBanner::~MsgShowPapayaBanner(MsgShowPapayaBanner *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000d77c8 sys::msg::MsgShowAchievements::~MsgShowAchievements */

/* sys::msg::MsgShowAchievements::~MsgShowAchievements() */

void __thiscall sys::msg::MsgShowAchievements::~MsgShowAchievements(MsgShowAchievements *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000d77ec sys::msg::MsgShowBuyAds::~MsgShowBuyAds */

/* sys::msg::MsgShowBuyAds::~MsgShowBuyAds() */

void __thiscall sys::msg::MsgShowBuyAds::~MsgShowBuyAds(MsgShowBuyAds *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000d7810 sys::msg::MsgShowBuyPOTD::~MsgShowBuyPOTD */

/* sys::msg::MsgShowBuyPOTD::~MsgShowBuyPOTD() */

void __thiscall sys::msg::MsgShowBuyPOTD::~MsgShowBuyPOTD(MsgShowBuyPOTD *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000d7834 sys::msg::MsgShowBuyPack::~MsgShowBuyPack */

/* sys::msg::MsgShowBuyPack::~MsgShowBuyPack() */

void __thiscall sys::msg::MsgShowBuyPack::~MsgShowBuyPack(MsgShowBuyPack *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000d7858 sys::msg::MsgGoToPOTDMenu::~MsgGoToPOTDMenu */

/* sys::msg::MsgGoToPOTDMenu::~MsgGoToPOTDMenu() */

void __thiscall sys::msg::MsgGoToPOTDMenu::~MsgGoToPOTDMenu(MsgGoToPOTDMenu *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000d787c sys::msg::MsgShowLeaderboard::~MsgShowLeaderboard */

/* sys::msg::MsgShowLeaderboard::~MsgShowLeaderboard() */

void __thiscall sys::msg::MsgShowLeaderboard::~MsgShowLeaderboard(MsgShowLeaderboard *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000d78a0 sys::msg::MsgLoadLevel::~MsgLoadLevel */

/* sys::msg::MsgLoadLevel::~MsgLoadLevel() */

void __thiscall sys::msg::MsgLoadLevel::~MsgLoadLevel(MsgLoadLevel *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000d9294 sys::msg::MsgCheckNewGame::~MsgCheckNewGame */

/* sys::msg::MsgCheckNewGame::~MsgCheckNewGame() */

void __thiscall sys::msg::MsgCheckNewGame::~MsgCheckNewGame(MsgCheckNewGame *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgCheckNewGame_1_0023ff70;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x000d92dc sys::msg::MsgButtonPressed::~MsgButtonPressed */

/* sys::msg::MsgButtonPressed::~MsgButtonPressed() */

void __thiscall sys::msg::MsgButtonPressed::~MsgButtonPressed(MsgButtonPressed *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgButtonPressed_1_0023f5f0;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x000d9324 sys::msg::MsgSwitchFlameSize::~MsgSwitchFlameSize */

/* sys::msg::MsgSwitchFlameSize::~MsgSwitchFlameSize() */

void __thiscall sys::msg::MsgSwitchFlameSize::~MsgSwitchFlameSize(MsgSwitchFlameSize *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgSwitchFlameSize_1_002401f0;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x000d936c sys::msg::MsgSpendPapayas::~MsgSpendPapayas */

/* sys::msg::MsgSpendPapayas::~MsgSpendPapayas() */

void __thiscall sys::msg::MsgSpendPapayas::~MsgSpendPapayas(MsgSpendPapayas *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgSpendPapayas_1_0023f9f0;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x000d93b4 sys::msg::MsgSetupPOTD::~MsgSetupPOTD */

/* sys::msg::MsgSetupPOTD::~MsgSetupPOTD() */

void __thiscall sys::msg::MsgSetupPOTD::~MsgSetupPOTD(MsgSetupPOTD *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgSetupPOTD_1_0023ff30;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x000d93fc sys::msg::MsgSlideIn::~MsgSlideIn */

/* sys::msg::MsgSlideIn::~MsgSlideIn() */

void __thiscall sys::msg::MsgSlideIn::~MsgSlideIn(MsgSlideIn *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgSlideIn_1_0023fc70;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x000d9444 sys::msg::MsgGoToPOTD_Level_Or_Ad::~MsgGoToPOTD_Level_Or_Ad */

/* sys::msg::MsgGoToPOTD_Level_Or_Ad::~MsgGoToPOTD_Level_Or_Ad() */

void __thiscall
sys::msg::MsgGoToPOTD_Level_Or_Ad::~MsgGoToPOTD_Level_Or_Ad(MsgGoToPOTD_Level_Or_Ad *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgGoToPOTD_Level_Or_Ad_1_002402f0;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x000d948c sys::msg::MsgPapayaNews::~MsgPapayaNews */

/* sys::msg::MsgPapayaNews::~MsgPapayaNews() */

void __thiscall sys::msg::MsgPapayaNews::~MsgPapayaNews(MsgPapayaNews *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgPapayaNews_1_0023f970;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x000d94d4 sys::msg::MsgOnMenuUnloadGlobal::~MsgOnMenuUnloadGlobal */

/* sys::msg::MsgOnMenuUnloadGlobal::~MsgOnMenuUnloadGlobal() */

void __thiscall sys::msg::MsgOnMenuUnloadGlobal::~MsgOnMenuUnloadGlobal(MsgOnMenuUnloadGlobal *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgOnMenuUnloadGlobal_1_0023fd30;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x000d951c sys::msg::MsgHideAllLevelButtons::~MsgHideAllLevelButtons */

/* sys::msg::MsgHideAllLevelButtons::~MsgHideAllLevelButtons() */

void __thiscall
sys::msg::MsgHideAllLevelButtons::~MsgHideAllLevelButtons(MsgHideAllLevelButtons *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgHideAllLevelButtons_1_0023fb70;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x000d9564 sys::msg::MsgShowAboutMenu::~MsgShowAboutMenu */

/* sys::msg::MsgShowAboutMenu::~MsgShowAboutMenu() */

void __thiscall sys::msg::MsgShowAboutMenu::~MsgShowAboutMenu(MsgShowAboutMenu *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgShowAboutMenu_1_002400f0;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x000d95ac sys::msg::MsgStartAEAnim::~MsgStartAEAnim */

/* sys::msg::MsgStartAEAnim::~MsgStartAEAnim() */

void __thiscall sys::msg::MsgStartAEAnim::~MsgStartAEAnim(MsgStartAEAnim *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgStartAEAnim_1_0023faf0;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x000d95f4 sys::msg::MsgStartFader::~MsgStartFader */

/* sys::msg::MsgStartFader::~MsgStartFader() */

void __thiscall sys::msg::MsgStartFader::~MsgStartFader(MsgStartFader *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgStartFader_1_0023fab0;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x000d963c sys::msg::MsgContinueOldGame::~MsgContinueOldGame */

/* sys::msg::MsgContinueOldGame::~MsgContinueOldGame() */

void __thiscall sys::msg::MsgContinueOldGame::~MsgContinueOldGame(MsgContinueOldGame *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgContinueOldGame_1_0023fff0;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x000d9684 sys::msg::MsgDeselectButton::~MsgDeselectButton */

/* sys::msg::MsgDeselectButton::~MsgDeselectButton() */

void __thiscall sys::msg::MsgDeselectButton::~MsgDeselectButton(MsgDeselectButton *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgDeselectButton_1_0023fbf0;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x000d96cc sys::msg::MsgBuyItem::~MsgBuyItem */

/* sys::msg::MsgBuyItem::~MsgBuyItem() */

void __thiscall sys::msg::MsgBuyItem::~MsgBuyItem(MsgBuyItem *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgBuyItem_1_002403b0;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x000d9714 sys::msg::MsgActivateLevelButton::~MsgActivateLevelButton */

/* sys::msg::MsgActivateLevelButton::~MsgActivateLevelButton() */

void __thiscall
sys::msg::MsgActivateLevelButton::~MsgActivateLevelButton(MsgActivateLevelButton *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgActivateLevelButton_1_0023fb30;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x000d975c sys::msg::MsgWickmanSound::~MsgWickmanSound */

/* sys::msg::MsgWickmanSound::~MsgWickmanSound() */

void __thiscall sys::msg::MsgWickmanSound::~MsgWickmanSound(MsgWickmanSound *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgWickmanSound_1_0023fe70;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x000d97a4 sys::msg::MsgExitGame::~MsgExitGame */

/* sys::msg::MsgExitGame::~MsgExitGame() */

void __thiscall sys::msg::MsgExitGame::~MsgExitGame(MsgExitGame *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgExitGame_1_0023fe30;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x000d97ec sys::msg::MsgZoomPic::~MsgZoomPic */

/* sys::msg::MsgZoomPic::~MsgZoomPic() */

void __thiscall sys::msg::MsgZoomPic::~MsgZoomPic(MsgZoomPic *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgZoomPic_1_0023fc30;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x000d9834 sys::msg::MsgLoadAppPlace::~MsgLoadAppPlace */

/* sys::msg::MsgLoadAppPlace::~MsgLoadAppPlace() */

void __thiscall sys::msg::MsgLoadAppPlace::~MsgLoadAppPlace(MsgLoadAppPlace *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgLoadAppPlace_1_00240170;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x000d987c sys::msg::MsgSwapCheckbox::~MsgSwapCheckbox */

/* sys::msg::MsgSwapCheckbox::~MsgSwapCheckbox() */

void __thiscall sys::msg::MsgSwapCheckbox::~MsgSwapCheckbox(MsgSwapCheckbox *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgSwapCheckbox_1_0023fbb0;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x000d98c4 sys::msg::MsgActivateTutorial::~MsgActivateTutorial */

/* sys::msg::MsgActivateTutorial::~MsgActivateTutorial() */

void __thiscall sys::msg::MsgActivateTutorial::~MsgActivateTutorial(MsgActivateTutorial *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgActivateTutorial_1_0023feb0;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x000d990c sys::msg::MsgLoadCottage::~MsgLoadCottage */

/* sys::msg::MsgLoadCottage::~MsgLoadCottage() */

void __thiscall sys::msg::MsgLoadCottage::~MsgLoadCottage(MsgLoadCottage *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgLoadCottage_1_00240070;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x000d9954 sys::msg::MsgZoomOut::~MsgZoomOut */

/* sys::msg::MsgZoomOut::~MsgZoomOut() */

void __thiscall sys::msg::MsgZoomOut::~MsgZoomOut(MsgZoomOut *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgZoomOut_1_0023fcb0;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x000d999c sys::msg::MsgExitGameAndroid::~MsgExitGameAndroid */

/* sys::msg::MsgExitGameAndroid::~MsgExitGameAndroid() */

void __thiscall sys::msg::MsgExitGameAndroid::~MsgExitGameAndroid(MsgExitGameAndroid *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgExitGameAndroid_1_002401b0;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x000d99e4 sys::msg::MsgCheckCasual::~MsgCheckCasual */

/* sys::msg::MsgCheckCasual::~MsgCheckCasual() */

void __thiscall sys::msg::MsgCheckCasual::~MsgCheckCasual(MsgCheckCasual *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgCheckCasual_1_0023ffb0;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x000d9a2c sys::msg::MsgShowMusicLibrary::~MsgShowMusicLibrary */

/* sys::msg::MsgShowMusicLibrary::~MsgShowMusicLibrary() */

void __thiscall sys::msg::MsgShowMusicLibrary::~MsgShowMusicLibrary(MsgShowMusicLibrary *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgShowMusicLibrary_1_002400b0;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x000d9a74 sys::msg::MsgEraseProfile::~MsgEraseProfile */

/* sys::msg::MsgEraseProfile::~MsgEraseProfile() */

void __thiscall sys::msg::MsgEraseProfile::~MsgEraseProfile(MsgEraseProfile *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgEraseProfile_1_0023fdf0;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x000d9abc sys::msg::MsgShowMoreGames::~MsgShowMoreGames */

/* sys::msg::MsgShowMoreGames::~MsgShowMoreGames() */

void __thiscall sys::msg::MsgShowMoreGames::~MsgShowMoreGames(MsgShowMoreGames *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgShowMoreGames_1_00240130;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x000d9b04 sys::msg::MsgHideTutorial::~MsgHideTutorial */

/* sys::msg::MsgHideTutorial::~MsgHideTutorial() */

void __thiscall sys::msg::MsgHideTutorial::~MsgHideTutorial(MsgHideTutorial *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgHideTutorial_1_0023fef0;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x000d9b4c sys::msg::MsgStartNewGame::~MsgStartNewGame */

/* sys::msg::MsgStartNewGame::~MsgStartNewGame() */

void __thiscall sys::msg::MsgStartNewGame::~MsgStartNewGame(MsgStartNewGame *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgStartNewGame_1_00240030;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x000d9b94 sys::msg::MsgOnMenuUnload::~MsgOnMenuUnload */

/* sys::msg::MsgOnMenuUnload::~MsgOnMenuUnload() */

void __thiscall sys::msg::MsgOnMenuUnload::~MsgOnMenuUnload(MsgOnMenuUnload *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgOnMenuUnload_1_0023fcf0;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x000d9cdc sys::msg::MsgShowUrl::~MsgShowUrl */

/* sys::msg::MsgShowUrl::~MsgShowUrl() */

void __thiscall sys::msg::MsgShowUrl::~MsgShowUrl(MsgShowUrl *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgShowUrl_1_002402b0;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x000d9d24 sys::msg::MsgStartMenuTimer::~MsgStartMenuTimer */

/* sys::msg::MsgStartMenuTimer::~MsgStartMenuTimer() */

void __thiscall sys::msg::MsgStartMenuTimer::~MsgStartMenuTimer(MsgStartMenuTimer *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgStartMenuTimer_1_0023fa70;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0x10) + -0xc,auStack_14);
}



/* 0x000d9d78 sys::msg::MsgLoadMenu::~MsgLoadMenu */

/* sys::msg::MsgLoadMenu::~MsgLoadMenu() */

void __thiscall sys::msg::MsgLoadMenu::~MsgLoadMenu(MsgLoadMenu *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgLoadMenu_1_0023f630;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0x10) + -0xc,auStack_14);
}



/* 0x000d9f84 sys::msg::MsgPlayMusic::~MsgPlayMusic */

/* sys::msg::MsgPlayMusic::~MsgPlayMusic() */

MsgPlayMusic * __thiscall sys::msg::MsgPlayMusic::~MsgPlayMusic(MsgPlayMusic *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgPlayMusic_1_0023fa30;
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x000d9fdc sys::msg::MsgPapayaRecommend::~MsgPapayaRecommend */

/* sys::msg::MsgPapayaRecommend::~MsgPapayaRecommend() */

MsgPapayaRecommend * __thiscall
sys::msg::MsgPapayaRecommend::~MsgPapayaRecommend(MsgPapayaRecommend *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgPapayaRecommend_1_0023f9b0;
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x000da034 sys::msg::MsgShowBuyGame::~MsgShowBuyGame */

/* sys::msg::MsgShowBuyGame::~MsgShowBuyGame() */

MsgShowBuyGame * __thiscall sys::msg::MsgShowBuyGame::~MsgShowBuyGame(MsgShowBuyGame *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgShowBuyGame_1_0023f770;
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x000da08c sys::msg::MsgLoadMenuContext::~MsgLoadMenuContext */

/* sys::msg::MsgLoadMenuContext::~MsgLoadMenuContext() */

MsgLoadMenuContext * __thiscall
sys::msg::MsgLoadMenuContext::~MsgLoadMenuContext(MsgLoadMenuContext *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgLoadMenuContext_1_0023f6b0;
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x000da0e4 sys::msg::MsgShowBuyGame::~MsgShowBuyGame */

/* sys::msg::MsgShowBuyGame::~MsgShowBuyGame() */

void __thiscall sys::msg::MsgShowBuyGame::~MsgShowBuyGame(MsgShowBuyGame *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgShowBuyGame_1_0023f770;
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000da144 sys::msg::MsgLoadMenuContext::~MsgLoadMenuContext */

/* sys::msg::MsgLoadMenuContext::~MsgLoadMenuContext() */

void __thiscall sys::msg::MsgLoadMenuContext::~MsgLoadMenuContext(MsgLoadMenuContext *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgLoadMenuContext_1_0023f6b0;
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000da1a4 sys::msg::MsgPlayMusic::~MsgPlayMusic */

/* sys::msg::MsgPlayMusic::~MsgPlayMusic() */

void __thiscall sys::msg::MsgPlayMusic::~MsgPlayMusic(MsgPlayMusic *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgPlayMusic_1_0023fa30;
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000da204 sys::msg::MsgPapayaRecommend::~MsgPapayaRecommend */

/* sys::msg::MsgPapayaRecommend::~MsgPapayaRecommend() */

void __thiscall sys::msg::MsgPapayaRecommend::~MsgPapayaRecommend(MsgPapayaRecommend *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgPapayaRecommend_1_0023f9b0;
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000da264 sys::msg::MsgButtonPressed::~MsgButtonPressed */

/* sys::msg::MsgButtonPressed::~MsgButtonPressed() */

MsgButtonPressed * __thiscall sys::msg::MsgButtonPressed::~MsgButtonPressed(MsgButtonPressed *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgButtonPressed_1_0023f5f0;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x000da2e0 sys::msg::MsgBuyItem::~MsgBuyItem */

/* sys::msg::MsgBuyItem::~MsgBuyItem() */

MsgBuyItem * __thiscall sys::msg::MsgBuyItem::~MsgBuyItem(MsgBuyItem *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgBuyItem_1_002403b0;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x000da35c sys::msg::MsgGoToPOTD_Level_Or_Ad::~MsgGoToPOTD_Level_Or_Ad */

/* sys::msg::MsgGoToPOTD_Level_Or_Ad::~MsgGoToPOTD_Level_Or_Ad() */

MsgGoToPOTD_Level_Or_Ad * __thiscall
sys::msg::MsgGoToPOTD_Level_Or_Ad::~MsgGoToPOTD_Level_Or_Ad(MsgGoToPOTD_Level_Or_Ad *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgGoToPOTD_Level_Or_Ad_1_002402f0;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x000da3d8 sys::msg::MsgShowUrl::~MsgShowUrl */

/* sys::msg::MsgShowUrl::~MsgShowUrl() */

MsgShowUrl * __thiscall sys::msg::MsgShowUrl::~MsgShowUrl(MsgShowUrl *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgShowUrl_1_002402b0;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x000da5cc sys::msg::MsgSpendPapayas::~MsgSpendPapayas */

/* sys::msg::MsgSpendPapayas::~MsgSpendPapayas() */

MsgSpendPapayas * __thiscall sys::msg::MsgSpendPapayas::~MsgSpendPapayas(MsgSpendPapayas *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgSpendPapayas_1_0023f9f0;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x000da648 sys::msg::MsgStartAEAnim::~MsgStartAEAnim */

/* sys::msg::MsgStartAEAnim::~MsgStartAEAnim() */

MsgStartAEAnim * __thiscall sys::msg::MsgStartAEAnim::~MsgStartAEAnim(MsgStartAEAnim *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgStartAEAnim_1_0023faf0;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x000da748 sys::msg::MsgStartFader::~MsgStartFader */

/* sys::msg::MsgStartFader::~MsgStartFader() */

MsgStartFader * __thiscall sys::msg::MsgStartFader::~MsgStartFader(MsgStartFader *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgStartFader_1_0023fab0;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x000da7c4 sys::msg::MsgStartNewGame::~MsgStartNewGame */

/* sys::msg::MsgStartNewGame::~MsgStartNewGame() */

MsgStartNewGame * __thiscall sys::msg::MsgStartNewGame::~MsgStartNewGame(MsgStartNewGame *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgStartNewGame_1_00240030;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x000da840 sys::msg::MsgContinueOldGame::~MsgContinueOldGame */

/* sys::msg::MsgContinueOldGame::~MsgContinueOldGame() */

MsgContinueOldGame * __thiscall
sys::msg::MsgContinueOldGame::~MsgContinueOldGame(MsgContinueOldGame *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgContinueOldGame_1_0023fff0;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x000daa50 sys::msg::MsgCheckCasual::~MsgCheckCasual */

/* sys::msg::MsgCheckCasual::~MsgCheckCasual() */

MsgCheckCasual * __thiscall sys::msg::MsgCheckCasual::~MsgCheckCasual(MsgCheckCasual *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgCheckCasual_1_0023ffb0;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x000dab50 sys::msg::MsgCheckNewGame::~MsgCheckNewGame */

/* sys::msg::MsgCheckNewGame::~MsgCheckNewGame() */

MsgCheckNewGame * __thiscall sys::msg::MsgCheckNewGame::~MsgCheckNewGame(MsgCheckNewGame *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgCheckNewGame_1_0023ff70;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x000dac50 sys::msg::MsgSetupPOTD::~MsgSetupPOTD */

/* sys::msg::MsgSetupPOTD::~MsgSetupPOTD() */

MsgSetupPOTD * __thiscall sys::msg::MsgSetupPOTD::~MsgSetupPOTD(MsgSetupPOTD *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgSetupPOTD_1_0023ff30;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x000dad60 sys::msg::MsgHideTutorial::~MsgHideTutorial */

/* sys::msg::MsgHideTutorial::~MsgHideTutorial() */

MsgHideTutorial * __thiscall sys::msg::MsgHideTutorial::~MsgHideTutorial(MsgHideTutorial *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgHideTutorial_1_0023fef0;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x000dae60 sys::msg::MsgActivateTutorial::~MsgActivateTutorial */

/* sys::msg::MsgActivateTutorial::~MsgActivateTutorial() */

MsgActivateTutorial * __thiscall
sys::msg::MsgActivateTutorial::~MsgActivateTutorial(MsgActivateTutorial *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgActivateTutorial_1_0023feb0;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x000daedc sys::msg::MsgWickmanSound::~MsgWickmanSound */

/* sys::msg::MsgWickmanSound::~MsgWickmanSound() */

MsgWickmanSound * __thiscall sys::msg::MsgWickmanSound::~MsgWickmanSound(MsgWickmanSound *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgWickmanSound_1_0023fe70;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x000dafdc sys::msg::MsgExitGame::~MsgExitGame */

/* sys::msg::MsgExitGame::~MsgExitGame() */

MsgExitGame * __thiscall sys::msg::MsgExitGame::~MsgExitGame(MsgExitGame *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgExitGame_1_0023fe30;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x000db058 sys::msg::MsgEraseProfile::~MsgEraseProfile */

/* sys::msg::MsgEraseProfile::~MsgEraseProfile() */

MsgEraseProfile * __thiscall sys::msg::MsgEraseProfile::~MsgEraseProfile(MsgEraseProfile *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgEraseProfile_1_0023fdf0;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x000db0d4 sys::msg::MsgOnMenuUnloadGlobal::~MsgOnMenuUnloadGlobal */

/* sys::msg::MsgOnMenuUnloadGlobal::~MsgOnMenuUnloadGlobal() */

MsgOnMenuUnloadGlobal * __thiscall
sys::msg::MsgOnMenuUnloadGlobal::~MsgOnMenuUnloadGlobal(MsgOnMenuUnloadGlobal *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgOnMenuUnloadGlobal_1_0023fd30;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x000db150 sys::msg::MsgOnMenuUnload::~MsgOnMenuUnload */

/* sys::msg::MsgOnMenuUnload::~MsgOnMenuUnload() */

MsgOnMenuUnload * __thiscall sys::msg::MsgOnMenuUnload::~MsgOnMenuUnload(MsgOnMenuUnload *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgOnMenuUnload_1_0023fcf0;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x000db1cc sys::msg::MsgZoomOut::~MsgZoomOut */

/* sys::msg::MsgZoomOut::~MsgZoomOut() */

MsgZoomOut * __thiscall sys::msg::MsgZoomOut::~MsgZoomOut(MsgZoomOut *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgZoomOut_1_0023fcb0;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x000db248 sys::msg::MsgSlideIn::~MsgSlideIn */

/* sys::msg::MsgSlideIn::~MsgSlideIn() */

MsgSlideIn * __thiscall sys::msg::MsgSlideIn::~MsgSlideIn(MsgSlideIn *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgSlideIn_1_0023fc70;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x000db2c4 sys::msg::MsgZoomPic::~MsgZoomPic */

/* sys::msg::MsgZoomPic::~MsgZoomPic() */

MsgZoomPic * __thiscall sys::msg::MsgZoomPic::~MsgZoomPic(MsgZoomPic *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgZoomPic_1_0023fc30;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x000db340 sys::msg::MsgDeselectButton::~MsgDeselectButton */

/* sys::msg::MsgDeselectButton::~MsgDeselectButton() */

MsgDeselectButton * __thiscall
sys::msg::MsgDeselectButton::~MsgDeselectButton(MsgDeselectButton *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgDeselectButton_1_0023fbf0;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x000db440 sys::msg::MsgSwapCheckbox::~MsgSwapCheckbox */

/* sys::msg::MsgSwapCheckbox::~MsgSwapCheckbox() */

MsgSwapCheckbox * __thiscall sys::msg::MsgSwapCheckbox::~MsgSwapCheckbox(MsgSwapCheckbox *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgSwapCheckbox_1_0023fbb0;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x000db4bc sys::msg::MsgActivateLevelButton::~MsgActivateLevelButton */

/* sys::msg::MsgActivateLevelButton::~MsgActivateLevelButton() */

MsgActivateLevelButton * __thiscall
sys::msg::MsgActivateLevelButton::~MsgActivateLevelButton(MsgActivateLevelButton *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgActivateLevelButton_1_0023fb30;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x000db5bc sys::msg::MsgHideAllLevelButtons::~MsgHideAllLevelButtons */

/* sys::msg::MsgHideAllLevelButtons::~MsgHideAllLevelButtons() */

MsgHideAllLevelButtons * __thiscall
sys::msg::MsgHideAllLevelButtons::~MsgHideAllLevelButtons(MsgHideAllLevelButtons *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgHideAllLevelButtons_1_0023fb70;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x000db638 sys::msg::MsgPapayaNews::~MsgPapayaNews */

/* sys::msg::MsgPapayaNews::~MsgPapayaNews() */

MsgPapayaNews * __thiscall sys::msg::MsgPapayaNews::~MsgPapayaNews(MsgPapayaNews *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgPapayaNews_1_0023f970;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x000db6b4 sys::msg::MsgSwitchFlameSize::~MsgSwitchFlameSize */

/* sys::msg::MsgSwitchFlameSize::~MsgSwitchFlameSize() */

MsgSwitchFlameSize * __thiscall
sys::msg::MsgSwitchFlameSize::~MsgSwitchFlameSize(MsgSwitchFlameSize *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgSwitchFlameSize_1_002401f0;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x000db730 sys::msg::MsgExitGameAndroid::~MsgExitGameAndroid */

/* sys::msg::MsgExitGameAndroid::~MsgExitGameAndroid() */

MsgExitGameAndroid * __thiscall
sys::msg::MsgExitGameAndroid::~MsgExitGameAndroid(MsgExitGameAndroid *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgExitGameAndroid_1_002401b0;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x000db838 sys::msg::MsgLoadAppPlace::~MsgLoadAppPlace */

/* sys::msg::MsgLoadAppPlace::~MsgLoadAppPlace() */

MsgLoadAppPlace * __thiscall sys::msg::MsgLoadAppPlace::~MsgLoadAppPlace(MsgLoadAppPlace *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgLoadAppPlace_1_00240170;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x000db940 sys::msg::MsgShowMoreGames::~MsgShowMoreGames */

/* sys::msg::MsgShowMoreGames::~MsgShowMoreGames() */

MsgShowMoreGames * __thiscall sys::msg::MsgShowMoreGames::~MsgShowMoreGames(MsgShowMoreGames *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgShowMoreGames_1_00240130;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x000db9bc sys::msg::MsgShowAboutMenu::~MsgShowAboutMenu */

/* sys::msg::MsgShowAboutMenu::~MsgShowAboutMenu() */

MsgShowAboutMenu * __thiscall sys::msg::MsgShowAboutMenu::~MsgShowAboutMenu(MsgShowAboutMenu *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgShowAboutMenu_1_002400f0;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x000dba38 sys::msg::MsgShowMusicLibrary::~MsgShowMusicLibrary */

/* sys::msg::MsgShowMusicLibrary::~MsgShowMusicLibrary() */

MsgShowMusicLibrary * __thiscall
sys::msg::MsgShowMusicLibrary::~MsgShowMusicLibrary(MsgShowMusicLibrary *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgShowMusicLibrary_1_002400b0;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x000dbab4 sys::msg::MsgLoadCottage::~MsgLoadCottage */

/* sys::msg::MsgLoadCottage::~MsgLoadCottage() */

MsgLoadCottage * __thiscall sys::msg::MsgLoadCottage::~MsgLoadCottage(MsgLoadCottage *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgLoadCottage_1_00240070;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x00110958 sys::msg::MsgTimerFinished::~MsgTimerFinished */

/* sys::msg::MsgTimerFinished::~MsgTimerFinished() */

void __thiscall sys::msg::MsgTimerFinished::~MsgTimerFinished(MsgTimerFinished *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgTimerFinished_1_00240528;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x001109a0 sys::msg::MsgTimerFinished::~MsgTimerFinished */

/* sys::msg::MsgTimerFinished::~MsgTimerFinished() */

MsgTimerFinished * __thiscall sys::msg::MsgTimerFinished::~MsgTimerFinished(MsgTimerFinished *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgTimerFinished_1_00240528;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x00111760 sys::msg::MsgButtonOnExitGlobal::~MsgButtonOnExitGlobal */

/* sys::msg::MsgButtonOnExitGlobal::~MsgButtonOnExitGlobal() */

void __thiscall sys::msg::MsgButtonOnExitGlobal::~MsgButtonOnExitGlobal(MsgButtonOnExitGlobal *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgButtonOnExitGlobal_1_00240690;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x001117a8 sys::msg::MsgButtonOnEnterGlobal::~MsgButtonOnEnterGlobal */

/* sys::msg::MsgButtonOnEnterGlobal::~MsgButtonOnEnterGlobal() */

void __thiscall
sys::msg::MsgButtonOnEnterGlobal::~MsgButtonOnEnterGlobal(MsgButtonOnEnterGlobal *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgButtonOnEnterGlobal_1_00240650;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x001117f0 sys::msg::MsgButtonPressedGlobal::~MsgButtonPressedGlobal */

/* sys::msg::MsgButtonPressedGlobal::~MsgButtonPressedGlobal() */

void __thiscall
sys::msg::MsgButtonPressedGlobal::~MsgButtonPressedGlobal(MsgButtonPressedGlobal *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgButtonPressedGlobal_1_00240610;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x00111838 sys::msg::MsgPreTouch::~MsgPreTouch */

/* sys::msg::MsgPreTouch::~MsgPreTouch() */

void __thiscall sys::msg::MsgPreTouch::~MsgPreTouch(MsgPreTouch *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgPreTouch_1_002406d0;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x00111880 sys::msg::MsgPreTouch::~MsgPreTouch */

/* sys::msg::MsgPreTouch::~MsgPreTouch() */

MsgPreTouch * __thiscall sys::msg::MsgPreTouch::~MsgPreTouch(MsgPreTouch *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgPreTouch_1_002406d0;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x00111b3c sys::msg::MsgButtonOnExitGlobal::~MsgButtonOnExitGlobal */

/* sys::msg::MsgButtonOnExitGlobal::~MsgButtonOnExitGlobal() */

MsgButtonOnExitGlobal * __thiscall
sys::msg::MsgButtonOnExitGlobal::~MsgButtonOnExitGlobal(MsgButtonOnExitGlobal *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgButtonOnExitGlobal_1_00240690;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x00111bb8 sys::msg::MsgButtonOnEnterGlobal::~MsgButtonOnEnterGlobal */

/* sys::msg::MsgButtonOnEnterGlobal::~MsgButtonOnEnterGlobal() */

MsgButtonOnEnterGlobal * __thiscall
sys::msg::MsgButtonOnEnterGlobal::~MsgButtonOnEnterGlobal(MsgButtonOnEnterGlobal *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgButtonOnEnterGlobal_1_00240650;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x00111da8 sys::msg::MsgButtonPressedGlobal::~MsgButtonPressedGlobal */

/* sys::msg::MsgButtonPressedGlobal::~MsgButtonPressedGlobal() */

MsgButtonPressedGlobal * __thiscall
sys::msg::MsgButtonPressedGlobal::~MsgButtonPressedGlobal(MsgButtonPressedGlobal *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgButtonPressedGlobal_1_00240610;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x00112d30 sys::msg::MsgEnableScrollButton::~MsgEnableScrollButton */

/* sys::msg::MsgEnableScrollButton::~MsgEnableScrollButton() */

void __thiscall sys::msg::MsgEnableScrollButton::~MsgEnableScrollButton(MsgEnableScrollButton *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgEnableScrollButton_1_00240820;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0x10) + -0xc,auStack_14);
}



/* 0x00112d78 sys::msg::MsgEnableScrollButton::~MsgEnableScrollButton */

/* sys::msg::MsgEnableScrollButton::~MsgEnableScrollButton() */

MsgEnableScrollButton * __thiscall
sys::msg::MsgEnableScrollButton::~MsgEnableScrollButton(MsgEnableScrollButton *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgEnableScrollButton_1_00240820;
  puVar2 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0x10) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x00113d54 sys::State::~State */

/* sys::State::~State() */

void __thiscall sys::State::~State(State *this)

{
  *(undefined ***)this = &PTR__State_1_002408c8;
  return;
}



/* 0x00113d6c sys::State::tick */

/* sys::State::tick(float) */

float sys::State::tick(float param_1)

{
  return param_1;
}



/* 0x00113db8 sys::msg::MsgOnMenuLoadGlobalPost::~MsgOnMenuLoadGlobalPost */

/* sys::msg::MsgOnMenuLoadGlobalPost::~MsgOnMenuLoadGlobalPost() */

void __thiscall
sys::msg::MsgOnMenuLoadGlobalPost::~MsgOnMenuLoadGlobalPost(MsgOnMenuLoadGlobalPost *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgOnMenuLoadGlobalPost_1_00240980;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0x14) + -0xc,auStack_14);
}



/* 0x00113e04 sys::msg::MsgOnMenuLoadGlobal::~MsgOnMenuLoadGlobal */

/* sys::msg::MsgOnMenuLoadGlobal::~MsgOnMenuLoadGlobal() */

void __thiscall sys::msg::MsgOnMenuLoadGlobal::~MsgOnMenuLoadGlobal(MsgOnMenuLoadGlobal *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgOnMenuLoadGlobal_1_00240940;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0x10) + -0xc,auStack_14);
}



/* 0x00113e80 sys::State::~State */

/* sys::State::~State() */

void __thiscall sys::State::~State(State *this)

{
  *(undefined ***)this = &PTR__State_1_002408c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x001140d0 sys::msg::MsgOnMenuLoad::~MsgOnMenuLoad */

/* sys::msg::MsgOnMenuLoad::~MsgOnMenuLoad() */

void __thiscall sys::msg::MsgOnMenuLoad::~MsgOnMenuLoad(MsgOnMenuLoad *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgOnMenuLoad_1_00240900;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x00114148 sys::msg::MsgOnMenuLoadGlobalPost::~MsgOnMenuLoadGlobalPost */

/* sys::msg::MsgOnMenuLoadGlobalPost::~MsgOnMenuLoadGlobalPost() */

void __thiscall
sys::msg::MsgOnMenuLoadGlobalPost::~MsgOnMenuLoadGlobalPost(MsgOnMenuLoadGlobalPost *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgOnMenuLoadGlobalPost_1_00240980;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0x14) + -0xc,auStack_14);
}



/* 0x0011419c sys::msg::MsgOnMenuLoadGlobal::~MsgOnMenuLoadGlobal */

/* sys::msg::MsgOnMenuLoadGlobal::~MsgOnMenuLoadGlobal() */

void __thiscall sys::msg::MsgOnMenuLoadGlobal::~MsgOnMenuLoadGlobal(MsgOnMenuLoadGlobal *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgOnMenuLoadGlobal_1_00240940;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0x10) + -0xc,auStack_14);
}



/* 0x001141f0 sys::msg::MsgOnMenuLoad::~MsgOnMenuLoad */

/* sys::msg::MsgOnMenuLoad::~MsgOnMenuLoad() */

MsgOnMenuLoad * __thiscall sys::msg::MsgOnMenuLoad::~MsgOnMenuLoad(MsgOnMenuLoad *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgOnMenuLoad_1_00240900;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x001156cc sys::Ref<sys::gfx::GfxSprite>::DefRef */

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



/* 0x00117000 sys::msg::MsgMenuLevelDone::~MsgMenuLevelDone */

/* sys::msg::MsgMenuLevelDone::~MsgMenuLevelDone() */

void __thiscall sys::msg::MsgMenuLevelDone::~MsgMenuLevelDone(MsgMenuLevelDone *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgMenuLevelDone_1_00240aa0;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x00117048 sys::msg::MsgMenuLevelDone::~MsgMenuLevelDone */

/* sys::msg::MsgMenuLevelDone::~MsgMenuLevelDone() */

MsgMenuLevelDone * __thiscall sys::msg::MsgMenuLevelDone::~MsgMenuLevelDone(MsgMenuLevelDone *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgMenuLevelDone_1_00240aa0;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x00119b20 sys::msg::MsgLevelSelected::~MsgLevelSelected */

/* sys::msg::MsgLevelSelected::~MsgLevelSelected() */

void __thiscall sys::msg::MsgLevelSelected::~MsgLevelSelected(MsgLevelSelected *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgLevelSelected_1_00240b80;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x00119df8 sys::msg::MsgDoneSelectionScale::~MsgDoneSelectionScale */

/* sys::msg::MsgDoneSelectionScale::~MsgDoneSelectionScale() */

MsgDoneSelectionScale * __thiscall
sys::msg::MsgDoneSelectionScale::~MsgDoneSelectionScale(MsgDoneSelectionScale *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgDoneSelectionScale_1_00240bc0;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}


