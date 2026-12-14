/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x00096c64 operator+ */

/* TEMPNAMEPLACEHOLDERVALUE(char const*, TiXmlString const&) */

char * operator+(char *param_1,TiXmlString *param_2)

{
  size_t sVar1;
  int *in_r2;
  
  *(undefined1 **)param_1 = TiXmlString::nullrep_;
  sVar1 = strlen((char *)param_2);
  TiXmlString::reserve((TiXmlString *)param_1,*(int *)*in_r2 + sVar1);
  TiXmlString::append((TiXmlString *)param_1,(char *)param_2,sVar1);
  TiXmlString::append((TiXmlString *)param_1,(char *)((uint *)*in_r2 + 2),*(uint *)*in_r2);
  return param_1;
}



/* 0x00096cbc TiXmlVisitor::~TiXmlVisitor */

/* TiXmlVisitor::~TiXmlVisitor() */

void __thiscall TiXmlVisitor::~TiXmlVisitor(TiXmlVisitor *this)

{
  *(undefined ***)this = &PTR__TiXmlVisitor_1_00234eb8;
  return;
}



/* 0x00096cd0 TiXmlVisitor::VisitEnter */

/* TiXmlVisitor::VisitEnter(TiXmlDocument const&) */

undefined4 TiXmlVisitor::VisitEnter(TiXmlDocument *param_1)

{
  return 1;
}



/* 0x00096cd4 TiXmlVisitor::VisitExit */

/* TiXmlVisitor::VisitExit(TiXmlDocument const&) */

undefined4 TiXmlVisitor::VisitExit(TiXmlDocument *param_1)

{
  return 1;
}



/* 0x00096cd8 TiXmlVisitor::VisitEnter */

/* TiXmlVisitor::VisitEnter(TiXmlElement const&, TiXmlAttribute const*) */

undefined4 TiXmlVisitor::VisitEnter(TiXmlElement *param_1,TiXmlAttribute *param_2)

{
  return 1;
}



/* 0x00096cdc TiXmlVisitor::VisitExit */

/* TiXmlVisitor::VisitExit(TiXmlElement const&) */

undefined4 TiXmlVisitor::VisitExit(TiXmlElement *param_1)

{
  return 1;
}



/* 0x00096ce0 TiXmlVisitor::Visit */

/* TiXmlVisitor::Visit(TiXmlDeclaration const&) */

undefined4 TiXmlVisitor::Visit(TiXmlDeclaration *param_1)

{
  return 1;
}



/* 0x00096ce4 TiXmlVisitor::Visit */

/* TiXmlVisitor::Visit(TiXmlText const&) */

undefined4 TiXmlVisitor::Visit(TiXmlText *param_1)

{
  return 1;
}



/* 0x00096ce8 TiXmlVisitor::Visit */

/* TiXmlVisitor::Visit(TiXmlComment const&) */

undefined4 TiXmlVisitor::Visit(TiXmlComment *param_1)

{
  return 1;
}



/* 0x00096cec TiXmlVisitor::Visit */

/* TiXmlVisitor::Visit(TiXmlUnknown const&) */

undefined4 TiXmlVisitor::Visit(TiXmlUnknown *param_1)

{
  return 1;
}



/* 0x00096cf0 TiXmlBase::~TiXmlBase */

/* TiXmlBase::~TiXmlBase() */

void __thiscall TiXmlBase::~TiXmlBase(TiXmlBase *this)

{
  *(undefined ***)this = &PTR__TiXmlBase_1_00234ee8;
  return;
}



/* 0x00096d04 TiXmlNode::ToDocument */

/* TiXmlNode::ToDocument() const */

undefined4 TiXmlNode::ToDocument(void)

{
  return 0;
}



/* 0x00096d08 TiXmlNode::ToElement */

/* TiXmlNode::ToElement() const */

undefined4 TiXmlNode::ToElement(void)

{
  return 0;
}



/* 0x00096d0c TiXmlNode::ToComment */

/* TiXmlNode::ToComment() const */

undefined4 TiXmlNode::ToComment(void)

{
  return 0;
}



/* 0x00096d10 TiXmlNode::ToUnknown */

/* TiXmlNode::ToUnknown() const */

undefined4 TiXmlNode::ToUnknown(void)

{
  return 0;
}



/* 0x00096d14 TiXmlNode::ToText */

/* TiXmlNode::ToText() const */

undefined4 TiXmlNode::ToText(void)

{
  return 0;
}



/* 0x00096d18 TiXmlNode::ToDeclaration */

/* TiXmlNode::ToDeclaration() const */

undefined4 TiXmlNode::ToDeclaration(void)

{
  return 0;
}



/* 0x00096d1c TiXmlNode::ToDocument */

/* TiXmlNode::ToDocument() */

undefined4 TiXmlNode::ToDocument(void)

{
  return 0;
}



/* 0x00096d20 TiXmlNode::ToElement */

/* TiXmlNode::ToElement() */

undefined4 TiXmlNode::ToElement(void)

{
  return 0;
}



/* 0x00096d24 TiXmlNode::ToComment */

/* TiXmlNode::ToComment() */

undefined4 TiXmlNode::ToComment(void)

{
  return 0;
}



/* 0x00096d28 TiXmlNode::ToUnknown */

/* TiXmlNode::ToUnknown() */

undefined4 TiXmlNode::ToUnknown(void)

{
  return 0;
}



/* 0x00096d2c TiXmlNode::ToText */

/* TiXmlNode::ToText() */

undefined4 TiXmlNode::ToText(void)

{
  return 0;
}



/* 0x00096d30 TiXmlNode::ToDeclaration */

/* TiXmlNode::ToDeclaration() */

undefined4 TiXmlNode::ToDeclaration(void)

{
  return 0;
}



/* 0x00096d34 TiXmlElement::ToElement */

/* TiXmlElement::ToElement() const */

void TiXmlElement::ToElement(void)

{
  return;
}



/* 0x00096d38 TiXmlElement::ToElement */

/* TiXmlElement::ToElement() */

void TiXmlElement::ToElement(void)

{
  return;
}



/* 0x00096d3c TiXmlComment::ToComment */

/* TiXmlComment::ToComment() const */

void TiXmlComment::ToComment(void)

{
  return;
}



/* 0x00096d40 TiXmlComment::ToComment */

/* TiXmlComment::ToComment() */

void TiXmlComment::ToComment(void)

{
  return;
}



/* 0x00096d44 TiXmlText::ToText */

/* TiXmlText::ToText() const */

void TiXmlText::ToText(void)

{
  return;
}



/* 0x00096d48 TiXmlText::ToText */

/* TiXmlText::ToText() */

void TiXmlText::ToText(void)

{
  return;
}



/* 0x00096d4c TiXmlDeclaration::Print */

/* TiXmlDeclaration::Print(__sFILE*, int) const */

void TiXmlDeclaration::Print(__sFILE *param_1,int param_2)

{
  (**(code **)(*(int *)param_1 + 0x48))();
  return;
}



/* 0x00096d58 TiXmlDeclaration::ToDeclaration */

/* TiXmlDeclaration::ToDeclaration() const */

void TiXmlDeclaration::ToDeclaration(void)

{
  return;
}



/* 0x00096d5c TiXmlDeclaration::ToDeclaration */

/* TiXmlDeclaration::ToDeclaration() */

void TiXmlDeclaration::ToDeclaration(void)

{
  return;
}



/* 0x00096d60 TiXmlUnknown::ToUnknown */

/* TiXmlUnknown::ToUnknown() const */

void TiXmlUnknown::ToUnknown(void)

{
  return;
}



/* 0x00096d64 TiXmlUnknown::ToUnknown */

/* TiXmlUnknown::ToUnknown() */

void TiXmlUnknown::ToUnknown(void)

{
  return;
}



/* 0x00096d68 TiXmlElement::Accept */

/* TiXmlElement::Accept(TiXmlVisitor*) const */

void __thiscall TiXmlElement::Accept(TiXmlElement *this,TiXmlVisitor *param_1)

{
  int iVar1;
  TiXmlElement *pTVar2;
  int *piVar3;
  
  pTVar2 = *(TiXmlElement **)(this + 0x4c);
  if (pTVar2 == this + 0x2c) {
    pTVar2 = (TiXmlElement *)0x0;
  }
  iVar1 = (**(code **)(*(int *)param_1 + 0x10))(param_1,this,pTVar2);
  if (iVar1 != 0) {
    piVar3 = *(int **)(this + 0x18);
    while ((piVar3 != (int *)0x0 &&
           (iVar1 = (**(code **)(*piVar3 + 0x44))(piVar3,param_1), iVar1 != 0))) {
      piVar3 = (int *)piVar3[10];
    }
  }
  (**(code **)(*(int *)param_1 + 0x14))(param_1,this);
  return;
}



/* 0x00096dac TiXmlDocument::Accept */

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



/* 0x00096de4 TiXmlComment::Accept */

/* TiXmlComment::Accept(TiXmlVisitor*) const */

void TiXmlComment::Accept(TiXmlVisitor *param_1)

{
  int *in_r1;
  
  (**(code **)(*in_r1 + 0x20))();
  return;
}



/* 0x00096df4 TiXmlText::Accept */

/* TiXmlText::Accept(TiXmlVisitor*) const */

void TiXmlText::Accept(TiXmlVisitor *param_1)

{
  int *in_r1;
  
  (**(code **)(*in_r1 + 0x1c))();
  return;
}



/* 0x00096e04 TiXmlDeclaration::Accept */

/* TiXmlDeclaration::Accept(TiXmlVisitor*) const */

void TiXmlDeclaration::Accept(TiXmlVisitor *param_1)

{
  int *in_r1;
  
  (**(code **)(*in_r1 + 0x18))();
  return;
}



/* 0x00096e14 TiXmlUnknown::Accept */

/* TiXmlUnknown::Accept(TiXmlVisitor*) const */

void TiXmlUnknown::Accept(TiXmlVisitor *param_1)

{
  int *in_r1;
  
  (**(code **)(*in_r1 + 0x24))();
  return;
}



/* 0x00096e24 TiXmlPrinter::VisitEnter */

/* TiXmlPrinter::VisitEnter(TiXmlDocument const&) */

undefined4 TiXmlPrinter::VisitEnter(TiXmlDocument *param_1)

{
  return 1;
}



/* 0x00096e28 TiXmlPrinter::VisitExit */

