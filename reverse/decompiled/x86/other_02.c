/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x0009c7f0 TiXmlVisitor::VisitEnter */

/* TiXmlVisitor::VisitEnter(TiXmlDocument const&) */

undefined4 TiXmlVisitor::VisitEnter(TiXmlDocument *param_1)

{
  return 1;
}



/* 0x0009c800 TiXmlVisitor::VisitExit */

/* TiXmlVisitor::VisitExit(TiXmlDocument const&) */

undefined4 TiXmlVisitor::VisitExit(TiXmlDocument *param_1)

{
  return 1;
}



/* 0x0009c810 TiXmlVisitor::VisitEnter */

/* TiXmlVisitor::VisitEnter(TiXmlElement const&, TiXmlAttribute const*) */

undefined4 TiXmlVisitor::VisitEnter(TiXmlElement *param_1,TiXmlAttribute *param_2)

{
  return 1;
}



/* 0x0009c820 TiXmlVisitor::VisitExit */

/* TiXmlVisitor::VisitExit(TiXmlElement const&) */

undefined4 TiXmlVisitor::VisitExit(TiXmlElement *param_1)

{
  return 1;
}



/* 0x0009c830 TiXmlVisitor::Visit */

/* TiXmlVisitor::Visit(TiXmlDeclaration const&) */

undefined4 TiXmlVisitor::Visit(TiXmlDeclaration *param_1)

{
  return 1;
}



/* 0x0009c840 TiXmlVisitor::Visit */

/* TiXmlVisitor::Visit(TiXmlText const&) */

undefined4 TiXmlVisitor::Visit(TiXmlText *param_1)

{
  return 1;
}



/* 0x0009c850 TiXmlVisitor::Visit */

/* TiXmlVisitor::Visit(TiXmlComment const&) */

undefined4 TiXmlVisitor::Visit(TiXmlComment *param_1)

{
  return 1;
}



/* 0x0009c860 TiXmlVisitor::Visit */

/* TiXmlVisitor::Visit(TiXmlUnknown const&) */

undefined4 TiXmlVisitor::Visit(TiXmlUnknown *param_1)

{
  return 1;
}



/* 0x0009c870 TiXmlBase::~TiXmlBase */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* TiXmlBase::~TiXmlBase() */

void __thiscall TiXmlBase::~TiXmlBase(TiXmlBase *this)

{
  *(undefined ***)this = &PTR__TiXmlBase_0033c8d8;
  return;
}



/* 0x0009c890 TiXmlNode::ToDocument */

/* TiXmlNode::ToDocument() const */

undefined4 TiXmlNode::ToDocument(void)

{
  return 0;
}



/* 0x0009c8a0 TiXmlNode::ToElement */

/* TiXmlNode::ToElement() const */

undefined4 TiXmlNode::ToElement(void)

{
  return 0;
}



/* 0x0009c8b0 TiXmlNode::ToComment */

/* TiXmlNode::ToComment() const */

undefined4 TiXmlNode::ToComment(void)

{
  return 0;
}



/* 0x0009c8c0 TiXmlNode::ToUnknown */

/* TiXmlNode::ToUnknown() const */

undefined4 TiXmlNode::ToUnknown(void)

{
  return 0;
}



/* 0x0009c8d0 TiXmlNode::ToText */

/* TiXmlNode::ToText() const */

undefined4 TiXmlNode::ToText(void)

{
  return 0;
}



/* 0x0009c8e0 TiXmlNode::ToDeclaration */

/* TiXmlNode::ToDeclaration() const */

undefined4 TiXmlNode::ToDeclaration(void)

{
  return 0;
}



/* 0x0009c8f0 TiXmlNode::ToDocument */

/* TiXmlNode::ToDocument() */

undefined4 TiXmlNode::ToDocument(void)

{
  return 0;
}



/* 0x0009c900 TiXmlNode::ToElement */

/* TiXmlNode::ToElement() */

undefined4 TiXmlNode::ToElement(void)

{
  return 0;
}



/* 0x0009c910 TiXmlNode::ToComment */

/* TiXmlNode::ToComment() */

undefined4 TiXmlNode::ToComment(void)

{
  return 0;
}



/* 0x0009c920 TiXmlNode::ToUnknown */

/* TiXmlNode::ToUnknown() */

undefined4 TiXmlNode::ToUnknown(void)

{
  return 0;
}



/* 0x0009c930 TiXmlNode::ToText */

/* TiXmlNode::ToText() */

undefined4 TiXmlNode::ToText(void)

{
  return 0;
}



/* 0x0009c940 TiXmlNode::ToDeclaration */

/* TiXmlNode::ToDeclaration() */

undefined4 TiXmlNode::ToDeclaration(void)

{
  return 0;
}



/* 0x0009c950 TiXmlElement::ToElement */

/* TiXmlElement::ToElement() const */

TiXmlElement * __thiscall TiXmlElement::ToElement(TiXmlElement *this)

{
  return this;
}



/* 0x0009c960 TiXmlElement::ToElement */

/* TiXmlElement::ToElement() */

TiXmlElement * __thiscall TiXmlElement::ToElement(TiXmlElement *this)

{
  return this;
}



/* 0x0009c970 TiXmlComment::ToComment */

/* TiXmlComment::ToComment() const */

TiXmlComment * __thiscall TiXmlComment::ToComment(TiXmlComment *this)

{
  return this;
}



/* 0x0009c980 TiXmlComment::ToComment */

/* TiXmlComment::ToComment() */

TiXmlComment * __thiscall TiXmlComment::ToComment(TiXmlComment *this)

{
  return this;
}



/* 0x0009c990 TiXmlText::ToText */

/* TiXmlText::ToText() const */

TiXmlText * __thiscall TiXmlText::ToText(TiXmlText *this)

{
  return this;
}



/* 0x0009c9a0 TiXmlText::ToText */

/* TiXmlText::ToText() */

TiXmlText * __thiscall TiXmlText::ToText(TiXmlText *this)

{
  return this;
}



/* 0x0009c9b0 TiXmlDeclaration::Print */

/* TiXmlDeclaration::Print(__sFILE*, int) const */

void __thiscall TiXmlDeclaration::Print(TiXmlDeclaration *this,__sFILE *param_1,int param_2)

{
  (**(code **)(*(int *)this + 0x48))(this,param_1,param_2,0);
  return;
}



/* 0x0009c9e0 TiXmlDeclaration::ToDeclaration */

/* TiXmlDeclaration::ToDeclaration() const */

TiXmlDeclaration * __thiscall TiXmlDeclaration::ToDeclaration(TiXmlDeclaration *this)

{
  return this;
}



/* 0x0009c9f0 TiXmlDeclaration::ToDeclaration */

/* TiXmlDeclaration::ToDeclaration() */

TiXmlDeclaration * __thiscall TiXmlDeclaration::ToDeclaration(TiXmlDeclaration *this)

{
  return this;
}



/* 0x0009ca00 TiXmlUnknown::ToUnknown */

/* TiXmlUnknown::ToUnknown() const */

TiXmlUnknown * __thiscall TiXmlUnknown::ToUnknown(TiXmlUnknown *this)

{
  return this;
}



/* 0x0009ca10 TiXmlUnknown::ToUnknown */

/* TiXmlUnknown::ToUnknown() */

TiXmlUnknown * __thiscall TiXmlUnknown::ToUnknown(TiXmlUnknown *this)

{
  return this;
}



/* 0x0009ca20 TiXmlElement::Accept */

/* TiXmlElement::Accept(TiXmlVisitor*) const */

void __thiscall TiXmlElement::Accept(TiXmlElement *this,TiXmlVisitor *param_1)

{
  int *piVar1;
  char cVar2;
  TiXmlElement *pTVar3;
  
  pTVar3 = (TiXmlElement *)0x0;
  if (*(TiXmlElement **)(this + 0x4c) != this + 0x2c) {
    pTVar3 = *(TiXmlElement **)(this + 0x4c);
  }
  cVar2 = (**(code **)(*(int *)param_1 + 0x10))(param_1,this,pTVar3);
  if (cVar2 != '\0') {
    piVar1 = *(int **)(this + 0x18);
    while ((piVar1 != (int *)0x0 &&
           (cVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,param_1), cVar2 != '\0'))) {
      piVar1 = (int *)piVar1[10];
    }
  }
  (**(code **)(*(int *)param_1 + 0x14))(param_1,this);
  return;
}



/* 0x0009ca90 TiXmlDocument::Accept */

/* TiXmlDocument::Accept(TiXmlVisitor*) const */

void __thiscall TiXmlDocument::Accept(TiXmlDocument *this,TiXmlVisitor *param_1)

{
  int *piVar1;
  char cVar2;
  
  cVar2 = (**(code **)(*(int *)param_1 + 8))(param_1,this);
  if (cVar2 != '\0') {
    piVar1 = *(int **)(this + 0x18);
    while ((piVar1 != (int *)0x0 &&
           (cVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,param_1), cVar2 != '\0'))) {
      piVar1 = (int *)piVar1[10];
    }
  }
  (**(code **)(*(int *)param_1 + 0xc))(param_1,this);
  return;
}



/* 0x0009caf0 TiXmlComment::Accept */

/* TiXmlComment::Accept(TiXmlVisitor*) const */

void __thiscall TiXmlComment::Accept(TiXmlComment *this,TiXmlVisitor *param_1)

{
  (**(code **)(*(int *)param_1 + 0x20))(param_1,this);
  return;
}



/* 0x0009cb10 TiXmlText::Accept */

/* TiXmlText::Accept(TiXmlVisitor*) const */

void __thiscall TiXmlText::Accept(TiXmlText *this,TiXmlVisitor *param_1)

{
  (**(code **)(*(int *)param_1 + 0x1c))(param_1,this);
  return;
}



/* 0x0009cb30 TiXmlDeclaration::Accept */

/* TiXmlDeclaration::Accept(TiXmlVisitor*) const */

void __thiscall TiXmlDeclaration::Accept(TiXmlDeclaration *this,TiXmlVisitor *param_1)

{
  (**(code **)(*(int *)param_1 + 0x18))(param_1,this);
  return;
}



/* 0x0009cb50 TiXmlUnknown::Accept */

/* TiXmlUnknown::Accept(TiXmlVisitor*) const */

void __thiscall TiXmlUnknown::Accept(TiXmlUnknown *this,TiXmlVisitor *param_1)

{
  (**(code **)(*(int *)param_1 + 0x24))(param_1,this);
  return;
}



/* 0x0009cb70 TiXmlPrinter::VisitEnter */

/* TiXmlPrinter::VisitEnter(TiXmlDocument const&) */

undefined4 TiXmlPrinter::VisitEnter(TiXmlDocument *param_1)

{
  return 1;
}



/* 0x0009cb80 TiXmlPrinter::VisitExit */

/* TiXmlPrinter::VisitExit(TiXmlDocument const&) */

undefined4 TiXmlPrinter::VisitExit(TiXmlDocument *param_1)

{
  return 1;
}



/* 0x0009cb90 TiXmlVisitor::~TiXmlVisitor */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlVisitor::~TiXmlVisitor() */

void __thiscall TiXmlVisitor::~TiXmlVisitor(TiXmlVisitor *this)

{
  *(undefined ***)this = &PTR__TiXmlVisitor_0033c8a8;
  operator_delete(this);
  return;
}



/* 0x0009cbc0 TiXmlBase::~TiXmlBase */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlBase::~TiXmlBase() */

void __thiscall TiXmlBase::~TiXmlBase(TiXmlBase *this)

{
  *(undefined ***)this = &PTR__TiXmlBase_0033c8d8;
  operator_delete(this);
  return;
}



/* 0x0009cbf0 TiXmlNode::~TiXmlNode */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlNode::~TiXmlNode() */

void __thiscall TiXmlNode::~TiXmlNode(TiXmlNode *this)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  *(undefined ***)this = &PTR__TiXmlNode_0033c908;
  piVar3 = *(int **)(this + 0x18);
  if (*(int **)(this + 0x18) != (int *)0x0) {
    while( true ) {
      piVar1 = (int *)piVar3[10];
                    /* try { // try from 000acc2a to 000acc2c has its CatchHandler @ 000acc5b */
      (**(code **)(*piVar3 + 4))(piVar3);
      if (piVar1 == (int *)0x0) break;
      piVar3 = piVar1;
    }
  }
  puVar2 = *(undefined4 **)(this + 0x20);
  if ((puVar2 != &TiXmlString::nullrep_) && (puVar2 != (undefined4 *)0x0)) {
    operator_delete__(puVar2);
  }
  *(undefined ***)this = &PTR__TiXmlBase_0033c8d8;
  return;
}



/* 0x0009cc90 TiXmlNode::~TiXmlNode */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlNode::~TiXmlNode() */

void __thiscall TiXmlNode::~TiXmlNode(TiXmlNode *this)

{
  ~TiXmlNode(this);
  operator_delete(this);
  return;
}



/* 0x0009ccc0 TiXmlComment::~TiXmlComment */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlComment::~TiXmlComment() */

void __thiscall TiXmlComment::~TiXmlComment(TiXmlComment *this)

{
  *(undefined ***)this = &PTR__TiXmlComment_0033c9c8;
  TiXmlNode::~TiXmlNode((TiXmlNode *)this);
  return;
}



/* 0x0009ccf0 TiXmlComment::~TiXmlComment */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlComment::~TiXmlComment() */

