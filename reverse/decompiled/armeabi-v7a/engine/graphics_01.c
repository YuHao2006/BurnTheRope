/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x000ae964 sys::gfx::GfxManager::~GfxManager */

/* sys::gfx::GfxManager::~GfxManager() */

GfxManager * __thiscall sys::gfx::GfxManager::~GfxManager(GfxManager *this)

{
  GfxManager *pGVar1;
  GfxManager *pGVar2;
  GfxManager *pGVar3;
  
  *(undefined ***)this = &PTR_InitStatics_1_00235900;
  pGVar1 = this + 0x74;
  pGVar2 = *(GfxManager **)pGVar1;
  if (*(GfxManager **)pGVar1 != pGVar1) {
    while( true ) {
      pGVar3 = *(GfxManager **)pGVar2;
      operator_delete(pGVar2);
      if (pGVar3 == pGVar1) break;
      pGVar2 = pGVar3;
    }
  }
  *(undefined ***)(this + 4) = &PTR__GfxBatchRenderer_1_00235e98;
  GfxBatchRenderer::TransparentSorter::~TransparentSorter((TransparentSorter *)(this + 0xc));
  *(undefined ***)(this + 4) = &PTR__RefObj_1_002356e8;
  return this;
}



/* 0x000aeb2c sys::gfx::GfxManager::~GfxManager */

/* sys::gfx::GfxManager::~GfxManager() */

GfxManager * __thiscall sys::gfx::GfxManager::~GfxManager(GfxManager *this)

{
  GfxManager *pGVar1;
  GfxManager *pGVar2;
  GfxManager *pGVar3;
  
  *(undefined ***)this = &PTR_InitStatics_1_00235900;
  pGVar1 = this + 0x74;
  pGVar2 = *(GfxManager **)pGVar1;
  if (*(GfxManager **)pGVar1 != pGVar1) {
    while( true ) {
      pGVar3 = *(GfxManager **)pGVar2;
      operator_delete(pGVar2);
      if (pGVar3 == pGVar1) break;
      pGVar2 = pGVar3;
    }
  }
  *(undefined ***)(this + 4) = &PTR__GfxBatchRenderer_1_00235e98;
  GfxBatchRenderer::TransparentSorter::~TransparentSorter((TransparentSorter *)(this + 0xc));
  *(undefined ***)(this + 4) = &PTR__RefObj_1_002356e8;
  operator_delete(this);
  return this;
}



/* 0x000c36f8 sys::gfx::Gfx::Red */

/* sys::gfx::Gfx::Red() const */

Gfx __thiscall sys::gfx::Gfx::Red(Gfx *this)

{
  return this[0x58];
}



/* 0x000c3700 sys::gfx::Gfx::Green */

/* sys::gfx::Gfx::Green() const */

Gfx __thiscall sys::gfx::Gfx::Green(Gfx *this)

{
  return this[0x59];
}



/* 0x000c3708 sys::gfx::Gfx::Blue */

/* sys::gfx::Gfx::Blue() const */

Gfx __thiscall sys::gfx::Gfx::Blue(Gfx *this)

{
  return this[0x5a];
}



/* 0x000c3710 sys::gfx::Gfx::Alpha */

/* sys::gfx::Gfx::Alpha() const */

Gfx __thiscall sys::gfx::Gfx::Alpha(Gfx *this)

{
  return this[0x5b];
}



/* 0x000c3718 sys::gfx::Gfx::Render */

/* sys::gfx::Gfx::Render() */

void sys::gfx::Gfx::Render(void)

{
  return;
}



/* 0x000c3730 sys::gfx::AENested::setText */

/* sys::gfx::AENested::setText(std::string const&, std::wstring const&,
   sys::Ref<sys::gfx::ResourceFont>, sys::gfx::GfxSprite::SpriteColor const&, int) */

void sys::gfx::AENested::setText(void)

{
  return;
}



/* 0x000c3734 sys::gfx::AENested::tick */

/* sys::gfx::AENested::tick(float, float) */

void sys::gfx::AENested::tick(float param_1,float param_2)

{
  return;
}



/* 0x000c3738 sys::gfx::AENested::setTime */

/* sys::gfx::AENested::setTime(float) */

void sys::gfx::AENested::setTime(float param_1)

{
  return;
}



/* 0x000c373c sys::gfx::AECompWrap::setTime */

/* sys::gfx::AECompWrap::setTime(float) */

void __thiscall sys::gfx::AECompWrap::setTime(AECompWrap *this,float param_1)

{
  undefined4 in_r1;
  
  *(undefined4 *)(this + 0x30) = in_r1;
  return;
}



/* 0x000c3740 sys::gfx::AEAnim::Width */

/* sys::gfx::AEAnim::Width() const */

undefined4 __thiscall sys::gfx::AEAnim::Width(AEAnim *this)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int *)(this + 0xa8) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(*(int *)(this + 0xa8) + 0x1c) + 0x10);
  }
  return uVar1;
}



/* 0x000c374c sys::gfx::AEAnim::Height */

/* sys::gfx::AEAnim::Height() const */

undefined4 __thiscall sys::gfx::AEAnim::Height(AEAnim *this)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int *)(this + 0xa8) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(*(int *)(this + 0xa8) + 0x1c) + 0x14);
  }
  return uVar1;
}



/* 0x000c385c sys::gfx::AEAnim::duration */

/* sys::gfx::AEAnim::duration() */

undefined4 __thiscall sys::gfx::AEAnim::duration(AEAnim *this)

{
  if (*(int *)(this + 0xa8) == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(*(int *)(this + 0xa8) + 0x1c) + 0x20);
}



/* 0x000c386c sys::gfx::AEAnim::setTime */

/* sys::gfx::AEAnim::setTime(float) */

float sys::gfx::AEAnim::setTime(float param_1)

{
  int in_r0;
  
  if (*(int **)(in_r0 + 0xa8) != (int *)0x0) {
    param_1 = (float)(**(code **)(**(int **)(in_r0 + 0xa8) + 0x10))();
  }
  return param_1;
}



/* 0x000c387c sys::gfx::AEAnim::queueAnimation */

/* sys::gfx::AEAnim::queueAnimation(int) */

void __thiscall sys::gfx::AEAnim::queueAnimation(AEAnim *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(*(int *)(this + 0xa4) + 0x14) - *(int *)(*(int *)(this + 0xa4) + 0x10) >> 2 <=
      param_1) {
    return;
  }
  pvVar1 = operator_new(0xc);
  if (pvVar1 != (void *)0xfffffff8) {
    *(int *)((int)pvVar1 + 8) = param_1;
  }
  FUN_001c8e28(pvVar1,this + 0xac);
  return;
}



/* 0x000c38b0 sys::gfx::AEAnim::queueAnimation */

/* sys::gfx::AEAnim::queueAnimation(std::string const&) */

void __thiscall sys::gfx::AEAnim::queueAnimation(AEAnim *this,string *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  size_t __n;
  uint uVar7;
  void *__s2;
  
  piVar6 = *(int **)(*(int *)(this + 0xa4) + 0x10);
  iVar1 = *(int *)(*(int *)(this + 0xa4) + 0x14) - (int)piVar6 >> 2;
  if (iVar1 == 0) {
    return;
  }
  __s2 = *(void **)param_1;
  uVar7 = iVar1 - 1U & 7;
  __n = *(size_t *)((int)__s2 + -0xc);
  if ((*(size_t *)((int)*(void **)(*piVar6 + 8) + -0xc) != __n) ||
     (iVar5 = memcmp(*(void **)(*piVar6 + 8),__s2,__n), iVar3 = 0, iVar5 != 0)) {
    iVar5 = 1;
    if (iVar1 == 1) {
      return;
    }
    if (uVar7 != 0) {
      if (uVar7 != 1) {
        if (uVar7 != 2) {
          if (uVar7 != 3) {
            if (uVar7 != 4) {
              if (uVar7 != 5) {
                if (uVar7 != 6) {
                  piVar6 = piVar6 + 1;
                  if ((*(size_t *)((int)*(void **)(*piVar6 + 8) + -0xc) == __n) &&
                     (iVar3 = memcmp(*(void **)(*piVar6 + 8),__s2,__n), iVar3 == 0)) {
                    queueAnimation(this,1);
                    return;
                  }
                  iVar5 = 2;
                }
                piVar6 = piVar6 + 1;
                if ((*(size_t *)((int)*(void **)(*piVar6 + 8) + -0xc) == __n) &&
                   (iVar3 = memcmp(*(void **)(*piVar6 + 8),__s2,__n), iVar3 == 0)) {
                  queueAnimation(this,iVar5);
                  return;
                }
                iVar5 = iVar5 + 1;
              }
              piVar6 = piVar6 + 1;
              if ((*(size_t *)((int)*(void **)(*piVar6 + 8) + -0xc) == __n) &&
                 (iVar3 = memcmp(*(void **)(*piVar6 + 8),__s2,__n), iVar3 == 0)) {
                queueAnimation(this,iVar5);
                return;
              }
              iVar5 = iVar5 + 1;
            }
            piVar6 = piVar6 + 1;
            if ((*(size_t *)((int)*(void **)(*piVar6 + 8) + -0xc) == __n) &&
               (iVar3 = memcmp(*(void **)(*piVar6 + 8),__s2,__n), iVar3 == 0)) {
              queueAnimation(this,iVar5);
              return;
            }
            iVar5 = iVar5 + 1;
          }
          piVar6 = piVar6 + 1;
          if ((*(size_t *)((int)*(void **)(*piVar6 + 8) + -0xc) == __n) &&
             (iVar4 = memcmp(*(void **)(*piVar6 + 8),__s2,__n), iVar3 = iVar5, iVar4 == 0))
          goto LAB_000d3a2c;
          iVar5 = iVar5 + 1;
        }
        piVar6 = piVar6 + 1;
        if ((*(size_t *)((int)*(void **)(*piVar6 + 8) + -0xc) == __n) &&
           (iVar4 = memcmp(*(void **)(*piVar6 + 8),__s2,__n), iVar3 = iVar5, iVar4 == 0))
        goto LAB_000d3a2c;
        iVar5 = iVar5 + 1;
      }
      piVar6 = piVar6 + 1;
      if ((*(size_t *)((int)*(void **)(*piVar6 + 8) + -0xc) == __n) &&
         (iVar4 = memcmp(*(void **)(*piVar6 + 8),__s2,__n), iVar3 = iVar5, iVar4 == 0))
      goto LAB_000d3a2c;
      iVar5 = iVar5 + 1;
      if (iVar5 == iVar1) {
        return;
      }
    }
    while ((*(size_t *)((int)*(void **)(piVar6[1] + 8) + -0xc) != __n ||
           (iVar4 = memcmp(*(void **)(piVar6[1] + 8),__s2,__n), iVar3 = iVar5, iVar4 != 0))) {
      if ((*(size_t *)((int)*(void **)(piVar6[2] + 8) + -0xc) == __n) &&
         (iVar4 = memcmp(*(void **)(piVar6[2] + 8),__s2,__n), iVar3 = iVar5 + 1, iVar4 == 0)) break;
      if ((*(size_t *)((int)*(void **)(piVar6[3] + 8) + -0xc) == __n) &&
         (iVar4 = memcmp(*(void **)(piVar6[3] + 8),__s2,__n), iVar3 = iVar5 + 2, iVar4 == 0)) break;
      if ((*(size_t *)((int)*(void **)(piVar6[4] + 8) + -0xc) == __n) &&
         (iVar4 = memcmp(*(void **)(piVar6[4] + 8),__s2,__n), iVar3 = iVar5 + 3, iVar4 == 0)) break;
      if ((*(size_t *)((int)*(void **)(piVar6[5] + 8) + -0xc) == __n) &&
         (iVar4 = memcmp(*(void **)(piVar6[5] + 8),__s2,__n), iVar3 = iVar5 + 4, iVar4 == 0)) break;
      if ((*(size_t *)((int)*(void **)(piVar6[6] + 8) + -0xc) == __n) &&
         (iVar4 = memcmp(*(void **)(piVar6[6] + 8),__s2,__n), iVar3 = iVar5 + 5, iVar4 == 0)) break;
      if ((*(size_t *)((int)*(void **)(piVar6[7] + 8) + -0xc) == __n) &&
         (iVar4 = memcmp(*(void **)(piVar6[7] + 8),__s2,__n), iVar3 = iVar5 + 6, iVar4 == 0)) break;
      piVar2 = piVar6 + 8;
      piVar6 = piVar6 + 8;
      if ((*(size_t *)((int)*(void **)(*piVar2 + 8) + -0xc) == __n) &&
         (iVar4 = memcmp(*(void **)(*piVar2 + 8),__s2,__n), iVar3 = iVar5 + 7, iVar4 == 0)) break;
      iVar5 = iVar5 + 8;
      if (iVar5 == iVar1) {
        return;
      }
    }
  }
LAB_000d3a2c:
  queueAnimation(this,iVar3);
  return;
}



/* 0x000c3b58 sys::gfx::AEAnim::centered */

/* sys::gfx::AEAnim::centered() const */

undefined1 __thiscall sys::gfx::AEAnim::centered(AEAnim *this)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  if (*(int *)(this + 0xa8) != 0) {
    uVar1 = *(undefined1 *)(*(int *)(*(int *)(this + 0xa8) + 0x1c) + 0x24);
  }
  return uVar1;
}



/* 0x000c3b68 sys::gfx::AEAnim::animationID */

/* sys::gfx::AEAnim::animationID() const */

undefined4 __thiscall sys::gfx::AEAnim::animationID(AEAnim *this)

{
  if (*(int *)(this + 0xa8) == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*(int *)(*(int *)(this + 0xa8) + 0x1c) + 0x18);
}



/* 0x000c3b7c sys::gfx::AEAnim::playing */

/* sys::gfx::AEAnim::playing() const */

undefined1 __thiscall sys::gfx::AEAnim::playing(AEAnim *this)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  if (*(int *)(this + 0xa8) != 0) {
    uVar1 = *(undefined1 *)(*(int *)(this + 0xa8) + 0x2c);
  }
  return uVar1;
}



/* 0x000c3b88 sys::gfx::AECompWrap::SetPriority */

/* sys::gfx::AECompWrap::SetPriority(unsigned int, bool) */

void __thiscall sys::gfx::AECompWrap::SetPriority(AECompWrap *this,uint param_1,bool param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar6;
  int *piVar5;
  uint in_fpscr;
  undefined4 uVar7;
  
  piVar3 = *(int **)(this + 0x24);
  piVar5 = *(int **)(this + 0x20);
  if (*(int **)(this + 0x20) != piVar3) {
    do {
      while( true ) {
        piVar6 = piVar5 + 1;
        iVar4 = *piVar5;
        if ((iVar4 != 0) &&
           ((iVar1 = *(int *)(*(int *)(iVar4 + 0x10) + 0x1c), iVar1 == 1 || (iVar1 == 3)))) break;
LAB_000d3b9e:
        piVar5 = piVar6;
        if (piVar3 == piVar6) {
          return;
        }
      }
      piVar2 = *(int **)(iVar4 + 0x14);
      if (piVar2 == (int *)0x0) goto LAB_000d3b9e;
      uVar7 = VectorUnsignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
      (**(code **)(*piVar2 + 0xc))(piVar2,uVar7);
      (**(code **)(**(int **)(*piVar5 + 0x14) + 0x10))(*(int **)(*piVar5 + 0x14),param_2);
      piVar3 = *(int **)(this + 0x24);
      param_1 = param_1 + 1;
      piVar5 = piVar6;
    } while (piVar3 != piVar6);
  }
  return;
}



/* 0x000c3be8 sys::gfx::AECompWrap::indices */

/* sys::gfx::AECompWrap::indices(std::string const&, int&, sys::gfx::AENested**) */

void __thiscall
sys::gfx::AECompWrap::indices(AECompWrap *this,string *param_1,int *param_2,AENested **param_3)

{
  void *__s1;
  size_t __n;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *param_2;
  *param_2 = 0;
  if (0 < iVar3) {
    iVar1 = *(int *)(this + 0x20);
    if (*(int *)(this + 0x24) - iVar1 < 4) {
      return;
    }
    iVar4 = 0;
    iVar2 = 0;
    do {
      iVar1 = *(int *)(iVar1 + iVar2 * 4);
      if (iVar1 != 0) {
        __s1 = *(void **)(*(int *)(iVar1 + 0x10) + 8);
        __n = *(size_t *)((int)__s1 + -0xc);
        if ((__n == *(size_t *)((int)*(void **)param_1 + -0xc)) &&
           (iVar1 = memcmp(__s1,*(void **)param_1,__n), iVar1 == 0)) {
          *param_2 = iVar4 + 1;
          param_3[iVar4] = *(AENested **)(*(int *)(this + 0x20) + iVar2 * 4);
          iVar4 = *param_2;
        }
      }
      iVar2 = iVar2 + 1;
    } while ((iVar4 < iVar3) &&
            (iVar1 = *(int *)(this + 0x20), iVar2 < *(int *)(this + 0x24) - iVar1 >> 2));
  }
  return;
}



/* 0x000c3dc8 sys::gfx::AENested::~AENested */

/* sys::gfx::AENested::~AENested() */

AENested * __thiscall sys::gfx::AENested::~AENested(AENested *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x14);
  *(undefined ***)this = &PTR__AENested_1_00235d68;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(this + 0x14))[1] == 0) {
      (**(code **)(**(int **)(this + 0x14) + 4))();
    }
    *(undefined4 *)(this + 0x14) = 0;
  }
  iVar1 = *(int *)(this + 0x10);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(this + 0x10))[1] == 0) {
      (**(code **)(**(int **)(this + 0x10) + 4))();
    }
    *(undefined4 *)(this + 0x10) = 0;
  }
  *(undefined ***)this = &PTR__RefObj_1_002356e8;
  return this;
}



/* 0x000c3e48 sys::gfx::AETextWrap::~AETextWrap */

/* sys::gfx::AETextWrap::~AETextWrap() */

AETextWrap * __thiscall sys::gfx::AETextWrap::~AETextWrap(AETextWrap *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x14);
  *(undefined ***)this = &PTR__AENested_1_00235d68;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(this + 0x14))[1] == 0) {
      (**(code **)(**(int **)(this + 0x14) + 4))();
    }
    *(undefined4 *)(this + 0x14) = 0;
  }
  iVar1 = *(int *)(this + 0x10);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(this + 0x10))[1] == 0) {
      (**(code **)(**(int **)(this + 0x10) + 4))();
    }
    *(undefined4 *)(this + 0x10) = 0;
  }
  *(undefined ***)this = &PTR__RefObj_1_002356e8;
  return this;
}



/* 0x000c3ec8 sys::gfx::AENested::~AENested */

/* sys::gfx::AENested::~AENested() */

AENested * __thiscall sys::gfx::AENested::~AENested(AENested *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x14);
  *(undefined ***)this = &PTR__AENested_1_00235d68;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(this + 0x14))[1] == 0) {
      (**(code **)(**(int **)(this + 0x14) + 4))();
    }
    *(undefined4 *)(this + 0x14) = 0;
  }
  iVar1 = *(int *)(this + 0x10);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(this + 0x10))[1] == 0) {
      (**(code **)(**(int **)(this + 0x10) + 4))();
    }
    *(undefined4 *)(this + 0x10) = 0;
  }
  *(undefined ***)this = &PTR__RefObj_1_002356e8;
  operator_delete(this);
  return this;
}



/* 0x000c3f50 sys::gfx::AETextWrap::~AETextWrap */

/* sys::gfx::AETextWrap::~AETextWrap() */

AETextWrap * __thiscall sys::gfx::AETextWrap::~AETextWrap(AETextWrap *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x14);
  *(undefined ***)this = &PTR__AENested_1_00235d68;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(this + 0x14))[1] == 0) {
      (**(code **)(**(int **)(this + 0x14) + 4))();
    }
    *(undefined4 *)(this + 0x14) = 0;
  }
  iVar1 = *(int *)(this + 0x10);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(this + 0x10))[1] == 0) {
      (**(code **)(**(int **)(this + 0x10) + 4))();
    }
    *(undefined4 *)(this + 0x10) = 0;
  }
  *(undefined ***)this = &PTR__RefObj_1_002356e8;
  operator_delete(this);
  return this;
}



/* 0x000c3ffc sys::gfx::AEAnim::setText */

/* sys::gfx::AEAnim::setText(std::string const&, std::wstring const&,
   sys::Ref<sys::gfx::ResourceFont>, sys::gfx::GfxSprite::SpriteColor const&, int) */

void sys::gfx::AEAnim::setText(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  if ((int *)param_1[0x2a] != (int *)0x0) {
    param_4 = (int *)*param_4;
    pcVar2 = *(code **)(*(int *)param_1[0x2a] + 8);
    if (param_4 != (int *)0x0) {
      param_4[1] = param_4[1] + 1;
    }
    (*pcVar2)();
    if (param_4 != (int *)0x0) {
      iVar1 = param_4[1];
      param_4[1] = iVar1 + -1;
      if (iVar1 + -1 == 0) {
        (**(code **)(*param_4 + 4))();
      }
    }
    uVar3 = VectorFloatToUnsigned(param_1[0x1b],3);
    (**(code **)(*param_1 + 0x3c))(param_1,uVar3);
  }
  return;
}



/* 0x000c405c sys::gfx::AECompWrap::setText */

/* sys::gfx::AECompWrap::setText(std::string const&, std::wstring const&,
   sys::Ref<sys::gfx::ResourceFont>, sys::gfx::GfxSprite::SpriteColor const&, int) */

void __thiscall
sys::gfx::AECompWrap::setText
          (AECompWrap *this,string *param_1,undefined4 param_2,undefined4 *param_4,
          undefined4 param_5,undefined4 param_6)

{
  AENested *pAVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int local_70;
  int *local_6c;
  AENested *local_68 [17];
  
  local_70 = 0x10;
  indices(this,param_1,&local_70,local_68);
  if (0 < local_70) {
    iVar3 = 0;
    iVar2 = local_70;
    do {
      pAVar1 = local_68[iVar3];
      if (pAVar1 != (AENested *)0x0) {
        local_6c = (int *)*param_4;
        pcVar4 = *(code **)(*(int *)pAVar1 + 8);
        if (local_6c != (int *)0x0) {
          local_6c[1] = local_6c[1] + 1;
        }
        (*pcVar4)(pAVar1,param_1,param_2,&local_6c,param_5,param_6);
        if (local_6c != (int *)0x0) {
          iVar2 = local_6c[1];
          local_6c[1] = iVar2 + -1;
          if (iVar2 + -1 == 0) {
            (**(code **)(*local_6c + 4))();
          }
        }
        iVar2 = local_70;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  return;
}



/* 0x000c40e0 sys::gfx::AETextWrap::setText */

/* sys::gfx::AETextWrap::setText(std::string const&, std::wstring const&,
   sys::Ref<sys::gfx::ResourceFont>, sys::gfx::GfxSprite::SpriteColor const&, int) */

void __thiscall
sys::gfx::AETextWrap::setText
          (AETextWrap *this,undefined4 param_2_00,undefined4 param_2,undefined4 *param_4,
          undefined1 *param_5,int param_6)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  Text *pTVar4;
  undefined4 uVar5;
  int iVar6;
  code *pcVar7;
  int *piVar8;
  int *local_28;
  int *local_24 [2];
  
  local_28 = (int *)*param_4;
  if (local_28 == (int *)0x0) {
    if (*(int *)(this + 0x14) == 0) {
      local_24[0] = (int *)0x0;
      goto LAB_000d4112;
    }
    piVar8 = *(int **)(*(int *)(this + 0x14) + 0x100);
    if (piVar8 != (int *)0x0) {
      iVar6 = piVar8[1];
      piVar8[1] = iVar6 + 1;
      local_28 = piVar8;
      if (iVar6 + 1 == 0) {
        (**(code **)(*piVar8 + 4))();
      }
    }
LAB_000d4102:
    if (param_6 < 0) {
      param_6 = *(int *)(this + 0x18);
    }
    local_24[0] = piVar8;
    if (piVar8 == (int *)0x0) goto LAB_000d4112;
  }
  else {
    local_28[1] = local_28[1] + 1;
    piVar8 = local_28;
    if (*(int *)(this + 0x14) != 0) goto LAB_000d4102;
    local_24[0] = local_28;
  }
  local_24[0][1] = local_24[0][1] + 1;
LAB_000d4112:
  pTVar4 = operator_new(0x160);
  Text::Text(pTVar4,local_24,param_2,0x10,0,0,0x3f800000);
  iVar6 = *(int *)(this + 0x14);
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + -1;
    if ((*(int **)(this + 0x14))[1] == 0) {
      (**(code **)(**(int **)(this + 0x14) + 4))();
    }
  }
  *(Text **)(this + 0x14) = pTVar4;
  if (pTVar4 != (Text *)0x0) {
    *(int *)(pTVar4 + 4) = *(int *)(pTVar4 + 4) + 1;
  }
  if ((local_24[0] != (int *)0x0) &&
     (iVar6 = local_24[0][1], local_24[0][1] = iVar6 + -1, iVar6 + -1 == 0)) {
    (**(code **)(*local_24[0] + 4))();
  }
  piVar8 = *(int **)(this + 0x14);
  *(int *)(this + 0x18) = param_6;
  uVar3 = *param_5;
  uVar1 = param_5[1];
  uVar2 = param_5[2];
  pcVar7 = *(code **)(*piVar8 + 0x14);
  uVar5 = (**(code **)(*piVar8 + 0x24))(piVar8);
  (*pcVar7)(piVar8,uVar3,uVar1,uVar2,uVar5);
  if ((local_28 != (int *)0x0) && (iVar6 = local_28[1], local_28[1] = iVar6 + -1, iVar6 + -1 == 0))
  {
    (**(code **)(*local_28 + 4))();
  }
  return;
}



/* 0x000c423c sys::gfx::AEAnim::~AEAnim */

/* sys::gfx::AEAnim::~AEAnim() */

AEAnim * __thiscall sys::gfx::AEAnim::~AEAnim(AEAnim *this)

{
  AEAnim *pAVar1;
  AEAnim *pAVar2;
  int iVar3;
  AEAnim *pAVar4;
  
  *(undefined ***)this = &PTR__AEAnim_1_00235df0;
  *(undefined ***)(this + 0xb4) = &PTR__MsgListener_1_002352f0;
  MsgListener::StopAllListening((MsgListener *)(this + 0xb4));
  pAVar1 = this + 0xb8;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  pAVar2 = *(AEAnim **)pAVar1;
  if (pAVar1 != *(AEAnim **)pAVar1) {
    while( true ) {
      pAVar4 = *(AEAnim **)pAVar2;
      operator_delete(pAVar2);
      if (pAVar1 == pAVar4) break;
      pAVar2 = pAVar4;
    }
  }
  pAVar1 = this + 0xac;
  pAVar2 = *(AEAnim **)pAVar1;
  if (*(AEAnim **)pAVar1 != pAVar1) {
    while( true ) {
      pAVar4 = *(AEAnim **)pAVar2;
      operator_delete(pAVar2);
      if (pAVar4 == pAVar1) break;
      pAVar2 = pAVar4;
    }
  }
  iVar3 = *(int *)(this + 0xa8);
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
    if ((*(int **)(this + 0xa8))[1] == 0) {
      (**(code **)(**(int **)(this + 0xa8) + 4))();
    }
    *(undefined4 *)(this + 0xa8) = 0;
  }
  iVar3 = *(int *)(this + 0xa4);
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
    if ((*(int **)(this + 0xa4))[1] == 0) {
      (**(code **)(**(int **)(this + 0xa4) + 4))();
    }
    *(undefined4 *)(this + 0xa4) = 0;
  }
  Gfx::~Gfx((Gfx *)this);
  return this;
}



/* 0x000c4344 sys::gfx::AEAnim::~AEAnim */

/* sys::gfx::AEAnim::~AEAnim() */

AEAnim * __thiscall sys::gfx::AEAnim::~AEAnim(AEAnim *this)

{
  ~AEAnim(this);
  operator_delete(this);
  return this;
}



/* 0x000c46c0 sys::gfx::AECompWrap::~AECompWrap */

/* sys::gfx::AECompWrap::~AECompWrap() */

AECompWrap * __thiscall sys::gfx::AECompWrap::~AECompWrap(AECompWrap *this)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  
  piVar2 = *(int **)(this + 0x20);
  piVar6 = *(int **)(this + 0x24);
  *(undefined ***)this = &PTR__AECompWrap_1_00235dd0;
  if (piVar2 != piVar6) {
    piVar4 = piVar2 + 1;
    iVar1 = *piVar2;
    uVar5 = ((int)piVar6 + (-4 - (int)piVar2) & 0xfU) >> 2;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
      if (((int *)*piVar2)[1] == 0) {
        (**(code **)(*(int *)*piVar2 + 4))();
      }
      *piVar2 = 0;
    }
    if (piVar6 != piVar4) {
      if (uVar5 == 0) goto LAB_000d475e;
      if (uVar5 != 1) {
        piVar3 = piVar4;
        if (uVar5 != 2) {
          piVar3 = piVar2 + 2;
          iVar1 = *piVar4;
          if (iVar1 != 0) {
            *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
            if (((int *)piVar2[1])[1] == 0) {
              (**(code **)(*(int *)piVar2[1] + 4))();
            }
            piVar2[1] = 0;
          }
        }
        piVar4 = piVar3 + 1;
        iVar1 = *piVar3;
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
          if (((int *)*piVar3)[1] == 0) {
            (**(code **)(*(int *)*piVar3 + 4))();
          }
          *piVar3 = 0;
        }
      }
      iVar1 = *piVar4;
      piVar4 = piVar4 + 1;
      while( true ) {
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
          if (((int *)piVar4[-1])[1] == 0) {
            (**(code **)(*(int *)piVar4[-1] + 4))();
          }
          piVar4[-1] = 0;
        }
        if (piVar6 == piVar4) break;
LAB_000d475e:
        iVar1 = *piVar4;
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
          if (((int *)*piVar4)[1] == 0) {
            (**(code **)(*(int *)*piVar4 + 4))();
          }
          *piVar4 = 0;
        }
        iVar1 = piVar4[1];
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
          if (((int *)piVar4[1])[1] == 0) {
            (**(code **)(*(int *)piVar4[1] + 4))();
          }
          piVar4[1] = 0;
        }
        iVar1 = piVar4[2];
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
          if (((int *)piVar4[2])[1] == 0) {
            (**(code **)(*(int *)piVar4[2] + 4))();
          }
          piVar4[2] = 0;
        }
        iVar1 = piVar4[3];
        piVar4 = piVar4 + 4;
      }
    }
    piVar2 = *(int **)(this + 0x20);
  }
  if (piVar2 != (int *)0x0) {
    operator_delete(piVar2);
  }
  iVar1 = *(int *)(this + 0x1c);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(this + 0x1c))[1] == 0) {
      (**(code **)(**(int **)(this + 0x1c) + 4))();
    }
    *(undefined4 *)(this + 0x1c) = 0;
  }
  iVar1 = *(int *)(this + 0x14);
  *(undefined ***)this = &PTR__AENested_1_00235d68;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(this + 0x14))[1] == 0) {
      (**(code **)(**(int **)(this + 0x14) + 4))();
    }
    *(undefined4 *)(this + 0x14) = 0;
  }
  iVar1 = *(int *)(this + 0x10);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(this + 0x10))[1] == 0) {
      (**(code **)(**(int **)(this + 0x10) + 4))();
    }
    *(undefined4 *)(this + 0x10) = 0;
  }
  *(undefined ***)this = &PTR__RefObj_1_002356e8;
  return this;
}



/* 0x000c48c0 sys::gfx::AECompWrap::~AECompWrap */

/* sys::gfx::AECompWrap::~AECompWrap() */

AECompWrap * __thiscall sys::gfx::AECompWrap::~AECompWrap(AECompWrap *this)

{
  ~AECompWrap(this);
  operator_delete(this);
  return this;
}



/* 0x000c4fcc sys::gfx::AECompWrap::tween<sys::res::Mask,sys::res::AEDataRect> */

/* sys::res::AEDataRect sys::gfx::AECompWrap::tween<sys::res::Mask,
   sys::res::AEDataRect>(sys::res::AELayer*) */

AELayer * sys::gfx::AECompWrap::tween<sys::res::Mask,sys::res::AEDataRect>(AELayer *param_1)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  int in_r1;
  uint uVar4;
  int in_r2;
  float *pfVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined4 local_24 [2];
  
  local_24[0] = res::KeyFrame<(sys::res::KeyType)5,sys::res::AEDataRect>::key_;
  piVar2 = (int *)std::
                  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                  ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                                *)(in_r2 + 0x2c),(KeyType *)local_24);
  uVar3 = piVar2[1] - *piVar2 >> 2;
  if (uVar3 != 0) {
    fVar16 = *(float *)(in_r1 + 0x30);
    uVar4 = 1;
    piVar2 = (int *)(*piVar2 + -4);
    do {
      pfVar5 = (float *)piVar2[1];
      fVar17 = *pfVar5;
      if (fVar17 <= fVar16) {
        if (uVar3 - 1 <= uVar4 - 1) {
          *(undefined ***)param_1 = &PTR__AEDataType_1_00235d58;
          *(float *)(param_1 + 4) = pfVar5[2];
          *(undefined ***)param_1 = &PTR__AEDataRect_1_00238430;
          *(float *)(param_1 + 8) = pfVar5[3];
          *(float *)(param_1 + 0xc) = pfVar5[4];
          *(float *)(param_1 + 0x10) = pfVar5[5];
          *(float *)(param_1 + 0x14) = pfVar5[6];
          return param_1;
        }
        pfVar6 = (float *)piVar2[2];
        fVar15 = *pfVar6;
        if (fVar16 < fVar15) {
          if (pfVar5[2] == 0.0) {
            fVar7 = pfVar5[3];
            fVar17 = pfVar5[4];
            fVar16 = pfVar5[5];
            fVar15 = pfVar5[6];
            *(undefined4 *)(param_1 + 4) = 0;
            *(float *)(param_1 + 8) = fVar7;
            *(float *)(param_1 + 0xc) = fVar17;
            *(float *)(param_1 + 0x10) = fVar16;
            *(float *)(param_1 + 0x14) = fVar15;
            *(undefined ***)param_1 = &PTR__AEDataRect_1_00238430;
            return param_1;
          }
          if (pfVar5[2] == 1.4013e-45) {
            fVar11 = pfVar5[3];
            fVar12 = pfVar5[4];
            fVar13 = pfVar5[5];
            fVar14 = pfVar5[6];
            fVar9 = pfVar6[3];
            fVar10 = pfVar6[4];
            fVar8 = pfVar6[5];
            fVar7 = pfVar6[6];
            *(undefined4 *)(param_1 + 4) = 0;
            *(undefined ***)param_1 = &PTR__AEDataRect_1_00238430;
            fVar16 = (fVar16 - fVar17) / (fVar15 - fVar17);
            *(float *)(param_1 + 8) = fVar11 + fVar16 * (fVar9 - fVar11);
            *(float *)(param_1 + 0xc) = fVar12 + fVar16 * (fVar10 - fVar12);
            *(float *)(param_1 + 0x10) = fVar13 + fVar16 * (fVar8 - fVar13);
            *(float *)(param_1 + 0x14) = fVar14 + fVar16 * (fVar7 - fVar14);
            return param_1;
          }
          break;
        }
      }
      bVar1 = uVar4 < uVar3;
      uVar4 = uVar4 + 1;
      piVar2 = piVar2 + 1;
    } while (bVar1);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined ***)param_1 = &PTR__AEDataRect_1_00238430;
  return param_1;
}



/* 0x000c5170 sys::gfx::AECompWrap::tween<sys::res::Opacity,sys::res::AEDataValue> */

/* sys::res::AEDataValue sys::gfx::AECompWrap::tween<sys::res::Opacity,
   sys::res::AEDataValue>(sys::res::AELayer*) */

AELayer * sys::gfx::AECompWrap::tween<sys::res::Opacity,sys::res::AEDataValue>(AELayer *param_1)

{
  int *piVar1;
  uint uVar2;
  int in_r1;
  int in_r2;
  uint uVar3;
  float *pfVar4;
  bool bVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 local_24 [2];
  
  local_24[0] = res::KeyFrame<(sys::res::KeyType)4,sys::res::AEDataValue>::key_;
  piVar1 = (int *)std::
                  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                  ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                                *)(in_r2 + 0x2c),(KeyType *)local_24);
  uVar2 = piVar1[1] - *piVar1 >> 2;
  if (uVar2 != 0) {
    uVar3 = 1;
    fVar9 = *(float *)(in_r1 + 0x30);
    piVar1 = (int *)(*piVar1 + -4);
    do {
      pfVar4 = (float *)piVar1[1];
      fVar10 = *pfVar4;
      if (fVar10 <= fVar9) {
        if (uVar2 - 1 <= uVar3 - 1) {
          *(undefined ***)param_1 = &PTR__AEDataType_1_00235d58;
          *(float *)(param_1 + 4) = pfVar4[2];
          *(undefined ***)param_1 = &PTR__AEDataValue_1_00238400;
          *(float *)(param_1 + 8) = pfVar4[3];
          return param_1;
        }
        fVar8 = *(float *)piVar1[2];
        if (fVar9 < fVar8) {
          if (pfVar4[2] == 0.0) {
            fVar9 = pfVar4[3];
            *(undefined4 *)(param_1 + 4) = 0;
            *(float *)(param_1 + 8) = fVar9;
            *(undefined ***)param_1 = &PTR__AEDataValue_1_00238400;
            return param_1;
          }
          if (pfVar4[2] == 1.4013e-45) {
            fVar7 = pfVar4[3];
            fVar6 = ((float *)piVar1[2])[3];
            *(undefined4 *)(param_1 + 4) = 0;
            *(undefined ***)param_1 = &PTR__AEDataValue_1_00238400;
            *(float *)(param_1 + 8) =
                 ((fVar6 - fVar7) * (fVar9 - fVar10)) / (fVar8 - fVar10) + fVar7;
            return param_1;
          }
          break;
        }
      }
      bVar5 = uVar3 < uVar2;
      uVar3 = uVar3 + 1;
      piVar1 = piVar1 + 1;
    } while (bVar5);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined ***)param_1 = &PTR__AEDataValue_1_00238400;
  return param_1;
}



/* 0x000c52a4 sys::gfx::AECompWrap::useFrameAnim */

/* sys::gfx::AECompWrap::useFrameAnim(sys::res::AELayer*, sys::res::AEDataRect*,
   sys::res::AEDataXY*, sys::gfx::GfxSprite*) */

void __thiscall
sys::gfx::AECompWrap::useFrameAnim
          (AECompWrap *this,AELayer *param_1,AEDataRect *param_2,AEDataXY *param_3,
          GfxSprite *param_4)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  byte bVar4;
  int *piVar5;
  float *pfVar6;
  undefined4 uVar7;
  float *pfVar8;
  undefined4 extraout_r1;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint in_fpscr;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  undefined4 local_40;
  undefined4 local_3c [2];
  
  if (param_4 == (GfxSprite *)0x0) {
    return;
  }
  local_40 = res::KeyFrame<(sys::res::KeyType)7,sys::res::AEDataXY>::key_;
  piVar5 = (int *)std::
                  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                  ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                                *)(param_1 + 0x2c),(KeyType *)&local_40);
  uVar9 = piVar5[1] - *piVar5 >> 2;
  if (uVar9 == 0) {
    return;
  }
  fVar15 = *(float *)(this + 0x30);
  uVar11 = 1;
  piVar5 = (int *)(*piVar5 + -4);
  while( true ) {
    pfVar8 = (float *)piVar5[1];
    fVar16 = *pfVar8;
    uVar1 = in_fpscr & 0xfffffff;
    uVar2 = uVar1 | (uint)(fVar16 == fVar15) << 0x1e;
    in_fpscr = uVar2 | (uint)(fVar15 <= fVar16) << 0x1d;
    if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar2 >> 0x1e,0)) break;
LAB_000d531a:
    bVar3 = uVar9 <= uVar11;
    uVar11 = uVar11 + 1;
    piVar5 = piVar5 + 1;
    if (bVar3) {
      return;
    }
  }
  if (uVar11 - 1 < uVar9 - 1) {
    pfVar6 = (float *)piVar5[2];
    fVar14 = *pfVar6;
    uVar1 = uVar1 | (uint)(fVar14 < fVar15) << 0x1f | (uint)(fVar14 == fVar15) << 0x1e;
    in_fpscr = uVar1 | (uint)(NAN(fVar14) || NAN(fVar15)) << 0x1c;
    bVar4 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar4 >> 6 & 1) || bVar4 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_000d531a;
    if (pfVar8[2] == 0.0) goto LAB_000d532c;
    if (pfVar8[2] != 1.4013e-45) {
      return;
    }
    fVar15 = (fVar15 - fVar16) / (fVar14 - fVar16);
    fVar16 = (float)*(undefined8 *)(pfVar8 + 3);
    fVar14 = (float)((ulonglong)*(undefined8 *)(pfVar8 + 3) >> 0x20);
    uVar17 = CONCAT44(fVar14 + fVar15 * (pfVar6[4] - fVar14),fVar16 + fVar15 * (pfVar6[3] - fVar16))
    ;
  }
  else {
LAB_000d532c:
    uVar17 = *(undefined8 *)(pfVar8 + 3);
  }
  fVar15 = (float)uVar17;
  in_fpscr = in_fpscr & 0xfffffff;
  if (fVar15 == 0.0) {
    return;
  }
  fVar16 = (float)((ulonglong)uVar17 >> 0x20);
  if (fVar16 == 0.0) {
    return;
  }
  local_3c[0] = res::KeyFrame<(sys::res::KeyType)6,sys::res::AEDataValue>::key_;
  piVar5 = (int *)std::
                  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                  ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                                *)(param_1 + 0x2c),(KeyType *)local_3c);
  uVar9 = piVar5[1] - *piVar5 >> 2;
  iVar10 = 0;
  if (uVar9 != 0) {
    fVar14 = *(float *)(this + 0x30);
    piVar5 = (int *)(*piVar5 + -4);
    uVar11 = 1;
    do {
      pfVar8 = (float *)piVar5[1];
      fVar12 = *pfVar8;
      uVar1 = in_fpscr & 0xfffffff;
      uVar2 = uVar1 | (uint)(fVar12 == fVar14) << 0x1e;
      in_fpscr = uVar2 | (uint)(fVar14 <= fVar12) << 0x1d;
      if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar2 >> 0x1e,0)) {
        if (uVar11 - 1 < uVar9 - 1) {
          fVar13 = *(float *)piVar5[2];
          uVar1 = uVar1 | (uint)(fVar13 < fVar14) << 0x1f | (uint)(fVar13 == fVar14) << 0x1e;
          in_fpscr = uVar1 | (uint)(NAN(fVar13) || NAN(fVar14)) << 0x1c;
          bVar4 = (byte)(uVar1 >> 0x18);
          if ((bool)(bVar4 >> 6 & 1) || bVar4 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))
          goto LAB_000d53a2;
          if (pfVar8[2] != 0.0) {
            if (pfVar8[2] == 1.4013e-45) {
              iVar10 = (int)(((((float *)piVar5[2])[3] - pfVar8[3]) * (fVar14 - fVar12)) /
                             (fVar13 - fVar12) + pfVar8[3]);
              goto LAB_000d53ac;
            }
            break;
          }
        }
        iVar10 = (int)pfVar8[3];
        goto LAB_000d53ac;
      }
LAB_000d53a2:
      bVar3 = uVar11 < uVar9;
      piVar5 = piVar5 + 1;
      uVar11 = uVar11 + 1;
    } while (bVar3);
    iVar10 = 0;
  }
LAB_000d53ac:
  fVar14 = *(float *)(param_4 + 0xa8);
  __aeabi_idivmod(iVar10,(int)(fVar14 / fVar15));
  fVar12 = (float)VectorSignedToFloat(extraout_r1,(byte)(in_fpscr >> 0x16) & 3);
  *(float *)(param_2 + 8) = fVar12 * fVar15;
  uVar7 = __divsi3(iVar10,(int)(fVar14 / fVar15));
  *(float *)(param_2 + 0x10) = fVar15;
  *(float *)(param_2 + 0x14) = fVar16;
  fVar14 = (float)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
  *(float *)(param_2 + 0xc) = fVar14 * fVar16;
  if (param_3 == (AEDataXY *)0x0) {
    return;
  }
  *(float *)(param_3 + 8) = *(float *)(param_3 + 8) + fVar12 * fVar15;
  *(float *)(param_3 + 0xc) = *(float *)(param_3 + 0xc) + *(float *)(param_2 + 0xc);
  return;
}



/* 0x000c54a8 sys::gfx::AEAnim::tweenFrame */

/* sys::gfx::AEAnim::tweenFrame(sys::gfx::AECompWrap&, sys::gfx::AENested*, math::TMatrix<float, 4,
   4>&) */

void __thiscall
sys::gfx::AEAnim::tweenFrame(AEAnim *this,AECompWrap *param_1,AENested *param_2,TMatrix *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  undefined8 uVar5;
  int *piVar6;
  float *pfVar7;
  float extraout_r0;
  float extraout_r0_00;
  undefined4 uVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  AENested *pAVar12;
  uint uVar13;
  bool bVar14;
  uint in_fpscr;
  float __x;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined **local_168;
  float local_164;
  float local_160;
  float local_15c;
  AELayer aAStack_158 [8];
  float local_150;
  float local_14c;
  float local_140;
  float local_13c;
  float local_134;
  float local_130;
  float local_12c;
  float local_124;
  undefined4 local_118;
  undefined4 local_104;
  float local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  float local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  float local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  local_178 = res::KeyFrame<(sys::res::KeyType)0,sys::res::AEDataXY>::key_;
  piVar6 = (int *)std::
                  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                  ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                                *)(*(int *)(param_2 + 0x10) + 0x2c),(KeyType *)&local_178);
  uVar3 = piVar6[1] - *piVar6 >> 2;
  if (uVar3 != 0) {
    uVar13 = 1;
    fVar20 = *(float *)(param_1 + 0x30);
    piVar6 = (int *)(*piVar6 + -4);
    do {
      pfVar10 = (float *)piVar6[1];
      fVar21 = *pfVar10;
      uVar1 = in_fpscr & 0xfffffff;
      uVar2 = uVar1 | (uint)(fVar21 == fVar20) << 0x1e;
      in_fpscr = uVar2 | (uint)(fVar20 <= fVar21) << 0x1d;
      if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar2 >> 0x1e,0)) {
        if (uVar13 - 1 < uVar3 - 1) {
          pfVar7 = (float *)piVar6[2];
          fVar19 = *pfVar7;
          uVar1 = uVar1 | (uint)(fVar19 < fVar20) << 0x1f | (uint)(fVar19 == fVar20) << 0x1e;
          in_fpscr = uVar1 | (uint)(NAN(fVar19) || NAN(fVar20)) << 0x1c;
          bVar4 = (byte)(uVar1 >> 0x18);
          if ((bool)(bVar4 >> 6 & 1) || bVar4 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))
          goto LAB_000d5520;
          if (pfVar10[2] != 0.0) {
            if (pfVar10[2] == 1.4013e-45) {
              fVar21 = (fVar20 - fVar21) / (fVar19 - fVar21);
              fVar20 = pfVar10[3] + fVar21 * (pfVar7[3] - pfVar10[3]);
              fVar21 = pfVar10[4] + fVar21 * (pfVar7[4] - pfVar10[4]);
              goto LAB_000d5530;
            }
            break;
          }
        }
        fVar20 = pfVar10[3];
        fVar21 = pfVar10[4];
        goto LAB_000d5530;
      }
LAB_000d5520:
      bVar14 = uVar13 < uVar3;
      uVar13 = uVar13 + 1;
      piVar6 = piVar6 + 1;
    } while (bVar14);
  }
  fVar21 = 0.0;
  fVar20 = fVar21;
LAB_000d5530:
  local_174 = res::KeyFrame<(sys::res::KeyType)1,sys::res::AEDataXY>::key_;
  piVar6 = (int *)std::
                  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                  ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                                *)(*(int *)(param_2 + 0x10) + 0x2c),(KeyType *)&local_174);
  uVar3 = piVar6[1] - *piVar6 >> 2;
  if (uVar3 != 0) {
    uVar13 = 1;
    fVar19 = *(float *)(param_1 + 0x30);
    piVar6 = (int *)(*piVar6 + -4);
    do {
      pfVar10 = (float *)piVar6[1];
      fVar17 = *pfVar10;
      uVar1 = in_fpscr & 0xfffffff;
      uVar2 = uVar1 | (uint)(fVar17 == fVar19) << 0x1e;
      in_fpscr = uVar2 | (uint)(fVar19 <= fVar17) << 0x1d;
      if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar2 >> 0x1e,0)) {
        if (uVar13 - 1 < uVar3 - 1) {
          fVar18 = *(float *)piVar6[2];
          uVar1 = uVar1 | (uint)(fVar18 < fVar19) << 0x1f | (uint)(fVar18 == fVar19) << 0x1e;
          in_fpscr = uVar1 | (uint)(NAN(fVar18) || NAN(fVar19)) << 0x1c;
          bVar4 = (byte)(uVar1 >> 0x18);
          if ((bool)(bVar4 >> 6 & 1) || bVar4 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))
          goto LAB_000d5596;
          if (pfVar10[2] != 0.0) {
            if (pfVar10[2] == 1.4013e-45) {
              uVar5 = *(undefined8 *)((float *)piVar6[2] + 3);
              fVar19 = (fVar19 - fVar17) / (fVar18 - fVar17);
              fVar17 = (pfVar10[3] + fVar19 * ((float)uVar5 - pfVar10[3])) * 0.01;
              fVar19 = (pfVar10[4] + fVar19 * ((float)((ulonglong)uVar5 >> 0x20) - pfVar10[4])) *
                       0.01;
              goto LAB_000d55a6;
            }
            break;
          }
        }
        fVar17 = pfVar10[3] * 0.01;
        fVar19 = pfVar10[4] * 0.01;
        goto LAB_000d55a6;
      }
LAB_000d5596:
      bVar14 = uVar13 < uVar3;
      uVar13 = uVar13 + 1;
      piVar6 = piVar6 + 1;
    } while (bVar14);
  }
  fVar19 = 0.0;
  fVar17 = 0.0;
LAB_000d55a6:
  local_170 = res::KeyFrame<(sys::res::KeyType)2,sys::res::AEDataXY>::key_;
  piVar6 = (int *)std::
                  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                  ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                                *)(*(int *)(param_2 + 0x10) + 0x2c),(KeyType *)&local_170);
  uVar3 = piVar6[1] - *piVar6 >> 2;
  if (uVar3 != 0) {
    uVar13 = 1;
    fVar18 = *(float *)(param_1 + 0x30);
    piVar6 = (int *)(*piVar6 + -4);
    do {
      pfVar10 = (float *)piVar6[1];
      fVar15 = *pfVar10;
      uVar1 = in_fpscr & 0xfffffff;
      uVar2 = uVar1 | (uint)(fVar15 == fVar18) << 0x1e;
      in_fpscr = uVar2 | (uint)(fVar18 <= fVar15) << 0x1d;
      if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar2 >> 0x1e,0)) {
        if (uVar3 - 1 <= uVar13 - 1) {
          local_164 = pfVar10[2];
          local_160 = pfVar10[3];
          local_15c = pfVar10[4];
          goto LAB_000d5638;
        }
        pfVar7 = (float *)piVar6[2];
        fVar16 = *pfVar7;
        uVar1 = uVar1 | (uint)(fVar16 < fVar18) << 0x1f | (uint)(fVar16 == fVar18) << 0x1e;
        in_fpscr = uVar1 | (uint)(NAN(fVar16) || NAN(fVar18)) << 0x1c;
        bVar4 = (byte)(uVar1 >> 0x18);
        if (!((bool)(bVar4 >> 6 & 1) || bVar4 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))) {
          if (pfVar10[2] == 0.0) {
            local_160 = pfVar10[3];
            local_15c = pfVar10[4];
            local_164 = 0.0;
            goto LAB_000d5638;
          }
          if (pfVar10[2] == 1.4013e-45) {
            local_164 = 0.0;
            fVar18 = (fVar18 - fVar15) / (fVar16 - fVar15);
            local_160 = pfVar10[3] + fVar18 * (pfVar7[3] - pfVar10[3]);
            local_15c = pfVar10[4] + fVar18 * (pfVar7[4] - pfVar10[4]);
            goto LAB_000d5638;
          }
          break;
        }
      }
      bVar14 = uVar13 < uVar3;
      uVar13 = uVar13 + 1;
      piVar6 = piVar6 + 1;
    } while (bVar14);
  }
  local_164 = 0.0;
  local_160 = 0.0;
  local_15c = 0.0;
LAB_000d5638:
  local_168 = &PTR__AEDataXY_1_00238418;
  local_16c = res::KeyFrame<(sys::res::KeyType)3,sys::res::AEDataValue>::key_;
  piVar6 = (int *)std::
                  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                  ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                                *)(*(int *)(param_2 + 0x10) + 0x2c),(KeyType *)&local_16c);
  uVar3 = piVar6[1] - *piVar6 >> 2;
  if (uVar3 != 0) {
    uVar13 = 1;
    fVar18 = *(float *)(param_1 + 0x30);
    piVar6 = (int *)(*piVar6 + -4);
    do {
      pfVar10 = (float *)piVar6[1];
      fVar15 = *pfVar10;
      uVar1 = in_fpscr & 0xfffffff;
      uVar2 = uVar1 | (uint)(fVar15 == fVar18) << 0x1e;
      in_fpscr = uVar2 | (uint)(fVar18 <= fVar15) << 0x1d;
      if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar2 >> 0x1e,0)) {
        if (uVar13 - 1 < uVar3 - 1) {
          fVar16 = *(float *)piVar6[2];
          uVar1 = uVar1 | (uint)(fVar16 < fVar18) << 0x1f | (uint)(fVar16 == fVar18) << 0x1e;
          in_fpscr = uVar1 | (uint)(NAN(fVar16) || NAN(fVar18)) << 0x1c;
          bVar4 = (byte)(uVar1 >> 0x18);
          if ((bool)(bVar4 >> 6 & 1) || bVar4 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))
          goto LAB_000d569e;
          if (pfVar10[2] != 0.0) {
            if (pfVar10[2] == 1.4013e-45) {
              fVar18 = ((((float *)piVar6[2])[3] - pfVar10[3]) * (fVar18 - fVar15)) /
                       (fVar16 - fVar15) + pfVar10[3];
              goto LAB_000d56aa;
            }
            break;
          }
        }
        fVar18 = pfVar10[3];
        goto LAB_000d56aa;
      }
LAB_000d569e:
      bVar14 = uVar13 < uVar3;
      uVar13 = uVar13 + 1;
      piVar6 = piVar6 + 1;
    } while (bVar14);
  }
  fVar18 = 0.0;
LAB_000d56aa:
  AECompWrap::tween<sys::res::Mask,sys::res::AEDataRect>(aAStack_158);
  if (*(int *)(*(AELayer **)(param_2 + 0x10) + 0x1c) == 1) {
    AECompWrap::useFrameAnim
              (param_1,*(AELayer **)(param_2 + 0x10),aAStack_158,(AEDataXY *)&local_168,
               *(GfxSprite **)(param_2 + 0x14));
  }
  pAVar12 = *(AENested **)(param_2 + 0xc);
  if ((pAVar12 != (AENested *)0x0) && (*(int *)(pAVar12 + 0x10) != 0)) {
    tweenFrame(this,param_1,pAVar12,param_3);
  }
  pAVar12 = *(AENested **)(param_2 + 8);
  if (((pAVar12 != (AENested *)0x0) && (*(AECompWrap **)(pAVar12 + 8) != (AECompWrap *)0x0)) &&
     (*(int *)(pAVar12 + 0x10) != 0)) {
    tweenFrame(this,*(AECompWrap **)(pAVar12 + 8),pAVar12,param_3);
  }
  if ((*(int *)(*(int *)(param_2 + 0x10) + 0x1c) == 3) &&
     (piVar6 = *(int **)(param_2 + 0x14), piVar6 != (int *)0x0)) {
    iVar11 = *(int *)(param_2 + 0x18);
    if (iVar11 << 0x1a < 0) {
      uVar8 = (**(code **)(*piVar6 + 0x34))();
      iVar11 = *(int *)(param_2 + 0x18);
      fVar15 = (float)VectorSignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3);
      local_160 = fVar15 + local_160;
    }
    else if (iVar11 << 0x1b < 0) {
      iVar9 = (**(code **)(*piVar6 + 0x34))();
      iVar11 = *(int *)(param_2 + 0x18);
      fVar15 = (float)VectorSignedToFloat(iVar9 / 2,(byte)(in_fpscr >> 0x16) & 3);
      local_160 = fVar15 + local_160;
    }
    if (iVar11 << 0x1d < 0) {
      uVar8 = ResourceFont::Pixels(*(ResourceFont **)(*(int *)(param_2 + 0x14) + 0x100));
      fVar15 = (float)VectorSignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3);
      local_15c = fVar15 + local_15c;
    }
    else if (iVar11 << 0x1e < 0) {
      iVar11 = ResourceFont::Pixels(*(ResourceFont **)(*(int *)(param_2 + 0x14) + 0x100));
      fVar15 = (float)VectorSignedToFloat(iVar11 / 2,(byte)(in_fpscr >> 0x16) & 3);
      local_15c = fVar15 + local_15c;
    }
  }
  fVar15 = 1.0;
  memset(&local_140,0,0x40);
  *(float *)(param_3 + 0x2c) =
       fVar21 * *(float *)(param_3 + 0x24) + fVar20 * *(float *)(param_3 + 0x20) +
       *(float *)(param_3 + 0x2c);
  *(float *)(param_3 + 0x1c) =
       fVar21 * *(float *)(param_3 + 0x14) + fVar20 * *(float *)(param_3 + 0x10) +
       *(float *)(param_3 + 0x1c);
  *(float *)(param_3 + 0x3c) =
       fVar21 * *(float *)(param_3 + 0x34) + fVar20 * *(float *)(param_3 + 0x30) +
       *(float *)(param_3 + 0x3c);
  *(float *)(param_3 + 0xc) =
       *(float *)(param_3 + 0xc) + fVar21 * *(float *)(param_3 + 4) + fVar20 * *(float *)param_3;
  memset(&local_140,0,0x40);
  local_104 = 0x3f800000;
  local_118 = 0x3f800000;
  local_140 = fVar17;
  local_12c = fVar19;
  math::MtxMtxFunct<float,4,4,4>::Multiply(&local_100,(float *)param_3,&local_140);
  *(float *)param_3 = local_100;
  *(undefined4 *)(param_3 + 4) = uStack_fc;
  *(undefined4 *)(param_3 + 8) = uStack_f8;
  *(undefined4 *)(param_3 + 0xc) = uStack_f4;
  *(undefined4 *)(param_3 + 0x10) = local_f0;
  *(undefined4 *)(param_3 + 0x14) = uStack_ec;
  *(undefined4 *)(param_3 + 0x18) = uStack_e8;
  *(undefined4 *)(param_3 + 0x1c) = uStack_e4;
  *(undefined4 *)(param_3 + 0x20) = local_e0;
  *(undefined4 *)(param_3 + 0x24) = uStack_dc;
  *(undefined4 *)(param_3 + 0x28) = uStack_d8;
  *(undefined4 *)(param_3 + 0x2c) = uStack_d4;
  *(undefined4 *)(param_3 + 0x30) = local_d0;
  *(undefined4 *)(param_3 + 0x34) = uStack_cc;
  *(undefined4 *)(param_3 + 0x38) = uStack_c8;
  *(undefined4 *)(param_3 + 0x3c) = uStack_c4;
  memset(&local_140,0,0x40);
  local_104 = 0x3f800000;
  local_118 = 0x3f800000;
  if (fVar18 == 0.0) {
    local_13c = -0.0;
    local_130 = 0.0;
  }
  else {
    fVar20 = cosf(__x);
    sinf(fVar20);
    local_13c = -extraout_r0_00;
    fVar15 = extraout_r0;
    local_130 = extraout_r0_00;
  }
  local_140 = fVar15;
  local_12c = fVar15;
  math::MtxMtxFunct<float,4,4,4>::Multiply(&local_c0,(float *)param_3,&local_140);
  *(float *)param_3 = local_c0;
  *(undefined4 *)(param_3 + 4) = uStack_bc;
  *(undefined4 *)(param_3 + 8) = uStack_b8;
  *(undefined4 *)(param_3 + 0xc) = uStack_b4;
  *(undefined4 *)(param_3 + 0x10) = local_b0;
  *(undefined4 *)(param_3 + 0x14) = uStack_ac;
  *(undefined4 *)(param_3 + 0x18) = uStack_a8;
  *(undefined4 *)(param_3 + 0x1c) = uStack_a4;
  *(undefined4 *)(param_3 + 0x20) = local_a0;
  *(undefined4 *)(param_3 + 0x24) = uStack_9c;
  *(undefined4 *)(param_3 + 0x28) = uStack_98;
  *(undefined4 *)(param_3 + 0x2c) = uStack_94;
  *(undefined4 *)(param_3 + 0x30) = local_90;
  *(undefined4 *)(param_3 + 0x34) = uStack_8c;
  *(undefined4 *)(param_3 + 0x38) = uStack_88;
  *(undefined4 *)(param_3 + 0x3c) = uStack_84;
  memset(&local_140,0,0x40);
  local_124 = local_14c - local_15c;
  local_104 = 0x3f800000;
  local_118 = 0x3f800000;
  local_12c = 1.0;
  local_140 = 1.0;
  local_134 = local_150 - local_160;
  math::MtxMtxFunct<float,4,4,4>::Multiply(&local_80,(float *)param_3,&local_140);
  *(float *)param_3 = local_80;
  *(undefined4 *)(param_3 + 4) = uStack_7c;
  *(undefined4 *)(param_3 + 8) = uStack_78;
  *(undefined4 *)(param_3 + 0xc) = uStack_74;
  *(undefined4 *)(param_3 + 0x10) = local_70;
  *(undefined4 *)(param_3 + 0x14) = uStack_6c;
  *(undefined4 *)(param_3 + 0x18) = uStack_68;
  *(undefined4 *)(param_3 + 0x1c) = uStack_64;
  *(undefined4 *)(param_3 + 0x20) = local_60;
  *(undefined4 *)(param_3 + 0x24) = uStack_5c;
  *(undefined4 *)(param_3 + 0x28) = uStack_58;
  *(undefined4 *)(param_3 + 0x2c) = uStack_54;
  *(undefined4 *)(param_3 + 0x30) = local_50;
  *(undefined4 *)(param_3 + 0x34) = uStack_4c;
  *(undefined4 *)(param_3 + 0x38) = uStack_48;
  *(undefined4 *)(param_3 + 0x3c) = uStack_44;
  return;
}



/* 0x000c5b48 sys::gfx::AEAnim::prepareComp */

/* sys::gfx::AEAnim::prepareComp(sys::gfx::AECompWrap&, float) */

void __thiscall sys::gfx::AEAnim::prepareComp(AEAnim *this,AECompWrap *param_1,float param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  AECompWrap *pAVar5;
  float in_r2;
  int iVar6;
  int iVar7;
  code *pcVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint in_fpscr;
  float fVar13;
  uint uVar14;
  AELayer aAStack_11c [8];
  float local_114;
  AELayer aAStack_110 [8];
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  float local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 uStack_e0;
  float local_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 local_bc;
  float local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  float local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  memset(&local_f8,0,0x40);
  local_bc = 0x3f800000;
  local_d0 = 0x3f800000;
  local_e4 = 0x3f800000;
  local_f8 = 1.0;
  if (*(int *)(param_1 + 8) == 0) {
    iVar7 = *(int *)(param_1 + 0x1c);
    if (*(char *)(iVar7 + 0x24) == '\0') {
      local_dc = *(float *)(this + 100);
      local_ec = *(float *)(this + 0x60);
    }
    else {
      local_dc = (float)VectorSignedToFloat(*(int *)(iVar7 + 0x14) >> 1,(byte)(in_fpscr >> 0x16) & 3
                                           );
      local_ec = (float)VectorSignedToFloat(*(int *)(iVar7 + 0x10) >> 1,(byte)(in_fpscr >> 0x16) & 3
                                           );
      local_dc = *(float *)(this + 100) - local_dc;
      local_ec = *(float *)(this + 0x60) - local_ec;
    }
  }
  math::MtxMtxFunct<float,4,4,4>::Multiply(&local_78,&local_f8,(float *)(this + 0xc));
  iVar12 = *(int *)(param_1 + 0x24);
  iVar7 = *(int *)(param_1 + 0x20);
  local_f8 = local_78;
  uStack_f4 = uStack_74;
  uStack_f0 = uStack_70;
  local_ec = (float)uStack_6c;
  local_e8 = local_68;
  local_e4 = uStack_64;
  uStack_e0 = uStack_60;
  local_dc = (float)uStack_5c;
  local_d8 = local_58;
  uStack_d4 = uStack_54;
  local_d0 = uStack_50;
  uStack_cc = uStack_4c;
  local_c8 = local_48;
  uStack_c4 = uStack_44;
  uStack_c0 = uStack_40;
  local_bc = uStack_3c;
  if (iVar12 != iVar7) {
    iVar11 = iVar12 + -4;
    iVar10 = iVar12;
    do {
      while( true ) {
        iVar9 = iVar10 - iVar12;
        iVar6 = *(int *)(iVar9 + iVar11);
        if (iVar6 != 0) break;
LAB_000d5c70:
        iVar10 = iVar10 + -4;
        if (iVar7 == iVar10) {
          return;
        }
      }
      if ((*(float *)(*(int *)(iVar6 + 0x10) + 0x20) <= *(float *)(param_1 + 0x30)) &&
         (((*(int *)(param_1 + 8) == 0 ||
           (*(float *)(param_1 + 0x30) < *(float *)(*(int *)(iVar6 + 0x10) + 0x24))) &&
          (in_r2 != 0.0)))) {
        piVar1 = *(int **)(iVar6 + 0x14);
        if ((piVar1 != (int *)0x0) && (*(AEAnim *)(piVar1 + 0x17) != this[0x5c])) {
          (**(code **)(*piVar1 + 0x10))();
        }
LAB_000d5c04:
        local_b8 = local_f8;
        uStack_b4 = uStack_f4;
        uStack_b0 = uStack_f0;
        uStack_ac = local_ec;
        local_a8 = local_e8;
        uStack_a4 = local_e4;
        uStack_a0 = uStack_e0;
        uStack_9c = local_dc;
        local_98 = local_d8;
        uStack_94 = uStack_d4;
        uStack_90 = local_d0;
        uStack_8c = uStack_cc;
        local_88 = local_c8;
        uStack_84 = uStack_c4;
        uStack_80 = uStack_c0;
        uStack_7c = local_bc;
        tweenFrame(this,param_1,*(AENested **)(iVar9 + iVar11),(TMatrix *)&local_b8);
        AECompWrap::tween<sys::res::Mask,sys::res::AEDataRect>(aAStack_110);
        fVar13 = (float)AECompWrap::tween<sys::res::Opacity,sys::res::AEDataValue>(aAStack_11c);
        pAVar5 = *(AECompWrap **)(iVar9 + iVar11);
        iVar7 = *(int *)(*(AELayer **)(pAVar5 + 0x10) + 0x1c);
        if (iVar7 == 2) {
          prepareComp(this,pAVar5,fVar13);
        }
        else if (iVar7 == 3) {
          if (*(Gfx **)(pAVar5 + 0x14) != (Gfx *)0x0) {
            Gfx::SetTransform(*(Gfx **)(pAVar5 + 0x14),(TMatrix *)&local_b8);
            piVar1 = *(int **)(*(int *)(iVar9 + iVar11) + 0x14);
            pcVar8 = *(code **)(*piVar1 + 0x14);
            uVar2 = (**(code **)(*piVar1 + 0x18))(piVar1);
            uVar3 = (**(code **)(**(int **)(*(int *)(iVar9 + iVar11) + 0x14) + 0x1c))();
            uVar4 = (**(code **)(**(int **)(*(int *)(iVar9 + iVar11) + 0x14) + 0x20))();
            uVar14 = VectorFloatToUnsigned(local_114 * 2.55 * in_r2,3);
            (*pcVar8)(piVar1,uVar2,uVar3,uVar4,uVar14 & 0xff);
          }
        }
        else if ((iVar7 == 1) && (*(GfxSprite **)(pAVar5 + 0x14) != (GfxSprite *)0x0)) {
          AECompWrap::useFrameAnim
                    (param_1,*(AELayer **)(pAVar5 + 0x10),aAStack_110,(AEDataXY *)0x0,
                     *(GfxSprite **)(pAVar5 + 0x14));
          Gfx::SetTransform(*(Gfx **)(*(int *)(iVar9 + iVar11) + 0x14),(TMatrix *)&local_b8);
          piVar1 = *(int **)(*(int *)(iVar9 + iVar11) + 0x14);
          uVar14 = VectorFloatToUnsigned(local_114 * 2.55 * in_r2,3);
          (**(code **)(*piVar1 + 0x14))(piVar1,0xff,0xff,0xff,uVar14 & 0xff);
          GfxSprite::SetMask(*(GfxSprite **)(*(int *)(iVar9 + iVar11) + 0x14),(int)local_108,
                             (int)local_104,(int)local_100,(int)local_fc);
          GfxSprite::setBlendMode
                    (*(GfxSprite **)(*(int *)(iVar9 + iVar11) + 0x14),
                     *(undefined4 *)(*(int *)(*(int *)(iVar9 + iVar11) + 0x10) + 0x28));
        }
        iVar7 = *(int *)(param_1 + 0x20);
        goto LAB_000d5c70;
      }
      piVar1 = *(int **)(iVar6 + 0x14);
      if (piVar1 == (int *)0x0) goto LAB_000d5c04;
      if ((char)piVar1[0x17] == '\0') goto LAB_000d5c70;
      iVar10 = iVar10 + -4;
      (**(code **)(*piVar1 + 0x10))(piVar1,0);
      iVar7 = *(int *)(param_1 + 0x20);
    } while (iVar7 != iVar10);
  }
  return;
}



/* 0x000c5e58 sys::gfx::AEAnim::SetPriority */

/* sys::gfx::AEAnim::SetPriority(unsigned int) */

void __thiscall sys::gfx::AEAnim::SetPriority(AEAnim *this,uint param_1)

{
  uint in_fpscr;
  float fVar1;
  
  fVar1 = (float)VectorUnsignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  Gfx::SetPriority((Gfx *)this,fVar1);
  if (*(AECompWrap **)(this + 0xa8) == (AECompWrap *)0x0) {
    return;
  }
  fVar1 = (float)AECompWrap::SetPriority(*(AECompWrap **)(this + 0xa8),param_1,(bool)this[0x5c]);
  prepareComp(this,*(AECompWrap **)(this + 0xa8),fVar1);
  return;
}



/* 0x000c5e94 sys::gfx::AECompWrap::tick */

/* sys::gfx::AECompWrap::tick(float, float) */

void sys::gfx::AECompWrap::tick(float param_1,float param_2)

{
  AECompWrap *in_r0;
  int *piVar1;
  uint uVar2;
  float in_r1;
  int iVar3;
  int iVar4;
  uint unaff_r5;
  int iVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  AELayer aAStack_2c [12];
  
  fVar9 = *(float *)(in_r0 + 0x30);
  iVar4 = *(int *)(in_r0 + 0x1c);
  if (*(float *)(iVar4 + 0x1c) < 0.0) {
    fVar8 = in_r1 + fVar9;
    fVar7 = in_r1;
    if (*(float *)(iVar4 + 0x20) <= fVar8) {
      fVar7 = *(float *)(iVar4 + 0x20) - fVar9;
      fVar8 = fVar7 + fVar9;
    }
    *(float *)(in_r0 + 0x30) = fVar8;
    in_r1 = param_1;
    if ((*(float *)(iVar4 + 0x20) == fVar8) && (fVar7 == 0.0)) {
      in_r0[0x2c] = (AECompWrap)0x0;
      AEAnim::prepareComp(*(AEAnim **)(in_r0 + 0x18),in_r0,param_1);
      return;
    }
LAB_000d6008:
    iVar3 = *(int *)(in_r0 + 0x24);
    iVar5 = *(int *)(in_r0 + 0x20);
    uVar2 = iVar3 - iVar5 >> 2;
  }
  else {
    fVar9 = in_r1 + fVar9;
    *(float *)(in_r0 + 0x30) = fVar9;
    fVar7 = *(float *)(iVar4 + 0x20);
    if (((fVar9 != 0.0) && (0.0 < fVar7)) && (fVar7 + fVar7 <= fVar9)) {
      do {
        fVar9 = fVar9 - fVar7;
        *(float *)(in_r0 + 0x30) = fVar9;
        fVar7 = *(float *)(iVar4 + 0x20);
        if ((fVar9 == 0.0) || (fVar7 <= 0.0)) break;
      } while (fVar7 + fVar7 <= fVar9);
    }
    if (fVar9 < fVar7) goto LAB_000d6008;
    iVar5 = *(int *)(in_r0 + 0x20);
    iVar3 = *(int *)(in_r0 + 0x24);
    if (fVar7 != 0.0) {
      fVar7 = (fVar9 + *(float *)(iVar4 + 0x1c)) - fVar7;
    }
    bVar6 = (uint)(iVar3 - iVar5) >> 2 != 0;
    if (bVar6) {
      unaff_r5 = 0;
    }
    *(float *)(in_r0 + 0x30) = fVar7;
    if (!bVar6) goto LAB_000d5fc6;
    do {
      piVar1 = *(int **)(iVar5 + unaff_r5 * 4);
      if (piVar1 != (int *)0x0) {
        in_r1 = (float)(**(code **)(*piVar1 + 0x10))
                                 (piVar1,*(float *)(in_r0 + 0x30) - *(float *)(piVar1[4] + 0x20));
        iVar5 = *(int *)(in_r0 + 0x20);
        iVar3 = *(int *)(in_r0 + 0x24);
      }
      unaff_r5 = unaff_r5 + 1;
      uVar2 = iVar3 - iVar5 >> 2;
    } while (unaff_r5 < uVar2);
  }
  if (uVar2 != 0) {
    uVar2 = 0;
    do {
      if (*(int *)(iVar5 + uVar2 * 4) != 0) {
        tween<sys::res::Opacity,sys::res::AEDataValue>(aAStack_2c);
        in_r1 = (float)(**(code **)(**(int **)(*(int *)(in_r0 + 0x20) + uVar2 * 4) + 0xc))();
        iVar5 = *(int *)(in_r0 + 0x20);
        iVar3 = *(int *)(in_r0 + 0x24);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(iVar3 - iVar5 >> 2));
  }
LAB_000d5fc6:
  if (*(int *)(in_r0 + 8) == 0) {
    AEAnim::prepareComp(*(AEAnim **)(in_r0 + 0x18),in_r0,in_r1);
  }
  return;
}



/* 0x000c6098 sys::gfx::AECompWrap::populateComp */

/* sys::gfx::AECompWrap::populateComp() */

void __thiscall sys::gfx::AECompWrap::populateComp(AECompWrap *this)

{
  GfxSprite GVar1;
  bool bVar2;
  AECompWrap *pAVar3;
  int *piVar4;
  GfxSprite *this_00;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined1 auStack_118 [16];
  undefined1 local_108;
  undefined1 local_107;
  undefined1 local_106;
  int local_104;
  undefined1 *local_100;
  int local_fc;
  int *local_f8;
  int local_f4 [3];
  AECompWrap *local_e8;
  undefined4 local_e4;
  undefined *local_e0;
  undefined **local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined1 auStack_c0 [4];
  undefined4 local_bc;
  undefined *local_b8;
  undefined **local_b4 [28];
  undefined4 local_44;
  undefined4 local_40;
  undefined1 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  iVar6 = *(int *)(this + 0x1c);
  if (iVar6 != 0) {
    iVar8 = *(int *)(iVar6 + 0x28);
    if ((uint)(*(int *)(iVar6 + 0x2c) - iVar8) >> 2 != 0) {
      uVar10 = 0;
      do {
        local_e8 = *(AECompWrap **)(iVar8 + uVar10 * 4);
        iVar8 = uVar10 * 4;
        iVar6 = *(int *)((int)local_e8 + 0x1c);
        if (iVar6 == 2) {
          *(int *)((int)local_e8 + 4) = *(int *)((int)local_e8 + 4) + 1;
          uVar12 = *(undefined4 *)
                    (*(int *)(*(int *)(*(int *)(this + 0x18) + 0xa4) + 0x10) +
                    *(int *)(*(int *)(*(int *)(*(int *)(this + 0x1c) + 0x28) + uVar10 * 4) + 0x18) *
                    4);
          pAVar3 = operator_new(0x34);
          AECompWrap(pAVar3,(string *)&local_e8,*(undefined4 *)(this + 0x18),uVar12);
          if ((local_e8 != (AECompWrap *)0x0) &&
             (iVar6 = *(int *)((int)local_e8 + 4), *(int *)((int)local_e8 + 4) = iVar6 + -1,
             iVar6 + -1 == 0)) {
            (**(code **)(*(int *)local_e8 + 4))();
          }
          *(AECompWrap **)(pAVar3 + 8) = this;
          (**(code **)(*(int *)pAVar3 + 0x10))
                    (pAVar3,*(uint *)(*(int *)(*(int *)(*(int *)(this + 0x1c) + 0x28) + iVar8) +
                                     0x20) ^ 0x80000000);
LAB_000d6198:
          if ((*(int *)(this + 0xc) == 0) && (*(int *)(pAVar3 + 8) == 0)) {
            *(AECompWrap **)(pAVar3 + 8) = this;
          }
          *(int *)(pAVar3 + 4) = *(int *)(pAVar3 + 4) + 1;
          puVar5 = *(undefined4 **)(this + 0x24);
          local_e8 = pAVar3;
          if (puVar5 == *(undefined4 **)(this + 0x28)) goto LAB_000d61b4;
LAB_000d60f8:
          iVar6 = 0;
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = local_e8;
            if (local_e8 != (AECompWrap *)0x0) {
              *(int *)(local_e8 + 4) = *(int *)(local_e8 + 4) + 1;
            }
            iVar6 = *(int *)(this + 0x24);
          }
          *(int *)(this + 0x24) = iVar6 + 4;
        }
        else {
          if (iVar6 == 3) {
            *(int *)((int)local_e8 + 4) = *(int *)((int)local_e8 + 4) + 1;
            pAVar3 = operator_new(0x1c);
            if (local_e8 == (AECompWrap *)0x0) {
              *(undefined4 *)(pAVar3 + 4) = 0;
              *(undefined4 *)(pAVar3 + 8) = 0;
              *(undefined4 *)(pAVar3 + 0xc) = 0;
              *(undefined ***)pAVar3 = &PTR__AENested_1_00235d68;
              *(undefined4 *)(pAVar3 + 0x10) = 0;
              *(undefined4 *)(pAVar3 + 0x14) = 0;
            }
            else {
              *(int *)((int)local_e8 + 4) = *(int *)((int)local_e8 + 4) + 1;
              *(undefined4 *)(pAVar3 + 4) = 0;
              *(undefined4 *)(pAVar3 + 8) = 0;
              *(undefined4 *)(pAVar3 + 0xc) = 0;
              *(AECompWrap **)(pAVar3 + 0x10) = local_e8;
              *(undefined ***)pAVar3 = &PTR__AENested_1_00235d68;
              *(int *)((int)local_e8 + 4) = *(int *)((int)local_e8 + 4) + 1;
              *(undefined4 *)(pAVar3 + 0x14) = 0;
              iVar6 = *(int *)((int)local_e8 + 4);
              *(int *)((int)local_e8 + 4) = iVar6 + -1;
              if (iVar6 + -1 == 0) {
                (**(code **)(*(int *)local_e8 + 4))();
              }
            }
            *(undefined4 *)(pAVar3 + 0x18) = 0x12;
            *(undefined ***)pAVar3 = &PTR__AETextWrap_1_00235db0;
            if ((local_e8 != (AECompWrap *)0x0) &&
               (iVar6 = *(int *)((int)local_e8 + 4), *(int *)((int)local_e8 + 4) = iVar6 + -1,
               iVar6 + -1 == 0)) {
              (**(code **)(*(int *)local_e8 + 4))();
            }
            local_f4[1] = 8;
            piVar4 = (int *)FUN_000d6040(*(int *)(pAVar3 + 0x10) + 0x2c,local_f4 + 1);
            if (*piVar4 != piVar4[1]) {
              local_f4[2] = 8;
              puVar5 = (undefined4 *)FUN_000d6040(*(int *)(pAVar3 + 0x10) + 0x2c,local_f4 + 2);
              iVar6 = *(int *)*puVar5;
              if (*(int *)(*(int *)(iVar6 + 0xc) + -0xc) != 0) {
                local_106 = *(undefined1 *)(iVar6 + 0x1a);
                local_108 = *(undefined1 *)(iVar6 + 0x18);
                local_107 = *(undefined1 *)(iVar6 + 0x19);
                FUN_001c9680();
                local_44 = 0;
                local_40 = 0;
                local_3c = 0;
                local_38 = 0;
                local_34 = 0;
                local_30 = 0;
                local_2c = 0;
                local_b4[0] = (undefined **)&DAT_00239c08;
                local_e4 = 0;
                local_e8 = (AECompWrap *)&DAT_00239bf4;
                FUN_001c8790(local_b4,0);
                local_b4[0] = (undefined **)&DAT_00239be0;
                local_e0 = &DAT_00239bcc;
                FUN_001c8790(local_b4,0);
                local_e8 = (AECompWrap *)&DAT_00239c84;
                local_b4[0] = (undefined **)&DAT_00239cac;
                local_e0 = &DAT_00239c98;
                local_d8 = 0;
                local_dc = &PTR_LAB_001c9004_1_00239250;
                local_d4 = 0;
                local_d0 = 0;
                local_cc = 0;
                local_c8 = 0;
                local_c4 = 0;
                FUN_001d8f60(auStack_c0);
                local_bc = 0x18;
                local_dc = &PTR_FUN_000d3774_1_00239ac8;
                local_b8 = &DAT_002429fc;
                FUN_001c8790(local_b4,&local_dc);
                FUN_001e7b24(&local_e0,
                             *(undefined4 *)
                              (*(int *)(*(int *)(*(int *)(this + 0x1c) + 0x28) + iVar8) + 8));
                pcVar9 = *(code **)(*(int *)pAVar3 + 8);
                FUN_001ec568(local_f4,0,auStack_118);
                FUN_001d601c(&local_104,&local_dc);
                local_100 = &DAT_00242a14;
                FUN_001ebba8(&local_100,*(int *)(*(int *)(iVar6 + 0xc) + -0xc) + 5);
                FUN_001ebd3c(&local_100,"font/",5);
                FUN_001ebc28(&local_100,iVar6 + 0xc);
                FUN_001ebff0((string *)&local_fc,&local_100);
                FUN_001ebd3c((string *)&local_fc,&DAT_002147ac,4);
                ResourceFont::Create
                          ((ResourceFont *)&local_f8,(string *)&local_fc,*(uint *)(iVar6 + 0x10),0);
                iVar6 = *(int *)(iVar6 + 0x14);
                if (iVar6 == 0) {
                  iVar6 = 0x14;
                }
                (*pcVar9)(pAVar3,local_f4,&local_104,(ResourceFont *)&local_f8,&local_108,iVar6);
                if ((local_f8 != (int *)0x0) &&
                   (iVar6 = local_f8[1], local_f8[1] = iVar6 + -1, iVar6 + -1 == 0)) {
                  (**(code **)(*local_f8 + 4))();
                }
                if ((undefined4 *)(local_fc + -0xc) != &DAT_00242a08) {
                  piVar4 = (int *)(local_fc + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar4);
                    iVar6 = *piVar4;
                    bVar2 = (bool)hasExclusiveAccess(piVar4);
                  } while (!bVar2);
                  *piVar4 = iVar6 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar6 < 1) {
                    operator_delete((undefined4 *)(local_fc + -0xc));
                  }
                }
                if ((undefined4 *)(local_100 + -0xc) != &DAT_00242a08) {
                  piVar4 = (int *)(local_100 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar4);
                    iVar6 = *piVar4;
                    bVar2 = (bool)hasExclusiveAccess(piVar4);
                  } while (!bVar2);
                  *piVar4 = iVar6 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar6 < 1) {
                    operator_delete(local_100 + -0xc);
                  }
                }
                if ((undefined4 *)(local_104 + -0xc) != &DAT_002429f0) {
                  piVar4 = (int *)(local_104 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar4);
                    iVar6 = *piVar4;
                    bVar2 = (bool)hasExclusiveAccess(piVar4);
                  } while (!bVar2);
                  *piVar4 = iVar6 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar6 < 1) {
                    operator_delete((undefined4 *)(local_104 + -0xc));
                  }
                }
                if ((undefined4 *)(local_f4[0] + -0xc) != &DAT_00242a08) {
                  piVar4 = (int *)(local_f4[0] + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar4);
                    iVar6 = *piVar4;
                    bVar2 = (bool)hasExclusiveAccess(piVar4);
                  } while (!bVar2);
                  *piVar4 = iVar6 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar6 < 1) {
                    operator_delete((undefined4 *)(local_f4[0] + -0xc));
                  }
                }
                local_e8 = (AECompWrap *)&DAT_00239c84;
                local_dc = &PTR_FUN_000d3774_1_00239ac8;
                local_b4[0] = (undefined **)&DAT_00239cac;
                local_e0 = &DAT_00239c98;
                if ((undefined4 *)(local_b8 + -0xc) != &DAT_002429f0) {
                  piVar4 = (int *)(local_b8 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar4);
                    iVar6 = *piVar4;
                    bVar2 = (bool)hasExclusiveAccess(piVar4);
                  } while (!bVar2);
                  *piVar4 = iVar6 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar6 < 1) {
                    operator_delete(local_b8 + -0xc);
                  }
                }
                local_dc = &PTR_LAB_001c9004_1_00239250;
                FUN_001da854(auStack_c0);
                local_b4[0] = &PTR_LAB_001c8078_1_002391e8;
                local_e4 = 0;
                local_e8 = (AECompWrap *)&DAT_00239bf4;
                local_e0 = &DAT_00239bcc;
                FUN_001c989c(local_b4);
              }
            }
            goto LAB_000d6198;
          }
          if (iVar6 == 1) {
            *(int *)((int)local_e8 + 4) = *(int *)((int)local_e8 + 4) + 1;
            pAVar3 = operator_new(0x18);
            *(undefined4 *)(pAVar3 + 4) = 0;
            *(undefined4 *)(pAVar3 + 8) = 0;
            *(undefined4 *)(pAVar3 + 0xc) = 0;
            *(undefined ***)pAVar3 = &PTR__AENested_1_00235d68;
            *(AECompWrap **)(pAVar3 + 0x10) = local_e8;
            if (local_e8 == (AECompWrap *)0x0) {
              *(undefined4 *)(pAVar3 + 0x14) = 0;
            }
            else {
              *(int *)((int)local_e8 + 4) = *(int *)((int)local_e8 + 4) + 1;
              *(undefined4 *)(pAVar3 + 0x14) = 0;
              iVar6 = *(int *)((int)local_e8 + 4);
              *(int *)((int)local_e8 + 4) = iVar6 + -1;
              if (iVar6 + -1 == 0) {
                (**(code **)(*(int *)local_e8 + 4))();
              }
            }
            iVar6 = *(int *)(*(int *)(*(int *)(*(int *)(this + 0x1c) + 0x28) + iVar8) + 0x18);
            if (-1 < iVar6) {
              iVar8 = *(int *)(*(int *)(*(int *)(this + 0x18) + 0xa4) + 0x1c);
              FUN_001ec568((string *)&local_e8,&DAT_002141ec,&local_f8);
              this_00 = operator_new(0xe0);
              GfxSprite::GfxSprite(this_00,(string *)(iVar8 + iVar6 * 4),(string *)&local_e8);
              if ((int *)((int)local_e8 + -0xc) != &DAT_00242a08) {
                piVar4 = (int *)((int)local_e8 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar4);
                  iVar6 = *piVar4;
                  bVar2 = (bool)hasExclusiveAccess(piVar4);
                } while (!bVar2);
                *piVar4 = iVar6 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar6 < 1) {
                  operator_delete((int *)((int)local_e8 + -0xc));
                }
              }
              GVar1 = *(GfxSprite *)(*(int *)(this + 0x18) + 0x9c);
              this_00[0x4d] = (GfxSprite)0x1;
              this_00[0xb0] = GVar1;
              this_00[0xb1] = *(GfxSprite *)(*(int *)(this + 0x18) + 0x9d);
              iVar6 = *(int *)(pAVar3 + 0x14);
              if (iVar6 != 0) {
                *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + -1;
                if ((*(int **)(pAVar3 + 0x14))[1] == 0) {
                  (**(code **)(**(int **)(pAVar3 + 0x14) + 4))();
                }
              }
              *(GfxSprite **)(pAVar3 + 0x14) = this_00;
              *(int *)(this_00 + 4) = *(int *)(this_00 + 4) + 1;
            }
            goto LAB_000d6198;
          }
          local_e8 = (AECompWrap *)0x0;
          puVar5 = *(undefined4 **)(this + 0x24);
          if (puVar5 != *(undefined4 **)(this + 0x28)) goto LAB_000d60f8;
LAB_000d61b4:
          std::vector<sys::Ref<sys::gfx::AENested>,std::allocator<sys::Ref<sys::gfx::AENested>>>::
          _M_insert_aux((vector<sys::Ref<sys::gfx::AENested>,std::allocator<sys::Ref<sys::gfx::AENested>>>
                         *)(this + 0x20),puVar5,(string *)&local_e8);
        }
        if ((local_e8 != (AECompWrap *)0x0) &&
           (iVar6 = *(int *)(local_e8 + 4), *(int *)(local_e8 + 4) = iVar6 + -1, iVar6 + -1 == 0)) {
          (**(code **)(*(int *)local_e8 + 4))();
        }
        uVar10 = uVar10 + 1;
        iVar8 = *(int *)(*(int *)(this + 0x1c) + 0x28);
      } while (uVar10 < (uint)(*(int *)(*(int *)(this + 0x1c) + 0x2c) - iVar8 >> 2));
    }
    iVar6 = *(int *)(this + 0x20);
    iVar8 = *(int *)(this + 0x24);
    if ((uint)(iVar8 - iVar6) >> 2 != 0) {
      uVar10 = 0;
      do {
        iVar7 = *(int *)(iVar6 + uVar10 * 4);
        if ((((iVar7 != 0) && (*(int *)(iVar7 + 0x10) != 0)) &&
            (iVar11 = *(int *)(*(int *)(iVar7 + 0x10) + 0xc), iVar11 != -1)) &&
           (*(int *)(iVar7 + 0xc) == 0)) {
          *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar6 + iVar11 * 4);
          iVar6 = *(int *)(this + 0x20);
          iVar8 = *(int *)(this + 0x24);
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < (uint)(iVar8 - iVar6 >> 2));
    }
  }
  return;
}



/* 0x000c6888 sys::gfx::AECompWrap::AECompWrap */

/* sys::gfx::AECompWrap::AECompWrap(sys::Ref<sys::res::AELayer>, sys::gfx::AEAnim*,
   sys::res::AEComp*) */

AECompWrap * __thiscall
sys::gfx::AECompWrap::AECompWrap(AECompWrap *this,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  param_2 = (int *)*param_2;
  if (param_2 == (int *)0x0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined ***)this = &PTR__AENested_1_00235d68;
    *(undefined4 *)(this + 0x10) = 0;
    *(undefined4 *)(this + 0x14) = 0;
  }
  else {
    param_2[1] = param_2[1] + 1;
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
    *(int **)(this + 0x10) = param_2;
    *(undefined ***)this = &PTR__AENested_1_00235d68;
    param_2[1] = param_2[1] + 1;
    *(undefined4 *)(this + 0x14) = 0;
    iVar1 = param_2[1];
    param_2[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      (**(code **)(*param_2 + 4))(param_2);
    }
  }
  *(undefined4 *)(this + 0x18) = param_3;
  *(int *)(this + 0x1c) = param_4;
  *(undefined ***)this = &PTR__AECompWrap_1_00235dd0;
  if (param_4 != 0) {
    *(int *)(param_4 + 4) = *(int *)(param_4 + 4) + 1;
  }
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  this[0x2c] = (AECompWrap)0x1;
  populateComp(this);
  return this;
}



/* 0x000c6948 sys::gfx::AEAnim::setAnimation */

/* sys::gfx::AEAnim::setAnimation(int) */

void __thiscall sys::gfx::AEAnim::setAnimation(AEAnim *this,int param_1)

{
  AECompWrap *pAVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  int *local_1c [2];
  
  *(int *)(this + 0x98) = param_1;
  iVar2 = *(int *)(*(int *)(this + 0xa4) + 0x10);
  if (*(int *)(*(int *)(this + 0xa4) + 0x14) - iVar2 >> 2 <= param_1) {
    return;
  }
  local_1c[0] = (int *)0x0;
  uVar3 = *(undefined4 *)(iVar2 + param_1 * 4);
  pAVar1 = operator_new(0x34);
  fVar4 = (float)AECompWrap::AECompWrap(pAVar1,local_1c,this,uVar3);
  iVar2 = *(int *)(this + 0xa8);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
    if ((*(int **)(this + 0xa8))[1] == 0) {
      fVar4 = (float)(**(code **)(**(int **)(this + 0xa8) + 4))();
    }
  }
  *(AECompWrap **)(this + 0xa8) = pAVar1;
  if (pAVar1 != (AECompWrap *)0x0) {
    *(int *)(pAVar1 + 4) = *(int *)(pAVar1 + 4) + 1;
  }
  if (local_1c[0] != (int *)0x0) {
    iVar2 = local_1c[0][1];
    local_1c[0][1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      fVar4 = (float)(**(code **)(*local_1c[0] + 4))();
    }
  }
  tick(this,fVar4);
  uVar3 = VectorFloatToUnsigned(*(undefined4 *)(this + 0x6c),3);
  (**(code **)(*(int *)this + 0x3c))(this,uVar3);
  return;
}



/* 0x000c69f4 sys::gfx::AEAnim::AEAnim */

/* sys::gfx::AEAnim::AEAnim(std::string const&, bool) */

AEAnim * __thiscall sys::gfx::AEAnim::AEAnim(AEAnim *this,string *param_1,bool param_2)

{
  void *pvVar1;
  int iVar2;
  AEAnim *pAVar3;
  int *local_48;
  undefined4 local_44;
  undefined4 local_40;
  code *local_3c;
  undefined4 local_38;
  AEAnim *local_34;
  code *local_30;
  undefined4 uStack_2c;
  
  Gfx::Gfx((Gfx *)this);
  this[0x9e] = (AEAnim)param_2;
  this[0x9c] = (AEAnim)0x0;
  *(undefined ***)this = &PTR__AEAnim_1_00235df0;
  pAVar3 = this + 0xb8;
  this[0x9d] = (AEAnim)0x0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa0) = 0x3f800000;
  *(undefined4 *)(this + 0xa8) = 0;
  *(AEAnim **)(this + 0xac) = this + 0xac;
  *(AEAnim **)(this + 0xb0) = this + 0xac;
  *(AEAnim **)(this + 0xb8) = pAVar3;
  *(AEAnim **)(this + 0xbc) = pAVar3;
  *(undefined ***)(this + 0xb4) = &PTR__MsgListener_1_002352f0;
  this[0xc0] = (AEAnim)0x1;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  res::ResourceAEAnim::Create((ResourceAEAnim *)&local_48,param_1);
  iVar2 = *(int *)(this + 0xa4);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
    if ((*(int **)(this + 0xa4))[1] == 0) {
      (**(code **)(**(int **)(this + 0xa4) + 4))();
    }
  }
  *(int **)(this + 0xa4) = local_48;
  if ((local_48 != (int *)0x0) && (local_48[1] == 0)) {
    (**(code **)(*local_48 + 4))();
  }
  if (param_2) {
    iVar2 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
    pvVar1 = operator_new(0x14);
    if (pvVar1 != (void *)0xfffffff8) {
      *(undefined4 *)((int)pvVar1 + 8) = 0;
    }
    FUN_001c8e28(pvVar1,pAVar3);
    local_38 = 0;
    local_3c = gotMsgUpdate + 1;
    uStack_2c = 0;
    local_30 = gotMsgUpdate + 1;
    local_34 = this;
    MsgReceiver::AddGeneralListener
              (&local_44,iVar2,this + 0xb4,Msg<sys::msg::MsgUpdate>::myid,&local_34,pvVar1,0);
    *(int *)((int)pvVar1 + 0x10) = iVar2;
    *(undefined4 *)((int)pvVar1 + 0xc) = local_40;
    *(undefined4 *)((int)pvVar1 + 8) = local_44;
  }
  setAnimation(this,0);
  return this;
}



/* 0x000c6b98 sys::gfx::AEAnim::setAnimation */

/* sys::gfx::AEAnim::setAnimation(std::string const&) */

void __thiscall sys::gfx::AEAnim::setAnimation(AEAnim *this,string *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  size_t __n;
  uint uVar7;
  void *__s2;
  
  piVar6 = *(int **)(*(int *)(this + 0xa4) + 0x10);
  iVar1 = *(int *)(*(int *)(this + 0xa4) + 0x14) - (int)piVar6 >> 2;
  if (iVar1 == 0) {
    return;
  }
  __s2 = *(void **)param_1;
  uVar7 = iVar1 - 1U & 7;
  __n = *(size_t *)((int)__s2 + -0xc);
  if ((*(size_t *)((int)*(void **)(*piVar6 + 8) + -0xc) != __n) ||
     (iVar5 = memcmp(*(void **)(*piVar6 + 8),__s2,__n), iVar3 = 0, iVar5 != 0)) {
    iVar5 = 1;
    if (iVar1 == 1) {
      return;
    }
    if (uVar7 != 0) {
      if (uVar7 != 1) {
        if (uVar7 != 2) {
          if (uVar7 != 3) {
            if (uVar7 != 4) {
              if (uVar7 != 5) {
                if (uVar7 != 6) {
                  piVar6 = piVar6 + 1;
                  if ((*(size_t *)((int)*(void **)(*piVar6 + 8) + -0xc) == __n) &&
                     (iVar3 = memcmp(*(void **)(*piVar6 + 8),__s2,__n), iVar3 == 0)) {
                    setAnimation(this,1);
                    return;
                  }
                  iVar5 = 2;
                }
                piVar6 = piVar6 + 1;
                if ((*(size_t *)((int)*(void **)(*piVar6 + 8) + -0xc) == __n) &&
                   (iVar3 = memcmp(*(void **)(*piVar6 + 8),__s2,__n), iVar3 == 0)) {
                  setAnimation(this,iVar5);
                  return;
                }
                iVar5 = iVar5 + 1;
              }
              piVar6 = piVar6 + 1;
              if ((*(size_t *)((int)*(void **)(*piVar6 + 8) + -0xc) == __n) &&
                 (iVar3 = memcmp(*(void **)(*piVar6 + 8),__s2,__n), iVar3 == 0)) {
                setAnimation(this,iVar5);
                return;
              }
              iVar5 = iVar5 + 1;
            }
            piVar6 = piVar6 + 1;
            if ((*(size_t *)((int)*(void **)(*piVar6 + 8) + -0xc) == __n) &&
               (iVar3 = memcmp(*(void **)(*piVar6 + 8),__s2,__n), iVar3 == 0)) {
              setAnimation(this,iVar5);
              return;
            }
            iVar5 = iVar5 + 1;
          }
          piVar6 = piVar6 + 1;
          if ((*(size_t *)((int)*(void **)(*piVar6 + 8) + -0xc) == __n) &&
             (iVar4 = memcmp(*(void **)(*piVar6 + 8),__s2,__n), iVar3 = iVar5, iVar4 == 0))
          goto LAB_000d6d14;
          iVar5 = iVar5 + 1;
        }
        piVar6 = piVar6 + 1;
        if ((*(size_t *)((int)*(void **)(*piVar6 + 8) + -0xc) == __n) &&
           (iVar4 = memcmp(*(void **)(*piVar6 + 8),__s2,__n), iVar3 = iVar5, iVar4 == 0))
        goto LAB_000d6d14;
        iVar5 = iVar5 + 1;
      }
      piVar6 = piVar6 + 1;
      if ((*(size_t *)((int)*(void **)(*piVar6 + 8) + -0xc) == __n) &&
         (iVar4 = memcmp(*(void **)(*piVar6 + 8),__s2,__n), iVar3 = iVar5, iVar4 == 0))
      goto LAB_000d6d14;
      iVar5 = iVar5 + 1;
      if (iVar5 == iVar1) {
        return;
      }
    }
    while ((*(size_t *)((int)*(void **)(piVar6[1] + 8) + -0xc) != __n ||
           (iVar4 = memcmp(*(void **)(piVar6[1] + 8),__s2,__n), iVar3 = iVar5, iVar4 != 0))) {
      if ((*(size_t *)((int)*(void **)(piVar6[2] + 8) + -0xc) == __n) &&
         (iVar4 = memcmp(*(void **)(piVar6[2] + 8),__s2,__n), iVar3 = iVar5 + 1, iVar4 == 0)) break;
      if ((*(size_t *)((int)*(void **)(piVar6[3] + 8) + -0xc) == __n) &&
         (iVar4 = memcmp(*(void **)(piVar6[3] + 8),__s2,__n), iVar3 = iVar5 + 2, iVar4 == 0)) break;
      if ((*(size_t *)((int)*(void **)(piVar6[4] + 8) + -0xc) == __n) &&
         (iVar4 = memcmp(*(void **)(piVar6[4] + 8),__s2,__n), iVar3 = iVar5 + 3, iVar4 == 0)) break;
      if ((*(size_t *)((int)*(void **)(piVar6[5] + 8) + -0xc) == __n) &&
         (iVar4 = memcmp(*(void **)(piVar6[5] + 8),__s2,__n), iVar3 = iVar5 + 4, iVar4 == 0)) break;
      if ((*(size_t *)((int)*(void **)(piVar6[6] + 8) + -0xc) == __n) &&
         (iVar4 = memcmp(*(void **)(piVar6[6] + 8),__s2,__n), iVar3 = iVar5 + 5, iVar4 == 0)) break;
      if ((*(size_t *)((int)*(void **)(piVar6[7] + 8) + -0xc) == __n) &&
         (iVar4 = memcmp(*(void **)(piVar6[7] + 8),__s2,__n), iVar3 = iVar5 + 6, iVar4 == 0)) break;
      piVar2 = piVar6 + 8;
      piVar6 = piVar6 + 8;
      if ((*(size_t *)((int)*(void **)(*piVar2 + 8) + -0xc) == __n) &&
         (iVar4 = memcmp(*(void **)(*piVar2 + 8),__s2,__n), iVar3 = iVar5 + 7, iVar4 == 0)) break;
      iVar5 = iVar5 + 8;
      if (iVar5 == iVar1) {
        return;
      }
    }
  }
LAB_000d6d14:
  setAnimation(this,iVar3);
  return;
}



/* 0x000c6e40 sys::gfx::AEAnim::tick */

/* sys::gfx::AEAnim::tick(float) */

void __thiscall sys::gfx::AEAnim::tick(AEAnim *this,float param_1)

{
  undefined4 uVar1;
  int iVar2;
  float in_r1;
  void *pvVar3;
  int *piVar4;
  AEAnim *pAVar5;
  code *pcVar6;
  uint in_fpscr;
  float fVar7;
  float fVar8;
  
  piVar4 = *(int **)(this + 0xa8);
  if (piVar4 != (int *)0x0) {
    fVar8 = *(float *)(this + 0xa0);
    pcVar6 = *(code **)(*piVar4 + 0xc);
    uVar1 = (**(code **)(*(int *)this + 0x24))();
    fVar7 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
    (*pcVar6)(piVar4,in_r1 * fVar8,fVar7 * 0.003921569);
  }
  iVar2 = playing(this);
  if ((iVar2 == 0) && (pAVar5 = *(AEAnim **)(this + 0xac), pAVar5 != this + 0xac)) {
    setAnimation(this,*(int *)(pAVar5 + 8));
    pvVar3 = *(void **)(this + 0xac);
    FUN_001c8e38(pvVar3);
    operator_delete(pvVar3);
    return;
  }
  return;
}



/* 0x000c6ebc sys::gfx::AEAnim::gotMsgUpdate */

/* sys::gfx::AEAnim::gotMsgUpdate(sys::msg::MsgUpdate const&) */

void __thiscall sys::gfx::AEAnim::gotMsgUpdate(AEAnim *this,MsgUpdate *param_1)

{
  float in_s0;
  
  tick(this,in_s0);
  return;
}



/* 0x000c6ec4 sys::gfx::AEAnim::setHFlip */

/* sys::gfx::AEAnim::setHFlip(bool) */

void __thiscall sys::gfx::AEAnim::setHFlip(AEAnim *this,bool param_1)

{
  this[0x9c] = (AEAnim)param_1;
  setAnimation(this,*(int *)(this + 0x98));
  return;
}



/* 0x000c6ed0 sys::gfx::AEAnim::setVFlip */

/* sys::gfx::AEAnim::setVFlip(bool) */

void __thiscall sys::gfx::AEAnim::setVFlip(AEAnim *this,bool param_1)

{
  this[0x9d] = (AEAnim)param_1;
  setAnimation(this,*(int *)(this + 0x98));
  return;
}



/* 0x000c6edc sys::gfx::Gfx::SetPos */

/* sys::gfx::Gfx::SetPos(float, float) */

void __thiscall sys::gfx::Gfx::SetPos(Gfx *this,float param_1,float param_2)

{
  undefined4 in_r1;
  undefined4 in_r2;
  
  *(undefined4 *)(this + 0x60) = in_r1;
  *(undefined4 *)(this + 100) = in_r2;
  this[0x4d] = (Gfx)0x1;
  return;
}



/* 0x000c6ee8 sys::gfx::Gfx::SetColor */

/* sys::gfx::Gfx::SetColor(unsigned char, unsigned char, unsigned char, unsigned char) */

void __thiscall
sys::gfx::Gfx::SetColor(Gfx *this,uchar param_1,uchar param_2,uchar param_3,uchar param_4)

{
  this[0x4d] = (Gfx)0x1;
  *(uint *)(this + 0x58) = CONCAT13(param_4,CONCAT12(param_3,CONCAT11(param_2,param_1)));
  return;
}



/* 0x000c6f10 sys::gfx::Gfx::SetVisible */

/* sys::gfx::Gfx::SetVisible(bool) */

void __thiscall sys::gfx::Gfx::SetVisible(Gfx *this,bool param_1)

{
  this[0x5c] = (Gfx)param_1;
  this[0x4d] = (Gfx)0x1;
  return;
}



/* 0x000c6f1c sys::gfx::Gfx::SetPriority */

/* sys::gfx::Gfx::SetPriority(float) */

void __thiscall sys::gfx::Gfx::SetPriority(Gfx *this,float param_1)

{
  undefined4 in_r1;
  
  *(undefined4 *)(this + 0x6c) = in_r1;
  this[0x4d] = (Gfx)0x1;
  return;
}



/* 0x000c6f28 sys::gfx::Gfx::SetScale */

/* sys::gfx::Gfx::SetScale(float, float) */

void __thiscall sys::gfx::Gfx::SetScale(Gfx *this,float param_1,float param_2)

{
  undefined4 in_r1;
  undefined4 in_r2;
  
  *(undefined4 *)(this + 0x70) = in_r1;
  *(undefined4 *)(this + 0x74) = in_r2;
  this[0x4d] = (Gfx)0x1;
  return;
}



/* 0x000c6f34 sys::gfx::Gfx::ComputeWorldState */

/* sys::gfx::Gfx::ComputeWorldState() */

void sys::gfx::Gfx::ComputeWorldState(void)

{
  undefined1 uVar1;
  int *in_r0;
  float extraout_r0;
  float extraout_r0_00;
  int *piVar2;
  int iVar3;
  float in_s0;
  float __x;
  
  iVar3 = in_r0[2];
  if (iVar3 == 0) {
    in_r0[0x20] = in_r0[0x18];
    in_r0[0x21] = in_r0[0x19];
    uVar1 = (**(code **)(*in_r0 + 0x18))();
    *(undefined1 *)(in_r0 + 0x1e) = uVar1;
    uVar1 = (**(code **)(*in_r0 + 0x1c))();
    *(undefined1 *)((int)in_r0 + 0x79) = uVar1;
    uVar1 = (**(code **)(*in_r0 + 0x20))();
    *(undefined1 *)((int)in_r0 + 0x7a) = uVar1;
    uVar1 = (**(code **)(*in_r0 + 0x24))();
    in_r0[0x22] = in_r0[0x1a];
    in_r0[0x23] = in_r0[0x1b];
    *(char *)(in_r0 + 0x1f) = (char)in_r0[0x17];
    in_r0[0x24] = in_r0[0x1c];
    in_r0[0x25] = in_r0[0x1d];
    *(undefined1 *)((int)in_r0 + 0x7b) = uVar1;
  }
  else {
    __x = cosf(in_s0);
    sinf(__x);
    in_r0[0x20] = (int)((*(float *)(iVar3 + 0x80) + extraout_r0 * (float)in_r0[0x18]) -
                       extraout_r0_00 * (float)in_r0[0x19]);
    in_r0[0x21] = (int)(extraout_r0 * (float)in_r0[0x19] + extraout_r0_00 * (float)in_r0[0x18] +
                       *(float *)(iVar3 + 0x84));
    in_r0[0x22] = (int)((float)in_r0[0x1a] + *(float *)(iVar3 + 0x88));
    uVar1 = (**(code **)(*in_r0 + 0x18))();
    *(undefined1 *)(in_r0 + 0x1e) = uVar1;
    uVar1 = (**(code **)(*in_r0 + 0x1c))();
    *(undefined1 *)((int)in_r0 + 0x79) = uVar1;
    uVar1 = (**(code **)(*in_r0 + 0x20))();
    *(undefined1 *)((int)in_r0 + 0x7a) = uVar1;
    uVar1 = (**(code **)(*in_r0 + 0x24))();
    in_r0[0x23] = in_r0[0x1b];
    in_r0[0x24] = in_r0[0x1c];
    *(char *)(in_r0 + 0x1f) = (char)in_r0[0x17];
    in_r0[0x25] = in_r0[0x1d];
    *(undefined1 *)((int)in_r0 + 0x7b) = uVar1;
  }
  for (piVar2 = (int *)in_r0[0x14]; piVar2 != in_r0 + 0x14; piVar2 = (int *)*piVar2) {
    (**(code **)(*(int *)piVar2[2] + 0x30))();
  }
  return;
}



/* 0x000c705c sys::gfx::Gfx::setParent */

/* sys::gfx::Gfx::setParent(sys::gfx::Gfx*) */

void __thiscall sys::gfx::Gfx::setParent(Gfx *this,Gfx *param_1)

{
  int *piVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  Gfx *local_24;
  
  if (*(int *)(this + 8) == 0) {
    GfxManager::Remove(Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance,this);
  }
  else {
    piVar1 = (int *)(*(int *)(this + 8) + 0x50);
    local_24 = this;
    if ((int *)*piVar1 != piVar1) {
      piVar3 = (int *)*piVar1;
      piVar6 = piVar1;
      do {
        while ((piVar4 = (int *)*piVar3, piVar5 = piVar6, this == (Gfx *)piVar3[2] &&
               (piVar5 = piVar3, &local_24 != (Gfx **)(piVar3 + 2)))) {
          FUN_001c8e38(piVar3);
          operator_delete(piVar3);
          piVar3 = piVar4;
          piVar5 = piVar6;
          if (piVar1 == piVar4) goto LAB_000d70aa;
        }
        piVar3 = piVar4;
        piVar6 = piVar5;
      } while (piVar1 != piVar4);
LAB_000d70aa:
      if (piVar1 != piVar5) {
        FUN_001c8e38(piVar5);
        operator_delete(piVar5);
      }
    }
  }
  *(Gfx **)(this + 8) = param_1;
  if (param_1 == (Gfx *)0x0) {
    GfxManager::Add((Gfx *)Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance);
    return;
  }
  pvVar2 = operator_new(0xc);
  if (pvVar2 != (void *)0xfffffff8) {
    *(Gfx **)((int)pvVar2 + 8) = this;
  }
  FUN_001c8e28(pvVar2,param_1 + 0x50);
  return;
}



/* 0x000c7110 sys::gfx::Gfx::Gfx */

/* sys::gfx::Gfx::Gfx() */

Gfx * __thiscall sys::gfx::Gfx::Gfx(Gfx *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR__Gfx_1_00235e48;
  memset(this + 0xc,0,0x40);
  this[0x4c] = (Gfx)0x0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x48) = 0x3f800000;
  *(undefined4 *)(this + 0x34) = 0x3f800000;
  *(undefined4 *)(this + 0x20) = 0x3f800000;
  *(undefined4 *)(this + 0xc) = 0x3f800000;
  *(undefined4 *)(this + 0x70) = 0x3f800000;
  *(undefined4 *)(this + 0x74) = 0x3f800000;
  *(undefined4 *)(this + 0x90) = 0x3f800000;
  *(undefined4 *)(this + 0x94) = 0x3f800000;
  *(Gfx **)(this + 0x50) = this + 0x50;
  *(Gfx **)(this + 0x54) = this + 0x50;
  this[0x4d] = (Gfx)0x1;
  *(undefined4 *)(this + 0x60) = 0;
  this[0x5c] = (Gfx)0x1;
  *(undefined4 *)(this + 100) = 0;
  this[0x7c] = (Gfx)0x1;
  *(undefined4 *)(this + 0x68) = 0;
  this[0x58] = (Gfx)0xff;
  *(undefined4 *)(this + 0x6c) = 0;
  this[0x59] = (Gfx)0xff;
  *(undefined4 *)(this + 0x80) = 0;
  this[0x5a] = (Gfx)0xff;
  *(undefined4 *)(this + 0x84) = 0;
  this[0x5b] = (Gfx)0xff;
  *(undefined4 *)(this + 0x88) = 0;
  this[0x78] = (Gfx)0xff;
  *(undefined4 *)(this + 0x8c) = 0;
  this[0x79] = (Gfx)0xff;
  this[0x7a] = (Gfx)0xff;
  this[0x7b] = (Gfx)0xff;
  setParent(this,(Gfx *)0x0);
  *(undefined4 *)(this + 0x58) = 0xffffffff;
  this[0x5c] = (Gfx)0x1;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x70) = 0x3f800000;
  *(undefined4 *)(this + 0x74) = 0x3f800000;
  return this;
}



/* 0x000c71f4 sys::gfx::Gfx::~Gfx */

/* sys::gfx::Gfx::~Gfx() */

Gfx * __thiscall sys::gfx::Gfx::~Gfx(Gfx *this)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  Gfx *pGVar3;
  Gfx *pGVar4;
  undefined4 *puVar5;
  Gfx *pGVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  Gfx *local_2c [2];
  
  pGVar4 = this + 0x50;
  *(undefined ***)this = &PTR__Gfx_1_00235e48;
  while (pGVar3 = *(Gfx **)(this + 0x50), pGVar4 != pGVar3) {
    setParent(this,(Gfx *)0x0);
  }
  if (*(int *)(this + 8) == 0) {
    GfxManager::Remove(Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance,this);
    pGVar3 = *(Gfx **)(this + 0x50);
  }
  else {
    puVar1 = (undefined4 *)(*(int *)(this + 8) + 0x50);
    local_2c[0] = this;
    if ((undefined4 *)*puVar1 != puVar1) {
      puVar5 = (undefined4 *)*puVar1;
      puVar8 = puVar1;
      while( true ) {
        puVar7 = (undefined4 *)*puVar5;
        puVar2 = puVar8;
        if ((this == (Gfx *)puVar5[2]) && (puVar2 = puVar5, local_2c != (Gfx **)(puVar5 + 2))) {
          FUN_001c8e38(puVar5);
          operator_delete(puVar5);
          puVar2 = puVar8;
        }
        puVar8 = puVar2;
        if (puVar1 == puVar7) break;
        puVar5 = puVar7;
      }
      if (puVar1 != puVar8) {
        FUN_001c8e38(puVar8);
        operator_delete(puVar8);
      }
      pGVar3 = *(Gfx **)(this + 0x50);
    }
  }
  if (pGVar4 != pGVar3) {
    while( true ) {
      pGVar6 = *(Gfx **)pGVar3;
      operator_delete(pGVar3);
      if (pGVar4 == pGVar6) break;
      pGVar3 = pGVar6;
    }
  }
  *(undefined ***)this = &PTR__RefObj_1_002356e8;
  return this;
}



/* 0x000c72e8 sys::gfx::Gfx::~Gfx */

/* sys::gfx::Gfx::~Gfx() */

Gfx * __thiscall sys::gfx::Gfx::~Gfx(Gfx *this)

{
  ~Gfx(this);
  operator_delete(this);
  return this;
}



/* 0x000c72fc sys::gfx::Gfx::parent */

/* sys::gfx::Gfx::parent() const */

undefined4 __thiscall sys::gfx::Gfx::parent(Gfx *this)

{
  return *(undefined4 *)(this + 8);
}



/* 0x000c7300 sys::gfx::Gfx::SetTransform */

/* sys::gfx::Gfx::SetTransform(math::TMatrix<float, 4, 4> const&) */

void __thiscall sys::gfx::Gfx::SetTransform(Gfx *this,TMatrix *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x10) = uVar1;
  *(undefined4 *)(this + 0x14) = uVar2;
  *(undefined4 *)(this + 0x18) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x20) = uVar1;
  *(undefined4 *)(this + 0x24) = uVar2;
  *(undefined4 *)(this + 0x28) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  uVar2 = *(undefined4 *)(param_1 + 0x28);
  uVar3 = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(this + 0x30) = uVar1;
  *(undefined4 *)(this + 0x34) = uVar2;
  *(undefined4 *)(this + 0x38) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x34);
  uVar2 = *(undefined4 *)(param_1 + 0x38);
  uVar3 = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(this + 0x3c) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(this + 0x40) = uVar1;
  *(undefined4 *)(this + 0x44) = uVar2;
  *(undefined4 *)(this + 0x48) = uVar3;
  this[0x4c] = (Gfx)0x1;
  this[0x4d] = (Gfx)0x1;
  return;
}



/* 0x000c732c sys::gfx::Gfx::TranformPoint */

/* sys::gfx::Gfx::TranformPoint(float&, float&) */

void sys::gfx::Gfx::TranformPoint(float *param_1,float *param_2)

{
  float extraout_r0;
  float extraout_r0_00;
  float *in_r2;
  float in_s0;
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = cosf(in_s0);
  fVar3 = *param_2;
  sinf(fVar1);
  fVar2 = *in_r2;
  fVar1 = param_1[0x21];
  *param_2 = (param_1[0x20] + extraout_r0 * fVar3) - extraout_r0_00 * fVar2;
  *in_r2 = extraout_r0_00 * fVar3 + extraout_r0 * fVar2 + fVar1;
  return;
}



/* 0x000c7384 sys::gfx::QuadPool::~QuadPool */

/* sys::gfx::QuadPool::~QuadPool() */

QuadPool * __thiscall sys::gfx::QuadPool::~QuadPool(QuadPool *this)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  
  pvVar2 = *(void **)this;
  if ((uint)(*(int *)(this + 4) - (int)pvVar2) >> 2 != 0) {
    uVar3 = 0;
    do {
      iVar1 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      operator_delete(*(void **)((int)pvVar2 + iVar1));
      pvVar2 = *(void **)this;
    } while (uVar3 < (uint)(*(int *)(this + 4) - (int)pvVar2 >> 2));
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  return this;
}



/* 0x000c73b4 sys::gfx::GfxBatchRenderer::TransparentSorter::extensionSupported */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::extensionSupported(char const*) const */

undefined4 __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::extensionSupported
          (TransparentSorter *this,char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  size_t sVar3;
  bool bVar4;
  
  if ((((param_1 != (char *)0x0) && (*param_1 != '\0')) &&
      (pcVar1 = strchr(param_1,0x20), pcVar1 == (char *)0x0)) &&
     (pcVar1 = (char *)glGetString(0x1f03), pcVar1 != (char *)0x0)) {
    while (pcVar2 = strstr(pcVar1,param_1), pcVar2 != (char *)0x0) {
      sVar3 = strlen(param_1);
      bVar4 = pcVar1 == pcVar2;
      pcVar1 = pcVar2 + sVar3;
      if (((bVar4) || (pcVar2[-1] == ' ')) && ((pcVar2[sVar3] & 0xdfU) == 0)) {
        return 1;
      }
    }
  }
  return 0;
}



/* 0x000c7410 sys::gfx::GfxBatchRenderer::TransparentSorter::init */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::init() */

void __thiscall sys::gfx::GfxBatchRenderer::TransparentSorter::init(TransparentSorter *this)

{
  TransparentSorter TVar1;
  int iVar2;
  
  TVar1 = (TransparentSorter)extensionSupported(this,"GL_ARB_vertex_buffer_object");
  this[0x4c] = TVar1;
  iVar2 = extensionSupported(this,"GL_EXT_framebuffer_object");
  if (iVar2 == 0) {
    TVar1 = (TransparentSorter)extensionSupported(this,"GL_OES_framebuffer_object");
    this[0x4d] = TVar1;
    return;
  }
  this[0x4d] = (TransparentSorter)0x1;
  return;
}



/* 0x000c7450 sys::gfx::GfxBatchRenderer::TransparentSorter::GenerateSortValue */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::GenerateSortValue(sys::gfx::GfxBatchRenderer::Material
   const&, float) */

uint __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::GenerateSortValue
          (TransparentSorter *this,Material *param_1,float param_2)

{
  uint uVar1;
  float in_r2;
  uint uVar2;
  
  res::ResourceImage::UniqueID(*(ResourceImage **)param_1);
  res::ResourceImage::UniqueID(*(ResourceImage **)param_1);
  if (in_r2 < 0.0) {
    in_r2 = 0.0;
  }
  uVar2 = VectorFloatToUnsigned(in_r2 * 1000.0,3);
  if (param_1[8] == (Material)0x0) {
    uVar1 = res::ResourceImage::UniqueID(*(ResourceImage **)param_1);
    return uVar2 & 0x1fffff | 0x80000000 | (uVar1 & 0x3ff) << 0x15;
  }
  uVar1 = res::ResourceImage::UniqueID(*(ResourceImage **)param_1);
  return uVar1 & 0x3ff | (~uVar2 & 0x1fffff) << 10;
}



/* 0x000c74d0 sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadZ */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadZ(sys::gfx::GfxBatchRenderer::Quad*, float)
    */

void sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadZ(Quad *param_1,float param_2)

{
  undefined4 uVar1;
  int *in_r1;
  undefined4 in_r2;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *in_r1;
  iVar4 = *(int *)param_1;
  iVar2 = iVar3 * 0xb4;
  uVar1 = GenerateSortValue((TransparentSorter *)param_1,
                            (Material *)(*(int *)(param_1 + 0xc) + iVar2 + 4),param_2);
  *(undefined4 *)(iVar4 + iVar3 * 4) = uVar1;
  iVar2 = *(int *)(param_1 + 0xc) + iVar2;
  *(undefined4 *)(iVar2 + 0x28) = in_r2;
  *(undefined4 *)(iVar2 + 0x40) = in_r2;
  *(undefined4 *)(iVar2 + 0x58) = in_r2;
  *(undefined4 *)(iVar2 + 0x70) = in_r2;
  *(undefined4 *)(iVar2 + 0x88) = in_r2;
  *(undefined4 *)(iVar2 + 0xa0) = in_r2;
  return;
}



/* 0x000c750c sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadRotation */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadRotation(sys::gfx::GfxBatchRenderer::Quad*,
   float) */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadRotation
          (TransparentSorter *this,Quad *param_1,float param_2)

{
  undefined4 in_r2;
  
  *(undefined4 *)(*(int *)param_1 * 0xb4 + *(int *)(this + 0xc) + 0xb0) = in_r2;
  return;
}



/* 0x000c751c sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadPos */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadPos(sys::gfx::GfxBatchRenderer::Quad*,
   float, float, float, float, float, float, float, float) */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadPos
          (TransparentSorter *this,Quad *param_1,float param_2,float param_3,float param_4,
          float param_5,float param_6,float param_7,float param_8,float param_9)

{
  float fVar1;
  EngineBase *pEVar2;
  float in_r2;
  float in_r3;
  int iVar3;
  float in_stack_00000000;
  float in_stack_00000004;
  float in_stack_00000008;
  float in_stack_0000000c;
  float in_stack_00000010;
  float in_stack_00000014;
  
  iVar3 = *(int *)param_1 * 0xb4 + *(int *)(this + 0xc);
  fVar1 = (float)EngineBase::AutoHighResScale
                           ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  pEVar2 = (EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  *(float *)(iVar3 + 0x20) = fVar1 * in_r2;
  fVar1 = (float)EngineBase::AutoHighResScale(pEVar2);
  pEVar2 = (EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  *(float *)(iVar3 + 0x24) = fVar1 * in_r3;
  fVar1 = (float)EngineBase::AutoHighResScale(pEVar2);
  pEVar2 = (EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  *(float *)(iVar3 + 0x38) = fVar1 * in_stack_00000000;
  fVar1 = (float)EngineBase::AutoHighResScale(pEVar2);
  pEVar2 = (EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  *(float *)(iVar3 + 0x3c) = fVar1 * in_stack_00000004;
  fVar1 = (float)EngineBase::AutoHighResScale(pEVar2);
  pEVar2 = (EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  *(float *)(iVar3 + 0x50) = fVar1 * in_stack_00000008;
  fVar1 = (float)EngineBase::AutoHighResScale(pEVar2);
  pEVar2 = (EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  *(float *)(iVar3 + 0x54) = fVar1 * in_stack_0000000c;
  fVar1 = (float)EngineBase::AutoHighResScale(pEVar2);
  pEVar2 = (EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  *(float *)(iVar3 + 0x68) = fVar1 * in_stack_00000000;
  fVar1 = (float)EngineBase::AutoHighResScale(pEVar2);
  pEVar2 = (EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  *(float *)(iVar3 + 0x6c) = fVar1 * in_stack_00000004;
  fVar1 = (float)EngineBase::AutoHighResScale(pEVar2);
  pEVar2 = (EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  *(float *)(iVar3 + 0x80) = fVar1 * in_stack_00000010;
  fVar1 = (float)EngineBase::AutoHighResScale(pEVar2);
  pEVar2 = (EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  *(float *)(iVar3 + 0x84) = fVar1 * in_stack_00000014;
  fVar1 = (float)EngineBase::AutoHighResScale(pEVar2);
  pEVar2 = (EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  *(float *)(iVar3 + 0x98) = fVar1 * in_stack_00000008;
  fVar1 = (float)EngineBase::AutoHighResScale(pEVar2);
  *(float *)(iVar3 + 0x9c) = fVar1 * in_stack_0000000c;
  return;
}



/* 0x000c764c sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadUV */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadUV(sys::gfx::GfxBatchRenderer::Quad*,
   float, float, float, float) */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadUV
          (TransparentSorter *this,Quad *param_1,float param_2,float param_3,float param_4,
          float param_5)

{
  undefined4 in_r2;
  undefined4 in_r3;
  int iVar1;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  
  iVar1 = *(int *)param_1 * 0xb4 + *(int *)(this + 0xc);
  *(undefined4 *)(iVar1 + 0x14) = in_r2;
  *(undefined4 *)(iVar1 + 0x18) = in_r3;
  *(undefined4 *)(iVar1 + 0x30) = in_r3;
  *(undefined4 *)(iVar1 + 0x44) = in_r2;
  *(undefined4 *)(iVar1 + 0x60) = in_r3;
  *(undefined4 *)(iVar1 + 0x8c) = in_r2;
  *(undefined4 *)(iVar1 + 0x2c) = in_stack_00000000;
  *(undefined4 *)(iVar1 + 0x5c) = in_stack_00000000;
  *(undefined4 *)(iVar1 + 0x74) = in_stack_00000000;
  *(undefined4 *)(iVar1 + 0x48) = in_stack_00000004;
  *(undefined4 *)(iVar1 + 0x78) = in_stack_00000004;
  *(undefined4 *)(iVar1 + 0x90) = in_stack_00000004;
  return;
}



/* 0x000c7690 sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadColor */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadColor(sys::gfx::GfxBatchRenderer::Quad*,
   unsigned int, unsigned char, unsigned char, unsigned char, unsigned char) */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadColor
          (TransparentSorter *this,Quad *param_1,uint param_2,uchar param_3,uchar param_4,
          uchar param_5,uchar param_6)

{
  int iVar1;
  
  iVar1 = *(int *)param_1 * 0xb4 + *(int *)(this + 0xc);
  switch(param_2) {
  case 0:
    *(uchar *)(iVar1 + 0x1c) = param_3;
    *(uchar *)(iVar1 + 0x1d) = param_4;
    *(uchar *)(iVar1 + 0x1e) = param_5;
    *(uchar *)(iVar1 + 0x1f) = param_6;
    return;
  case 1:
    *(uchar *)(iVar1 + 0x34) = param_3;
    *(uchar *)(iVar1 + 0x35) = param_4;
    *(uchar *)(iVar1 + 0x36) = param_5;
    *(uchar *)(iVar1 + 0x37) = param_6;
    *(uchar *)(iVar1 + 100) = param_3;
    *(uchar *)(iVar1 + 0x65) = param_4;
    *(uchar *)(iVar1 + 0x66) = param_5;
    *(uchar *)(iVar1 + 0x67) = param_6;
    return;
  case 2:
    *(uchar *)(iVar1 + 0x4c) = param_3;
    *(uchar *)(iVar1 + 0x4d) = param_4;
    *(uchar *)(iVar1 + 0x4e) = param_5;
    *(uchar *)(iVar1 + 0x4f) = param_6;
    *(uchar *)(iVar1 + 0x94) = param_3;
    *(uchar *)(iVar1 + 0x95) = param_4;
    *(uchar *)(iVar1 + 0x96) = param_5;
    *(uchar *)(iVar1 + 0x97) = param_6;
    return;
  case 3:
    *(uchar *)(iVar1 + 0x7c) = param_3;
    *(uchar *)(iVar1 + 0x7d) = param_4;
    *(uchar *)(iVar1 + 0x7e) = param_5;
    *(uchar *)(iVar1 + 0x7f) = param_6;
  }
  return;
}



/* 0x000c7724 sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadColor */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadColor(sys::gfx::GfxBatchRenderer::Quad*,
   unsigned char, unsigned char, unsigned char, unsigned char) */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadColor
          (TransparentSorter *this,Quad *param_1,uchar param_2,uchar param_3,uchar param_4,
          uchar param_5)

{
  int iVar1;
  
  iVar1 = *(int *)param_1 * 0xb4 + *(int *)(this + 0xc);
  *(uchar *)(iVar1 + 0x1c) = param_2;
  *(uchar *)(iVar1 + 0x1d) = param_3;
  *(uchar *)(iVar1 + 0x34) = param_2;
  *(uchar *)(iVar1 + 0x35) = param_3;
  *(uchar *)(iVar1 + 0x4c) = param_2;
  *(uchar *)(iVar1 + 0x4d) = param_3;
  *(uchar *)(iVar1 + 100) = param_2;
  *(uchar *)(iVar1 + 0x65) = param_3;
  *(uchar *)(iVar1 + 0x7c) = param_2;
  *(uchar *)(iVar1 + 0x7d) = param_3;
  *(uchar *)(iVar1 + 0x94) = param_2;
  *(uchar *)(iVar1 + 0x95) = param_3;
  *(uchar *)(iVar1 + 0x1e) = param_4;
  *(uchar *)(iVar1 + 0x36) = param_4;
  *(uchar *)(iVar1 + 0x4e) = param_4;
  *(uchar *)(iVar1 + 0x66) = param_4;
  *(uchar *)(iVar1 + 0x7e) = param_4;
  *(uchar *)(iVar1 + 0x96) = param_4;
  *(uchar *)(iVar1 + 0x1f) = param_5;
  *(uchar *)(iVar1 + 0x37) = param_5;
  *(uchar *)(iVar1 + 0x4f) = param_5;
  *(uchar *)(iVar1 + 0x67) = param_5;
  *(uchar *)(iVar1 + 0x7f) = param_5;
  *(uchar *)(iVar1 + 0x97) = param_5;
  return;
}



/* 0x000c779c sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuad */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuad(sys::gfx::GfxBatchRenderer::Quad*, float,
   float, float, float, float, float, float, float, float, float, float, float, unsigned char,
   unsigned char, unsigned char, unsigned char, float) */

void sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuad
               (Quad *param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
               float param_7,float param_8,float param_9,float param_10,float param_11,
               float param_12,float param_13,uchar param_14,uchar param_15,uchar param_16,
               uchar param_17,float param_18)

{
  Quad *pQVar1;
  float extraout_s0;
  float fVar2;
  float extraout_s1;
  float extraout_s2;
  float extraout_s3;
  uchar in_stack_00000028;
  uchar in_stack_0000002c;
  uchar in_stack_00000030;
  uchar in_stack_00000034;
  
  pQVar1 = (Quad *)(uint)param_14;
  SetQuadPos((TransparentSorter *)param_1,pQVar1,param_2,param_3,param_4,param_5,param_6,param_7,
             param_8,param_9);
  SetQuadUV((TransparentSorter *)param_1,pQVar1,extraout_s0,extraout_s1,extraout_s2,extraout_s3);
  fVar2 = (float)SetQuadColor((TransparentSorter *)param_1,pQVar1,in_stack_00000028,
                              in_stack_0000002c,in_stack_00000030,in_stack_00000034);
  SetQuadZ(param_1,fVar2);
  return;
}



/* 0x000c7844 sys::gfx::GfxBatchRenderer::TransparentSorter::getBatchLength */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::getBatchLength(unsigned int const*, unsigned int,
   unsigned int) const */

int __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::getBatchLength
          (TransparentSorter *this,uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  
  puVar4 = param_1 + param_2;
  iVar2 = param_1[param_2] * 0xb4 + *(int *)(this + 0xc);
  if (param_2 < param_3) {
    uVar1 = param_2;
    while (uVar1 = uVar1 + 1, uVar1 < param_3) {
      puVar4 = puVar4 + 1;
      iVar3 = *puVar4 * 0xb4 + *(int *)(this + 0xc);
      if ((((*(int *)(iVar3 + 4) != *(int *)(iVar2 + 4)) ||
           (*(int *)(iVar3 + 8) != *(int *)(iVar2 + 8))) ||
          (*(char *)(iVar3 + 0xc) != *(char *)(iVar2 + 0xc))) ||
         (*(int *)(iVar2 + 0x10) != *(int *)(iVar3 + 0x10))) {
        return uVar1 - param_2;
      }
    }
  }
  return param_3 - param_2;
}



/* 0x000c78a8 sys::gfx::GfxBatchRenderer::TransparentSorter::setupFBO */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::setupFBO() */

void __thiscall sys::gfx::GfxBatchRenderer::TransparentSorter::setupFBO(TransparentSorter *this)

{
  int iVar1;
  undefined4 uVar2;
  
  if (this[0x4d] == (TransparentSorter)0x0) {
    return;
  }
  glEnable(0xde1);
  glGenTextures(1,this + 0x60);
  glBindTexture(0xde1,*(undefined4 *)(this + 0x60));
  glTexParameteri(0xde1,0x2802,0x2901);
  glTexParameteri(0xde1,0x2803,0x2901);
  glTexParameteri(0xde1,0x2800,0x2601);
  glTexParameteri(0xde1,0x2801,0x2601);
  iVar1 = EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if ((iVar1 == 1) ||
     (iVar1 = EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
     iVar1 == 4)) {
    uVar2 = 0x400;
  }
  else {
    uVar2 = 0x100;
  }
  glTexImage2D(0xde1,0,0x1908,0x100,uVar2,0,0x1908,0x1401,0);
  glGetIntegerv(0x8ca6,this + 100);
  glGenFramebuffersOES(1,this + 0x5c);
  glBindFramebufferOES(0x8d40,*(undefined4 *)(this + 0x5c));
  glFramebufferTexture2DOES(0x8d40,0x8ce0,0xde1,*(undefined4 *)(this + 0x60),0);
  glCheckFramebufferStatusOES(0x8d40);
  glBindFramebufferOES(0x8d40,*(undefined4 *)(this + 100));
  return;
}



/* 0x000c79b0 sys::gfx::GfxBatchRenderer::TransparentSorter::gatherLights */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::gatherLights(sys::gfx::GfxBatchRenderer::TransparentSorter::Batch
   const&) */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::gatherLights(TransparentSorter *this,Batch *param_1)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  
  uVar8 = *(int *)(this + 0x54) - *(int *)(this + 0x50) >> 2;
  if (uVar8 == 0) {
    pfVar2 = (float *)0x0;
    pfVar3 = (float *)0x0;
  }
  else {
    if (0x3fffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_001ea34c();
    }
    pfVar3 = operator_new(uVar8 * 4);
    uVar6 = uVar8 - 1;
    uVar7 = uVar6 & 7;
    pfVar2 = pfVar3 + uVar8;
    pfVar10 = pfVar3 + 1;
    *pfVar3 = -1.0;
    if (uVar6 != 0) {
      if (uVar7 != 0) {
        if (uVar7 != 1) {
          pfVar11 = pfVar10;
          if (uVar7 != 2) {
            if (uVar7 != 3) {
              if (uVar7 != 4) {
                if (uVar7 != 5) {
                  if (uVar7 != 6) {
                    pfVar11 = pfVar3 + 2;
                    *pfVar10 = -1.0;
                    uVar6 = uVar8 - 2;
                  }
                  pfVar10 = pfVar11 + 1;
                  *pfVar11 = -1.0;
                  uVar6 = uVar6 - 1;
                }
                uVar6 = uVar6 - 1;
                pfVar11 = pfVar10 + 1;
                *pfVar10 = -1.0;
              }
              uVar6 = uVar6 - 1;
              pfVar10 = pfVar11 + 1;
              *pfVar11 = -1.0;
            }
            uVar6 = uVar6 - 1;
            pfVar11 = pfVar10 + 1;
            *pfVar10 = -1.0;
          }
          uVar6 = uVar6 - 1;
          pfVar10 = pfVar11 + 1;
          *pfVar11 = -1.0;
        }
        uVar6 = uVar6 - 1;
        *pfVar10 = -1.0;
        pfVar10 = pfVar10 + 1;
        if (uVar6 == 0) goto LAB_000d79c8;
      }
      do {
        uVar6 = uVar6 - 8;
        *pfVar10 = -1.0;
        pfVar10[1] = -1.0;
        pfVar10[2] = -1.0;
        pfVar10[3] = -1.0;
        pfVar10[4] = -1.0;
        pfVar10[5] = -1.0;
        pfVar10[6] = -1.0;
        pfVar10[7] = -1.0;
        pfVar10 = pfVar10 + 8;
      } while (uVar6 != 0);
    }
  }
LAB_000d79c8:
  if (*(int *)(param_1 + 8) != 0) {
    uVar8 = 0;
    iVar9 = (int)pfVar2 - (int)pfVar3 >> 2;
    do {
      iVar4 = *(int *)(this + 0x50);
      iVar5 = *(int *)(this + 0x54);
      iVar12 = *(int *)(*(int *)param_1 + (uVar8 + *(int *)(param_1 + 4)) * 4) * 0xb4 +
               *(int *)(this + 0xc);
      if ((uint)(iVar5 - iVar4) >> 2 != 0) {
        uVar6 = 0;
        pfVar2 = pfVar3;
        do {
          iVar1 = *(int *)(iVar4 + uVar6 * 4);
          if (*(char *)(iVar1 + 0xb8) != '\0') {
            if (*(int *)(iVar1 + 0xb4) == 0) {
              fVar14 = *(float *)(iVar1 + 0x98) -
                       (*(float *)(iVar12 + 0x80) + *(float *)(iVar12 + 0x20)) * 0.5;
              fVar13 = *(float *)(iVar1 + 0x9c) -
                       (*(float *)(iVar12 + 0x84) + *(float *)(iVar12 + 0x24)) * 0.5;
              *pfVar2 = fVar14 * fVar14 + fVar13 * fVar13;
              iVar4 = *(int *)(this + 0x50);
              iVar5 = *(int *)(this + 0x54);
            }
            else if (*(int *)(iVar1 + 0xb4) == 1) {
              *pfVar2 = 0.0;
              iVar4 = *(int *)(this + 0x50);
              iVar5 = *(int *)(this + 0x54);
            }
          }
          uVar6 = uVar6 + 1;
          pfVar2 = pfVar2 + 1;
        } while (uVar6 < (uint)(iVar5 - iVar4 >> 2));
      }
      *(undefined4 *)(iVar12 + 0xa4) = 0;
      iVar5 = 3;
      if (iVar9 != 0) {
        do {
          pfVar2 = pfVar3 + 1;
          iVar4 = -1;
          iVar1 = 1;
          uVar6 = iVar9 - 1U & 3;
          if (*pfVar3 != -1.0) {
            iVar4 = 0;
          }
          if (iVar9 != 1) {
            if (uVar6 != 0) {
              if (uVar6 != 1) {
                if (uVar6 != 2) {
                  fVar13 = *pfVar2;
                  pfVar2 = pfVar3 + 2;
                  if ((fVar13 != -1.0) && ((iVar4 == -1 || (fVar13 < pfVar3[iVar4])))) {
                    iVar4 = 1;
                  }
                  iVar1 = 2;
                }
                fVar13 = *pfVar2;
                pfVar2 = pfVar2 + 1;
                if ((fVar13 != -1.0) && ((iVar4 == -1 || (fVar13 < pfVar3[iVar4])))) {
                  iVar4 = iVar1;
                }
                iVar1 = iVar1 + 1;
              }
              fVar13 = *pfVar2;
              pfVar2 = pfVar2 + 1;
              if ((fVar13 != -1.0) && ((iVar4 == -1 || (fVar13 < pfVar3[iVar4])))) {
                iVar4 = iVar1;
              }
              iVar1 = iVar1 + 1;
              if (iVar1 == iVar9) goto LAB_000d7c06;
            }
            do {
              if ((*pfVar2 != -1.0) && ((iVar4 == -1 || (*pfVar2 < pfVar3[iVar4])))) {
                iVar4 = iVar1;
              }
              if ((pfVar2[1] != -1.0) && ((iVar4 == -1 || (pfVar2[1] < pfVar3[iVar4])))) {
                iVar4 = iVar1 + 1;
              }
              if ((pfVar2[2] != -1.0) && ((iVar4 == -1 || (pfVar2[2] < pfVar3[iVar4])))) {
                iVar4 = iVar1 + 2;
              }
              pfVar10 = pfVar2 + 3;
              pfVar2 = pfVar2 + 4;
              if ((*pfVar10 != -1.0) && ((iVar4 == -1 || (*pfVar10 < pfVar3[iVar4])))) {
                iVar4 = iVar1 + 3;
              }
              iVar1 = iVar1 + 4;
            } while (iVar1 != iVar9);
          }
LAB_000d7c06:
          if (iVar4 == -1) break;
          iVar5 = iVar5 + -1;
          *(undefined4 *)(iVar12 + 0xa4) = *(undefined4 *)(*(int *)(this + 0x50) + iVar4 * 4);
          pfVar3[iVar4] = -1.0;
          if (iVar5 == 0) break;
          *(undefined4 *)(iVar12 + 0xa8) = 0;
          iVar12 = iVar12 + 4;
        } while( true );
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param_1 + 8));
  }
  if (pfVar3 == (float *)0x0) {
    return;
  }
  operator_delete(pfVar3);
  return;
}



/* 0x000c7cf8 sys::gfx::GfxBatchRenderer::TransparentSorter::calcLightVector */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::calcLightVector(sys::gfx::GfxBatchRenderer::TransparentSorter::Item&,
   sys::gfx::GfxLight const&) */

void sys::gfx::GfxBatchRenderer::TransparentSorter::calcLightVector(Item *param_1,GfxLight *param_2)

{
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  int in_r2;
  int iVar1;
  GfxLight *pGVar2;
  float in_s0;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 unaff_d8;
  float unaff_s18;
  float unaff_s20;
  
  fVar10 = (float)((ulonglong)unaff_d8 >> 0x20);
  if (*(int *)(in_r2 + 0xb4) == 1) {
    fVar7 = *(float *)(in_r2 + 0xac);
    fVar8 = *(float *)(in_r2 + 0xa8);
    fVar10 = *(float *)(in_r2 + 0xa4);
    fVar3 = fVar7 * fVar7 + fVar8 * fVar8 + fVar10 * fVar10;
    in_s0 = fVar3 * 0.4999;
    fVar3 = (float)(0x5f3759df - ((int)fVar3 >> 1));
    fVar3 = (1.5 - in_s0 * fVar3 * fVar3) * fVar3;
    fVar10 = fVar3 * fVar10;
    unaff_s18 = fVar3 * fVar8;
    unaff_s20 = fVar3 * fVar7;
  }
  pGVar2 = param_2 + 0x24;
  iVar1 = 0;
  do {
    if (iVar1 != 5 && iVar1 != 3) {
      if (*(int *)(in_r2 + 0xb4) == 0) {
        fVar7 = *(float *)(in_r2 + 0x9c) - *(float *)pGVar2;
        fVar8 = *(float *)(in_r2 + 0xa0);
        fVar10 = *(float *)(in_r2 + 0x98) - *(float *)(pGVar2 + -4);
        fVar9 = fVar7 * fVar7 + fVar10 * fVar10 + fVar8 * fVar8;
        fVar3 = (float)(0x5f3759df - ((int)fVar9 >> 1));
        fVar3 = (1.5 - fVar9 * 0.4999 * fVar3 * fVar3) * fVar3;
        fVar10 = fVar3 * fVar10;
        unaff_s18 = fVar3 * fVar7;
        unaff_s20 = fVar3 * fVar8;
      }
      if (*(float *)(param_2 + 0xb0) != 0.0) {
        fVar3 = cosf(in_s0);
        sinf(fVar3);
        in_s0 = -(extraout_r0_00 * unaff_s18) + extraout_r0 * fVar10;
        unaff_s18 = extraout_r0_00 * fVar10 + extraout_r0 * unaff_s18;
        fVar10 = in_s0;
      }
      pGVar2[-5] = (GfxLight)0xff;
      uVar4 = VectorFloatToUnsigned(fVar10 * 127.5 + 127.5,3);
      uVar5 = VectorFloatToUnsigned(unaff_s18 * 127.5 + 127.5,3);
      uVar6 = VectorFloatToUnsigned(unaff_s20 * 127.5 + 127.5,3);
      pGVar2[-8] = SUB41(uVar4,0);
      pGVar2[-7] = SUB41(uVar5,0);
      pGVar2[-6] = SUB41(uVar6,0);
    }
    if (iVar1 != 4 && iVar1 != 2) {
      if (*(int *)(in_r2 + 0xb4) == 0) {
        fVar7 = *(float *)(in_r2 + 0x9c) - *(float *)(pGVar2 + 0x18);
        fVar8 = *(float *)(in_r2 + 0xa0);
        fVar10 = *(float *)(in_r2 + 0x98) - *(float *)(pGVar2 + 0x14);
        fVar9 = fVar7 * fVar7 + fVar10 * fVar10 + fVar8 * fVar8;
        fVar3 = (float)(0x5f3759df - ((int)fVar9 >> 1));
        fVar3 = (1.5 - fVar9 * 0.4999 * fVar3 * fVar3) * fVar3;
        fVar10 = fVar3 * fVar10;
        unaff_s18 = fVar3 * fVar7;
        unaff_s20 = fVar3 * fVar8;
      }
      if (*(float *)(param_2 + 0xb0) != 0.0) {
        fVar3 = cosf(in_s0);
        sinf(fVar3);
        fVar3 = extraout_r0_02 * fVar10;
        fVar10 = -(extraout_r0_02 * unaff_s18) + extraout_r0_01 * fVar10;
        unaff_s18 = fVar3 + extraout_r0_01 * unaff_s18;
        in_s0 = extraout_r0_02;
      }
      pGVar2[0x13] = (GfxLight)0xff;
      uVar4 = VectorFloatToUnsigned(fVar10 * 127.5 + 127.5,3);
      uVar5 = VectorFloatToUnsigned(unaff_s18 * 127.5 + 127.5,3);
      uVar6 = VectorFloatToUnsigned(unaff_s20 * 127.5 + 127.5,3);
      pGVar2[0x10] = SUB41(uVar4,0);
      pGVar2[0x11] = SUB41(uVar5,0);
      pGVar2[0x12] = SUB41(uVar6,0);
    }
    iVar1 = iVar1 + 2;
    pGVar2 = pGVar2 + 0x30;
  } while (iVar1 != 6);
  param_2[100] = param_2[0x34];
  param_2[0x65] = param_2[0x35];
  param_2[0x66] = param_2[0x36];
  param_2[0x67] = param_2[0x37];
  param_2[0x94] = param_2[0x4c];
  param_2[0x95] = param_2[0x4d];
  param_2[0x96] = param_2[0x4e];
  param_2[0x97] = param_2[0x4f];
  return;
}



/* 0x000c7fc4 sys::gfx::GfxBatchRenderer::TransparentSorter::renderBumpMap */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::renderBumpMap(sys::gfx::GfxBatchRenderer::TransparentSorter::Batch
   const&) */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::renderBumpMap(TransparentSorter *this,Batch *param_1)

{
  int iVar1;
  GfxLight *pGVar2;
  GfxLight *pGVar3;
  uint uVar4;
  uint in_fpscr;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  
  glBindTexture(0xde1,*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x34));
  glTexEnvi(0x2300,0x2200,0x8570);
  glTexEnvi(0x2300,0x8571,0x86af);
  glTexEnvi(0x2300,0x8580,0x1702);
  glTexEnvi(0x2300,0x8590,0x300);
  glTexEnvi(0x2300,0x8581,0x8577);
  glTexEnvi(0x2300,0x8590,0x300);
  glActiveTexture(0x84c1);
  glClientActiveTexture(0x84c1);
  glEnable(0xde1);
  glEnableClientState(0x8078);
  glBindTexture(0xde1,*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x34));
  glTexEnvi(0x2300,0x2200,0x8570);
  glTexEnvi(0x2300,0x8571,0x2100);
  glTexEnvi(0x2300,0x8580,0x1702);
  glTexEnvi(0x2300,0x8581,0x8576);
  glEnable(0xbe2);
  glBlendFunc(0x302,1);
  glDepthMask(0);
  if (*(int *)(param_1 + 8) != 0) {
    uVar4 = 0;
    do {
      pGVar2 = (GfxLight *)
               (*(int *)(*(int *)param_1 + (uVar4 + *(int *)(param_1 + 4)) * 4) * 0xb4 +
               *(int *)(this + 0xc));
      pGVar3 = pGVar2;
      do {
        iVar1 = *(int *)(pGVar3 + 0xa4);
        pGVar3 = pGVar3 + 4;
        if (iVar1 == 0) break;
        calcLightVector((Item *)this,pGVar2);
        glActiveTexture(0x84c1);
        glClientActiveTexture(0x84c1);
        local_34 = 0x3f800000;
        local_40 = (float)VectorSignedToFloat((uint)*(byte *)(iVar1 + 0x78),
                                              (byte)(in_fpscr >> 0x16) & 3);
        local_3c = (float)VectorSignedToFloat((uint)*(byte *)(iVar1 + 0x79),
                                              (byte)(in_fpscr >> 0x16) & 3);
        local_38 = (float)VectorSignedToFloat((uint)*(byte *)(iVar1 + 0x7a),
                                              (byte)(in_fpscr >> 0x16) & 3);
        local_40 = local_40 * 0.003921569;
        local_3c = local_3c * 0.003921569;
        local_38 = local_38 * 0.003921569;
        glTexEnvfv(0x2300,0x2201,&local_40);
        glVertexPointer(3,0x1406,0x18,pGVar2 + 0x20);
        glColorPointer(4,0x1401,0x18,pGVar2 + 0x1c);
        glTexCoordPointer(2,0x1406,0x18,pGVar2 + 0x14);
        glActiveTexture(0x84c0);
        glClientActiveTexture(0x84c0);
        glTexCoordPointer(2,0x1406,0x18,pGVar2 + 0x14);
        glDrawArrays(4,0,6);
      } while (pGVar3 != pGVar2 + 0xc);
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 8));
  }
  return;
}



/* 0x000c81e0 sys::gfx::GfxBatchRenderer::TransparentSorter::RemoveLight */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::RemoveLight(sys::gfx::GfxLight*) */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::RemoveLight
          (TransparentSorter *this,GfxLight *param_1)

{
  uint uVar1;
  GfxLight *pGVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  
  piVar6 = *(int **)(this + 0x50);
  piVar11 = *(int **)(this + 0x54);
  iVar4 = (int)piVar11 - (int)piVar6;
  uVar9 = iVar4 >> 4;
  piVar3 = piVar6;
  if ((int)uVar9 < 1) {
LAB_000d8328:
    iVar4 = iVar4 >> 2;
    if (iVar4 == 2) {
LAB_000d8342:
      if ((GfxLight *)*piVar3 == param_1) goto LAB_000d8302;
      piVar3 = piVar3 + 1;
    }
    else {
      if (iVar4 == 3) {
        if ((GfxLight *)*piVar3 == param_1) goto LAB_000d8302;
        piVar3 = piVar3 + 1;
        goto LAB_000d8342;
      }
      if (iVar4 != 1) {
        piVar3 = piVar11;
        goto LAB_000d8304;
      }
    }
    if ((GfxLight *)*piVar3 == param_1) {
    }
    else {
      piVar3 = piVar11;
    }
  }
  else {
    if ((GfxLight *)*piVar6 != param_1) {
      if ((GfxLight *)piVar6[1] == param_1) {
        piVar3 = piVar6 + 1;
        goto LAB_000d8304;
      }
      if ((GfxLight *)piVar6[2] == param_1) {
        piVar3 = piVar6 + 2;
        goto LAB_000d8304;
      }
      if ((GfxLight *)piVar6[3] == param_1) {
        piVar3 = piVar6 + 3;
        goto LAB_000d8304;
      }
      uVar1 = uVar9 - 1;
      uVar12 = uVar1 & 3;
      piVar7 = piVar6;
      uVar10 = uVar9;
      if (uVar12 == 0) goto LAB_000d8294;
      piVar7 = piVar6 + 4;
      piVar3 = piVar7;
      if ((GfxLight *)piVar6[4] != param_1) {
        piVar5 = piVar6;
        if ((GfxLight *)piVar6[5] == param_1) {
LAB_000d8356:
          piVar3 = piVar5 + 5;
          goto LAB_000d8304;
        }
        if ((GfxLight *)piVar6[6] == param_1) {
LAB_000d835c:
          piVar3 = piVar5 + 6;
          goto LAB_000d8304;
        }
        if ((GfxLight *)piVar6[7] == param_1) {
LAB_000d8362:
          piVar3 = piVar5 + 7;
          goto LAB_000d8304;
        }
        uVar10 = uVar1;
        if (uVar12 == 1) goto LAB_000d8294;
        if (uVar12 != 2) {
          uVar1 = uVar9 - 2;
          piVar3 = piVar6 + 8;
          if ((GfxLight *)piVar6[8] == param_1) goto LAB_000d8302;
          piVar5 = piVar7;
          if ((GfxLight *)piVar6[9] == param_1) goto LAB_000d8356;
          if ((GfxLight *)piVar6[10] == param_1) goto LAB_000d835c;
          if ((GfxLight *)piVar6[0xb] == param_1) goto LAB_000d8362;
        }
        piVar7 = piVar3 + 4;
        uVar10 = uVar1 - 1;
        pGVar2 = (GfxLight *)piVar3[4];
        piVar5 = piVar3;
        while (piVar3 = piVar7, pGVar2 != param_1) {
          if ((GfxLight *)piVar5[5] == param_1) goto LAB_000d8356;
          if ((GfxLight *)piVar5[6] == param_1) goto LAB_000d835c;
          if ((GfxLight *)piVar7[3] == param_1) goto LAB_000d8362;
LAB_000d8294:
          piVar6 = piVar7 + 4;
          piVar3 = piVar6;
          if (uVar10 == 1) {
            iVar4 = (int)piVar11 - (int)piVar6;
            goto LAB_000d8328;
          }
          if ((GfxLight *)piVar7[4] == param_1) break;
          piVar5 = piVar7;
          if ((GfxLight *)piVar7[5] == param_1) goto LAB_000d8356;
          if ((GfxLight *)piVar7[6] == param_1) goto LAB_000d835c;
          if ((GfxLight *)piVar7[7] == param_1) goto LAB_000d8362;
          piVar8 = piVar7 + 8;
          piVar3 = piVar8;
          if ((GfxLight *)piVar7[8] == param_1) break;
          piVar5 = piVar6;
          if ((GfxLight *)piVar7[9] == param_1) goto LAB_000d8356;
          if ((GfxLight *)piVar7[10] == param_1) goto LAB_000d835c;
          if ((GfxLight *)piVar7[0xb] == param_1) goto LAB_000d8362;
          piVar3 = piVar7 + 0xc;
          if ((GfxLight *)piVar7[0xc] == param_1) break;
          piVar5 = piVar8;
          if ((GfxLight *)piVar7[0xd] == param_1) goto LAB_000d8356;
          if ((GfxLight *)piVar7[0xe] == param_1) goto LAB_000d835c;
          if ((GfxLight *)piVar7[0xf] == param_1) goto LAB_000d8362;
          piVar6 = piVar7 + 0x10;
          uVar10 = uVar10 - 4;
          piVar7 = piVar7 + 0x10;
          piVar5 = piVar3;
          pGVar2 = (GfxLight *)*piVar6;
        }
      }
    }
LAB_000d8302:
  }
LAB_000d8304:
  piVar6 = piVar3 + 1;
  if ((piVar11 == piVar6) || (iVar4 = (int)piVar11 - (int)piVar6 >> 2, iVar4 == 0)) {
    *(int **)(this + 0x54) = piVar11 + -1;
    return;
  }
  memmove(piVar3,piVar6,iVar4 << 2);
  *(int *)(this + 0x54) = *(int *)(this + 0x54) + -4;
  return;
}



/* 0x000c8368 sys::gfx::GfxBatchRenderer::TransparentSorter::ReAquireLight */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::ReAquireLight() */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::ReAquireLight(TransparentSorter *this)

{
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  return;
}



/* 0x000c8370 sys::gfx::GfxBatchRenderer::SetQuad */

/* sys::gfx::GfxBatchRenderer::SetQuad(sys::gfx::GfxBatchRenderer::Quad*, float, float, float,
   float, float, float, float, float, float, float, float, float, unsigned char, unsigned char,
   unsigned char, unsigned char, float) */

void sys::gfx::GfxBatchRenderer::SetQuad
               (Quad *param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
               float param_7,float param_8,float param_9,float param_10,float param_11,
               float param_12,float param_13,uchar param_14,uchar param_15,uchar param_16,
               uchar param_17,float param_18)

{
  TransparentSorter::SetQuad
            (param_1 + 8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16,param_17,param_18);
  return;
}



/* 0x000c8398 sys::gfx::GfxBatchRenderer::SetQuad */

/* sys::gfx::GfxBatchRenderer::SetQuad(sys::gfx::GfxBatchRenderer::Quad*, float, float, float,
   float, float, float, float, float, unsigned char, unsigned char, unsigned char, unsigned char,
   float) */

void sys::gfx::GfxBatchRenderer::SetQuad
               (Quad *param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
               float param_7,float param_8,float param_9,uchar param_10,uchar param_11,
               uchar param_12,uchar param_13,float param_14)

{
  float in_s9;
  float in_s10;
  float in_s11;
  float in_s12;
  
  SetQuad(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_14,in_s9,
          in_s10,in_s11,param_10,param_11,param_12,param_13,in_s12);
  return;
}



/* 0x000c83e8 sys::gfx::GfxBatchRenderer::SetQuadPos */

/* sys::gfx::GfxBatchRenderer::SetQuadPos(sys::gfx::GfxBatchRenderer::Quad*, float, float, float,
   float, float, float, float, float) */

void __thiscall
sys::gfx::GfxBatchRenderer::SetQuadPos
          (GfxBatchRenderer *this,Quad *param_1,float param_2,float param_3,float param_4,
          float param_5,float param_6,float param_7,float param_8,float param_9)

{
  TransparentSorter::SetQuadPos
            ((TransparentSorter *)(this + 8),param_1,param_2,param_3,param_4,param_5,param_6,param_7
             ,param_8,param_9);
  return;
}



/* 0x000c83f4 sys::gfx::GfxBatchRenderer::SetQuadPos */

/* sys::gfx::GfxBatchRenderer::SetQuadPos(sys::gfx::GfxBatchRenderer::Quad*, float, float, float,
   float) */

void sys::gfx::GfxBatchRenderer::SetQuadPos
               (Quad *param_1,float param_2,float param_3,float param_4,float param_5)

{
  Quad *in_r1;
  float in_s4;
  float in_s5;
  float in_s6;
  float in_s7;
  
  SetQuadPos((GfxBatchRenderer *)param_1,in_r1,param_2,param_3,param_4,param_5,in_s4,in_s5,in_s6,
             in_s7);
  return;
}



/* 0x000c8418 sys::gfx::GfxBatchRenderer::SetQuadUV */

/* sys::gfx::GfxBatchRenderer::SetQuadUV(sys::gfx::GfxBatchRenderer::Quad*, float, float, float,
   float) */

void __thiscall
sys::gfx::GfxBatchRenderer::SetQuadUV
          (GfxBatchRenderer *this,Quad *param_1,float param_2,float param_3,float param_4,
          float param_5)

{
  TransparentSorter::SetQuadUV
            ((TransparentSorter *)(this + 8),param_1,param_2,param_3,param_4,param_5);
  return;
}



/* 0x000c8424 sys::gfx::GfxBatchRenderer::SetQuadColor */

/* sys::gfx::GfxBatchRenderer::SetQuadColor(sys::gfx::GfxBatchRenderer::Quad*, unsigned int,
   unsigned char, unsigned char, unsigned char, unsigned char) */

void __thiscall
sys::gfx::GfxBatchRenderer::SetQuadColor
          (GfxBatchRenderer *this,Quad *param_1,uint param_2,uchar param_3,uchar param_4,
          uchar param_5,uchar param_6)

{
  TransparentSorter::SetQuadColor
            ((TransparentSorter *)(this + 8),param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}



/* 0x000c8440 sys::gfx::GfxBatchRenderer::SetQuadColor */

/* sys::gfx::GfxBatchRenderer::SetQuadColor(sys::gfx::GfxBatchRenderer::Quad*, unsigned char,
   unsigned char, unsigned char, unsigned char) */

void __thiscall
sys::gfx::GfxBatchRenderer::SetQuadColor
          (GfxBatchRenderer *this,Quad *param_1,uchar param_2,uchar param_3,uchar param_4,
          uchar param_5)

{
  TransparentSorter::SetQuadColor
            ((TransparentSorter *)(this + 8),param_1,param_2,param_3,param_4,param_5);
  return;
}



/* 0x000c8458 sys::gfx::GfxBatchRenderer::SetQuadZ */

/* sys::gfx::GfxBatchRenderer::SetQuadZ(sys::gfx::GfxBatchRenderer::Quad*, float) */

void sys::gfx::GfxBatchRenderer::SetQuadZ(Quad *param_1,float param_2)

{
  TransparentSorter::SetQuadZ(param_1 + 8,param_2);
  return;
}



/* 0x000c8460 sys::gfx::GfxBatchRenderer::SetQuadRotation */

/* sys::gfx::GfxBatchRenderer::SetQuadRotation(sys::gfx::GfxBatchRenderer::Quad*, float) */

void __thiscall
sys::gfx::GfxBatchRenderer::SetQuadRotation(GfxBatchRenderer *this,Quad *param_1,float param_2)

{
  TransparentSorter::SetQuadRotation((TransparentSorter *)(this + 8),param_1,param_2);
  return;
}



/* 0x000c8560 sys::gfx::GfxBatchRenderer::Material::~Material */

/* sys::gfx::GfxBatchRenderer::Material::~Material() */

Material * __thiscall sys::gfx::GfxBatchRenderer::Material::~Material(Material *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(this + 4))[1] == 0) {
      (**(code **)(**(int **)(this + 4) + 4))();
    }
    *(undefined4 *)(this + 4) = 0;
  }
  iVar1 = *(int *)this;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)this)[1] == 0) {
      (**(code **)(**(int **)this + 4))();
    }
    *(undefined4 *)this = 0;
  }
  return this;
}



/* 0x000c871c sys::gfx::GfxBatchRenderer::TransparentSorter::~TransparentSorter */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::~TransparentSorter() */

TransparentSorter * __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::~TransparentSorter(TransparentSorter *this)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(this + 0x30);
  if ((uint)(*(int *)(this + 0x34) - iVar1) >> 2 != 0) {
    uVar2 = 0;
    do {
      VBO_Pool::Release((VBO_Pool *)vbopool,*(VBO_Instance **)(iVar1 + uVar2 * 4));
      iVar1 = *(int *)(this + 0x30);
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(this + 0x34) - iVar1 >> 2));
  }
  if (*(void **)(this + 0x50) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x50));
  }
  if (*(void **)(this + 0x40) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x40));
  }
  if (*(void **)(this + 0x30) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x30));
  }
  IceCore::RadixSort::~RadixSort((RadixSort *)(this + 0x18));
  std::
  vector<sys::gfx::GfxBatchRenderer::TransparentSorter::Item,std::allocator<sys::gfx::GfxBatchRenderer::TransparentSorter::Item>>
  ::~vector((vector<sys::gfx::GfxBatchRenderer::TransparentSorter::Item,std::allocator<sys::gfx::GfxBatchRenderer::TransparentSorter::Item>>
             *)(this + 0xc));
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return this;
}



/* 0x000c87bc sys::gfx::GfxBatchRenderer::~GfxBatchRenderer */

/* sys::gfx::GfxBatchRenderer::~GfxBatchRenderer() */

GfxBatchRenderer * __thiscall sys::gfx::GfxBatchRenderer::~GfxBatchRenderer(GfxBatchRenderer *this)

{
  *(undefined ***)this = &PTR__GfxBatchRenderer_1_00235e98;
  TransparentSorter::~TransparentSorter((TransparentSorter *)(this + 8));
  *(undefined ***)this = &PTR__RefObj_1_002356e8;
  return this;
}



/* 0x000c87fc sys::gfx::GfxBatchRenderer::~GfxBatchRenderer */

/* sys::gfx::GfxBatchRenderer::~GfxBatchRenderer() */

GfxBatchRenderer * __thiscall sys::gfx::GfxBatchRenderer::~GfxBatchRenderer(GfxBatchRenderer *this)

{
  *(undefined ***)this = &PTR__GfxBatchRenderer_1_00235e98;
  TransparentSorter::~TransparentSorter((TransparentSorter *)(this + 8));
  *(undefined ***)this = &PTR__RefObj_1_002356e8;
  operator_delete(this);
  return this;
}



/* 0x000c8848 sys::gfx::GfxBatchRenderer::TransparentSorter::TransparentSorter */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::TransparentSorter() */

TransparentSorter * __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::TransparentSorter(TransparentSorter *this)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  IceCore::RadixSort::RadixSort((RadixSort *)(this + 0x18));
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  puVar1 = operator_new(0xe100);
  *(undefined4 **)(this + 0x40) = puVar1;
  *(undefined4 **)(this + 0x44) = puVar1;
  *(undefined4 **)(this + 0x48) = puVar1 + 0x3840;
  puVar2 = puVar1;
  do {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar3 = puVar2 + 0x1e;
    *(undefined1 *)(puVar2 + 2) = 0;
    puVar2[3] = 0;
    *(undefined1 *)((int)puVar2 + 9) = 0;
    puVar2[4] = 0;
    *(undefined1 *)((int)puVar2 + 10) = 0;
    puVar2[5] = 0;
    *(undefined1 *)((int)puVar2 + 0xb) = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    *(undefined1 *)(puVar2 + 8) = 0;
    *(undefined1 *)((int)puVar2 + 0x21) = 0;
    puVar2[9] = 0;
    *(undefined1 *)((int)puVar2 + 0x22) = 0;
    puVar2[10] = 0;
    *(undefined1 *)((int)puVar2 + 0x23) = 0;
    puVar2[0xb] = 0;
    puVar2[0xc] = 0;
    puVar2[0xd] = 0;
    *(undefined1 *)(puVar2 + 0xe) = 0;
    puVar2[0xf] = 0;
    *(undefined1 *)((int)puVar2 + 0x39) = 0;
    puVar2[0x10] = 0;
    *(undefined1 *)((int)puVar2 + 0x3a) = 0;
    puVar2[0x11] = 0;
    *(undefined1 *)((int)puVar2 + 0x3b) = 0;
    puVar2[0x12] = 0;
    puVar2[0x13] = 0;
    *(undefined1 *)(puVar2 + 0x14) = 0;
    *(undefined1 *)((int)puVar2 + 0x51) = 0;
    *(undefined1 *)((int)puVar2 + 0x52) = 0;
    *(undefined1 *)((int)puVar2 + 0x53) = 0;
    puVar2[0x15] = 0;
    puVar2[0x16] = 0;
    puVar2[0x17] = 0;
    puVar2[0x18] = 0;
    puVar2[0x19] = 0;
    *(undefined1 *)(puVar2 + 0x1a) = 0;
    *(undefined1 *)((int)puVar2 + 0x69) = 0;
    puVar2[0x1b] = 0;
    *(undefined1 *)((int)puVar2 + 0x6a) = 0;
    puVar2[0x1c] = 0;
    *(undefined1 *)((int)puVar2 + 0x6b) = 0;
    puVar2[0x1d] = 0;
    puVar2 = puVar3;
  } while (puVar3 != puVar1 + 0x3840);
  this[0x4c] = (TransparentSorter)0x0;
  this[0x4d] = (TransparentSorter)0x0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x44) = *(undefined4 *)(this + 0x48);
  return this;
}



/* 0x000c8a4c sys::gfx::GfxBatchRenderer::TransparentSorter::RemoveQuad */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::RemoveQuad(sys::gfx::GfxBatchRenderer::Quad*) */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::RemoveQuad(TransparentSorter *this,Quad *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  Quad *local_1c [2];
  
  iVar5 = *(int *)(this + 0x10);
  iVar4 = *(int *)(this + 0xc) + *(int *)param_1 * 0xb4;
  *(undefined4 *)(*(int *)(this + 0xc) + *(int *)param_1 * 0xb4) = *(undefined4 *)(iVar5 + -0xb4);
  iVar1 = *(int *)(iVar4 + 4);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(iVar4 + 4))[1] == 0) {
      (**(code **)(**(int **)(iVar4 + 4) + 4))();
    }
    *(undefined4 *)(iVar4 + 4) = 0;
  }
  iVar1 = *(int *)(iVar5 + -0xb0);
  *(int *)(iVar4 + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  iVar1 = *(int *)(iVar4 + 8);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(iVar4 + 8))[1] == 0) {
      (**(code **)(**(int **)(iVar4 + 8) + 4))();
    }
    *(undefined4 *)(iVar4 + 8) = 0;
  }
  iVar1 = *(int *)(iVar5 + -0xac);
  *(int *)(iVar4 + 8) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined1 *)(iVar4 + 0xc) = *(undefined1 *)(iVar5 + -0xa8);
  *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar5 + -0xa4);
  memcpy((void *)(iVar4 + 0x14),(void *)(iVar5 + -0xa0),0x90);
  uVar2 = *(undefined4 *)(iVar5 + -0xc);
  uVar3 = *(undefined4 *)(iVar5 + -8);
  *(undefined4 *)(iVar4 + 0xa4) = *(undefined4 *)(iVar5 + -0x10);
  *(undefined4 *)(iVar4 + 0xa8) = uVar2;
  *(undefined4 *)(iVar4 + 0xac) = uVar3;
  *(undefined4 *)(iVar4 + 0xb0) = *(undefined4 *)(iVar5 + -4);
  **(int **)(*(int *)(this + 0xc) + *(int *)param_1 * 0xb4) = *(int *)param_1;
  *(undefined4 *)(*(int *)this + *(int *)param_1 * 4) = *(undefined4 *)(*(int *)(this + 4) + -4);
  iVar4 = *(int *)(this + 0x10);
  *(int *)(this + 0x10) = iVar4 + -0xb4;
  iVar1 = *(int *)(iVar4 + -0xac);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(iVar4 + -0xac))[1] == 0) {
      (**(code **)(**(int **)(iVar4 + -0xac) + 4))();
    }
    *(undefined4 *)(iVar4 + -0xac) = 0;
  }
  iVar1 = *(int *)(iVar4 + -0xb0);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(iVar4 + -0xb0))[1] == 0) {
      (**(code **)(**(int **)(iVar4 + -0xb0) + 4))();
    }
    *(undefined4 *)(iVar4 + -0xb0) = 0;
  }
  *(int *)(this + 4) = *(int *)(this + 4) + -4;
  if (quadpool._4_4_ == quadpool._8_4_) {
    local_1c[0] = param_1;
    std::vector<sys::gfx::GfxBatchRenderer::Quad*,std::allocator<sys::gfx::GfxBatchRenderer::Quad*>>
    ::_M_insert_aux((vector<sys::gfx::GfxBatchRenderer::Quad*,std::allocator<sys::gfx::GfxBatchRenderer::Quad*>>
                     *)quadpool,quadpool._4_4_,local_1c);
  }
  else {
    iVar1 = 0;
    if (quadpool._4_4_ != 0) {
      *(Quad **)quadpool._4_4_ = param_1;
      iVar1 = quadpool._4_4_;
    }
    quadpool._4_4_ = iVar1 + 4;
  }
  return;
}



/* 0x000c8b98 sys::gfx::GfxBatchRenderer::RemoveQuad */

/* sys::gfx::GfxBatchRenderer::RemoveQuad(sys::gfx::GfxBatchRenderer::Quad*) */

void __thiscall sys::gfx::GfxBatchRenderer::RemoveQuad(GfxBatchRenderer *this,Quad *param_1)

{
  TransparentSorter::RemoveQuad((TransparentSorter *)(this + 8),param_1);
  return;
}



/* 0x000c9590 sys::gfx::GfxBatchRenderer::TransparentSorter::AddQuad */

/* WARNING: Removing unreachable block (ram,0x000d95fc) */
/* WARNING: Removing unreachable block (ram,0x000d9608) */
/* sys::gfx::GfxBatchRenderer::TransparentSorter::AddQuad(sys::gfx::GfxBatchRenderer::Material
   const&, float) */

int * sys::gfx::GfxBatchRenderer::TransparentSorter::AddQuad(Material *param_1,float param_2)

{
  Material *in_r1;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  float fVar5;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined1 local_c8;
  undefined4 local_c4;
  undefined1 auStack_c0 [144];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  if ((int)(quadpool._4_4_ - quadpool._0_4_) >> 2 == 0) {
    piVar4 = operator_new(4);
    *piVar4 = 0;
  }
  else {
    quadpool._4_4_ = quadpool._4_4_ + -4;
    piVar4 = *(int **)quadpool._4_4_;
  }
  *piVar4 = (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2) * -0x5b05b05b;
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  local_d4 = 0;
  local_d0 = 0;
  local_cc = 0;
  local_c4 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_c8 = 1;
  local_24 = 0;
  if (puVar1 == *(undefined4 **)(param_1 + 0x14)) {
    std::
    vector<sys::gfx::GfxBatchRenderer::TransparentSorter::Item,std::allocator<sys::gfx::GfxBatchRenderer::TransparentSorter::Item>>
    ::_M_insert_aux((vector<sys::gfx::GfxBatchRenderer::TransparentSorter::Item,std::allocator<sys::gfx::GfxBatchRenderer::TransparentSorter::Item>>
                     *)(param_1 + 0xc),puVar1,&local_d4);
  }
  else {
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      *(undefined1 *)(puVar1 + 3) = 1;
      puVar1[4] = 0;
      memcpy(puVar1 + 5,auStack_c0,0x90);
      puVar1[0x29] = local_30;
      puVar1[0x2a] = local_2c;
      puVar1[0x2b] = local_28;
      puVar1[0x2c] = local_24;
      iVar2 = *(int *)(param_1 + 0x10);
    }
    *(int *)(param_1 + 0x10) = iVar2 + 0xb4;
  }
  fVar5 = (float)Material::~Material((Material *)&local_d0);
  iVar3 = *(int *)(param_1 + 0x10);
  iVar2 = *(int *)(iVar3 + -0xb0);
  *(int **)(iVar3 + -0xb4) = piVar4;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
    if ((*(int **)(iVar3 + -0xb0))[1] == 0) {
      fVar5 = (float)(**(code **)(**(int **)(iVar3 + -0xb0) + 4))();
    }
    *(undefined4 *)(iVar3 + -0xb0) = 0;
  }
  iVar2 = *(int *)in_r1;
  *(int *)(iVar3 + -0xb0) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  iVar2 = *(int *)(iVar3 + -0xac);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
    if ((*(int **)(iVar3 + -0xac))[1] == 0) {
      fVar5 = (float)(**(code **)(**(int **)(iVar3 + -0xac) + 4))();
    }
    *(undefined4 *)(iVar3 + -0xac) = 0;
  }
  iVar2 = *(int *)(in_r1 + 4);
  *(int *)(iVar3 + -0xac) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(Material *)(iVar3 + -0xa8) = in_r1[8];
  *(undefined4 *)(iVar3 + -0xa4) = *(undefined4 *)(in_r1 + 0xc);
  local_d4 = GenerateSortValue((TransparentSorter *)param_1,in_r1,fVar5);
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 == *(undefined4 **)(param_1 + 8)) {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_insert_aux
              ((vector<unsigned_int,std::allocator<unsigned_int>> *)param_1,puVar1,&local_d4);
  }
  else {
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = local_d4;
      iVar2 = *(int *)(param_1 + 4);
    }
    *(int *)(param_1 + 4) = iVar2 + 4;
  }
  return piVar4;
}



/* 0x000c9714 sys::gfx::GfxBatchRenderer::AddQuad */

/* sys::gfx::GfxBatchRenderer::AddQuad(sys::gfx::GfxBatchRenderer::Material const&, float) */

void sys::gfx::GfxBatchRenderer::AddQuad(Material *param_1,float param_2)

{
  TransparentSorter::AddQuad(param_1 + 8,param_2);
  return;
}



/* 0x000c97f0 sys::gfx::GfxBatchRenderer::TransparentSorter::AddLight */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::AddLight(sys::gfx::GfxLight*) */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::AddLight(TransparentSorter *this,GfxLight *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  GfxLight *local_c [2];
  
  puVar1 = *(undefined4 **)(this + 0x54);
  if (puVar1 == *(undefined4 **)(this + 0x58)) {
    local_c[0] = param_1;
    std::vector<sys::gfx::GfxLight*,std::allocator<sys::gfx::GfxLight*>>::_M_insert_aux
              ((vector<sys::gfx::GfxLight*,std::allocator<sys::gfx::GfxLight*>> *)(this + 0x50),
               puVar1,local_c);
  }
  else {
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      iVar2 = *(int *)(this + 0x54);
    }
    *(int *)(this + 0x54) = iVar2 + 4;
  }
  return;
}



/* 0x000ca134 sys::gfx::GfxBatchRenderer::TransparentSorter::renderBatch */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::renderBatch(sys::gfx::GfxBatchRenderer::TransparentSorter::Batch
   const&) */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::renderBatch(TransparentSorter *this,Batch *param_1)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  void *__dest;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  glBindTexture(0xde1,*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x34));
  if ((*(int *)(param_1 + 0x18) == 1) || (*(int *)(param_1 + 0x18) == 3)) {
    glBlendFunc(0x302,1);
  }
  else {
    glBlendFunc(0x302,0x303);
  }
  if (param_1[0x14] == (Batch)0x0) {
    glDisable(0xbe2);
    glDepthMask(1);
  }
  else {
    glEnable();
    glDepthMask(0);
  }
  pvVar1 = *(void **)(this + 0x40);
  iVar2 = *(int *)(param_1 + 8);
  iVar4 = *(int *)(this + 0x44) - (int)pvVar1 >> 3;
  if ((uint)(iVar4 * -0x55555555) < (uint)(iVar2 * 6)) {
    local_38 = 0;
    local_34 = 0;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_30 = 0;
    local_2f = 0;
    local_2e = 0;
    local_2d = 0;
    std::
    vector<sys::gfx::GfxBatchRenderer::Vertex,std::allocator<sys::gfx::GfxBatchRenderer::Vertex>>::
    _M_fill_insert((vector<sys::gfx::GfxBatchRenderer::Vertex,std::allocator<sys::gfx::GfxBatchRenderer::Vertex>>
                    *)(this + 0x40),*(int *)(this + 0x44),iVar2 * 6 + iVar4 * 0x55555555,&local_38);
    pvVar1 = *(void **)(this + 0x40);
    iVar2 = *(int *)(param_1 + 8);
  }
  uVar3 = 0;
  __dest = pvVar1;
  if (iVar2 != 0) {
    do {
      iVar2 = uVar3 + *(int *)(param_1 + 4);
      uVar3 = uVar3 + 1;
      memcpy(__dest,(void *)(*(int *)(*(int *)param_1 + iVar2 * 4) * 0xb4 + *(int *)(this + 0xc) +
                            0x14),0x90);
      __dest = (void *)((int)__dest + 0x90);
    } while (uVar3 < *(uint *)(param_1 + 8));
  }
  glVertexPointer(3,0x1406,0x18,(int)pvVar1 + 0xc);
  glTexCoordPointer(2,0x1406,0x18,pvVar1);
  glColorPointer(4,0x1401,0x18,(int)pvVar1 + 8);
  glDrawArrays(4,0,*(int *)(param_1 + 8) * 6);
  return;
}



/* 0x000ca264 sys::gfx::GfxBatchRenderer::TransparentSorter::renderBumpMapBatch */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::renderBumpMapBatch(sys::gfx::GfxBatchRenderer::TransparentSorter::Batch
   const&) */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::renderBumpMapBatch
          (TransparentSorter *this,Batch *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  int local_38;
  Batch local_34;
  undefined4 local_30;
  
  local_48 = *(undefined4 *)param_1;
  local_44 = *(undefined4 *)(param_1 + 4);
  local_40 = *(undefined4 *)(param_1 + 8);
  local_3c = *(int *)(param_1 + 0xc);
  if (local_3c != 0) {
    *(int *)(local_3c + 4) = *(int *)(local_3c + 4) + 1;
  }
  local_38 = *(int *)(param_1 + 0x10);
  if (local_38 != 0) {
    *(int *)(local_38 + 4) = *(int *)(local_38 + 4) + 1;
  }
  local_34 = param_1[0x14];
  uVar1 = 0;
  local_30 = 0;
  uVar2 = VectorFloatToUnsigned((float)GfxLight::_ambient._0_4_ * 255.0 + 0.5,3);
  uVar3 = VectorFloatToUnsigned((float)GfxLight::_ambient._4_4_ * 255.0 + 0.5,3);
  uVar4 = VectorFloatToUnsigned((float)GfxLight::_ambient._8_4_ * 255.0 + 0.5,3);
  if (*(int *)(param_1 + 8) != 0) {
    do {
      SetQuadColor(this,*(Quad **)(*(int *)(this + 0xc) +
                                  *(int *)(*(int *)param_1 + (uVar1 + *(int *)(param_1 + 4)) * 4) *
                                  0xb4),(uchar)uVar2,(uchar)uVar3,(uchar)uVar4,0xff);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 8));
  }
  renderBatch(this,(Batch *)&local_48);
  Material::~Material((Material *)&local_3c);
  gatherLights(this,param_1);
  renderBumpMap(this,param_1);
  glActiveTexture(0x84c1);
  glClientActiveTexture(0x84c1);
  glDisable(0xde1);
  glDisableClientState(0x8078);
  glActiveTexture(0x84c0);
  glClientActiveTexture(0x84c0);
  glTexEnvi(0x2300,0x2200,0x2100);
  return;
}



/* 0x000ca398 sys::gfx::GfxBatchRenderer::TransparentSorter::renderLightBatch */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::renderLightBatch(sys::gfx::GfxBatchRenderer::TransparentSorter::Batch
   const&) */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::renderLightBatch
          (TransparentSorter *this,Batch *param_1)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  uint in_fpscr;
  uint uVar4;
  float fVar5;
  float fVar6;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined1 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  float local_bc;
  undefined1 local_b8;
  undefined1 local_b7;
  undefined1 local_b6;
  undefined1 local_b5;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  float local_a8;
  float local_a4;
  undefined4 local_a0;
  float local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  float local_80;
  undefined4 local_7c;
  float local_78;
  float fStack_74;
  undefined4 uStack_70;
  float fStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  float local_60;
  undefined4 local_5c;
  undefined1 local_58;
  undefined1 local_57;
  undefined1 local_56;
  undefined1 local_55;
  float local_54;
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  float local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  if ((this[0x4d] != (TransparentSorter)0x0) &&
     (((uVar4 = in_fpscr & 0xfffffff, (float)GfxLight::_ambient._0_4_ != 1.0 ||
       ((float)GfxLight::_ambient._4_4_ != 1.0)) || ((float)GfxLight::_ambient._8_4_ != 1.0)))) {
    glViewport(0,0,*(undefined4 *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x98),
               *(undefined4 *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x9c));
    glBindFramebufferOES(0x8d40,*(undefined4 *)(this + 0x5c));
    glClearColor(GfxLight::_ambient._0_4_,GfxLight::_ambient._4_4_,GfxLight::_ambient._8_4_,
                 0x3f800000);
    glClear(0x4000);
    glMatrixMode(0x1700);
    glPushMatrix();
    glLoadIdentity();
    iVar1 = EngineBase::GetPlatform
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    if ((iVar1 == 1) ||
       (iVar1 = EngineBase::GetPlatform
                          ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
       iVar1 == 4)) {
      glScalef(0x3e800000,0x3f800000,0x3f800000);
    }
    renderBatch(this,param_1);
    glPopMatrix();
    glBindFramebufferOES(0x8d40,*(undefined4 *)(this + 100));
    glViewport(*(undefined4 *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0xa0),
               *(undefined4 *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0xa4),
               *(undefined4 *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x98),
               *(undefined4 *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x9c));
    glBindTexture(0xde1,*(undefined4 *)(this + 0x60));
    glBlendFunc(0x306,0);
    glEnable(0xbe2);
    glDepthMask(0);
    fVar5 = (float)VectorSignedToFloat(*(undefined4 *)
                                        (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x90),
                                       (byte)(uVar4 >> 0x16) & 3);
    uVar3 = *(undefined4 *)
             (*(int *)(*(int *)param_1 +
                      (*(int *)(param_1 + 8) + *(int *)(param_1 + 4) + 0x3fffffff) * 4) * 0xb4 +
              *(int *)(this + 0xc) + 0x28);
    fVar2 = (float)EngineBase::AutoHighResScale
                             ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)
                             );
    fVar6 = (float)VectorSignedToFloat(*(undefined4 *)
                                        (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x94),
                                       (byte)(uVar4 >> 0x16) & 3);
    fVar2 = fVar2 * fVar5;
    fVar5 = (float)EngineBase::AutoHighResScale
                             ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)
                             );
    fVar5 = fVar5 * fVar6;
    iVar1 = EngineBase::GetPlatform
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    if ((iVar1 == 1) ||
       (iVar1 = EngineBase::GetPlatform
                          ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
       iVar1 == 4)) {
      local_bc = (float)VectorSignedToFloat(*(undefined4 *)
                                             (Singleton<sys::Engine>::_GetHiddenPtr()::_instance +
                                             0x94),(byte)(uVar4 >> 0x16) & 3);
      local_a8 = (float)VectorSignedToFloat(*(undefined4 *)
                                             (Singleton<sys::Engine>::_GetHiddenPtr()::_instance +
                                             0x90),(byte)(uVar4 >> 0x16) & 3);
      local_bc = local_bc * 0.0009765625;
      local_a8 = local_a8 * 0.0009765625;
    }
    else {
      local_a8 = 0.625;
      local_bc = 0.9375;
    }
    local_b8 = 0xff;
    local_d0 = 0;
    local_cc = 0;
    local_c4 = 0;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_b7 = 0xff;
    local_b6 = 0xff;
    local_b5 = 0xff;
    local_a0 = 0xffffffff;
    local_c8 = 1;
    local_24 = 0;
    local_c0 = 0;
    local_b4 = 0;
    local_b0 = 0;
    local_98 = 0;
    local_90 = 0;
    local_8c = 0;
    local_84 = 0;
    local_5c = 0;
    local_58 = 0xff;
    local_57 = 0xff;
    local_56 = 0xff;
    local_55 = 0xff;
    local_88 = 0xffffffff;
    uStack_70 = 0xffffffff;
    local_68 = 0;
    local_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0xffffffff;
    uStack_3c = 0;
    local_ac = uVar3;
    local_a4 = local_bc;
    local_9c = fVar2;
    local_94 = uVar3;
    local_80 = fVar5;
    local_7c = uVar3;
    local_78 = local_a8;
    fStack_74 = local_bc;
    fStack_6c = fVar2;
    uStack_64 = uVar3;
    local_60 = local_a8;
    local_54 = fVar2;
    local_50 = fVar5;
    local_4c = uVar3;
    local_38 = fVar5;
    uStack_34 = uVar3;
    glVertexPointer(3,0x1406,0x18,&local_b4);
    glTexCoordPointer(2,0x1406,0x18,&local_c0);
    glColorPointer(4,0x1401,0x18,&local_b8);
    glDrawArrays(4,0,6);
    Material::~Material((Material *)&local_d0);
  }
  return;
}



/* 0x000ca670 sys::gfx::GfxBatchRenderer::TransparentSorter::Render */

/* WARNING: Removing unreachable block (ram,0x000da728) */
/* WARNING: Removing unreachable block (ram,0x000da734) */
/* WARNING: Removing unreachable block (ram,0x000da73a) */
/* sys::gfx::GfxBatchRenderer::TransparentSorter::Render() */

void __thiscall sys::gfx::GfxBatchRenderer::TransparentSorter::Render(TransparentSorter *this)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint *local_44;
  uint local_40;
  int local_3c;
  int *local_38;
  int *local_34;
  undefined1 local_30;
  int local_2c;
  
  if ((this[0x4d] != (TransparentSorter)0x0) && (*(int *)(this + 0x60) == 0)) {
    setupFBO(this);
  }
  uVar1 = *(int *)(this + 4) - *(int *)this >> 2;
  if (uVar1 != 0) {
    uVar3 = 0;
    IceCore::RadixSort::Sort((RadixSort *)(this + 0x18),*(int *)this,uVar1,1);
    puVar5 = *(uint **)(this + 0x1c);
    do {
      iVar2 = getBatchLength(this,puVar5,uVar3,uVar1);
      iVar4 = puVar5[uVar3] * 0xb4 + *(int *)(this + 0xc);
      local_38 = *(int **)(iVar4 + 4);
      if (local_38 != (int *)0x0) {
        local_38[1] = local_38[1] + 1;
      }
      local_34 = *(int **)(iVar4 + 8);
      if (local_34 != (int *)0x0) {
        local_34[1] = local_34[1] + 1;
      }
      local_30 = *(undefined1 *)(iVar4 + 0xc);
      local_2c = *(int *)(iVar4 + 0x10);
      local_44 = puVar5;
      local_40 = uVar3;
      local_3c = iVar2;
      if (local_2c == 2) {
        renderBumpMapBatch(this,(Batch *)&local_44);
      }
      else if (local_2c == 3) {
        renderLightBatch(this,(Batch *)&local_44);
      }
      else {
        renderBatch(this,(Batch *)&local_44);
      }
      uVar3 = uVar3 + iVar2;
      if (local_34 != (int *)0x0) {
        local_34[1] = local_34[1] + -1;
        if (local_34[1] == 0) {
          (**(code **)(*local_34 + 4))();
        }
        local_34 = (int *)0x0;
      }
      if ((local_38 != (int *)0x0) && (local_38[1] = local_38[1] + -1, local_38[1] == 0)) {
        (**(code **)(*local_38 + 4))();
      }
    } while (uVar3 < uVar1);
  }
  return;
}



/* 0x000ca790 sys::gfx::GfxBatchRenderer::Render */

/* sys::gfx::GfxBatchRenderer::Render() */

void __thiscall sys::gfx::GfxBatchRenderer::Render(GfxBatchRenderer *this)

{
  glEnable(0xb71);
  glDepthFunc(0x203);
  glDisable(0xb44);
  glDisable(0xbc0);
  glAlphaFunc(0x204,0);
  glClearColor(0,0,0,0x3f800000);
  TransparentSorter::Render((TransparentSorter *)(this + 8));
  glBindBuffer(0x8892,0);
  return;
}



/* 0x000ca7e4 sys::gfx::GfxFontNumber::~GfxFontNumber */

/* sys::gfx::GfxFontNumber::~GfxFontNumber() */

GfxFontNumber * __thiscall sys::gfx::GfxFontNumber::~GfxFontNumber(GfxFontNumber *this)

{
  GfxFontNumber *pGVar1;
  bool bVar2;
  GfxFontNumber *pGVar3;
  int iVar4;
  void *pvVar5;
  GfxFontNumber *pGVar6;
  undefined4 *puVar7;
  int *piVar8;
  
  *(undefined ***)this = &PTR__GfxFontNumber_1_00235ec0;
  pGVar1 = this + 0x98;
  pGVar3 = *(GfxFontNumber **)pGVar1;
  while (pGVar3 != pGVar1) {
    pvVar5 = *(void **)(this + 0x9c);
    if (*(int **)((int)pvVar5 + 8) != (int *)0x0) {
      (**(code **)(**(int **)((int)pvVar5 + 8) + 4))();
      pvVar5 = *(void **)(this + 0x9c);
    }
    FUN_001c8e38(pvVar5);
    operator_delete(pvVar5);
    pGVar3 = *(GfxFontNumber **)(this + 0x98);
  }
  puVar7 = (undefined4 *)(*(int *)(this + 0xa0) + -0xc);
  if (puVar7 != &DAT_00242a08) {
    piVar8 = (int *)(*(int *)(this + 0xa0) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar8);
      iVar4 = *piVar8;
      bVar2 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar2);
    *piVar8 = iVar4 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar4 < 1) {
      operator_delete(puVar7);
    }
    pGVar3 = *(GfxFontNumber **)(this + 0x98);
  }
  if (pGVar1 != pGVar3) {
    while( true ) {
      pGVar6 = *(GfxFontNumber **)pGVar3;
      operator_delete(pGVar3);
      if (pGVar6 == pGVar1) break;
      pGVar3 = pGVar6;
    }
  }
  Gfx::~Gfx((Gfx *)this);
  return this;
}



/* 0x000ca8b8 sys::gfx::GfxFontNumber::~GfxFontNumber */

/* sys::gfx::GfxFontNumber::~GfxFontNumber() */

GfxFontNumber * __thiscall sys::gfx::GfxFontNumber::~GfxFontNumber(GfxFontNumber *this)

{
  ~GfxFontNumber(this);
  operator_delete(this);
  return this;
}



/* 0x000ca8cc sys::gfx::GfxFontNumber::SetNumber */

/* sys::gfx::GfxFontNumber::SetNumber(int) */

void __thiscall sys::gfx::GfxFontNumber::SetNumber(GfxFontNumber *this,int param_1)

{
  bool bVar1;
  GfxSprite *this_00;
  GfxFontNumber *pGVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint in_fpscr;
  float fVar7;
  float fVar8;
  float extraout_s3;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  undefined1 auStack_3c [8];
  int local_34 [2];
  
  pGVar2 = *(GfxFontNumber **)(this + 0x98);
  *(int *)(this + 0xa4) = param_1;
  while (pGVar2 != this + 0x98) {
    pvVar3 = *(void **)(this + 0x9c);
    if (*(int **)((int)pvVar3 + 8) != (int *)0x0) {
      (**(code **)(**(int **)((int)pvVar3 + 8) + 4))();
      pvVar3 = *(void **)(this + 0x9c);
    }
    FUN_001c8e38(pvVar3);
    operator_delete(pvVar3);
    pGVar2 = *(GfxFontNumber **)(this + 0x98);
  }
  iVar4 = 0;
  do {
    FUN_001ec568((string *)local_34,&DAT_002141ec,auStack_3c);
    this_00 = operator_new(0xe0);
    GfxSprite::GfxSprite(this_00,(string *)(this + 0xa0),(string *)local_34);
    if ((undefined4 *)(local_34[0] + -0xc) != &DAT_00242a08) {
      piVar5 = (int *)(local_34[0] + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar5);
        iVar6 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar6 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar6 < 1) {
        operator_delete((undefined4 *)(local_34[0] + -0xc));
      }
    }
    iVar6 = *(int *)(this + 0xa8) * iVar4;
    fVar8 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    iVar4 = iVar4 + 1;
    fVar7 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    (**(code **)(*(int *)this_00 + 8))
              (this_00,(*(float *)(this + 0x60) - fVar7) - fVar8,*(undefined4 *)(this + 100));
    fVar7 = (float)VectorSignedToFloat(*(undefined4 *)(this_00 + 0xa0),(byte)(in_fpscr >> 0x16) & 3)
    ;
    uVar10 = *(undefined4 *)(this + 0xa8);
    this_00[0x4d] = (GfxSprite)0x1;
    uVar10 = VectorSignedToFloat(uVar10,(byte)(in_fpscr >> 0x16) & 3);
    *(undefined4 *)(this_00 + 0xa8) = uVar10;
    fVar9 = (float)VectorSignedToFloat((int)(fVar7 * *(float *)(this_00 + 0x90)),
                                       (byte)(in_fpscr >> 0x16) & 3);
    fVar11 = (float)VectorSignedToFloat(*(undefined4 *)(this + 0xa8),(byte)(in_fpscr >> 0x16) & 3);
    fVar7 = (float)VectorSignedToFloat(param_1 % 10,(byte)(in_fpscr >> 0x16) & 3);
    fVar8 = (float)VectorSignedToFloat(param_1 % 10 + 1,(byte)(in_fpscr >> 0x16) & 3);
    GfxSprite::SetTextureCoords(this_00,fVar7,fVar8,(fVar11 / fVar9) * fVar8,extraout_s3);
    pvVar3 = operator_new(0xc);
    param_1 = param_1 / 10;
    if (pvVar3 != (void *)0xfffffff8) {
      *(GfxSprite **)((int)pvVar3 + 8) = this_00;
    }
    FUN_001c8e28(pvVar3,this + 0x98);
  } while (0 < param_1);
  return;
}



/* 0x000caa88 sys::gfx::GfxFontNumber::GfxFontNumber */

/* sys::gfx::GfxFontNumber::GfxFontNumber(std::string const&, int, int) */

GfxFontNumber * __thiscall
sys::gfx::GfxFontNumber::GfxFontNumber(GfxFontNumber *this,string *param_1,int param_2,int param_3)

{
  Gfx::Gfx((Gfx *)this);
  *(undefined ***)this = &PTR__GfxFontNumber_1_00235ec0;
  *(GfxFontNumber **)(this + 0x98) = this + 0x98;
  *(GfxFontNumber **)(this + 0x9c) = this + 0x98;
  FUN_001ebff0(this + 0xa0,param_1);
  *(int *)(this + 0xa8) = param_2;
  *(int *)(this + 0xac) = param_3;
  SetNumber(this,0);
  return this;
}



/* 0x000cab04 sys::gfx::GfxLight::~GfxLight */

/* sys::gfx::GfxLight::~GfxLight() */

GfxLight * __thiscall sys::gfx::GfxLight::~GfxLight(GfxLight *this)

{
  *(undefined ***)this = &PTR__GfxLight_1_00235f10;
  GfxBatchRenderer::TransparentSorter::RemoveLight
            ((TransparentSorter *)
             (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 0xc),this);
  Gfx::~Gfx((Gfx *)this);
  return this;
}



/* 0x000cab44 sys::gfx::GfxLight::~GfxLight */

/* sys::gfx::GfxLight::~GfxLight() */

GfxLight * __thiscall sys::gfx::GfxLight::~GfxLight(GfxLight *this)

{
  ~GfxLight(this);
  operator_delete(this);
  return this;
}



/* 0x000cab58 sys::gfx::GfxLight::GfxLight */

/* sys::gfx::GfxLight::GfxLight(sys::gfx::GfxLight::LightType) */

GfxLight * __thiscall sys::gfx::GfxLight::GfxLight(GfxLight *this,undefined4 param_2)

{
  int iVar1;
  
  Gfx::Gfx((Gfx *)this);
  *(undefined4 *)(this + 0xb0) = 0x43480000;
  *(undefined ***)this = &PTR__GfxLight_1_00235f10;
  iVar1 = Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance;
  *(undefined4 *)(this + 0xb4) = param_2;
  this[0xb8] = (GfxLight)0x1;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xac) = 0xbf800000;
  *(undefined4 *)(this + 0xa8) = 0;
  GfxBatchRenderer::TransparentSorter::AddLight((TransparentSorter *)(iVar1 + 0xc),this);
  return this;
}



/* 0x000cabcc sys::gfx::GfxManager::Render */

/* sys::gfx::GfxManager::Render() */

void __thiscall sys::gfx::GfxManager::Render(GfxManager *this)

{
  GfxManager *pGVar1;
  
  for (pGVar1 = *(GfxManager **)(this + 0x74); pGVar1 != this + 0x74;
      pGVar1 = *(GfxManager **)pGVar1) {
    (**(code **)(**(int **)(pGVar1 + 8) + 0x30))();
  }
  GfxBatchRenderer::Render((GfxBatchRenderer *)(this + 4));
  return;
}



/* 0x000cabf4 sys::gfx::GfxManager::Add */

/* sys::gfx::GfxManager::Add(sys::gfx::Gfx*) */

void sys::gfx::GfxManager::Add(Gfx *param_1)

{
  void *pvVar1;
  undefined4 in_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;
  
  pvVar1 = operator_new(0xc);
  if (pvVar1 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar1 + 8) = in_r1;
  }
  FUN_001c8e28(pvVar1,param_1 + 0x74,extraout_r2,in_r3);
  return;
}



/* 0x000cac14 sys::gfx::GfxManager::Remove */

/* sys::gfx::GfxManager::Remove(sys::gfx::Gfx*) */

void __thiscall sys::gfx::GfxManager::Remove(GfxManager *this,Gfx *param_1)

{
  GfxManager *pGVar1;
  GfxManager *pGVar2;
  GfxManager *pGVar3;
  GfxManager *pGVar4;
  GfxManager *pGVar5;
  Gfx *local_24 [2];
  
  pGVar1 = this + 0x74;
  if (*(GfxManager **)pGVar1 != pGVar1) {
    pGVar2 = *(GfxManager **)pGVar1;
    pGVar5 = pGVar1;
    local_24[0] = param_1;
    do {
      while ((pGVar3 = *(GfxManager **)pGVar2, pGVar4 = pGVar5, *(Gfx **)(pGVar2 + 8) == param_1 &&
             (pGVar4 = pGVar2, (GfxManager *)local_24 != pGVar2 + 8))) {
        FUN_001c8e38(pGVar2);
        operator_delete(pGVar2);
        pGVar2 = pGVar3;
        pGVar4 = pGVar5;
        if (pGVar1 == pGVar3) goto LAB_000dac5c;
      }
      pGVar2 = pGVar3;
      pGVar5 = pGVar4;
    } while (pGVar1 != pGVar3);
LAB_000dac5c:
    if (pGVar1 != pGVar4) {
      FUN_001c8e38(pGVar4);
      operator_delete(pGVar4);
    }
  }
  return;
}



/* 0x000cac74 sys::gfx::GfxSprite::Render */

/* sys::gfx::GfxSprite::Render() */

void sys::gfx::GfxSprite::Render(void)

{
  return;
}



/* 0x000cac78 sys::gfx::GfxSprite::SetTextureCoords */

/* sys::gfx::GfxSprite::SetTextureCoords(float, float, float, float) */

void __thiscall
sys::gfx::GfxSprite::SetTextureCoords
          (GfxSprite *this,float param_1,float param_2,float param_3,float param_4)

{
  undefined4 in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 uVar1;
  undefined4 in_stack_00000000;
  
  if (this[0xb0] == (GfxSprite)0x0) {
    uVar1 = in_r1;
  }
  else {
    uVar1 = in_r3;
  }
  this[0x4d] = (GfxSprite)0x1;
  *(undefined4 *)(this + 0xb4) = uVar1;
  if (this[0xb1] == (GfxSprite)0x0) {
    uVar1 = in_r2;
  }
  else {
    uVar1 = in_stack_00000000;
  }
  *(undefined4 *)(this + 0xb8) = uVar1;
  if (this[0xb0] == (GfxSprite)0x0) {
    in_r1 = in_r3;
  }
  *(undefined4 *)(this + 0xbc) = in_r1;
  if (this[0xb1] == (GfxSprite)0x0) {
    in_r2 = in_stack_00000000;
  }
  *(undefined4 *)(this + 0xc0) = in_r2;
  return;
}



/* 0x000cacd4 sys::gfx::GfxSprite::SetMask */

/* sys::gfx::GfxSprite::SetMask(int, int, int, int) */

void __thiscall
sys::gfx::GfxSprite::SetMask(GfxSprite *this,int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint in_fpscr;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uVar6 = VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
  iVar1 = *(int *)(this + 0x98);
  uVar7 = VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)(this + 0xa8) = uVar6;
  *(undefined4 *)(this + 0xac) = uVar7;
  fVar3 = *(float *)(iVar1 + 0x1c);
  VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  if (*(char *)(iVar1 + 0x10) == '\0') {
    fVar4 = *(float *)(iVar1 + 0x20);
    fVar2 = (float)VectorUnsignedToFloat(fVar3,(byte)(in_fpscr >> 0x16) & 3);
    fVar5 = (float)(param_4 + param_2);
    VectorSignedToFloat(param_1 + param_3,(byte)(in_fpscr >> 0x16) & 3);
    VectorUnsignedToFloat(fVar4,(byte)(in_fpscr >> 0x16) & 3);
    VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
    VectorSignedToFloat(fVar5,(byte)(in_fpscr >> 0x16) & 3);
  }
  else {
    fVar4 = (float)((uint)fVar3 >> 1);
    fVar2 = (float)(param_3 + param_1);
    fVar3 = (float)VectorSignedToFloat(fVar4,(byte)(in_fpscr >> 0x16) & 3);
    VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
    VectorSignedToFloat(*(uint *)(iVar1 + 0x20) >> 1,(byte)(in_fpscr >> 0x16) & 3);
    fVar5 = (float)VectorSignedToFloat(fVar2,(byte)(in_fpscr >> 0x16) & 3);
    VectorSignedToFloat(param_2 + param_4,(byte)(in_fpscr >> 0x16) & 3);
  }
  SetTextureCoords(this,fVar4,fVar3,fVar2,fVar5);
  this[0x4d] = (GfxSprite)0x1;
  return;
}



/* 0x000cada4 sys::gfx::GfxSprite::setBlendMode */

/* sys::gfx::GfxSprite::setBlendMode(sys::gfx::GfxBatchRenderer::Material::BlendTypeEnum) */

void __thiscall sys::gfx::GfxSprite::setBlendMode(GfxSprite *this,int param_2)

{
  if (*(int *)(this + 0xc4) != param_2) {
    *(int *)(this + 0xc4) = param_2;
    if (*(Quad **)(this + 200) != (Quad *)0x0) {
      GfxBatchRenderer::RemoveQuad
                ((GfxBatchRenderer *)
                 (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4),
                 *(Quad **)(this + 200));
      *(undefined4 *)(this + 200) = 0;
    }
    this[0x4d] = (GfxSprite)0x1;
  }
  return;
}



/* 0x000caddc sys::gfx::GfxSprite::playAnim */

/* sys::gfx::GfxSprite::playAnim(unsigned int) */

void __thiscall sys::gfx::GfxSprite::playAnim(GfxSprite *this,uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint in_fpscr;
  float fVar6;
  float fVar7;
  
  piVar3 = *(int **)(this + 0xcc);
  if (piVar3 != (int *)0x0) {
    iVar2 = *(int *)(this + 0x98);
    *(uint *)(this + 0xd4) = param_1;
    iVar5 = param_1 * 0x10;
    *(undefined4 *)(this + 0xd0) = 0;
    *(undefined4 *)(this + 0xd8) = 0;
    if (*(char *)(iVar2 + 0x10) == '\0') {
      uVar1 = 1;
    }
    else {
      uVar1 = 2;
    }
    fVar7 = *(float *)(*(int *)(*piVar3 + iVar5 + 4) + 4);
    uVar1 = __udivsi3(*(undefined4 *)(iVar2 + 0x1c),uVar1);
    fVar6 = (float)VectorUnsignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
    *(float *)(this + 0xb4) = fVar7 / fVar6;
    if (*(char *)(iVar2 + 0x10) == '\0') {
      uVar1 = 1;
    }
    else {
      uVar1 = 2;
    }
    fVar7 = *(float *)(*(int *)(*piVar3 + iVar5 + 4) + 8);
    uVar1 = __udivsi3(*(undefined4 *)(iVar2 + 0x20),uVar1);
    fVar6 = (float)VectorUnsignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
    *(float *)(this + 0xb8) = fVar7 / fVar6;
    if (*(char *)(iVar2 + 0x10) == '\0') {
      uVar1 = 1;
    }
    else {
      uVar1 = 2;
    }
    fVar7 = *(float *)(*(int *)(*piVar3 + iVar5 + 4) + 0xc);
    uVar1 = __udivsi3(*(undefined4 *)(iVar2 + 0x1c),uVar1);
    fVar6 = (float)VectorUnsignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
    *(float *)(this + 0xbc) = fVar7 / fVar6;
    if (*(char *)(iVar2 + 0x10) == '\0') {
      uVar1 = 1;
    }
    else {
      uVar1 = 2;
    }
    iVar4 = *piVar3;
    uVar1 = __udivsi3(*(undefined4 *)(iVar2 + 0x20),uVar1);
    fVar7 = *(float *)(*(int *)(iVar5 + iVar4 + 4) + 0x10);
    this[0x4d] = (GfxSprite)0x1;
    this[0xdc] = (GfxSprite)0x1;
    fVar6 = (float)VectorUnsignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
    *(float *)(this + 0xc0) = fVar7 / fVar6;
  }
  return;
}



/* 0x000caec0 sys::gfx::GfxSprite::animTick */

/* sys::gfx::GfxSprite::animTick(float) */

float __thiscall sys::gfx::GfxSprite::animTick(GfxSprite *this,float param_1)

{
  uint uVar1;
  byte bVar2;
  float in_r1;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint in_fpscr;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  piVar9 = *(int **)(this + 0xcc);
  if (piVar9 != (int *)0x0) {
    iVar6 = *(int *)(this + 0xd8);
    iVar8 = *(int *)(this + 0xd4) * 0x10;
    if (iVar6 != (*(int *)(*piVar9 + iVar8 + 8) - *(int *)(*piVar9 + iVar8 + 4) >> 2) * -0x33333333)
    {
      fVar12 = in_r1 + *(float *)(this + 0xd0);
      *(float *)(this + 0xd0) = fVar12;
      param_1 = *(float *)(*(int *)(*piVar9 + iVar8 + 4) + iVar6 * 0x14);
      uVar1 = in_fpscr & 0xfffffff | (uint)(fVar12 < param_1) << 0x1f |
              (uint)(fVar12 == param_1) << 0x1e;
      uVar10 = uVar1 | (uint)(NAN(fVar12) || NAN(param_1)) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar10 >> 0x1c) & 1)) {
        do {
          fVar12 = fVar12 - param_1;
          iVar6 = iVar6 + 1;
          *(int *)(this + 0xd8) = iVar6;
          iVar7 = iVar6 * 0x14;
          *(float *)(this + 0xd0) = fVar12;
          iVar4 = *piVar9 + iVar8;
          iVar5 = *(int *)(iVar4 + 4);
          if (iVar6 == (*(int *)(iVar4 + 8) - iVar5 >> 2) * -0x33333333) {
            iVar6 = 0;
            iVar7 = 0;
            if (*(int *)(*piVar9 + iVar8) == 0) {
              this[0xdc] = (GfxSprite)0x0;
              return param_1;
            }
            *(undefined4 *)(this + 0xd8) = 0;
            iVar5 = *(int *)(*piVar9 + iVar8 + 4);
          }
          iVar4 = *(int *)(this + 0x98);
          fVar13 = *(float *)(iVar5 + iVar7 + 4);
          if (*(char *)(iVar4 + 0x10) == '\0') {
            uVar3 = 1;
          }
          else {
            uVar3 = 2;
          }
          uVar3 = __udivsi3(*(undefined4 *)(iVar4 + 0x1c),uVar3);
          fVar11 = (float)VectorUnsignedToFloat(uVar3,(byte)(uVar10 >> 0x16) & 3);
          *(float *)(this + 0xb4) = fVar13 / fVar11;
          if (*(char *)(iVar4 + 0x10) == '\0') {
            uVar3 = 1;
          }
          else {
            uVar3 = 2;
          }
          fVar11 = *(float *)(*(int *)(*piVar9 + iVar8 + 4) + iVar7 + 8);
          uVar3 = __udivsi3(*(undefined4 *)(iVar4 + 0x20),uVar3);
          fVar13 = (float)VectorUnsignedToFloat(uVar3,(byte)(uVar10 >> 0x16) & 3);
          *(float *)(this + 0xb8) = fVar11 / fVar13;
          if (*(char *)(iVar4 + 0x10) == '\0') {
            uVar3 = 1;
          }
          else {
            uVar3 = 2;
          }
          fVar11 = *(float *)(*(int *)(*piVar9 + iVar8 + 4) + iVar7 + 0xc);
          uVar3 = __udivsi3(*(undefined4 *)(iVar4 + 0x1c),uVar3);
          fVar13 = (float)VectorUnsignedToFloat(uVar3,(byte)(uVar10 >> 0x16) & 3);
          *(float *)(this + 0xbc) = fVar11 / fVar13;
          if (*(char *)(iVar4 + 0x10) == '\0') {
            uVar3 = 1;
          }
          else {
            uVar3 = 2;
          }
          iVar5 = *(int *)(*piVar9 + iVar8 + 4);
          uVar3 = __udivsi3(*(undefined4 *)(iVar4 + 0x20),uVar3);
          fVar11 = *(float *)(iVar5 + iVar7 + 0x10);
          this[0x4d] = (GfxSprite)0x1;
          fVar13 = (float)VectorUnsignedToFloat(uVar3,(byte)(uVar10 >> 0x16) & 3);
          *(float *)(this + 0xc0) = fVar11 / fVar13;
          param_1 = *(float *)(iVar7 + *(int *)(*piVar9 + iVar8 + 4));
          uVar10 = uVar10 & 0xfffffff;
        } while (param_1 < fVar12);
      }
    }
  }
  return param_1;
}



/* 0x000cb064 sys::gfx::GfxSprite::GfxSprite */

/* sys::gfx::GfxSprite::GfxSprite(std::string const&, std::string const&) */

GfxSprite * __thiscall
sys::gfx::GfxSprite::GfxSprite(GfxSprite *this,string *param_1,string *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *local_20;
  int *local_1c;
  
  Gfx::Gfx((Gfx *)this);
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined ***)this = &PTR__GfxSprite_1_00235f60;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  this[0xb0] = (GfxSprite)0x0;
  this[0xb1] = (GfxSprite)0x0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  this[0xdc] = (GfxSprite)0x0;
  res::ResourceImage::Create((ResourceImage *)&local_20,param_1,false);
  iVar2 = *(int *)(this + 0x98);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
    if ((*(int **)(this + 0x98))[1] == 0) {
      (**(code **)(**(int **)(this + 0x98) + 4))();
    }
  }
  *(int **)(this + 0x98) = local_20;
  if ((local_20 == (int *)0x0) || (local_20[1] != 0)) {
    iVar2 = *(int *)(*(int *)param_2 + -0xc);
  }
  else {
    (**(code **)(*local_20 + 4))();
    iVar2 = *(int *)(*(int *)param_2 + -0xc);
  }
  if (iVar2 != 0) {
    res::ResourceImage::Create((ResourceImage *)&local_1c,param_2,false);
    iVar2 = *(int *)(this + 0x9c);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
      if ((*(int **)(this + 0x9c))[1] == 0) {
        (**(code **)(**(int **)(this + 0x9c) + 4))();
      }
    }
    *(int **)(this + 0x9c) = local_1c;
    if ((local_1c != (int *)0x0) && (local_1c[1] == 0)) {
      (**(code **)(*local_1c + 4))();
    }
  }
  iVar2 = *(int *)(this + 0x98);
  uVar4 = *(uint *)(iVar2 + 0x14);
  if (*(char *)(iVar2 + 0x10) == '\0') {
    uVar1 = *(undefined4 *)(iVar2 + 0x18);
    uVar3 = 1;
  }
  else {
    uVar1 = *(undefined4 *)(iVar2 + 0x18);
    uVar4 = uVar4 >> 1;
    uVar3 = 2;
  }
  iVar2 = __udivsi3(uVar1,uVar3);
  SetMask(this,0,0,uVar4,iVar2);
  iVar2 = *(int *)(this + 0x98);
  if (*(char *)(iVar2 + 0x10) == '\0') {
    uVar1 = 1;
  }
  else {
    uVar1 = 2;
  }
  uVar1 = __udivsi3(*(undefined4 *)(iVar2 + 0x14),uVar1);
  *(undefined4 *)(this + 0xa0) = uVar1;
  if (*(char *)(iVar2 + 0x10) == '\0') {
    uVar1 = 1;
  }
  else {
    uVar1 = 2;
  }
  uVar1 = __udivsi3(*(undefined4 *)(iVar2 + 0x18),uVar1);
  this[0x4d] = (GfxSprite)0x1;
  *(undefined4 *)(this + 0xa4) = uVar1;
  return this;
}



/* 0x000cb1dc sys::gfx::GfxSprite::~GfxSprite */

/* sys::gfx::GfxSprite::~GfxSprite() */

GfxSprite * __thiscall sys::gfx::GfxSprite::~GfxSprite(GfxSprite *this)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  void *pvVar7;
  uint uVar8;
  
  *(undefined ***)this = &PTR__GfxSprite_1_00235f60;
  if (*(Quad **)(this + 200) != (Quad *)0x0) {
    GfxBatchRenderer::RemoveQuad
              ((GfxBatchRenderer *)(Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4)
               ,*(Quad **)(this + 200));
    *(undefined4 *)(this + 200) = 0;
  }
  puVar6 = *(undefined4 **)(this + 0xcc);
  if (puVar6 == (undefined4 *)0x0) goto LAB_000db356;
  pvVar3 = (void *)*puVar6;
  pvVar7 = (void *)puVar6[1];
  if (pvVar3 != pvVar7) {
    puVar5 = (undefined4 *)((int)pvVar3 + 4);
    uVar8 = ((int)pvVar7 + (-0x10 - (int)pvVar3) & 0x7fU) >> 4;
    if ((void *)*puVar5 != (void *)0x0) {
      operator_delete((void *)*puVar5);
    }
    pvVar2 = (void *)((int)pvVar3 + 0x10);
    if (pvVar7 != pvVar2) {
      if (uVar8 != 0) {
        if (uVar8 != 1) {
          if (uVar8 != 2) {
            if (uVar8 != 3) {
              if (uVar8 != 4) {
                if (uVar8 != 5) {
                  if (uVar8 != 6) {
                    pvVar2 = *(void **)((int)puVar5 + ((int)pvVar2 - (int)pvVar3));
                    if (pvVar2 != (void *)0x0) {
                      operator_delete(pvVar2);
                    }
                    pvVar2 = (void *)((int)pvVar3 + 0x20);
                  }
                  pvVar1 = *(void **)((int)puVar5 + ((int)pvVar2 - (int)pvVar3));
                  if (pvVar1 != (void *)0x0) {
                    operator_delete(pvVar1);
                  }
                  pvVar2 = (void *)((int)pvVar2 + 0x10);
                }
                pvVar1 = *(void **)((int)puVar5 + ((int)pvVar2 - (int)pvVar3));
                if (pvVar1 != (void *)0x0) {
                  operator_delete(pvVar1);
                }
                pvVar2 = (void *)((int)pvVar2 + 0x10);
              }
              pvVar1 = *(void **)((int)puVar5 + ((int)pvVar2 - (int)pvVar3));
              if (pvVar1 != (void *)0x0) {
                operator_delete(pvVar1);
              }
              pvVar2 = (void *)((int)pvVar2 + 0x10);
            }
            pvVar1 = *(void **)((int)puVar5 + ((int)pvVar2 - (int)pvVar3));
            if (pvVar1 != (void *)0x0) {
              operator_delete(pvVar1);
            }
            pvVar2 = (void *)((int)pvVar2 + 0x10);
          }
          pvVar1 = *(void **)((int)puVar5 + ((int)pvVar2 - (int)pvVar3));
          if (pvVar1 != (void *)0x0) {
            operator_delete(pvVar1);
          }
          pvVar2 = (void *)((int)pvVar2 + 0x10);
        }
        pvVar1 = *(void **)((int)puVar5 + ((int)pvVar2 - (int)pvVar3));
        if (pvVar1 != (void *)0x0) {
          operator_delete(pvVar1);
        }
        pvVar2 = (void *)((int)pvVar2 + 0x10);
        if (pvVar7 == pvVar2) goto LAB_000db346;
      }
      do {
        pvVar1 = *(void **)((int)puVar5 + ((int)pvVar2 - (int)pvVar3));
        if (pvVar1 != (void *)0x0) {
          operator_delete(pvVar1);
        }
        pvVar1 = *(void **)((int)puVar5 + (int)pvVar2 + (0x10 - (int)pvVar3));
        if (pvVar1 != (void *)0x0) {
          operator_delete(pvVar1);
        }
        pvVar1 = *(void **)((int)puVar5 + (int)pvVar2 + (0x20 - (int)pvVar3));
        if (pvVar1 != (void *)0x0) {
          operator_delete(pvVar1);
        }
        pvVar1 = *(void **)((int)puVar5 + (int)pvVar2 + (0x30 - (int)pvVar3));
        if (pvVar1 != (void *)0x0) {
          operator_delete(pvVar1);
        }
        pvVar1 = *(void **)((int)puVar5 + (int)pvVar2 + (0x40 - (int)pvVar3));
        if (pvVar1 != (void *)0x0) {
          operator_delete(pvVar1);
        }
        pvVar1 = *(void **)((int)puVar5 + (int)pvVar2 + (0x50 - (int)pvVar3));
        if (pvVar1 != (void *)0x0) {
          operator_delete(pvVar1);
        }
        pvVar1 = *(void **)((int)puVar5 + (int)pvVar2 + (0x60 - (int)pvVar3));
        if (pvVar1 != (void *)0x0) {
          operator_delete(pvVar1);
        }
        pvVar1 = *(void **)((int)puVar5 + (int)pvVar2 + (0x70 - (int)pvVar3));
        if (pvVar1 != (void *)0x0) {
          operator_delete(pvVar1);
        }
        pvVar2 = (void *)((int)pvVar2 + 0x80);
      } while (pvVar7 != pvVar2);
    }
LAB_000db346:
    pvVar3 = (void *)*puVar6;
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  operator_delete(puVar6);
LAB_000db356:
  iVar4 = *(int *)(this + 0x9c);
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + -1;
    if ((*(int **)(this + 0x9c))[1] == 0) {
      (**(code **)(**(int **)(this + 0x9c) + 4))();
    }
    *(undefined4 *)(this + 0x9c) = 0;
  }
  iVar4 = *(int *)(this + 0x98);
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + -1;
    if ((*(int **)(this + 0x98))[1] == 0) {
      (**(code **)(**(int **)(this + 0x98) + 4))();
    }
    *(undefined4 *)(this + 0x98) = 0;
  }
  Gfx::~Gfx((Gfx *)this);
  return this;
}



/* 0x000cb3d4 sys::gfx::GfxSprite::~GfxSprite */

/* sys::gfx::GfxSprite::~GfxSprite() */

GfxSprite * __thiscall sys::gfx::GfxSprite::~GfxSprite(GfxSprite *this)

{
  ~GfxSprite(this);
  operator_delete(this);
  return this;
}



/* 0x000cc9b8 sys::gfx::GfxSprite::loadAnim */

/* sys::gfx::GfxSprite::loadAnim(std::string const&) */

void __thiscall sys::gfx::GfxSprite::loadAnim(GfxSprite *this,string *param_1)

{
  void *pvVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  undefined4 *puVar7;
  uchar *puVar8;
  undefined4 *puVar9;
  int iVar10;
  void *pvVar11;
  vector<SpriteAnim,std::allocator<SpriteAnim>> *pvVar12;
  uint uVar13;
  uint local_60;
  uint local_5c;
  undefined **local_58 [5];
  undefined4 local_44;
  void *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  puVar9 = *(undefined4 **)(this + 0xcc);
  if (puVar9 != (undefined4 *)0x0) {
    pvVar5 = (void *)*puVar9;
    pvVar11 = (void *)puVar9[1];
    if (pvVar5 != pvVar11) {
      puVar7 = (undefined4 *)((int)pvVar5 + 4);
      uVar13 = ((int)pvVar11 + (-0x10 - (int)pvVar5) & 0x7fU) >> 4;
      if ((void *)*puVar7 != (void *)0x0) {
        operator_delete((void *)*puVar7);
      }
      pvVar3 = (void *)((int)pvVar5 + 0x10);
      if (pvVar11 != pvVar3) {
        if (uVar13 != 0) {
          if (uVar13 != 1) {
            if (uVar13 != 2) {
              if (uVar13 != 3) {
                if (uVar13 != 4) {
                  if (uVar13 != 5) {
                    if (uVar13 != 6) {
                      pvVar3 = *(void **)((int)puVar7 + ((int)pvVar3 - (int)pvVar5));
                      if (pvVar3 != (void *)0x0) {
                        operator_delete(pvVar3);
                      }
                      pvVar3 = (void *)((int)pvVar5 + 0x20);
                    }
                    pvVar1 = *(void **)((int)puVar7 + ((int)pvVar3 - (int)pvVar5));
                    if (pvVar1 != (void *)0x0) {
                      operator_delete(pvVar1);
                    }
                    pvVar3 = (void *)((int)pvVar3 + 0x10);
                  }
                  pvVar1 = *(void **)((int)puVar7 + ((int)pvVar3 - (int)pvVar5));
                  if (pvVar1 != (void *)0x0) {
                    operator_delete(pvVar1);
                  }
                  pvVar3 = (void *)((int)pvVar3 + 0x10);
                }
                pvVar1 = *(void **)((int)puVar7 + ((int)pvVar3 - (int)pvVar5));
                if (pvVar1 != (void *)0x0) {
                  operator_delete(pvVar1);
                }
                pvVar3 = (void *)((int)pvVar3 + 0x10);
              }
              pvVar1 = *(void **)((int)puVar7 + ((int)pvVar3 - (int)pvVar5));
              if (pvVar1 != (void *)0x0) {
                operator_delete(pvVar1);
              }
              pvVar3 = (void *)((int)pvVar3 + 0x10);
            }
            pvVar1 = *(void **)((int)puVar7 + ((int)pvVar3 - (int)pvVar5));
            if (pvVar1 != (void *)0x0) {
              operator_delete(pvVar1);
            }
            pvVar3 = (void *)((int)pvVar3 + 0x10);
          }
          pvVar1 = *(void **)((int)puVar7 + ((int)pvVar3 - (int)pvVar5));
          if (pvVar1 != (void *)0x0) {
            operator_delete(pvVar1);
          }
          pvVar3 = (void *)((int)pvVar3 + 0x10);
          if (pvVar11 == pvVar3) goto LAB_000dcb0a;
        }
        do {
          pvVar1 = *(void **)((int)puVar7 + ((int)pvVar3 - (int)pvVar5));
          if (pvVar1 != (void *)0x0) {
            operator_delete(pvVar1);
          }
          pvVar1 = *(void **)((int)puVar7 + (int)pvVar3 + (0x10 - (int)pvVar5));
          if (pvVar1 != (void *)0x0) {
            operator_delete(pvVar1);
          }
          pvVar1 = *(void **)((int)puVar7 + (int)pvVar3 + (0x20 - (int)pvVar5));
          if (pvVar1 != (void *)0x0) {
            operator_delete(pvVar1);
          }
          pvVar1 = *(void **)((int)puVar7 + (int)pvVar3 + (0x30 - (int)pvVar5));
          if (pvVar1 != (void *)0x0) {
            operator_delete(pvVar1);
          }
          pvVar1 = *(void **)((int)puVar7 + (int)pvVar3 + (0x40 - (int)pvVar5));
          if (pvVar1 != (void *)0x0) {
            operator_delete(pvVar1);
          }
          pvVar1 = *(void **)((int)puVar7 + (int)pvVar3 + (0x50 - (int)pvVar5));
          if (pvVar1 != (void *)0x0) {
            operator_delete(pvVar1);
          }
          pvVar1 = *(void **)((int)puVar7 + (int)pvVar3 + (0x60 - (int)pvVar5));
          if (pvVar1 != (void *)0x0) {
            operator_delete(pvVar1);
          }
          pvVar1 = *(void **)((int)puVar7 + (int)pvVar3 + (0x70 - (int)pvVar5));
          if (pvVar1 != (void *)0x0) {
            operator_delete(pvVar1);
          }
          pvVar3 = (void *)((int)pvVar3 + 0x80);
        } while (pvVar11 != pvVar3);
      }
LAB_000dcb0a:
      pvVar5 = (void *)*puVar9;
    }
    if (pvVar5 != (void *)0x0) {
      operator_delete(pvVar5);
    }
    operator_delete(puVar9);
  }
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xd4) = 0;
  puVar9 = operator_new(0xc);
  *puVar9 = 0;
  puVar9[1] = 0;
  puVar9[2] = 0;
  *(undefined4 **)(this + 0xcc) = puVar9;
  FS::ReaderFile::ReaderFile((ReaderFile *)local_58,*(char **)param_1);
  pvVar12 = *(vector<SpriteAnim,std::allocator<SpriteAnim>> **)(this + 0xcc);
  FS::ReaderBuffer::read((ReaderBuffer *)local_58,(uchar *)&local_60,4);
  local_44 = 0;
  local_40 = (void *)0x0;
  local_3c = 0;
  local_38 = 0;
  iVar10 = *(int *)(pvVar12 + 4);
  uVar13 = iVar10 - *(int *)pvVar12 >> 4;
  if (uVar13 < local_60) {
    std::vector<SpriteAnim,std::allocator<SpriteAnim>>::_M_fill_insert
              (pvVar12,iVar10,local_60 - uVar13,&local_44);
  }
  else {
    if (uVar13 <= local_60) goto LAB_000dcb76;
    iVar6 = *(int *)pvVar12 + local_60 * 0x10;
    if (iVar10 != iVar6) {
      puVar9 = (undefined4 *)(iVar6 + 4);
      uVar13 = ((iVar10 - iVar6) - 0x10U & 0x7f) >> 4;
      if ((void *)*puVar9 != (void *)0x0) {
        operator_delete((void *)*puVar9);
      }
      iVar4 = iVar6 + 0x10;
      if (iVar10 != iVar4) {
        if (uVar13 != 0) {
          if (uVar13 != 1) {
            if (uVar13 != 2) {
              if (uVar13 != 3) {
                if (uVar13 != 4) {
                  if (uVar13 != 5) {
                    if (uVar13 != 6) {
                      pvVar5 = *(void **)((int)puVar9 + (iVar4 - iVar6));
                      if (pvVar5 != (void *)0x0) {
                        operator_delete(pvVar5);
                      }
                      iVar4 = iVar6 + 0x20;
                    }
                    pvVar5 = *(void **)((int)puVar9 + (iVar4 - iVar6));
                    if (pvVar5 != (void *)0x0) {
                      operator_delete(pvVar5);
                    }
                    iVar4 = iVar4 + 0x10;
                  }
                  pvVar5 = *(void **)((int)puVar9 + (iVar4 - iVar6));
                  if (pvVar5 != (void *)0x0) {
                    operator_delete(pvVar5);
                  }
                  iVar4 = iVar4 + 0x10;
                }
                pvVar5 = *(void **)((int)puVar9 + (iVar4 - iVar6));
                if (pvVar5 != (void *)0x0) {
                  operator_delete(pvVar5);
                }
                iVar4 = iVar4 + 0x10;
              }
              pvVar5 = *(void **)((int)puVar9 + (iVar4 - iVar6));
              if (pvVar5 != (void *)0x0) {
                operator_delete(pvVar5);
              }
              iVar4 = iVar4 + 0x10;
            }
            pvVar5 = *(void **)((int)puVar9 + (iVar4 - iVar6));
            if (pvVar5 != (void *)0x0) {
              operator_delete(pvVar5);
            }
            iVar4 = iVar4 + 0x10;
          }
          pvVar5 = *(void **)((int)puVar9 + (iVar4 - iVar6));
          if (pvVar5 != (void *)0x0) {
            operator_delete(pvVar5);
          }
          iVar4 = iVar4 + 0x10;
          if (iVar10 == iVar4) goto LAB_000dcd8a;
        }
        do {
          pvVar5 = *(void **)((int)puVar9 + (iVar4 - iVar6));
          if (pvVar5 != (void *)0x0) {
            operator_delete(pvVar5);
          }
          pvVar5 = *(void **)((int)puVar9 + ((iVar4 + 0x10) - iVar6));
          if (pvVar5 != (void *)0x0) {
            operator_delete(pvVar5);
          }
          pvVar5 = *(void **)((int)puVar9 + ((iVar4 + 0x20) - iVar6));
          if (pvVar5 != (void *)0x0) {
            operator_delete(pvVar5);
          }
          pvVar5 = *(void **)((int)puVar9 + ((iVar4 + 0x30) - iVar6));
          if (pvVar5 != (void *)0x0) {
            operator_delete(pvVar5);
          }
          pvVar5 = *(void **)((int)puVar9 + ((iVar4 + 0x40) - iVar6));
          if (pvVar5 != (void *)0x0) {
            operator_delete(pvVar5);
          }
          pvVar5 = *(void **)((int)puVar9 + ((iVar4 + 0x50) - iVar6));
          if (pvVar5 != (void *)0x0) {
            operator_delete(pvVar5);
          }
          pvVar5 = *(void **)((int)puVar9 + ((iVar4 + 0x60) - iVar6));
          if (pvVar5 != (void *)0x0) {
            operator_delete(pvVar5);
          }
          pvVar5 = *(void **)((int)puVar9 + ((iVar4 + 0x70) - iVar6));
          if (pvVar5 != (void *)0x0) {
            operator_delete(pvVar5);
          }
          iVar4 = iVar4 + 0x80;
        } while (iVar10 != iVar4);
      }
    }
LAB_000dcd8a:
    *(int *)(pvVar12 + 4) = iVar6;
  }
  if (local_40 != (void *)0x0) {
    operator_delete(local_40);
  }
LAB_000dcb76:
  if (local_60 != 0) {
    uVar13 = 0;
    puVar9 = &local_44;
    do {
      puVar8 = (uchar *)(*(int *)pvVar12 + uVar13 * 0x10);
      FS::ReaderBuffer::read((ReaderBuffer *)local_58,puVar8,4);
      FS::ReaderBuffer::read((ReaderBuffer *)local_58,(uchar *)&local_5c,4);
      local_44 = 0;
      local_40 = (void *)0x0;
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      iVar10 = *(int *)(puVar8 + 8) - *(int *)(puVar8 + 4) >> 2;
      uVar2 = iVar10 * -0x33333333;
      if (uVar2 < local_5c) {
        std::vector<SpriteFrame,std::allocator<SpriteFrame>>::_M_fill_insert
                  ((vector<SpriteFrame,std::allocator<SpriteFrame>> *)(puVar8 + 4),
                   *(int *)(puVar8 + 8),local_5c + iVar10 * 0x33333333,&local_44,this,puVar9);
      }
      else if (local_5c < uVar2) {
        *(uint *)(puVar8 + 8) = *(int *)(puVar8 + 4) + local_5c * 0x14;
      }
      iVar10 = 0;
      uVar2 = 0;
      if (local_5c != 0) {
        do {
          FS::ReaderBuffer::read
                    ((ReaderBuffer *)local_58,(uchar *)(*(int *)(puVar8 + 4) + iVar10),0x14);
          uVar2 = uVar2 + 1;
          iVar10 = iVar10 + 0x14;
        } while (uVar2 < local_5c);
      }
      iVar10 = FS::ReaderBuffer::tell((ReaderBuffer *)local_58);
      FS::ReaderBuffer::seek((ReaderBuffer *)local_58,iVar10 + 3U & 0xfffffffc);
      uVar13 = uVar13 + 1;
    } while (uVar13 < local_60);
  }
  this[0x4d] = (GfxSprite)0x1;
  local_58[0] = &PTR__ReaderFile_1_00235518;
  FS::ReaderBuffer::~ReaderBuffer((ReaderBuffer *)local_58);
  return;
}



/* 0x000ccde4 sys::gfx::GfxSprite::ComputeWorldState */

/* WARNING: Removing unreachable block (ram,0x000dd1ca) */
/* WARNING: Removing unreachable block (ram,0x000dd23a) */
/* sys::gfx::GfxSprite::ComputeWorldState() */

void __thiscall sys::gfx::GfxSprite::ComputeWorldState(GfxSprite *this)

{
  int iVar1;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  undefined4 uVar2;
  int *piVar3;
  int **ppiVar4;
  int **ppiVar5;
  Material *pMVar6;
  float fVar7;
  float extraout_s0;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s2;
  float extraout_s3;
  float extraout_s4;
  float fVar8;
  float extraout_s5;
  float fVar9;
  float extraout_s6;
  float fVar10;
  float extraout_s7;
  float fVar11;
  float extraout_s8;
  float extraout_s9;
  float extraout_s11;
  float extraout_s12;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int *local_58 [2];
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  int *local_3c;
  
  fVar7 = (float)Gfx::ComputeWorldState();
  if ((this[0x7c] == (GfxSprite)0x0) || (this[0x7b] == (GfxSprite)0x0)) {
    if (*(Quad **)(this + 200) != (Quad *)0x0) {
      GfxBatchRenderer::RemoveQuad
                ((GfxBatchRenderer *)
                 (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4),
                 *(Quad **)(this + 200));
      *(undefined4 *)(this + 200) = 0;
    }
  }
  else {
    if (*(int *)(this + 200) == 0) {
      piVar3 = *(int **)(this + 0x98);
      local_4c = *(float *)(this + 0xc4);
      pMVar6 = (Material *)(Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4);
      if (piVar3 != (int *)0x0) {
        piVar3[1] = piVar3[1] + 1;
      }
      local_58[1] = *(int **)(this + 0x9c);
      if (local_58[1] != (int *)0x0) {
        local_58[1][1] = local_58[1][1] + 1;
      }
      local_50 = (float)CONCAT31(local_50._1_3_,1);
      uVar2 = GfxBatchRenderer::AddQuad(pMVar6,fVar7);
      *(undefined4 *)(this + 200) = uVar2;
      if (local_58[1] != (int *)0x0) {
        local_58[1][1] = local_58[1][1] + -1;
        if (local_58[1][1] == 0) {
          (**(code **)(*local_58[1] + 4))();
        }
        local_58[1] = (int *)0x0;
      }
      if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 + -1 == 0)) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    iVar1 = Gfx::parent((Gfx *)this);
    if (iVar1 == 0) {
      fVar15 = *(float *)(this + 0xa8) * 0.5 * *(float *)(this + 0x90);
      fVar9 = *(float *)(this + 0xac) * 0.5 * *(float *)(this + 0x94);
      fVar7 = cosf(*(float *)(this + 0xa8) * 0.5);
      fVar14 = sinf(fVar7);
      fVar13 = extraout_r0_03 * fVar9;
      fVar17 = *(float *)(this + 0x60);
      fVar12 = extraout_r0_03 * fVar15;
      fVar10 = fVar9 + *(float *)(this + 100);
      fVar7 = extraout_r0_04 * fVar15;
      fVar15 = fVar15 + fVar17;
      local_48 = -(extraout_r0_04 * fVar9);
      fVar11 = fVar7 + fVar10;
      fVar9 = (fVar15 - fVar12) - local_48;
      local_50 = (fVar12 + fVar15) - local_48;
      local_40 = fVar12 + fVar15 + local_48;
      local_44 = (fVar13 + fVar10) - fVar7;
      local_48 = (fVar15 - fVar12) + local_48;
      local_58[1] = (int *)((fVar10 - fVar7) - fVar13);
      local_3c = (int *)(fVar11 + fVar13);
      fVar7 = extraout_s1_00;
      local_4c = fVar11 - fVar13;
      if (this[0x4c] != (GfxSprite)0x0) {
        fVar14 = *(float *)(this + 0xc);
        fVar7 = *(float *)(this + 0x10);
        fVar16 = fVar14 + fVar7;
        fVar17 = *(float *)(this + 0x18);
        fVar8 = *(float *)(this + 0x28);
        fVar10 = *(float *)(this + 0x20) + *(float *)(this + 0x1c);
        fVar12 = fVar17 + fVar16 * fVar9;
        fVar15 = fVar17 + fVar16 * local_50;
        local_48 = fVar17 + fVar16 * local_48;
        fVar17 = fVar17 + fVar16 * local_40;
        local_58[1] = (int *)(fVar8 + fVar10 * (float)local_58[1]);
        fVar11 = fVar8 + fVar10 * (fVar11 - fVar13);
        local_44 = fVar8 + fVar10 * local_44;
        fVar13 = fVar8 + fVar10 * (float)local_3c;
        fVar9 = fVar12;
        local_50 = fVar15;
        local_4c = fVar11;
        local_40 = fVar17;
        local_3c = (int *)fVar13;
      }
      GfxBatchRenderer::SetQuad
                ((Quad *)(Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4),fVar14,
                 fVar7,fVar17,fVar12,fVar13,fVar15,fVar10,fVar11,local_50,local_4c,local_48,local_44
                 ,(uchar)*(undefined4 *)(this + 200),SUB41(fVar9,0),(uchar)local_58[1],
                 SUB41(local_50,0),fVar9);
    }
    else {
      fVar17 = *(float *)(this + 0xa8) * 0.5 * *(float *)(this + 0x90);
      fVar14 = *(float *)(this + 0xac) * 0.5 * *(float *)(this + 0x94);
      fVar7 = cosf(*(float *)(this + 0xa8));
      sinf(fVar7);
      fVar9 = extraout_r0 * fVar17;
      local_44 = extraout_r0 * fVar14;
      local_48 = -(extraout_r0_00 * fVar14);
      fVar7 = extraout_r0_00 * fVar17;
      local_40 = local_48 + fVar9;
      local_3c = (int *)(local_44 + fVar7);
      local_50 = fVar9 - local_48;
      local_48 = local_48 - fVar9;
      local_4c = fVar7 - local_44;
      local_44 = local_44 - fVar7;
      fVar7 = -local_40;
      local_58[1] = (int *)-(float)local_3c;
      Gfx::parent((Gfx *)this);
      ppiVar4 = local_58 + 1;
      do {
        fVar13 = (float)ppiVar4[-1] + fVar17 + *(float *)(this + 0x60);
        fVar12 = (float)*ppiVar4 + fVar14 + *(float *)(this + 100);
        fVar9 = cosf((float)*ppiVar4);
        sinf(fVar9);
        ppiVar4[-1] = (int *)(fVar13 * extraout_r0_01 - fVar12 * extraout_r0_02);
        *ppiVar4 = (int *)(fVar13 * extraout_r0_02 + fVar12 * extraout_r0_01);
        iVar1 = Gfx::parent((Gfx *)this);
        ppiVar4[-1] = (int *)((float)ppiVar4[-1] + *(float *)(iVar1 + 0x80));
        iVar1 = Gfx::parent((Gfx *)this);
        fVar9 = *(float *)(iVar1 + 0x84);
        ppiVar5 = ppiVar4 + 2;
        *ppiVar4 = (int *)((float)*ppiVar4 + fVar9);
        ppiVar4 = ppiVar5;
      } while (ppiVar5 != local_58 + 9);
      GfxBatchRenderer::SetQuad
                ((Quad *)(Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4),
                 extraout_s0,extraout_s1,extraout_s2,extraout_s3,extraout_s4,extraout_s5,extraout_s6
                 ,extraout_s7,extraout_s8,extraout_s9,fVar9,extraout_s11,
                 (uchar)*(undefined4 *)(this + 200),SUB41(fVar7,0),(uchar)local_58[1],
                 SUB41(local_50,0),extraout_s12);
    }
  }
  this[0x4d] = (GfxSprite)0x0;
  return;
}



/* 0x000cd270 sys::gfx::Text::Render */

/* sys::gfx::Text::Render() */

void sys::gfx::Text::Render(void)

{
  return;
}



/* 0x000cd274 sys::gfx::Text::Width */

/* sys::gfx::Text::Width() */

int __thiscall sys::gfx::Text::Width(Text *this)

{
  uint in_fpscr;
  float fVar1;
  
  fVar1 = (float)VectorSignedToFloat(*(undefined4 *)(this + 0x128),(byte)(in_fpscr >> 0x16) & 3);
  return (int)(fVar1 * *(float *)(this + 0x70));
}



/* 0x000cd290 sys::gfx::Text::Height */

/* sys::gfx::Text::Height() */

int __thiscall sys::gfx::Text::Height(Text *this)

{
  uint in_fpscr;
  float fVar1;
  
  fVar1 = (float)VectorSignedToFloat(*(undefined4 *)(this + 300),(byte)(in_fpscr >> 0x16) & 3);
  return (int)(fVar1 * *(float *)(this + 0x74));
}



/* 0x000cd2ac sys::gfx::Text::Chunk::Chunk */

/* sys::gfx::Text::Chunk::Chunk(sys::gfx::Text::Format) */

Chunk * __thiscall sys::gfx::Text::Chunk::Chunk(Chunk *this,undefined4 param_2)

{
  undefined1 auStack_14 [8];
  
  FUN_001ea298(this,&DAT_0021ef7c,auStack_14);
  *(undefined4 *)(this + 8) = param_2;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  return this;
}



/* 0x000cd2d4 sys::gfx::Text::Chunk::writeChar */

/* sys::gfx::Text::Chunk::writeChar(sys::Ref<sys::gfx::ResourceFont>, unsigned int) */

void __thiscall sys::gfx::Text::Chunk::writeChar(Chunk *this,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 local_34;
  int local_30;
  int local_2c;
  int local_24;
  
  iVar1 = FT_Get_Char_Index(*(undefined4 *)(*param_2 + 0x10),param_3);
  if (((*(char *)(*param_2 + 0x18) != '\0') && (*(int *)(this + 0x14) != 0)) && (iVar1 != 0)) {
    FT_Get_Kerning(*(undefined4 *)(*param_2 + 0x10),*(int *)(this + 0x14),iVar1,0,&local_30);
    *(int *)(this + 0xc) = local_30 + *(int *)(this + 0xc);
  }
  *(int *)(this + 0x14) = iVar1;
  iVar1 = FT_Load_Glyph(*(undefined4 *)(*param_2 + 0x10),iVar1,0);
  if (iVar1 == 0) {
    iVar1 = FT_Get_Glyph(*(undefined4 *)(*(int *)(*param_2 + 0x10) + 0x54),&local_34);
    if (iVar1 == 0) {
      FT_Glyph_Stroke(&local_34,*(undefined4 *)(*param_2 + 0x1c),1);
      FT_Glyph_Get_CBox(local_34,0,&local_30);
      iVar6 = local_24 - local_2c;
      iVar1 = *(int *)(*(int *)(*param_2 + 0x14) + 0x40);
    }
    else {
      iVar1 = 0;
      iVar6 = 0;
    }
    FT_Done_Glyph(local_34);
  }
  else {
    iVar1 = 0;
    iVar6 = 0;
  }
  iVar3 = *(int *)this;
  iVar4 = *(int *)(iVar3 + -0xc);
  uVar5 = iVar4 + 1;
  if ((*(uint *)(iVar3 + -8) < uVar5) || (0 < *(int *)(iVar3 + -4))) {
    FUN_001e97ec(this,uVar5);
    iVar3 = *(int *)this;
    iVar4 = *(int *)(iVar3 + -0xc);
  }
  *(undefined4 *)(iVar3 + iVar4 * 4) = param_3;
  puVar2 = *(undefined **)this;
  if (puVar2 != &DAT_002429fc) {
    *(uint *)(puVar2 + -0xc) = uVar5;
    *(undefined4 *)(puVar2 + -4) = 0;
    *(undefined4 *)(puVar2 + uVar5 * 4) = 0;
  }
  *(int *)(this + 0xc) = iVar1 + *(int *)(this + 0xc);
  if (*(int *)(this + 0x10) < iVar6) {
    *(int *)(this + 0x10) = iVar6;
  }
  return;
}



/* 0x000cd3d4 sys::gfx::Text::Chunk::writeChar */

/* sys::gfx::Text::Chunk::writeChar(sys::Ref<sys::gfx::ResourceSpriteFont>, unsigned int) */

void sys::gfx::Text::Chunk::writeChar
               (int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  ResourceSpriteFont *this;
  uint uVar5;
  
  this = (ResourceSpriteFont *)*param_2;
  iVar1 = ResourceSpriteFont::indexOf(this,(uchar)param_3);
  iVar4 = *param_1;
  iVar1 = param_1[3] + (uint)*(byte *)(*(int *)(this + 0x30) + iVar1) * 0x40;
  param_1[3] = iVar1;
  iVar2 = (int)*(char *)(*param_2 + 0x2c);
  param_1[3] = iVar1 + iVar2 * 0x40;
  iVar1 = *(int *)(iVar4 + -0xc);
  uVar5 = iVar1 + 1;
  if ((*(uint *)(iVar4 + -8) < uVar5) || (iVar2 = *(int *)(iVar4 + -4), 0 < iVar2)) {
    FUN_001e97ec(param_1,uVar5,iVar2,iVar4,param_4);
    iVar4 = *param_1;
    iVar1 = *(int *)(iVar4 + -0xc);
  }
  *(undefined4 *)(iVar4 + iVar1 * 4) = param_3;
  puVar3 = (undefined *)*param_1;
  if (puVar3 != &DAT_002429fc) {
    *(uint *)(puVar3 + -0xc) = uVar5;
    *(undefined4 *)(puVar3 + -4) = 0;
    *(undefined4 *)(puVar3 + uVar5 * 4) = 0;
  }
  param_1[4] = *(int *)(*param_2 + 0x14) << 6;
  return;
}



/* 0x000cd454 sys::gfx::Text::WriteState::~WriteState */

/* sys::gfx::Text::WriteState::~WriteState() */

WriteState * __thiscall sys::gfx::Text::WriteState::~WriteState(WriteState *this)

{
  bool bVar1;
  WriteState *pWVar2;
  undefined4 *puVar3;
  int iVar4;
  WriteState *pWVar5;
  int *piVar6;
  
  pWVar2 = *(WriteState **)(this + 0x3c);
  while (pWVar2 != this + 0x3c) {
    pWVar5 = *(WriteState **)pWVar2;
    operator_delete(pWVar2);
    pWVar2 = pWVar5;
  }
  puVar3 = (undefined4 *)(*(int *)(this + 0x20) + -0xc);
  if (puVar3 != &DAT_002429f0) {
    piVar6 = (int *)(*(int *)(this + 0x20) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar4 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar4 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar4 < 1) {
      operator_delete(puVar3);
    }
  }
  puVar3 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar3 != &DAT_002429f0) {
    piVar6 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar4 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar4 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar4 < 1) {
      operator_delete(puVar3);
    }
  }
  return this;
}



/* 0x000cd4e0 sys::gfx::Text::renderToTexture */

/* sys::gfx::Text::renderToTexture(FT_Bitmap_*, unsigned char*, int, int) */

void __thiscall
sys::gfx::Text::renderToTexture
          (Text *this,FT_Bitmap_ *param_1,uchar *param_2,int param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  
  uVar6 = -param_3 & ~(-param_3 >> 0x1f);
  uVar10 = *(int *)(this + 300) - param_4;
  if ((int)*(uint *)param_1 <= *(int *)(this + 300) - param_4) {
    uVar10 = *(uint *)param_1;
  }
  uVar12 = -param_4 & ~(-param_4 >> 0x1f);
  iVar4 = *(int *)(this + 0x128) - param_3;
  if (*(int *)(param_1 + 4) <= *(int *)(this + 0x128) - param_3) {
    iVar4 = *(int *)(param_1 + 4);
  }
  if ((int)uVar12 < (int)uVar10) {
    do {
      if ((int)uVar6 < iVar4) {
        iVar13 = param_4 + uVar12;
        iVar2 = *(int *)(this + 0x11c) * iVar13 + uVar6 + param_3;
        iVar3 = uVar6 + 1;
        uVar5 = ~uVar6 + iVar4 & 3;
        uVar8 = (uint)param_2[iVar2] +
                (uint)*(byte *)(*(int *)(param_1 + 4) * uVar12 + *(int *)(param_1 + 0xc) + uVar6);
        if (0xfe < uVar8) {
          uVar8 = 0xffffffff;
        }
        param_2[iVar2] = (uchar)uVar8;
        if (iVar3 != iVar4) {
          if (uVar5 != 0) {
            if (uVar5 != 1) {
              if (uVar5 != 2) {
                iVar2 = *(int *)(this + 0x11c) * iVar13 + iVar3 + param_3;
                pbVar1 = (byte *)(*(int *)(param_1 + 4) * uVar12 + *(int *)(param_1 + 0xc) + iVar3);
                iVar3 = uVar6 + 2;
                uVar5 = (uint)*pbVar1 + (uint)param_2[iVar2];
                if (0xfe < uVar5) {
                  uVar5 = 0xffffffff;
                }
                param_2[iVar2] = (uchar)uVar5;
              }
              iVar2 = *(int *)(this + 0x11c) * iVar13 + iVar3 + param_3;
              pbVar1 = (byte *)(*(int *)(param_1 + 4) * uVar12 + *(int *)(param_1 + 0xc) + iVar3);
              iVar3 = iVar3 + 1;
              uVar5 = (uint)*pbVar1 + (uint)param_2[iVar2];
              if (0xfe < uVar5) {
                uVar5 = 0xffffffff;
              }
              param_2[iVar2] = (uchar)uVar5;
            }
            iVar2 = *(int *)(this + 0x11c) * iVar13 + iVar3 + param_3;
            pbVar1 = (byte *)(*(int *)(param_1 + 4) * uVar12 + *(int *)(param_1 + 0xc) + iVar3);
            iVar3 = iVar3 + 1;
            uVar5 = (uint)*pbVar1 + (uint)param_2[iVar2];
            if (0xfe < uVar5) {
              uVar5 = 0xffffffff;
            }
            param_2[iVar2] = (uchar)uVar5;
            if (iVar3 == iVar4) goto LAB_000dd6ba;
          }
          do {
            iVar9 = iVar3 + 1;
            iVar7 = *(int *)(this + 0x11c) * iVar13 + iVar3 + param_3;
            iVar2 = iVar3 + 2;
            uVar5 = (uint)*(byte *)(*(int *)(param_1 + 4) * uVar12 + *(int *)(param_1 + 0xc) + iVar3
                                   ) + (uint)param_2[iVar7];
            if (0xfe < uVar5) {
              uVar5 = 0xffffffff;
            }
            param_2[iVar7] = (uchar)uVar5;
            iVar7 = *(int *)(this + 0x11c) * iVar13 + iVar9 + param_3;
            iVar11 = iVar3 + 3;
            iVar3 = iVar3 + 4;
            uVar5 = (uint)param_2[iVar7] +
                    (uint)*(byte *)(*(int *)(param_1 + 4) * uVar12 + *(int *)(param_1 + 0xc) + iVar9
                                   );
            if (0xfe < uVar5) {
              uVar5 = 0xffffffff;
            }
            param_2[iVar7] = (uchar)uVar5;
            iVar7 = *(int *)(this + 0x11c) * iVar13 + iVar2 + param_3;
            uVar5 = (uint)param_2[iVar7] +
                    (uint)*(byte *)(*(int *)(param_1 + 4) * uVar12 + *(int *)(param_1 + 0xc) + iVar2
                                   );
            if (0xfe < uVar5) {
              uVar5 = 0xffffffff;
            }
            param_2[iVar7] = (uchar)uVar5;
            iVar2 = *(int *)(this + 0x11c) * iVar13 + iVar11 + param_3;
            uVar5 = (uint)*(byte *)(*(int *)(param_1 + 4) * uVar12 + *(int *)(param_1 + 0xc) +
                                   iVar11) + (uint)param_2[iVar2];
            if (0xfe < uVar5) {
              uVar5 = 0xffffffff;
            }
            param_2[iVar2] = (uchar)uVar5;
          } while (iVar3 != iVar4);
        }
      }
LAB_000dd6ba:
      uVar12 = uVar12 + 1;
    } while (uVar12 != uVar10);
  }
  return;
}



/* 0x000cd6d0 sys::gfx::Text::renderChunk */

/* sys::gfx::Text::renderChunk(sys::gfx::Text::Chunk const&, FT_Vector_&, FT_FaceRec_*&,
   FT_GlyphSlotRec_*&) */

undefined4 __thiscall
sys::gfx::Text::renderChunk
          (Text *this,Chunk *param_1,FT_Vector_ *param_2,FT_FaceRec_ **param_3,
          FT_GlyphSlotRec_ **param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  int local_38;
  int local_30 [3];
  
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 0x20) {
    iVar2 = *(int *)(this + 0x128) * 0x40 - *(int *)(param_1 + 0xc);
    *(int *)param_2 = iVar2;
    if (this[0x130] != (Text)0x0) {
      local_38 = 0;
      *(int *)param_2 = iVar2 + *(int *)(*(int *)(this + 0x100) + 0x20) * -0x80;
      goto LAB_000dd6fc;
    }
  }
  else {
    if (iVar2 == 0x40) {
      if (*(int *)(param_1 + 4) == 0) {
        local_38 = 0;
      }
      else {
        local_38 = __divsi3(*(int *)(this + 0x128) * 0x40 - *(int *)(param_1 + 0xc));
      }
      *(undefined4 *)param_2 = 0;
      goto LAB_000dd6fc;
    }
    if (iVar2 != 0x10) {
      *(undefined4 *)param_2 = 0;
      local_38 = 0;
      goto LAB_000dd6fc;
    }
    iVar2 = ((*(int *)(this + 0x128) + 1) / 2) * 0x40 - *(int *)(param_1 + 0xc) / 2;
    *(int *)param_2 = iVar2;
    if (this[0x130] != (Text)0x0) {
      local_38 = 0;
      *(int *)param_2 = iVar2 + *(int *)(*(int *)(this + 0x100) + 0x20) * -0x40;
      goto LAB_000dd6fc;
    }
  }
  local_38 = 0;
LAB_000dd6fc:
  iVar2 = *(int *)param_1;
  if (*(int *)(iVar2 + -0xc) != 0) {
    uVar6 = 0;
    iVar3 = 0;
    do {
      while( true ) {
        iVar1 = FT_Get_Char_Index(*param_3,*(undefined4 *)(iVar2 + uVar6 * 4));
        if ((*(char *)(*(int *)(this + 0x100) + 0x18) != '\0') && (iVar3 != 0 && iVar1 != 0)) {
          FT_Get_Kerning(*param_3,iVar3,iVar1,0,local_30);
          *(int *)param_2 = local_30[0] + *(int *)param_2;
        }
        iVar2 = FT_Load_Glyph(*param_3,iVar1,8);
        if (iVar2 == 0) break;
        iVar2 = *(int *)param_1;
        iVar1 = iVar3;
LAB_000dd7be:
        uVar6 = uVar6 + 1;
        iVar3 = iVar1;
        if (*(uint *)(iVar2 + -0xc) <= uVar6) goto LAB_000dd7ca;
      }
      if (*(int *)(*(int *)(*param_3 + 0x54) + 0x48) == 0x6f75746c) {
        iVar2 = FT_Get_Glyph(*(int *)(*param_3 + 0x54),local_30);
        if (iVar2 == 0) {
          FT_Glyph_To_Bitmap(local_30,0,0,1);
        }
        iVar3 = *(int *)(*param_3 + 0x54);
        iVar2 = *(int *)(iVar3 + 0x24) + 0x3f >> 6;
        iVar7 = *(int *)(*(int *)(*param_3 + 0x58) + 0x18) + 0x3f >> 6;
        iVar3 = *(int *)(iVar3 + 0x20) + 0x3f >> 6;
        iVar4 = (iVar7 + (*(int *)(param_2 + 4) >> 6)) - iVar2;
        iVar5 = iVar3 + (*(int *)param_2 >> 6);
        if (this[0x130] != (Text)0x0) {
          iVar5 = iVar5 + *(int *)(*(int *)(this + 0x100) + 0x20);
          iVar4 = iVar4 + *(int *)(*(int *)(this + 0x100) + 0x20);
        }
        renderToTexture(this,(FT_Bitmap_ *)(local_30[0] + 0x1c),*(uchar **)(this + 0x138),iVar5,
                        iVar4);
        FT_Done_Glyph(local_30[0]);
        if (this[0x130] != (Text)0x0) {
          iVar4 = FT_Get_Glyph(*(undefined4 *)(*param_3 + 0x54),local_30);
          if (iVar4 == 0) {
            FT_Glyph_Stroke(local_30,*(undefined4 *)(*(int *)(this + 0x100) + 0x1c),1);
            FT_Glyph_To_Bitmap(local_30,0,0,1);
          }
          renderToTexture(this,(FT_Bitmap_ *)(local_30[0] + 0x1c),*(uchar **)(this + 0x14c),
                          iVar3 + (*(int *)param_2 >> 6),
                          (iVar7 + (*(int *)(param_2 + 4) >> 6)) - iVar2);
          FT_Done_Glyph(local_30[0]);
        }
      }
      iVar4 = *(int *)param_2;
      iVar3 = *(int *)(*param_4 + 0x40);
      *(int *)param_2 = iVar4 + iVar3;
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + *(int *)(*param_4 + 0x44);
      iVar2 = *(int *)param_1;
      if (*(int *)(iVar2 + uVar6 * 4) == 0x20) {
        *(int *)param_2 = iVar4 + iVar3 + local_38;
        iVar2 = *(int *)param_1;
        goto LAB_000dd7be;
      }
      uVar6 = uVar6 + 1;
      iVar3 = iVar1;
    } while (uVar6 < *(uint *)(iVar2 + -0xc));
  }
LAB_000dd7ca:
  if (*(int *)(param_2 + 4) >> 6 < *(int *)(this + 300)) {
    fVar8 = (float)VectorUnsignedToFloat
                             (*(undefined4 *)(*(int *)(this + 0x100) + 0x2c),
                              (byte)(in_fpscr >> 0x16) & 3);
    fVar9 = (float)VectorSignedToFloat(*(int *)(param_2 + 4),(byte)(in_fpscr >> 0x16) & 3);
    *(int *)(param_2 + 4) = (int)(fVar9 + fVar8 * *(float *)(this + 0x134));
    return 1;
  }
  return 0;
}



/* 0x000cd9a0 sys::gfx::Text::prepareRenderToTexture */

/* sys::gfx::Text::prepareRenderToTexture() */

void __thiscall sys::gfx::Text::prepareRenderToTexture(Text *this)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = (*(int *)(this + 0x128) + *(int *)(*(int *)(this + 0x100) + 0x20) * 4) - 1;
  uVar4 = uVar4 | uVar4 >> 1;
  uVar4 = uVar4 | uVar4 >> 2;
  uVar4 = uVar4 | uVar4 >> 4;
  uVar4 = uVar4 | uVar4 >> 8;
  iVar3 = (uVar4 | uVar4 >> 0x10) + 1;
  *(int *)(this + 0x11c) = iVar3;
  uVar4 = *(int *)(this + 300) + *(int *)(*(int *)(this + 0x100) + 0x20) * 4;
  uVar4 = uVar4 | uVar4 >> 1;
  uVar4 = uVar4 | uVar4 >> 2;
  uVar4 = uVar4 | uVar4 >> 4;
  uVar4 = uVar4 | uVar4 >> 8;
  iVar1 = (uVar4 | uVar4 >> 0x10) + 1;
  *(int *)(this + 0x120) = iVar1;
  pvVar2 = operator_new__(iVar1 * iVar3);
  *(void **)(this + 0x138) = pvVar2;
  memset(pvVar2,0,*(int *)(this + 0x11c) * *(int *)(this + 0x120));
  glGenTextures(1,this + 0x13c);
  if (this[0x130] == (Text)0x0) {
    return;
  }
  pvVar2 = operator_new__(*(int *)(this + 0x11c) * *(int *)(this + 0x120));
  *(void **)(this + 0x14c) = pvVar2;
  memset(pvVar2,0,*(int *)(this + 0x11c) * *(int *)(this + 0x120));
  glGenTextures(1,this + 0x150);
  return;
}



/* 0x000cda5c sys::gfx::Text::setFormat */

/* sys::gfx::Text::setFormat(sys::gfx::Text::Format) */

void __thiscall sys::gfx::Text::setFormat(Text *this,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  *(undefined4 *)(this + 0xec) = param_2;
  Chunk::Chunk((Chunk *)&local_30);
  FUN_001e9c7c(this + 0xbc,(Chunk *)&local_30);
  *(undefined4 *)(this + 0xc4) = local_28;
  *(undefined4 *)(this + 0xc0) = local_2c;
  *(undefined4 *)(this + 200) = local_24;
  *(undefined4 *)(this + 0xcc) = local_20;
  *(undefined4 *)(this + 0xd0) = local_1c;
  if ((undefined4 *)(local_30 + -0xc) != &DAT_002429f0) {
    piVar3 = (int *)(local_30 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete((undefined4 *)(local_30 + -0xc));
    }
  }
  Chunk::Chunk((Chunk *)&local_30,param_2);
  FUN_001e9c7c(this + 0xd4,(Chunk *)&local_30);
  *(undefined4 *)(this + 0xd8) = local_2c;
  *(undefined4 *)(this + 0xdc) = local_28;
  *(undefined4 *)(this + 0xe0) = local_24;
  *(undefined4 *)(this + 0xe4) = local_20;
  *(undefined4 *)(this + 0xe8) = local_1c;
  if ((undefined4 *)(local_30 + -0xc) != &DAT_002429f0) {
    piVar3 = (int *)(local_30 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete((undefined4 *)(local_30 + -0xc));
    }
  }
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  return;
}



/* 0x000cdb54 sys::gfx::Text::cleanup */

/* sys::gfx::Text::cleanup() */

void __thiscall sys::gfx::Text::cleanup(Text *this)

{
  Text TVar1;
  int iVar2;
  Quad *pQVar3;
  int iVar4;
  uint uVar5;
  
  if (*(Quad **)(this + 0x140) != (Quad *)0x0) {
    GfxBatchRenderer::RemoveQuad
              ((GfxBatchRenderer *)(Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4)
               ,*(Quad **)(this + 0x140));
    *(undefined4 *)(this + 0x140) = 0;
  }
  if ((this[0x130] != (Text)0x0) && (*(Quad **)(this + 0x154) != (Quad *)0x0)) {
    GfxBatchRenderer::RemoveQuad
              ((GfxBatchRenderer *)(Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4)
               ,*(Quad **)(this + 0x154));
    *(undefined4 *)(this + 0x154) = 0;
  }
  if (*(void **)(this + 0x138) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x138));
  }
  *(undefined4 *)(this + 0x138) = 0;
  *(undefined4 *)(this + 0x13c) = 0;
  if (this[0x130] != (Text)0x0) {
    if (*(void **)(this + 0x14c) != (void *)0x0) {
      operator_delete__(*(void **)(this + 0x14c));
    }
    *(undefined4 *)(this + 0x14c) = 0;
    *(undefined4 *)(this + 0x150) = 0;
  }
  iVar4 = *(int *)(this + 0x108);
  iVar2 = *(int *)(this + 0x10c);
  if ((uint)(iVar2 - iVar4) >> 2 != 0) {
    uVar5 = 0;
    do {
      pQVar3 = *(Quad **)(iVar4 + uVar5 * 4);
      if (pQVar3 != (Quad *)0x0) {
        GfxBatchRenderer::RemoveQuad
                  ((GfxBatchRenderer *)
                   (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4),pQVar3);
        iVar4 = *(int *)(this + 0x108);
        iVar2 = *(int *)(this + 0x10c);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(iVar2 - iVar4 >> 2));
  }
  iVar2 = *(int *)(this + 0x144);
  *(int *)(this + 0x10c) = iVar4;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
    if ((*(int **)(this + 0x144))[1] == 0) {
      (**(code **)(**(int **)(this + 0x144) + 4))();
      TVar1 = this[0x130];
      *(undefined4 *)(this + 0x144) = 0;
      goto joined_r0x000ddc34;
    }
  }
  TVar1 = this[0x130];
  *(undefined4 *)(this + 0x144) = 0;
joined_r0x000ddc34:
  if (TVar1 == (Text)0x0) {
    return;
  }
  iVar2 = *(int *)(this + 0x158);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
    if ((*(int **)(this + 0x158))[1] == 0) {
      (**(code **)(**(int **)(this + 0x158) + 4))();
    }
  }
  *(undefined4 *)(this + 0x158) = 0;
  return;
}



/* 0x000ce0b4 sys::gfx::Text::finishRenderToTexture */

/* sys::gfx::Text::finishRenderToTexture() */

void __thiscall sys::gfx::Text::finishRenderToTexture(Text *this)

{
  int iVar1;
  int *local_1c [2];
  
  glBindTexture(0xde1,*(undefined4 *)(this + 0x13c));
  glTexParameteri(0xde1,0x2800,0x2601);
  glTexParameteri(0xde1,0x2801,0x2601);
  glTexImage2D(0xde1,0,0x1906,*(undefined4 *)(this + 0x11c),*(undefined4 *)(this + 0x120),0,0x1906,
               0x1401,*(undefined4 *)(this + 0x138));
  res::ResourceImage::CreateFromBuffer
            ((ResourceImage *)local_1c,*(uint *)(this + 0x11c),*(uint *)(this + 0x120),
             *(uint *)(this + 0x13c));
  iVar1 = *(int *)(this + 0x144);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(this + 0x144))[1] == 0) {
      (**(code **)(**(int **)(this + 0x144) + 4))();
    }
  }
  *(int **)(this + 0x144) = local_1c[0];
  if ((local_1c[0] != (int *)0x0) && (local_1c[0][1] == 0)) {
    (**(code **)(*local_1c[0] + 4))();
  }
  if (*(void **)(this + 0x138) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x138));
  }
  *(undefined4 *)(this + 0x138) = 0;
  if (this[0x130] == (Text)0x0) {
    return;
  }
  glBindTexture(0xde1,*(undefined4 *)(this + 0x150));
  glTexParameteri(0xde1,0x2800,0x2601);
  glTexParameteri(0xde1,0x2801,0x2601);
  glTexImage2D(0xde1,0,0x1906,*(undefined4 *)(this + 0x11c),*(undefined4 *)(this + 0x120),0,0x1906,
               0x1401,*(undefined4 *)(this + 0x14c));
  res::ResourceImage::CreateFromBuffer
            ((ResourceImage *)local_1c,*(uint *)(this + 0x11c),*(uint *)(this + 0x120),
             *(uint *)(this + 0x150));
  iVar1 = *(int *)(this + 0x158);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(this + 0x158))[1] == 0) {
      (**(code **)(**(int **)(this + 0x158) + 4))();
    }
  }
  *(int **)(this + 0x158) = local_1c[0];
  if ((local_1c[0] != (int *)0x0) && (local_1c[0][1] == 0)) {
    (**(code **)(*local_1c[0] + 4))();
  }
  if (*(void **)(this + 0x14c) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x14c));
  }
  *(undefined4 *)(this + 0x14c) = 0;
  return;
}



/* 0x000ce230 sys::gfx::Text::renderToTexture */

/* sys::gfx::Text::renderToTexture() */

void __thiscall sys::gfx::Text::renderToTexture(Text *this)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  undefined4 local_28;
  undefined4 local_24;
  
  cleanup(this);
  if (this[0x124] != (Text)0x0) {
    iVar1 = *(int *)(this + 0xf8) + 0x3f >> 6;
    *(int *)(this + 0x128) = iVar1;
    if (this[0x130] != (Text)0x0) {
      *(int *)(this + 0x128) = iVar1 + *(int *)(*(int *)(this + 0x100) + 0x20) * 2;
    }
  }
  if (this[0x125] != (Text)0x0) {
    iVar1 = *(int *)(this + 0x100);
    fVar5 = (float)VectorUnsignedToFloat(*(undefined4 *)(iVar1 + 0x2c),(byte)(in_fpscr >> 0x16) & 3)
    ;
    fVar4 = (float)VectorUnsignedToFloat
                             ((*(int *)(this + 0xac) - *(int *)(this + 0xa8) >> 3) * -0x55555555 +
                              -1,(byte)(in_fpscr >> 0x16) & 3);
    iVar3 = (int)(fVar5 * *(float *)(this + 0x134) * fVar4) + *(int *)(iVar1 + 0x2c) + 0x40 >> 6;
    *(int *)(this + 300) = iVar3;
    if (this[0x130] != (Text)0x0) {
      *(int *)(this + 300) = iVar3 + *(int *)(iVar1 + 0x20) * 2;
    }
  }
  prepareRenderToTexture(this);
  iVar1 = *(int *)(this + 0xa8);
  iVar3 = 0;
  local_28 = 0;
  local_24 = 0;
  uVar2 = 0;
  if ((*(int *)(this + 0xac) - iVar1 >> 3) * -0x55555555 != 0) {
    do {
      uVar2 = uVar2 + 1;
      iVar1 = renderChunk(this,(Chunk *)(iVar1 + iVar3),(FT_Vector_ *)&local_28,
                          (FT_FaceRec_ **)(*(int *)(this + 0x100) + 0x10),
                          (FT_GlyphSlotRec_ **)(*(int *)(this + 0x100) + 0x14));
      iVar3 = iVar3 + 0x18;
      if (iVar1 == 0) break;
      iVar1 = *(int *)(this + 0xa8);
    } while (uVar2 < (uint)((*(int *)(this + 0xac) - iVar1 >> 3) * -0x55555555));
  }
  finishRenderToTexture(this);
  return;
}



/* 0x000ce344 sys::gfx::Text::gotMsgInitGfx */

/* sys::gfx::Text::gotMsgInitGfx(sys::msg::MsgInitGfx const&) */

void sys::gfx::Text::gotMsgInitGfx(MsgInitGfx *param_1)

{
  *(undefined4 *)(param_1 + 0x13c) = 0;
  if (param_1[0x130] != (MsgInitGfx)0x0) {
    *(undefined4 *)(param_1 + 0x150) = 0;
  }
  renderToTexture((Text *)param_1);
  param_1[0x4d] = (MsgInitGfx)0x1;
  return;
}



/* 0x000ce38c sys::gfx::Text::~Text */

/* sys::gfx::Text::~Text() */

Text * __thiscall sys::gfx::Text::~Text(Text *this)

{
  Text *pTVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  Text *pTVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  Text *pTVar9;
  int *piVar10;
  
  *(undefined ***)this = &PTR__Text_1_00235fb0;
  cleanup(this);
  iVar3 = *(int *)(this + 0x158);
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
    if ((*(int **)(this + 0x158))[1] == 0) {
      (**(code **)(**(int **)(this + 0x158) + 4))();
    }
    *(undefined4 *)(this + 0x158) = 0;
  }
  iVar3 = *(int *)(this + 0x144);
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
    if ((*(int **)(this + 0x144))[1] == 0) {
      (**(code **)(**(int **)(this + 0x144) + 4))();
    }
    *(undefined4 *)(this + 0x144) = 0;
  }
  if (*(void **)(this + 0x108) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x108));
  }
  iVar3 = *(int *)(this + 0x104);
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
    if ((*(int **)(this + 0x104))[1] == 0) {
      (**(code **)(**(int **)(this + 0x104) + 4))();
    }
    *(undefined4 *)(this + 0x104) = 0;
  }
  iVar3 = *(int *)(this + 0x100);
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
    if ((*(int **)(this + 0x100))[1] == 0) {
      (**(code **)(**(int **)(this + 0x100) + 4))();
    }
    *(undefined4 *)(this + 0x100) = 0;
  }
  pTVar1 = this + 0xf0;
  pTVar5 = *(Text **)pTVar1;
  if (*(Text **)pTVar1 != pTVar1) {
    while( true ) {
      pTVar9 = *(Text **)pTVar5;
      operator_delete(pTVar5);
      if (pTVar9 == pTVar1) break;
      pTVar5 = pTVar9;
    }
  }
  puVar4 = (undefined4 *)(*(int *)(this + 0xd4) + -0xc);
  if (puVar4 != &DAT_002429f0) {
    piVar7 = (int *)(*(int *)(this + 0xd4) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar7);
      iVar3 = *piVar7;
      bVar2 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar2);
    *piVar7 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar4);
    }
  }
  puVar4 = (undefined4 *)(*(int *)(this + 0xbc) + -0xc);
  if (puVar4 != &DAT_002429f0) {
    piVar7 = (int *)(*(int *)(this + 0xbc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar7);
      iVar3 = *piVar7;
      bVar2 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar2);
    *piVar7 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar4);
    }
  }
  piVar7 = *(int **)(this + 0xa8);
  piVar8 = *(int **)(this + 0xac);
  if (piVar7 == piVar8) goto LAB_000de58e;
  puVar4 = (undefined4 *)(*piVar7 + -0xc);
  uVar6 = ((uint)((int)piVar8 + (-0x18 - (int)piVar7)) >> 3) * 0xaaaaaab & 7;
  if (puVar4 != &DAT_002429f0) {
    piVar10 = (int *)(*piVar7 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar10);
      iVar3 = *piVar10;
      bVar2 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar2);
    *piVar10 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar4);
    }
  }
  piVar10 = piVar7 + 6;
  if (piVar8 != piVar10) {
    if (uVar6 != 0) {
      if (uVar6 != 1) {
        if (uVar6 != 2) {
          if (uVar6 != 3) {
            if (uVar6 != 4) {
              if (uVar6 != 5) {
                if (uVar6 != 6) {
                  puVar4 = (undefined4 *)(*piVar10 + -0xc);
                  if (puVar4 != &DAT_002429f0) {
                    piVar10 = (int *)(*piVar10 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar10);
                      iVar3 = *piVar10;
                      bVar2 = (bool)hasExclusiveAccess(piVar10);
                    } while (!bVar2);
                    *piVar10 = iVar3 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar3 < 1) {
                      operator_delete(puVar4);
                    }
                  }
                  piVar10 = piVar7 + 0xc;
                }
                puVar4 = (undefined4 *)(*piVar10 + -0xc);
                if (puVar4 != &DAT_002429f0) {
                  piVar7 = (int *)(*piVar10 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar7);
                    iVar3 = *piVar7;
                    bVar2 = (bool)hasExclusiveAccess(piVar7);
                  } while (!bVar2);
                  *piVar7 = iVar3 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar3 < 1) {
                    operator_delete(puVar4);
                  }
                }
                piVar10 = piVar10 + 6;
              }
              puVar4 = (undefined4 *)(*piVar10 + -0xc);
              if (puVar4 != &DAT_002429f0) {
                piVar7 = (int *)(*piVar10 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar7);
                  iVar3 = *piVar7;
                  bVar2 = (bool)hasExclusiveAccess(piVar7);
                } while (!bVar2);
                *piVar7 = iVar3 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar3 < 1) {
                  operator_delete(puVar4);
                }
              }
              piVar10 = piVar10 + 6;
            }
            puVar4 = (undefined4 *)(*piVar10 + -0xc);
            if (puVar4 != &DAT_002429f0) {
              piVar7 = (int *)(*piVar10 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar7);
                iVar3 = *piVar7;
                bVar2 = (bool)hasExclusiveAccess(piVar7);
              } while (!bVar2);
              *piVar7 = iVar3 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar3 < 1) {
                operator_delete(puVar4);
              }
            }
            piVar10 = piVar10 + 6;
          }
          puVar4 = (undefined4 *)(*piVar10 + -0xc);
          if (puVar4 != &DAT_002429f0) {
            piVar7 = (int *)(*piVar10 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar7);
              iVar3 = *piVar7;
              bVar2 = (bool)hasExclusiveAccess(piVar7);
            } while (!bVar2);
            *piVar7 = iVar3 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar3 < 1) {
              operator_delete(puVar4);
            }
          }
          piVar10 = piVar10 + 6;
        }
        puVar4 = (undefined4 *)(*piVar10 + -0xc);
        if (puVar4 != &DAT_002429f0) {
          piVar7 = (int *)(*piVar10 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar3 = *piVar7;
            bVar2 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar2);
          *piVar7 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar4);
          }
        }
        piVar10 = piVar10 + 6;
      }
      puVar4 = (undefined4 *)(*piVar10 + -0xc);
      if (puVar4 != &DAT_002429f0) {
        piVar7 = (int *)(*piVar10 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar7);
          iVar3 = *piVar7;
          bVar2 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar2);
        *piVar7 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar4);
        }
      }
      piVar10 = piVar10 + 6;
      if (piVar8 == piVar10) goto LAB_000de58a;
    }
    do {
      puVar4 = (undefined4 *)(*piVar10 + -0xc);
      if (puVar4 != &DAT_002429f0) {
        piVar7 = (int *)(*piVar10 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar7);
          iVar3 = *piVar7;
          bVar2 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar2);
        *piVar7 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar4);
        }
      }
      puVar4 = (undefined4 *)(piVar10[6] + -0xc);
      if (puVar4 != &DAT_002429f0) {
        piVar7 = (int *)(piVar10[6] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar7);
          iVar3 = *piVar7;
          bVar2 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar2);
        *piVar7 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar4);
        }
      }
      puVar4 = (undefined4 *)(piVar10[0xc] + -0xc);
      if (puVar4 != &DAT_002429f0) {
        piVar7 = (int *)(piVar10[0xc] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar7);
          iVar3 = *piVar7;
          bVar2 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar2);
        *piVar7 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar4);
        }
      }
      puVar4 = (undefined4 *)(piVar10[0x12] + -0xc);
      if (puVar4 != &DAT_002429f0) {
        piVar7 = (int *)(piVar10[0x12] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar7);
          iVar3 = *piVar7;
          bVar2 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar2);
        *piVar7 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar4);
        }
      }
      puVar4 = (undefined4 *)(piVar10[0x18] + -0xc);
      if (puVar4 != &DAT_002429f0) {
        piVar7 = (int *)(piVar10[0x18] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar7);
          iVar3 = *piVar7;
          bVar2 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar2);
        *piVar7 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar4);
        }
      }
      puVar4 = (undefined4 *)(piVar10[0x1e] + -0xc);
      if (puVar4 != &DAT_002429f0) {
        piVar7 = (int *)(piVar10[0x1e] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar7);
          iVar3 = *piVar7;
          bVar2 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar2);
        *piVar7 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar4);
        }
      }
      puVar4 = (undefined4 *)(piVar10[0x24] + -0xc);
      if (puVar4 != &DAT_002429f0) {
        piVar7 = (int *)(piVar10[0x24] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar7);
          iVar3 = *piVar7;
          bVar2 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar2);
        *piVar7 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar4);
        }
      }
      puVar4 = (undefined4 *)(piVar10[0x2a] + -0xc);
      if (puVar4 != &DAT_002429f0) {
        piVar7 = (int *)(piVar10[0x2a] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar7);
          iVar3 = *piVar7;
          bVar2 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar2);
        *piVar7 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar4);
        }
      }
      piVar10 = piVar10 + 0x30;
    } while (piVar8 != piVar10);
  }
LAB_000de58a:
  piVar7 = *(int **)(this + 0xa8);
LAB_000de58e:
  if (piVar7 != (int *)0x0) {
    operator_delete(piVar7);
  }
  *(undefined ***)(this + 0x98) = &PTR__MsgListener_1_002352f0;
  MsgListener::StopAllListening((MsgListener *)(this + 0x98));
  pTVar1 = this + 0x9c;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  pTVar5 = *(Text **)pTVar1;
  if (*(Text **)pTVar1 != pTVar1) {
    while( true ) {
      pTVar9 = *(Text **)pTVar5;
      operator_delete(pTVar5);
      if (pTVar9 == pTVar1) break;
      pTVar5 = pTVar9;
    }
  }
  Gfx::~Gfx((Gfx *)this);
  return this;
}



/* 0x000ce950 sys::gfx::Text::~Text */

/* sys::gfx::Text::~Text() */

Text * __thiscall sys::gfx::Text::~Text(Text *this)

{
  ~Text(this);
  operator_delete(this);
  return this;
}



/* 0x000cf354 sys::gfx::Text::processChunk */

/* sys::gfx::Text::processChunk(bool) */

void __thiscall sys::gfx::Text::processChunk(Text *this,bool param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  Text *pTVar9;
  Chunk *pCVar10;
  Text *pTVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  int *piVar16;
  bool bVar17;
  uint in_fpscr;
  float fVar18;
  float fVar19;
  int *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  iVar5 = *(int *)(this + 0xd4);
  iVar6 = *(int *)(iVar5 + -0xc);
  uVar7 = iVar6 - 1;
  if (this[0x126] != (Text)0x0) {
    *(int *)(this + 0xe0) = *(int *)(this + 0xe0) + *(char *)(*(int *)(this + 0x104) + 0x2c) * -0x40
    ;
  }
  uVar12 = uVar7;
  if (param_1) {
    pTVar9 = this + 0xd4;
    if (-1 < *(int *)(iVar5 + -4)) {
      FUN_001e9144(pTVar9);
      iVar5 = *(int *)(this + 0xd4);
    }
    iVar1 = *(int *)(iVar5 + uVar7 * 4);
    iVar13 = uVar7 * 4;
    if (iVar1 == 0x20) goto LAB_000df6c8;
    if (-1 < *(int *)(iVar5 + -4)) {
      FUN_001e9144(pTVar9);
      iVar5 = *(int *)(this + 0xd4);
      iVar1 = *(int *)(iVar5 + uVar7 * 4);
    }
    if (iVar1 == 9) goto LAB_000df6c8;
    if (-1 < (int)uVar7) {
      uVar14 = uVar7 & 3;
      if (-1 < *(int *)(iVar5 + -4)) {
        FUN_001e9144(pTVar9);
        iVar5 = *(int *)(this + 0xd4);
      }
      iVar1 = *(int *)(iVar5 + iVar13);
      if (iVar1 == 10) goto LAB_000df6c8;
      if (-1 < *(int *)(iVar5 + -4)) {
        FUN_001e9144(pTVar9);
        iVar5 = *(int *)(this + 0xd4);
        iVar1 = *(int *)(iVar5 + iVar13);
      }
      if (iVar1 == 0x20) goto LAB_000df6c8;
      if (-1 < *(int *)(iVar5 + -4)) {
        FUN_001e9144(pTVar9);
        iVar5 = *(int *)(this + 0xd4);
        iVar1 = *(int *)(iVar5 + iVar13);
      }
      if (iVar1 == 9) goto LAB_000df6c8;
      iVar1 = iVar13 + -4;
      uVar12 = iVar6 - 2;
      if (uVar7 != 0) {
        uVar8 = uVar12;
        if (uVar14 != 0) {
          if (uVar14 == 1) {
LAB_000df4fe:
            if (-1 < *(int *)(iVar5 + -4)) {
              FUN_001e9144(pTVar9);
              iVar5 = *(int *)(this + 0xd4);
            }
            iVar6 = *(int *)(iVar5 + iVar1);
            if (iVar6 != 10) {
              if (-1 < *(int *)(iVar5 + -4)) {
                FUN_001e9144(pTVar9);
                iVar5 = *(int *)(this + 0xd4);
                iVar6 = *(int *)(iVar5 + iVar1);
              }
              if (iVar6 != 0x20) {
                if (-1 < *(int *)(iVar5 + -4)) {
                  FUN_001e9144(pTVar9);
                  iVar5 = *(int *)(this + 0xd4);
                  iVar6 = *(int *)(iVar5 + iVar1);
                }
                if (iVar6 != 9) {
                  iVar1 = iVar1 + -4;
                  uVar8 = uVar12 - 1;
                  if (uVar12 == 0) goto LAB_000df6c2;
                  goto LAB_000df55e;
                }
              }
            }
          }
          else if (uVar14 == 2) {
LAB_000df4a4:
            if (-1 < *(int *)(iVar5 + -4)) {
              FUN_001e9144(pTVar9);
              iVar5 = *(int *)(this + 0xd4);
            }
            iVar6 = *(int *)(iVar5 + iVar1);
            if (iVar6 != 10) {
              if (-1 < *(int *)(iVar5 + -4)) {
                FUN_001e9144(pTVar9);
                iVar5 = *(int *)(this + 0xd4);
                iVar6 = *(int *)(iVar5 + iVar1);
              }
              if (iVar6 != 0x20) {
                if (-1 < *(int *)(iVar5 + -4)) {
                  FUN_001e9144(pTVar9);
                  iVar5 = *(int *)(this + 0xd4);
                  iVar6 = *(int *)(iVar5 + iVar1);
                }
                if (iVar6 != 9) {
                  uVar12 = uVar12 - 1;
                  iVar1 = iVar1 + -4;
                  goto LAB_000df4fe;
                }
              }
            }
          }
          else {
            if (-1 < *(int *)(iVar5 + -4)) {
              FUN_001e9144(pTVar9);
              iVar5 = *(int *)(this + 0xd4);
            }
            iVar4 = *(int *)(iVar5 + iVar1);
            if (iVar4 != 10) {
              if (-1 < *(int *)(iVar5 + -4)) {
                FUN_001e9144(pTVar9);
                iVar5 = *(int *)(this + 0xd4);
                iVar4 = *(int *)(iVar5 + iVar1);
              }
              if (iVar4 != 0x20) {
                if (-1 < *(int *)(iVar5 + -4)) {
                  FUN_001e9144(pTVar9);
                  iVar5 = *(int *)(this + 0xd4);
                  iVar4 = *(int *)(iVar5 + iVar1);
                }
                if (iVar4 != 9) {
                  uVar12 = iVar6 - 3;
                  iVar1 = iVar13 + -8;
                  goto LAB_000df4a4;
                }
              }
            }
          }
          goto LAB_000df6c8;
        }
LAB_000df55e:
        do {
          if (-1 < *(int *)(iVar5 + -4)) {
            FUN_001e9144(pTVar9);
            iVar5 = *(int *)(this + 0xd4);
          }
          iVar6 = *(int *)(iVar5 + iVar1);
          uVar12 = uVar8;
          if (iVar6 == 10) goto LAB_000df6c8;
          if (-1 < *(int *)(iVar5 + -4)) {
            FUN_001e9144(pTVar9);
            iVar5 = *(int *)(this + 0xd4);
            iVar6 = *(int *)(iVar5 + iVar1);
          }
          if (iVar6 == 0x20) goto LAB_000df6c8;
          if (-1 < *(int *)(iVar5 + -4)) {
            FUN_001e9144(pTVar9);
            iVar5 = *(int *)(this + 0xd4);
            iVar6 = *(int *)(iVar5 + iVar1);
          }
          if (iVar6 == 9) goto LAB_000df6c8;
          uVar12 = uVar8 - 1;
          iVar6 = iVar1 + -4;
          if (-1 < *(int *)(iVar5 + -4)) {
            FUN_001e9144(pTVar9);
            iVar5 = *(int *)(this + 0xd4);
          }
          iVar13 = *(int *)(iVar5 + iVar6);
          if (iVar13 == 10) goto LAB_000df6c8;
          if (-1 < *(int *)(iVar5 + -4)) {
            FUN_001e9144(pTVar9);
            iVar5 = *(int *)(this + 0xd4);
            iVar13 = *(int *)(iVar5 + iVar6);
          }
          if (iVar13 == 0x20) goto LAB_000df6c8;
          if (-1 < *(int *)(iVar5 + -4)) {
            FUN_001e9144(pTVar9);
            iVar5 = *(int *)(this + 0xd4);
            iVar13 = *(int *)(iVar5 + iVar6);
          }
          if (iVar13 == 9) goto LAB_000df6c8;
          uVar12 = uVar8 - 2;
          iVar6 = iVar1 + -8;
          if (-1 < *(int *)(iVar5 + -4)) {
            FUN_001e9144(pTVar9);
            iVar5 = *(int *)(this + 0xd4);
          }
          iVar13 = *(int *)(iVar5 + iVar6);
          if (iVar13 == 10) goto LAB_000df6c8;
          if (-1 < *(int *)(iVar5 + -4)) {
            FUN_001e9144(pTVar9);
            iVar5 = *(int *)(this + 0xd4);
            iVar13 = *(int *)(iVar5 + iVar6);
          }
          if (iVar13 == 0x20) goto LAB_000df6c8;
          if (-1 < *(int *)(iVar5 + -4)) {
            FUN_001e9144(pTVar9);
            iVar5 = *(int *)(this + 0xd4);
            iVar13 = *(int *)(iVar5 + iVar6);
          }
          if (iVar13 == 9) goto LAB_000df6c8;
          uVar12 = uVar8 - 3;
          iVar6 = iVar1 + -0xc;
          if (-1 < *(int *)(iVar5 + -4)) {
            FUN_001e9144(pTVar9);
            iVar5 = *(int *)(this + 0xd4);
          }
          iVar13 = *(int *)(iVar5 + iVar6);
          if (iVar13 == 10) goto LAB_000df6c8;
          if (-1 < *(int *)(iVar5 + -4)) {
            FUN_001e9144(pTVar9);
            iVar5 = *(int *)(this + 0xd4);
            iVar13 = *(int *)(iVar5 + iVar6);
          }
          if (iVar13 == 0x20) goto LAB_000df6c8;
          if (-1 < *(int *)(iVar5 + -4)) {
            FUN_001e9144(pTVar9);
            iVar5 = *(int *)(this + 0xd4);
            iVar13 = *(int *)(iVar5 + iVar6);
          }
          if (iVar13 == 9) goto LAB_000df6c8;
          iVar1 = iVar1 + -0x10;
          bVar17 = uVar8 != 3;
          uVar8 = uVar8 - 4;
        } while (bVar17);
      }
LAB_000df6c2:
      uVar12 = uVar7;
      goto LAB_000df6d2;
    }
    uVar12 = *(uint *)(iVar5 + -0xc);
    uVar14 = uVar12 - 1;
    if (uVar7 == uVar14) goto LAB_000dfda0;
  }
  else {
LAB_000df6c8:
    uVar7 = uVar12;
    if (-1 < (int)uVar12) {
LAB_000df6d2:
      pTVar9 = this + 0xd4;
      iVar6 = uVar12 * 4;
      uVar14 = uVar12 & 3;
      if (-1 < *(int *)(iVar5 + -4)) {
        FUN_001e9144(pTVar9);
        iVar5 = *(int *)(this + 0xd4);
      }
      iVar1 = *(int *)(iVar5 + iVar6);
      uVar7 = uVar12;
      if (iVar1 != 10) {
        if (-1 < *(int *)(iVar5 + -4)) {
          FUN_001e9144(pTVar9);
          iVar5 = *(int *)(this + 0xd4);
          iVar1 = *(int *)(iVar5 + iVar6);
        }
        if (iVar1 != 0x20) {
          if (-1 < *(int *)(iVar5 + -4)) {
            FUN_001e9144(pTVar9);
            iVar5 = *(int *)(this + 0xd4);
            iVar1 = *(int *)(iVar5 + iVar6);
          }
          if (iVar1 != 9) goto LAB_000df9b0;
        }
      }
      uVar8 = uVar12 - 1;
      iVar1 = iVar6 + -4;
      if (-1 < (int)uVar8) {
        if (uVar14 != 0) {
          if (uVar14 != 1) {
            if (uVar14 != 2) {
              if (-1 < *(int *)(iVar5 + -4)) {
                FUN_001e9144(pTVar9);
                iVar5 = *(int *)(this + 0xd4);
              }
              iVar13 = *(int *)(iVar5 + iVar1);
              if (iVar13 != 10) {
                if (-1 < *(int *)(iVar5 + -4)) {
                  FUN_001e9144(pTVar9);
                  iVar5 = *(int *)(this + 0xd4);
                  iVar13 = *(int *)(iVar5 + iVar1);
                }
                if (iVar13 != 0x20) {
                  if (-1 < *(int *)(iVar5 + -4)) {
                    FUN_001e9144(pTVar9);
                    iVar5 = *(int *)(this + 0xd4);
                    iVar13 = *(int *)(iVar5 + iVar1);
                  }
                  uVar7 = uVar8;
                  if (iVar13 != 9) goto LAB_000df9b0;
                }
              }
              uVar8 = uVar12 - 2;
              iVar1 = iVar6 + -8;
            }
            if (-1 < *(int *)(iVar5 + -4)) {
              FUN_001e9144(pTVar9);
              iVar5 = *(int *)(this + 0xd4);
            }
            iVar6 = *(int *)(iVar5 + iVar1);
            if (iVar6 != 10) {
              if (-1 < *(int *)(iVar5 + -4)) {
                FUN_001e9144(pTVar9);
                iVar5 = *(int *)(this + 0xd4);
                iVar6 = *(int *)(iVar5 + iVar1);
              }
              if (iVar6 != 0x20) {
                if (-1 < *(int *)(iVar5 + -4)) {
                  FUN_001e9144(pTVar9);
                  iVar5 = *(int *)(this + 0xd4);
                  iVar6 = *(int *)(iVar5 + iVar1);
                }
                uVar7 = uVar8;
                if (iVar6 != 9) goto LAB_000df9b0;
              }
            }
            uVar8 = uVar8 - 1;
            iVar1 = iVar1 + -4;
          }
          if (-1 < *(int *)(iVar5 + -4)) {
            FUN_001e9144(pTVar9);
            iVar5 = *(int *)(this + 0xd4);
          }
          iVar6 = *(int *)(iVar5 + iVar1);
          if (iVar6 != 10) {
            if (-1 < *(int *)(iVar5 + -4)) {
              FUN_001e9144(pTVar9);
              iVar5 = *(int *)(this + 0xd4);
              iVar6 = *(int *)(iVar5 + iVar1);
            }
            if (iVar6 != 0x20) {
              if (-1 < *(int *)(iVar5 + -4)) {
                FUN_001e9144(pTVar9);
                iVar5 = *(int *)(this + 0xd4);
                iVar6 = *(int *)(iVar5 + iVar1);
              }
              uVar7 = uVar8;
              if (iVar6 != 9) goto LAB_000df9b0;
            }
          }
          uVar8 = uVar8 - 1;
          iVar1 = iVar1 + -4;
          uVar7 = uVar12;
          if ((int)uVar8 < 0) goto LAB_000df9b0;
        }
        do {
          if (-1 < *(int *)(iVar5 + -4)) {
            FUN_001e9144(pTVar9);
            iVar5 = *(int *)(this + 0xd4);
          }
          iVar6 = *(int *)(iVar5 + iVar1);
          if (iVar6 != 10) {
            if (-1 < *(int *)(iVar5 + -4)) {
              FUN_001e9144(pTVar9);
              iVar5 = *(int *)(this + 0xd4);
              iVar6 = *(int *)(iVar5 + iVar1);
            }
            if (iVar6 != 0x20) {
              if (-1 < *(int *)(iVar5 + -4)) {
                FUN_001e9144(pTVar9);
                iVar5 = *(int *)(this + 0xd4);
                iVar6 = *(int *)(iVar5 + iVar1);
              }
              uVar7 = uVar8;
              if (iVar6 != 9) break;
            }
          }
          uVar7 = uVar8 - 1;
          iVar6 = iVar1 + -4;
          if (-1 < *(int *)(iVar5 + -4)) {
            FUN_001e9144(pTVar9);
            iVar5 = *(int *)(this + 0xd4);
          }
          iVar13 = *(int *)(iVar5 + iVar6);
          if (iVar13 != 10) {
            if (-1 < *(int *)(iVar5 + -4)) {
              FUN_001e9144(pTVar9);
              iVar5 = *(int *)(this + 0xd4);
              iVar13 = *(int *)(iVar5 + iVar6);
            }
            if (iVar13 != 0x20) {
              if (-1 < *(int *)(iVar5 + -4)) {
                FUN_001e9144(pTVar9);
                iVar5 = *(int *)(this + 0xd4);
                iVar13 = *(int *)(iVar5 + iVar6);
              }
              if (iVar13 != 9) break;
            }
          }
          uVar7 = uVar8 - 2;
          iVar6 = iVar1 + -8;
          if (-1 < *(int *)(iVar5 + -4)) {
            FUN_001e9144(pTVar9);
            iVar5 = *(int *)(this + 0xd4);
          }
          iVar13 = *(int *)(iVar5 + iVar6);
          if (iVar13 != 10) {
            if (-1 < *(int *)(iVar5 + -4)) {
              FUN_001e9144(pTVar9);
              iVar5 = *(int *)(this + 0xd4);
              iVar13 = *(int *)(iVar5 + iVar6);
            }
            if (iVar13 != 0x20) {
              if (-1 < *(int *)(iVar5 + -4)) {
                FUN_001e9144(pTVar9);
                iVar5 = *(int *)(this + 0xd4);
                iVar13 = *(int *)(iVar5 + iVar6);
              }
              if (iVar13 != 9) break;
            }
          }
          uVar7 = uVar8 - 3;
          iVar6 = iVar1 + -0xc;
          if (-1 < *(int *)(iVar5 + -4)) {
            FUN_001e9144(pTVar9);
            iVar5 = *(int *)(this + 0xd4);
          }
          iVar13 = *(int *)(iVar5 + iVar6);
          if (iVar13 != 10) {
            if (-1 < *(int *)(iVar5 + -4)) {
              FUN_001e9144(pTVar9);
              iVar5 = *(int *)(this + 0xd4);
              iVar13 = *(int *)(iVar5 + iVar6);
            }
            if (iVar13 != 0x20) {
              if (-1 < *(int *)(iVar5 + -4)) {
                FUN_001e9144(pTVar9);
                iVar5 = *(int *)(this + 0xd4);
                iVar13 = *(int *)(iVar5 + iVar6);
              }
              if (iVar13 != 9) break;
            }
          }
          uVar8 = uVar8 - 4;
          iVar1 = iVar1 + -0x10;
          uVar7 = uVar12;
        } while (-1 < (int)uVar8);
      }
    }
LAB_000df9b0:
    uVar12 = *(uint *)(iVar5 + -0xc);
    uVar14 = uVar12 - 1;
    if (uVar14 == uVar7) {
      uVar7 = uVar14;
      if (param_1) {
LAB_000dfda0:
        uVar7 = uVar14;
        if (1 < uVar12) {
          uVar7 = uVar12 - 2;
          goto LAB_000df9be;
        }
      }
      FUN_001e9c7c(this + 0xbc,this + 0xd4);
      *(undefined4 *)(this + 0xc4) = *(undefined4 *)(this + 0xdc);
      *(undefined4 *)(this + 0xc0) = *(undefined4 *)(this + 0xd8);
      *(undefined4 *)(this + 200) = *(undefined4 *)(this + 0xe0);
      *(undefined4 *)(this + 0xcc) = *(undefined4 *)(this + 0xe4);
      *(undefined4 *)(this + 0xd0) = *(undefined4 *)(this + 0xe8);
      goto LAB_000dfbfa;
    }
  }
LAB_000df9be:
  pCVar10 = (Chunk *)(this + 0xbc);
  Chunk::Chunk((Chunk *)&local_40,*(undefined4 *)(this + 0xec));
  FUN_001e9c7c(pCVar10,(Chunk *)&local_40);
  *(undefined4 *)(this + 0xc4) = local_38;
  *(undefined4 *)(this + 0xc0) = local_3c;
  *(undefined4 *)(this + 200) = local_34;
  *(undefined4 *)(this + 0xcc) = local_30;
  *(undefined4 *)(this + 0xd0) = local_2c;
  if (local_40 + -3 != &DAT_002429f0) {
    piVar16 = local_40 + -1;
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar16);
      iVar5 = *piVar16;
      bVar17 = (bool)hasExclusiveAccess(piVar16);
    } while (!bVar17);
    *piVar16 = iVar5 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar5 < 1) {
      operator_delete(local_40 + -3);
    }
  }
  pTVar9 = this + 0xd4;
  if (this[0x126] == (Text)0x0) {
    local_40 = *(int **)(this + 0x100);
    if (local_40 != (int *)0x0) {
      local_40[1] = local_40[1] + 1;
    }
    puVar3 = *(undefined4 **)(this + 0xd4);
    if (-1 < (int)puVar3[-1]) {
      FUN_001e9144(pTVar9);
      puVar3 = *(undefined4 **)(this + 0xd4);
    }
    Chunk::writeChar(pCVar10,(Chunk *)&local_40,*puVar3);
  }
  else {
    local_40 = *(int **)(this + 0x104);
    if (local_40 != (int *)0x0) {
      local_40[1] = local_40[1] + 1;
    }
    puVar3 = *(undefined4 **)(this + 0xd4);
    if (-1 < (int)puVar3[-1]) {
      FUN_001e9144(pTVar9);
      puVar3 = *(undefined4 **)(this + 0xd4);
    }
    Chunk::writeChar(pCVar10,(Chunk *)&local_40,*puVar3);
  }
  if ((local_40 != (int *)0x0) && (iVar5 = local_40[1], local_40[1] = iVar5 + -1, iVar5 + -1 == 0))
  {
    (**(code **)(*local_40 + 4))();
  }
  iVar5 = 4;
  uVar12 = 1;
  if (uVar7 != 0) {
    if ((uVar7 & 1) == 0) goto LAB_000dfac8;
    if (this[0x126] == (Text)0x0) goto LAB_000dfb22;
    do {
      local_40 = *(int **)(this + 0x104);
      if (local_40 != (int *)0x0) {
        local_40[1] = local_40[1] + 1;
      }
      iVar6 = *(int *)(this + 0xd4);
      if (-1 < *(int *)(iVar6 + -4)) {
        FUN_001e9144(pTVar9);
        iVar6 = *(int *)(this + 0xd4);
      }
      Chunk::writeChar(pCVar10,(Chunk *)&local_40,*(undefined4 *)(iVar6 + iVar5));
      while( true ) {
        if ((local_40 != (int *)0x0) &&
           (iVar6 = local_40[1], local_40[1] = iVar6 + -1, iVar6 + -1 == 0)) {
          (**(code **)(*local_40 + 4))();
        }
        uVar12 = uVar12 + 1;
        iVar5 = iVar5 + 4;
        if (uVar7 < uVar12) goto LAB_000dfbfa;
LAB_000dfac8:
        if (this[0x126] == (Text)0x0) {
          local_40 = *(int **)(this + 0x100);
          if (local_40 != (int *)0x0) {
            local_40[1] = local_40[1] + 1;
          }
          iVar6 = *(int *)(this + 0xd4);
          if (-1 < *(int *)(iVar6 + -4)) {
            FUN_001e9144(pTVar9);
            iVar6 = *(int *)(this + 0xd4);
          }
          Chunk::writeChar(pCVar10,(Chunk *)&local_40,*(undefined4 *)(iVar6 + iVar5));
        }
        else {
          local_40 = *(int **)(this + 0x104);
          if (local_40 != (int *)0x0) {
            local_40[1] = local_40[1] + 1;
          }
          iVar6 = *(int *)(this + 0xd4);
          if (-1 < *(int *)(iVar6 + -4)) {
            FUN_001e9144(pTVar9);
            iVar6 = *(int *)(this + 0xd4);
          }
          Chunk::writeChar(pCVar10,(Chunk *)&local_40,*(undefined4 *)(iVar6 + iVar5));
        }
        if ((local_40 != (int *)0x0) &&
           (iVar6 = local_40[1], local_40[1] = iVar6 + -1, iVar6 + -1 == 0)) {
          (**(code **)(*local_40 + 4))();
        }
        uVar12 = uVar12 + 1;
        iVar5 = iVar5 + 4;
        if (this[0x126] != (Text)0x0) break;
LAB_000dfb22:
        local_40 = *(int **)(this + 0x100);
        if (local_40 != (int *)0x0) {
          local_40[1] = local_40[1] + 1;
        }
        iVar6 = *(int *)(this + 0xd4);
        if (-1 < *(int *)(iVar6 + -4)) {
          FUN_001e9144(pTVar9);
          iVar6 = *(int *)(this + 0xd4);
        }
        Chunk::writeChar(pCVar10,(Chunk *)&local_40,*(undefined4 *)(iVar6 + iVar5));
      }
    } while( true );
  }
LAB_000dfbfa:
  pTVar11 = this + 0xbc;
  pTVar9 = this + 0xd4;
  iVar5 = *(int *)pTVar9;
  uVar7 = uVar7 + 1;
  if (uVar7 < *(uint *)(iVar5 + -0xc)) {
    iVar6 = uVar7 * 4;
    do {
      if (-1 < *(int *)(iVar5 + -4)) {
        FUN_001e9144(pTVar9);
        iVar5 = *(int *)(this + 0xd4);
      }
      uVar15 = *(undefined4 *)(iVar5 + iVar6);
      pvVar2 = operator_new(0xc);
      uVar7 = uVar7 + 1;
      iVar6 = iVar6 + 4;
      if (pvVar2 != (void *)0xfffffff8) {
        *(undefined4 *)((int)pvVar2 + 8) = uVar15;
      }
      FUN_001c8e28(pvVar2,this + 0xf0);
      iVar5 = *(int *)(this + 0xd4);
    } while (uVar7 < *(uint *)(iVar5 + -0xc));
  }
  uVar7 = 0;
  iVar5 = *(int *)(this + 0xbc);
  if (*(int *)(this + 0xf8) < *(int *)(this + 200)) {
    *(int *)(this + 0xf8) = *(int *)(this + 200);
  }
  if (*(int *)(this + 0xfc) < *(int *)(this + 0xcc) + *(int *)(this + 0xb8)) {
    *(int *)(this + 0xfc) = *(int *)(this + 0xcc) + *(int *)(this + 0xb8);
  }
  if (*(int *)(iVar5 + -0xc) != 0) {
    do {
      if (-1 < *(int *)(iVar5 + -4)) {
        FUN_001e9144(pTVar11);
        iVar5 = *(int *)(this + 0xbc);
      }
      iVar6 = uVar7 * 4;
      uVar7 = uVar7 + 1;
      if (*(int *)(iVar5 + iVar6) == 0x20) {
        *(int *)(this + 0xc0) = *(int *)(this + 0xc0) + 1;
      }
    } while (uVar7 < *(uint *)(iVar5 + -0xc));
  }
  iVar5 = *(int *)(this + 0xac);
  if (iVar5 == *(int *)(this + 0xb0)) {
    std::vector<sys::gfx::Text::Chunk,std::allocator<sys::gfx::Text::Chunk>>::_M_insert_aux
              ((vector<sys::gfx::Text::Chunk,std::allocator<sys::gfx::Text::Chunk>> *)(this + 0xa8),
               iVar5,pTVar11);
  }
  else {
    iVar6 = 0;
    if (iVar5 != 0) {
      FUN_001e9c28(iVar5,pTVar11);
      *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(this + 0xc0);
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(this + 0xc4);
      *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(this + 200);
      *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(this + 0xcc);
      *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(this + 0xd0);
      iVar6 = *(int *)(this + 0xac);
    }
    *(int *)(this + 0xac) = iVar6 + 0x18;
  }
  Chunk::Chunk((Chunk *)&local_40,*(undefined4 *)(this + 0xec));
  FUN_001e9c7c(pTVar9,(Chunk *)&local_40);
  *(undefined4 *)(this + 0xd8) = local_3c;
  *(undefined4 *)(this + 0xdc) = local_38;
  *(undefined4 *)(this + 0xe0) = local_34;
  *(undefined4 *)(this + 0xe4) = local_30;
  *(undefined4 *)(this + 0xe8) = local_2c;
  if (local_40 + -3 != &DAT_002429f0) {
    piVar16 = local_40 + -1;
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar16);
      iVar5 = *piVar16;
      bVar17 = (bool)hasExclusiveAccess(piVar16);
    } while (!bVar17);
    *piVar16 = iVar5 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar5 < 1) {
      operator_delete(local_40 + -3);
    }
  }
  *(undefined4 *)(this + 0xb4) = 0;
  if (this[0x126] == (Text)0x0) {
    fVar19 = (float)VectorSignedToFloat(*(undefined4 *)(this + 0xb8),(byte)(in_fpscr >> 0x16) & 3);
    fVar18 = (float)VectorUnsignedToFloat
                              (*(undefined4 *)(*(int *)(this + 0x100) + 0x2c),
                               (byte)(in_fpscr >> 0x16) & 3);
    *(int *)(this + 0xb8) = (int)(fVar19 + fVar18 * *(float *)(this + 0x134));
    return;
  }
  *(int *)(this + 0xb8) = *(int *)(this + 0xb8) + *(int *)(*(int *)(this + 0x104) + 0x14);
  return;
}



/* 0x000cfe2c sys::gfx::Text::processLetter */

/* sys::gfx::Text::processLetter(unsigned int) */

void __thiscall sys::gfx::Text::processLetter(Text *this,uint param_1)

{
  bool bVar1;
  int iVar2;
  int *local_14;
  
  if ((param_1 != 0x20 && param_1 != 9) || (*(int *)(*(int *)(this + 0xd4) + -0xc) != 0)) {
    if (param_1 != 10) {
      if (this[0x126] == (Text)0x0) {
        local_14 = *(int **)(this + 0x100);
        if (local_14 != (int *)0x0) {
          local_14[1] = local_14[1] + 1;
        }
        Chunk::writeChar((Chunk *)(this + 0xd4),&local_14,param_1);
      }
      else {
        local_14 = *(int **)(this + 0x104);
        if (local_14 != (int *)0x0) {
          local_14[1] = local_14[1] + 1;
        }
        Chunk::writeChar(this + 0xd4,&local_14,param_1);
      }
      if ((local_14 != (int *)0x0) &&
         (iVar2 = local_14[1], local_14[1] = iVar2 + -1, iVar2 + -1 == 0)) {
        (**(code **)(*local_14 + 4))();
      }
    }
    if ((this[0x124] == (Text)0x0) && (*(int *)(this + 0x128) < *(int *)(this + 0xe0) + 0x3f >> 6))
    {
      bVar1 = true;
    }
    else {
      if (param_1 != 10) {
        return;
      }
      bVar1 = false;
    }
    processChunk(this,bVar1);
  }
  return;
}



/* 0x000cfee4 sys::gfx::Text::writeString */

/* sys::gfx::Text::writeString(std::wstring const&) */

void __thiscall sys::gfx::Text::writeString(Text *this,wstring *param_1)

{
  Text *pTVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    pTVar1 = *(Text **)(this + 0xf0);
    if (pTVar1 == this + 0xf0) {
      if (iVar3 == *(int *)(*(int *)param_1 + -0xc)) {
LAB_000dff28:
        if (*(Quad **)(this + 0x140) != (Quad *)0x0) {
          GfxBatchRenderer::RemoveQuad
                    ((GfxBatchRenderer *)
                     (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4),
                     *(Quad **)(this + 0x140));
          *(undefined4 *)(this + 0x140) = 0;
        }
        if ((this[0x130] == (Text)0x0) || (*(Quad **)(this + 0x154) == (Quad *)0x0)) {
          return;
        }
        GfxBatchRenderer::RemoveQuad
                  ((GfxBatchRenderer *)
                   (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4),
                   *(Quad **)(this + 0x154));
        *(undefined4 *)(this + 0x154) = 0;
        return;
      }
      uVar2 = *(uint *)(*(int *)param_1 + iVar3 * 4);
      iVar3 = iVar3 + 1;
      if (uVar2 == 0) goto LAB_000dff28;
    }
    else {
      uVar2 = *(uint *)(pTVar1 + 8);
      FUN_001c8e38(pTVar1);
      operator_delete(pTVar1);
    }
    processLetter(this,uVar2);
  } while( true );
}



/* 0x000cff74 sys::gfx::Text::writeFinalize */

/* sys::gfx::Text::writeFinalize() */

void __thiscall sys::gfx::Text::writeFinalize(Text *this)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 local_2c [2];
  
  processChunk(this,false);
  if (this[0x126] == (Text)0x0) {
    renderToTexture(this);
    return;
  }
  iVar1 = *(int *)(this + 0xa8);
  iVar4 = *(int *)(this + 0xac);
  if ((iVar4 - iVar1 >> 3) * -0x55555555 != 0) {
    iVar7 = 0;
    uVar6 = 0;
    do {
      iVar2 = *(int *)(iVar1 + iVar7);
      if (*(int *)(iVar2 + -0xc) != 0) {
        uVar5 = 0;
        do {
          if (-1 < *(int *)(iVar2 + -4)) {
            FUN_001e9144((int *)(iVar1 + iVar7));
            iVar2 = *(int *)(iVar1 + iVar7);
          }
          if (*(int *)(iVar2 + uVar5 * 4) != 0x20) {
            puVar3 = *(undefined4 **)(this + 0x10c);
            local_2c[0] = 0;
            if (puVar3 == *(undefined4 **)(this + 0x110)) {
              std::
              vector<sys::gfx::GfxBatchRenderer::Quad*,std::allocator<sys::gfx::GfxBatchRenderer::Quad*>>
              ::_M_insert_aux((vector<sys::gfx::GfxBatchRenderer::Quad*,std::allocator<sys::gfx::GfxBatchRenderer::Quad*>>
                               *)(this + 0x108),puVar3,local_2c);
            }
            else {
              iVar1 = 0;
              if (puVar3 != (undefined4 *)0x0) {
                *puVar3 = 0;
                iVar1 = *(int *)(this + 0x10c);
              }
              *(int *)(this + 0x10c) = iVar1 + 4;
            }
          }
          iVar1 = *(int *)(this + 0xa8);
          uVar5 = uVar5 + 1;
          iVar2 = *(int *)(iVar1 + iVar7);
        } while (uVar5 < *(uint *)(iVar2 + -0xc));
        iVar4 = *(int *)(this + 0xac);
      }
      uVar6 = uVar6 + 1;
      iVar7 = iVar7 + 0x18;
    } while (uVar6 < (uint)((iVar4 - iVar1 >> 3) * -0x55555555));
  }
  if (this[0x124] != (Text)0x0) {
    *(int *)(this + 0x128) = *(int *)(this + 0xf8) + 0x3f >> 6;
  }
  if (this[0x125] != (Text)0x0) {
    *(int *)(this + 300) = *(int *)(this + 0xfc) + 0x3f >> 6;
  }
  return;
}



/* 0x000d0070 sys::gfx::Text::Text */

/* sys::gfx::Text::Text(sys::Ref<sys::gfx::ResourceFont>, std::wstring const&,
   sys::gfx::Text::Format, unsigned int, unsigned int, float) */

Text * __thiscall
sys::gfx::Text::Text
          (Text *this,int *param_2,wstring *param_3,undefined4 param_4,uint param_5,uint param_6,
          undefined4 param_7)

{
  int iVar1;
  void *pvVar2;
  Text TVar3;
  Text *pTVar4;
  Text TVar5;
  undefined4 local_4c;
  undefined4 local_48;
  code *local_44;
  undefined4 local_40;
  Text *local_3c;
  code *local_38;
  undefined4 uStack_34;
  
  pTVar4 = this + 0x9c;
  Gfx::Gfx((Gfx *)this);
  *(undefined ***)this = &PTR__Text_1_00235fb0;
  *(Text **)(this + 0x9c) = pTVar4;
  *(Text **)(this + 0xa0) = pTVar4;
  *(undefined ***)(this + 0x98) = &PTR__MsgListener_1_002352f0;
  this[0xa4] = (Text)0x1;
  *(undefined4 *)(this + 0xa8) = 0;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined **)(this + 0xbc) = &DAT_002429fc;
  *(undefined **)(this + 0xd4) = &DAT_002429fc;
  *(Text **)(this + 0xf0) = this + 0xf0;
  *(Text **)(this + 0xf4) = this + 0xf0;
  iVar1 = *param_2;
  *(int *)(this + 0x100) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  TVar3 = (Text)('\x01' - (char)param_5);
  *(uint *)(this + 0x128) = param_5;
  if (1 < param_5) {
    TVar3 = (Text)0x0;
  }
  TVar5 = (Text)('\x01' - (char)param_6);
  *(uint *)(this + 300) = param_6;
  if (1 < param_6) {
    TVar5 = (Text)0x0;
  }
  this[0x124] = TVar3;
  *(undefined4 *)(this + 0x134) = param_7;
  this[0x125] = TVar5;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  this[0x126] = (Text)0x0;
  *(undefined4 *)(this + 0x138) = 0;
  *(undefined4 *)(this + 0x13c) = 0;
  *(undefined4 *)(this + 0x140) = 0;
  *(undefined4 *)(this + 0x144) = 0;
  this[0x148] = (Text)0x0;
  this[0x149] = (Text)0x0;
  this[0x14a] = (Text)0x0;
  *(undefined4 *)(this + 0x14c) = 0;
  *(undefined4 *)(this + 0x150) = 0;
  *(undefined4 *)(this + 0x154) = 0;
  *(undefined4 *)(this + 0x158) = 0;
  this[0x15c] = (Text)0x0;
  this[0x15d] = (Text)0x0;
  this[0x15e] = (Text)0x0;
  this[0x130] = (Text)0x1;
  this[0x14b] = (Text)0xc8;
  this[0x15f] = (Text)0xc8;
  setFormat(this,param_4);
  writeString(this,param_3);
  writeFinalize(this);
  this[0x4d] = (Text)0x1;
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  pvVar2 = operator_new(0x14);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar2 + 8) = 0;
  }
  FUN_001c8e28(pvVar2,pTVar4);
  local_40 = 0;
  local_44 = gotMsgInitGfx + 1;
  uStack_34 = 0;
  local_38 = gotMsgInitGfx + 1;
  local_3c = this;
  MsgReceiver::AddGeneralListener
            (&local_4c,iVar1,this + 0x98,Msg<sys::msg::MsgInitGfx>::myid,&local_3c,pvVar2,0);
  *(int *)((int)pvVar2 + 0x10) = iVar1;
  *(undefined4 *)((int)pvVar2 + 8) = local_4c;
  *(undefined4 *)((int)pvVar2 + 0xc) = local_48;
  return this;
}



/* 0x000d02a4 sys::gfx::Text::Text */

/* sys::gfx::Text::Text(sys::Ref<sys::gfx::ResourceSpriteFont>, std::wstring const&,
   sys::gfx::Text::Format, unsigned int, unsigned int, float) */

Text * __thiscall
sys::gfx::Text::Text
          (Text *this,int *param_2,wstring *param_3,undefined4 param_4,uint param_5,uint param_6,
          undefined4 param_7)

{
  Text TVar1;
  int iVar2;
  Text TVar3;
  
  Gfx::Gfx((Gfx *)this);
  *(undefined ***)this = &PTR__Text_1_00235fb0;
  *(Text **)(this + 0x9c) = this + 0x9c;
  *(Text **)(this + 0xa0) = this + 0x9c;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  this[0xa4] = (Text)0x1;
  *(undefined ***)(this + 0x98) = &PTR__MsgListener_1_002352f0;
  *(undefined **)(this + 0xbc) = &DAT_002429fc;
  *(undefined **)(this + 0xd4) = &DAT_002429fc;
  *(Text **)(this + 0xf0) = this + 0xf0;
  *(Text **)(this + 0xf4) = this + 0xf0;
  iVar2 = *param_2;
  *(int *)(this + 0x104) = iVar2;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  TVar1 = (Text)('\x01' - (char)param_5);
  *(uint *)(this + 300) = param_6;
  if (1 < param_5) {
    TVar1 = (Text)0x0;
  }
  TVar3 = (Text)('\x01' - (char)param_6);
  this[0x124] = TVar1;
  if (1 < param_6) {
    TVar3 = (Text)0x0;
  }
  *(uint *)(this + 0x128) = param_5;
  *(undefined4 *)(this + 0x134) = param_7;
  this[0x125] = TVar3;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x138) = 0;
  *(undefined4 *)(this + 0x13c) = 0;
  *(undefined4 *)(this + 0x140) = 0;
  *(undefined4 *)(this + 0x144) = 0;
  this[0x148] = (Text)0x0;
  this[0x149] = (Text)0x0;
  this[0x14a] = (Text)0x0;
  *(undefined4 *)(this + 0x14c) = 0;
  *(undefined4 *)(this + 0x150) = 0;
  *(undefined4 *)(this + 0x154) = 0;
  *(undefined4 *)(this + 0x158) = 0;
  this[0x15c] = (Text)0x0;
  this[0x15d] = (Text)0x0;
  this[0x15e] = (Text)0x0;
  this[0x126] = (Text)0x1;
  this[0x130] = (Text)0x1;
  this[0x14b] = (Text)0xc8;
  this[0x15f] = (Text)0xc8;
  setFormat(this,param_4);
  writeString(this,param_3);
  writeFinalize(this);
  this[0x4d] = (Text)0x1;
  return this;
}



/* 0x000d0444 sys::gfx::Text::changeText */

/* sys::gfx::Text::changeText(std::wstring const&) */

void __thiscall sys::gfx::Text::changeText(Text *this,wstring *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  list *plVar4;
  Quad *pQVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  list *plVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  list *local_28;
  list *local_24;
  
  piVar6 = *(int **)(this + 0xa8);
  piVar13 = *(int **)(this + 0xac);
  if (piVar6 != piVar13) {
    puVar2 = (undefined4 *)(*piVar6 + -0xc);
    uVar7 = ((uint)((int)piVar13 + (-0x18 - (int)piVar6)) >> 3) * 0xaaaaaab & 7;
    if (puVar2 != &DAT_002429f0) {
      piVar10 = (int *)(*piVar6 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar10);
        iVar3 = *piVar10;
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = iVar3 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar3 < 1) {
        operator_delete(puVar2);
      }
    }
    piVar10 = piVar6 + 6;
    if (piVar13 != piVar10) {
      if (uVar7 != 0) {
        if (uVar7 != 1) {
          if (uVar7 != 2) {
            if (uVar7 != 3) {
              if (uVar7 != 4) {
                if (uVar7 != 5) {
                  if (uVar7 != 6) {
                    puVar2 = (undefined4 *)(*piVar10 + -0xc);
                    if (puVar2 != &DAT_002429f0) {
                      piVar10 = (int *)(*piVar10 + -4);
                      DataMemoryBarrier(0x1f);
                      do {
                        ExclusiveAccess(piVar10);
                        iVar3 = *piVar10;
                        bVar1 = (bool)hasExclusiveAccess(piVar10);
                      } while (!bVar1);
                      *piVar10 = iVar3 + -1;
                      DataMemoryBarrier(0x1f);
                      if (iVar3 < 1) {
                        operator_delete(puVar2);
                      }
                    }
                    piVar10 = piVar6 + 0xc;
                  }
                  puVar2 = (undefined4 *)(*piVar10 + -0xc);
                  if (puVar2 != &DAT_002429f0) {
                    piVar9 = (int *)(*piVar10 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar9);
                      iVar3 = *piVar9;
                      bVar1 = (bool)hasExclusiveAccess(piVar9);
                    } while (!bVar1);
                    *piVar9 = iVar3 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar3 < 1) {
                      operator_delete(puVar2);
                    }
                  }
                  piVar10 = piVar10 + 6;
                }
                puVar2 = (undefined4 *)(*piVar10 + -0xc);
                if (puVar2 != &DAT_002429f0) {
                  piVar9 = (int *)(*piVar10 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar9);
                    iVar3 = *piVar9;
                    bVar1 = (bool)hasExclusiveAccess(piVar9);
                  } while (!bVar1);
                  *piVar9 = iVar3 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar3 < 1) {
                    operator_delete(puVar2);
                  }
                }
                piVar10 = piVar10 + 6;
              }
              puVar2 = (undefined4 *)(*piVar10 + -0xc);
              if (puVar2 != &DAT_002429f0) {
                piVar9 = (int *)(*piVar10 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar9);
                  iVar3 = *piVar9;
                  bVar1 = (bool)hasExclusiveAccess(piVar9);
                } while (!bVar1);
                *piVar9 = iVar3 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar3 < 1) {
                  operator_delete(puVar2);
                }
              }
              piVar10 = piVar10 + 6;
            }
            puVar2 = (undefined4 *)(*piVar10 + -0xc);
            if (puVar2 != &DAT_002429f0) {
              piVar9 = (int *)(*piVar10 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar9);
                iVar3 = *piVar9;
                bVar1 = (bool)hasExclusiveAccess(piVar9);
              } while (!bVar1);
              *piVar9 = iVar3 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar3 < 1) {
                operator_delete(puVar2);
              }
            }
            piVar10 = piVar10 + 6;
          }
          puVar2 = (undefined4 *)(*piVar10 + -0xc);
          if (puVar2 != &DAT_002429f0) {
            piVar9 = (int *)(*piVar10 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar9);
              iVar3 = *piVar9;
              bVar1 = (bool)hasExclusiveAccess(piVar9);
            } while (!bVar1);
            *piVar9 = iVar3 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar3 < 1) {
              operator_delete(puVar2);
            }
          }
          piVar10 = piVar10 + 6;
        }
        puVar2 = (undefined4 *)(*piVar10 + -0xc);
        if (puVar2 != &DAT_002429f0) {
          piVar9 = (int *)(*piVar10 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar3 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        piVar10 = piVar10 + 6;
        if (piVar13 == piVar10) goto LAB_000e0588;
      }
      do {
        puVar2 = (undefined4 *)(*piVar10 + -0xc);
        if (puVar2 != &DAT_002429f0) {
          piVar9 = (int *)(*piVar10 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar3 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(piVar10[6] + -0xc);
        if (puVar2 != &DAT_002429f0) {
          piVar9 = (int *)(piVar10[6] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar3 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(piVar10[0xc] + -0xc);
        if (puVar2 != &DAT_002429f0) {
          piVar9 = (int *)(piVar10[0xc] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar3 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(piVar10[0x12] + -0xc);
        if (puVar2 != &DAT_002429f0) {
          piVar9 = (int *)(piVar10[0x12] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar3 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(piVar10[0x18] + -0xc);
        if (puVar2 != &DAT_002429f0) {
          piVar9 = (int *)(piVar10[0x18] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar3 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(piVar10[0x1e] + -0xc);
        if (puVar2 != &DAT_002429f0) {
          piVar9 = (int *)(piVar10[0x1e] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar3 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(piVar10[0x24] + -0xc);
        if (puVar2 != &DAT_002429f0) {
          piVar9 = (int *)(piVar10[0x24] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar3 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(piVar10[0x2a] + -0xc);
        if (puVar2 != &DAT_002429f0) {
          piVar9 = (int *)(piVar10[0x2a] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar3 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        piVar10 = piVar10 + 0x30;
      } while (piVar13 != piVar10);
    }
  }
LAB_000e0588:
  iVar8 = *(int *)(this + 0x108);
  iVar3 = *(int *)(this + 0x10c);
  *(int **)(this + 0xac) = piVar6;
  if ((uint)(iVar3 - iVar8) >> 2 != 0) {
    uVar7 = 0;
    do {
      pQVar5 = *(Quad **)(iVar8 + uVar7 * 4);
      if (pQVar5 != (Quad *)0x0) {
        GfxBatchRenderer::RemoveQuad
                  ((GfxBatchRenderer *)
                   (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4),pQVar5);
        iVar8 = *(int *)(this + 0x108);
        iVar3 = *(int *)(this + 0x10c);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)(iVar3 - iVar8 >> 2));
  }
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  *(int *)(this + 0x10c) = iVar8;
  uVar12 = *(undefined4 *)(this + 0xec);
  memset(&local_64,0,0x44);
  local_5c = &DAT_002429fc;
  local_44 = &DAT_002429fc;
  *(undefined4 *)(this + 0xb4) = local_64;
  *(undefined4 *)(this + 0xb8) = uStack_60;
  local_28 = (list *)&local_28;
  local_24 = (list *)&local_28;
  FUN_001e9c7c(this + 0xbc,&local_5c);
  *(undefined4 *)(this + 0xc0) = local_58;
  *(undefined4 *)(this + 0xc4) = local_54;
  *(undefined4 *)(this + 200) = local_50;
  *(undefined4 *)(this + 0xcc) = local_4c;
  *(undefined4 *)(this + 0xd0) = local_48;
  FUN_001e9c7c(this + 0xd4,&local_44);
  *(undefined4 *)(this + 0xd8) = local_40;
  *(undefined4 *)(this + 0xdc) = local_3c;
  *(undefined4 *)(this + 0xe0) = local_38;
  *(undefined4 *)(this + 0xe4) = local_34;
  *(undefined4 *)(this + 0xe8) = local_30;
  *(undefined4 *)(this + 0xec) = local_2c;
  std::list<unsigned_int,std::allocator<unsigned_int>>::operator=
            ((list<unsigned_int,std::allocator<unsigned_int>> *)(this + 0xf0),(list *)&local_28);
  plVar4 = local_28;
  if (local_28 != (list *)&local_28) {
    while( true ) {
      plVar11 = *(list **)plVar4;
      operator_delete(plVar4);
      if (plVar11 == (list *)&local_28) break;
      plVar4 = plVar11;
    }
  }
  if ((undefined4 *)(local_44 + -0xc) != &DAT_002429f0) {
    piVar6 = (int *)(local_44 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(local_44 + -0xc);
    }
  }
  if ((undefined4 *)(local_5c + -0xc) != &DAT_002429f0) {
    piVar6 = (int *)(local_5c + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(local_5c + -0xc);
    }
  }
  setFormat(this,uVar12);
  writeString(this,param_1);
  writeFinalize(this);
  this[0x4d] = (Text)0x1;
  return;
}



/* 0x000d0a04 sys::gfx::Text::ComputeWorldState */

/* WARNING: Removing unreachable block (ram,0x000e11c6) */
/* WARNING: Removing unreachable block (ram,0x000e11d2) */
/* WARNING: Removing unreachable block (ram,0x000e11da) */
/* WARNING: Removing unreachable block (ram,0x000e11de) */
/* sys::gfx::Text::ComputeWorldState() */

void __thiscall sys::gfx::Text::ComputeWorldState(Text *this)

{
  float extraout_r0;
  float extraout_r0_00;
  ResourceImage *pRVar1;
  ResourceImage *this_00;
  float extraout_r0_01;
  float extraout_r0_02;
  undefined4 uVar2;
  int iVar3;
  uchar uVar4;
  uchar uVar5;
  int iVar6;
  Material *pMVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  ResourceSpriteFont *this_01;
  int iVar11;
  Quad *pQVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint in_fpscr;
  float fVar16;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar17;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s3;
  float fVar18;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s7;
  float extraout_s7_00;
  float fVar19;
  float extraout_s8;
  float fVar20;
  float extraout_s8_00;
  float extraout_s9;
  float fVar21;
  float extraout_s9_00;
  float extraout_s10;
  float extraout_s11;
  float extraout_s12;
  float extraout_s12_00;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  uchar uVar28;
  int local_b8;
  int local_a8;
  uint local_a0;
  int local_9c;
  ResourceImage *local_8c;
  ResourceImage *local_88;
  int *local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  
  if (this[0x4d] != (Text)0x0) {
    if (this[0x126] == (Text)0x0) {
      fVar16 = (float)Gfx::ComputeWorldState();
      if ((((*(int *)(this + 0x13c) == 0) || (*(int *)(this + 0x150) == 0)) ||
          (this[0x7c] == (Text)0x0)) || (this[0x7b] == (Text)0x0)) {
        if (*(Quad **)(this + 0x140) != (Quad *)0x0) {
          GfxBatchRenderer::RemoveQuad
                    ((GfxBatchRenderer *)
                     (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4),
                     *(Quad **)(this + 0x140));
          *(undefined4 *)(this + 0x140) = 0;
        }
        if ((this[0x130] != (Text)0x0) && (*(Quad **)(this + 0x154) != (Quad *)0x0)) {
          GfxBatchRenderer::RemoveQuad
                    ((GfxBatchRenderer *)
                     (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4),
                     *(Quad **)(this + 0x154));
          *(undefined4 *)(this + 0x154) = 0;
        }
      }
      else {
        if (*(ResourceImage **)(this + 0x140) == (ResourceImage *)0x0) {
          pMVar7 = (Material *)(Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4);
          local_8c = *(ResourceImage **)(this + 0x140);
          fVar16 = (float)FUN_000749f0((Material *)&local_88,this + 0x144,
                                       (Ref<sys::res::ResourceImage> *)&local_8c);
          uVar2 = GfxBatchRenderer::AddQuad(pMVar7,fVar16);
          *(undefined4 *)(this + 0x140) = uVar2;
          GfxBatchRenderer::Material::~Material((Material *)&local_88);
          fVar16 = (float)Ref<sys::res::ResourceImage>::DefRef
                                    ((Ref<sys::res::ResourceImage> *)&local_8c);
        }
        if ((this[0x130] != (Text)0x0) &&
           (*(ResourceImage **)(this + 0x154) == (ResourceImage *)0x0)) {
          pMVar7 = (Material *)(Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4);
          local_8c = *(ResourceImage **)(this + 0x154);
          fVar16 = (float)FUN_000749f0((Material *)&local_88,this + 0x158,
                                       (Ref<sys::res::ResourceImage> *)&local_8c);
          uVar2 = GfxBatchRenderer::AddQuad(pMVar7,fVar16);
          *(undefined4 *)(this + 0x154) = uVar2;
          GfxBatchRenderer::Material::~Material((Material *)&local_88);
          fVar16 = (float)Ref<sys::res::ResourceImage>::DefRef
                                    ((Ref<sys::res::ResourceImage> *)&local_8c);
        }
        iVar11 = *(int *)(this + 300);
        fVar22 = (float)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
        fVar25 = (float)VectorSignedToFloat(*(undefined4 *)(this + 0x128),
                                            (byte)(in_fpscr >> 0x16) & 3);
        fVar27 = fVar22 * 0.5 * *(float *)(this + 0x94);
        fVar22 = fVar25 * 0.5 * *(float *)(this + 0x90);
        fVar16 = cosf(fVar16);
        sinf(fVar16);
        fVar26 = *(float *)(this + 0x60);
        fVar17 = extraout_r0_01 * fVar22;
        fVar18 = *(float *)(this + 100);
        fVar19 = extraout_r0_01 * fVar27;
        fVar16 = fVar22 + fVar26;
        fVar22 = extraout_r0_02 * fVar22;
        fVar20 = -(extraout_r0_02 * fVar27);
        fVar27 = fVar27 + fVar18;
        local_7c = (fVar22 + fVar27) - fVar19;
        local_88 = (ResourceImage *)((fVar16 - fVar17) - fVar20);
        local_84 = (int *)((fVar27 - fVar22) - fVar19);
        local_78 = (fVar20 - fVar17) + fVar16;
        local_80 = (fVar17 + fVar16) - fVar20;
        local_70 = fVar17 + fVar16 + fVar20;
        local_74 = (fVar19 + fVar27) - fVar22;
        local_6c = fVar22 + fVar27 + fVar19;
        fVar16 = extraout_s2_00;
        fVar22 = extraout_r0_02;
        fVar25 = extraout_s12_00;
        if (this[0x4c] != (Text)0x0) {
          fVar26 = *(float *)(this + 0x10) + *(float *)(this + 0xc);
          fVar22 = *(float *)(this + 0x18);
          fVar24 = *(float *)(this + 0x28);
          fVar23 = *(float *)(this + 0x20) + *(float *)(this + 0x1c);
          fVar16 = fVar22 + fVar26 * local_70;
          fVar25 = fVar22 + fVar26 * (float)local_88;
          local_80 = fVar22 + fVar26 * local_80;
          fVar22 = fVar22 + fVar26 * local_78;
          local_84 = (int *)(fVar24 + fVar23 * (float)local_84);
          fVar26 = fVar24 + fVar23 * local_7c;
          fVar18 = fVar24 + fVar23 * local_74;
          local_6c = fVar24 + fVar23 * local_6c;
          local_88 = (ResourceImage *)fVar25;
          local_7c = fVar26;
          local_78 = fVar22;
          local_74 = fVar18;
          local_70 = fVar16;
        }
        fVar21 = (float)VectorUnsignedToFloat(*(float *)(this + 0x120),(byte)(in_fpscr >> 0x16) & 3)
        ;
        fVar24 = (float)VectorSignedToFloat(iVar11 + 1,(byte)(in_fpscr >> 0x16) & 3);
        fVar23 = (float)VectorUnsignedToFloat(*(float *)(this + 0x11c),(byte)(in_fpscr >> 0x16) & 3)
        ;
        uVar28 = SUB41(local_80,0);
        uVar4 = (uchar)local_88;
        uVar5 = (uchar)local_84;
        fVar16 = (float)GfxBatchRenderer::SetQuad
                                  ((Quad *)(Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::
                                            _instance + 4),fVar23,1.0 / fVar21,fVar16,fVar22,fVar26,
                                   fVar18,*(float *)(this + 0x120),*(float *)(this + 0x11c),fVar24,
                                   fVar21,fVar20 - fVar17,fVar19 + fVar27,
                                   (uchar)*(undefined4 *)(this + 0x140),uVar4,uVar5,uVar28,fVar25);
        if (this[0x130] != (Text)0x0) {
          VectorUnsignedToFloat(*(undefined4 *)(this + 0x120),(byte)(in_fpscr >> 0x16) & 3);
          fVar22 = (float)VectorSignedToFloat(*(int *)(this + 300) + 1,(byte)(in_fpscr >> 0x16) & 3)
          ;
          fVar26 = (float)VectorSignedToFloat(*(undefined4 *)(this + 0x128),
                                              (byte)(in_fpscr >> 0x16) & 3);
          fVar25 = (float)VectorUnsignedToFloat
                                    (*(undefined4 *)(this + 0x11c),(byte)(in_fpscr >> 0x16) & 3);
          GfxBatchRenderer::SetQuad
                    ((Quad *)(Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4),
                     fVar16,extraout_s1_00,*(float *)(this + 0x8c) + 0.1,fVar26 / fVar25,
                     extraout_s4_00,extraout_s5_00,extraout_s6_00,extraout_s7_00,extraout_s8_00,
                     extraout_s9_00,*(float *)(this + 0x8c),0.1,(uchar)*(undefined4 *)(this + 0x154)
                     ,uVar4,uVar5,uVar28,fVar22);
        }
      }
    }
    else {
      fVar16 = (float)Gfx::ComputeWorldState();
      if ((this[0x7c] == (Text)0x0) || (this[0x7b] == (Text)0x0)) {
        iVar11 = *(int *)(this + 0x108);
        iVar13 = *(int *)(this + 0x10c);
        if ((uint)(iVar13 - iVar11) >> 2 != 0) {
          uVar10 = 0;
          do {
            pQVar12 = *(Quad **)(iVar11 + uVar10 * 4);
            if (pQVar12 != (Quad *)0x0) {
              GfxBatchRenderer::RemoveQuad
                        ((GfxBatchRenderer *)
                         (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4),pQVar12);
              *(undefined4 *)(*(int *)(this + 0x108) + uVar10 * 4) = 0;
              iVar11 = *(int *)(this + 0x108);
              iVar13 = *(int *)(this + 0x10c);
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < (uint)(iVar13 - iVar11 >> 2));
          this[0x4d] = (Text)0x0;
          return;
        }
      }
      else {
        iVar11 = *(int *)(this + 0xa8);
        iVar13 = *(int *)(this + 0xac);
        if ((iVar13 - iVar11 >> 3) * -0x55555555 != 0) {
          this_01 = *(ResourceSpriteFont **)(this + 0x104);
          iVar15 = 0;
          iVar9 = *(int *)(this_01 + 0x14);
          local_9c = 0;
          local_a0 = 0;
          do {
            iVar14 = local_a0 * 0x18;
            piVar8 = (int *)(iVar11 + iVar14);
            iVar3 = piVar8[2];
            if (iVar3 == 0x20) {
              iVar3 = *(int *)(this + 0x128);
              local_a8 = 0;
              local_b8 = iVar3 * 0x40 - piVar8[3];
            }
            else if (iVar3 == 0x40) {
              if (piVar8[1] == 0) {
                iVar3 = *(int *)(this + 0x128);
                local_b8 = 0;
                local_a8 = 0;
              }
              else {
                iVar3 = *(int *)(this + 0x128);
                local_b8 = 0;
                local_a8 = __divsi3(iVar3 * 0x40 - piVar8[3]);
                fVar16 = extraout_s0_01;
              }
            }
            else if (iVar3 == 0x10) {
              iVar3 = *(int *)(this + 0x128);
              local_a8 = 0;
              local_b8 = ((iVar3 + 1) / 2) * 0x40 - piVar8[3] / 2;
            }
            else {
              iVar3 = *(int *)(this + 0x128);
              local_b8 = 0;
              local_a8 = 0;
            }
            fVar16 = cosf(fVar16);
            sinf(fVar16);
            fVar25 = (float)VectorSignedToFloat(*(undefined4 *)(this + 300),
                                                (byte)(in_fpscr >> 0x16) & 3);
            iVar6 = *piVar8;
            fVar16 = *(float *)(this + 0x90) * 0.5;
            fVar22 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
            VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
            fVar25 = fVar25 * 0.5 * *(float *)(this + 0x94);
            fVar22 = fVar16 * fVar22;
            if (*(int *)(iVar6 + -0xc) != 0) {
              uVar10 = 0;
              fVar26 = (float)VectorSignedToFloat(local_9c >> 6,(byte)(in_fpscr >> 0x16) & 3);
              do {
                if (-1 < *(int *)(iVar6 + -4)) {
                  FUN_001e9144(piVar8);
                  iVar6 = *piVar8;
                }
                iVar11 = ResourceSpriteFont::indexOf(this_01,*(uchar *)(iVar6 + uVar10 * 4));
                iVar9 = *(int *)(this + 0xa8);
                iVar13 = *(int *)(iVar9 + iVar14);
                fVar16 = extraout_s0_00;
                if (-1 < *(int *)(iVar13 + -4)) {
                  fVar16 = (float)FUN_001e9144(iVar9 + iVar14);
                  iVar13 = *(int *)(iVar9 + iVar14);
                }
                if (*(int *)(iVar13 + uVar10 * 4) == 0x20) {
                  this_01 = *(ResourceSpriteFont **)(this + 0x104);
                  local_b8 = local_b8 + (uint)*(byte *)(*(int *)(this_01 + 0x30) + iVar11) * 0x40 +
                             local_a8 + (char)this_01[0x2c] * 0x40;
                }
                else {
                  iVar9 = *(int *)(this + 0x108);
                  iVar13 = *(int *)(iVar9 + iVar15 * 4);
                  if (iVar13 == 0) {
                    pRVar1 = *(ResourceImage **)(*(int *)(this + 0x104) + 0x44);
                    pMVar7 = (Material *)
                             (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4);
                    if (pRVar1 != (ResourceImage *)0x0) {
                      *(int *)(pRVar1 + 4) = *(int *)(pRVar1 + 4) + 1;
                      *(int *)(pRVar1 + 4) = *(int *)(pRVar1 + 4) + 1;
                    }
                    local_8c = (ResourceImage *)0x0;
                    local_84 = (int *)0x0;
                    local_80 = (float)CONCAT31(local_80._1_3_,1);
                    local_7c = 0.0;
                    local_88 = pRVar1;
                    uVar2 = GfxBatchRenderer::AddQuad(pMVar7,fVar16);
                    *(undefined4 *)(iVar9 + iVar15 * 4) = uVar2;
                    if (local_84 != (int *)0x0) {
                      local_84[1] = local_84[1] + -1;
                      if (local_84[1] == 0) {
                        (**(code **)(*local_84 + 4))();
                      }
                      local_84 = (int *)0x0;
                    }
                    if ((local_88 != (ResourceImage *)0x0) &&
                       (iVar13 = *(int *)(local_88 + 4), *(int *)(local_88 + 4) = iVar13 + -1,
                       iVar13 + -1 == 0)) {
                      (**(code **)(*(int *)local_88 + 4))();
                    }
                    if ((local_8c != (ResourceImage *)0x0) &&
                       (iVar13 = *(int *)(local_8c + 4), *(int *)(local_8c + 4) = iVar13 + -1,
                       iVar13 + -1 == 0)) {
                      (**(code **)(*(int *)local_8c + 4))();
                    }
                    if ((pRVar1 != (ResourceImage *)0x0) &&
                       (iVar13 = *(int *)(pRVar1 + 4), *(int *)(pRVar1 + 4) = iVar13 + -1,
                       iVar13 + -1 == 0)) {
                      (**(code **)(*(int *)pRVar1 + 4))();
                    }
                    iVar13 = *(int *)(*(int *)(this + 0x108) + iVar15 * 4);
                  }
                  iVar9 = *(int *)(this + 0x104);
                  fVar16 = (float)VectorSignedToFloat(local_b8 >> 6,(byte)(in_fpscr >> 0x16) & 3);
                  fVar19 = fVar16 * *(float *)(this + 0x90) - fVar22;
                  fVar18 = fVar26 * *(float *)(this + 0x94) - fVar25;
                  fVar16 = (float)VectorUnsignedToFloat
                                            ((uint)*(byte *)(*(int *)(iVar9 + 0x30) + iVar11),
                                             (byte)(in_fpscr >> 0x16) & 3);
                  fVar17 = (fVar22 + *(float *)(this + 0x60)) - extraout_r0_00 * fVar18;
                  fVar16 = (fVar19 + fVar16 * *(float *)(this + 0x90)) * extraout_r0 + fVar17;
                  fVar17 = fVar19 * extraout_r0 + fVar17;
                  fVar18 = fVar19 * extraout_r0_00 +
                           fVar25 + *(float *)(this + 100) + extraout_r0 * fVar18;
                  if (this[0x4c] != (Text)0x0) {
                    fVar17 = *(float *)(this + 0x18) +
                             fVar17 * (*(float *)(this + 0x10) + *(float *)(this + 0xc));
                    fVar16 = *(float *)(this + 0x18) +
                             fVar16 * (*(float *)(this + 0x10) + *(float *)(this + 0xc));
                    fVar18 = *(float *)(this + 0x28) +
                             fVar18 * (*(float *)(this + 0x20) + *(float *)(this + 0x1c));
                  }
                  pRVar1 = *(ResourceImage **)(iVar9 + 0x44);
                  pQVar12 = (Quad *)(Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4
                                    );
                  if (pRVar1 != (ResourceImage *)0x0) {
                    *(int *)(pRVar1 + 4) = *(int *)(pRVar1 + 4) + 1;
                    iVar9 = *(int *)(this + 0x104);
                  }
                  res::ResourceImage::Pixel_2_U
                            (pRVar1,(int)*(short *)(*(int *)(iVar9 + 0x24) + iVar11 * 2));
                  iVar9 = *(int *)(this + 0x104);
                  this_00 = *(ResourceImage **)(iVar9 + 0x44);
                  if (this_00 != (ResourceImage *)0x0) {
                    *(int *)(this_00 + 4) = *(int *)(this_00 + 4) + 1;
                    iVar9 = *(int *)(this + 0x104);
                  }
                  res::ResourceImage::Pixel_2_V
                            (this_00,(int)*(short *)(*(int *)(iVar9 + 0x28) + iVar11 * 2));
                  iVar9 = *(int *)(this + 0x104);
                  local_8c = *(ResourceImage **)(iVar9 + 0x44);
                  if (local_8c != (ResourceImage *)0x0) {
                    *(int *)(local_8c + 4) = *(int *)(local_8c + 4) + 1;
                    iVar9 = *(int *)(this + 0x104);
                  }
                  res::ResourceImage::Pixel_2_U
                            (local_8c,(int)*(short *)(*(int *)(iVar9 + 0x24) + iVar11 * 2) +
                                      (uint)*(byte *)(*(int *)(iVar9 + 0x30) + iVar11));
                  iVar9 = *(int *)(this + 0x104);
                  local_88 = *(ResourceImage **)(iVar9 + 0x44);
                  if (local_88 != (ResourceImage *)0x0) {
                    *(int *)(local_88 + 4) = *(int *)(local_88 + 4) + 1;
                    iVar9 = *(int *)(this + 0x104);
                  }
                  res::ResourceImage::Pixel_2_V
                            (local_88,(int)*(short *)(*(int *)(iVar9 + 0x28) + iVar11 * 2) +
                                      *(int *)(iVar9 + 0x14));
                  fVar16 = (float)GfxBatchRenderer::SetQuad
                                            (pQVar12,extraout_s0,extraout_s1,extraout_s2,extraout_s3
                                             ,extraout_s4,extraout_s5,extraout_s6,extraout_s7,
                                             extraout_s8,extraout_s9,extraout_s10,extraout_s11,
                                             (uchar)iVar13,SUB41(fVar17,0),SUB41(fVar18,0),
                                             SUB41(fVar16,0),extraout_s12);
                  if ((local_88 != (ResourceImage *)0x0) &&
                     (iVar13 = *(int *)(local_88 + 4), *(int *)(local_88 + 4) = iVar13 + -1,
                     iVar13 + -1 == 0)) {
                    fVar16 = (float)(**(code **)(*(int *)local_88 + 4))();
                  }
                  if ((local_8c != (ResourceImage *)0x0) &&
                     (iVar13 = *(int *)(local_8c + 4), *(int *)(local_8c + 4) = iVar13 + -1,
                     iVar13 + -1 == 0)) {
                    fVar16 = (float)(**(code **)(*(int *)local_8c + 4))();
                  }
                  if ((this_00 != (ResourceImage *)0x0) &&
                     (iVar13 = *(int *)(this_00 + 4), *(int *)(this_00 + 4) = iVar13 + -1,
                     iVar13 + -1 == 0)) {
                    fVar16 = (float)(**(code **)(*(int *)this_00 + 4))();
                  }
                  if ((pRVar1 != (ResourceImage *)0x0) &&
                     (iVar13 = *(int *)(pRVar1 + 4), *(int *)(pRVar1 + 4) = iVar13 + -1,
                     iVar13 + -1 == 0)) {
                    fVar16 = (float)(**(code **)(*(int *)pRVar1 + 4))();
                  }
                  this_01 = *(ResourceSpriteFont **)(this + 0x104);
                  iVar15 = iVar15 + 1;
                  local_b8 = local_b8 + (uint)*(byte *)(*(int *)(this_01 + 0x30) + iVar11) * 0x40 +
                             (char)this_01[0x2c] * 0x40;
                }
                iVar11 = *(int *)(this + 0xa8);
                uVar10 = uVar10 + 1;
                piVar8 = (int *)(iVar11 + iVar14);
                iVar6 = *(int *)(iVar11 + iVar14);
              } while (uVar10 < *(uint *)(iVar6 + -0xc));
              iVar9 = *(int *)(this_01 + 0x14);
              iVar13 = *(int *)(this + 0xac);
            }
            local_a0 = local_a0 + 1;
            local_9c = local_9c + ((iVar9 + iVar9 / 2) / 2) * 0x40;
          } while (local_a0 < (uint)((iVar13 - iVar11 >> 3) * -0x55555555));
        }
      }
    }
    this[0x4d] = (Text)0x0;
  }
  return;
}