/* TiXmlPrinter::VisitExit(TiXmlDocument const&) */

undefined4 TiXmlPrinter::VisitExit(TiXmlDocument *param_1)

{
  return 1;
}



/* 0x00096e2c TiXmlVisitor::~TiXmlVisitor */

/* TiXmlVisitor::~TiXmlVisitor() */

TiXmlVisitor * __thiscall TiXmlVisitor::~TiXmlVisitor(TiXmlVisitor *this)

{
  *(undefined ***)this = &PTR__TiXmlVisitor_1_00234eb8;
  operator_delete(this);
  return this;
}



/* 0x00096e48 TiXmlBase::~TiXmlBase */

/* TiXmlBase::~TiXmlBase() */

TiXmlBase * __thiscall TiXmlBase::~TiXmlBase(TiXmlBase *this)

{
  *(undefined ***)this = &PTR__TiXmlBase_1_00234ee8;
  operator_delete(this);
  return this;
}



/* 0x00096e64 TiXmlNode::~TiXmlNode */

/* TiXmlNode::~TiXmlNode() */

TiXmlNode * __thiscall TiXmlNode::~TiXmlNode(TiXmlNode *this)

{
  undefined1 *puVar1;
  int *piVar2;
  int *piVar3;
  
  *(undefined ***)this = &PTR__TiXmlNode_1_00234f58;
  piVar2 = *(int **)(this + 0x18);
  if (*(int **)(this + 0x18) != (int *)0x0) {
    while( true ) {
      piVar3 = (int *)piVar2[10];
      (**(code **)(*piVar2 + 4))(piVar2);
      if (piVar3 == (int *)0x0) break;
      piVar2 = piVar3;
    }
  }
  puVar1 = *(undefined1 **)(this + 0x20);
  if ((puVar1 != TiXmlString::nullrep_) && (puVar1 != (undefined1 *)0x0)) {
    operator_delete__(puVar1);
  }
  *(undefined ***)this = &PTR__TiXmlBase_1_00234ee8;
  return this;
}



/* 0x00096ed8 TiXmlNode::~TiXmlNode */

/* TiXmlNode::~TiXmlNode() */

TiXmlNode * __thiscall TiXmlNode::~TiXmlNode(TiXmlNode *this)

{
  ~TiXmlNode(this);
  operator_delete(this);
  return this;
}



/* 0x00096eec TiXmlComment::~TiXmlComment */

/* TiXmlComment::~TiXmlComment() */

TiXmlComment * __thiscall TiXmlComment::~TiXmlComment(TiXmlComment *this)

{
  *(undefined ***)this = &PTR__TiXmlComment_1_00234ff8;
  TiXmlNode::~TiXmlNode((TiXmlNode *)this);
  return this;
}



/* 0x00096f08 TiXmlComment::~TiXmlComment */

/* TiXmlComment::~TiXmlComment() */

TiXmlComment * __thiscall TiXmlComment::~TiXmlComment(TiXmlComment *this)

{
  *(undefined ***)this = &PTR__TiXmlComment_1_00234ff8;
  TiXmlNode::~TiXmlNode((TiXmlNode *)this);
  operator_delete(this);
  return this;
}



/* 0x00096f2c TiXmlText::~TiXmlText */

/* TiXmlText::~TiXmlText() */

TiXmlText * __thiscall TiXmlText::~TiXmlText(TiXmlText *this)

{
  *(undefined ***)this = &PTR__TiXmlText_1_00235048;
  TiXmlNode::~TiXmlNode((TiXmlNode *)this);
  return this;
}



/* 0x00096f48 TiXmlText::~TiXmlText */

/* TiXmlText::~TiXmlText() */

TiXmlText * __thiscall TiXmlText::~TiXmlText(TiXmlText *this)

{
  *(undefined ***)this = &PTR__TiXmlText_1_00235048;
  TiXmlNode::~TiXmlNode((TiXmlNode *)this);
  operator_delete(this);
  return this;
}



/* 0x00096f6c TiXmlUnknown::~TiXmlUnknown */

/* TiXmlUnknown::~TiXmlUnknown() */

TiXmlUnknown * __thiscall TiXmlUnknown::~TiXmlUnknown(TiXmlUnknown *this)

{
  *(undefined ***)this = &PTR__TiXmlUnknown_1_002350f0;
  TiXmlNode::~TiXmlNode((TiXmlNode *)this);
  return this;
}



/* 0x00096f88 TiXmlUnknown::~TiXmlUnknown */

/* TiXmlUnknown::~TiXmlUnknown() */

TiXmlUnknown * __thiscall TiXmlUnknown::~TiXmlUnknown(TiXmlUnknown *this)

{
  *(undefined ***)this = &PTR__TiXmlUnknown_1_002350f0;
  TiXmlNode::~TiXmlNode((TiXmlNode *)this);
  operator_delete(this);
  return this;
}



/* 0x00096fac TiXmlDeclaration::~TiXmlDeclaration */

/* TiXmlDeclaration::~TiXmlDeclaration() */

TiXmlDeclaration * __thiscall TiXmlDeclaration::~TiXmlDeclaration(TiXmlDeclaration *this)

{
  undefined1 *puVar1;
  
  puVar1 = *(undefined1 **)(this + 0x34);
  *(undefined ***)this = &PTR__TiXmlDeclaration_1_00235098;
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



/* 0x00096ff8 TiXmlPrinter::~TiXmlPrinter */

/* TiXmlPrinter::~TiXmlPrinter() */

TiXmlPrinter * __thiscall TiXmlPrinter::~TiXmlPrinter(TiXmlPrinter *this)

{
  undefined1 *puVar1;
  
  puVar1 = *(undefined1 **)(this + 0x14);
  *(undefined ***)this = &PTR__TiXmlPrinter_1_00235140;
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
  *(undefined ***)this = &PTR__TiXmlVisitor_1_00234eb8;
  return this;
}



/* 0x00097050 TiXmlComment::Print */

/* TiXmlComment::Print(__sFILE*, int) const */

void TiXmlComment::Print(__sFILE *param_1,int param_2)

{
  int in_r2;
  undefined4 in_r3;
  int iVar1;
  uint uVar2;
  
  if (0 < in_r2) {
    iVar1 = 1;
    uVar2 = in_r2 - 1U & 7;
    fwrite(&DAT_0021434c,1,4,(FILE *)param_2);
    if (in_r2 != 1) {
      if (uVar2 == 0) goto LAB_000a70fe;
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  fwrite(&DAT_0021434c,1,4,(FILE *)param_2);
                  iVar1 = 2;
                }
                fwrite(&DAT_0021434c,1,4,(FILE *)param_2);
                iVar1 = iVar1 + 1;
              }
              fwrite(&DAT_0021434c,1,4,(FILE *)param_2);
              iVar1 = iVar1 + 1;
            }
            fwrite(&DAT_0021434c,1,4,(FILE *)param_2);
            iVar1 = iVar1 + 1;
          }
          fwrite(&DAT_0021434c,1,4,(FILE *)param_2);
          iVar1 = iVar1 + 1;
        }
        fwrite(&DAT_0021434c,1,4,(FILE *)param_2);
        iVar1 = iVar1 + 1;
      }
      for (iVar1 = iVar1 + 1; fwrite(&DAT_0021434c,1,4,(FILE *)param_2), iVar1 != in_r2;
          iVar1 = iVar1 + 8) {
LAB_000a70fe:
        fwrite(&DAT_0021434c,1,4,(FILE *)param_2);
        fwrite(&DAT_0021434c,1,4,(FILE *)param_2);
        fwrite(&DAT_0021434c,1,4,(FILE *)param_2);
        fwrite(&DAT_0021434c,1,4,(FILE *)param_2);
        fwrite(&DAT_0021434c,1,4,(FILE *)param_2);
        fwrite(&DAT_0021434c,1,4,(FILE *)param_2);
        fwrite(&DAT_0021434c,1,4,(FILE *)param_2);
      }
    }
  }
  fprintf((FILE *)param_2,"<!--%s-->",*(int *)(param_1 + 0x20) + 8,in_r3);
  return;
}



/* 0x00097174 TiXmlUnknown::Print */

/* TiXmlUnknown::Print(__sFILE*, int) const */

void TiXmlUnknown::Print(__sFILE *param_1,int param_2)

{
  int in_r2;
  undefined4 in_r3;
  int iVar1;
  uint uVar2;
  
  if (0 < in_r2) {
    iVar1 = 1;
    uVar2 = in_r2 - 1U & 7;
    fwrite(&DAT_0021434c,1,4,(FILE *)param_2);
    if (in_r2 != 1) {
      if (uVar2 == 0) goto LAB_000a7222;
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  fwrite(&DAT_0021434c,1,4,(FILE *)param_2);
                  iVar1 = 2;
                }
                fwrite(&DAT_0021434c,1,4,(FILE *)param_2);
                iVar1 = iVar1 + 1;
              }
              fwrite(&DAT_0021434c,1,4,(FILE *)param_2);
              iVar1 = iVar1 + 1;
            }
            fwrite(&DAT_0021434c,1,4,(FILE *)param_2);
            iVar1 = iVar1 + 1;
          }
          fwrite(&DAT_0021434c,1,4,(FILE *)param_2);
          iVar1 = iVar1 + 1;
        }
        fwrite(&DAT_0021434c,1,4,(FILE *)param_2);
        iVar1 = iVar1 + 1;
      }
      for (iVar1 = iVar1 + 1; fwrite(&DAT_0021434c,1,4,(FILE *)param_2), iVar1 != in_r2;
          iVar1 = iVar1 + 8) {
LAB_000a7222:
        fwrite(&DAT_0021434c,1,4,(FILE *)param_2);
        fwrite(&DAT_0021434c,1,4,(FILE *)param_2);
        fwrite(&DAT_0021434c,1,4,(FILE *)param_2);
        fwrite(&DAT_0021434c,1,4,(FILE *)param_2);
        fwrite(&DAT_0021434c,1,4,(FILE *)param_2);
        fwrite(&DAT_0021434c,1,4,(FILE *)param_2);
        fwrite(&DAT_0021434c,1,4,(FILE *)param_2);
      }
    }
  }
  fprintf((FILE *)param_2,"<%s>",*(int *)(param_1 + 0x20) + 8,in_r3);
  return;
}



/* 0x00097298 TiXmlDocument::Print */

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



/* 0x000972c0 TiXmlPrinter::~TiXmlPrinter */

