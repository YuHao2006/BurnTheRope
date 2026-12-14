/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x00093b94 operator+ */

/* TEMPNAMEPLACEHOLDERVALUE(char const*, TiXmlString const&) */

char * operator+(char *param_1,TiXmlString *param_2)

{
  size_t sVar1;
  undefined4 *in_r2;
  
  *(undefined1 **)param_1 = TiXmlString::nullrep_;
  sVar1 = strlen((char *)param_2);
  TiXmlString::reserve((TiXmlString *)param_1,sVar1 + *(int *)*in_r2);
  TiXmlString::append((TiXmlString *)param_1,(char *)param_2,sVar1);
  TiXmlString::append((TiXmlString *)param_1,(char *)((uint *)*in_r2 + 2),*(uint *)*in_r2);
  return param_1;
}



/* 0x00093bf4 TiXmlVisitor::~TiXmlVisitor */

/* TiXmlVisitor::~TiXmlVisitor() */

void __thiscall TiXmlVisitor::~TiXmlVisitor(TiXmlVisitor *this)

{
  *(undefined ***)this = &PTR__TiXmlVisitor_1_0023deb0;
  return;
}



/* 0x00093c0c TiXmlVisitor::VisitEnter */

/* TiXmlVisitor::VisitEnter(TiXmlDocument const&) */

undefined4 TiXmlVisitor::VisitEnter(TiXmlDocument *param_1)

{
  return 1;
}



/* 0x00093c10 TiXmlVisitor::VisitExit */

/* TiXmlVisitor::VisitExit(TiXmlDocument const&) */

undefined4 TiXmlVisitor::VisitExit(TiXmlDocument *param_1)

{
  return 1;
}



/* 0x00093c14 TiXmlVisitor::VisitEnter */

/* TiXmlVisitor::VisitEnter(TiXmlElement const&, TiXmlAttribute const*) */

undefined4 TiXmlVisitor::VisitEnter(TiXmlElement *param_1,TiXmlAttribute *param_2)

{
  return 1;
}



/* 0x00093c18 TiXmlVisitor::VisitExit */

/* TiXmlVisitor::VisitExit(TiXmlElement const&) */

undefined4 TiXmlVisitor::VisitExit(TiXmlElement *param_1)

{
  return 1;
}



/* 0x00093c1c TiXmlVisitor::Visit */

/* TiXmlVisitor::Visit(TiXmlDeclaration const&) */

undefined4 TiXmlVisitor::Visit(TiXmlDeclaration *param_1)

{
  return 1;
}



/* 0x00093c20 TiXmlVisitor::Visit */

/* TiXmlVisitor::Visit(TiXmlText const&) */

undefined4 TiXmlVisitor::Visit(TiXmlText *param_1)

{
  return 1;
}



/* 0x00093c24 TiXmlVisitor::Visit */

/* TiXmlVisitor::Visit(TiXmlComment const&) */

undefined4 TiXmlVisitor::Visit(TiXmlComment *param_1)

{
  return 1;
}



/* 0x00093c28 TiXmlVisitor::Visit */

/* TiXmlVisitor::Visit(TiXmlUnknown const&) */

undefined4 TiXmlVisitor::Visit(TiXmlUnknown *param_1)

{
  return 1;
}



/* 0x00093c2c TiXmlBase::~TiXmlBase */

/* TiXmlBase::~TiXmlBase() */

void __thiscall TiXmlBase::~TiXmlBase(TiXmlBase *this)

{
  *(undefined ***)this = &PTR__TiXmlBase_1_0023dee0;
  return;
}



/* 0x00093c44 TiXmlNode::ToDocument */

/* TiXmlNode::ToDocument() const */

undefined4 TiXmlNode::ToDocument(void)

{
  return 0;
}



/* 0x00093c48 TiXmlNode::ToElement */

/* TiXmlNode::ToElement() const */

undefined4 TiXmlNode::ToElement(void)

{
  return 0;
}



/* 0x00093c4c TiXmlNode::ToComment */

/* TiXmlNode::ToComment() const */

undefined4 TiXmlNode::ToComment(void)

{
  return 0;
}



/* 0x00093c50 TiXmlNode::ToUnknown */

/* TiXmlNode::ToUnknown() const */

undefined4 TiXmlNode::ToUnknown(void)

{
  return 0;
}



/* 0x00093c54 TiXmlNode::ToText */

/* TiXmlNode::ToText() const */

undefined4 TiXmlNode::ToText(void)

{
  return 0;
}



/* 0x00093c58 TiXmlNode::ToDeclaration */

/* TiXmlNode::ToDeclaration() const */

undefined4 TiXmlNode::ToDeclaration(void)

{
  return 0;
}



/* 0x00093c5c TiXmlNode::ToDocument */

/* TiXmlNode::ToDocument() */

undefined4 TiXmlNode::ToDocument(void)

{
  return 0;
}



/* 0x00093c60 TiXmlNode::ToElement */

/* TiXmlNode::ToElement() */

undefined4 TiXmlNode::ToElement(void)

{
  return 0;
}



/* 0x00093c64 TiXmlNode::ToComment */

/* TiXmlNode::ToComment() */

undefined4 TiXmlNode::ToComment(void)

{
  return 0;
}



/* 0x00093c68 TiXmlNode::ToUnknown */

/* TiXmlNode::ToUnknown() */

undefined4 TiXmlNode::ToUnknown(void)

{
  return 0;
}



/* 0x00093c6c TiXmlNode::ToText */

/* TiXmlNode::ToText() */

undefined4 TiXmlNode::ToText(void)

{
  return 0;
}



/* 0x00093c70 TiXmlNode::ToDeclaration */

/* TiXmlNode::ToDeclaration() */

undefined4 TiXmlNode::ToDeclaration(void)

{
  return 0;
}



/* 0x00093c74 TiXmlElement::ToElement */

/* TiXmlElement::ToElement() const */

void TiXmlElement::ToElement(void)

{
  return;
}



/* 0x00093c78 TiXmlElement::ToElement */

/* TiXmlElement::ToElement() */

void TiXmlElement::ToElement(void)

{
  return;
}



/* 0x00093c7c TiXmlComment::ToComment */

/* TiXmlComment::ToComment() const */

void TiXmlComment::ToComment(void)

{
  return;
}



/* 0x00093c80 TiXmlComment::ToComment */

/* TiXmlComment::ToComment() */

void TiXmlComment::ToComment(void)

{
  return;
}



/* 0x00093c84 TiXmlText::ToText */

/* TiXmlText::ToText() const */

void TiXmlText::ToText(void)

{
  return;
}



/* 0x00093c88 TiXmlText::ToText */

/* TiXmlText::ToText() */

void TiXmlText::ToText(void)

{
  return;
}



/* 0x00093c8c TiXmlDeclaration::Print */

/* TiXmlDeclaration::Print(__sFILE*, int) const */

void TiXmlDeclaration::Print(__sFILE *param_1,int param_2)

{
  (**(code **)(*(int *)param_1 + 0x48))();
  return;
}



/* 0x00093c98 TiXmlDeclaration::ToDeclaration */

/* TiXmlDeclaration::ToDeclaration() const */

void TiXmlDeclaration::ToDeclaration(void)

{
  return;
}



/* 0x00093c9c TiXmlDeclaration::ToDeclaration */

/* TiXmlDeclaration::ToDeclaration() */

void TiXmlDeclaration::ToDeclaration(void)

{
  return;
}



/* 0x00093ca0 TiXmlUnknown::ToUnknown */

/* TiXmlUnknown::ToUnknown() const */

void TiXmlUnknown::ToUnknown(void)

{
  return;
}



/* 0x00093ca4 TiXmlUnknown::ToUnknown */

/* TiXmlUnknown::ToUnknown() */

void TiXmlUnknown::ToUnknown(void)

{
  return;
}



/* 0x00093ca8 TiXmlElement::Accept */

/* TiXmlElement::Accept(TiXmlVisitor*) const */

void __thiscall TiXmlElement::Accept(TiXmlElement *this,TiXmlVisitor *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0x10))
                    (param_1,this,
                     -(uint)(*(TiXmlElement **)(this + 0x4c) != this + 0x2c) &
                     (uint)*(TiXmlElement **)(this + 0x4c));
  if (iVar1 != 0) {
    piVar2 = *(int **)(this + 0x18);
    while ((piVar2 != (int *)0x0 &&
           (iVar1 = (**(code **)(*piVar2 + 0x44))(piVar2,param_1), iVar1 != 0))) {
      piVar2 = (int *)piVar2[10];
    }
  }
  (**(code **)(*(int *)param_1 + 0x14))(param_1,this);
  return;
}



/* 0x00093cf4 TiXmlDocument::Accept */

/* TiXmlDocument::Accept(TiXmlVisitor*) const */

void __thiscall TiXmlDocument::Accept(TiXmlDocument *this,TiXmlVisitor *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = (**(code **)(*(int *)param_1 + 8))(param_1,this);
  if (iVar1 != 0) {
    piVar2 = *(int **)(this + 0x18);
    while ((piVar2 != (int *)0x0 &&
           (iVar1 = (**(code **)(*piVar2 + 0x44))(piVar2,param_1), iVar1 != 0))) {
      piVar2 = (int *)piVar2[10];
    }
  }
  (**(code **)(*(int *)param_1 + 0xc))(param_1,this);
  return;
}



/* 0x00093d30 TiXmlComment::Accept */

/* TiXmlComment::Accept(TiXmlVisitor*) const */

void __thiscall TiXmlComment::Accept(TiXmlComment *this,TiXmlVisitor *param_1)

{
  (**(code **)(*(int *)param_1 + 0x20))(param_1,this);
  return;
}



/* 0x00093d40 TiXmlText::Accept */

/* TiXmlText::Accept(TiXmlVisitor*) const */

void __thiscall TiXmlText::Accept(TiXmlText *this,TiXmlVisitor *param_1)

{
  (**(code **)(*(int *)param_1 + 0x1c))(param_1,this);
  return;
}



/* 0x00093d50 TiXmlDeclaration::Accept */

/* TiXmlDeclaration::Accept(TiXmlVisitor*) const */

void __thiscall TiXmlDeclaration::Accept(TiXmlDeclaration *this,TiXmlVisitor *param_1)

{
  (**(code **)(*(int *)param_1 + 0x18))(param_1,this);
  return;
}



/* 0x00093d60 TiXmlUnknown::Accept */

/* TiXmlUnknown::Accept(TiXmlVisitor*) const */

void __thiscall TiXmlUnknown::Accept(TiXmlUnknown *this,TiXmlVisitor *param_1)

{
  (**(code **)(*(int *)param_1 + 0x24))(param_1,this);
  return;
}



/* 0x00093d70 TiXmlPrinter::VisitEnter */

/* TiXmlPrinter::VisitEnter(TiXmlDocument const&) */

undefined4 TiXmlPrinter::VisitEnter(TiXmlDocument *param_1)

{
  return 1;
}



/* 0x00093d74 TiXmlPrinter::VisitExit */