void __thiscall TiXmlComment::~TiXmlComment(TiXmlComment *this)

{
  *(undefined ***)this = &PTR__TiXmlComment_0033c9c8;
  TiXmlNode::~TiXmlNode((TiXmlNode *)this);
  operator_delete(this);
  return;
}



/* 0x0009cd30 TiXmlText::~TiXmlText */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlText::~TiXmlText() */

void __thiscall TiXmlText::~TiXmlText(TiXmlText *this)

{
  *(undefined ***)this = &PTR__TiXmlText_0033ca28;
  TiXmlNode::~TiXmlNode((TiXmlNode *)this);
  return;
}



/* 0x0009cd60 TiXmlText::~TiXmlText */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlText::~TiXmlText() */

void __thiscall TiXmlText::~TiXmlText(TiXmlText *this)

{
  *(undefined ***)this = &PTR__TiXmlText_0033ca28;
  TiXmlNode::~TiXmlNode((TiXmlNode *)this);
  operator_delete(this);
  return;
}



/* 0x0009cda0 TiXmlUnknown::~TiXmlUnknown */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlUnknown::~TiXmlUnknown() */

void __thiscall TiXmlUnknown::~TiXmlUnknown(TiXmlUnknown *this)

{
  *(undefined ***)this = &PTR__TiXmlUnknown_0033cae8;
  TiXmlNode::~TiXmlNode((TiXmlNode *)this);
  return;
}



/* 0x0009cdd0 TiXmlUnknown::~TiXmlUnknown */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlUnknown::~TiXmlUnknown() */

void __thiscall TiXmlUnknown::~TiXmlUnknown(TiXmlUnknown *this)

{
  *(undefined ***)this = &PTR__TiXmlUnknown_0033cae8;
  TiXmlNode::~TiXmlNode((TiXmlNode *)this);
  operator_delete(this);
  return;
}



/* 0x0009ce10 TiXmlDeclaration::~TiXmlDeclaration */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlDeclaration::~TiXmlDeclaration() */

void __thiscall TiXmlDeclaration::~TiXmlDeclaration(TiXmlDeclaration *this)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(this + 0x34);
  *(undefined ***)this = &PTR__TiXmlDeclaration_0033ca88;
  if ((puVar1 != &TiXmlString::nullrep_) && (puVar1 != (undefined4 *)0x0)) {
    operator_delete__(puVar1);
  }
  puVar1 = *(undefined4 **)(this + 0x30);
  if ((puVar1 != &TiXmlString::nullrep_) && (puVar1 != (undefined4 *)0x0)) {
    operator_delete__(puVar1);
  }
  puVar1 = *(undefined4 **)(this + 0x2c);
  if ((puVar1 != &TiXmlString::nullrep_) && (puVar1 != (undefined4 *)0x0)) {
    operator_delete__(puVar1);
  }
  TiXmlNode::~TiXmlNode((TiXmlNode *)this);
  return;
}



/* 0x0009ce90 TiXmlPrinter::~TiXmlPrinter */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlPrinter::~TiXmlPrinter() */

void __thiscall TiXmlPrinter::~TiXmlPrinter(TiXmlPrinter *this)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(this + 0x14);
  *(undefined ***)this = &PTR__TiXmlPrinter_0033cb48;
  if ((puVar1 != &TiXmlString::nullrep_) && (puVar1 != (undefined4 *)0x0)) {
    operator_delete__(puVar1);
  }
  puVar1 = *(undefined4 **)(this + 0x10);
  if ((puVar1 != &TiXmlString::nullrep_) && (puVar1 != (undefined4 *)0x0)) {
    operator_delete__(puVar1);
  }
  puVar1 = *(undefined4 **)(this + 0xc);
  if ((puVar1 != &TiXmlString::nullrep_) && (puVar1 != (undefined4 *)0x0)) {
    operator_delete__(puVar1);
  }
  *(undefined ***)this = &PTR__TiXmlVisitor_0033c8a8;
  return;
}



/* 0x0009cf10 TiXmlComment::Print */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlComment::Print(__sFILE*, int) const */

void __thiscall TiXmlComment::Print(TiXmlComment *this,__sFILE *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  if (0 < param_2) {
    iVar2 = 1;
    uVar1 = param_2 - 1U & 7;
    fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
    if (param_2 != 1) {
      if (uVar1 != 0) {
        if (uVar1 != 1) {
          if (uVar1 != 2) {
            if (uVar1 != 3) {
              if (uVar1 != 4) {
                if (uVar1 != 5) {
                  if (uVar1 != 6) {
                    iVar2 = 2;
                    fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
                  }
                  iVar2 = iVar2 + 1;
                  fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
                }
                iVar2 = iVar2 + 1;
                fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
              }
              iVar2 = iVar2 + 1;
              fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
            }
            iVar2 = iVar2 + 1;
            fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
          }
          iVar2 = iVar2 + 1;
          fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
        }
        iVar2 = iVar2 + 1;
        fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
        if (iVar2 == param_2) goto LAB_000ad17a;
      }
      do {
        iVar2 = iVar2 + 8;
        fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
        fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
        fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
        fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
        fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
        fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
        fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
        fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
      } while (iVar2 != param_2);
    }
  }
LAB_000ad17a:
  fprintf((FILE *)param_1,"<!--%s-->",(char *)(*(int *)(this + 0x20) + 8));
  return;
}



/* 0x0009d1b0 TiXmlUnknown::Print */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlUnknown::Print(__sFILE*, int) const */

void __thiscall TiXmlUnknown::Print(TiXmlUnknown *this,__sFILE *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  if (0 < param_2) {
    iVar2 = 1;
    uVar1 = param_2 - 1U & 7;
    fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
    if (param_2 != 1) {
      if (uVar1 != 0) {
        if (uVar1 != 1) {
          if (uVar1 != 2) {
            if (uVar1 != 3) {
              if (uVar1 != 4) {
                if (uVar1 != 5) {
                  if (uVar1 != 6) {
                    iVar2 = 2;
                    fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
                  }
                  iVar2 = iVar2 + 1;
                  fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
                }
                iVar2 = iVar2 + 1;
                fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
              }
              iVar2 = iVar2 + 1;
              fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
            }
            iVar2 = iVar2 + 1;
            fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
          }
          iVar2 = iVar2 + 1;
          fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
        }
        iVar2 = iVar2 + 1;
        fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
        if (iVar2 == param_2) goto LAB_000ad41a;
      }
      do {
        iVar2 = iVar2 + 8;
        fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
        fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
        fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
        fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
        fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
        fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
        fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
        fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
      } while (iVar2 != param_2);
    }
  }
LAB_000ad41a:
  fprintf((FILE *)param_1,"<%s>",*(int *)(this + 0x20) + 8);
  return;
}



/* 0x0009d450 TiXmlDocument::Print */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlDocument::Print(__sFILE*, int) const */

void __thiscall TiXmlDocument::Print(TiXmlDocument *this,__sFILE *param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x18);
  if (piVar1 != (int *)0x0) {
    do {
      (**(code **)(*piVar1 + 8))(piVar1,param_1,param_2);
      fputc(10,(FILE *)param_1);
      piVar1 = (int *)piVar1[10];
    } while (piVar1 != (int *)0x0);
  }
  return;
}



/* 0x0009d4b0 TiXmlPrinter::~TiXmlPrinter */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlPrinter::~TiXmlPrinter() */

void __thiscall TiXmlPrinter::~TiXmlPrinter(TiXmlPrinter *this)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(this + 0x14);
  *(undefined ***)this = &PTR__TiXmlPrinter_0033cb48;
  if ((puVar1 != &TiXmlString::nullrep_) && (puVar1 != (undefined4 *)0x0)) {
    operator_delete__(puVar1);
  }
  puVar1 = *(undefined4 **)(this + 0x10);
  if ((puVar1 != &TiXmlString::nullrep_) && (puVar1 != (undefined4 *)0x0)) {
    operator_delete__(puVar1);
  }
  puVar1 = *(undefined4 **)(this + 0xc);
  if ((puVar1 != &TiXmlString::nullrep_) && (puVar1 != (undefined4 *)0x0)) {
    operator_delete__(puVar1);
  }
  *(undefined ***)this = &PTR__TiXmlVisitor_0033c8a8;
  operator_delete(this);
  return;
}



/* 0x0009d530 TiXmlDeclaration::~TiXmlDeclaration */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlDeclaration::~TiXmlDeclaration() */

void __thiscall TiXmlDeclaration::~TiXmlDeclaration(TiXmlDeclaration *this)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(this + 0x34);
  *(undefined ***)this = &PTR__TiXmlDeclaration_0033ca88;
  if ((puVar1 != &TiXmlString::nullrep_) && (puVar1 != (undefined4 *)0x0)) {
    operator_delete__(puVar1);
  }
  puVar1 = *(undefined4 **)(this + 0x30);
  if ((puVar1 != &TiXmlString::nullrep_) && (puVar1 != (undefined4 *)0x0)) {
    operator_delete__(puVar1);
  }
  puVar1 = *(undefined4 **)(this + 0x2c);
  if ((puVar1 != &TiXmlString::nullrep_) && (puVar1 != (undefined4 *)0x0)) {
    operator_delete__(puVar1);
  }
  TiXmlNode::~TiXmlNode((TiXmlNode *)this);
  operator_delete(this);
  return;
}



/* 0x0009d5b0 TiXmlPrinter::Visit */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlPrinter::Visit(TiXmlDeclaration const&) */

undefined4 __thiscall TiXmlPrinter::Visit(TiXmlPrinter *this,TiXmlDeclaration *param_1)

{
  int iVar1;
  
  if (0 < *(int *)(this + 4)) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      TiXmlString::append((TiXmlString *)(this + 0xc),(char *)(*(uint **)(this + 0x10) + 2),
                          **(uint **)(this + 0x10));
    } while (iVar1 < *(int *)(this + 4));
  }
  (**(code **)(*(int *)param_1 + 0x48))(param_1,0,0,(TiXmlString *)(this + 0xc));
  TiXmlString::append((TiXmlString *)(this + 0xc),(char *)(*(uint **)(this + 0x14) + 2),
                      **(uint **)(this + 0x14));
  return 1;
}



/* 0x0009d650 TiXmlPrinter::VisitExit */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlPrinter::VisitExit(TiXmlElement const&) */

undefined4 __thiscall TiXmlPrinter::VisitExit(TiXmlPrinter *this,TiXmlElement *param_1)

{
  TiXmlString *this_00;
  int iVar1;
  size_t sVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 4);
  iVar1 = *(int *)(param_1 + 0x18);
  *(int *)(this + 4) = iVar3 + -1;
  if (iVar1 != 0) {
    if (this[8] == (TiXmlPrinter)0x0) {
      if (0 < iVar3 + -1) {
        iVar3 = 0;
        do {
          iVar3 = iVar3 + 1;
          TiXmlString::append((TiXmlString *)(this + 0xc),(char *)(*(uint **)(this + 0x10) + 2),
                              **(uint **)(this + 0x10));
        } while (iVar3 < *(int *)(this + 4));
      }
    }
    else {
      this[8] = (TiXmlPrinter)0x0;
    }
    this_00 = (TiXmlString *)(this + 0xc);
    TiXmlString::append(this_00,"</",2);
    iVar3 = *(int *)(param_1 + 0x20);
    sVar2 = strlen((char *)(iVar3 + 8));
    TiXmlString::append(this_00,(char *)(iVar3 + 8),sVar2);
    TiXmlString::append(this_00,">",1);
    TiXmlString::append(this_00,(char *)(*(uint **)(this + 0x14) + 2),**(uint **)(this + 0x14));
  }
  return 1;
}



/* 0x0009d750 TiXmlPrinter::Visit */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlPrinter::Visit(TiXmlUnknown const&) */

undefined4 __thiscall TiXmlPrinter::Visit(TiXmlPrinter *this,TiXmlUnknown *param_1)

{
  TiXmlString *this_00;
  size_t sVar1;
  int iVar2;
  
  if (0 < *(int *)(this + 4)) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      TiXmlString::append((TiXmlString *)(this + 0xc),(char *)(*(uint **)(this + 0x10) + 2),
                          **(uint **)(this + 0x10));
    } while (iVar2 < *(int *)(this + 4));
  }
  this_00 = (TiXmlString *)(this + 0xc);
  TiXmlString::append(this_00,"<",1);
  iVar2 = *(int *)(param_1 + 0x20);
  sVar1 = strlen((char *)(iVar2 + 8));
  TiXmlString::append(this_00,(char *)(iVar2 + 8),sVar1);
  TiXmlString::append(this_00,">",1);
  TiXmlString::append(this_00,(char *)(*(uint **)(this + 0x14) + 2),**(uint **)(this + 0x14));
  return 1;
}



/* 0x0009d820 TiXmlPrinter::Visit */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlPrinter::Visit(TiXmlComment const&) */

undefined4 __thiscall TiXmlPrinter::Visit(TiXmlPrinter *this,TiXmlComment *param_1)

{
  TiXmlString *this_00;
  size_t sVar1;
  int iVar2;
  
  if (0 < *(int *)(this + 4)) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      TiXmlString::append((TiXmlString *)(this + 0xc),(char *)(*(uint **)(this + 0x10) + 2),
                          **(uint **)(this + 0x10));
    } while (iVar2 < *(int *)(this + 4));
  }
  this_00 = (TiXmlString *)(this + 0xc);
  TiXmlString::append(this_00,"<!--",4);
  iVar2 = *(int *)(param_1 + 0x20);
  sVar1 = strlen((char *)(iVar2 + 8));
  TiXmlString::append(this_00,(char *)(iVar2 + 8),sVar1);
  TiXmlString::append(this_00,"-->",3);
  TiXmlString::append(this_00,(char *)(*(uint **)(this + 0x14) + 2),**(uint **)(this + 0x14));
  return 1;
}