/* TiXmlPrinter::~TiXmlPrinter() */

TiXmlPrinter * __thiscall TiXmlPrinter::~TiXmlPrinter(TiXmlPrinter *this)

{
  undefined1 *puVar1;
  
  puVar1 = *(undefined1 **)(this + 0x14);
  *(undefined ***)this = &PTR__TiXmlPrinter_1_00235140;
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
  *(undefined ***)this = &PTR__TiXmlVisitor_1_00234eb8;
  operator_delete(this);
  return this;
}



/* 0x0009731c TiXmlDeclaration::~TiXmlDeclaration */

/* TiXmlDeclaration::~TiXmlDeclaration() */

TiXmlDeclaration * __thiscall TiXmlDeclaration::~TiXmlDeclaration(TiXmlDeclaration *this)

{
  undefined1 *puVar1;
  
  puVar1 = *(undefined1 **)(this + 0x34);
  *(undefined ***)this = &PTR__TiXmlDeclaration_1_00235098;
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
  operator_delete(this);
  return this;
}



/* 0x00097370 TiXmlPrinter::Visit */

/* TiXmlPrinter::Visit(TiXmlDeclaration const&) */

undefined4 TiXmlPrinter::Visit(TiXmlDeclaration *param_1)

{
  int *in_r1;
  int iVar1;
  
  if (0 < *(int *)(param_1 + 4)) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      TiXmlString::append((TiXmlString *)(param_1 + 0xc),(char *)(*(uint **)(param_1 + 0x10) + 2),
                          **(uint **)(param_1 + 0x10));
    } while (iVar1 < *(int *)(param_1 + 4));
  }
  (**(code **)(*in_r1 + 0x48))();
  TiXmlString::append((TiXmlString *)(param_1 + 0xc),(char *)(*(uint **)(param_1 + 0x14) + 2),
                      **(uint **)(param_1 + 0x14));
  return 1;
}



/* 0x000973bc TiXmlPrinter::VisitExit */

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



/* 0x00097444 TiXmlPrinter::Visit */

/* TiXmlPrinter::Visit(TiXmlUnknown const&) */

undefined4 __thiscall TiXmlPrinter::Visit(TiXmlPrinter *this,TiXmlUnknown *param_1)

{
  size_t sVar1;
  int iVar2;
  TiXmlString *this_00;
  
  this_00 = (TiXmlString *)(this + 0xc);
  if (0 < *(int *)(this + 4)) {
    iVar2 = 0;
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



/* 0x000974b8 TiXmlPrinter::Visit */

/* TiXmlPrinter::Visit(TiXmlComment const&) */

undefined4 __thiscall TiXmlPrinter::Visit(TiXmlPrinter *this,TiXmlComment *param_1)

{
  size_t sVar1;
  int iVar2;
  TiXmlString *this_00;
  
  this_00 = (TiXmlString *)(this + 0xc);
  if (0 < *(int *)(this + 4)) {
    iVar2 = 0;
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



/* 0x0009752c TiXmlDeclaration::Print */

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
    fwrite(&DAT_002143dc,1,2,(FILE *)param_1);
  }
  if (param_3 == (TiXmlString *)0x0) {
    return;
  }
  TiXmlString::append(param_3,"?>",2);
  return;
}



/* 0x00097660 TiXmlFOpen */

/* TiXmlFOpen(char const*, char const*) */

void TiXmlFOpen(char *param_1,char *param_2)

{
  fopen(param_1,param_2);
  return;
}



/* 0x00097664 TiXmlBase::EncodeString */

/* TiXmlBase::EncodeString(TiXmlString const&, TiXmlString*) */

void TiXmlBase::EncodeString(TiXmlString *param_1,TiXmlString *param_2)

{
  byte bVar1;
  size_t sVar2;
  uint param3;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  byte local_50 [4];
  char acStack_4c [32];
  int local_2c;
  
  piVar4 = *(int **)param_1;
  iVar5 = 0;
  iVar3 = *piVar4;
  local_2c = __stack_chk_guard;
LAB_000a768e:
  do {
    if (iVar3 <= iVar5) {
LAB_000a76dc:
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    while( true ) {
      bVar1 = *(byte *)((int)piVar4 + iVar5 + 8);
      param3 = (uint)bVar1;
      if (param3 == 0x26) break;
      if (param3 == 0x3c) {
        iVar5 = iVar5 + 1;
        TiXmlString::append(param_2,(char *)entity._12_4_,entity._16_4_);
        piVar4 = *(int **)param_1;
        iVar3 = *piVar4;
        goto LAB_000a768e;
      }
      if (param3 == 0x3e) {
        iVar5 = iVar5 + 1;
        TiXmlString::append(param_2,(char *)entity._24_4_,entity._28_4_);
        piVar4 = *(int **)param_1;
        iVar3 = *piVar4;
        goto LAB_000a768e;
      }
      if (param3 == 0x22) {
        iVar5 = iVar5 + 1;
        TiXmlString::append(param_2,(char *)entity._36_4_,entity._40_4_);
        piVar4 = *(int **)param_1;
        iVar3 = *piVar4;
        goto LAB_000a768e;
      }
      if (param3 == 0x27) {
        iVar5 = iVar5 + 1;
        TiXmlString::append(param_2,(char *)entity._48_4_,entity._52_4_);
        piVar4 = *(int **)param_1;
        iVar3 = *piVar4;
        goto LAB_000a768e;
      }
      if (0x1f < param3) {
        local_50[0] = bVar1;
        TiXmlString::append(param_2,(char *)local_50,1);
        piVar4 = *(int **)param_1;
        iVar5 = iVar5 + 1;
        iVar3 = *piVar4;
        goto LAB_000a768e;
      }
      snprintf(acStack_4c,0x20,"&#x%02X;",param3);
      sVar2 = strlen(acStack_4c);
      iVar5 = iVar5 + 1;
      TiXmlString::append(param_2,acStack_4c,sVar2);
      piVar4 = *(int **)param_1;
      iVar3 = *piVar4;
      if (iVar3 <= iVar5) goto LAB_000a76dc;
    }
    if (((iVar5 < iVar3 + -2) && (*(char *)((int)piVar4 + iVar5 + 9) == '#')) &&
       (*(char *)((int)piVar4 + iVar5 + 10) == 'x')) {
      iVar6 = iVar5;
      if (iVar5 < iVar3 + -1) {
        do {
          TiXmlString::append(param_2,(char *)((int)piVar4 + iVar6 + 8),1);
          piVar4 = *(int **)param_1;
          iVar5 = iVar6 + 1;
          iVar3 = *piVar4;
          if (*(char *)((int)piVar4 + iVar6 + 9) == ';') break;
          iVar6 = iVar5;
        } while (iVar5 < iVar3 + -1);
      }
      goto LAB_000a768e;
    }
    iVar5 = iVar5 + 1;
    TiXmlString::append(param_2,(char *)entity._0_4_,entity._4_4_);
    piVar4 = *(int **)param_1;
    iVar3 = *piVar4;
  } while( true );
}



/* 0x000977dc TiXmlText::Print */

/* TiXmlText::Print(__sFILE*, int) const */

void __thiscall TiXmlText::Print(TiXmlText *this,__sFILE *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 *local_24 [2];
  
  if (this[0x2c] == (TiXmlText)0x0) {
    local_24[0] = TiXmlString::nullrep_;
    TiXmlBase::EncodeString((TiXmlString *)(this + 0x20),(TiXmlString *)local_24);
    fputs(local_24[0] + 8,(FILE *)param_1);
    if ((local_24[0] != TiXmlString::nullrep_) && (local_24[0] != (undefined1 *)0x0)) {
      operator_delete__(local_24[0]);
      return;
    }
  }
  else {
    fputc(10,(FILE *)param_1);
    if (0 < param_2) {
      iVar1 = 1;
      uVar2 = param_2 - 1U & 7;
      fwrite(&DAT_0021434c,1,4,(FILE *)param_1);
      if (param_2 != 1) {
        if (uVar2 == 0) goto LAB_000a78ac;
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    fwrite(&DAT_0021434c,1,4,(FILE *)param_1);
                    iVar1 = 2;
                  }
                  fwrite(&DAT_0021434c,1,4,(FILE *)param_1);
                  iVar1 = iVar1 + 1;
                }
                fwrite(&DAT_0021434c,1,4,(FILE *)param_1);
                iVar1 = iVar1 + 1;
              }
              fwrite(&DAT_0021434c,1,4,(FILE *)param_1);
              iVar1 = iVar1 + 1;
            }
            fwrite(&DAT_0021434c,1,4,(FILE *)param_1);
            iVar1 = iVar1 + 1;
          }
          fwrite(&DAT_0021434c,1,4,(FILE *)param_1);
          iVar1 = iVar1 + 1;
        }
        for (iVar1 = iVar1 + 1; fwrite(&DAT_0021434c,1,4,(FILE *)param_1), iVar1 != param_2;
            iVar1 = iVar1 + 8) {
LAB_000a78ac:
          fwrite(&DAT_0021434c,1,4,(FILE *)param_1);
          fwrite(&DAT_0021434c,1,4,(FILE *)param_1);
          fwrite(&DAT_0021434c,1,4,(FILE *)param_1);
          fwrite(&DAT_0021434c,1,4,(FILE *)param_1);
          fwrite(&DAT_0021434c,1,4,(FILE *)param_1);
          fwrite(&DAT_0021434c,1,4,(FILE *)param_1);
          fwrite(&DAT_0021434c,1,4,(FILE *)param_1);
        }
      }
    }
    fprintf((FILE *)param_1,"<![CDATA[%s]]>\n",(char *)(*(int *)(this + 0x20) + 8));
  }
  return;
}



/* 0x00097968 TiXmlPrinter::Visit */

/* TiXmlPrinter::Visit(TiXmlText const&) */

undefined4 __thiscall TiXmlPrinter::Visit(TiXmlPrinter *this,TiXmlText *param_1)