/* TiXmlPrinter::VisitExit(TiXmlDocument const&) */

undefined4 TiXmlPrinter::VisitExit(TiXmlDocument *param_1)

{
  return 1;
}



/* 0x00093d78 TiXmlVisitor::~TiXmlVisitor */

/* TiXmlVisitor::~TiXmlVisitor() */

void __thiscall TiXmlVisitor::~TiXmlVisitor(TiXmlVisitor *this)

{
  *(undefined ***)this = &PTR__TiXmlVisitor_1_0023deb0;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00093d9c TiXmlBase::~TiXmlBase */

/* TiXmlBase::~TiXmlBase() */

void __thiscall TiXmlBase::~TiXmlBase(TiXmlBase *this)

{
  *(undefined ***)this = &PTR__TiXmlBase_1_0023dee0;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00093dc0 TiXmlNode::~TiXmlNode */

/* TiXmlNode::~TiXmlNode() */

TiXmlNode * __thiscall TiXmlNode::~TiXmlNode(TiXmlNode *this)

{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  
  *(undefined ***)this = &PTR__TiXmlNode_1_0023df50;
  piVar1 = *(int **)(this + 0x18);
  if (piVar1 != (int *)0x0) {
    do {
      iVar3 = *piVar1;
      piVar1 = (int *)piVar1[10];
      (**(code **)(iVar3 + 4))();
    } while (piVar1 != (int *)0x0);
  }
  puVar2 = *(undefined1 **)(this + 0x20);
  if ((puVar2 != TiXmlString::nullrep_) && (puVar2 != (undefined1 *)0x0)) {
    operator_delete__(puVar2);
  }
  *(undefined ***)this = &PTR__TiXmlBase_1_0023dee0;
  return this;
}



/* 0x00093e3c TiXmlNode::~TiXmlNode */

/* TiXmlNode::~TiXmlNode() */

void __thiscall TiXmlNode::~TiXmlNode(TiXmlNode *this)

{
  ~TiXmlNode(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00093e50 TiXmlComment::~TiXmlComment */

/* TiXmlComment::~TiXmlComment() */

TiXmlComment * __thiscall TiXmlComment::~TiXmlComment(TiXmlComment *this)

{
  *(undefined ***)this = &PTR__TiXmlComment_1_0023dff0;
  TiXmlNode::~TiXmlNode((TiXmlNode *)this);
  return this;
}



/* 0x00093e74 TiXmlComment::~TiXmlComment */

/* TiXmlComment::~TiXmlComment() */

void __thiscall TiXmlComment::~TiXmlComment(TiXmlComment *this)

{
  *(undefined ***)this = &PTR__TiXmlComment_1_0023dff0;
  TiXmlNode::~TiXmlNode((TiXmlNode *)this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00093e9c TiXmlText::~TiXmlText */

/* TiXmlText::~TiXmlText() */

TiXmlText * __thiscall TiXmlText::~TiXmlText(TiXmlText *this)

{
  *(undefined ***)this = &PTR__TiXmlText_1_0023e040;
  TiXmlNode::~TiXmlNode((TiXmlNode *)this);
  return this;
}



/* 0x00093ec0 TiXmlText::~TiXmlText */

/* TiXmlText::~TiXmlText() */

void __thiscall TiXmlText::~TiXmlText(TiXmlText *this)

{
  *(undefined ***)this = &PTR__TiXmlText_1_0023e040;
  TiXmlNode::~TiXmlNode((TiXmlNode *)this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00093ee8 TiXmlUnknown::~TiXmlUnknown */

/* TiXmlUnknown::~TiXmlUnknown() */

TiXmlUnknown * __thiscall TiXmlUnknown::~TiXmlUnknown(TiXmlUnknown *this)

{
  *(undefined ***)this = &PTR__TiXmlUnknown_1_0023e0e8;
  TiXmlNode::~TiXmlNode((TiXmlNode *)this);
  return this;
}



/* 0x00093f0c TiXmlUnknown::~TiXmlUnknown */

/* TiXmlUnknown::~TiXmlUnknown() */

void __thiscall TiXmlUnknown::~TiXmlUnknown(TiXmlUnknown *this)

{
  *(undefined ***)this = &PTR__TiXmlUnknown_1_0023e0e8;
  TiXmlNode::~TiXmlNode((TiXmlNode *)this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00093f34 TiXmlDeclaration::~TiXmlDeclaration */

/* TiXmlDeclaration::~TiXmlDeclaration() */

TiXmlDeclaration * __thiscall TiXmlDeclaration::~TiXmlDeclaration(TiXmlDeclaration *this)

{
  undefined1 *puVar1;
  
  *(undefined ***)this = &PTR__TiXmlDeclaration_1_0023e090;
  puVar1 = *(undefined1 **)(this + 0x34);
  if ((puVar1 != TiXmlString::nullrep_) && (puVar1 != (undefined1 *)0x0)) {
    operator_delete__(puVar1);
  }
  puVar1 = *(undefined1 **)(this + 0x30);
  if ((puVar1 != TiXmlString::nullrep_) && (puVar1 != (undefined1 *)0x0)) {
    operator_delete__(puVar1);
  }
  puVar1 = *(undefined1 **)(this + 0x2c);
  if ((puVar1 != TiXmlString::nullrep_) && (puVar1 != (undefined1 *)0x0)) {
    operator_delete__(puVar1);
  }
  TiXmlNode::~TiXmlNode((TiXmlNode *)this);
  return this;
}



/* 0x00093f8c TiXmlPrinter::~TiXmlPrinter */

/* TiXmlPrinter::~TiXmlPrinter() */

TiXmlPrinter * __thiscall TiXmlPrinter::~TiXmlPrinter(TiXmlPrinter *this)

{
  undefined1 *puVar1;
  
  *(undefined ***)this = &PTR__TiXmlPrinter_1_0023e138;
  puVar1 = *(undefined1 **)(this + 0x14);
  if ((puVar1 != TiXmlString::nullrep_) && (puVar1 != (undefined1 *)0x0)) {
    operator_delete__(puVar1);
  }
  puVar1 = *(undefined1 **)(this + 0x10);
  if ((puVar1 != TiXmlString::nullrep_) && (puVar1 != (undefined1 *)0x0)) {
    operator_delete__(puVar1);
  }
  puVar1 = *(undefined1 **)(this + 0xc);
  if ((puVar1 != TiXmlString::nullrep_) && (puVar1 != (undefined1 *)0x0)) {
    operator_delete__(puVar1);
  }
  *(undefined ***)this = &PTR__TiXmlVisitor_1_0023deb0;
  return this;
}



/* 0x00093fec TiXmlComment::Print */

/* TiXmlComment::Print(__sFILE*, int) const */

void __thiscall TiXmlComment::Print(TiXmlComment *this,__sFILE *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  if (0 < param_2) {
    uVar1 = param_2 - 1U & 7;
    iVar2 = 1;
    fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
    if (param_2 != 1) {
      if (uVar1 != 0) {
        if (uVar1 != 1) {
          if (uVar1 != 2) {
            if (uVar1 != 3) {
              if (uVar1 != 4) {
                if (uVar1 != 5) {
                  if (uVar1 != 6) {
                    fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
                    iVar2 = 2;
                  }
                  fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
                  iVar2 = iVar2 + 1;
                }
                fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
                iVar2 = iVar2 + 1;
              }
              fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
              iVar2 = iVar2 + 1;
            }
            fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
            iVar2 = iVar2 + 1;
          }
          fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
          iVar2 = iVar2 + 1;
        }
        iVar2 = iVar2 + 1;
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
        if (iVar2 == param_2) goto LAB_000a4106;
      }
      do {
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
        iVar2 = iVar2 + 8;
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
      } while (iVar2 != param_2);
    }
  }
LAB_000a4106:
  fprintf((FILE *)param_1,"<!--%s-->",(char *)(*(int *)(this + 0x20) + 8));
  return;
}



/* 0x00094128 TiXmlUnknown::Print */

/* TiXmlUnknown::Print(__sFILE*, int) const */

void __thiscall TiXmlUnknown::Print(TiXmlUnknown *this,__sFILE *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  if (0 < param_2) {
    uVar1 = param_2 - 1U & 7;
    iVar2 = 1;
    fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
    if (param_2 != 1) {
      if (uVar1 != 0) {
        if (uVar1 != 1) {
          if (uVar1 != 2) {
            if (uVar1 != 3) {
              if (uVar1 != 4) {
                if (uVar1 != 5) {
                  if (uVar1 != 6) {
                    fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
                    iVar2 = 2;
                  }
                  fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
                  iVar2 = iVar2 + 1;
                }
                fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
                iVar2 = iVar2 + 1;
              }
              fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
              iVar2 = iVar2 + 1;
            }
            fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
            iVar2 = iVar2 + 1;
          }
          fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
          iVar2 = iVar2 + 1;
        }
        iVar2 = iVar2 + 1;
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
        if (iVar2 == param_2) goto LAB_000a4242;
      }
      do {
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
        iVar2 = iVar2 + 8;
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
      } while (iVar2 != param_2);
    }
  }
LAB_000a4242:
  fprintf((FILE *)param_1,"<%s>",*(int *)(this + 0x20) + 8);
  return;
}



/* 0x00094264 TiXmlDocument::Print */

/* TiXmlDocument::Print(__sFILE*, int) const */

void __thiscall TiXmlDocument::Print(TiXmlDocument *this,__sFILE *param_1,int param_2)

{
  int *piVar1;
  
  for (piVar1 = *(int **)(this + 0x18); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[10]) {
    (**(code **)(*piVar1 + 8))(piVar1,param_1,param_2);
    fputc(10,(FILE *)param_1);
  }
  return;
}



/* 0x0009428c TiXmlPrinter::~TiXmlPrinter */

/* TiXmlPrinter::~TiXmlPrinter() */

void __thiscall TiXmlPrinter::~TiXmlPrinter(TiXmlPrinter *this)

{
  undefined1 *puVar1;
  
  *(undefined ***)this = &PTR__TiXmlPrinter_1_0023e138;
  puVar1 = *(undefined1 **)(this + 0x14);
  if ((puVar1 != TiXmlString::nullrep_) && (puVar1 != (undefined1 *)0x0)) {
    operator_delete__(puVar1);
  }
  puVar1 = *(undefined1 **)(this + 0x10);
  if ((puVar1 != TiXmlString::nullrep_) && (puVar1 != (undefined1 *)0x0)) {
    operator_delete__(puVar1);
  }
  puVar1 = *(undefined1 **)(this + 0xc);
  if ((puVar1 != TiXmlString::nullrep_) && (puVar1 != (undefined1 *)0x0)) {
    operator_delete__(puVar1);
  }
  *(undefined ***)this = &PTR__TiXmlVisitor_1_0023deb0;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000942f4 TiXmlDeclaration::~TiXmlDeclaration */

/* TiXmlDeclaration::~TiXmlDeclaration() */

void __thiscall TiXmlDeclaration::~TiXmlDeclaration(TiXmlDeclaration *this)

{
  undefined1 *puVar1;
  
  *(undefined ***)this = &PTR__TiXmlDeclaration_1_0023e090;
  puVar1 = *(undefined1 **)(this + 0x34);
  if ((puVar1 != TiXmlString::nullrep_) && (puVar1 != (undefined1 *)0x0)) {
    operator_delete__(puVar1);
  }
  puVar1 = *(undefined1 **)(this + 0x30);
  if ((puVar1 != TiXmlString::nullrep_) && (puVar1 != (undefined1 *)0x0)) {
    operator_delete__(puVar1);
  }
  puVar1 = *(undefined1 **)(this + 0x2c);
  if ((puVar1 != TiXmlString::nullrep_) && (puVar1 != (undefined1 *)0x0)) {
    operator_delete__(puVar1);
  }
  TiXmlNode::~TiXmlNode((TiXmlNode *)this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00094350 TiXmlPrinter::Visit */

/* TiXmlPrinter::Visit(TiXmlDeclaration const&) */

undefined4 TiXmlPrinter::Visit(TiXmlDeclaration *param_1)

{
  int *in_r1;
  int iVar1;
  TiXmlString *this;
  
  this = (TiXmlString *)(param_1 + 0xc);
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 4)) {
    do {
      iVar1 = iVar1 + 1;
      TiXmlString::append(this,(char *)(*(uint **)(param_1 + 0x10) + 2),**(uint **)(param_1 + 0x10))
      ;
    } while (iVar1 < *(int *)(param_1 + 4));
  }
  (**(code **)(*in_r1 + 0x48))(in_r1,0,0,this);
  TiXmlString::append(this,(char *)(*(uint **)(param_1 + 0x14) + 2),**(uint **)(param_1 + 0x14));
  return 1;
}



/* 0x00094398 TiXmlPrinter::VisitExit */

/* TiXmlPrinter::VisitExit(TiXmlElement const&) */

undefined4 __thiscall TiXmlPrinter::VisitExit(TiXmlPrinter *this,TiXmlElement *param_1)

{
  size_t sVar1;
  int iVar2;
  TiXmlString *this_00;
  int iVar3;
  
  iVar2 = *(int *)(this + 4);
  *(int *)(this + 4) = iVar2 + -1;
  if (*(int *)(param_1 + 0x18) != 0) {
    if (this[8] == (TiXmlPrinter)0x0) {
      iVar3 = 0;
      if (0 < iVar2 + -1) {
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
    iVar2 = *(int *)(param_1 + 0x20);
    sVar1 = strlen((char *)(iVar2 + 8));
    TiXmlString::append(this_00,(char *)(iVar2 + 8),sVar1);
    TiXmlString::append(this_00,">",1);
    TiXmlString::append(this_00,(char *)(*(uint **)(this + 0x14) + 2),**(uint **)(this + 0x14));
  }
  return 1;
}



/* 0x00094424 TiXmlPrinter::Visit */

/* TiXmlPrinter::Visit(TiXmlUnknown const&) */

undefined4 __thiscall TiXmlPrinter::Visit(TiXmlPrinter *this,TiXmlUnknown *param_1)

{
  size_t sVar1;
  int iVar2;
  TiXmlString *this_00;
  
  this_00 = (TiXmlString *)(this + 0xc);
  iVar2 = 0;
  if (0 < *(int *)(this + 4)) {
    do {
      iVar2 = iVar2 + 1;
      TiXmlString::append(this_00,(char *)(*(uint **)(this + 0x10) + 2),**(uint **)(this + 0x10));
    } while (iVar2 < *(int *)(this + 4));
  }
  TiXmlString::append(this_00,"<",1);
  iVar2 = *(int *)(param_1 + 0x20);
  sVar1 = strlen((char *)(iVar2 + 8));
  TiXmlString::append(this_00,(char *)(iVar2 + 8),sVar1);
  TiXmlString::append(this_00,">",1);
  TiXmlString::append(this_00,(char *)(*(uint **)(this + 0x14) + 2),**(uint **)(this + 0x14));
  return 1;
}



/* 0x00094494 TiXmlPrinter::Visit */

/* TiXmlPrinter::Visit(TiXmlComment const&) */

undefined4 __thiscall TiXmlPrinter::Visit(TiXmlPrinter *this,TiXmlComment *param_1)

{
  size_t sVar1;
  int iVar2;
  TiXmlString *this_00;
  
  this_00 = (TiXmlString *)(this + 0xc);
  iVar2 = 0;
  if (0 < *(int *)(this + 4)) {
    do {
      iVar2 = iVar2 + 1;
      TiXmlString::append(this_00,(char *)(*(uint **)(this + 0x10) + 2),**(uint **)(this + 0x10));
    } while (iVar2 < *(int *)(this + 4));
  }
  TiXmlString::append(this_00,"<!--",4);
  iVar2 = *(int *)(param_1 + 0x20);
  sVar1 = strlen((char *)(iVar2 + 8));
  TiXmlString::append(this_00,(char *)(iVar2 + 8),sVar1);
  TiXmlString::append(this_00,"-->",3);
  TiXmlString::append(this_00,(char *)(*(uint **)(this + 0x14) + 2),**(uint **)(this + 0x14));
  return 1;
}



/* 0x00094504 TiXmlDeclaration::Print */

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
    fwrite(&DAT_0021c60c,1,2,(FILE *)param_1);
  }
  if (param_3 != (TiXmlString *)0x0) {
    TiXmlString::append(param_3,"?>",2);
  }
  return;
}



/* 0x0009464c TiXmlFOpen */

/* TiXmlFOpen(char const*, char const*) */

void TiXmlFOpen(char *param_1,char *param_2)

{
  fopen(param_1,param_2);
  return;
}



/* 0x00094654 TiXmlBase::EncodeString */

/* TiXmlBase::EncodeString(TiXmlString const&, TiXmlString*) */

void TiXmlBase::EncodeString(TiXmlString *param_1,TiXmlString *param_2)

{
  byte bVar1;
  uint uVar2;
  size_t sVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte local_50 [4];
  char acStack_4c [32];
  int local_2c;
  
  piVar4 = *(int **)param_1;
  local_2c = __stack_chk_guard;
  iVar6 = *piVar4;
  iVar7 = 0;
LAB_000a468a:
  do {
    if (iVar6 <= iVar7) {
LAB_000a46d4:
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    while( true ) {
      bVar1 = *(byte *)((int)piVar4 + iVar7 + 8);
      uVar2 = (uint)bVar1;
      if (uVar2 == 0x26) break;
      if (uVar2 == 0x3c) {
        pcVar5 = (char *)entity._12_4_;
        uVar2 = entity._16_4_;
LAB_000a473c:
        TiXmlString::append(param_2,pcVar5,uVar2);
        piVar4 = *(int **)param_1;
        iVar7 = iVar7 + 1;
        iVar6 = *piVar4;
        goto LAB_000a468a;
      }
      if (uVar2 == 0x3e) {
        pcVar5 = (char *)entity._24_4_;
        uVar2 = entity._28_4_;
        goto LAB_000a473c;
      }
      if (uVar2 == 0x22) {
        pcVar5 = (char *)entity._36_4_;
        uVar2 = entity._40_4_;
        goto LAB_000a473c;
      }
      if (uVar2 == 0x27) {
        pcVar5 = (char *)entity._48_4_;
        uVar2 = entity._52_4_;
        goto LAB_000a473c;
      }
      if (0x1f < uVar2) {
        local_50[0] = bVar1;
        TiXmlString::append(param_2,(char *)local_50,1);
        piVar4 = *(int **)param_1;
        iVar7 = iVar7 + 1;
        iVar6 = *piVar4;
        goto LAB_000a468a;
      }
      snprintf(acStack_4c,0x20,"&#x%02X;",uVar2);
      sVar3 = strlen(acStack_4c);
      TiXmlString::append(param_2,acStack_4c,sVar3);
      piVar4 = *(int **)param_1;
      iVar7 = iVar7 + 1;
      iVar6 = *piVar4;
      if (iVar6 <= iVar7) goto LAB_000a46d4;
    }
    if (((iVar7 < iVar6 + -2) && (*(char *)((int)piVar4 + iVar7 + 9) == '#')) &&
       (*(char *)((int)piVar4 + iVar7 + 10) == 'x')) {
      iVar8 = iVar7;
      if (iVar7 < iVar6 + -1) {
        do {
          TiXmlString::append(param_2,(char *)((int)piVar4 + iVar8 + 8),1);
          piVar4 = *(int **)param_1;
          iVar7 = iVar8 + 1;
          iVar6 = *piVar4;
          if (*(char *)((int)piVar4 + iVar8 + 9) == ';') break;
          iVar8 = iVar7;
        } while (iVar7 < iVar6 + -1);
      }
      goto LAB_000a468a;
    }
    iVar7 = iVar7 + 1;
    TiXmlString::append(param_2,(char *)entity._0_4_,entity._4_4_);
    piVar4 = *(int **)param_1;
    iVar6 = *piVar4;
  } while( true );
}



/* 0x000947bc TiXmlText::Print */

/* TiXmlText::Print(__sFILE*, int) const */

void __thiscall TiXmlText::Print(TiXmlText *this,__sFILE *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 *local_24 [2];
  
  if (this[0x2c] == (TiXmlText)0x0) {
    local_24[0] = TiXmlString::nullrep_;
    TiXmlBase::EncodeString((TiXmlString *)(this + 0x20),(TiXmlString *)local_24);
    fputs(local_24[0] + 8,(FILE *)param_1);
    if (local_24[0] == TiXmlString::nullrep_) {
      return;
    }
    if (local_24[0] == (undefined1 *)0x0) {
      return;
    }
    operator_delete__(local_24[0]);
    return;
  }
  fputc(10,(FILE *)param_1);
  if (0 < param_2) {
    uVar1 = param_2 - 1U & 7;
    iVar2 = 1;
    fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
    if (param_2 != 1) {
      if (uVar1 != 0) {
        if (uVar1 != 1) {
          if (uVar1 != 2) {
            if (uVar1 != 3) {
              if (uVar1 != 4) {
                if (uVar1 != 5) {
                  if (uVar1 != 6) {
                    fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
                    iVar2 = 2;
                  }
                  fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
                  iVar2 = iVar2 + 1;
                }
                fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
                iVar2 = iVar2 + 1;
              }
              fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
              iVar2 = iVar2 + 1;
            }
            fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
            iVar2 = iVar2 + 1;
          }
          fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
          iVar2 = iVar2 + 1;
        }
        iVar2 = iVar2 + 1;
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
        if (iVar2 == param_2) goto LAB_000a48ec;
      }
      do {
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
        iVar2 = iVar2 + 8;
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
      } while (iVar2 != param_2);
    }
  }
LAB_000a48ec:
  fprintf((FILE *)param_1,"<![CDATA[%s]]>\n",(char *)(*(int *)(this + 0x20) + 8));
  return;
}



/* 0x00094950 TiXmlPrinter::Visit */

/* TiXmlPrinter::Visit(TiXmlText const&) */

undefined4 __thiscall TiXmlPrinter::Visit(TiXmlPrinter *this,TiXmlText *param_1)

{
  size_t sVar1;
  int iVar2;
  TiXmlString *this_00;
  uint *local_1c [2];
  
  if (param_1[0x2c] == (TiXmlText)0x0) {
    if (this[8] == (TiXmlPrinter)0x0) {
      iVar2 = 0;
      if (0 < *(int *)(this + 4)) {
        do {
          iVar2 = iVar2 + 1;
          TiXmlString::append((TiXmlString *)(this + 0xc),(char *)(*(uint **)(this + 0x10) + 2),
                              **(uint **)(this + 0x10));
        } while (iVar2 < *(int *)(this + 4));
      }
      local_1c[0] = (uint *)TiXmlString::nullrep_;
      TiXmlBase::EncodeString((TiXmlString *)(param_1 + 0x20),(TiXmlString *)local_1c);
      TiXmlString::append((TiXmlString *)(this + 0xc),(char *)(local_1c[0] + 2),*local_1c[0]);
      TiXmlString::append((TiXmlString *)(this + 0xc),(char *)(*(uint **)(this + 0x14) + 2),
                          **(uint **)(this + 0x14));
    }
    else {
      local_1c[0] = (uint *)TiXmlString::nullrep_;
      TiXmlBase::EncodeString((TiXmlString *)(param_1 + 0x20),(TiXmlString *)local_1c);
      TiXmlString::append((TiXmlString *)(this + 0xc),(char *)(local_1c[0] + 2),*local_1c[0]);
    }
    if ((local_1c[0] != (uint *)TiXmlString::nullrep_) && (local_1c[0] != (uint *)0x0)) {
      operator_delete__(local_1c[0]);
    }
  }
  else {
    this_00 = (TiXmlString *)(this + 0xc);
    iVar2 = 0;
    if (0 < *(int *)(this + 4)) {
      do {
        iVar2 = iVar2 + 1;
        TiXmlString::append(this_00,(char *)(*(uint **)(this + 0x10) + 2),**(uint **)(this + 0x10));
      } while (iVar2 < *(int *)(this + 4));
    }
    TiXmlString::append(this_00,"<![CDATA[",9);
    iVar2 = *(int *)(param_1 + 0x20);
    sVar1 = strlen((char *)(iVar2 + 8));
    TiXmlString::append(this_00,(char *)(iVar2 + 8),sVar1);
    TiXmlString::append(this_00,"]]>",3);
    TiXmlString::append(this_00,(char *)(*(uint **)(this + 0x14) + 2),**(uint **)(this + 0x14));
  }
  return 1;
}



/* 0x00094a74 TiXmlNode::TiXmlNode */

/* TiXmlNode::TiXmlNode(TiXmlNode::NodeType) */

void __thiscall TiXmlNode::TiXmlNode(TiXmlNode *this,undefined4 param_2)

{
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined4 *)(this + 4) = 0xffffffff;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__TiXmlNode_1_0023df50;
  *(undefined4 *)(this + 0x14) = param_2;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined1 **)(this + 0x20) = TiXmlString::nullrep_;
  *(undefined4 *)(this + 0x28) = 0;
  return;
}



/* 0x00094ab0 TiXmlNode::CopyTo */

/* TiXmlNode::CopyTo(TiXmlNode*) const */

void __thiscall TiXmlNode::CopyTo(TiXmlNode *this,TiXmlNode *param_1)

{
  size_t sVar1;
  int iVar2;
  
  iVar2 = *(int *)(this + 0x20);
  sVar1 = strlen((char *)(iVar2 + 8));
  TiXmlString::assign((TiXmlString *)(param_1 + 0x20),(char *)(iVar2 + 8),sVar1);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(this + 0xc);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(this + 8);
  return;
}



/* 0x00094adc TiXmlNode::Clear */

/* TiXmlNode::Clear() */

void __thiscall TiXmlNode::Clear(TiXmlNode *this)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(this + 0x18);
  if (piVar1 != (int *)0x0) {
    do {
      iVar2 = *piVar1;
      piVar1 = (int *)piVar1[10];
      (**(code **)(iVar2 + 4))();
    } while (piVar1 != (int *)0x0);
  }
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  return;
}



/* 0x00094b00 TiXmlNode::RemoveChild */

/* TiXmlNode::RemoveChild(TiXmlNode*) */

undefined4 __thiscall TiXmlNode::RemoveChild(TiXmlNode *this,TiXmlNode *param_1)

{
  TiXmlNode *pTVar1;
  undefined4 uVar2;
  
  if (param_1 == (TiXmlNode *)0x0) {
    uVar2 = 0;
  }
  else {
    pTVar1 = *(TiXmlNode **)(param_1 + 0x10);
    uVar2 = 0;
    if (pTVar1 == this) {
      if (*(int *)(param_1 + 0x28) == 0) {
        *(undefined4 *)(pTVar1 + 0x1c) = *(undefined4 *)(param_1 + 0x24);
      }
      else {
        *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x24) = *(undefined4 *)(param_1 + 0x24);
      }
      if (*(int *)(param_1 + 0x24) == 0) {
        *(undefined4 *)(pTVar1 + 0x18) = *(undefined4 *)(param_1 + 0x28);
      }
      else {
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x28) = *(undefined4 *)(param_1 + 0x28);
      }
      (**(code **)(*(int *)param_1 + 4))(param_1);
      uVar2 = 1;
    }
  }
  return uVar2;
}



/* 0x00094b44 TiXmlNode::FirstChild */

/* TiXmlNode::FirstChild(char const*) const */

int __thiscall TiXmlNode::FirstChild(TiXmlNode *this,char *param_1)

{
  int iVar1;
  
  if (*(int *)(this + 0x18) == 0) {
    return 0;
  }
  iVar1 = strcmp((char *)(*(int *)(*(int *)(this + 0x18) + 0x20) + 8),param_1);
  return iVar1;
}



/* 0x00094b6c TiXmlNode::LastChild */

/* TiXmlNode::LastChild(char const*) const */

int __thiscall TiXmlNode::LastChild(TiXmlNode *this,char *param_1)

{
  int iVar1;
  
  if (*(int *)(this + 0x1c) == 0) {
    return 0;
  }
  iVar1 = strcmp((char *)(*(int *)(*(int *)(this + 0x1c) + 0x20) + 8),param_1);
  return iVar1;
}



/* 0x00094b94 TiXmlNode::IterateChildren */

/* TiXmlNode::IterateChildren(TiXmlNode const*) const */

undefined4 __thiscall TiXmlNode::IterateChildren(TiXmlNode *this,TiXmlNode *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (TiXmlNode *)0x0) {
    uVar1 = *(undefined4 *)(this + 0x18);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x28);
  }
  return uVar1;
}



/* 0x00094ba4 TiXmlNode::NextSibling */

/* TiXmlNode::NextSibling(char const*) const */

int __thiscall TiXmlNode::NextSibling(TiXmlNode *this,char *param_1)

{
  int iVar1;
  
  if (*(int *)(this + 0x28) == 0) {
    return 0;
  }
  iVar1 = strcmp((char *)(*(int *)(*(int *)(this + 0x28) + 0x20) + 8),param_1);
  return iVar1;
}



/* 0x00094bcc TiXmlNode::IterateChildren */

/* TiXmlNode::IterateChildren(char const*, TiXmlNode const*) const */

void __thiscall TiXmlNode::IterateChildren(TiXmlNode *this,char *param_1,TiXmlNode *param_2)

{
  if (param_2 == (TiXmlNode *)0x0) {
    FirstChild(this,param_1);
  }
  else {
    NextSibling(param_2,param_1);
  }
  return;
}



/* 0x00094be0 TiXmlNode::PreviousSibling */

/* TiXmlNode::PreviousSibling(char const*) const */

int __thiscall TiXmlNode::PreviousSibling(TiXmlNode *this,char *param_1)

{
  int iVar1;
  
  if (*(int *)(this + 0x24) == 0) {
    return 0;
  }
  iVar1 = strcmp((char *)(*(int *)(*(int *)(this + 0x24) + 0x20) + 8),param_1);
  return iVar1;
}



/* 0x00094c08 TiXmlNode::FirstChildElement */

/* TiXmlNode::FirstChildElement() const */

undefined4 __thiscall TiXmlNode::FirstChildElement(TiXmlNode *this)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = *(int **)(this + 0x18);
  while( true ) {
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    iVar1 = (**(code **)(*piVar3 + 0x14))(piVar3);
    if (iVar1 != 0) break;
    piVar3 = (int *)piVar3[10];
  }
  uVar2 = (**(code **)(*piVar3 + 0x14))(piVar3);
  return uVar2;
}



/* 0x00094c34 TiXmlNode::FirstChildElement */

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



/* 0x00094c68 TiXmlNode::NextSiblingElement */

/* TiXmlNode::NextSiblingElement() const */

undefined4 __thiscall TiXmlNode::NextSiblingElement(TiXmlNode *this)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = *(int **)(this + 0x28);
  while( true ) {
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    iVar1 = (**(code **)(*piVar3 + 0x14))(piVar3);
    if (iVar1 != 0) break;
    piVar3 = (int *)piVar3[10];
  }
  uVar2 = (**(code **)(*piVar3 + 0x14))(piVar3);
  return uVar2;
}



/* 0x00094c94 TiXmlNode::NextSiblingElement */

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



/* 0x00094cc8 TiXmlNode::GetDocument */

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



/* 0x00094cf0 TiXmlNode::LinkEndChild */

/* TiXmlNode::LinkEndChild(TiXmlNode*) */

TiXmlNode * __thiscall TiXmlNode::LinkEndChild(TiXmlNode *this,TiXmlNode *param_1)

{
  int iVar1;
  TiXmlDocument *pTVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    (**(code **)(*(int *)param_1 + 4))(param_1);
    iVar1 = GetDocument(this);
    if (iVar1 == 0) {
      param_1 = (TiXmlNode *)0x0;
    }
    else {
      pTVar2 = (TiXmlDocument *)GetDocument(this);
      TiXmlDocument::SetError(pTVar2,0xf,0,0,0);
      param_1 = (TiXmlNode *)0x0;
    }
  }
  else {
    *(TiXmlNode **)(param_1 + 0x10) = this;
    uVar3 = *(undefined4 *)(this + 0x1c);
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x24) = uVar3;
    if (*(int *)(this + 0x1c) == 0) {
      *(TiXmlNode **)(this + 0x18) = param_1;
    }
    else {
      *(TiXmlNode **)(*(int *)(this + 0x1c) + 0x28) = param_1;
    }
    *(TiXmlNode **)(this + 0x1c) = param_1;
  }
  return param_1;
}



/* 0x00094d48 TiXmlNode::InsertEndChild */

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



/* 0x00094d88 TiXmlNode::InsertBeforeChild */

/* TiXmlNode::InsertBeforeChild(TiXmlNode*, TiXmlNode const&) */

int __thiscall TiXmlNode::InsertBeforeChild(TiXmlNode *this,TiXmlNode *param_1,TiXmlNode *param_2)

{
  int iVar1;
  TiXmlDocument *pTVar2;
  TiXmlNode *this_00;
  
  if ((param_1 != (TiXmlNode *)0x0) && (this_00 = *(TiXmlNode **)(param_1 + 0x10), this_00 == this))
  {
    if (*(int *)(param_2 + 0x14) == 0) {
      iVar1 = GetDocument(this_00);
      if (iVar1 != 0) {
        pTVar2 = (TiXmlDocument *)GetDocument(this_00);
        TiXmlDocument::SetError(pTVar2,0xf,0,0,0);
      }
    }
    else {
      iVar1 = (**(code **)(*(int *)param_2 + 0x40))(param_2);
      if (iVar1 != 0) {
        *(TiXmlNode **)(iVar1 + 0x10) = this_00;
        *(TiXmlNode **)(iVar1 + 0x28) = param_1;
        *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
        if (*(int *)(param_1 + 0x24) == 0) {
          *(int *)(this_00 + 0x18) = iVar1;
          *(int *)(param_1 + 0x24) = iVar1;
          return iVar1;
        }
        *(int *)(*(int *)(param_1 + 0x24) + 0x28) = iVar1;
        *(int *)(param_1 + 0x24) = iVar1;
        return iVar1;
      }
    }
  }
  return 0;
}



/* 0x00094de8 TiXmlNode::InsertAfterChild */

/* TiXmlNode::InsertAfterChild(TiXmlNode*, TiXmlNode const&) */

int __thiscall TiXmlNode::InsertAfterChild(TiXmlNode *this,TiXmlNode *param_1,TiXmlNode *param_2)

{
  int iVar1;
  TiXmlDocument *pTVar2;
  TiXmlNode *this_00;
  
  if ((param_1 != (TiXmlNode *)0x0) && (this_00 = *(TiXmlNode **)(param_1 + 0x10), this_00 == this))
  {
    if (*(int *)(param_2 + 0x14) == 0) {
      iVar1 = GetDocument(this_00);
      if (iVar1 != 0) {
        pTVar2 = (TiXmlDocument *)GetDocument(this_00);
        TiXmlDocument::SetError(pTVar2,0xf,0,0,0);
      }
    }
    else {
      iVar1 = (**(code **)(*(int *)param_2 + 0x40))(param_2);
      if (iVar1 != 0) {
        *(TiXmlNode **)(iVar1 + 0x10) = this_00;
        *(TiXmlNode **)(iVar1 + 0x24) = param_1;
        *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(param_1 + 0x28);
        if (*(int *)(param_1 + 0x28) == 0) {
          *(int *)(this_00 + 0x1c) = iVar1;
          *(int *)(param_1 + 0x28) = iVar1;
          return iVar1;
        }
        *(int *)(*(int *)(param_1 + 0x28) + 0x24) = iVar1;
        *(int *)(param_1 + 0x28) = iVar1;
        return iVar1;
      }
    }
  }
  return 0;
}



/* 0x00094e48 TiXmlNode::ReplaceChild */

/* TiXmlNode::ReplaceChild(TiXmlNode*, TiXmlNode const&) */

int __thiscall TiXmlNode::ReplaceChild(TiXmlNode *this,TiXmlNode *param_1,TiXmlNode *param_2)

{
  int iVar1;
  TiXmlDocument *pTVar2;
  TiXmlNode *this_00;
  
  if ((param_1 != (TiXmlNode *)0x0) && (this_00 = *(TiXmlNode **)(param_1 + 0x10), this_00 == this))
  {
    iVar1 = (**(code **)(*(int *)param_2 + 0x10))(param_2);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*(int *)param_2 + 0x40))(param_2);
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(param_1 + 0x28);
        *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
        if (*(int *)(param_1 + 0x28) == 0) {
          *(int *)(this_00 + 0x1c) = iVar1;
        }
        else {
          *(int *)(*(int *)(param_1 + 0x28) + 0x24) = iVar1;
        }
        if (*(int *)(param_1 + 0x24) == 0) {
          *(int *)(this_00 + 0x18) = iVar1;
        }
        else {
          *(int *)(*(int *)(param_1 + 0x24) + 0x28) = iVar1;
        }
        (**(code **)(*(int *)param_1 + 4))(param_1);
        *(TiXmlNode **)(iVar1 + 0x10) = this_00;
        return iVar1;
      }
    }
    else {
      pTVar2 = (TiXmlDocument *)GetDocument(this_00);
      if (pTVar2 != (TiXmlDocument *)0x0) {
        TiXmlDocument::SetError(pTVar2,0xf,0,0,0);
      }
    }
  }
  return 0;
}



