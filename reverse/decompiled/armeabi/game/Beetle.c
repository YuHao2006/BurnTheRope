/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x0014fe4c game::Beetle::~Beetle */

/* game::Beetle::~Beetle() */

Beetle * __thiscall game::Beetle::~Beetle(Beetle *this)

{
  *(undefined ***)this = &PTR__Beetle_1_00241738;
  Bug::~Bug((Bug *)this);
  return this;
}



/* 0x0014fe70 game::Beetle::~Beetle */

/* game::Beetle::~Beetle() */

void __thiscall game::Beetle::~Beetle(Beetle *this)

{
  ~Beetle(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x0014fe84 game::Beetle::destroy */

/* game::Beetle::destroy(game::Flame*) */

void game::Beetle::destroy(Flame *param_1)

{
  Flame FVar1;
  Flame *pFVar2;
  Flame *pFVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  Flame *pFVar7;
  int iVar8;
  Flame *local_68;
  int local_5c;
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [20];
  undefined1 *local_3c;
  undefined1 auStack_38 [20];
  
  if (param_1[0x20] != (Flame)0x0) {
    return;
  }
  param_1[0x20] = (Flame)0x1;
  *(undefined4 *)(param_1 + 0x18) = 0;
  pFVar2 = *(Flame **)(Singleton<Game>::_GetHiddenPtr()::_instance + 8);
  iVar8 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0xc) - (int)pFVar2 >> 3;
  if (iVar8 == 0) goto LAB_00160026;
  uVar4 = iVar8 - 1U & 7;
  FVar1 = param_1[0x44];
  if (((pFVar2[4] == FVar1) && (param_1[0x45] == pFVar2[5])) &&
     (pFVar3 = pFVar2, iVar6 = 0, param_1[0x46] == pFVar2[6])) {
LAB_00160022:
    local_68 = pFVar3;
    local_5c = iVar6;
  }
  else {
    iVar5 = 1;
    pFVar7 = pFVar2 + 0xc;
    if (iVar8 == 1) goto LAB_00160026;
    if (uVar4 != 0) {
      iVar6 = iVar5;
      if (uVar4 != 1) {
        if (uVar4 != 2) {
          if (uVar4 != 3) {
            if (uVar4 != 4) {
              if (uVar4 != 5) {
                if (uVar4 != 6) {
                  pFVar3 = pFVar2 + 8;
                  if (((*pFVar7 == FVar1) && (param_1[0x45] == pFVar2[0xd])) &&
                     (param_1[0x46] == pFVar2[0xe])) goto LAB_00160022;
                  iVar6 = 2;
                  pFVar7 = pFVar2 + 0x14;
                }
                pFVar3 = pFVar7 + -4;
                if (((*pFVar7 == FVar1) && (param_1[0x45] == pFVar7[1])) &&
                   (param_1[0x46] == pFVar7[2])) goto LAB_00160022;
                iVar6 = iVar6 + 1;
                pFVar7 = pFVar7 + 8;
              }
              pFVar3 = pFVar7 + -4;
              if (((*pFVar7 == FVar1) && (param_1[0x45] == pFVar7[1])) &&
                 (param_1[0x46] == pFVar7[2])) goto LAB_00160022;
              iVar6 = iVar6 + 1;
              pFVar7 = pFVar7 + 8;
            }
            pFVar3 = pFVar7 + -4;
            if (((*pFVar7 == FVar1) && (param_1[0x45] == pFVar7[1])) && (param_1[0x46] == pFVar7[2])
               ) goto LAB_00160022;
            iVar6 = iVar6 + 1;
            pFVar7 = pFVar7 + 8;
          }
          pFVar3 = pFVar7 + -4;
          if (((*pFVar7 == FVar1) && (param_1[0x45] == pFVar7[1])) && (param_1[0x46] == pFVar7[2]))
          goto LAB_00160022;
          iVar6 = iVar6 + 1;
          pFVar7 = pFVar7 + 8;
        }
        pFVar3 = pFVar7 + -4;
        if (((*pFVar7 == FVar1) && (param_1[0x45] == pFVar7[1])) && (param_1[0x46] == pFVar7[2]))
        goto LAB_00160022;
        iVar6 = iVar6 + 1;
        pFVar7 = pFVar7 + 8;
      }
      pFVar3 = pFVar7 + -4;
      if (((*pFVar7 == FVar1) && (param_1[0x45] == pFVar7[1])) && (param_1[0x46] == pFVar7[2]))
      goto LAB_00160022;
      iVar5 = iVar6 + 1;
      pFVar7 = pFVar7 + 8;
      if (iVar5 == iVar8) goto LAB_00160026;
    }
    do {
      if (((*pFVar7 == FVar1) && (param_1[0x45] == pFVar7[1])) &&
         (pFVar3 = pFVar7 + -4, iVar6 = iVar5, param_1[0x46] == pFVar7[2])) goto LAB_00160022;
      pFVar3 = pFVar7 + 4;
      iVar6 = iVar5 + 1;
      if (((pFVar7[8] == FVar1) && (param_1[0x45] == pFVar7[9])) && (param_1[0x46] == pFVar7[10]))
      goto LAB_00160022;
      iVar6 = iVar5 + 2;
      pFVar3 = pFVar7 + 0xc;
      if (((pFVar7[0x10] == FVar1) && (param_1[0x45] == pFVar7[0x11])) &&
         (param_1[0x46] == pFVar7[0x12])) goto LAB_00160022;
      iVar6 = iVar5 + 3;
      pFVar3 = pFVar7 + 0x14;
      if (((pFVar7[0x18] == FVar1) && (param_1[0x45] == pFVar7[0x19])) &&
         (param_1[0x46] == pFVar7[0x1a])) goto LAB_00160022;
      iVar6 = iVar5 + 4;
      pFVar3 = pFVar7 + 0x1c;
      if (((pFVar7[0x20] == FVar1) && (param_1[0x45] == pFVar7[0x21])) &&
         (param_1[0x46] == pFVar7[0x22])) goto LAB_00160022;
      iVar6 = iVar5 + 5;
      pFVar3 = pFVar7 + 0x24;
      if (((pFVar7[0x28] == FVar1) && (param_1[0x45] == pFVar7[0x29])) &&
         (param_1[0x46] == pFVar7[0x2a])) goto LAB_00160022;
      iVar6 = iVar5 + 6;
      pFVar3 = pFVar7 + 0x2c;
      if (((pFVar7[0x30] == FVar1) && (param_1[0x45] == pFVar7[0x31])) &&
         (param_1[0x46] == pFVar7[0x32])) goto LAB_00160022;
      iVar6 = iVar5 + 7;
      pFVar3 = pFVar7 + 0x34;
      if (((pFVar7[0x38] == FVar1) && (param_1[0x45] == pFVar7[0x39])) &&
         (param_1[0x46] == pFVar7[0x3a])) goto LAB_00160022;
      iVar5 = iVar5 + 8;
      pFVar7 = pFVar7 + 0x40;
    } while (iVar5 != iVar8);
  }
LAB_00160026:
  local_3c = &DAT_0024ba2c;
  FUN_001eec6c(&local_3c,*(int *)(*(int *)local_68 + -0xc) + 10);
  FUN_001eee04(&local_3c,"particles/",10);
  FUN_001eece0(&local_3c,local_68);
  if (local_5c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_38,"white_",auStack_54);
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_38,&DAT_0021e5a4,auStack_50);
}