{
  size_t sVar1;
  int iVar2;
  TiXmlString *this_00;
  uint *local_1c [2];
  
  if (param_1[0x2c] != (TiXmlText)0x0) {
    this_00 = (TiXmlString *)(this + 0xc);
    if (0 < *(int *)(this + 4)) {
      iVar2 = 0;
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
    return 1;
  }
  if (this[8] == (TiXmlPrinter)0x0) {
    if (0 < *(int *)(this + 4)) {
      iVar2 = 0;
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
  return 1;
}



/* 0x00097a94 TiXmlNode::TiXmlNode */

/* TiXmlNode::TiXmlNode(TiXmlNode::NodeType) */

void __thiscall TiXmlNode::TiXmlNode(TiXmlNode *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0x14) = param_2;
  *(undefined1 **)(this + 0x20) = TiXmlString::nullrep_;
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined4 *)(this + 4) = 0xffffffff;
  *(undefined ***)this = &PTR__TiXmlNode_1_00234f58;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  return;
}



/* 0x00097ad0 TiXmlNode::CopyTo */

/* TiXmlNode::CopyTo(TiXmlNode*) const */

void __thiscall TiXmlNode::CopyTo(TiXmlNode *this,TiXmlNode *param_1)

{
  size_t sVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0x20);
  sVar1 = strlen((char *)(iVar3 + 8));
  TiXmlString::assign((TiXmlString *)(param_1 + 0x20),(char *)(iVar3 + 8),sVar1);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(this + 0xc);
  uVar2 = *(undefined4 *)(this + 8);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 4);
  *(undefined4 *)(param_1 + 8) = uVar2;
  return;
}



/* 0x00097afc TiXmlNode::Clear */

/* TiXmlNode::Clear() */

void __thiscall TiXmlNode::Clear(TiXmlNode *this)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(this + 0x18);
  if (*(int **)(this + 0x18) != (int *)0x0) {
    while( true ) {
      piVar2 = (int *)piVar1[10];
      (**(code **)(*piVar1 + 4))(piVar1);
      if (piVar2 == (int *)0x0) break;
      piVar1 = piVar2;
    }
  }
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  return;
}



/* 0x00097b20 TiXmlNode::RemoveChild */

/* TiXmlNode::RemoveChild(TiXmlNode*) */

undefined4 __thiscall TiXmlNode::RemoveChild(TiXmlNode *this,TiXmlNode *param_1)

{
  TiXmlNode *pTVar1;
  
  if ((param_1 == (TiXmlNode *)0x0) || (pTVar1 = *(TiXmlNode **)(param_1 + 0x10), pTVar1 != this)) {
    return 0;
  }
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
  return 1;
}



/* 0x00097b58 TiXmlNode::FirstChild */

/* TiXmlNode::FirstChild(char const*) const */

int __thiscall TiXmlNode::FirstChild(TiXmlNode *this,char *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(this + 0x18);
  while ((iVar2 != 0 && (iVar1 = strcmp((char *)(*(int *)(iVar2 + 0x20) + 8),param_1), iVar1 != 0)))
  {
    iVar2 = *(int *)(iVar2 + 0x28);
  }
  return iVar2;
}



/* 0x00097b78 TiXmlNode::LastChild */

/* TiXmlNode::LastChild(char const*) const */

int __thiscall TiXmlNode::LastChild(TiXmlNode *this,char *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(this + 0x1c);
  while ((iVar2 != 0 && (iVar1 = strcmp((char *)(*(int *)(iVar2 + 0x20) + 8),param_1), iVar1 != 0)))
  {
    iVar2 = *(int *)(iVar2 + 0x24);
  }
  return iVar2;
}



/* 0x00097b98 TiXmlNode::IterateChildren */

/* TiXmlNode::IterateChildren(TiXmlNode const*) const */

undefined4 __thiscall TiXmlNode::IterateChildren(TiXmlNode *this,TiXmlNode *param_1)

{
  if (param_1 == (TiXmlNode *)0x0) {
    return *(undefined4 *)(this + 0x18);
  }
  return *(undefined4 *)(param_1 + 0x28);
}



/* 0x00097ba4 TiXmlNode::NextSibling */

/* TiXmlNode::NextSibling(char const*) const */

int __thiscall TiXmlNode::NextSibling(TiXmlNode *this,char *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(this + 0x28);
  while ((iVar2 != 0 && (iVar1 = strcmp((char *)(*(int *)(iVar2 + 0x20) + 8),param_1), iVar1 != 0)))
  {
    iVar2 = *(int *)(iVar2 + 0x28);
  }
  return iVar2;
}



/* 0x00097bc4 TiXmlNode::IterateChildren */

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



/* 0x00097bd0 TiXmlNode::PreviousSibling */

/* TiXmlNode::PreviousSibling(char const*) const */

int __thiscall TiXmlNode::PreviousSibling(TiXmlNode *this,char *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(this + 0x24);
  while ((iVar2 != 0 && (iVar1 = strcmp((char *)(*(int *)(iVar2 + 0x20) + 8),param_1), iVar1 != 0)))
  {
    iVar2 = *(int *)(iVar2 + 0x24);
  }
  return iVar2;
}



/* 0x00097bf0 TiXmlNode::FirstChildElement */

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



/* 0x00097c18 TiXmlNode::FirstChildElement */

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



/* 0x00097c4c TiXmlNode::NextSiblingElement */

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



/* 0x00097c74 TiXmlNode::NextSiblingElement */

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



/* 0x00097ca8 TiXmlNode::GetDocument */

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



/* 0x00097cd0 TiXmlNode::LinkEndChild */

/* TiXmlNode::LinkEndChild(TiXmlNode*) */

TiXmlNode * __thiscall TiXmlNode::LinkEndChild(TiXmlNode *this,TiXmlNode *param_1)

{
  int iVar1;
  TiXmlDocument *pTVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    (**(code **)(*(int *)param_1 + 4))(param_1);
    iVar1 = GetDocument(this);
    if (iVar1 != 0) {
      pTVar2 = (TiXmlDocument *)GetDocument(this);
      TiXmlDocument::SetError(pTVar2,0xf,0,0,0);
    }
    return (TiXmlNode *)0x0;
  }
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
  return param_1;
}



/* 0x00097d20 TiXmlNode::InsertEndChild */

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



/* 0x00097d64 TiXmlNode::InsertBeforeChild */

/* TiXmlNode::InsertBeforeChild(TiXmlNode*, TiXmlNode const&) */

int __thiscall TiXmlNode::InsertBeforeChild(TiXmlNode *this,TiXmlNode *param_1,TiXmlNode *param_2)

{
  int iVar1;
  TiXmlDocument *pTVar2;
  TiXmlNode *this_00;
  
  if ((param_1 != (TiXmlNode *)0x0) && (this_00 = *(TiXmlNode **)(param_1 + 0x10), this_00 == this))
  {
    if (*(int *)(param_2 + 0x14) == 0) {
      iVar1 = GetDocument(this);
      if (iVar1 != 0) {
        pTVar2 = (TiXmlDocument *)GetDocument(this_00);
        TiXmlDocument::SetError(pTVar2,0xf,0,0,0);
        return 0;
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
        }
        else {
          *(int *)(*(int *)(param_1 + 0x24) + 0x28) = iVar1;
        }
        *(int *)(param_1 + 0x24) = iVar1;
        return iVar1;
      }
    }
  }
  return 0;
}



/* 0x00097dc0 TiXmlNode::InsertAfterChild */

/* TiXmlNode::InsertAfterChild(TiXmlNode*, TiXmlNode const&) */

int __thiscall TiXmlNode::InsertAfterChild(TiXmlNode *this,TiXmlNode *param_1,TiXmlNode *param_2)

{
  int iVar1;
  TiXmlDocument *pTVar2;
  TiXmlNode *this_00;
  
  if ((param_1 != (TiXmlNode *)0x0) && (this_00 = *(TiXmlNode **)(param_1 + 0x10), this_00 == this))
  {
    if (*(int *)(param_2 + 0x14) == 0) {
      iVar1 = GetDocument(this);
      if (iVar1 != 0) {
        pTVar2 = (TiXmlDocument *)GetDocument(this_00);
        TiXmlDocument::SetError(pTVar2,0xf,0,0,0);
        return 0;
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
        }
        else {
          *(int *)(*(int *)(param_1 + 0x28) + 0x24) = iVar1;
        }
        *(int *)(param_1 + 0x28) = iVar1;
        return iVar1;
      }
    }
  }
  return 0;
}



/* 0x00097e1c TiXmlNode::ReplaceChild */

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
        return 0;
      }
    }
  }
  return 0;
}



/* 0x00097e94 TiXmlElement::GetText */

/* TiXmlElement::GetText() const */

int __thiscall TiXmlElement::GetText(TiXmlElement *this)

{
  int iVar1;
  
  if ((*(int **)(this + 0x18) == (int *)0x0) ||
     (iVar1 = (**(code **)(**(int **)(this + 0x18) + 0x20))(), iVar1 == 0)) {
    return 0;
  }
  return *(int *)(iVar1 + 0x20) + 8;
}



/* 0x00097eac TiXmlDocument::TiXmlDocument */

/* TiXmlDocument::TiXmlDocument() */

TiXmlDocument * __thiscall TiXmlDocument::TiXmlDocument(TiXmlDocument *this)

{
  TiXmlNode::TiXmlNode((TiXmlNode *)this,0);
  *(undefined4 *)(this + 0x38) = 4;
  *(undefined4 *)(this + 0x40) = 0xffffffff;
  *(undefined4 *)(this + 0x3c) = 0xffffffff;
  *(undefined ***)this = &PTR__TiXmlDocument_1_002351a0;
  *(undefined1 **)(this + 0x34) = TiXmlString::nullrep_;
  this[0x44] = (TiXmlDocument)0x0;
  this[0x2c] = (TiXmlDocument)0x0;
  *(undefined4 *)(this + 0x30) = 0;
  TiXmlString::assign((TiXmlString *)(this + 0x34),"",0);
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  return this;
}



/* 0x00097f1c TiXmlDocument::TiXmlDocument */

/* TiXmlDocument::TiXmlDocument(char const*) */

TiXmlDocument * __thiscall TiXmlDocument::TiXmlDocument(TiXmlDocument *this,char *param_1)

{
  size_t sVar1;
  
  TiXmlNode::TiXmlNode((TiXmlNode *)this,0);
  *(undefined4 *)(this + 0x38) = 4;
  this[0x44] = (TiXmlDocument)0x0;
  *(undefined ***)this = &PTR__TiXmlDocument_1_002351a0;
  *(undefined4 *)(this + 0x40) = 0xffffffff;
  *(undefined1 **)(this + 0x34) = TiXmlString::nullrep_;
  *(undefined4 *)(this + 0x3c) = 0xffffffff;
  sVar1 = strlen(param_1);
  TiXmlString::assign((TiXmlString *)(this + 0x20),param_1,sVar1);
  this[0x2c] = (TiXmlDocument)0x0;
  *(undefined4 *)(this + 0x30) = 0;
  TiXmlString::assign((TiXmlString *)(this + 0x34),"",0);
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  return this;
}



