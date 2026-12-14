/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x001654b4 game::Spider::~Spider */

/* game::Spider::~Spider() */

Spider * __thiscall game::Spider::~Spider(Spider *this)

{
  *(undefined ***)this = &PTR__Spider_1_00241888;
  Bug::~Bug((Bug *)this);
  return this;
}



/* 0x001654d8 game::Spider::~Spider */

/* game::Spider::~Spider() */

void __thiscall game::Spider::~Spider(Spider *this)

{
  ~Spider(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00165550 game::Spider::Spider */

/* game::Spider::Spider(char const*, math::TVector<float, 2> const&, sys::gfx::Gfx*) */

void __thiscall game::Spider::Spider(Spider *this,char *param_1,TVector *param_2,Gfx *param_3)

{
  undefined1 auStack_3c [8];
  undefined1 auStack_34 [16];
  
  Bug::Bug((Bug *)this,param_1,param_2);
  *(Gfx **)(this + 0x3c) = param_3;
  *(undefined ***)this = &PTR__Spider_1_00241888;
  *(undefined4 *)(this + 0x30) = 3;
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_34,"gfx/spider",auStack_3c);
}



/* 0x00165708 game::Spider::shootWeb */

/* game::Spider::shootWeb(math::TVector<float, 2> const&, math::TVector<float, 2> const&, bool) */

undefined4 __thiscall
game::Spider::shootWeb(Spider *this,TVector *param_1,TVector *param_2,bool param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  bool bVar16;
  int *local_88;
  undefined4 local_68;
  
  iVar6 = Singleton<Game>::_GetHiddenPtr()::_instance;
  bVar16 = !param_3;
  if (bVar16) {
    local_68 = 0xbf800000;
  }
  else {
    local_68 = 0x40000000;
  }
  iVar12 = *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 0xc);
  piVar11 = *(int **)(iVar12 + 0x18);
  local_88 = (int *)(iVar12 + 0x18);
  if (piVar11 != local_88) {
    do {
      while ((iVar12 = piVar11[2], *(char *)(*(int *)(iVar12 + 4) + 0x5c) == '\0' ||
             (iVar12 == *(int *)(this + 0x18)))) {
LAB_0017575c:
        piVar11 = (int *)*piVar11;
        if (piVar11 == local_88) goto LAB_00175950;
      }
      uVar15 = *(undefined4 *)(iVar12 + 0x58);
      uVar7 = *(undefined4 *)(iVar12 + 0x30);
      uVar1 = __subsf3(uVar15);
      uVar2 = *(undefined4 *)(iVar12 + 0x34);
      uVar13 = *(undefined4 *)(iVar12 + 0x5c);
      uVar3 = __subsf3(uVar13,uVar2);
      uVar8 = *(undefined4 *)(iVar12 + 0x20);
      uVar4 = __mulsf3(uVar1,uVar8);
      uVar4 = __addsf3(uVar4,uVar7);
      uVar7 = __mulsf3(uVar3,uVar8);
      uVar2 = __addsf3(uVar7,uVar2);
      uVar7 = *(undefined4 *)(iVar12 + 0x48);
      uVar1 = __mulsf3(uVar1,uVar7);
      uVar1 = __subsf3(uVar15,uVar1);
      uVar3 = __mulsf3(uVar3,uVar7);
      uVar3 = __subsf3(uVar13,uVar3);
      uVar10 = *(undefined4 *)param_1;
      uVar7 = __subsf3(uVar10,uVar1);
      uVar9 = *(undefined4 *)(param_1 + 4);
      uVar14 = *(undefined4 *)(param_2 + 4);
      uVar8 = *(undefined4 *)param_2;
      uVar13 = __subsf3(uVar9,uVar3);
      uVar1 = __subsf3(uVar1,uVar8);
      uVar1 = __mulsf3(uVar13,uVar1);
      uVar13 = __subsf3(uVar14,uVar3);
      uVar13 = __mulsf3(uVar13,uVar7);
      uVar1 = __addsf3(uVar1,uVar13);
      uVar13 = __subsf3(uVar9,uVar2);
      uVar15 = __subsf3(uVar4,uVar8);
      uVar13 = __mulsf3(uVar13,uVar15);
      uVar15 = __subsf3(uVar14,uVar2);
      uVar5 = __subsf3(uVar10,uVar4);
      uVar15 = __mulsf3(uVar15,uVar5);
      uVar13 = __addsf3(uVar13,uVar15);
      uVar15 = __mulsf3(uVar13,uVar1);
      iVar12 = __aeabi_fcmplt(uVar15,0);
      if (iVar12 == 0) goto LAB_0017575c;
      uVar2 = __subsf3(uVar2,uVar9);
      uVar2 = __mulsf3(uVar2,uVar7);
      uVar3 = __subsf3(uVar3,uVar9);
      uVar4 = __subsf3(uVar4,uVar10);
      uVar3 = __mulsf3(uVar3,uVar4);
      uVar2 = __addsf3(uVar2,uVar3);
      uVar3 = __addsf3(uVar13,uVar2);
      uVar1 = __subsf3(uVar3,uVar1);
      uVar3 = __mulsf3(uVar1,uVar2);
      iVar12 = __aeabi_fcmplt(uVar3,0);
      if (iVar12 == 0) goto LAB_0017575c;
      uVar1 = __subsf3(uVar2,uVar1);
      uVar1 = __divsf3(uVar2,uVar1);
      if (!param_3) {
        iVar12 = __aeabi_fcmpgt(uVar1,local_68);
        if (iVar12 != 0) goto LAB_00175908;
        goto LAB_0017575c;
      }
      iVar12 = __aeabi_fcmplt();
      if (iVar12 == 0) goto LAB_0017575c;
LAB_00175908:
      uVar2 = __subsf3(uVar8,uVar10);
      uVar2 = __mulsf3(uVar1,uVar2);
      __addsf3(uVar2,uVar10);
      uVar2 = __subsf3(uVar14,uVar9);
      uVar2 = __mulsf3(uVar1,uVar2);
      __addsf3(uVar2,uVar9);
      piVar11 = (int *)*piVar11;
      local_88 = (int *)(*(int *)(*(int *)(iVar6 + 4) + 0xc) + 0x18);
      local_68 = uVar1;
    } while (piVar11 != local_88);
LAB_00175950:
    iVar6 = __aeabi_fcmplt(local_68,0x40000000);
    bVar16 = iVar6 != 0;
  }
  if ((bVar16) && (param_3)) {
    iVar6 = sys::gfx::Gfx::parent(*(Gfx **)(this + 8));
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
                    /* WARNING: Subroutine does not return */
    operator_new(0x8c);
  }
  iVar6 = __aeabi_fcmpgt(local_68,0xbf800000);
  if ((iVar6 == 0) || (param_3)) {
    return 0;
  }
  iVar6 = sys::gfx::Gfx::parent(*(Gfx **)(this + 8));
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
                    /* WARNING: Subroutine does not return */
  operator_new(0x8c);
}