/* 0x00094ec0 TiXmlElement::GetText */

/* TiXmlElement::GetText() const */

int __thiscall TiXmlElement::GetText(TiXmlElement *this)

{
  int iVar1;
  
  if ((*(int **)(this + 0x18) == (int *)0x0) ||
     (iVar1 = (**(code **)(**(int **)(this + 0x18) + 0x20))(), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(iVar1 + 0x20) + 8;
  }
  return iVar1;
}



/* 0x00094edc TiXmlDocument::TiXmlDocument */

/* TiXmlDocument::TiXmlDocument() */

TiXmlDocument * __thiscall TiXmlDocument::TiXmlDocument(TiXmlDocument *this)

{
  TiXmlNode::TiXmlNode((TiXmlNode *)this,0);
  *(undefined ***)this = &PTR__TiXmlDocument_1_0023e198;
  *(undefined4 *)(this + 0x38) = 4;
  *(undefined1 **)(this + 0x34) = TiXmlString::nullrep_;
  *(undefined4 *)(this + 0x40) = 0xffffffff;
  *(undefined4 *)(this + 0x3c) = 0xffffffff;
  this[0x44] = (TiXmlDocument)0x0;
  this[0x2c] = (TiXmlDocument)0x0;
  *(undefined4 *)(this + 0x30) = 0;
  TiXmlString::assign((TiXmlString *)(this + 0x34),"",0);
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  return this;
}



/* 0x00094f54 TiXmlDocument::TiXmlDocument */

/* TiXmlDocument::TiXmlDocument(char const*) */

TiXmlDocument * __thiscall TiXmlDocument::TiXmlDocument(TiXmlDocument *this,char *param_1)

{
  size_t sVar1;
  
  TiXmlNode::TiXmlNode((TiXmlNode *)this,0);
  *(undefined ***)this = &PTR__TiXmlDocument_1_0023e198;
  *(undefined1 **)(this + 0x34) = TiXmlString::nullrep_;
  *(undefined4 *)(this + 0x40) = 0xffffffff;
  *(undefined4 *)(this + 0x3c) = 0xffffffff;
  *(undefined4 *)(this + 0x38) = 4;
  this[0x44] = (TiXmlDocument)0x0;
  sVar1 = strlen(param_1);
  TiXmlString::assign((TiXmlString *)(this + 0x20),param_1,sVar1);
  this[0x2c] = (TiXmlDocument)0x0;
  *(undefined4 *)(this + 0x30) = 0;
  TiXmlString::assign((TiXmlString *)(this + 0x34),"",0);
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  return this;
}



/* 0x00094fe4 TiXmlDocument::LoadFile */

/* TiXmlDocument::LoadFile(__sFILE*, TiXmlEncoding) */

byte __thiscall TiXmlDocument::LoadFile(TiXmlDocument *this,FILE *param_1,undefined4 param_3)

{
  size_t __size;
  char *__ptr;
  size_t sVar1;
  char cVar2;
  char *pcVar3;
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
    sVar1 = fread(__ptr,__size,1,param_1);
    if (sVar1 == 1) {
      __ptr[__size] = '\0';
      cVar2 = *__ptr;
      pcVar3 = __ptr;
      pcVar4 = __ptr;
      do {
        if (cVar2 == '\0') {
          *pcVar3 = '\0';
          (**(code **)(*(int *)this + 0xc))(this,__ptr,0,param_3);
          operator_delete__(__ptr);
          return (byte)this[0x2c] ^ 1;
        }
        if (cVar2 == '\r') {
          *pcVar3 = '\n';
          cVar2 = pcVar4[1];
          if (cVar2 != '\n') goto LAB_000a5076;
          cVar2 = pcVar4[2];
          pcVar4 = pcVar4 + 2;
        }
        else {
          *pcVar3 = cVar2;
          cVar2 = pcVar4[1];
LAB_000a5076:
          pcVar4 = pcVar4 + 1;
        }
        pcVar3 = pcVar3 + 1;
      } while( true );
    }
    operator_delete__(__ptr);
  }
  SetError(this,2,0,0,0);
  return 0;
}