/* 0x0009d8f0 TiXmlDeclaration::Print */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlDeclaration::Print(__sFILE*, int, TiXmlString*) const */

void __thiscall
TiXmlDeclaration::Print(TiXmlDeclaration *this,__sFILE *param_1,int param_2,TiXmlString *param_3)

{
  if (param_1 != (__sFILE *)0x0) {
    fwrite("<?xml ",1,6,(FILE *)param_1);
  }
  if (param_3 != (TiXmlString *)0x0) {
    TiXmlString::append(param_3,"<?xml ",6);
  }
  if (**(int **)(this + 0x2c) != 0) {
    if (param_1 != (__sFILE *)0x0) {
      fprintf((FILE *)param_1,"version=\"%s\" ",(char *)(*(int **)(this + 0x2c) + 2));
    }
    if (param_3 != (TiXmlString *)0x0) {
      TiXmlString::append(param_3,"version=\"",9);
      TiXmlString::append(param_3,(char *)(*(uint **)(this + 0x2c) + 2),**(uint **)(this + 0x2c));
      TiXmlString::append(param_3,"\" ",2);
    }
  }
  if (**(int **)(this + 0x30) != 0) {
    if (param_1 != (__sFILE *)0x0) {
      fprintf((FILE *)param_1,"encoding=\"%s\" ",(char *)(*(int **)(this + 0x30) + 2));
    }
    if (param_3 != (TiXmlString *)0x0) {
      TiXmlString::append(param_3,"encoding=\"",10);
      TiXmlString::append(param_3,(char *)(*(uint **)(this + 0x30) + 2),**(uint **)(this + 0x30));
      TiXmlString::append(param_3,"\" ",2);
    }
  }
  if (**(int **)(this + 0x34) != 0) {
    if (param_1 != (__sFILE *)0x0) {
      fprintf((FILE *)param_1,"standalone=\"%s\" ",(char *)(*(int **)(this + 0x34) + 2));
    }
    if (param_3 != (TiXmlString *)0x0) {
      TiXmlString::append(param_3,"standalone=\"",0xc);
      TiXmlString::append(param_3,(char *)(*(uint **)(this + 0x34) + 2),**(uint **)(this + 0x34));
      TiXmlString::append(param_3,"\" ",2);
    }
  }
  if (param_1 != (__sFILE *)0x0) {
    fwrite(&DAT_002ba9de,1,2,(FILE *)param_1);
  }
  if (param_3 != (TiXmlString *)0x0) {
    TiXmlString::append(param_3,"?>",2);
  }
  return;
}



/* 0x0009db10 TiXmlFOpen */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlFOpen(char const*, char const*) */

void TiXmlFOpen(char *param_1,char *param_2)

{
  fopen(param_1,param_2);
  return;
}



/* 0x0009db40 TiXmlBase::EncodeString */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* TiXmlBase::EncodeString(TiXmlString const&, TiXmlString*) */

void TiXmlBase::EncodeString(TiXmlString *param_1,TiXmlString *param_2)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  byte local_41;
  uint local_40 [8];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xadb4b;
  local_20 = ___stack_chk_guard;
  piVar2 = *(int **)param_1;
  iVar7 = *piVar2;
  iVar8 = 0;
LAB_000adb70:
  do {
    if (iVar7 <= iVar8) {
LAB_000adc4b:
      if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        FUN_000953c0();
      }
      return;
    }
    while( true ) {
      bVar1 = *(byte *)((int)piVar2 + iVar8 + 8);
      if (bVar1 == 0x26) break;
      if (bVar1 == 0x3c) {
        puVar5 = (uint *)PTR_DAT_0034406c;
        pcVar10 = DAT_00344070;
      }
      else if (bVar1 == 0x3e) {
        puVar5 = (uint *)PTR_DAT_00344078;
        pcVar10 = DAT_0034407c;
      }
      else if (bVar1 == 0x22) {
        puVar5 = (uint *)PTR_s__quot__00344084;
        pcVar10 = DAT_00344088;
      }
      else if (bVar1 == 0x27) {
        puVar5 = (uint *)PTR_s__apos__00344090;
        pcVar10 = DAT_00344094;
      }
      else if (bVar1 < 0x20) {
        snprintf((char *)local_40,0x20,"&#x%02X;",(uint)bVar1);
        puVar4 = local_40;
        do {
          puVar5 = puVar4;
          puVar4 = puVar5 + 1;
          uVar3 = *puVar5 + 0xfefefeff & ~*puVar5;
          uVar6 = uVar3 & 0x80808080;
        } while (uVar6 == 0);
        if ((uVar3 & 0x8080) == 0) {
          puVar4 = (uint *)((int)puVar5 + 6);
          uVar6 = uVar6 >> 0x10;
        }
        puVar5 = local_40;
        pcVar10 = (char *)((int)puVar4 +
                          ((-3 - (uint)CARRY1((byte)uVar6,(byte)uVar6)) - (int)local_40));
      }
      else {
        puVar5 = (uint *)&local_41;
        pcVar10 = (char *)0x1;
        local_41 = bVar1;
      }
      iVar8 = iVar8 + 1;
      TiXmlString::append(param_2,(char *)puVar5,(uint)pcVar10);
      piVar2 = *(int **)param_1;
      iVar7 = *piVar2;
      if (iVar7 <= iVar8) goto LAB_000adc4b;
    }
    if (((iVar8 < iVar7 + -2) && (*(char *)((int)piVar2 + iVar8 + 9) == '#')) &&
       (*(char *)((int)piVar2 + iVar8 + 10) == 'x')) {
      if (iVar8 < iVar7 + -1) {
        iVar9 = iVar8;
        do {
          iVar8 = iVar9 + 1;
          TiXmlString::append(param_2,(char *)((int)piVar2 + iVar9 + 8),1);
          piVar2 = *(int **)param_1;
          iVar7 = *piVar2;
          if (*(char *)((int)piVar2 + iVar9 + 9) == ';') break;
          iVar9 = iVar8;
        } while (iVar8 < iVar7 + -1);
      }
      goto LAB_000adb70;
    }
    iVar8 = iVar8 + 1;
    TiXmlString::append(param_2,entity,DAT_00344064);
    piVar2 = *(int **)param_1;
    iVar7 = *piVar2;
  } while( true );
}



/* 0x0009dd70 TiXmlText::Print */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlText::Print(__sFILE*, int) const */

void __thiscall TiXmlText::Print(TiXmlText *this,__sFILE *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0xadd79;
  if (this[0x2c] == (TiXmlText)0x0) {
    local_20[0] = &TiXmlString::nullrep_;
                    /* try { // try from 000ae03c to 000ae053 has its CatchHandler @ 000ae075 */
    TiXmlBase::EncodeString((TiXmlString *)(this + 0x20),(TiXmlString *)local_20);
    fputs((char *)(local_20[0] + 2),(FILE *)param_1);
    if (local_20[0] == &TiXmlString::nullrep_) {
      return;
    }
    if (local_20[0] == (undefined4 *)0x0) {
      return;
    }
    operator_delete__(local_20[0]);
    return;
  }
  fputc(10,(FILE *)param_1);
  if (0 < param_2) {
    uVar1 = param_2 - 1U & 7;
    iVar2 = 1;
    fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
    if (param_2 != 1) {
      if (uVar1 != 0) {
        if (uVar1 != 1) {
          if (uVar1 != 2) {
            if (uVar1 != 3) {
              if (uVar1 != 4) {
                if (uVar1 != 5) {
                  if (uVar1 != 6) {
                    iVar2 = 2;
                    fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
                  }
                  iVar2 = iVar2 + 1;
                  fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
                }
                iVar2 = iVar2 + 1;
                fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
              }
              iVar2 = iVar2 + 1;
              fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
            }
            iVar2 = iVar2 + 1;
            fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
          }
          iVar2 = iVar2 + 1;
          fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
        }
        iVar2 = iVar2 + 1;
        fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
        if (iVar2 == param_2) goto LAB_000adff7;
      }
      do {
        iVar2 = iVar2 + 8;
        fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
        fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
        fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
        fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
        fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
        fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
        fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
        fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
      } while (iVar2 != param_2);
    }
  }
LAB_000adff7:
  fprintf((FILE *)param_1,"<![CDATA[%s]]>\n",(char *)(*(int *)(this + 0x20) + 8));
  return;
}



/* 0x0009e0a0 TiXmlPrinter::Visit */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlPrinter::Visit(TiXmlText const&) */

undefined4 __thiscall TiXmlPrinter::Visit(TiXmlPrinter *this,TiXmlText *param_1)

{
  TiXmlString *this_00;
  size_t sVar1;
  int iVar2;
  uint *local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0xae0a9;
  if (param_1[0x2c] != (TiXmlText)0x0) {
    iVar2 = 0;
    if (0 < *(int *)(this + 4)) {
      do {
        iVar2 = iVar2 + 1;
        TiXmlString::append((TiXmlString *)(this + 0xc),(char *)(*(uint **)(this + 0x10) + 2),
                            **(uint **)(this + 0x10));
      } while (iVar2 < *(int *)(this + 4));
    }
    this_00 = (TiXmlString *)(this + 0xc);
    TiXmlString::append(this_00,"<![CDATA[",9);
    iVar2 = *(int *)(param_1 + 0x20);
    sVar1 = strlen((char *)(iVar2 + 8));
    TiXmlString::append(this_00,(char *)(iVar2 + 8),sVar1);
    TiXmlString::append(this_00,"]]>",3);
    TiXmlString::append(this_00,(char *)(*(uint **)(this + 0x14) + 2),**(uint **)(this + 0x14));
    return 1;
  }
  if (this[8] == (TiXmlPrinter)0x0) {
    iVar2 = 0;
    if (0 < *(int *)(this + 4)) {
      do {
        iVar2 = iVar2 + 1;
        TiXmlString::append((TiXmlString *)(this + 0xc),(char *)(*(uint **)(this + 0x10) + 2),
                            **(uint **)(this + 0x10));
      } while (iVar2 < *(int *)(this + 4));
    }
    local_20[0] = &TiXmlString::nullrep_;
                    /* try { // try from 000ae17c to 000ae1b4 has its CatchHandler @ 000ae291 */
    TiXmlBase::EncodeString((TiXmlString *)(param_1 + 0x20),(TiXmlString *)local_20);
    TiXmlString::append((TiXmlString *)(this + 0xc),(char *)(local_20[0] + 2),*local_20[0]);
    TiXmlString::append((TiXmlString *)(this + 0xc),(char *)(*(uint **)(this + 0x14) + 2),
                        **(uint **)(this + 0x14));
  }
  else {
    local_20[0] = &TiXmlString::nullrep_;
                    /* try { // try from 000ae0e7 to 000ae107 has its CatchHandler @ 000ae26f */
    TiXmlBase::EncodeString((TiXmlString *)(param_1 + 0x20),(TiXmlString *)local_20);
    TiXmlString::append((TiXmlString *)(this + 0xc),(char *)(local_20[0] + 2),*local_20[0]);
  }
  if ((local_20[0] != &TiXmlString::nullrep_) && (local_20[0] != (uint *)0x0)) {
    operator_delete__(local_20[0]);
  }
  return 1;
}



/* 0x0009e2a0 TiXmlNode::TiXmlNode */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* TiXmlNode::TiXmlNode(TiXmlNode::NodeType) */

void __thiscall TiXmlNode::TiXmlNode(TiXmlNode *this,undefined4 param_2)

{
  *(undefined ***)this = &PTR__TiXmlNode_0033c908;
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined4 *)(this + 4) = 0xffffffff;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 **)(this + 0x20) = &TiXmlString::nullrep_;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x14) = param_2;
  return;
}



/* 0x0009e310 TiXmlNode::CopyTo */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlNode::CopyTo(TiXmlNode*) const */

void __thiscall TiXmlNode::CopyTo(TiXmlNode *this,TiXmlNode *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  size_t sVar4;
  
  iVar1 = *(int *)(this + 0x20);
  sVar4 = strlen((char *)(iVar1 + 8));
  TiXmlString::assign((TiXmlString *)(param_1 + 0x20),(char *)(iVar1 + 8),sVar4);
  uVar2 = *(undefined4 *)(this + 4);
  uVar3 = *(undefined4 *)(this + 8);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(this + 0xc);
  *(undefined4 *)(param_1 + 4) = uVar2;
  *(undefined4 *)(param_1 + 8) = uVar3;
  return;
}



/* 0x0009e370 TiXmlNode::Clear */

/* TiXmlNode::Clear() */

void __thiscall TiXmlNode::Clear(TiXmlNode *this)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(this + 0x18);
  if (*(int **)(this + 0x18) != (int *)0x0) {
    while( true ) {
      piVar1 = (int *)piVar2[10];
      (**(code **)(*piVar2 + 4))(piVar2);
      if (piVar1 == (int *)0x0) break;
      piVar2 = piVar1;
    }
  }
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  return;
}



/* 0x0009e3b0 TiXmlNode::RemoveChild */

/* TiXmlNode::RemoveChild(TiXmlNode*) */