/* 0x00165f24 game::Spider::tick */

/* game::Spider::tick(float) */

void __thiscall game::Spider::tick(Spider *this,float param_1)

{
  sys::gfx::GfxSprite::animTick(*(GfxSprite **)(this + 8),param_1);
  Bug::tick((Bug *)this,param_1);
  return;
}



/* 0x00165f3c game::Spider::destroy */

/* game::Spider::destroy(game::Flame*) */

void __thiscall game::Spider::destroy(Spider *this,Flame *param_1)

{
  int extraout_r1;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [28];
  
  if (this[0x20] != (Spider)0x0) {
    return;
  }
  Bug::destroy((Flame *)this);
  if (param_1 != (Flame *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_new(0x2c);
  }
  __subsf3(*(undefined4 *)(*(int *)(this + 0x18) + 0x30),
           *(undefined4 *)(*(int *)(this + 0x18) + 0x58));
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
    sys::audio::Sound::Play("audio/sfx/spider_death1.wav",1.0);
  }
  else if (extraout_r1 == 1) {
    sys::audio::Sound::Play("audio/sfx/spider_death2.wav",1.0);
  }
  else {
    sys::audio::Sound::Play("audio/sfx/spider_death3.wav",1.0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_40,"particles/white_explosion.psi",auStack_48);
}