/* 0x00097fa4 TiXmlDocument::LoadFile */

/* TiXmlDocument::LoadFile(__sFILE*, TiXmlEncoding) */

byte __thiscall TiXmlDocument::LoadFile(TiXmlDocument *this,FILE *param_1,undefined4 param_3)

{
  char *pcVar1;
  size_t __size;
  char *__ptr;
  size_t sVar2;
  char cVar3;
  char *pcVar4;
  
  if (param_1 == (FILE *)0x0) {
    SetError(this,2,0,0,0);
    return 0;
  }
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
  sVar2 = fread(__ptr,__size,1,param_1);
  if (sVar2 != 1) {
    operator_delete__(__ptr);
    SetError(this,2,0,0,0);
    return 0;
  }
  __ptr[__size] = '\0';
  cVar3 = *__ptr;
  pcVar4 = __ptr;
  pcVar1 = __ptr;
  do {
    while( true ) {
      if (cVar3 == '\0') {
        *pcVar1 = '\0';
        (**(code **)(*(int *)this + 0xc))(this,__ptr,0,param_3);
        operator_delete__(__ptr);
        return (byte)this[0x2c] ^ 1;
      }
      if (cVar3 == '\r') break;
      *pcVar1 = cVar3;
      cVar3 = pcVar4[1];
LAB_000a8032:
      pcVar4 = pcVar4 + 1;
      pcVar1 = pcVar1 + 1;
    }
    *pcVar1 = '\n';
    cVar3 = pcVar4[1];
    if (cVar3 != '\n') goto LAB_000a8032;
    cVar3 = pcVar4[2];
    pcVar4 = pcVar4 + 2;
    pcVar1 = pcVar1 + 1;
  } while( true );
}



/* 0x000980a8 TiXmlDocument::LoadFile */

/* TiXmlDocument::LoadFile(char const*, TiXmlEncoding) */

undefined4 __thiscall TiXmlDocument::LoadFile(TiXmlDocument *this,char *param_1,undefined4 param_3)

{
  size_t __n;
  char *pcVar1;
  FILE *__stream;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  
  __n = strlen(param_1);
  if (__n == 0) {
    puVar4 = TiXmlString::nullrep_;
    __n = TiXmlString::nullrep_._0_4_;
  }
  else {
    uVar3 = __n + 0xf >> 2;
    if (uVar3 < 0x1fc00001) {
      uVar3 = uVar3 << 2;
    }
    else {
      uVar3 = 0xffffffff;
    }
    puVar4 = operator_new__(uVar3);
    *(size_t *)puVar4 = __n;
    *(undefined1 *)((int)puVar4 + __n + 8) = 0;
    *(size_t *)((int)puVar4 + 4) = __n;
  }
  pcVar1 = memcpy((size_t *)((int)puVar4 + 8),param_1,__n);
  TiXmlString::assign((TiXmlString *)(this + 0x20),pcVar1,*(uint *)puVar4);
  __stream = (FILE *)TiXmlFOpen((char *)(*(int *)(this + 0x20) + 8),"rb");
  if (__stream == (FILE *)0x0) {
    SetError(this,2,0,0,0);
    uVar2 = 0;
  }
  else {
    uVar2 = LoadFile(this,__stream,param_3);
    fclose(__stream);
  }
  if (puVar4 != TiXmlString::nullrep_) {
    operator_delete__(puVar4);
  }
  return uVar2;
}



/* 0x00098170 TiXmlDocument::LoadFile */

/* TiXmlDocument::LoadFile(TiXmlEncoding) */

void __thiscall TiXmlDocument::LoadFile(TiXmlDocument *this,undefined4 param_2)

{
  LoadFile(this,*(int *)(this + 0x20) + 8,param_2);
  return;
}



/* 0x0009817c TiXmlDocument::SaveFile */

/* TiXmlDocument::SaveFile(__sFILE*) const */

uint TiXmlDocument::SaveFile(__sFILE *param_1)

{
  FILE *in_r1;
  
  if (param_1[0x44] != (__sFILE)0x0) {
    fputc(0xef,in_r1);
    fputc(0xbb,in_r1);
    fputc(0xbf,in_r1);
  }
  (**(code **)(*(int *)param_1 + 8))(param_1);
  return ((*(ushort *)&in_r1->_IO_read_base ^ 0x40) & 0x7f) >> 6;
}



/* 0x000981b8 TiXmlDocument::SaveFile */

/* TiXmlDocument::SaveFile(char const*) const */

undefined4 __thiscall TiXmlDocument::SaveFile(TiXmlDocument *this,char *param_1)

{
  FILE *__stream;
  undefined4 uVar1;
  
  __stream = (FILE *)TiXmlFOpen(param_1,"w");
  if (__stream == (FILE *)0x0) {
    return 0;
  }
  uVar1 = SaveFile((__sFILE *)this);
  fclose(__stream);
  return uVar1;
}



/* 0x000981e4 TiXmlDocument::SaveFile */

/* TiXmlDocument::SaveFile() const */

void __thiscall TiXmlDocument::SaveFile(TiXmlDocument *this)

{
  SaveFile(this,(char *)(*(int *)(this + 0x20) + 8));
  return;
}



/* 0x000981ec TiXmlDocument::CopyTo */

/* TiXmlDocument::CopyTo(TiXmlDocument*) const */

void __thiscall TiXmlDocument::CopyTo(TiXmlDocument *this,TiXmlDocument *param_1)

{
  TiXmlNode *pTVar1;
  undefined4 uVar2;
  int *piVar3;
  
  TiXmlNode::CopyTo((TiXmlNode *)this,(TiXmlNode *)param_1);
  param_1[0x2c] = this[0x2c];
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(this + 0x30);
  TiXmlString::assign((TiXmlString *)(param_1 + 0x34),(char *)(*(uint **)(this + 0x34) + 2),
                      **(uint **)(this + 0x34));
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(this + 0x38);
  uVar2 = *(undefined4 *)(this + 0x40);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(this + 0x3c);
  *(undefined4 *)(param_1 + 0x40) = uVar2;
  param_1[0x44] = this[0x44];
  for (piVar3 = *(int **)(this + 0x18); piVar3 != (int *)0x0; piVar3 = (int *)piVar3[10]) {
    pTVar1 = (TiXmlNode *)(**(code **)(*piVar3 + 0x40))(piVar3);
    TiXmlNode::LinkEndChild((TiXmlNode *)param_1,pTVar1);
  }
  return;
}



/* 0x0009824c TiXmlDocument::TiXmlDocument */

/* TiXmlDocument::TiXmlDocument(TiXmlDocument const&) */

TiXmlDocument * __thiscall TiXmlDocument::TiXmlDocument(TiXmlDocument *this,TiXmlDocument *param_1)

{
  TiXmlNode::TiXmlNode((TiXmlNode *)this,0);
  *(undefined ***)this = &PTR__TiXmlDocument_1_002351a0;
  *(undefined4 *)(this + 0x40) = 0xffffffff;
  *(undefined1 **)(this + 0x34) = TiXmlString::nullrep_;
  *(undefined4 *)(this + 0x3c) = 0xffffffff;
  CopyTo(param_1,this);
  return this;
}



/* 0x000982a0 TiXmlDocument::operator= */

/* TiXmlDocument::TEMPNAMEPLACEHOLDERVALUE(TiXmlDocument const&) */

void __thiscall TiXmlDocument::operator=(TiXmlDocument *this,TiXmlDocument *param_1)

{
  TiXmlNode::Clear((TiXmlNode *)this);
  CopyTo(param_1,this);
  return;
}



/* 0x000982b8 TiXmlDocument::Clone */

/* TiXmlDocument::Clone() const */

TiXmlDocument * __thiscall TiXmlDocument::Clone(TiXmlDocument *this)

{
  TiXmlDocument *this_00;
  
  this_00 = operator_new(0x48);
  TiXmlDocument(this_00);
  if (this_00 != (TiXmlDocument *)0x0) {
    CopyTo(this,this_00);
  }
  return this_00;
}



/* 0x000982e0 TiXmlAttribute::Next */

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



/* 0x000982f4 TiXmlElement::Print */

/* TiXmlElement::Print(__sFILE*, int) const */

