// ===== _ZN11SmallButtonD2Ev @ 0x2e19c0 =====
// Alternative name is '_ZN11SmallButtonD1Ev'
void __fastcall SmallButton::~SmallButton(SmallButton *this)
{
  int v1; // r2
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3

  v1 = *((_DWORD *)this + 39);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_428730;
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


// ===== _ZN11SmallButtonD0Ev @ 0x2e2a3c =====
void __fastcall SmallButton::~SmallButton(SmallButton *this)
{
  int v1; // r2
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3

  v1 = *((_DWORD *)this + 39);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_428730;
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


// ===== _ZN11SmallButtonC2EiiiRKSs @ 0x2f6c48 =====
// Alternative name is '_ZN11SmallButtonC1EiiiRKSs'
_DWORD *__fastcall SmallButton::SmallButton(_DWORD *a1, int a2, int a3, int a4, _DWORD *a5)
{
  Button::Button((int)a1, a2, a3, a4, 150, 20, a5, 0);
  a1[42] = 0;
  *a1 = &off_4402D0;
  return a1;
}


// ===== _ZN11SmallButtonC2EiiiiiRKSs @ 0x2f6c80 =====
// Alternative name is '_ZN11SmallButtonC1EiiiiiRKSs'
_DWORD *__fastcall SmallButton::SmallButton(_DWORD *a1, int a2, int a3, int a4, int a5, int a6, _DWORD *a7)
{
  Button::Button((int)a1, a2, a3, a4, a5, a6, a7, 0);
  a1[42] = 0;
  *a1 = &off_4402D0;
  return a1;
}


// ===== _ZN11SmallButtonC2EiiiPN7Options6OptionERKSs @ 0x2f6cb8 =====
// Alternative name is '_ZN11SmallButtonC1EiiiPN7Options6OptionERKSs'
_DWORD *__fastcall SmallButton::SmallButton(_DWORD *a1, int a2, int a3, int a4, int a5, _DWORD *a6)
{
  Button::Button((int)a1, a2, a3, a4, 150, 20, a6, 0);
  a1[42] = a5;
  *a1 = &off_4402D0;
  return a1;
}


// ===== _ZN11SmallButton9getOptionEv @ 0x2f6cf4 =====
int __fastcall SmallButton::getOption(SmallButton *this)
{
  return *((_DWORD *)this + 42);
}


// ===== DATA _ZTV11SmallButton @ 0x4402c8 =====
// hex: 0000000000000000c1192e003d2a2e0071c815009105160075c8150079c81500
// ===== DATA _ZTV11SmallButton_ptr @ 0x48351c =====
// hex: c802440098174400b817440078194400281b4400d81c44005c57fa00f01d4400