/* 0x000950c4 TiXmlDocument::LoadFile */

/* TiXmlDocument::LoadFile(char const*, TiXmlEncoding) */

undefined4 __thiscall TiXmlDocument::LoadFile(TiXmlDocument *this,char *param_1,undefined4 param_3)

{
  size_t __n;
  FILE *__stream;
  undefined4 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  
  __n = strlen(param_1);
  if (__n == 0) {
    puVar3 = TiXmlString::nullrep_;
    __n = TiXmlString::nullrep_._0_4_;
  }
  else {
    uVar2 = __n + 0xf >> 2;
    if (uVar2 < 0x1fc00001) {
      uVar2 = uVar2 << 2;
    }
    else {
      uVar2 = 0xffffffff;
    }
    puVar3 = operator_new__(uVar2);
    *(size_t *)puVar3 = __n;
    *(undefined1 *)((int)puVar3 + __n + 8) = 0;
    *(size_t *)((int)puVar3 + 4) = __n;
  }
  memcpy((size_t *)((int)puVar3 + 8),param_1,__n);
  TiXmlString::assign((TiXmlString *)(this + 0x20),(char *)((int)puVar3 + 8),*(uint *)puVar3);
  __stream = (FILE *)TiXmlFOpen((char *)(*(int *)(this + 0x20) + 8),"rb");
  if (__stream == (FILE *)0x0) {
    SetError(this,2,0,0,0);
    uVar1 = 0;
  }
  else {
    uVar1 = LoadFile(this,__stream,param_3);
    fclose(__stream);
  }
  if (puVar3 != TiXmlString::nullrep_) {
    operator_delete__(puVar3);
  }
  return uVar1;
}