void __thiscall TiXmlElement::Print(TiXmlElement *this,__sFILE *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  TiXmlAttribute *this_00;
  uint uVar3;
  
  if (0 < param_2) {
    iVar2 = 1;
    uVar3 = param_2 - 1U & 7;
    fwrite(&DAT_0021434c,1,4,(FILE *)param_1);
    if (param_2 != 1) {
      if (uVar3 == 0) goto LAB_000a83b2;
      if (uVar3 != 1) {
        if (uVar3 != 2) {
          if (uVar3 != 3) {
            if (uVar3 != 4) {
              if (uVar3 != 5) {
                if (uVar3 != 6) {
                  fwrite(&DAT_0021434c,1,4,(FILE *)param_1);
                  iVar2 = 2;
                }
                fwrite(&DAT_0021434c,1,4,(FILE *)param_1);
                iVar2 = iVar2 + 1;
              }
              fwrite(&DAT_0021434c,1,4,(FILE *)param_1);
              iVar2 = iVar2 + 1;
            }
            fwrite(&DAT_0021434c,1,4,(FILE *)param_1);
            iVar2 = iVar2 + 1;
          }
          fwrite(&DAT_0021434c,1,4,(FILE *)param_1);
          iVar2 = iVar2 + 1;
        }
        fwrite(&DAT_0021434c,1,4,(FILE *)param_1);
        iVar2 = iVar2 + 1;
      }
      for (iVar2 = iVar2 + 1; fwrite(&DAT_0021434c,1,4,(FILE *)param_1), iVar2 != param_2;
          iVar2 = iVar2 + 8) {
LAB_000a83b2:
        fwrite(&DAT_0021434c,1,4,(FILE *)param_1);
        fwrite(&DAT_0021434c,1,4,(FILE *)param_1);
        fwrite(&DAT_0021434c,1,4,(FILE *)param_1);
        fwrite(&DAT_0021434c,1,4,(FILE *)param_1);
        fwrite(&DAT_0021434c,1,4,(FILE *)param_1);
        fwrite(&DAT_0021434c,1,4,(FILE *)param_1);
        fwrite(&DAT_0021434c,1,4,(FILE *)param_1);
      }
    }
  }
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
    fwrite(&DAT_00214414,1,3,(FILE *)param_1);
    return;
  }
  if ((piVar1 == *(int **)(this + 0x1c)) && (iVar2 = (**(code **)(*piVar1 + 0x38))(), iVar2 != 0)) {
    fputc(0x3e,(FILE *)param_1);
    (**(code **)(**(int **)(this + 0x18) + 8))(*(int **)(this + 0x18),param_1,param_2 + 1);
    iVar2 = *(int *)(this + 0x20);
  }
  else {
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
      iVar2 = 1;
      uVar3 = param_2 - 1U & 7;
      fwrite(&DAT_0021434c,1,4,(FILE *)param_1);
      if (param_2 != 1) {
        if (uVar3 == 0) goto LAB_000a8542;
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
                    fwrite(&DAT_0021434c,1,4,(FILE *)param_1);
                    iVar2 = 2;
                  }
                  fwrite(&DAT_0021434c,1,4,(FILE *)param_1);
                  iVar2 = iVar2 + 1;
                }
                fwrite(&DAT_0021434c,1,4,(FILE *)param_1);
                iVar2 = iVar2 + 1;
              }
              fwrite(&DAT_0021434c,1,4,(FILE *)param_1);
              iVar2 = iVar2 + 1;
            }
            fwrite(&DAT_0021434c,1,4,(FILE *)param_1);
            iVar2 = iVar2 + 1;
          }
          fwrite(&DAT_0021434c,1,4,(FILE *)param_1);
          iVar2 = iVar2 + 1;
        }
        for (iVar2 = iVar2 + 1; fwrite(&DAT_0021434c,1,4,(FILE *)param_1), iVar2 != param_2;
            iVar2 = iVar2 + 8) {
LAB_000a8542:
          fwrite(&DAT_0021434c,1,4,(FILE *)param_1);
          fwrite(&DAT_0021434c,1,4,(FILE *)param_1);
          fwrite(&DAT_0021434c,1,4,(FILE *)param_1);
          fwrite(&DAT_0021434c,1,4,(FILE *)param_1);
          fwrite(&DAT_0021434c,1,4,(FILE *)param_1);
          fwrite(&DAT_0021434c,1,4,(FILE *)param_1);
          fwrite(&DAT_0021434c,1,4,(FILE *)param_1);
        }
      }
    }
    iVar2 = *(int *)(this + 0x20);
  }
  fprintf((FILE *)param_1,"</%s>",iVar2 + 8);
  return;
}



/* 0x00098614 TiXmlAttribute::Previous */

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



/* 0x00098628 TiXmlAttribute::Print */

/* TiXmlAttribute::Print(__sFILE*, int, TiXmlString*) const */

void __thiscall
TiXmlAttribute::Print(TiXmlAttribute *this,__sFILE *param_1,int param_2,TiXmlString *param_3)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  uint *local_20;
  uint *local_1c;
  
  local_20 = (uint *)TiXmlString::nullrep_;
  local_1c = (uint *)TiXmlString::nullrep_;
  TiXmlBase::EncodeString((TiXmlString *)(this + 0x14),(TiXmlString *)&local_20);
  TiXmlBase::EncodeString((TiXmlString *)(this + 0x18),(TiXmlString *)&local_1c);
  piVar3 = *(int **)(this + 0x18);
  if (*piVar3 != 0) {
    if ((char)piVar3[2] != '\0') {
      if ((char)piVar3[2] == '\"') {
        iVar2 = 0;
      }
      else {
        pcVar1 = (char *)((int)piVar3 + 9);
        do {
          pcVar4 = pcVar1;
          if (*pcVar4 == '\0') goto LAB_000a8658;
          pcVar1 = pcVar4 + 1;
        } while (*pcVar4 != '\"');
        iVar2 = (int)pcVar4 - (int)(piVar3 + 2);
      }
      if (iVar2 != -1) {
        if (param_1 != (__sFILE *)0x0) {
          fprintf((FILE *)param_1,"%s=\'%s\'",(char *)(local_20 + 2),(char *)(local_1c + 2));
        }
        if (param_3 != (TiXmlString *)0x0) {
          TiXmlString::append(param_3,(char *)(local_20 + 2),*local_20);
          TiXmlString::append(param_3,"=\'",2);
          TiXmlString::append(param_3,(char *)(local_1c + 2),*local_1c);
          TiXmlString::append(param_3,"\'",1);
        }
        goto LAB_000a86aa;
      }
    }
  }
LAB_000a8658:
  if (param_1 != (__sFILE *)0x0) {
    fprintf((FILE *)param_1,"%s=\"%s\"",(char *)(local_20 + 2),(char *)(local_1c + 2));
  }
  if (param_3 != (TiXmlString *)0x0) {
    TiXmlString::append(param_3,(char *)(local_20 + 2),*local_20);
    TiXmlString::append(param_3,"=\"",2);
    TiXmlString::append(param_3,(char *)(local_1c + 2),*local_1c);
    TiXmlString::append(param_3,"\"",1);
  }
LAB_000a86aa:
  if ((local_1c != (uint *)TiXmlString::nullrep_) && (local_1c != (uint *)0x0)) {
    operator_delete__(local_1c);
  }
  if ((local_20 != (uint *)TiXmlString::nullrep_) && (local_20 != (uint *)0x0)) {
    operator_delete__(local_20);
  }
  return;
}



/* 0x00098790 TiXmlPrinter::VisitEnter */

/* TiXmlPrinter::VisitEnter(TiXmlElement const&, TiXmlAttribute const*) */

undefined4 __thiscall
TiXmlPrinter::VisitEnter(TiXmlPrinter *this,TiXmlElement *param_1,TiXmlAttribute *param_2)

{
  size_t sVar1;
  TiXmlString *this_00;
  int iVar2;
  
  this_00 = (TiXmlString *)(this + 0xc);
  if (0 < *(int *)(this + 4)) {
    iVar2 = 0;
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
      goto LAB_000a8840;
    }
  }
  TiXmlString::append(this_00,(char *)(*(uint **)(this + 0x14) + 2),**(uint **)(this + 0x14));
LAB_000a8840:
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return 1;
}



/* 0x00098880 TiXmlAttribute::QueryIntValue */

/* TiXmlAttribute::QueryIntValue(int*) const */