undefined4 __thiscall TiXmlNode::RemoveChild(TiXmlNode *this,TiXmlNode *param_1)

{
  TiXmlNode *pTVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == (TiXmlNode *)0x0) {
    return 0;
  }
  pTVar1 = *(TiXmlNode **)(param_1 + 0x10);
  if (pTVar1 != this) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x28);
  iVar3 = *(int *)(param_1 + 0x24);
  if (iVar2 == 0) {
    *(int *)(pTVar1 + 0x1c) = iVar3;
  }
  else {
    *(int *)(iVar2 + 0x24) = iVar3;
    iVar3 = *(int *)(param_1 + 0x24);
  }
  if (iVar3 == 0) {
    *(int *)(pTVar1 + 0x18) = iVar2;
  }
  else {
    *(int *)(iVar3 + 0x28) = iVar2;
  }
  (**(code **)(*(int *)param_1 + 4))(param_1);
  return 1;
}



/* 0x0009e420 TiXmlNode::FirstChild */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlNode::FirstChild(char const*) const */

int __thiscall TiXmlNode::FirstChild(TiXmlNode *this,char *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(this + 0x18);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = strcmp((char *)(*(int *)(iVar1 + 0x20) + 8),param_1);
    if (iVar2 == 0) break;
    iVar1 = *(int *)(iVar1 + 0x28);
  }
  return iVar1;
}



/* 0x0009e480 TiXmlNode::LastChild */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlNode::LastChild(char const*) const */

int __thiscall TiXmlNode::LastChild(TiXmlNode *this,char *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(this + 0x1c);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = strcmp((char *)(*(int *)(iVar1 + 0x20) + 8),param_1);
    if (iVar2 == 0) break;
    iVar1 = *(int *)(iVar1 + 0x24);
  }
  return iVar1;
}



/* 0x0009e4e0 TiXmlNode::IterateChildren */

/* TiXmlNode::IterateChildren(TiXmlNode const*) const */

undefined4 __thiscall TiXmlNode::IterateChildren(TiXmlNode *this,TiXmlNode *param_1)

{
  if (param_1 == (TiXmlNode *)0x0) {
    return *(undefined4 *)(this + 0x18);
  }
  return *(undefined4 *)(param_1 + 0x28);
}



/* 0x0009e500 TiXmlNode::NextSibling */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlNode::NextSibling(char const*) const */

int __thiscall TiXmlNode::NextSibling(TiXmlNode *this,char *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(this + 0x28);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = strcmp((char *)(*(int *)(iVar1 + 0x20) + 8),param_1);
    if (iVar2 == 0) break;
    iVar1 = *(int *)(iVar1 + 0x28);
  }
  return iVar1;
}



/* 0x0009e560 TiXmlNode::IterateChildren */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlNode::IterateChildren(char const*, TiXmlNode const*) const */

void __thiscall TiXmlNode::IterateChildren(TiXmlNode *this,char *param_1,TiXmlNode *param_2)

{
  if (param_2 == (TiXmlNode *)0x0) {
    FirstChild(this,param_1);
    return;
  }
  NextSibling(param_2,param_1);
  return;
}



/* 0x0009e5b0 TiXmlNode::PreviousSibling */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlNode::PreviousSibling(char const*) const */

int __thiscall TiXmlNode::PreviousSibling(TiXmlNode *this,char *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(this + 0x24);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = strcmp((char *)(*(int *)(iVar1 + 0x20) + 8),param_1);
    if (iVar2 == 0) break;
    iVar1 = *(int *)(iVar1 + 0x24);
  }
  return iVar1;
}



/* 0x0009e610 TiXmlNode::FirstChildElement */

/* TiXmlNode::FirstChildElement() const */

undefined4 __thiscall TiXmlNode::FirstChildElement(TiXmlNode *this)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = *(int **)(this + 0x18);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1);
    if (iVar2 != 0) break;
    piVar1 = (int *)piVar1[10];
  }
  uVar3 = (**(code **)(*piVar1 + 0x14))(piVar1);
  return uVar3;
}



/* 0x0009e660 TiXmlNode::FirstChildElement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlNode::FirstChildElement(char const*) const */

undefined4 __thiscall TiXmlNode::FirstChildElement(TiXmlNode *this,char *param_1)

{
  TiXmlNode *this_00;
  int iVar1;
  undefined4 uVar2;
  
  this_00 = (TiXmlNode *)FirstChild(this,param_1);
  while( true ) {
    if (this_00 == (TiXmlNode *)0x0) {
      return 0;
    }
    iVar1 = (**(code **)(*(int *)this_00 + 0x14))(this_00);
    if (iVar1 != 0) break;
    this_00 = (TiXmlNode *)NextSibling(this_00,param_1);
  }
  uVar2 = (**(code **)(*(int *)this_00 + 0x14))(this_00);
  return uVar2;
}



/* 0x0009e6d0 TiXmlNode::NextSiblingElement */

/* TiXmlNode::NextSiblingElement() const */

undefined4 __thiscall TiXmlNode::NextSiblingElement(TiXmlNode *this)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = *(int **)(this + 0x28);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1);
    if (iVar2 != 0) break;
    piVar1 = (int *)piVar1[10];
  }
  uVar3 = (**(code **)(*piVar1 + 0x14))(piVar1);
  return uVar3;
}



/* 0x0009e720 TiXmlNode::NextSiblingElement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlNode::NextSiblingElement(char const*) const */

undefined4 __thiscall TiXmlNode::NextSiblingElement(TiXmlNode *this,char *param_1)

{
  TiXmlNode *this_00;
  int iVar1;
  undefined4 uVar2;
  
  this_00 = (TiXmlNode *)NextSibling(this,param_1);
  while( true ) {
    if (this_00 == (TiXmlNode *)0x0) {
      return 0;
    }
    iVar1 = (**(code **)(*(int *)this_00 + 0x14))(this_00);
    if (iVar1 != 0) break;
    this_00 = (TiXmlNode *)NextSibling(this_00,param_1);
  }
  uVar2 = (**(code **)(*(int *)this_00 + 0x14))(this_00);
  return uVar2;
}



/* 0x0009e790 TiXmlNode::GetDocument */

/* TiXmlNode::GetDocument() const */

undefined4 __thiscall TiXmlNode::GetDocument(TiXmlNode *this)

{
  int iVar1;
  undefined4 uVar2;
  
  while( true ) {
    if (this == (TiXmlNode *)0x0) {
      return 0;
    }
    iVar1 = (**(code **)(*(int *)this + 0x10))(this);
    if (iVar1 != 0) break;
    this = *(TiXmlNode **)(this + 0x10);
  }
  uVar2 = (**(code **)(*(int *)this + 0x10))(this);
  return uVar2;
}



/* 0x0009e7d0 TiXmlNode::LinkEndChild */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlNode::LinkEndChild(TiXmlNode*) */

TiXmlNode * __thiscall TiXmlNode::LinkEndChild(TiXmlNode *this,TiXmlNode *param_1)

{
  int iVar1;
  TiXmlDocument *pTVar2;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    (**(code **)(*(int *)param_1 + 4))(param_1);
    iVar1 = GetDocument(this);
    if (iVar1 != 0) {
      pTVar2 = (TiXmlDocument *)GetDocument(this);
      TiXmlDocument::SetError(pTVar2,0xf,0,0,0);
    }
    return (TiXmlNode *)0x0;
  }
  iVar1 = *(int *)(this + 0x1c);
  *(TiXmlNode **)(param_1 + 0x10) = this;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(int *)(param_1 + 0x24) = iVar1;
  if (iVar1 == 0) {
    *(TiXmlNode **)(this + 0x18) = param_1;
  }
  else {
    *(TiXmlNode **)(iVar1 + 0x28) = param_1;
  }
  *(TiXmlNode **)(this + 0x1c) = param_1;
  return param_1;
}



/* 0x0009e880 TiXmlNode::InsertEndChild */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlNode::InsertEndChild(TiXmlNode const&) */

undefined4 __thiscall TiXmlNode::InsertEndChild(TiXmlNode *this,TiXmlNode *param_1)

{
  int iVar1;
  TiXmlDocument *pTVar2;
  TiXmlNode *pTVar3;
  undefined4 uVar4;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar1 = GetDocument(this);
    if (iVar1 != 0) {
      pTVar2 = (TiXmlDocument *)GetDocument(this);
      TiXmlDocument::SetError(pTVar2,0xf,0,0,0);
    }
  }
  else {
    pTVar3 = (TiXmlNode *)(**(code **)(*(int *)param_1 + 0x40))(param_1);
    if (pTVar3 != (TiXmlNode *)0x0) {
      uVar4 = LinkEndChild(this,pTVar3);
      return uVar4;
    }
  }
  return 0;
}



/* 0x0009e910 TiXmlNode::InsertBeforeChild */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlNode::InsertBeforeChild(TiXmlNode*, TiXmlNode const&) */

int __thiscall TiXmlNode::InsertBeforeChild(TiXmlNode *this,TiXmlNode *param_1,TiXmlNode *param_2)

{
  TiXmlNode *this_00;
  undefined4 uVar1;
  int iVar2;
  TiXmlDocument *pTVar3;
  
  if ((param_1 != (TiXmlNode *)0x0) && (this_00 = *(TiXmlNode **)(param_1 + 0x10), this_00 == this))
  {
    if (*(int *)(param_2 + 0x14) == 0) {
      iVar2 = GetDocument(this_00);
      if (iVar2 != 0) {
        pTVar3 = (TiXmlDocument *)GetDocument(this_00);
        TiXmlDocument::SetError(pTVar3,0xf,0,0,0);
      }
    }
    else {
      iVar2 = (**(code **)(*(int *)param_2 + 0x40))(param_2);
      if (iVar2 != 0) {
        uVar1 = *(undefined4 *)(param_1 + 0x24);
        *(TiXmlNode **)(iVar2 + 0x10) = this_00;
        *(TiXmlNode **)(iVar2 + 0x28) = param_1;
        *(undefined4 *)(iVar2 + 0x24) = uVar1;
        if (*(int *)(param_1 + 0x24) == 0) {
          *(int *)(this_00 + 0x18) = iVar2;
        }
        else {
          *(int *)(*(int *)(param_1 + 0x24) + 0x28) = iVar2;
        }
        *(int *)(param_1 + 0x24) = iVar2;
        return iVar2;
      }
    }
  }
  return 0;
}



/* 0x0009e9c0 TiXmlNode::InsertAfterChild */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlNode::InsertAfterChild(TiXmlNode*, TiXmlNode const&) */

int __thiscall TiXmlNode::InsertAfterChild(TiXmlNode *this,TiXmlNode *param_1,TiXmlNode *param_2)

{
  TiXmlNode *this_00;
  undefined4 uVar1;
  int iVar2;
  TiXmlDocument *pTVar3;
  
  if ((param_1 != (TiXmlNode *)0x0) && (this_00 = *(TiXmlNode **)(param_1 + 0x10), this_00 == this))
  {
    if (*(int *)(param_2 + 0x14) == 0) {
      iVar2 = GetDocument(this_00);
      if (iVar2 != 0) {
        pTVar3 = (TiXmlDocument *)GetDocument(this_00);
        TiXmlDocument::SetError(pTVar3,0xf,0,0,0);
      }
    }
    else {
      iVar2 = (**(code **)(*(int *)param_2 + 0x40))(param_2);
      if (iVar2 != 0) {
        uVar1 = *(undefined4 *)(param_1 + 0x28);
        *(TiXmlNode **)(iVar2 + 0x10) = this_00;
        *(TiXmlNode **)(iVar2 + 0x24) = param_1;
        *(undefined4 *)(iVar2 + 0x28) = uVar1;
        if (*(int *)(param_1 + 0x28) == 0) {
          *(int *)(this_00 + 0x1c) = iVar2;
        }
        else {
          *(int *)(*(int *)(param_1 + 0x28) + 0x24) = iVar2;
        }
        *(int *)(param_1 + 0x28) = iVar2;
        return iVar2;
      }
    }
  }
  return 0;
}



/* 0x0009ea70 TiXmlNode::ReplaceChild */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlNode::ReplaceChild(TiXmlNode*, TiXmlNode const&) */

int __thiscall TiXmlNode::ReplaceChild(TiXmlNode *this,TiXmlNode *param_1,TiXmlNode *param_2)

{
  TiXmlNode *this_00;
  undefined4 uVar1;
  int iVar2;
  TiXmlDocument *pTVar3;
  
  if ((param_1 != (TiXmlNode *)0x0) && (this_00 = *(TiXmlNode **)(param_1 + 0x10), this_00 == this))
  {
    iVar2 = (**(code **)(*(int *)param_2 + 0x10))(param_2);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*(int *)param_2 + 0x40))(param_2);
      if (iVar2 != 0) {
        uVar1 = *(undefined4 *)(param_1 + 0x24);
        *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(param_1 + 0x28);
        *(undefined4 *)(iVar2 + 0x24) = uVar1;
        if (*(int *)(param_1 + 0x28) == 0) {
          *(int *)(this_00 + 0x1c) = iVar2;
        }
        else {
          *(int *)(*(int *)(param_1 + 0x28) + 0x24) = iVar2;
        }
        if (*(int *)(param_1 + 0x24) == 0) {
          *(int *)(this_00 + 0x18) = iVar2;
        }
        else {
          *(int *)(*(int *)(param_1 + 0x24) + 0x28) = iVar2;
        }
        (**(code **)(*(int *)param_1 + 4))(param_1);
        *(TiXmlNode **)(iVar2 + 0x10) = this_00;
        return iVar2;
      }
    }
    else {
      pTVar3 = (TiXmlDocument *)GetDocument(this_00);
      if (pTVar3 != (TiXmlDocument *)0x0) {
        TiXmlDocument::SetError(pTVar3,0xf,0,0,0);
      }
    }
  }
  return 0;
}



