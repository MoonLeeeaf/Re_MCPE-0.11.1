// ===== _ZN14CategoryButton13isSecondImageEb @ 0x1c1ed4 =====
int __fastcall CategoryButton::isSecondImage(CategoryButton *this, bool a2)
{
  return 0;
}


// ===== _ZN14CategoryButtonD2Ev @ 0x1cc7d8 =====
// Alternative name is '_ZN14CategoryButtonD1Ev'
void __fastcall CategoryButton::~CategoryButton(CategoryButton *this)
{
  int v2; // r3
  void *v3; // r0
  int v4; // r3
  void *v5; // r0
  unsigned int *v6; // r3
  int v7; // r2
  unsigned int *v8; // r3
  int v9; // r2

  v2 = *((_DWORD *)this + 42);
  v3 = (void *)(v2 - 12);
  *(_DWORD *)this = &off_43E3A8;
  if ( (int *)(v2 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v2 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v3);
  }
  v4 = *((_DWORD *)this + 39);
  v5 = (void *)(v4 - 12);
  *(_DWORD *)this = &off_428730;
  if ( (int *)(v4 - 12) != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v4 - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v5);
  }
  GuiElement::~GuiElement(this);
}


// ===== _ZN14CategoryButtonD0Ev @ 0x1cd948 =====
void __fastcall CategoryButton::~CategoryButton(CategoryButton *this)
{
  int v2; // r3
  void *v3; // r0
  int v4; // r3
  void *v5; // r0
  unsigned int *v6; // r3
  int v7; // r2
  unsigned int *v8; // r3
  int v9; // r2

  v2 = *((_DWORD *)this + 42);
  v3 = (void *)(v2 - 12);
  *(_DWORD *)this = &off_43E3A8;
  if ( (int *)(v2 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v2 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v3);
  }
  v4 = *((_DWORD *)this + 39);
  v5 = (void *)(v4 - 12);
  *(_DWORD *)this = &off_428730;
  if ( (int *)(v4 - 12) != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v4 - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v5);
  }
  GuiElement::~GuiElement(this);
  operator delete(this);
}


// ===== _ZN14CategoryButton8renderBgEP15MinecraftClientii @ 0x1d62c0 =====
int __fastcall CategoryButton::renderBg(CategoryButton *this, MinecraftClient *a2, int a3, int a4)
{
  int v5; // r1
  int v6; // r2
  int v7; // r3
  NinePatchLayer *v8; // r0
  float v9; // r2
  int v11; // r0
  int v12; // r6

  if ( !*((_BYTE *)this + 64) || !*((_BYTE *)this + 165) || (v11 = *((_DWORD *)this + 17), v11 > a3) )
  {
    v5 = *((_DWORD *)this + 19);
LABEL_4:
    v6 = *((_DWORD *)this + 20);
    goto LABEL_5;
  }
  v12 = *((_DWORD *)this + 18);
  v5 = *((_DWORD *)this + 19);
  if ( v12 > a4 || a3 >= v11 + v5 )
    goto LABEL_4;
  v6 = *((_DWORD *)this + 20);
  if ( a4 < v12 + v6 )
  {
    NinePatchLayer::setSize(*((float **)this + 60), (float)v5, (float)v6);
    NinePatchLayer::setSize(*((float **)this + 59), (float)*((int *)this + 19), (float)*((int *)this + 20));
    goto LABEL_13;
  }
LABEL_5:
  NinePatchLayer::setSize(*((float **)this + 60), (float)v5, (float)v6);
  NinePatchLayer::setSize(*((float **)this + 59), (float)*((int *)this + 19), (float)*((int *)this + 20));
  if ( **((CategoryButton ***)this + 58) == this )
  {
LABEL_13:
    v7 = *((_DWORD *)this + 18);
    v8 = (NinePatchLayer *)*((_DWORD *)this + 60);
    v9 = (float)*((int *)this + 17);
    return NinePatchLayer::draw(v8, (Tessellator *)Tessellator::instance, v9, (float)v7);
  }
  v7 = *((_DWORD *)this + 18);
  v8 = (NinePatchLayer *)*((_DWORD *)this + 59);
  v9 = (float)*((int *)this + 17);
  return NinePatchLayer::draw(v8, (Tessellator *)Tessellator::instance, v9, (float)v7);
}


// ===== DATA _ZTV14CategoryButton @ 0x42fb48 =====
// hex: 0000000000000000d9c71c0049d91c0071c81500d9332b0075c8150079c81500
// ===== DATA _ZTV14CategoryButton_ptr @ 0x4823dc =====
// hex: 48fb4200881643005c0dfa00d83243002817430088f44200a4d8f900b4d8f900
