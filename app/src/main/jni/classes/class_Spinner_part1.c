// ===== _ZN7SpinnerD2Ev @ 0x252d64 =====
// Alternative name is '_ZN7SpinnerD1Ev'
void __fastcall Spinner::~Spinner(Spinner *this)
{
  *(_DWORD *)this = &off_4397F0;
  GuiElement::~GuiElement(this);
}


// ===== _ZN7SpinnerD0Ev @ 0x252d84 =====
void __fastcall Spinner::~Spinner(Spinner *this)
{
  *(_DWORD *)this = &off_4397F0;
  GuiElement::~GuiElement(this);
  operator delete(this);
}


// ===== _ZN7SpinnerC1Ev @ 0x25f898 =====
// Alternative name is '_ZN7SpinnerC2Ev'
void __fastcall Spinner::Spinner(Spinner *this)
{
  GuiElement::GuiElement(this, 1, 1, 0, 0, 24, 24);
  *((_DWORD *)this + 20) = 12;
  *((_DWORD *)this + 19) = 12;
  *(_DWORD *)this = &off_4397F0;
}


// ===== _ZN7Spinner6renderEP15MinecraftClientii @ 0x27e788 =====
void __fastcall Spinner::render(Spinner *this, MinecraftClient *a2, int a3, int a4)
{
  double v6; // r0
  Font *v7; // r8
  char *v8; // r10
  int LineLength; // r11
  void *v10; // r0
  int v11; // s16
  int v12; // r11
  int v13; // r7
  void *v14; // r0
  unsigned int *v15; // r3
  int v16; // r2
  unsigned int *v17; // r3
  int v18; // r2
  _BYTE v19[4]; // [sp+Ch] [bp-10h] BYREF
  int v20[2]; // [sp+14h] [bp-8h] BYREF

  if ( *((_BYTE *)this + 65) )
  {
    LODWORD(v6) = getTimeS();
    v7 = (Font *)*((_DWORD *)a2 + 78);
    v8 = off_426DA0[(int)(v6 * 5.5) % 4];
    sub_3ABE5C(v20, v8, 1, v19);
    LineLength = Font::getLineLength(v7, v20);
    v10 = (void *)(v20[0] - 12);
    if ( (int *)(v20[0] - 12) != &dword_FAFC38 )
    {
      v17 = (unsigned int *)(v20[0] - 4);
      __dmb(0xFu);
      do
        v18 = __ldrex(v17);
      while ( __strex(v18 - 1, v17) );
      __dmb(0xFu);
      if ( v18 <= 0 )
        operator delete(v10);
    }
    v11 = *((_DWORD *)this + 18);
    v12 = *((_DWORD *)this + 17) - LineLength / 2;
    v13 = *((_DWORD *)a2 + 78);
    sub_3AC20C(v20, v8, v19);
    Font::draw(v13, (Mesh *)v20, COERCE_MESH_((float)v12), (float)v11, (int)&Color::WHITE);
    v14 = (void *)(v20[0] - 12);
    if ( (int *)(v20[0] - 12) != &dword_FAFC38 )
    {
      v15 = (unsigned int *)(v20[0] - 4);
      __dmb(0xFu);
      do
        v16 = __ldrex(v15);
      while ( __strex(v16 - 1, v15) );
      __dmb(0xFu);
      if ( v16 <= 0 )
        operator delete(v14);
    }
  }
}


// ===== DATA _ZTV7Spinner @ 0x4397e8 =====
// hex: 0000000000000000652d2500852d250071c8150089e7270075c8150079c81500
// ===== DATA _ZTV7Spinner_ptr @ 0x482e84 =====
// hex: e8974300bdd32500d15b250051472800095c2500688c430048924300a0974300