undefined4 TiXmlAttribute::QueryIntValue(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = sscanf((char *)(param_1[6] + 8),"%d");
  if (iVar1 == 1) {
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}



/* 0x000988a0 TiXmlAttribute::QueryDoubleValue */

/* TiXmlAttribute::QueryDoubleValue(double*) const */

undefined4 TiXmlAttribute::QueryDoubleValue(double *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = sscanf((char *)(*(int *)(param_1 + 3) + 8),"%lf");
  if (iVar1 == 1) {
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}



/* 0x000988c0 TiXmlAttribute::SetIntValue */

/* TiXmlAttribute::SetIntValue(int) */

void __thiscall TiXmlAttribute::SetIntValue(TiXmlAttribute *this,int param_1)

{
  size_t sVar1;
  char acStack_5c [64];
  int local_1c;
  
  local_1c = __stack_chk_guard;
  snprintf(acStack_5c,0x40,"%d",param_1);
  sVar1 = strlen(acStack_5c);
  TiXmlString::assign((TiXmlString *)(this + 0x18),acStack_5c,sVar1);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x0009890c TiXmlAttribute::SetDoubleValue */

/* TiXmlAttribute::SetDoubleValue(double) */

void TiXmlAttribute::SetDoubleValue(double param_1)

{
  int in_r0;
  size_t sVar1;
  char acStack_11c [256];
  int local_1c;
  
  local_1c = __stack_chk_guard;
  snprintf(acStack_11c,0x100,"%g",SUB84(param_1,0));
  sVar1 = strlen(acStack_11c);
  TiXmlString::assign((TiXmlString *)(in_r0 + 0x18),acStack_11c,sVar1);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x0009895c TiXmlAttribute::IntValue */

/* TiXmlAttribute::IntValue() const */

void __thiscall TiXmlAttribute::IntValue(TiXmlAttribute *this)

{
  (*(code *)&LAB_001f9920)(*(int *)(this + 0x18) + 8);
  return;
}



/* 0x00098964 TiXmlAttribute::DoubleValue */

/* TiXmlAttribute::DoubleValue() const */

void __thiscall TiXmlAttribute::DoubleValue(TiXmlAttribute *this)

{
  (*(code *)&LAB_001f9930)(*(int *)(this + 0x18) + 8,0);
  return;
}



/* 0x00098970 TiXmlComment::CopyTo */

/* TiXmlComment::CopyTo(TiXmlComment*) const */

void __thiscall TiXmlComment::CopyTo(TiXmlComment *this,TiXmlComment *param_1)

{
  size_t sVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0x20);
  sVar1 = strlen((char *)(iVar3 + 8));
  TiXmlString::assign((TiXmlString *)(param_1 + 0x20),(char *)(iVar3 + 8),sVar1);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(this + 0xc);
  uVar2 = *(undefined4 *)(this + 8);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 4);
  *(undefined4 *)(param_1 + 8) = uVar2;
  return;
}



/* 0x00098974 TiXmlComment::TiXmlComment */

/* TiXmlComment::TiXmlComment(TiXmlComment const&) */

TiXmlComment * __thiscall TiXmlComment::TiXmlComment(TiXmlComment *this,TiXmlComment *param_1)

{
  TiXmlNode::TiXmlNode((TiXmlNode *)this,2);
  *(undefined ***)this = &PTR__TiXmlComment_1_00234ff8;
  CopyTo(param_1,this);
  return this;
}



/* 0x000989a8 TiXmlComment::operator= */

/* TiXmlComment::TEMPNAMEPLACEHOLDERVALUE(TiXmlComment const&) */

void __thiscall TiXmlComment::operator=(TiXmlComment *this,TiXmlComment *param_1)

{
  TiXmlNode::Clear((TiXmlNode *)this);
  CopyTo(param_1,this);
  return;
}



/* 0x000989c0 TiXmlComment::Clone */

/* TiXmlComment::Clone() const */

TiXmlComment * __thiscall TiXmlComment::Clone(TiXmlComment *this)

{
  TiXmlComment *pTVar1;
  
  pTVar1 = operator_new(0x2c);
  TiXmlNode::TiXmlNode((TiXmlNode *)pTVar1,2);
  *(undefined ***)pTVar1 = &PTR__TiXmlComment_1_00234ff8;
  CopyTo(this,pTVar1);
  return pTVar1;
}



/* 0x000989f8 TiXmlText::CopyTo */

/* TiXmlText::CopyTo(TiXmlText*) const */

void __thiscall TiXmlText::CopyTo(TiXmlText *this,TiXmlText *param_1)

{
  TiXmlNode::CopyTo((TiXmlNode *)this,(TiXmlNode *)param_1);
  param_1[0x2c] = this[0x2c];
  return;
}



/* 0x00098a0c TiXmlText::Clone */

/* TiXmlText::Clone() const */

TiXmlText * __thiscall TiXmlText::Clone(TiXmlText *this)

{
  TiXmlText *pTVar1;
  
  pTVar1 = operator_new(0x30);
  TiXmlNode::TiXmlNode((TiXmlNode *)pTVar1,4);
  *(undefined ***)pTVar1 = &PTR__TiXmlText_1_00235048;
  TiXmlString::assign((TiXmlString *)(pTVar1 + 0x20),"",0);
  pTVar1[0x2c] = (TiXmlText)0x0;
  CopyTo(this,pTVar1);
  return pTVar1;
}



/* 0x00098a64 TiXmlDeclaration::TiXmlDeclaration */

/* TiXmlDeclaration::TiXmlDeclaration(char const*, char const*, char const*) */

TiXmlDeclaration * __thiscall
TiXmlDeclaration::TiXmlDeclaration(TiXmlDeclaration *this,char *param_1,char *param_2,char *param_3)

{
  size_t sVar1;
  
  TiXmlNode::TiXmlNode((TiXmlNode *)this,5,param_2,param_3,param_3);
  *(undefined ***)this = &PTR__TiXmlDeclaration_1_00235098;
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



/* 0x00098b00 TiXmlDeclaration::CopyTo */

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



/* 0x00098b40 TiXmlDeclaration::TiXmlDeclaration */

/* TiXmlDeclaration::TiXmlDeclaration(TiXmlDeclaration const&) */

TiXmlDeclaration * __thiscall
TiXmlDeclaration::TiXmlDeclaration(TiXmlDeclaration *this,TiXmlDeclaration *param_1)

{
  TiXmlNode::TiXmlNode((TiXmlNode *)this,5);
  *(undefined1 **)(this + 0x2c) = TiXmlString::nullrep_;
  *(undefined ***)this = &PTR__TiXmlDeclaration_1_00235098;
  *(undefined1 **)(this + 0x30) = TiXmlString::nullrep_;
  *(undefined1 **)(this + 0x34) = TiXmlString::nullrep_;
  CopyTo(param_1,this);
  return this;
}



/* 0x00098ba8 TiXmlDeclaration::operator= */

/* TiXmlDeclaration::TEMPNAMEPLACEHOLDERVALUE(TiXmlDeclaration const&) */

void __thiscall TiXmlDeclaration::operator=(TiXmlDeclaration *this,TiXmlDeclaration *param_1)

{
  TiXmlNode::Clear((TiXmlNode *)this);
  CopyTo(param_1,this);
  return;
}



/* 0x00098bc0 TiXmlDeclaration::Clone */

/* TiXmlDeclaration::Clone() const */

TiXmlDeclaration * __thiscall TiXmlDeclaration::Clone(TiXmlDeclaration *this)

{
  TiXmlDeclaration *pTVar1;
  
  pTVar1 = operator_new(0x38);
  TiXmlNode::TiXmlNode((TiXmlNode *)pTVar1,5);
  *(undefined1 **)(pTVar1 + 0x2c) = TiXmlString::nullrep_;
  *(undefined ***)pTVar1 = &PTR__TiXmlDeclaration_1_00235098;
  *(undefined1 **)(pTVar1 + 0x30) = TiXmlString::nullrep_;
  *(undefined1 **)(pTVar1 + 0x34) = TiXmlString::nullrep_;
  CopyTo(this,pTVar1);
  return pTVar1;
}



/* 0x00098c08 TiXmlUnknown::CopyTo */

/* TiXmlUnknown::CopyTo(TiXmlUnknown*) const */

void __thiscall TiXmlUnknown::CopyTo(TiXmlUnknown *this,TiXmlUnknown *param_1)

{
  size_t sVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0x20);
  sVar1 = strlen((char *)(iVar3 + 8));
  TiXmlString::assign((TiXmlString *)(param_1 + 0x20),(char *)(iVar3 + 8),sVar1);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(this + 0xc);
  uVar2 = *(undefined4 *)(this + 8);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 4);
  *(undefined4 *)(param_1 + 8) = uVar2;
  return;
}



/* 0x00098c0c TiXmlUnknown::Clone */

/* TiXmlUnknown::Clone() const */

TiXmlUnknown * __thiscall TiXmlUnknown::Clone(TiXmlUnknown *this)

{
  TiXmlUnknown *pTVar1;
  
  pTVar1 = operator_new(0x2c);
  TiXmlNode::TiXmlNode((TiXmlNode *)pTVar1,3);
  *(undefined ***)pTVar1 = &PTR__TiXmlUnknown_1_002350f0;
  CopyTo(this,pTVar1);
  return pTVar1;
}



/* 0x00098c44 TiXmlAttributeSet::TiXmlAttributeSet */

/* TiXmlAttributeSet::TiXmlAttributeSet() */

void __thiscall TiXmlAttributeSet::TiXmlAttributeSet(TiXmlAttributeSet *this)

{
  *(TiXmlAttributeSet **)(this + 0x20) = this;
  *(TiXmlAttributeSet **)(this + 0x1c) = this;
  *(undefined ***)this = &PTR__TiXmlAttribute_1_00235188;
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined4 *)(this + 4) = 0xffffffff;
  *(undefined1 **)(this + 0x14) = TiXmlString::nullrep_;
  *(undefined1 **)(this + 0x18) = TiXmlString::nullrep_;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  return;
}



/* 0x00098c7c TiXmlAttributeSet::~TiXmlAttributeSet */

/* TiXmlAttributeSet::~TiXmlAttributeSet() */

TiXmlAttributeSet * __thiscall TiXmlAttributeSet::~TiXmlAttributeSet(TiXmlAttributeSet *this)

{
  undefined1 *puVar1;
  
  puVar1 = *(undefined1 **)(this + 0x18);
  *(undefined ***)this = &PTR__TiXmlAttribute_1_00235188;
  if ((puVar1 != TiXmlString::nullrep_) && (puVar1 != (undefined1 *)0x0)) {
    operator_delete__(puVar1);
  }
  puVar1 = *(undefined1 **)(this + 0x14);
  if ((puVar1 != TiXmlString::nullrep_) && (puVar1 != (undefined1 *)0x0)) {
    operator_delete__(puVar1);
  }
  *(undefined ***)this = &PTR__TiXmlBase_1_00234ee8;
  return this;
}



/* 0x00098cc8 TiXmlElement::TiXmlElement */

/* TiXmlElement::TiXmlElement(char const*) */

TiXmlElement * __thiscall TiXmlElement::TiXmlElement(TiXmlElement *this,char *param_1)

{
  size_t sVar1;
  
  TiXmlNode::TiXmlNode((TiXmlNode *)this,1);
  *(undefined ***)this = &PTR__TiXmlElement_1_00234fa8;
  TiXmlAttributeSet::TiXmlAttributeSet((TiXmlAttributeSet *)(this + 0x2c));
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  sVar1 = strlen(param_1);
  TiXmlString::assign((TiXmlString *)(this + 0x20),param_1,sVar1);
  return this;
}



/* 0x00098d1c TiXmlAttributeSet::Add */

/* TiXmlAttributeSet::Add(TiXmlAttribute*) */

void __thiscall TiXmlAttributeSet::Add(TiXmlAttributeSet *this,TiXmlAttribute *param_1)

{
  *(TiXmlAttributeSet **)(param_1 + 0x20) = this;
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(this + 0x1c);
  *(TiXmlAttribute **)(*(int *)(this + 0x1c) + 0x20) = param_1;
  *(TiXmlAttribute **)(this + 0x1c) = param_1;
  return;
}



/* 0x00098d2c TiXmlAttributeSet::Remove */

/* TiXmlAttributeSet::Remove(TiXmlAttribute*) */

void __thiscall TiXmlAttributeSet::Remove(TiXmlAttributeSet *this,TiXmlAttribute *param_1)

{
  TiXmlAttributeSet *pTVar1;
  
  pTVar1 = *(TiXmlAttributeSet **)(this + 0x20);
  while( true ) {
    if (pTVar1 == this) {
      return;
    }
    if (pTVar1 == (TiXmlAttributeSet *)param_1) break;
    pTVar1 = *(TiXmlAttributeSet **)(pTVar1 + 0x20);
  }
  *(undefined4 *)(*(int *)(pTVar1 + 0x1c) + 0x20) = *(undefined4 *)(pTVar1 + 0x20);
  *(undefined4 *)(*(int *)(pTVar1 + 0x20) + 0x1c) = *(undefined4 *)(pTVar1 + 0x1c);
  *(undefined4 *)(pTVar1 + 0x20) = 0;
  *(undefined4 *)(pTVar1 + 0x1c) = 0;
  return;
}



/* 0x00098d58 TiXmlElement::ClearThis */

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



/* 0x00098d80 TiXmlElement::~TiXmlElement */

/* TiXmlElement::~TiXmlElement() */

TiXmlElement * __thiscall TiXmlElement::~TiXmlElement(TiXmlElement *this)

{
  *(undefined ***)this = &PTR__TiXmlElement_1_00234fa8;
  ClearThis(this);
  TiXmlAttributeSet::~TiXmlAttributeSet((TiXmlAttributeSet *)(this + 0x2c));
  TiXmlNode::~TiXmlNode((TiXmlNode *)this);
  return this;
}



/* 0x00098dc0 TiXmlElement::~TiXmlElement */

/* TiXmlElement::~TiXmlElement() */

TiXmlElement * __thiscall TiXmlElement::~TiXmlElement(TiXmlElement *this)

{
  ~TiXmlElement(this);
  operator_delete(this);
  return this;
}



/* 0x00098dd4 TiXmlAttributeSet::Find */