/* 0x00095194 TiXmlDocument::LoadFile */

/* TiXmlDocument::LoadFile(TiXmlEncoding) */

void TiXmlDocument::LoadFile
               (TiXmlDocument *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  LoadFile(param_1,*(int *)(param_1 + 0x20) + 8,param_2,param_4,param_4);
  return;
}



/* 0x000951a4 TiXmlDocument::SaveFile */

/* TiXmlDocument::SaveFile(__sFILE*) const */

ushort TiXmlDocument::SaveFile(__sFILE *param_1)

{
  FILE *in_r1;
  
  if (param_1[0x44] != (__sFILE)0x0) {
    fputc(0xef,in_r1);
    fputc(0xbb,in_r1);
    fputc(0xbf,in_r1);
  }
  (**(code **)(*(int *)param_1 + 8))(param_1,in_r1,0);
  return (*(ushort *)&in_r1->_IO_read_base >> 6 ^ 1) & 1;
}



/* 0x000951e4 TiXmlDocument::SaveFile */

/* TiXmlDocument::SaveFile(char const*) const */

undefined4 __thiscall TiXmlDocument::SaveFile(TiXmlDocument *this,char *param_1)

{
  FILE *__stream;
  undefined4 uVar1;
  
  __stream = (FILE *)TiXmlFOpen(param_1,"w");
  if (__stream == (FILE *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = SaveFile((__sFILE *)this);
    fclose(__stream);
  }
  return uVar1;
}



/* 0x00095214 TiXmlDocument::SaveFile */

/* TiXmlDocument::SaveFile() const */

void __thiscall TiXmlDocument::SaveFile(TiXmlDocument *this)

{
  SaveFile(this,(char *)(*(int *)(this + 0x20) + 8));
  return;
}



/* 0x00095220 TiXmlDocument::CopyTo */

/* TiXmlDocument::CopyTo(TiXmlDocument*) const */

void __thiscall TiXmlDocument::CopyTo(TiXmlDocument *this,TiXmlDocument *param_1)

{
  TiXmlNode *pTVar1;
  int *piVar2;
  
  TiXmlNode::CopyTo((TiXmlNode *)this,(TiXmlNode *)param_1);
  param_1[0x2c] = this[0x2c];
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(this + 0x30);
  TiXmlString::assign((TiXmlString *)(param_1 + 0x34),(char *)(*(uint **)(this + 0x34) + 2),
                      **(uint **)(this + 0x34));
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(this + 0x38);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(this + 0x3c);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(this + 0x40);
  param_1[0x44] = this[0x44];
  for (piVar2 = *(int **)(this + 0x18); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[10]) {
    pTVar1 = (TiXmlNode *)(**(code **)(*piVar2 + 0x40))(piVar2);
    TiXmlNode::LinkEndChild((TiXmlNode *)param_1,pTVar1);
  }
  return;
}



/* 0x00095274 TiXmlDocument::TiXmlDocument */

/* TiXmlDocument::TiXmlDocument(TiXmlDocument const&) */

TiXmlDocument * __thiscall TiXmlDocument::TiXmlDocument(TiXmlDocument *this,TiXmlDocument *param_1)

{
  TiXmlNode::TiXmlNode((TiXmlNode *)this,0);
  *(undefined ***)this = &PTR__TiXmlDocument_1_0023e198;
  *(undefined4 *)(this + 0x40) = 0xffffffff;
  *(undefined4 *)(this + 0x3c) = 0xffffffff;
  *(undefined1 **)(this + 0x34) = TiXmlString::nullrep_;
  CopyTo(param_1,this);
  return this;
}



/* 0x000952d0 TiXmlDocument::operator= */

/* TiXmlDocument::TEMPNAMEPLACEHOLDERVALUE(TiXmlDocument const&) */

void __thiscall TiXmlDocument::operator=(TiXmlDocument *this,TiXmlDocument *param_1)

{
  TiXmlNode::Clear((TiXmlNode *)this);
  CopyTo(param_1,this);
  return;
}



/* 0x000952e4 TiXmlDocument::Clone */

/* TiXmlDocument::Clone() const */

void TiXmlDocument::Clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0x48);
}



