// ===== _ZN5Label8setWidthEi @ 0x287194 =====
int __fastcall Label::setWidth(int this, int a2)
{
  *(_DWORD *)(this + 76) = a2;
  *(_BYTE *)(this + 140) = 1;
  return this;
}


// ===== _ZN5Label8setColorERK5Color @ 0x2871a0 =====
int __fastcall Label::setColor(Label *this, const Color *a2)
{
  _DWORD *v2; // r4
  int result; // r0
  int v4; // r1
  int v5; // r2
  int v6; // r3
  _DWORD *v7; // t0

  v2 = (_DWORD *)((char *)this + 116);
  result = *(_DWORD *)a2;
  v7 = (_DWORD *)((char *)a2 + 4);
  v4 = *((_DWORD *)a2 + 1);
  v5 = *++v7;
  v6 = v7[1];
  *v2 = result;
  v2[1] = v4;
  v2[2] = v5;
  v2[3] = v6;
  return result;
}


// ===== _ZN5Label10setTextRawERKSs @ 0x288020 =====
int __fastcall Label::setTextRaw(int a1, int a2)
{
  sub_3AB964(a1 + 108, a2);
  return (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 20))(a1);
}


// ===== _ZN5Label14setupPositionsEv @ 0x2898b4 =====
Font __fastcall Label::setupPositions(Label *this)
{
  int v2; // r3
  int *v3; // r5
  int *v4; // r1
  int v5; // r5
  Font result; // r0
  int v7; // r6

  if ( *((_BYTE *)this + 140) )
  {
    v2 = *((_DWORD *)this + 19);
    v3 = (int *)((char *)this + 108);
  }
  else
  {
    v3 = (int *)((char *)this + 108);
    v7 = *((_DWORD *)this + 33);
    v2 = v7 + Font::getLineLength(*(Font **)(*((_DWORD *)this + 28) + 312), (int *)this + 27);
    *((_DWORD *)this + 19) = v2;
  }
  v4 = v3;
  v5 = *((_DWORD *)this + 34);
  result = Font::height(*(Font **)(*((_DWORD *)this + 28) + 312), v4, v2 - *((_DWORD *)this + 33)) + v5;
  *((_DWORD *)this + 20) = result;
  return result;
}


// ===== _ZN5Label6renderEP15MinecraftClientii @ 0x28a624 =====
GuiElement *__fastcall Label::render(GuiElement *this, MinecraftClient *a2, int a3, int a4)
{
  GuiElement *v4; // r4

  v4 = this;
  if ( *((_BYTE *)this + 65) )
  {
    GuiElement::render(this, a2, a3, a4);
    return (GuiElement *)Font::drawWordWrap(
                           *((_DWORD *)a2 + 78),
                           (int *)v4 + 27,
                           COERCE_INT((float)(*((_DWORD *)v4 + 17) + *((_DWORD *)v4 + 33))),
                           COERCE_INT((float)(*((_DWORD *)v4 + 34) + *((_DWORD *)v4 + 18))),
                           (float)((float)*((int *)v4 + 19) + 1.0) - (float)*((int *)v4 + 33),
                           (GuiElement *)((char *)v4 + 116),
                           *((_BYTE *)v4 + 141),
                           *((_BYTE *)v4 + 142));
  }
  return this;
}


// ===== _ZN5LabelD2Ev @ 0x28c78c =====
// Alternative name is '_ZN5LabelD1Ev'
void __fastcall Label::~Label(Label *this)
{
  int v1; // r2
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3

  v1 = *((_DWORD *)this + 27);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_43BD00;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
  GuiElement::~GuiElement(this);
}


// ===== _ZN5LabelD0Ev @ 0x28cd1c =====
void __fastcall Label::~Label(Label *this)
{
  int v1; // r2
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3

  v1 = *((_DWORD *)this + 27);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_43BD00;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
  GuiElement::~GuiElement(this);
  operator delete(this);
}