/* TiXmlAttributeSet::Find(char const*) const */

TiXmlAttributeSet * __thiscall TiXmlAttributeSet::Find(TiXmlAttributeSet *this,char *param_1)

{
  int iVar1;
  TiXmlAttributeSet *pTVar2;
  
  pTVar2 = *(TiXmlAttributeSet **)(this + 0x20);
  while( true ) {
    if (pTVar2 == this) {
      return (TiXmlAttributeSet *)0x0;
    }
    iVar1 = strcmp((char *)(*(int *)(pTVar2 + 0x14) + 8),param_1);
    if (iVar1 == 0) break;
    pTVar2 = *(TiXmlAttributeSet **)(pTVar2 + 0x20);
  }
  return pTVar2;
}



/* 0x00098e00 TiXmlElement::RemoveAttribute */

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



/* 0x00098e24 TiXmlElement::Attribute */

/* TiXmlElement::Attribute(char const*) const */

int __thiscall TiXmlElement::Attribute(TiXmlElement *this,char *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = TiXmlAttributeSet::Find((TiXmlAttributeSet *)(this + 0x2c),param_1);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x18) + 8;
  }
  return iVar2;
}



/* 0x00098e34 TiXmlElement::Attribute */

/* TiXmlElement::Attribute(char const*, int*) const */

int __thiscall TiXmlElement::Attribute(TiXmlElement *this,char *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)TiXmlAttributeSet::Find((TiXmlAttributeSet *)(this + 0x2c),param_1);
  iVar2 = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[6] + 8, param_2 != (int *)0x0)) {
    TiXmlAttribute::QueryIntValue(piVar1);
  }
  return iVar2;
}



/* 0x00098e54 TiXmlElement::Attribute */

/* TiXmlElement::Attribute(char const*, double*) const */

int __thiscall TiXmlElement::Attribute(TiXmlElement *this,char *param_1,double *param_2)

{
  double *pdVar1;
  int iVar2;
  
  pdVar1 = (double *)TiXmlAttributeSet::Find((TiXmlAttributeSet *)(this + 0x2c),param_1);
  iVar2 = 0;
  if ((pdVar1 != (double *)0x0) && (iVar2 = *(int *)(pdVar1 + 3) + 8, param_2 != (double *)0x0)) {
    TiXmlAttribute::QueryDoubleValue(pdVar1);
  }
  return iVar2;
}



/* 0x00098e74 TiXmlElement::QueryIntAttribute */

/* TiXmlElement::QueryIntAttribute(char const*, int*) const */

undefined4 TiXmlElement::QueryIntAttribute(char *param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)TiXmlAttributeSet::Find((TiXmlAttributeSet *)(param_1 + 0x2c),(char *)param_2);
  if (piVar1 == (int *)0x0) {
    return 1;
  }
  uVar2 = TiXmlAttribute::QueryIntValue(piVar1);
  return uVar2;
}



/* 0x00098e90 TiXmlElement::QueryDoubleAttribute */

/* TiXmlElement::QueryDoubleAttribute(char const*, double*) const */

undefined4 TiXmlElement::QueryDoubleAttribute(char *param_1,double *param_2)

{
  double *pdVar1;
  undefined4 uVar2;
  
  pdVar1 = (double *)TiXmlAttributeSet::Find((TiXmlAttributeSet *)(param_1 + 0x2c),(char *)param_2);
  if (pdVar1 == (double *)0x0) {
    return 1;
  }
  uVar2 = TiXmlAttribute::QueryDoubleValue(pdVar1);
  return uVar2;
}



/* 0x00098eac TiXmlAttributeSet::FindOrCreate */

/* TiXmlAttributeSet::FindOrCreate(char const*) */

TiXmlAttribute * __thiscall TiXmlAttributeSet::FindOrCreate(TiXmlAttributeSet *this,char *param_1)

{
  TiXmlAttribute *pTVar1;
  size_t sVar2;
  
  pTVar1 = (TiXmlAttribute *)Find(this,param_1);
  if (pTVar1 == (TiXmlAttribute *)0x0) {
    pTVar1 = operator_new(0x24);
    *(undefined1 **)(pTVar1 + 0x14) = TiXmlString::nullrep_;
    *(undefined1 **)(pTVar1 + 0x18) = TiXmlString::nullrep_;
    *(undefined4 *)(pTVar1 + 0xc) = 0;
    *(undefined4 *)(pTVar1 + 0x10) = 0;
    *(undefined4 *)(pTVar1 + 0x20) = 0;
    *(undefined4 *)(pTVar1 + 0x1c) = 0;
    *(undefined ***)pTVar1 = &PTR__TiXmlAttribute_1_00235188;
    *(undefined4 *)(pTVar1 + 8) = 0xffffffff;
    *(undefined4 *)(pTVar1 + 4) = 0xffffffff;
    Add(this,pTVar1);
    sVar2 = strlen(param_1);
    TiXmlString::assign((TiXmlString *)(pTVar1 + 0x14),param_1,sVar2);
    return pTVar1;
  }
  return pTVar1;
}



/* 0x00098f14 TiXmlElement::SetAttribute */

/* TiXmlElement::SetAttribute(char const*, int) */

void __thiscall TiXmlElement::SetAttribute(TiXmlElement *this,char *param_1,int param_2)

{
  TiXmlAttribute *this_00;
  
  this_00 = (TiXmlAttribute *)
            TiXmlAttributeSet::FindOrCreate((TiXmlAttributeSet *)(this + 0x2c),param_1);
  if (this_00 == (TiXmlAttribute *)0x0) {
    return;
  }
  TiXmlAttribute::SetIntValue(this_00,param_2);
  return;
}



/* 0x00098f2c TiXmlElement::SetDoubleAttribute */

/* TiXmlElement::SetDoubleAttribute(char const*, double) */

void TiXmlElement::SetDoubleAttribute(char *param_1,double param_2)

{
  int iVar1;
  char *in_r1;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  
  iVar1 = TiXmlAttributeSet::FindOrCreate((TiXmlAttributeSet *)(param_1 + 0x2c),in_r1);
  if (iVar1 == 0) {
    return;
  }
  TiXmlAttribute::SetDoubleValue((double)CONCAT44(extraout_s1,extraout_s0));
  return;
}



/* 0x00098f48 TiXmlElement::SetAttribute */

/* TiXmlElement::SetAttribute(char const*, char const*) */

void __thiscall TiXmlElement::SetAttribute(TiXmlElement *this,char *param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  
  iVar1 = TiXmlAttributeSet::FindOrCreate((TiXmlAttributeSet *)(this + 0x2c),param_1);
  if (iVar1 == 0) {
    return;
  }
  sVar2 = strlen(param_2);
  TiXmlString::assign((TiXmlString *)(iVar1 + 0x18),param_2,sVar2);
  return;
}



/* 0x00098f70 TiXmlElement::CopyTo */

/* TiXmlElement::CopyTo(TiXmlElement*) const */

void __thiscall TiXmlElement::CopyTo(TiXmlElement *this,TiXmlElement *param_1)

{
  TiXmlNode *pTVar1;
  TiXmlAttribute *this_00;
  int *piVar2;
  
  TiXmlNode::CopyTo((TiXmlNode *)this,(TiXmlNode *)param_1);
  this_00 = *(TiXmlAttribute **)(this + 0x4c);
  if (this_00 != (TiXmlAttribute *)(this + 0x2c)) {
    for (; this_00 != (TiXmlAttribute *)0x0;
        this_00 = (TiXmlAttribute *)TiXmlAttribute::Next(this_00)) {
      SetAttribute(param_1,(char *)(*(int *)(this_00 + 0x14) + 8),
                   (char *)(*(int *)(this_00 + 0x18) + 8));
    }
  }
  piVar2 = *(int **)(this + 0x18);
  if (piVar2 == (int *)0x0) {
    return;
  }
  do {
    pTVar1 = (TiXmlNode *)(**(code **)(*piVar2 + 0x40))(piVar2);
    TiXmlNode::LinkEndChild((TiXmlNode *)param_1,pTVar1);
    piVar2 = (int *)piVar2[10];
  } while (piVar2 != (int *)0x0);
  return;
}



/* 0x00098fc0 TiXmlElement::TiXmlElement */

/* TiXmlElement::TiXmlElement(TiXmlElement const&) */

TiXmlElement * __thiscall TiXmlElement::TiXmlElement(TiXmlElement *this,TiXmlElement *param_1)

{
  TiXmlNode::TiXmlNode((TiXmlNode *)this,1);
  *(undefined ***)this = &PTR__TiXmlElement_1_00234fa8;
  TiXmlAttributeSet::TiXmlAttributeSet((TiXmlAttributeSet *)(this + 0x2c));
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  CopyTo(param_1,this);
  return this;
}



/* 0x0009900c TiXmlElement::operator= */

/* TiXmlElement::TEMPNAMEPLACEHOLDERVALUE(TiXmlElement const&) */

void __thiscall TiXmlElement::operator=(TiXmlElement *this,TiXmlElement *param_1)

{
  ClearThis(this);
  CopyTo(param_1,this);
  return;
}



/* 0x00099024 TiXmlElement::Clone */

/* TiXmlElement::Clone() const */

TiXmlElement * __thiscall TiXmlElement::Clone(TiXmlElement *this)

{
  TiXmlElement *this_00;
  int iVar1;
  
  iVar1 = *(int *)(this + 0x20);
  this_00 = operator_new(0x50);
  TiXmlElement(this_00,(char *)(iVar1 + 8));
  if (this_00 != (TiXmlElement *)0x0) {
    CopyTo(this,this_00);
  }
  return this_00;
}



/* 0x00099054 TiXmlHandle::FirstChild */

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



/* 0x00099060 TiXmlHandle::FirstChild */

/* TiXmlHandle::FirstChild(char const*) const */

char * TiXmlHandle::FirstChild(char *param_1)

{
  int iVar1;
  undefined4 *in_r1;
  char *in_r2;
  
  if (((TiXmlNode *)*in_r1 == (TiXmlNode *)0x0) ||
     (iVar1 = TiXmlNode::FirstChild((TiXmlNode *)*in_r1,in_r2), iVar1 == 0)) {
    param_1[0] = '\0';
    param_1[1] = '\0';
    param_1[2] = '\0';
    param_1[3] = '\0';
    return param_1;
  }
  *(int *)param_1 = iVar1;
  return param_1;
}