/* 0x0009eb40 TiXmlElement::GetText */

/* TiXmlElement::GetText() const */

int __thiscall TiXmlElement::GetText(TiXmlElement *this)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(this + 0x18);
  if ((piVar1 == (int *)0x0) || (iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1), iVar2 == 0)) {
    return 0;
  }
  return *(int *)(iVar2 + 0x20) + 8;
}



/* 0x0009eb70 TiXmlDocument::TiXmlDocument */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlDocument::TiXmlDocument() */

void __thiscall TiXmlDocument::TiXmlDocument(TiXmlDocument *this)

{
  TiXmlNode::TiXmlNode((TiXmlNode *)this,0);
  *(undefined4 *)(this + 0x40) = 0xffffffff;
  *(undefined4 *)(this + 0x3c) = 0xffffffff;
  *(undefined4 **)(this + 0x34) = &TiXmlString::nullrep_;
  *(undefined4 *)(this + 0x38) = 4;
  this[0x44] = (TiXmlDocument)0x0;
  this[0x2c] = (TiXmlDocument)0x0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined ***)this = &PTR__TiXmlDocument_0033cba8;
                    /* try { // try from 000aebe6 to 000aebea has its CatchHandler @ 000aec01 */
  TiXmlString::assign((TiXmlString *)(this + 0x34),"",0);
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  return;
}



/* 0x0009ec30 TiXmlDocument::TiXmlDocument */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlDocument::TiXmlDocument(char const*) */

void __thiscall TiXmlDocument::TiXmlDocument(TiXmlDocument *this,char *param_1)

{
  size_t sVar1;
  
  TiXmlNode::TiXmlNode((TiXmlNode *)this,0);
  *(undefined4 *)(this + 0x40) = 0xffffffff;
  *(undefined4 *)(this + 0x3c) = 0xffffffff;
  *(undefined4 **)(this + 0x34) = &TiXmlString::nullrep_;
  *(undefined4 *)(this + 0x38) = 4;
  this[0x44] = (TiXmlDocument)0x0;
  *(undefined ***)this = &PTR__TiXmlDocument_0033cba8;
  sVar1 = strlen(param_1);
                    /* try { // try from 000aec9d to 000aecc9 has its CatchHandler @ 000aece0 */
  TiXmlString::assign((TiXmlString *)(this + 0x20),param_1,sVar1);
  this[0x2c] = (TiXmlDocument)0x0;
  *(undefined4 *)(this + 0x30) = 0;
  TiXmlString::assign((TiXmlString *)(this + 0x34),"",0);
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  return;
}



/* 0x0009ed10 TiXmlDocument::LoadFile */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlDocument::LoadFile(__sFILE*, TiXmlEncoding) */

byte __thiscall TiXmlDocument::LoadFile(TiXmlDocument *this,FILE *param_1,undefined4 param_3)

{
  char *pcVar1;
  char cVar2;
  size_t __size;
  char *__ptr;
  size_t sVar3;
  char *pcVar4;
  
  if (param_1 != (FILE *)0x0) {
    TiXmlNode::Clear((TiXmlNode *)this);
    *(undefined4 *)(this + 8) = 0xffffffff;
    *(undefined4 *)(this + 4) = 0xffffffff;
    fseek(param_1,0,2);
    __size = ftell(param_1);
    fseek(param_1,0,0);
    if ((int)__size < 1) {
      SetError(this,0xc,0,0,0);
      return 0;
    }
    __ptr = operator_new__(__size + 1);
    *__ptr = '\0';
    sVar3 = fread(__ptr,__size,1,param_1);
    if (sVar3 == 1) {
      __ptr[__size] = '\0';
      cVar2 = *__ptr;
      pcVar4 = __ptr;
      pcVar1 = __ptr;
LAB_000aee1d:
      do {
        if (cVar2 == '\0') {
          *pcVar1 = '\0';
          (**(code **)(*(int *)this + 0xc))(this,__ptr,0,param_3);
          operator_delete__(__ptr);
          return (byte)this[0x2c] ^ 1;
        }
        if (cVar2 == '\r') {
          *pcVar1 = '\n';
          cVar2 = pcVar4[1];
          if (cVar2 == '\n') {
            cVar2 = pcVar4[2];
            pcVar4 = pcVar4 + 2;
            pcVar1 = pcVar1 + 1;
            goto LAB_000aee1d;
          }
        }
        else {
          *pcVar1 = cVar2;
          cVar2 = pcVar4[1];
        }
        pcVar4 = pcVar4 + 1;
        pcVar1 = pcVar1 + 1;
      } while( true );
    }
    operator_delete__(__ptr);
  }
  SetError(this,2,0,0,0);
  return 0;
}



/* 0x0009eec0 TiXmlDocument::LoadFile */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlDocument::LoadFile(char const*, TiXmlEncoding) */

undefined4 __thiscall TiXmlDocument::LoadFile(TiXmlDocument *this,char *param_1,undefined4 param_3)

{
  size_t __n;
  FILE *__stream;
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  
  __n = strlen(param_1);
  if (__n == 0) {
    puVar2 = &TiXmlString::nullrep_;
    __n = TiXmlString::nullrep_;
  }
  else {
    uVar4 = __n + 0xf >> 2;
    uVar3 = 0xffffffff;
    if (uVar4 < 0x1fc00001) {
      uVar3 = uVar4 * 4;
    }
    puVar2 = operator_new__(uVar3);
    *puVar2 = __n;
    *(undefined1 *)((int)puVar2 + __n + 8) = 0;
    puVar2[1] = __n;
  }
  memcpy(puVar2 + 2,param_1,__n);
                    /* try { // try from 000aef1c to 000aef5c has its CatchHandler @ 000aefe7 */
  TiXmlString::assign((TiXmlString *)(this + 0x20),(char *)(puVar2 + 2),*puVar2);
  __stream = (FILE *)TiXmlFOpen((char *)(*(int *)(this + 0x20) + 8),"rb");
  if (__stream == (FILE *)0x0) {
                    /* try { // try from 000aefdb to 000aefdf has its CatchHandler @ 000aefe7 */
    SetError(this,2,0,0,0);
    uVar1 = 0;
  }
  else {
    uVar1 = LoadFile(this,__stream,param_3);
    fclose(__stream);
  }
  if (puVar2 != &TiXmlString::nullrep_) {
    operator_delete__(puVar2);
  }
  return uVar1;
}



/* 0x0009f010 TiXmlDocument::LoadFile */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlDocument::LoadFile(TiXmlEncoding) */

void __thiscall TiXmlDocument::LoadFile(TiXmlDocument *this,undefined4 param_2)

{
  LoadFile(this,*(int *)(this + 0x20) + 8,param_2);
  return;
}



/* 0x0009f050 TiXmlDocument::SaveFile */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlDocument::SaveFile(__sFILE*) const */

ushort __thiscall TiXmlDocument::SaveFile(TiXmlDocument *this,__sFILE *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0xaf058;
  if (this[0x44] != (TiXmlDocument)0x0) {
    fputc(0xef,(FILE *)param_1);
    fputc(0xbb,(FILE *)param_1);
    fputc(0xbf,(FILE *)param_1);
  }
  (**(code **)(*(int *)this + 8))(this,param_1,0,uVar1);
  return (*(ushort *)(param_1 + 0xc) >> 6 ^ 1) & 1;
}



/* 0x0009f0d0 TiXmlDocument::SaveFile */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlDocument::SaveFile(char const*) const */

undefined4 __thiscall TiXmlDocument::SaveFile(TiXmlDocument *this,char *param_1)

{
  FILE *__stream;
  undefined4 uVar1;
  
  __stream = (FILE *)TiXmlFOpen(param_1,"w");
  uVar1 = 0;
  if (__stream != (FILE *)0x0) {
    uVar1 = SaveFile(this,(__sFILE *)__stream);
    fclose(__stream);
  }
  return uVar1;
}



/* 0x0009f130 TiXmlDocument::SaveFile */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlDocument::SaveFile() const */

void __thiscall TiXmlDocument::SaveFile(TiXmlDocument *this)

{
  SaveFile(this,(char *)(*(int *)(this + 0x20) + 8));
  return;
}



/* 0x0009f160 TiXmlDocument::CopyTo */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlDocument::CopyTo(TiXmlDocument*) const */

void __thiscall TiXmlDocument::CopyTo(TiXmlDocument *this,TiXmlDocument *param_1)

{
  TiXmlDocument TVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  TiXmlNode *pTVar6;
  uint uVar7;
  undefined4 uVar8;
  
  uVar8 = 0xaf168;
  TiXmlNode::CopyTo((TiXmlNode *)this,(TiXmlNode *)param_1);
  puVar2 = *(uint **)(this + 0x34);
  uVar3 = *(undefined4 *)(this + 0x30);
  param_1[0x2c] = this[0x2c];
  uVar7 = *puVar2;
  pTVar6 = (TiXmlNode *)(puVar2 + 2);
  *(undefined4 *)(param_1 + 0x30) = uVar3;
  TiXmlString::assign((TiXmlString *)(param_1 + 0x34),(char *)pTVar6,uVar7);
  uVar3 = *(undefined4 *)(this + 0x3c);
  uVar4 = *(undefined4 *)(this + 0x40);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(this + 0x38);
  TVar1 = this[0x44];
  piVar5 = *(int **)(this + 0x18);
  *(undefined4 *)(param_1 + 0x3c) = uVar3;
  *(undefined4 *)(param_1 + 0x40) = uVar4;
  param_1[0x44] = TVar1;
  for (; piVar5 != (int *)0x0; piVar5 = (int *)piVar5[10]) {
    pTVar6 = (TiXmlNode *)(**(code **)(*piVar5 + 0x40))(piVar5,pTVar6,uVar7,uVar8);
    TiXmlNode::LinkEndChild((TiXmlNode *)param_1,pTVar6);
  }
  return;
}



/* 0x0009f200 TiXmlDocument::TiXmlDocument */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlDocument::TiXmlDocument(TiXmlDocument const&) */

void __thiscall TiXmlDocument::TiXmlDocument(TiXmlDocument *this,TiXmlDocument *param_1)

{
  TiXmlNode::TiXmlNode((TiXmlNode *)this,0);
  *(undefined4 *)(this + 0x40) = 0xffffffff;
  *(undefined4 **)(this + 0x34) = &TiXmlString::nullrep_;
  *(undefined4 *)(this + 0x3c) = 0xffffffff;
  *(undefined ***)this = &PTR__TiXmlDocument_0033cba8;
                    /* try { // try from 000af253 to 000af257 has its CatchHandler @ 000af260 */
  CopyTo(param_1,this);
  return;
}



/* 0x0009f290 TiXmlDocument::operator= */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlDocument::TEMPNAMEPLACEHOLDERVALUE(TiXmlDocument const&) */

void __thiscall TiXmlDocument::operator=(TiXmlDocument *this,TiXmlDocument *param_1)

{
  TiXmlNode::Clear((TiXmlNode *)this);
  CopyTo(param_1,this);
  return;
}



/* 0x0009f2d0 TiXmlDocument::Clone */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlDocument::Clone() const */

TiXmlDocument * __thiscall TiXmlDocument::Clone(TiXmlDocument *this)

{
  TiXmlDocument *this_00;
  
  this_00 = operator_new(0x48);
                    /* try { // try from 000af2f3 to 000af2f7 has its CatchHandler @ 000af316 */
  TiXmlDocument(this_00);
  if (this_00 != (TiXmlDocument *)0x0) {
    CopyTo(this,this_00);
  }
  return this_00;
}



/* 0x0009f330 TiXmlAttribute::Next */

/* TiXmlAttribute::Next() const */

int __thiscall TiXmlAttribute::Next(TiXmlAttribute *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x20);
  if ((**(int **)(iVar1 + 0x18) == 0) && (**(int **)(iVar1 + 0x14) == 0)) {
    iVar1 = 0;
  }
  return iVar1;
}



/* 0x0009f350 TiXmlElement::Print */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlElement::Print(__sFILE*, int) const */

void __thiscall TiXmlElement::Print(TiXmlElement *this,__sFILE *param_1,int param_2)