// ===== _ZN5Label7setTextERKSs @ 0x28d6cc =====
int __fastcall Label::setText(int a1, int a2)
{
  void *v3; // r0
  int *v4; // r4
  int *v5; // r5
  int v6; // r2
  int v7; // t1
  void *v8; // r0
  void *v9; // r0
  unsigned int *v11; // r2
  int v12; // r1
  unsigned int *v13; // r2
  int v14; // r3
  int v15; // [sp+8h] [bp-10h] BYREF
  void *v16; // [sp+Ch] [bp-Ch] BYREF
  int *v17; // [sp+10h] [bp-8h]
  int v18; // [sp+14h] [bp-4h]

  v16 = 0;
  v17 = 0;
  v18 = 0;
  I18n::get(&v15, a2, &v16);
  sub_3A9DD0(a1 + 108, &v15);
  v3 = (void *)(v15 - 12);
  if ( (int *)(v15 - 12) != &dword_FAFC38 )
  {
    v13 = (unsigned int *)(v15 - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v3);
  }
  v4 = (int *)v16;
  v5 = v17;
  if ( v16 == v17 )
  {
    v9 = v16;
  }
  else
  {
    do
    {
      v7 = *v4++;
      v6 = v7;
      v8 = (void *)(v7 - 12);
      if ( (int *)(v7 - 12) != &dword_FAFC38 )
      {
        v11 = (unsigned int *)(v6 - 4);
        __dmb(0xFu);
        do
          v12 = __ldrex(v11);
        while ( __strex(v12 - 1, v11) );
        __dmb(0xFu);
        if ( v12 <= 0 )
          operator delete(v8);
      }
    }
    while ( v5 != v4 );
    v9 = v16;
  }
  if ( v9 )
    operator delete(v9);
  return (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 20))(a1);
}


// ===== _ZN5LabelC1ER15MinecraftClientRKSsRK5Coloriiib @ 0x29cc48 =====
// Alternative name is '_ZN5LabelC2ER15MinecraftClientRKSsRK5Coloriiib'
int __fastcall Label::Label(int a1, int a2, _DWORD *a3, int *a4, int a5, int a6, int a7, char a8)
{
  _DWORD *v12; // r6
  int v13; // r0
  int v14; // r1
  int v15; // r2
  int v16; // r3
  int v17; // r5

  v12 = (_DWORD *)(a1 + 116);
  GuiElement::GuiElement((GuiElement *)a1, 1, 1, 0, 0, 24, 24);
  *(_DWORD *)a1 = &off_43BD00;
  *(_DWORD *)(a1 + 112) = a2;
  *(_DWORD *)(a1 + 108) = &dword_FAFC44;
  v13 = *a4;
  v14 = a4[1];
  v15 = a4[2];
  v16 = a4[3];
  v17 = *(_DWORD *)(*a3 - 12);
  *v12 = v13;
  v12[1] = v14;
  v12[2] = v15;
  v12[3] = v16;
  *(_BYTE *)(a1 + 141) = a8;
  *(_BYTE *)(a1 + 142) = 0;
  *(_DWORD *)(a1 + 132) = a5;
  *(_DWORD *)(a1 + 76) = a7;
  *(_DWORD *)(a1 + 136) = a6;
  *(_BYTE *)(a1 + 140) = a7 > 0;
  if ( v17 )
    Label::setText(a1, (int)a3);
  Label::setupPositions((Label *)a1);
  return a1;
}


// ===== _ZN5Label11setCenteredEb @ 0x29d0e4 =====
int __fastcall Label::setCentered(int this, bool a2)
{
  *(_BYTE *)(this + 142) = a2;
  return this;
}


// ===== DATA _ZTV5Label @ 0x43bcf8 =====
// hex: 00000000000000008dc728001dcd280071c8150025a6280075c81500b5982800
// ===== DATA _ZTV5Label_ptr @ 0x483198 =====
// hex: f8bc4300c8c6430010b14300a8b34300e023fa00d8b4430078a8430018a84300