/* 0x00095310 TiXmlAttribute::Next */

/* TiXmlAttribute::Next() const */

int __thiscall TiXmlAttribute::Next(TiXmlAttribute *this)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(this + 0x20);
  iVar1 = iVar2;
  if ((**(int **)(iVar2 + 0x18) == 0) && (iVar1 = 0, **(int **)(iVar2 + 0x14) != 0)) {
    iVar1 = iVar2;
  }
  return iVar1;
}



/* 0x00095330 TiXmlElement::Print */

/* TiXmlElement::Print(__sFILE*, int) const */

void __thiscall TiXmlElement::Print(TiXmlElement *this,__sFILE *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  TiXmlAttribute *this_00;
  
  if (0 < param_2) {
    uVar3 = param_2 - 1U & 7;
    iVar2 = 1;
    fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
    if (param_2 != 1) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
                    fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
                    iVar2 = 2;
                  }
                  fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
                  iVar2 = iVar2 + 1;
                }
                fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
                iVar2 = iVar2 + 1;
              }
              fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
              iVar2 = iVar2 + 1;
            }
            fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
            iVar2 = iVar2 + 1;
          }
          fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
          iVar2 = iVar2 + 1;
        }
        iVar2 = iVar2 + 1;
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
        if (iVar2 == param_2) goto LAB_000a544c;
      }
      do {
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
        iVar2 = iVar2 + 8;
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
      } while (iVar2 != param_2);
    }
  }
LAB_000a544c:
  fprintf((FILE *)param_1,"<%s",*(int *)(this + 0x20) + 8);
  this_00 = *(TiXmlAttribute **)(this + 0x4c);
  if (this_00 != (TiXmlAttribute *)(this + 0x2c)) {
    for (; this_00 != (TiXmlAttribute *)0x0;
        this_00 = (TiXmlAttribute *)TiXmlAttribute::Next(this_00)) {
      fputc(0x20,(FILE *)param_1);
      (**(code **)(*(int *)this_00 + 8))(this_00,param_1,param_2);
    }
  }
  piVar1 = *(int **)(this + 0x18);
  if (piVar1 == (int *)0x0) {
    fwrite(&DAT_0021c644,1,3,(FILE *)param_1);
    return;
  }
  if ((piVar1 == *(int **)(this + 0x1c)) && (iVar2 = (**(code **)(*piVar1 + 0x38))(), iVar2 != 0)) {
    fputc(0x3e,(FILE *)param_1);
    (**(code **)(**(int **)(this + 0x18) + 8))(*(int **)(this + 0x18),param_1,param_2 + 1);
    fprintf((FILE *)param_1,"</%s>",(char *)(*(int *)(this + 0x20) + 8));
    return;
  }
  fputc(0x3e,(FILE *)param_1);
  piVar1 = *(int **)(this + 0x18);
  if (piVar1 != (int *)0x0) {
    do {
      iVar2 = (**(code **)(*piVar1 + 0x38))(piVar1);
      if (iVar2 == 0) {
        fputc(10,(FILE *)param_1);
      }
      (**(code **)(*piVar1 + 8))(piVar1,param_1,param_2 + 1);
      piVar1 = (int *)piVar1[10];
    } while (piVar1 != (int *)0x0);
  }
  fputc(10,(FILE *)param_1);
  if (0 < param_2) {
    uVar3 = param_2 - 1U & 7;
    iVar2 = 1;
    fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
    if (param_2 != 1) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
                    fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
                    iVar2 = 2;
                  }
                  fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
                  iVar2 = iVar2 + 1;
                }
                fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
                iVar2 = iVar2 + 1;
              }
              fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
              iVar2 = iVar2 + 1;
            }
            fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
            iVar2 = iVar2 + 1;
          }
          fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
          iVar2 = iVar2 + 1;
        }
        iVar2 = iVar2 + 1;
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
        if (iVar2 == param_2) goto LAB_000a55e0;
      }
      do {
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
        iVar2 = iVar2 + 8;
        fwrite(&DAT_0021c57c,1,4,(FILE *)param_1);
      } while (iVar2 != param_2);
    }
  }
LAB_000a55e0:
  fprintf((FILE *)param_1,"</%s>",(char *)(*(int *)(this + 0x20) + 8));
  return;
}



/* 0x00095658 TiXmlAttribute::Previous */

/* TiXmlAttribute::Previous() const */

int __thiscall TiXmlAttribute::Previous(TiXmlAttribute *this)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(this + 0x1c);
  iVar1 = iVar2;
  if ((**(int **)(iVar2 + 0x18) == 0) && (iVar1 = 0, **(int **)(iVar2 + 0x14) != 0)) {
    iVar1 = iVar2;
  }
  return iVar1;
}



/* 0x00095678 TiXmlAttribute::Print */

/* TiXmlAttribute::Print(__sFILE*, int, TiXmlString*) const */

void __thiscall
TiXmlAttribute::Print(TiXmlAttribute *this,__sFILE *param_1,int param_2,TiXmlString *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint *local_20;
  uint *local_1c [2];
  
  local_20 = (uint *)TiXmlString::nullrep_;
  local_1c[0] = (uint *)TiXmlString::nullrep_;
  TiXmlBase::EncodeString((TiXmlString *)(this + 0x14),(TiXmlString *)&local_20);
  TiXmlBase::EncodeString((TiXmlString *)(this + 0x18),(TiXmlString *)local_1c);
  piVar1 = *(int **)(this + 0x18);
  if (*piVar1 != 0) {
    if ((char)piVar1[2] != '\0') {
      piVar2 = piVar1 + 2;
      if ((char)piVar1[2] == '\"') {
        iVar3 = 0;
      }
      else {
        do {
          piVar2 = (int *)((int)piVar2 + 1);
          if (*(char *)piVar2 == '\0') goto LAB_000a56a6;
        } while (*(char *)piVar2 != '\"');
        iVar3 = (int)piVar2 - (int)(piVar1 + 2);
      }
      if (iVar3 != -1) {
        if (param_1 != (__sFILE *)0x0) {
          fprintf((FILE *)param_1,"%s=\'%s\'",(char *)(local_20 + 2),(char *)(local_1c[0] + 2));
        }
        if (param_3 != (TiXmlString *)0x0) {
          TiXmlString::append(param_3,(char *)(local_20 + 2),*local_20);
          TiXmlString::append(param_3,"=\'",2);
          TiXmlString::append(param_3,(char *)(local_1c[0] + 2),*local_1c[0]);
          TiXmlString::append(param_3,"\'",1);
        }
        goto LAB_000a576e;
      }
    }
  }
LAB_000a56a6:
  if (param_1 != (__sFILE *)0x0) {
    fprintf((FILE *)param_1,"%s=\"%s\"",(char *)(local_20 + 2),(char *)(local_1c[0] + 2));
  }
  if (param_3 != (TiXmlString *)0x0) {
    TiXmlString::append(param_3,(char *)(local_20 + 2),*local_20);
    TiXmlString::append(param_3,"=\"",2);
    TiXmlString::append(param_3,(char *)(local_1c[0] + 2),*local_1c[0]);
    TiXmlString::append(param_3,"\"",1);
  }
LAB_000a576e:
  if ((local_1c[0] != (uint *)TiXmlString::nullrep_) && (local_1c[0] != (uint *)0x0)) {
    operator_delete__(local_1c[0]);
  }
  if ((local_20 != (uint *)TiXmlString::nullrep_) && (local_20 != (uint *)0x0)) {
    operator_delete__(local_20);
  }
  return;
}



/* 0x000957d4 TiXmlPrinter::VisitEnter */