{
  TiXmlAttribute *this_00;
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  if (0 < param_2) {
    uVar1 = param_2 - 1U & 7;
    fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
    iVar2 = 1;
    if (param_2 != 1) {
      if (uVar1 != 0) {
        if (uVar1 != 1) {
          if (uVar1 != 2) {
            if (uVar1 != 3) {
              if (uVar1 != 4) {
                if (uVar1 != 5) {
                  if (uVar1 != 6) {
                    fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
                    iVar2 = 2;
                  }
                  fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
                  iVar2 = iVar2 + 1;
                }
                fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
                iVar2 = iVar2 + 1;
              }
              fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
              iVar2 = iVar2 + 1;
            }
            fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
            iVar2 = iVar2 + 1;
          }
          fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
          iVar2 = iVar2 + 1;
        }
        fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
        iVar2 = iVar2 + 1;
        if (iVar2 == param_2) goto LAB_000af5e8;
      }
      do {
        fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
        fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
        fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
        fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
        fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
        fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
        fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
        fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
        iVar2 = iVar2 + 8;
      } while (iVar2 != param_2);
    }
  }
LAB_000af5e8:
  fprintf((FILE *)param_1,"<%s",*(int *)(this + 0x20) + 8);
  this_00 = *(TiXmlAttribute **)(this + 0x4c);
  if (this_00 != (TiXmlAttribute *)(this + 0x2c)) {
    for (; this_00 != (TiXmlAttribute *)0x0;
        this_00 = (TiXmlAttribute *)TiXmlAttribute::Next(this_00)) {
      fputc(0x20,(FILE *)param_1);
      (**(code **)(*(int *)this_00 + 8))(this_00,param_1,param_2);
    }
  }
  piVar3 = *(int **)(this + 0x18);
  if (piVar3 == (int *)0x0) {
    fwrite(&DAT_002baa0e,1,3,(FILE *)param_1);
    return;
  }
  if ((piVar3 == *(int **)(this + 0x1c)) &&
     (iVar2 = (**(code **)(*piVar3 + 0x38))(piVar3), iVar2 != 0)) {
    fputc(0x3e,(FILE *)param_1);
    (**(code **)(**(int **)(this + 0x18) + 8))(*(int **)(this + 0x18),param_1,param_2 + 1);
  }
  else {
    fputc(0x3e,(FILE *)param_1);
    piVar3 = *(int **)(this + 0x18);
    if (piVar3 != (int *)0x0) {
      do {
        iVar2 = (**(code **)(*piVar3 + 0x38))(piVar3);
        if (iVar2 == 0) {
          fputc(10,(FILE *)param_1);
        }
        (**(code **)(*piVar3 + 8))(piVar3,param_1,param_2 + 1);
        piVar3 = (int *)piVar3[10];
      } while (piVar3 != (int *)0x0);
    }
    fputc(10,(FILE *)param_1);
    if (0 < param_2) {
      uVar1 = param_2 - 1U & 7;
      fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
      iVar2 = 1;
      if (param_2 != 1) {
        if (uVar1 != 0) {
          if (uVar1 != 1) {
            if (uVar1 != 2) {
              if (uVar1 != 3) {
                if (uVar1 != 4) {
                  if (uVar1 != 5) {
                    if (uVar1 != 6) {
                      fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
                      iVar2 = 2;
                    }
                    fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
                    iVar2 = iVar2 + 1;
                  }
                  fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
                  iVar2 = iVar2 + 1;
                }
                fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
                iVar2 = iVar2 + 1;
              }
              fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
              iVar2 = iVar2 + 1;
            }
            fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
            iVar2 = iVar2 + 1;
          }
          fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
          iVar2 = iVar2 + 1;
          if (iVar2 == param_2) goto LAB_000af94d;
        }
        do {
          fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
          fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
          fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
          fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
          fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
          fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
          fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
          fwrite(&DAT_002ba96a,1,4,(FILE *)param_1);
          iVar2 = iVar2 + 8;
        } while (iVar2 != param_2);
      }
    }
  }
LAB_000af94d:
  fprintf((FILE *)param_1,"</%s>",(char *)(*(int *)(this + 0x20) + 8));
  return;
}



/* 0x0009fa00 TiXmlAttribute::Previous */

/* TiXmlAttribute::Previous() const */

int __thiscall TiXmlAttribute::Previous(TiXmlAttribute *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x1c);
  if ((**(int **)(iVar1 + 0x18) == 0) && (**(int **)(iVar1 + 0x14) == 0)) {
    iVar1 = 0;
  }
  return iVar1;
}



/* 0x0009fa20 TiXmlAttribute::Print */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlAttribute::Print(__sFILE*, int, TiXmlString*) const */

void __thiscall
TiXmlAttribute::Print(TiXmlAttribute *this,__sFILE *param_1,int param_2,TiXmlString *param_3)

{
  char *pcVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint *local_24;
  uint *local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0xafa29;
  local_24 = &TiXmlString::nullrep_;
  local_20[0] = local_24;
                    /* try { // try from 000afa5b to 000afbfa has its CatchHandler @ 000afc3b */
  TiXmlBase::EncodeString((TiXmlString *)(this + 0x14),(TiXmlString *)&local_24);
  TiXmlBase::EncodeString((TiXmlString *)(this + 0x18),(TiXmlString *)local_20);
  piVar2 = *(int **)(this + 0x18);
  if (*piVar2 != 0) {
    if ((char)piVar2[2] != '\0') {
      if ((char)piVar2[2] == '\"') {
        iVar4 = 0;
      }
      else {
        piVar3 = piVar2 + 2;
        do {
          pcVar1 = (char *)((int)piVar3 + 1);
          piVar3 = (int *)((int)piVar3 + 1);
          if (*pcVar1 == '\0') goto LAB_000afa81;
        } while (*pcVar1 != '\"');
        iVar4 = (int)piVar3 - (int)(piVar2 + 2);
      }
      if (iVar4 != -1) {
        if (param_1 != (__sFILE *)0x0) {
          fprintf((FILE *)param_1,"%s=\'%s\'",(char *)(local_24 + 2),(char *)(local_20[0] + 2));
        }
        if (param_3 != (TiXmlString *)0x0) {
          TiXmlString::append(param_3,(char *)(local_24 + 2),*local_24);
          TiXmlString::append(param_3,"=\'",2);
          TiXmlString::append(param_3,(char *)(local_20[0] + 2),*local_20[0]);
          TiXmlString::append(param_3,"\'",1);
        }
        goto LAB_000afbfb;
      }
    }
  }
LAB_000afa81:
  if (param_1 != (__sFILE *)0x0) {
    fprintf((FILE *)param_1,"%s=\"%s\"",(char *)(local_24 + 2),(char *)(local_20[0] + 2));
  }
  if (param_3 != (TiXmlString *)0x0) {
    TiXmlString::append(param_3,(char *)(local_24 + 2),*local_24);
    TiXmlString::append(param_3,"=\"",2);
    TiXmlString::append(param_3,(char *)(local_20[0] + 2),*local_20[0]);
    TiXmlString::append(param_3,"\"",1);
  }
LAB_000afbfb:
  if ((local_20[0] != &TiXmlString::nullrep_) && (local_20[0] != (uint *)0x0)) {
    operator_delete__(local_20[0]);
  }
  if ((local_24 != &TiXmlString::nullrep_) && (local_24 != (uint *)0x0)) {
    operator_delete__(local_24);
  }
  return;
}



/* 0x0009fc80 TiXmlPrinter::VisitEnter */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlPrinter::VisitEnter(TiXmlElement const&, TiXmlAttribute const*) */

undefined4 __thiscall
TiXmlPrinter::VisitEnter(TiXmlPrinter *this,TiXmlElement *param_1,TiXmlAttribute *param_2)

{
  TiXmlString *this_00;
  int *piVar1;
  size_t sVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(this + 4)) {
    do {
      iVar3 = iVar3 + 1;
      TiXmlString::append((TiXmlString *)(this + 0xc),(char *)(*(uint **)(this + 0x10) + 2),
                          **(uint **)(this + 0x10));
    } while (iVar3 < *(int *)(this + 4));
  }
  this_00 = (TiXmlString *)(this + 0xc);
  TiXmlString::append(this_00,"<",1);
  iVar3 = *(int *)(param_1 + 0x20);
  sVar2 = strlen((char *)(iVar3 + 8));
  TiXmlString::append(this_00,(char *)(iVar3 + 8),sVar2);
  if (param_2 != (TiXmlAttribute *)0x0) {
    do {
      TiXmlString::append(this_00," ",1);
      TiXmlAttribute::Print(param_2,(__sFILE *)0x0,0,this_00);
      param_2 = (TiXmlAttribute *)TiXmlAttribute::Next(param_2);
    } while (param_2 != (TiXmlAttribute *)0x0);
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    TiXmlString::append(this_00," />",3);
  }
  else {
    TiXmlString::append(this_00,">",1);
    iVar3 = (**(code **)(**(int **)(param_1 + 0x18) + 0x20))(*(int **)(param_1 + 0x18));
    if (((iVar3 != 0) && (piVar1 = *(int **)(param_1 + 0x1c), piVar1 == *(int **)(param_1 + 0x18)))
       && (iVar3 = (**(code **)(*piVar1 + 0x20))(piVar1), *(char *)(iVar3 + 0x2c) == '\0')) {
      this[8] = (TiXmlPrinter)0x1;
      goto LAB_000afdd2;
    }
  }
  TiXmlString::append(this_00,(char *)(*(uint **)(this + 0x14) + 2),**(uint **)(this + 0x14));
LAB_000afdd2:
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return 1;
}



/* 0x0009fe20 TiXmlAttribute::QueryIntValue */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlAttribute::QueryIntValue(int*) const */

char __thiscall TiXmlAttribute::QueryIntValue(TiXmlAttribute *this,int *param_1)

{
  int iVar1;
  
  iVar1 = sscanf((char *)(*(int *)(this + 0x18) + 8),"%d",param_1);
  return (iVar1 != 1) * '\x02';
}



/* 0x0009fe70 TiXmlAttribute::QueryDoubleValue */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlAttribute::QueryDoubleValue(double*) const */

char __thiscall TiXmlAttribute::QueryDoubleValue(TiXmlAttribute *this,double *param_1)

{
  int iVar1;
  
  iVar1 = sscanf((char *)(*(int *)(this + 0x18) + 8),"%lf",param_1);
  return (iVar1 != 1) * '\x02';
}



/* 0x0009fec0 TiXmlAttribute::SetIntValue */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* TiXmlAttribute::SetIntValue(int) */

void __thiscall TiXmlAttribute::SetIntValue(TiXmlAttribute *this,int param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint local_60 [16];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xafec9;
  local_20 = ___stack_chk_guard;
  snprintf((char *)local_60,0x40,"%d",param_1);
  puVar4 = local_60;
  do {
    puVar3 = puVar4;
    uVar1 = *puVar3 + 0xfefefeff & ~*puVar3;
    uVar2 = uVar1 & 0x80808080;
    puVar4 = puVar3 + 1;
  } while (uVar2 == 0);
  if ((uVar1 & 0x8080) == 0) {
    puVar4 = (uint *)((int)puVar3 + 6);
    uVar2 = uVar2 >> 0x10;
  }
  TiXmlString::assign((TiXmlString *)(this + 0x18),(char *)local_60,
                      (uint)((int)puVar4 +
                            ((-3 - (uint)CARRY1((byte)uVar2,(byte)uVar2)) - (int)local_60)));
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return;
}



/* 0x0009ff80 TiXmlAttribute::SetDoubleValue */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* TiXmlAttribute::SetDoubleValue(double) */

void __thiscall TiXmlAttribute::SetDoubleValue(TiXmlAttribute *this,double param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint local_120 [64];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xaff89;
  local_20 = ___stack_chk_guard;
  snprintf((char *)local_120,0x100,"%g",param_1);
  puVar4 = local_120;
  do {
    puVar3 = puVar4;
    uVar1 = *puVar3 + 0xfefefeff & ~*puVar3;
    uVar2 = uVar1 & 0x80808080;
    puVar4 = puVar3 + 1;
  } while (uVar2 == 0);
  if ((uVar1 & 0x8080) == 0) {
    puVar4 = (uint *)((int)puVar3 + 6);
    uVar2 = uVar2 >> 0x10;
  }
  TiXmlString::assign((TiXmlString *)(this + 0x18),(char *)local_120,
                      (uint)((int)puVar4 +
                            ((-3 - (uint)CARRY1((byte)uVar2,(byte)uVar2)) - (int)local_120)));
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return;
}



/* 0x000a0050 TiXmlAttribute::IntValue */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlAttribute::IntValue() const */

void __thiscall TiXmlAttribute::IntValue(TiXmlAttribute *this)

{
  atoi((char *)(*(int *)(this + 0x18) + 8));
  return;
}



/* 0x000a0080 TiXmlAttribute::DoubleValue */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlAttribute::DoubleValue() const */

longdouble __thiscall TiXmlAttribute::DoubleValue(TiXmlAttribute *this)

{
  double dVar1;
  
  dVar1 = strtod((char *)(*(int *)(this + 0x18) + 8),(char **)0x0);
  return (longdouble)dVar1;
}



/* 0x000a00b0 TiXmlComment::CopyTo */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlComment::CopyTo(TiXmlComment*) const */

void __thiscall TiXmlComment::CopyTo(TiXmlComment *this,TiXmlComment *param_1)

{
  TiXmlNode::CopyTo((TiXmlNode *)this,(TiXmlNode *)param_1);
  return;
}



/* 0x000a00e0 TiXmlComment::TiXmlComment */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlComment::TiXmlComment(TiXmlComment const&) */

void __thiscall TiXmlComment::TiXmlComment(TiXmlComment *this,TiXmlComment *param_1)

{
  TiXmlNode::TiXmlNode((TiXmlNode *)this,2);
  *(undefined ***)this = &PTR__TiXmlComment_0033c9c8;
                    /* try { // try from 000b011c to 000b0120 has its CatchHandler @ 000b0129 */
  CopyTo(param_1,this);
  return;
}



/* 0x000a0140 TiXmlComment::operator= */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlComment::TEMPNAMEPLACEHOLDERVALUE(TiXmlComment const&) */

