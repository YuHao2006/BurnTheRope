/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x0016643c game::Waterbug::~Waterbug */

/* game::Waterbug::~Waterbug() */

Waterbug * __thiscall game::Waterbug::~Waterbug(Waterbug *this)

{
  *(undefined ***)this = &PTR__Waterbug_1_002418b0;
  Bug::~Bug((Bug *)this);
  return this;
}



/* 0x00166460 game::Waterbug::~Waterbug */

/* game::Waterbug::~Waterbug() */

void __thiscall game::Waterbug::~Waterbug(Waterbug *this)

{
  ~Waterbug(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00166474 game::Waterbug::destroy */

/* game::Waterbug::destroy(game::Flame*) */

void game::Waterbug::destroy(Flame *param_1)

{
  undefined1 auStack_44 [8];
  undefined1 auStack_3c [24];
  
  if (param_1[0x20] == (Flame)0x0) {
    param_1[0x20] = (Flame)0x1;
    sys::gfx::GfxSprite::playAnim(*(GfxSprite **)(param_1 + 8),2);
    sys::audio::Sound::Play("audio/sfx/waterbug_death.wav",1.0);
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_3c,"particles/water_splash.psi",auStack_44,
                 Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance);
  }
  return;
}



/* 0x00166624 game::Waterbug::Waterbug */

/* game::Waterbug::Waterbug(char const*, math::TVector<float, 2> const&, sys::gfx::Gfx*) */

void __thiscall game::Waterbug::Waterbug(Waterbug *this,char *param_1,TVector *param_2,Gfx *param_3)

{
  undefined1 auStack_3c [8];
  undefined1 auStack_34 [16];
  
  Bug::Bug((Bug *)this,param_1,param_2);
  *(undefined4 *)(this + 0x30) = 6;
  *(undefined ***)this = &PTR__Waterbug_1_002418b0;
  *(Gfx **)(this + 0x3c) = param_3;
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_34,"gfx/waterbug",auStack_3c);
}



/* 0x0016682c game::Waterbug::tick */

/* game::Waterbug::tick(float) */

void __thiscall game::Waterbug::tick(Waterbug *this,float param_1)

{
  sys::gfx::GfxSprite::animTick(*(GfxSprite **)(this + 8),param_1);
  Bug::tick((Bug *)this,param_1);
  return;
}


