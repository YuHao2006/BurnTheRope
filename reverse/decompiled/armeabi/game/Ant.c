/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x0014f5e4 game::Ant::~Ant */

/* game::Ant::~Ant() */

Ant * __thiscall game::Ant::~Ant(Ant *this)

{
  *(undefined ***)this = &PTR__Ant_1_00241710;
  Bug::~Bug((Bug *)this);
  return this;
}



/* 0x0014f608 game::Ant::~Ant */

/* game::Ant::~Ant() */

void __thiscall game::Ant::~Ant(Ant *this)

{
  ~Ant(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x0014f61c game::Ant::Ant */

/* game::Ant::Ant(char const*, math::TVector<float, 2> const&, std::string const&,
   sys::gfx::GfxSprite::SpriteColor const&, std::string const&, sys::gfx::Gfx*) */

void __thiscall
game::Ant::Ant(Ant *this,char *param_1,TVector *param_2,string *param_3,SpriteColor *param_4,
              string *param_5,Gfx *param_6)

{
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [8];
  
  Bug::Bug((Bug *)this,param_1,param_2);
  *(undefined ***)this = &PTR__Ant_1_00241710;
  this[0x40] = *(Ant *)param_4;
  this[0x41] = *(Ant *)(param_4 + 1);
  this[0x42] = *(Ant *)(param_4 + 2);
  *(string **)(this + 0x44) = param_3;
  *(Gfx **)(this + 0x3c) = param_6;
  *(undefined4 *)(this + 0x30) = 1;
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_28,&DAT_0021c41c,auStack_2c);
}



/* 0x0014f7e8 game::Ant::tick */

/* game::Ant::tick(float) */

void __thiscall game::Ant::tick(Ant *this,float param_1)

{
  sys::gfx::GfxSprite::animTick(*(GfxSprite **)(this + 8),param_1);
  Bug::tick((Bug *)this,param_1);
  return;
}



/* 0x0014f800 game::Ant::destroy */

/* game::Ant::destroy(game::Flame*) */

void __thiscall game::Ant::destroy(Ant *this,Flame *param_1)

{
  Ant AVar1;
  int extraout_r1;
  Ant *pAVar2;
  Ant *pAVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  Ant *pAVar7;
  int iVar8;
  Ant *local_60;
  int local_5c;
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [20];
  undefined1 *local_3c;
  undefined1 auStack_38 [20];
  
  if (this[0x20] != (Ant)0x0) {
    return;
  }
  Bug::destroy((Flame *)this);
  if (param_1 != (Flame *)0x0) {
    Flame::setColor(param_1,(SpriteColor *)(this + 0x40));
  }
  sys::Math::fastRand._12_4_ = ~sys::Math::fastRand._0_4_ + sys::Math::fastRand._12_4_;
  sys::Math::fastRand._8_4_ =
       ((int)sys::Math::fastRand._12_4_ >> 0x18 ^ sys::Math::fastRand._12_4_ * 0x100) +
       sys::Math::fastRand._8_4_;
  sys::Math::fastRand._4_4_ =
       ((int)sys::Math::fastRand._8_4_ >> 0x10 ^ sys::Math::fastRand._8_4_ * 0x10000) +
       sys::Math::fastRand._4_4_;
  sys::Math::fastRand._0_4_ =
       sys::Math::fastRand._0_4_ +
       (sys::Math::fastRand._4_4_ * 0x1000000 ^ (int)sys::Math::fastRand._4_4_ >> 8);
  __aeabi_uidivmod(sys::Math::fastRand._0_4_,3);
  if (extraout_r1 == 0) {
    sys::audio::Sound::Play("audio/sfx/ant_death1.wav",1.0);
  }
  else if (extraout_r1 == 1) {
    sys::audio::Sound::Play("audio/sfx/ant_death2.wav",1.0);
  }
  else {
    sys::audio::Sound::Play("audio/sfx/ant_death3.wav",1.0);
  }
  pAVar2 = *(Ant **)(Singleton<Game>::_GetHiddenPtr()::_instance + 8);
  iVar8 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0xc) - (int)pAVar2 >> 3;
  if (iVar8 == 0) goto LAB_0015fa16;
  AVar1 = this[0x40];
  uVar4 = iVar8 - 1U & 7;
  if (((pAVar2[4] == AVar1) && (this[0x41] == pAVar2[5])) &&
     (pAVar3 = pAVar2, iVar6 = 0, this[0x42] == pAVar2[6])) {
LAB_0015fa12:
    local_60 = pAVar3;
    local_5c = iVar6;
  }
  else {
    iVar5 = 1;
    pAVar7 = pAVar2 + 0xc;
    if (iVar8 == 1) goto LAB_0015fa16;
    if (uVar4 != 0) {
      iVar6 = iVar5;
      if (uVar4 != 1) {
        if (uVar4 != 2) {
          if (uVar4 != 3) {
            if (uVar4 != 4) {
              if (uVar4 != 5) {
                if (uVar4 != 6) {
                  pAVar3 = pAVar2 + 8;
                  if (((*pAVar7 == AVar1) && (this[0x41] == pAVar2[0xd])) &&
                     (this[0x42] == pAVar2[0xe])) goto LAB_0015fa12;
                  iVar6 = 2;
                  pAVar7 = pAVar2 + 0x14;
                }
                pAVar3 = pAVar7 + -4;
                if (((*pAVar7 == AVar1) && (this[0x41] == pAVar7[1])) && (this[0x42] == pAVar7[2]))
                goto LAB_0015fa12;
                iVar6 = iVar6 + 1;
                pAVar7 = pAVar7 + 8;
              }
              pAVar3 = pAVar7 + -4;
              if (((*pAVar7 == AVar1) && (this[0x41] == pAVar7[1])) && (this[0x42] == pAVar7[2]))
              goto LAB_0015fa12;
              iVar6 = iVar6 + 1;
              pAVar7 = pAVar7 + 8;
            }
            pAVar3 = pAVar7 + -4;
            if (((*pAVar7 == AVar1) && (this[0x41] == pAVar7[1])) && (this[0x42] == pAVar7[2]))
            goto LAB_0015fa12;
            iVar6 = iVar6 + 1;
            pAVar7 = pAVar7 + 8;
          }
          pAVar3 = pAVar7 + -4;
          if (((*pAVar7 == AVar1) && (this[0x41] == pAVar7[1])) && (this[0x42] == pAVar7[2]))
          goto LAB_0015fa12;
          iVar6 = iVar6 + 1;
          pAVar7 = pAVar7 + 8;
        }
        pAVar3 = pAVar7 + -4;
        if (((*pAVar7 == AVar1) && (this[0x41] == pAVar7[1])) && (this[0x42] == pAVar7[2]))
        goto LAB_0015fa12;
        iVar6 = iVar6 + 1;
        pAVar7 = pAVar7 + 8;
      }
      pAVar3 = pAVar7 + -4;
      if (((*pAVar7 == AVar1) && (this[0x41] == pAVar7[1])) && (this[0x42] == pAVar7[2]))
      goto LAB_0015fa12;
      iVar5 = iVar6 + 1;
      pAVar7 = pAVar7 + 8;
      if (iVar5 == iVar8) goto LAB_0015fa16;
    }
    do {
      if (((*pAVar7 == AVar1) && (this[0x41] == pAVar7[1])) &&
         (pAVar3 = pAVar7 + -4, iVar6 = iVar5, this[0x42] == pAVar7[2])) goto LAB_0015fa12;
      pAVar3 = pAVar7 + 4;
      iVar6 = iVar5 + 1;
      if (((pAVar7[8] == AVar1) && (this[0x41] == pAVar7[9])) && (this[0x42] == pAVar7[10]))
      goto LAB_0015fa12;
      iVar6 = iVar5 + 2;
      pAVar3 = pAVar7 + 0xc;
      if (((pAVar7[0x10] == AVar1) && (this[0x41] == pAVar7[0x11])) && (this[0x42] == pAVar7[0x12]))
      goto LAB_0015fa12;
      iVar6 = iVar5 + 3;
      pAVar3 = pAVar7 + 0x14;
      if (((pAVar7[0x18] == AVar1) && (this[0x41] == pAVar7[0x19])) && (this[0x42] == pAVar7[0x1a]))
      goto LAB_0015fa12;
      iVar6 = iVar5 + 4;
      pAVar3 = pAVar7 + 0x1c;
      if (((pAVar7[0x20] == AVar1) && (this[0x41] == pAVar7[0x21])) && (this[0x42] == pAVar7[0x22]))
      goto LAB_0015fa12;
      iVar6 = iVar5 + 5;
      pAVar3 = pAVar7 + 0x24;
      if (((pAVar7[0x28] == AVar1) && (this[0x41] == pAVar7[0x29])) && (this[0x42] == pAVar7[0x2a]))
      goto LAB_0015fa12;
      iVar6 = iVar5 + 6;
      pAVar3 = pAVar7 + 0x2c;
      if (((pAVar7[0x30] == AVar1) && (this[0x41] == pAVar7[0x31])) && (this[0x42] == pAVar7[0x32]))
      goto LAB_0015fa12;
      iVar6 = iVar5 + 7;
      pAVar3 = pAVar7 + 0x34;
      if (((pAVar7[0x38] == AVar1) && (this[0x41] == pAVar7[0x39])) && (this[0x42] == pAVar7[0x3a]))
      goto LAB_0015fa12;
      iVar5 = iVar5 + 8;
      pAVar7 = pAVar7 + 0x40;
    } while (iVar5 != iVar8);
  }
LAB_0015fa16:
  local_3c = &DAT_0024ba2c;
  FUN_001eec6c(&local_3c,*(int *)(*(int *)local_60 + -0xc) + 10);
  FUN_001eee04(&local_3c,"particles/",10);
  FUN_001eece0(&local_3c,local_60);
  if (local_5c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_38,"white_",auStack_54);
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_38,&DAT_0021e5a4,auStack_50);
}