/* 0x001505b4 game::Beetle::Beetle */

/* game::Beetle::Beetle(char const*, math::TVector<float, 2> const&, std::string const&,
   sys::gfx::GfxSprite::SpriteColor const&, std::string const&, sys::gfx::Gfx*) */

void __thiscall
game::Beetle::Beetle
          (Beetle *this,char *param_1,TVector *param_2,string *param_3,SpriteColor *param_4,
          string *param_5,Gfx *param_6)

{
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [8];
  
  Bug::Bug((Bug *)this,param_1,param_2);
  *(string **)(this + 0x40) = param_3;
  *(undefined ***)this = &PTR__Beetle_1_00241738;
  this[0x44] = *(Beetle *)param_4;
  this[0x45] = *(Beetle *)(param_4 + 1);
  this[0x46] = *(Beetle *)(param_4 + 2);
  this[0x47] = (Beetle)0x0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x30) = 2;
  *(Gfx **)(this + 0x3c) = param_6;
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_28,&DAT_0021c41c,auStack_2c);
}



/* 0x00150790 game::Beetle::tick */

/* game::Beetle::tick(float) */

void __thiscall game::Beetle::tick(Beetle *this,float param_1)

{
  sys::gfx::GfxSprite::animTick(*(GfxSprite **)(this + 8),param_1);
  Bug::tick((Bug *)this,param_1);
  return;
}