void __thiscall TiXmlComment::operator=(TiXmlComment *this,TiXmlComment *param_1)

{
  TiXmlNode::Clear((TiXmlNode *)this);
  CopyTo(param_1,this);
  return;
}



/* 0x000a0180 TiXmlComment::Clone */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlComment::Clone() const */

TiXmlNode * __thiscall TiXmlComment::Clone(TiXmlComment *this)

{
  TiXmlNode *pTVar1;
  
  pTVar1 = operator_new(0x2c);
                    /* try { // try from 000b01ab to 000b01af has its CatchHandler @ 000b01d5 */
  TiXmlNode::TiXmlNode(pTVar1,2);
  *(undefined ***)pTVar1 = &PTR__TiXmlComment_0033c9c8;
  CopyTo(this,(TiXmlComment *)pTVar1);
  return pTVar1;
}



/* 0x000a01f0 TiXmlText::CopyTo */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlText::CopyTo(TiXmlText*) const */

void __thiscall TiXmlText::CopyTo(TiXmlText *this,TiXmlText *param_1)

{
  TiXmlNode::CopyTo((TiXmlNode *)this,(TiXmlNode *)param_1);
  param_1[0x2c] = this[0x2c];
  return;
}



/* 0x000a0230 TiXmlText::Clone */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlText::Clone() const */

TiXmlNode * __thiscall TiXmlText::Clone(TiXmlText *this)

{
  TiXmlNode *pTVar1;
  
  pTVar1 = operator_new(0x30);
                    /* try { // try from 000b025b to 000b025f has its CatchHandler @ 000b02a6 */
  TiXmlNode::TiXmlNode(pTVar1,4);
  *(undefined ***)pTVar1 = &PTR__TiXmlText_0033ca28;
                    /* try { // try from 000b0283 to 000b0287 has its CatchHandler @ 000b02b8 */
  TiXmlString::assign((TiXmlString *)(pTVar1 + 0x20),"",0);
  pTVar1[0x2c] = (TiXmlNode)0x0;
  CopyTo(this,(TiXmlText *)pTVar1);
  return pTVar1;
}



/* 0x000a02d0 TiXmlDeclaration::TiXmlDeclaration */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlDeclaration::TiXmlDeclaration(char const*, char const*, char const*) */

void __thiscall
TiXmlDeclaration::TiXmlDeclaration(TiXmlDeclaration *this,char *param_1,char *param_2,char *param_3)

{
  size_t sVar1;
  
  TiXmlNode::TiXmlNode((TiXmlNode *)this,5);
  *(undefined4 **)(this + 0x2c) = &TiXmlString::nullrep_;
  *(undefined4 **)(this + 0x30) = &TiXmlString::nullrep_;
  *(undefined4 **)(this + 0x34) = &TiXmlString::nullrep_;
  *(undefined ***)this = &PTR__TiXmlDeclaration_0033ca88;
  sVar1 = strlen(param_1);
                    /* try { // try from 000b032f to 000b0371 has its CatchHandler @ 000b037b */
  TiXmlString::assign((TiXmlString *)(this + 0x2c),param_1,sVar1);
  sVar1 = strlen(param_2);
  TiXmlString::assign((TiXmlString *)(this + 0x30),param_2,sVar1);
  sVar1 = strlen(param_3);
  TiXmlString::assign((TiXmlString *)(this + 0x34),param_3,sVar1);
  return;
}



/* 0x000a03e0 TiXmlDeclaration::CopyTo */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlDeclaration::CopyTo(TiXmlDeclaration*) const */

void __thiscall TiXmlDeclaration::CopyTo(TiXmlDeclaration *this,TiXmlDeclaration *param_1)

{
  TiXmlNode::CopyTo((TiXmlNode *)this,(TiXmlNode *)param_1);
  TiXmlString::assign((TiXmlString *)(param_1 + 0x2c),(char *)(*(uint **)(this + 0x2c) + 2),
                      **(uint **)(this + 0x2c));
  TiXmlString::assign((TiXmlString *)(param_1 + 0x30),(char *)(*(uint **)(this + 0x30) + 2),
                      **(uint **)(this + 0x30));
  TiXmlString::assign((TiXmlString *)(param_1 + 0x34),(char *)(*(uint **)(this + 0x34) + 2),
                      **(uint **)(this + 0x34));
  return;
}



/* 0x000a0460 TiXmlDeclaration::TiXmlDeclaration */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlDeclaration::TiXmlDeclaration(TiXmlDeclaration const&) */

void __thiscall TiXmlDeclaration::TiXmlDeclaration(TiXmlDeclaration *this,TiXmlDeclaration *param_1)

{
  TiXmlNode::TiXmlNode((TiXmlNode *)this,5);
  *(undefined4 **)(this + 0x2c) = &TiXmlString::nullrep_;
  *(undefined4 **)(this + 0x30) = &TiXmlString::nullrep_;
  *(undefined4 **)(this + 0x34) = &TiXmlString::nullrep_;
  *(undefined ***)this = &PTR__TiXmlDeclaration_0033ca88;
                    /* try { // try from 000b04ab to 000b04af has its CatchHandler @ 000b04b8 */
  CopyTo(param_1,this);
  return;
}



/* 0x000a0510 TiXmlDeclaration::operator= */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlDeclaration::TEMPNAMEPLACEHOLDERVALUE(TiXmlDeclaration const&) */

void __thiscall TiXmlDeclaration::operator=(TiXmlDeclaration *this,TiXmlDeclaration *param_1)

{
  TiXmlNode::Clear((TiXmlNode *)this);
  CopyTo(param_1,this);
  return;
}



/* 0x000a0550 TiXmlDeclaration::Clone */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlDeclaration::Clone() const */

TiXmlNode * __thiscall TiXmlDeclaration::Clone(TiXmlDeclaration *this)

{
  TiXmlNode *pTVar1;
  
  pTVar1 = operator_new(0x38);
                    /* try { // try from 000b057b to 000b057f has its CatchHandler @ 000b05b4 */
  TiXmlNode::TiXmlNode(pTVar1,5);
  *(undefined4 **)(pTVar1 + 0x2c) = &TiXmlString::nullrep_;
  *(undefined4 **)(pTVar1 + 0x30) = &TiXmlString::nullrep_;
  *(undefined4 **)(pTVar1 + 0x34) = &TiXmlString::nullrep_;
  *(undefined ***)pTVar1 = &PTR__TiXmlDeclaration_0033ca88;
  CopyTo(this,(TiXmlDeclaration *)pTVar1);
  return pTVar1;
}



/* 0x000a05d0 TiXmlUnknown::CopyTo */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlUnknown::CopyTo(TiXmlUnknown*) const */

void __thiscall TiXmlUnknown::CopyTo(TiXmlUnknown *this,TiXmlUnknown *param_1)

{
  TiXmlNode::CopyTo((TiXmlNode *)this,(TiXmlNode *)param_1);
  return;
}



/* 0x000a0600 TiXmlUnknown::Clone */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlUnknown::Clone() const */

TiXmlNode * __thiscall TiXmlUnknown::Clone(TiXmlUnknown *this)

{
  TiXmlNode *pTVar1;
  
  pTVar1 = operator_new(0x2c);
                    /* try { // try from 000b062b to 000b062f has its CatchHandler @ 000b0655 */
  TiXmlNode::TiXmlNode(pTVar1,3);
  *(undefined ***)pTVar1 = &PTR__TiXmlUnknown_0033cae8;
  CopyTo(this,(TiXmlUnknown *)pTVar1);
  return pTVar1;
}



/* 0x000a0670 TiXmlAttributeSet::TiXmlAttributeSet */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* TiXmlAttributeSet::TiXmlAttributeSet() */

void __thiscall TiXmlAttributeSet::TiXmlAttributeSet(TiXmlAttributeSet *this)

{
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined4 *)(this + 4) = 0xffffffff;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 **)(this + 0x14) = &TiXmlString::nullrep_;
  *(undefined4 **)(this + 0x18) = &TiXmlString::nullrep_;
  *(undefined4 *)(this + 0x10) = 0;
  *(TiXmlAttributeSet **)(this + 0x20) = this;
  *(TiXmlAttributeSet **)(this + 0x1c) = this;
  *(undefined ***)this = &PTR__TiXmlAttribute_0033cbf8;
  return;
}



/* 0x000a06c0 TiXmlAttributeSet::~TiXmlAttributeSet */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlAttributeSet::~TiXmlAttributeSet() */

void __thiscall TiXmlAttributeSet::~TiXmlAttributeSet(TiXmlAttributeSet *this)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(this + 0x18);
  *(undefined ***)this = &PTR__TiXmlAttribute_0033cbf8;
  if ((puVar1 != &TiXmlString::nullrep_) && (puVar1 != (undefined4 *)0x0)) {
    operator_delete__(puVar1);
  }
  puVar1 = *(undefined4 **)(this + 0x14);
  if ((puVar1 != &TiXmlString::nullrep_) && (puVar1 != (undefined4 *)0x0)) {
    operator_delete__(puVar1);
  }
  *(undefined ***)this = &PTR__TiXmlBase_0033c8d8;
  return;
}



/* 0x000a0720 TiXmlElement::TiXmlElement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlElement::TiXmlElement(char const*) */

void __thiscall TiXmlElement::TiXmlElement(TiXmlElement *this,char *param_1)

{
  size_t sVar1;
  
  TiXmlNode::TiXmlNode((TiXmlNode *)this,1);
  *(undefined ***)this = &PTR__TiXmlElement_0033c968;
                    /* try { // try from 000b075c to 000b0760 has its CatchHandler @ 000b0793 */
  TiXmlAttributeSet::TiXmlAttributeSet((TiXmlAttributeSet *)(this + 0x2c));
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  sVar1 = strlen(param_1);
                    /* try { // try from 000b0785 to 000b0789 has its CatchHandler @ 000b07a5 */
  TiXmlString::assign((TiXmlString *)(this + 0x20),param_1,sVar1);
  return;
}



/* 0x000a07c0 TiXmlAttributeSet::Add */

/* TiXmlAttributeSet::Add(TiXmlAttribute*) */

void __thiscall TiXmlAttributeSet::Add(TiXmlAttributeSet *this,TiXmlAttribute *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(this + 0x1c);
  *(TiXmlAttributeSet **)(param_1 + 0x20) = this;
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  *(TiXmlAttribute **)(*(int *)(this + 0x1c) + 0x20) = param_1;
  *(TiXmlAttribute **)(this + 0x1c) = param_1;
  return;
}



/* 0x000a07e0 TiXmlAttributeSet::Remove */

/* TiXmlAttributeSet::Remove(TiXmlAttribute*) */

void __thiscall TiXmlAttributeSet::Remove(TiXmlAttributeSet *this,TiXmlAttribute *param_1)

{
  TiXmlAttributeSet *pTVar1;
  int iVar2;
  
  pTVar1 = *(TiXmlAttributeSet **)(this + 0x20);
  while( true ) {
    if (pTVar1 == this) {
      return;
    }
    if (pTVar1 == (TiXmlAttributeSet *)param_1) break;
    pTVar1 = *(TiXmlAttributeSet **)(pTVar1 + 0x20);
  }
  iVar2 = *(int *)(pTVar1 + 0x1c);
  *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(pTVar1 + 0x20);
  *(int *)(*(int *)(pTVar1 + 0x20) + 0x1c) = iVar2;
  *(undefined4 *)(pTVar1 + 0x20) = 0;
  *(undefined4 *)(pTVar1 + 0x1c) = 0;
  return;
}



/* 0x000a0830 TiXmlElement::ClearThis */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlElement::ClearThis() */

void __thiscall TiXmlElement::ClearThis(TiXmlElement *this)

{
  TiXmlAttribute *pTVar1;
  
  TiXmlNode::Clear((TiXmlNode *)this);
  while ((pTVar1 = *(TiXmlAttribute **)(this + 0x4c),
         (TiXmlAttributeSet *)(this + 0x2c) != (TiXmlAttributeSet *)pTVar1 &&
         (pTVar1 != (TiXmlAttribute *)0x0))) {
    TiXmlAttributeSet::Remove((TiXmlAttributeSet *)(this + 0x2c),pTVar1);
    (**(code **)(*(int *)pTVar1 + 4))(pTVar1);
  }
  return;
}



/* 0x000a0880 TiXmlElement::~TiXmlElement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlElement::~TiXmlElement() */

void __thiscall TiXmlElement::~TiXmlElement(TiXmlElement *this)

{
  *(undefined ***)this = &PTR__TiXmlElement_0033c968;
                    /* try { // try from 000b08a4 to 000b08a8 has its CatchHandler @ 000b08c4 */
  ClearThis(this);
                    /* try { // try from 000b08af to 000b08b3 has its CatchHandler @ 000b08e1 */
  TiXmlAttributeSet::~TiXmlAttributeSet((TiXmlAttributeSet *)(this + 0x2c));
  TiXmlNode::~TiXmlNode((TiXmlNode *)this);
  return;
}



/* 0x000a08f0 TiXmlElement::~TiXmlElement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlElement::~TiXmlElement() */

void __thiscall TiXmlElement::~TiXmlElement(TiXmlElement *this)

{
  ~TiXmlElement(this);
  operator_delete(this);
  return;
}



/* 0x000a0920 TiXmlAttributeSet::Find */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlAttributeSet::Find(char const*) const */

TiXmlAttributeSet * __thiscall TiXmlAttributeSet::Find(TiXmlAttributeSet *this,char *param_1)