/* TiXmlPrinter::VisitEnter(TiXmlElement const&, TiXmlAttribute const*) */

undefined4 __thiscall
TiXmlPrinter::VisitEnter(TiXmlPrinter *this,TiXmlElement *param_1,TiXmlAttribute *param_2)

{
  size_t sVar1;
  TiXmlString *this_00;
  int iVar2;
  
  this_00 = (TiXmlString *)(this + 0xc);
  iVar2 = 0;
  if (0 < *(int *)(this + 4)) {
    do {
      iVar2 = iVar2 + 1;
      TiXmlString::append(this_00,(char *)(*(uint **)(this + 0x10) + 2),**(uint **)(this + 0x10));
    } while (iVar2 < *(int *)(this + 4));
  }
  TiXmlString::append(this_00,"<",1);
  iVar2 = *(int *)(param_1 + 0x20);
  sVar1 = strlen((char *)(iVar2 + 8));
  TiXmlString::append(this_00,(char *)(iVar2 + 8),sVar1);
  for (; param_2 != (TiXmlAttribute *)0x0; param_2 = (TiXmlAttribute *)TiXmlAttribute::Next(param_2)
      ) {
    TiXmlString::append(this_00," ",1);
    TiXmlAttribute::Print(param_2,(__sFILE *)0x0,0,this_00);
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    TiXmlString::append(this_00," />",3);
  }
  else {
    TiXmlString::append(this_00,">",1);
    iVar2 = (**(code **)(**(int **)(param_1 + 0x18) + 0x20))();
    if (((iVar2 != 0) && (*(int **)(param_1 + 0x1c) == *(int **)(param_1 + 0x18))) &&
       (iVar2 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x20))(), *(char *)(iVar2 + 0x2c) == '\0')
       ) {
      this[8] = (TiXmlPrinter)0x1;
      goto LAB_000a5886;
    }
  }
  TiXmlString::append(this_00,(char *)(*(uint **)(this + 0x14) + 2),**(uint **)(this + 0x14));
LAB_000a5886:
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return 1;
}



/* 0x000958c8 TiXmlAttribute::QueryIntValue */

/* TiXmlAttribute::QueryIntValue(int*) const */

void TiXmlAttribute::QueryIntValue(int *param_1)

{
  undefined4 in_r1;
  
  sscanf((char *)(param_1[6] + 8),"%d",in_r1);
  return;
}



/* 0x000958e8 TiXmlAttribute::QueryDoubleValue */

/* TiXmlAttribute::QueryDoubleValue(double*) const */

void TiXmlAttribute::QueryDoubleValue(double *param_1)

{
  undefined4 in_r1;
  
  sscanf((char *)(*(int *)(param_1 + 3) + 8),"%lf",in_r1);
  return;
}



/* 0x00095908 TiXmlAttribute::SetIntValue */

/* TiXmlAttribute::SetIntValue(int) */

void __thiscall TiXmlAttribute::SetIntValue(TiXmlAttribute *this,int param_1)

{
  size_t sVar1;
  char acStack_54 [64];
  int local_14;
  
  local_14 = __stack_chk_guard;
  snprintf(acStack_54,0x40,"%d",param_1);
  sVar1 = strlen(acStack_54);
  TiXmlString::assign((TiXmlString *)(this + 0x18),acStack_54,sVar1);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x00095954 TiXmlAttribute::SetDoubleValue */

/* TiXmlAttribute::SetDoubleValue(double) */

void TiXmlAttribute::SetDoubleValue(double param_1)

{
  int in_r0;
  size_t sVar1;
  char acStack_114 [256];
  int local_14;
  
  local_14 = __stack_chk_guard;
  snprintf(acStack_114,0x100,"%g");
  sVar1 = strlen(acStack_114);
  TiXmlString::assign((TiXmlString *)(in_r0 + 0x18),acStack_114,sVar1);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x000959a4 TiXmlAttribute::IntValue */

/* TiXmlAttribute::IntValue() const */

void __thiscall TiXmlAttribute::IntValue(TiXmlAttribute *this)

{
  atoi((char *)(*(int *)(this + 0x18) + 8));
  return;
}



/* 0x000959b0 TiXmlAttribute::DoubleValue */

/* TiXmlAttribute::DoubleValue() const */

double __thiscall TiXmlAttribute::DoubleValue(TiXmlAttribute *this)

{
  double dVar1;
  
  dVar1 = strtod((char *)(*(int *)(this + 0x18) + 8),(char **)0x0);
  return dVar1;
}



/* 0x000959c0 TiXmlComment::CopyTo */

/* TiXmlComment::CopyTo(TiXmlComment*) const */

void __thiscall TiXmlComment::CopyTo(TiXmlComment *this,TiXmlComment *param_1)

{
  TiXmlNode::CopyTo((TiXmlNode *)this,(TiXmlNode *)param_1);
  return;
}



/* 0x000959c8 TiXmlComment::TiXmlComment */

/* TiXmlComment::TiXmlComment(TiXmlComment const&) */

TiXmlComment * __thiscall TiXmlComment::TiXmlComment(TiXmlComment *this,TiXmlComment *param_1)

{
  TiXmlNode::TiXmlNode((TiXmlNode *)this,2);
  *(undefined ***)this = &PTR__TiXmlComment_1_0023dff0;
  CopyTo(param_1,this);
  return this;
}



/* 0x00095a00 TiXmlComment::operator= */

/* TiXmlComment::TEMPNAMEPLACEHOLDERVALUE(TiXmlComment const&) */

void __thiscall TiXmlComment::operator=(TiXmlComment *this,TiXmlComment *param_1)

{
  TiXmlNode::Clear((TiXmlNode *)this);
  CopyTo(param_1,this);
  return;
}



/* 0x00095a14 TiXmlComment::Clone */

/* TiXmlComment::Clone() const */

void TiXmlComment::Clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0x2c);
}



/* 0x00095a50 TiXmlText::CopyTo */

/* TiXmlText::CopyTo(TiXmlText*) const */

void __thiscall TiXmlText::CopyTo(TiXmlText *this,TiXmlText *param_1)

{
  TiXmlNode::CopyTo((TiXmlNode *)this,(TiXmlNode *)param_1);
  param_1[0x2c] = this[0x2c];
  return;
}



/* 0x00095a64 TiXmlText::Clone */

/* TiXmlText::Clone() const */

void TiXmlText::Clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0x30);
}



/* 0x00095ac0 TiXmlDeclaration::TiXmlDeclaration */

/* TiXmlDeclaration::TiXmlDeclaration(char const*, char const*, char const*) */

TiXmlDeclaration * __thiscall
TiXmlDeclaration::TiXmlDeclaration(TiXmlDeclaration *this,char *param_1,char *param_2,char *param_3)

{
  size_t sVar1;
  
  TiXmlNode::TiXmlNode((TiXmlNode *)this,5);
  *(undefined ***)this = &PTR__TiXmlDeclaration_1_0023e090;
  *(undefined1 **)(this + 0x2c) = TiXmlString::nullrep_;
  *(undefined1 **)(this + 0x30) = TiXmlString::nullrep_;
  *(undefined1 **)(this + 0x34) = TiXmlString::nullrep_;
  sVar1 = strlen(param_1);
  TiXmlString::assign((TiXmlString *)(this + 0x2c),param_1,sVar1);
  sVar1 = strlen(param_2);
  TiXmlString::assign((TiXmlString *)(this + 0x30),param_2,sVar1);
  sVar1 = strlen(param_3);
  TiXmlString::assign((TiXmlString *)(this + 0x34),param_3,sVar1);
  return this;
}



/* 0x00095b6c TiXmlDeclaration::CopyTo */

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



/* 0x00095ba8 TiXmlDeclaration::TiXmlDeclaration */

/* TiXmlDeclaration::TiXmlDeclaration(TiXmlDeclaration const&) */

TiXmlDeclaration * __thiscall
TiXmlDeclaration::TiXmlDeclaration(TiXmlDeclaration *this,TiXmlDeclaration *param_1)

{
  TiXmlNode::TiXmlNode((TiXmlNode *)this,5);
  *(undefined ***)this = &PTR__TiXmlDeclaration_1_0023e090;
  *(undefined1 **)(this + 0x2c) = TiXmlString::nullrep_;
  *(undefined1 **)(this + 0x30) = TiXmlString::nullrep_;
  *(undefined1 **)(this + 0x34) = TiXmlString::nullrep_;
  CopyTo(param_1,this);
  return this;
}



/* 0x00095c18 TiXmlDeclaration::operator= */

/* TiXmlDeclaration::TEMPNAMEPLACEHOLDERVALUE(TiXmlDeclaration const&) */

void __thiscall TiXmlDeclaration::operator=(TiXmlDeclaration *this,TiXmlDeclaration *param_1)

{
  TiXmlNode::Clear((TiXmlNode *)this);
  CopyTo(param_1,this);
  return;
}



/* 0x00095c2c TiXmlDeclaration::Clone */

/* TiXmlDeclaration::Clone() const */

void TiXmlDeclaration::Clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0x38);
}



/* 0x00095c78 TiXmlUnknown::CopyTo */

/* TiXmlUnknown::CopyTo(TiXmlUnknown*) const */

void __thiscall TiXmlUnknown::CopyTo(TiXmlUnknown *this,TiXmlUnknown *param_1)

{
  TiXmlNode::CopyTo((TiXmlNode *)this,(TiXmlNode *)param_1);
  return;
}



/* 0x00095c80 TiXmlUnknown::Clone */

/* TiXmlUnknown::Clone() const */

void TiXmlUnknown::Clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0x2c);
}



/* 0x00095cbc TiXmlAttributeSet::TiXmlAttributeSet */

/* TiXmlAttributeSet::TiXmlAttributeSet() */

void __thiscall TiXmlAttributeSet::TiXmlAttributeSet(TiXmlAttributeSet *this)

{
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined4 *)(this + 4) = 0xffffffff;
  *(undefined ***)this = &PTR__TiXmlAttribute_1_0023e180;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined1 **)(this + 0x14) = TiXmlString::nullrep_;
  *(undefined1 **)(this + 0x18) = TiXmlString::nullrep_;
  *(undefined4 *)(this + 0x10) = 0;
  *(TiXmlAttributeSet **)(this + 0x20) = this;
  *(TiXmlAttributeSet **)(this + 0x1c) = this;
  return;
}



/* 0x00095cf4 TiXmlAttributeSet::~TiXmlAttributeSet */

/* TiXmlAttributeSet::~TiXmlAttributeSet() */

TiXmlAttributeSet * __thiscall TiXmlAttributeSet::~TiXmlAttributeSet(TiXmlAttributeSet *this)

{
  undefined1 *puVar1;
  
  *(undefined ***)this = &PTR__TiXmlAttribute_1_0023e180;
  puVar1 = *(undefined1 **)(this + 0x18);
  if ((puVar1 != TiXmlString::nullrep_) && (puVar1 != (undefined1 *)0x0)) {
    operator_delete__(puVar1);
  }
  puVar1 = *(undefined1 **)(this + 0x14);
  if ((puVar1 != TiXmlString::nullrep_) && (puVar1 != (undefined1 *)0x0)) {
    operator_delete__(puVar1);
  }
  *(undefined ***)this = &PTR__TiXmlBase_1_0023dee0;
  return this;
}



