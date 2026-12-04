// ===== _ZN11BlankButtonD2Ev @ 0x161ef4 =====
// Alternative name is '_ZN11BlankButtonD1Ev'
void __fastcall BlankButton::~BlankButton(BlankButton *this)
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


// ===== _ZN11BlankButtonD0Ev @ 0x162474 =====
void __fastcall BlankButton::~BlankButton(BlankButton *this)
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


// ===== _ZN11BlankButtonC2Ei @ 0x169ac8 =====
// Alternative name is '_ZN11BlankButtonC1Ei'
void __fastcall BlankButton::BlankButton(BlankButton *this, int a2)
{
  void *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2
  _BYTE v7[4]; // [sp+4h] [bp-Ch] BYREF
  int v8; // [sp+Ch] [bp-4h] BYREF

  sub_3AC20C(&v8, &byte_3DA938, v7);
  Button::Button((int)this, a2, &v8, 0);
  v4 = (void *)(v8 - 12);
  if ( (int *)(v8 - 12) != &dword_FAFC38 )
  {
    v5 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v6 = __ldrex(v5);
    while ( __strex(v6 - 1, v5) );
    __dmb(0xFu);
    if ( v6 <= 0 )
      operator delete(v4);
  }
  *((_BYTE *)this + 65) = 0;
  *(_DWORD *)this = &off_427A50;
}


// ===== _ZN11BlankButtonC2Eiiiii @ 0x169b44 =====
// Alternative name is '_ZN11BlankButtonC1Eiiiii'
void __fastcall BlankButton::BlankButton(BlankButton *this, int a2, int a3, int a4, int a5, int a6)
{
  void *v10; // r0
  unsigned int *v11; // r3
  int v12; // r2
  _BYTE v13[4]; // [sp+14h] [bp-Ch] BYREF
  int v14; // [sp+1Ch] [bp-4h] BYREF

  sub_3AC20C(&v14, &byte_3DA938, v13);
  Button::Button((int)this, a2, a3, a4, a5, a6, &v14, 0);
  v10 = (void *)(v14 - 12);
  if ( (int *)(v14 - 12) != &dword_FAFC38 )
  {
    v11 = (unsigned int *)(v14 - 4);
    __dmb(0xFu);
    do
      v12 = __ldrex(v11);
    while ( __strex(v12 - 1, v11) );
    __dmb(0xFu);
    if ( v12 <= 0 )
      operator delete(v10);
  }
  *((_BYTE *)this + 65) = 0;
  *(_DWORD *)this = &off_427A50;
}


// ===== DATA _ZTV11BlankButton @ 0x427a48 =====
// hex: 0000000000000000f51e16007524160071c815009105160075c8150079c81500
// ===== DATA _ZTV11BlankButton_ptr @ 0x4817d0 =====
// hex: 487a420018884200c0a9f500088942003cc9f90034c9f9004ccdf90090caf900