{
  TiXmlAttributeSet *pTVar1;
  int iVar2;
  
  pTVar1 = *(TiXmlAttributeSet **)(this + 0x20);
  while( true ) {
    if (pTVar1 == this) {
      return (TiXmlAttributeSet *)0x0;
    }
    iVar2 = strcmp((char *)(*(int *)(pTVar1 + 0x14) + 8),param_1);
    if (iVar2 == 0) break;
    pTVar1 = *(TiXmlAttributeSet **)(pTVar1 + 0x20);
  }
  return pTVar1;
}



/* 0x000a0980 TiXmlElement::RemoveAttribute */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlElement::RemoveAttribute(char const*) */

void __thiscall TiXmlElement::RemoveAttribute(TiXmlElement *this,char *param_1)

{
  TiXmlAttribute *pTVar1;
  
  pTVar1 = (TiXmlAttribute *)TiXmlAttributeSet::Find((TiXmlAttributeSet *)(this + 0x2c),param_1);
  if (pTVar1 != (TiXmlAttribute *)0x0) {
    TiXmlAttributeSet::Remove((TiXmlAttributeSet *)(this + 0x2c),pTVar1);
    (**(code **)(*(int *)pTVar1 + 4))(pTVar1);
  }
  return;
}



/* 0x000a09d0 TiXmlElement::Attribute */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlElement::Attribute(char const*) const */

int __thiscall TiXmlElement::Attribute(TiXmlElement *this,char *param_1)

{
  int iVar1;
  
  iVar1 = TiXmlAttributeSet::Find((TiXmlAttributeSet *)(this + 0x2c),param_1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(iVar1 + 0x18) + 8;
  }
  return iVar1;
}



/* 0x000a0a10 TiXmlElement::Attribute */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlElement::Attribute(char const*, int*) const */

int __thiscall TiXmlElement::Attribute(TiXmlElement *this,char *param_1,int *param_2)

{
  TiXmlAttribute *this_00;
  int iVar1;
  
  this_00 = (TiXmlAttribute *)TiXmlAttributeSet::Find((TiXmlAttributeSet *)(this + 0x2c),param_1);
  if (this_00 == (TiXmlAttribute *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(this_00 + 0x18) + 8;
    if (param_2 != (int *)0x0) {
      TiXmlAttribute::QueryIntValue(this_00,param_2);
    }
  }
  return iVar1;
}



/* 0x000a0a70 TiXmlElement::Attribute */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlElement::Attribute(char const*, double*) const */

int __thiscall TiXmlElement::Attribute(TiXmlElement *this,char *param_1,double *param_2)

{
  TiXmlAttribute *this_00;
  int iVar1;
  
  this_00 = (TiXmlAttribute *)TiXmlAttributeSet::Find((TiXmlAttributeSet *)(this + 0x2c),param_1);
  if (this_00 == (TiXmlAttribute *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(this_00 + 0x18) + 8;
    if (param_2 != (double *)0x0) {
      TiXmlAttribute::QueryDoubleValue(this_00,param_2);
    }
  }
  return iVar1;
}



/* 0x000a0ad0 TiXmlElement::QueryIntAttribute */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlElement::QueryIntAttribute(char const*, int*) const */

undefined4 __thiscall TiXmlElement::QueryIntAttribute(TiXmlElement *this,char *param_1,int *param_2)

{
  TiXmlAttribute *this_00;
  undefined4 uVar1;
  
  this_00 = (TiXmlAttribute *)TiXmlAttributeSet::Find((TiXmlAttributeSet *)(this + 0x2c),param_1);
  uVar1 = 1;
  if (this_00 != (TiXmlAttribute *)0x0) {
    uVar1 = TiXmlAttribute::QueryIntValue(this_00,param_2);
  }
  return uVar1;
}



/* 0x000a0b20 TiXmlElement::QueryDoubleAttribute */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlElement::QueryDoubleAttribute(char const*, double*) const */

undefined4 __thiscall
TiXmlElement::QueryDoubleAttribute(TiXmlElement *this,char *param_1,double *param_2)

{
  TiXmlAttribute *this_00;
  undefined4 uVar1;
  
  this_00 = (TiXmlAttribute *)TiXmlAttributeSet::Find((TiXmlAttributeSet *)(this + 0x2c),param_1);
  uVar1 = 1;
  if (this_00 != (TiXmlAttribute *)0x0) {
    uVar1 = TiXmlAttribute::QueryDoubleValue(this_00,param_2);
  }
  return uVar1;
}



/* 0x000a0b70 TiXmlAttributeSet::FindOrCreate */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlAttributeSet::FindOrCreate(char const*) */

TiXmlAttribute * __thiscall TiXmlAttributeSet::FindOrCreate(TiXmlAttributeSet *this,char *param_1)

{
  TiXmlAttribute *pTVar1;
  size_t sVar2;
  
  pTVar1 = (TiXmlAttribute *)Find(this,param_1);
  if (pTVar1 == (TiXmlAttribute *)0x0) {
    pTVar1 = operator_new(0x24);
    *(undefined4 *)(pTVar1 + 8) = 0xffffffff;
    *(undefined4 *)(pTVar1 + 4) = 0xffffffff;
    *(undefined4 *)(pTVar1 + 0xc) = 0;
    *(undefined4 *)(pTVar1 + 0x10) = 0;
    *(undefined4 *)(pTVar1 + 0x20) = 0;
    *(undefined4 **)(pTVar1 + 0x14) = &TiXmlString::nullrep_;
    *(undefined4 **)(pTVar1 + 0x18) = &TiXmlString::nullrep_;
    *(undefined4 *)(pTVar1 + 0x1c) = 0;
    *(undefined ***)pTVar1 = &PTR__TiXmlAttribute_0033cbf8;
    Add(this,pTVar1);
    sVar2 = strlen(param_1);
    TiXmlString::assign((TiXmlString *)(pTVar1 + 0x14),param_1,sVar2);
    return pTVar1;
  }
  return pTVar1;
}



/* 0x000a0c30 TiXmlElement::SetAttribute */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlElement::SetAttribute(char const*, int) */

void __thiscall TiXmlElement::SetAttribute(TiXmlElement *this,char *param_1,int param_2)

{
  TiXmlAttribute *this_00;
  
  this_00 = (TiXmlAttribute *)
            TiXmlAttributeSet::FindOrCreate((TiXmlAttributeSet *)(this + 0x2c),param_1);
  if (this_00 != (TiXmlAttribute *)0x0) {
    TiXmlAttribute::SetIntValue(this_00,param_2);
  }
  return;
}



/* 0x000a0c80 TiXmlElement::SetDoubleAttribute */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlElement::SetDoubleAttribute(char const*, double) */

void __thiscall TiXmlElement::SetDoubleAttribute(TiXmlElement *this,char *param_1,double param_2)

{
  TiXmlAttribute *this_00;
  
  this_00 = (TiXmlAttribute *)
            TiXmlAttributeSet::FindOrCreate((TiXmlAttributeSet *)(this + 0x2c),param_1);
  if (this_00 != (TiXmlAttribute *)0x0) {
    TiXmlAttribute::SetDoubleValue(this_00,param_2);
  }
  return;
}



/* 0x000a0ce0 TiXmlElement::SetAttribute */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlElement::SetAttribute(char const*, char const*) */

void __thiscall TiXmlElement::SetAttribute(TiXmlElement *this,char *param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  
  iVar1 = TiXmlAttributeSet::FindOrCreate((TiXmlAttributeSet *)(this + 0x2c),param_1);
  if (iVar1 != 0) {
    sVar2 = strlen(param_2);
    TiXmlString::assign((TiXmlString *)(iVar1 + 0x18),param_2,sVar2);
  }
  return;
}



/* 0x000a0d40 TiXmlElement::CopyTo */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlElement::CopyTo(TiXmlElement*) const */

void __thiscall TiXmlElement::CopyTo(TiXmlElement *this,TiXmlElement *param_1)

{
  int *piVar1;
  TiXmlAttribute *this_00;
  TiXmlNode *pTVar2;
  
  TiXmlNode::CopyTo((TiXmlNode *)this,(TiXmlNode *)param_1);
  this_00 = *(TiXmlAttribute **)(this + 0x4c);
  if ((this_00 != (TiXmlAttribute *)(this + 0x2c)) && (this_00 != (TiXmlAttribute *)0x0)) {
    do {
      SetAttribute(param_1,(char *)(*(int *)(this_00 + 0x14) + 8),
                   (char *)(*(int *)(this_00 + 0x18) + 8));
      this_00 = (TiXmlAttribute *)TiXmlAttribute::Next(this_00);
    } while (this_00 != (TiXmlAttribute *)0x0);
  }
  for (piVar1 = *(int **)(this + 0x18); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[10]) {
    pTVar2 = (TiXmlNode *)(**(code **)(*piVar1 + 0x40))(piVar1);
    TiXmlNode::LinkEndChild((TiXmlNode *)param_1,pTVar2);
  }
  return;
}



/* 0x000a0df0 TiXmlElement::TiXmlElement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlElement::TiXmlElement(TiXmlElement const&) */

void __thiscall TiXmlElement::TiXmlElement(TiXmlElement *this,TiXmlElement *param_1)

{
  TiXmlNode::TiXmlNode((TiXmlNode *)this,1);
  *(undefined ***)this = &PTR__TiXmlElement_0033c968;
                    /* try { // try from 000b0e28 to 000b0e2c has its CatchHandler @ 000b0e54 */
  TiXmlAttributeSet::TiXmlAttributeSet((TiXmlAttributeSet *)(this + 0x2c));
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x18) = 0;
                    /* try { // try from 000b0e46 to 000b0e4a has its CatchHandler @ 000b0e66 */
  CopyTo(param_1,this);
  return;
}



/* 0x000a0e80 TiXmlElement::operator= */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlElement::TEMPNAMEPLACEHOLDERVALUE(TiXmlElement const&) */

void __thiscall TiXmlElement::operator=(TiXmlElement *this,TiXmlElement *param_1)

{
  ClearThis(this);
  CopyTo(param_1,this);
  return;
}



/* 0x000a0ec0 TiXmlElement::Clone */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlElement::Clone() const */

TiXmlElement * __thiscall TiXmlElement::Clone(TiXmlElement *this)

{
  int iVar1;
  TiXmlElement *this_00;
  
  iVar1 = *(int *)(this + 0x20);
  this_00 = operator_new(0x50);
                    /* try { // try from 000b0ef2 to 000b0ef6 has its CatchHandler @ 000b0f12 */
  TiXmlElement(this_00,(char *)(iVar1 + 8));
  if (this_00 != (TiXmlElement *)0x0) {
    CopyTo(this,this_00);
  }
  return this_00;
}



/* 0x000a0f30 TiXmlHandle::FirstChild */

/* TiXmlHandle::FirstChild() const */

void TiXmlHandle::FirstChild(void)

{
  int iVar1;
  int *in_stack_00000004;
  int *in_stack_00000008;
  
  if ((*in_stack_00000008 == 0) || (iVar1 = *(int *)(*in_stack_00000008 + 0x18), iVar1 == 0)) {
    *in_stack_00000004 = 0;
    return;
  }
  *in_stack_00000004 = iVar1;
  return;
}



/* 0x000a0f60 TiXmlHandle::FirstChild */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlHandle::FirstChild(char const*) const */

char * TiXmlHandle::FirstChild(char *param_1)

{
  int iVar1;
  undefined4 *in_stack_00000008;
  char *in_stack_0000000c;
  
  if ((TiXmlNode *)*in_stack_00000008 != (TiXmlNode *)0x0) {
    iVar1 = TiXmlNode::FirstChild((TiXmlNode *)*in_stack_00000008,in_stack_0000000c);
    if (iVar1 != 0) {
      *(int *)param_1 = iVar1;
      return param_1;
    }
  }
  param_1[0] = '\0';
  param_1[1] = '\0';
  param_1[2] = '\0';
  param_1[3] = '\0';
  return param_1;
}



/* 0x000a0fc0 TiXmlHandle::FirstChildElement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlHandle::FirstChildElement() const */

int * TiXmlHandle::FirstChildElement(void)

{
  int iVar1;
  int *in_stack_00000004;
  undefined4 *in_stack_00000008;
  
  if ((TiXmlNode *)*in_stack_00000008 != (TiXmlNode *)0x0) {
    iVar1 = TiXmlNode::FirstChildElement((TiXmlNode *)*in_stack_00000008);
    if (iVar1 != 0) {
      *in_stack_00000004 = iVar1;
      return in_stack_00000004;
    }
  }
  *in_stack_00000004 = 0;
  return in_stack_00000004;
}



/* 0x000a1010 TiXmlHandle::FirstChildElement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlHandle::FirstChildElement(char const*) const */

char * TiXmlHandle::FirstChildElement(char *param_1)

{
  int iVar1;
  undefined4 *in_stack_00000008;
  char *in_stack_0000000c;
  
  if ((TiXmlNode *)*in_stack_00000008 != (TiXmlNode *)0x0) {
    iVar1 = TiXmlNode::FirstChildElement((TiXmlNode *)*in_stack_00000008,in_stack_0000000c);
    if (iVar1 != 0) {
      *(int *)param_1 = iVar1;
      return param_1;
    }
  }
  param_1[0] = '\0';
  param_1[1] = '\0';
  param_1[2] = '\0';
  param_1[3] = '\0';
  return param_1;
}