/* 0x00095d48 TiXmlElement::TiXmlElement */

/* TiXmlElement::TiXmlElement(char const*) */

TiXmlElement * __thiscall TiXmlElement::TiXmlElement(TiXmlElement *this,char *param_1)

{
  size_t sVar1;
  
  TiXmlNode::TiXmlNode((TiXmlNode *)this,1);
  *(undefined ***)this = &PTR__TiXmlElement_1_0023dfa0;
  TiXmlAttributeSet::TiXmlAttributeSet((TiXmlAttributeSet *)(this + 0x2c));
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  sVar1 = strlen(param_1);
  TiXmlString::assign((TiXmlString *)(this + 0x20),param_1,sVar1);
  return this;
}



/* 0x00095da0 TiXmlAttributeSet::Add */

/* TiXmlAttributeSet::Add(TiXmlAttribute*) */

void __thiscall TiXmlAttributeSet::Add(TiXmlAttributeSet *this,TiXmlAttribute *param_1)

{
  *(TiXmlAttributeSet **)(param_1 + 0x20) = this;
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(this + 0x1c);
  *(TiXmlAttribute **)(*(int *)(this + 0x1c) + 0x20) = param_1;
  *(TiXmlAttribute **)(this + 0x1c) = param_1;
  return;
}



/* 0x00095db0 TiXmlAttributeSet::Remove */

/* TiXmlAttributeSet::Remove(TiXmlAttribute*) */

void __thiscall TiXmlAttributeSet::Remove(TiXmlAttributeSet *this,TiXmlAttribute *param_1)

{
  TiXmlAttributeSet *pTVar1;
  
  pTVar1 = *(TiXmlAttributeSet **)(this + 0x20);
  while( true ) {
    if (pTVar1 == this) {
      return;
    }
    if (param_1 == (TiXmlAttribute *)pTVar1) break;
    pTVar1 = *(TiXmlAttributeSet **)(pTVar1 + 0x20);
  }
  *(undefined4 *)(*(int *)(pTVar1 + 0x1c) + 0x20) = *(undefined4 *)(pTVar1 + 0x20);
  *(undefined4 *)(*(int *)(pTVar1 + 0x20) + 0x1c) = *(undefined4 *)(pTVar1 + 0x1c);
  *(undefined4 *)(pTVar1 + 0x20) = 0;
  *(undefined4 *)(pTVar1 + 0x1c) = 0;
  return;
}



/* 0x00095dd8 TiXmlElement::ClearThis */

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



/* 0x00095e04 TiXmlElement::~TiXmlElement */

/* TiXmlElement::~TiXmlElement() */

TiXmlElement * __thiscall TiXmlElement::~TiXmlElement(TiXmlElement *this)

{
  *(undefined ***)this = &PTR__TiXmlElement_1_0023dfa0;
  ClearThis(this);
  TiXmlAttributeSet::~TiXmlAttributeSet((TiXmlAttributeSet *)(this + 0x2c));
  TiXmlNode::~TiXmlNode((TiXmlNode *)this);
  return this;
}



/* 0x00095e48 TiXmlElement::~TiXmlElement */

/* TiXmlElement::~TiXmlElement() */

void __thiscall TiXmlElement::~TiXmlElement(TiXmlElement *this)

{
  ~TiXmlElement(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00095e5c TiXmlAttributeSet::Find */

/* TiXmlAttributeSet::Find(char const*) const */

int __thiscall TiXmlAttributeSet::Find(TiXmlAttributeSet *this,char *param_1)

{
  int iVar1;
  
  if (*(TiXmlAttributeSet **)(this + 0x20) == this) {
    return 0;
  }
  iVar1 = strcmp((char *)(*(int *)(*(TiXmlAttributeSet **)(this + 0x20) + 0x14) + 8),param_1);
  return iVar1;
}



/* 0x00095e88 TiXmlElement::RemoveAttribute */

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



/* 0x00095eac TiXmlElement::Attribute */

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



/* 0x00095ec4 TiXmlElement::Attribute */

/* TiXmlElement::Attribute(char const*, int*) const */

int __thiscall TiXmlElement::Attribute(TiXmlElement *this,char *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)TiXmlAttributeSet::Find((TiXmlAttributeSet *)(this + 0x2c),param_1);
  if (piVar1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = piVar1[6] + 8;
    if (param_2 != (int *)0x0) {
      TiXmlAttribute::QueryIntValue(piVar1);
    }
  }
  return iVar2;
}



/* 0x00095ee8 TiXmlElement::Attribute */

/* TiXmlElement::Attribute(char const*, double*) const */

int __thiscall TiXmlElement::Attribute(TiXmlElement *this,char *param_1,double *param_2)

{
  double *pdVar1;
  int iVar2;
  
  pdVar1 = (double *)TiXmlAttributeSet::Find((TiXmlAttributeSet *)(this + 0x2c),param_1);
  if (pdVar1 == (double *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(pdVar1 + 3) + 8;
    if (param_2 != (double *)0x0) {
      TiXmlAttribute::QueryDoubleValue(pdVar1);
    }
  }
  return iVar2;
}



/* 0x00095f0c TiXmlElement::QueryIntAttribute */

/* TiXmlElement::QueryIntAttribute(char const*, int*) const */

undefined4 TiXmlElement::QueryIntAttribute(char *param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)TiXmlAttributeSet::Find((TiXmlAttributeSet *)(param_1 + 0x2c),(char *)param_2);
  if (piVar1 == (int *)0x0) {
    uVar2 = 1;
  }
  else {
    uVar2 = TiXmlAttribute::QueryIntValue(piVar1);
  }
  return uVar2;
}



/* 0x00095f28 TiXmlElement::QueryDoubleAttribute */

/* TiXmlElement::QueryDoubleAttribute(char const*, double*) const */

undefined4 TiXmlElement::QueryDoubleAttribute(char *param_1,double *param_2)

{
  double *pdVar1;
  undefined4 uVar2;
  
  pdVar1 = (double *)TiXmlAttributeSet::Find((TiXmlAttributeSet *)(param_1 + 0x2c),(char *)param_2);
  if (pdVar1 == (double *)0x0) {
    uVar2 = 1;
  }
  else {
    uVar2 = TiXmlAttribute::QueryDoubleValue(pdVar1);
  }
  return uVar2;
}



/* 0x00095f44 TiXmlAttributeSet::FindOrCreate */

/* TiXmlAttributeSet::FindOrCreate(char const*) */

int __thiscall TiXmlAttributeSet::FindOrCreate(TiXmlAttributeSet *this,char *param_1)

{
  int iVar1;
  
  iVar1 = Find(this,param_1);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    operator_new(0x24);
  }
  return iVar1;
}



/* 0x00095fb0 TiXmlElement::SetAttribute */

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



/* 0x00095fc8 TiXmlElement::SetDoubleAttribute */

/* TiXmlElement::SetDoubleAttribute(char const*, double) */

void TiXmlElement::SetDoubleAttribute(char *param_1,double param_2)

{
  int iVar1;
  char *in_r1;
  undefined4 in_r3;
  undefined4 unaff_r4;
  
  iVar1 = TiXmlAttributeSet::FindOrCreate((TiXmlAttributeSet *)(param_1 + 0x2c),in_r1);
  if (iVar1 != 0) {
    TiXmlAttribute::SetDoubleValue((double)CONCAT44(unaff_r4,in_r3));
  }
  return;
}



/* 0x00095fe4 TiXmlElement::SetAttribute */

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



/* 0x00096008 TiXmlElement::CopyTo */

/* TiXmlElement::CopyTo(TiXmlElement*) const */

void __thiscall TiXmlElement::CopyTo(TiXmlElement *this,TiXmlElement *param_1)

{
  TiXmlNode *pTVar1;
  TiXmlElement *pTVar2;
  int *piVar3;
  
  TiXmlNode::CopyTo((TiXmlNode *)this,(TiXmlNode *)param_1);
  pTVar2 = *(TiXmlElement **)(this + 0x4c);
  if ((pTVar2 != this + 0x2c) && (pTVar2 != (TiXmlElement *)0x0)) {
                    /* WARNING: Subroutine does not return */
    SetAttribute(param_1,(char *)(*(int *)(pTVar2 + 0x14) + 8),(char *)(*(int *)(pTVar2 + 0x18) + 8)
                );
  }
  for (piVar3 = *(int **)(this + 0x18); piVar3 != (int *)0x0; piVar3 = (int *)piVar3[10]) {
    pTVar1 = (TiXmlNode *)(**(code **)(*piVar3 + 0x40))(piVar3);
    TiXmlNode::LinkEndChild((TiXmlNode *)param_1,pTVar1);
  }
  return;
}



/* 0x00096058 TiXmlElement::TiXmlElement */

/* TiXmlElement::TiXmlElement(TiXmlElement const&) */

TiXmlElement * __thiscall TiXmlElement::TiXmlElement(TiXmlElement *this,TiXmlElement *param_1)

{
  TiXmlNode::TiXmlNode((TiXmlNode *)this,1);
  *(undefined ***)this = &PTR__TiXmlElement_1_0023dfa0;
  TiXmlAttributeSet::TiXmlAttributeSet((TiXmlAttributeSet *)(this + 0x2c));
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  CopyTo(param_1,this);
  return this;
}



/* 0x000960a8 TiXmlElement::operator= */

/* TiXmlElement::TEMPNAMEPLACEHOLDERVALUE(TiXmlElement const&) */

void __thiscall TiXmlElement::operator=(TiXmlElement *this,TiXmlElement *param_1)

{
  ClearThis(this);
  CopyTo(param_1,this);
  return;
}



/* 0x000960bc TiXmlElement::Clone */

/* TiXmlElement::Clone() const */

void TiXmlElement::Clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0x50);
}



/* 0x000960ec TiXmlHandle::FirstChild */

/* TiXmlHandle::FirstChild() const */

void TiXmlHandle::FirstChild(void)

{
  undefined4 *in_r0;
  int *in_r1;
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*in_r1 != 0) {
    uVar1 = *(undefined4 *)(*in_r1 + 0x18);
  }
  *in_r0 = uVar1;
  return;
}



/* 0x000960fc TiXmlHandle::FirstChild */

/* TiXmlHandle::FirstChild(char const*) const */

char * TiXmlHandle::FirstChild(char *param_1)

{
  int iVar1;
  undefined4 *in_r1;
  char *in_r2;
  
  if (((TiXmlNode *)*in_r1 == (TiXmlNode *)0x0) ||
     (iVar1 = TiXmlNode::FirstChild((TiXmlNode *)*in_r1,in_r2), iVar1 == 0)) {
    iVar1 = 0;
  }
  *(int *)param_1 = iVar1;
  return param_1;
}


