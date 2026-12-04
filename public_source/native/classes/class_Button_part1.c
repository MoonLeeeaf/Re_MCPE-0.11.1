// ===== _ZN6Button8releasedEii @ 0x15c8a8 =====
int __fastcall Button::released(int this, int a2, int a3)
{
  if ( !*(_BYTE *)(this + 164) )
    *(_BYTE *)(this + 165) = 0;
  return this;
}


// ===== _ZN6Button7clickedEP15MinecraftClientii @ 0x15c8b4 =====
int __fastcall Button::clicked(int a1, int a2, int a3, int a4)
{
  int v4; // r1
  int v5; // r4

  if ( !*(_BYTE *)(a1 + 64) )
    return *(unsigned __int8 *)(a1 + 64);
  v4 = *(_DWORD *)(a1 + 68);
  if ( v4 > a3 )
    return 0;
  v5 = *(_DWORD *)(a1 + 72);
  return v5 <= a4 && a3 < v4 + *(_DWORD *)(a1 + 76) && a4 < *(_DWORD *)(a1 + 80) + v5;
}


// ===== _ZN6Button10setPressedEv @ 0x15c8ec =====
int __fastcall Button::setPressed(int this)
{
  *(_BYTE *)(this + 165) ^= 1u;
  return this;
}


// ===== _ZN6Button9getYImageEb @ 0x15c8fc =====
int __fastcall Button::getYImage(Button *this, int a2)
{
  int result; // r0

  result = *((unsigned __int8 *)this + 64);
  if ( result )
  {
    if ( a2 )
      return 2;
    else
      return 1;
  }
  return result;
}


// ===== _ZN6Button13mouseReleasedEP15MinecraftClientiii @ 0x15c90c =====
void Button::mouseReleased()
{
  ;
}


// ===== _ZN6Button6renderEP15MinecraftClientii @ 0x160590 =====
int __fastcall Button::render(int this, MinecraftClient *a2, int a3, int a4)
{
  unsigned __int8 *v4; // r4
  int v8; // r1

  v4 = (unsigned __int8 *)this;
  if ( *(_BYTE *)(this + 65) )
  {
    if ( MinecraftClient::useController(a2) && GuiElement::isSelected((GuiElement *)v4) )
    {
      v8 = v4[105];
    }
    else
    {
      if ( !v4[105] )
      {
LABEL_6:
        (*(void (__fastcall **)(unsigned __int8 *, MinecraftClient *, int, int))(*(_DWORD *)v4 + 104))(v4, a2, a3, a4);
        return (*(int (__fastcall **)(unsigned __int8 *, MinecraftClient *, int, int))(*(_DWORD *)v4 + 108))(
                 v4,
                 a2,
                 a3,
                 a4);
      }
      v8 = v4[165];
      if ( !v4[165] )
        return (*(int (__fastcall **)(unsigned __int8 *, MinecraftClient *, int, int))(*(_DWORD *)v4 + 108))(
                 v4,
                 a2,
                 a3,
                 a4);
    }
    (*(void (__fastcall **)(unsigned __int8 *, int))(*(_DWORD *)v4 + 68))(v4, v8 ^ 1);
    if ( !v4[105] )
      goto LABEL_6;
    return (*(int (__fastcall **)(unsigned __int8 *, MinecraftClient *, int, int))(*(_DWORD *)v4 + 108))(v4, a2, a3, a4);
  }
  return this;
}


// ===== _ZN6ButtonD2Ev @ 0x161e34 =====
// Alternative name is '_ZN6ButtonD1Ev'
void __fastcall Button::~Button(Button *this)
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


// ===== _ZN6ButtonD0Ev @ 0x1623ac =====
void __fastcall Button::~Button(Button *this)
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


// ===== _ZN6Button6setMsgERKSs @ 0x164334 =====
void __fastcall Button::setMsg(int a1, _DWORD *a2)
{
  void *v3; // r0
  int *v4; // r4
  int *v5; // r5
  int v6; // r2
  int v7; // t1
  void *v8; // r0
  void *v9; // r0
  unsigned int *v10; // r2
  int v11; // r1
  unsigned int *v12; // r3
  int v13; // r2
  int v14; // [sp+8h] [bp-14h] BYREF
  void *v15; // [sp+Ch] [bp-10h] BYREF
  int *v16; // [sp+10h] [bp-Ch]
  int v17; // [sp+14h] [bp-8h]

  if ( *(_DWORD *)(*a2 - 12) )
  {
    v15 = 0;
    v16 = 0;
    v17 = 0;
    I18n::get(&v14, a2, &v15);
    sub_3A9DD0(a1 + 156, &v14);
    v3 = (void *)(v14 - 12);
    if ( (int *)(v14 - 12) != &dword_FAFC38 )
    {
      v12 = (unsigned int *)(v14 - 4);
      __dmb(0xFu);
      do
        v13 = __ldrex(v12);
      while ( __strex(v13 - 1, v12) );
      __dmb(0xFu);
      if ( v13 <= 0 )
        operator delete(v3);
    }
    v4 = (int *)v15;
    v5 = v16;
    if ( v15 == v16 )
    {
      v9 = v15;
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
          v10 = (unsigned int *)(v6 - 4);
          __dmb(0xFu);
          do
            v11 = __ldrex(v10);
          while ( __strex(v11 - 1, v10) );
          __dmb(0xFu);
          if ( v11 <= 0 )
            operator delete(v8);
        }
      }
      while ( v5 != v4 );
      v9 = v15;
    }
    if ( v9 )
      operator delete(v9);
  }
  else
  {
    sub_3AB964(a1 + 156, &Util::EMPTY_STRING);
  }
}


// ===== _ZN6ButtonC2EiRKSsb @ 0x1696f0 =====
// Alternative name is '_ZN6ButtonC1EiRKSsb'
int __fastcall Button::Button(int a1, int a2, _DWORD *a3, char a4)
{
  GuiElement::GuiElement((GuiElement *)a1, 1, 1, 0, 0, 200, 24);
  *(_BYTE *)(a1 + 105) = 0;
  *(_DWORD *)(a1 + 108) = 1063313634;
  *(_DWORD *)(a1 + 112) = 1063313634;
  *(_DWORD *)(a1 + 116) = 1063313634;
  *(_DWORD *)a1 = &off_428730;
  *(_DWORD *)(a1 + 132) = 1059102881;
  *(_DWORD *)(a1 + 140) = 1059102881;
  *(_DWORD *)(a1 + 144) = 1059102881;
  *(_DWORD *)(a1 + 120) = 1065353216;
  *(_DWORD *)(a1 + 124) = 1065353216;
  *(_DWORD *)(a1 + 128) = 1065353216;
  *(_DWORD *)(a1 + 136) = 1065353216;
  *(_DWORD *)(a1 + 152) = 1065353216;
  *(_DWORD *)(a1 + 148) = 1059102881;
  *(_DWORD *)(a1 + 160) = a2;
  *(_BYTE *)(a1 + 164) = a4;
  *(_DWORD *)(a1 + 156) = &dword_FAFC44;
  *(_BYTE *)(a1 + 165) = 0;
  *(_BYTE *)(a1 + 166) = 0;
  Button::setMsg(a1, a3);
  return a1;
}


// ===== _ZN6ButtonC2EiiiRKSs @ 0x1697a8 =====
// Alternative name is '_ZN6ButtonC1EiiiRKSs'
int __fastcall Button::Button(int a1, int a2, int a3, int a4, _DWORD *a5)
{
  GuiElement::GuiElement((GuiElement *)a1, 1, 1, a3, a4, 200, 24);
  *(_DWORD *)(a1 + 120) = 1065353216;
  *(_BYTE *)(a1 + 105) = 0;
  *(_DWORD *)(a1 + 124) = 1065353216;
  *(_DWORD *)(a1 + 108) = 1063313634;
  *(_DWORD *)(a1 + 112) = 1063313634;
  *(_DWORD *)(a1 + 116) = 1063313634;
  *(_DWORD *)(a1 + 132) = 1059102881;
  *(_DWORD *)(a1 + 140) = 1059102881;
  *(_DWORD *)(a1 + 144) = 1059102881;
  *(_DWORD *)(a1 + 148) = 1059102881;
  *(_DWORD *)a1 = &off_428730;
  *(_DWORD *)(a1 + 128) = 1065353216;
  *(_DWORD *)(a1 + 136) = 1065353216;
  *(_DWORD *)(a1 + 152) = 1065353216;
  *(_DWORD *)(a1 + 160) = a2;
  *(_BYTE *)(a1 + 164) = 0;
  *(_DWORD *)(a1 + 156) = &dword_FAFC44;
  *(_BYTE *)(a1 + 165) = 0;
  *(_BYTE *)(a1 + 166) = 0;
  Button::setMsg(a1, a5);
  return a1;
}


// ===== _ZN6ButtonC2EiiiiiRKSsb @ 0x16985c =====
// Alternative name is '_ZN6ButtonC1EiiiiiRKSsb'
int __fastcall Button::Button(int a1, int a2, int a3, int a4, int a5, int a6, _DWORD *a7, char a8)
{
  GuiElement::GuiElement((GuiElement *)a1, 1, 1, a3, a4, a5, a6);
  *(_BYTE *)(a1 + 105) = 0;
  *(_DWORD *)(a1 + 108) = 1063313634;
  *(_DWORD *)(a1 + 112) = 1063313634;
  *(_DWORD *)a1 = &off_428730;
  *(_DWORD *)(a1 + 116) = 1063313634;
  *(_DWORD *)(a1 + 132) = 1059102881;
  *(_DWORD *)(a1 + 140) = 1059102881;
  *(_DWORD *)(a1 + 144) = 1059102881;
  *(_DWORD *)(a1 + 148) = 1059102881;
  *(_DWORD *)(a1 + 120) = 1065353216;
  *(_DWORD *)(a1 + 124) = 1065353216;
  *(_DWORD *)(a1 + 128) = 1065353216;
  *(_DWORD *)(a1 + 136) = 1065353216;
  *(_DWORD *)(a1 + 152) = 1065353216;
  *(_DWORD *)(a1 + 160) = a2;
  *(_BYTE *)(a1 + 164) = a8;
  *(_DWORD *)(a1 + 156) = &dword_FAFC44;
  *(_BYTE *)(a1 + 165) = 0;
  *(_BYTE *)(a1 + 166) = 0;
  Button::setMsg(a1, a7);
  return a1;
}


// ===== _ZN6Button9_getWidthEP15MinecraftClientRKSsi @ 0x169914 =====
int __fastcall Button::_getWidth(int a1, int a2, int a3, int a4)
{
  int result; // r0

  if ( !a2 )
    return 66;
  result = Font::getLineLength(*(_DWORD *)(a2 + 312), a3) + 10;
  if ( a4 < result )
    return a4;
  if ( result < 66 )
    return 66;
  return result;
}


// ===== _ZN6Button8isInsideEii @ 0x16993c =====
bool __fastcall Button::isInside(Button *this, int a2, int a3)
{
  int v3; // r3
  int v4; // r4

  v3 = *((_DWORD *)this + 17);
  if ( v3 > a2 )
    return 0;
  v4 = *((_DWORD *)this + 18);
  return v4 <= a3 && a2 < v3 + *((_DWORD *)this + 19) && a3 < *((_DWORD *)this + 20) + v4;
}


// ===== _ZN6Button7hoveredEP15MinecraftClientii @ 0x169968 =====
int __fastcall Button::hovered(Button *a1, int a2, int a3, int a4)
{
  unsigned __int8 v5; // r5

  v5 = *((_BYTE *)a1 + 165);
  if ( Button::isInside(a1, a3, a4) )
    return v5 & 1;
  else
    return *((_BYTE *)a1 + 164) & v5;
}


// ===== _ZN6Button10renderFaceEP15MinecraftClientii @ 0x169a20 =====
int __fastcall Button::renderFace(Button *this, MinecraftClient *a2, int a3, int a4)
{
  int v5; // r6
  int v6; // r0
  int v7; // r5
  int v8; // r1
  int v9; // r2
  char *v10; // lr

  v5 = *((_DWORD *)a2 + 78);
  if ( !*((_BYTE *)this + 64) )
  {
    v7 = *((_DWORD *)this + 20);
    v8 = *((_DWORD *)a2 + 78);
    v9 = *((_DWORD *)this + 19);
    v10 = (char *)this + 140;
    return ScreenRenderer::drawCenteredString(
             (int)this + 4,
             v8,
             (int)this + 156,
             *((_DWORD *)this + 17) + v9 / 2,
             COERCE_FLOAT(*((_DWORD *)this + 18) + (v7 - 8) / 2),
             (int)v10);
  }
  v6 = Button::hovered(this, (int)a2, a3, a4);
  v7 = *((_DWORD *)this + 20);
  v8 = v5;
  v9 = *((_DWORD *)this + 19);
  v10 = (char *)this + 108;
  if ( !v6 )
    return ScreenRenderer::drawCenteredString(
             (int)this + 4,
             v8,
             (int)this + 156,
             *((_DWORD *)this + 17) + v9 / 2,
             COERCE_FLOAT(*((_DWORD *)this + 18) + (v7 - 8) / 2),
             (int)v10);
  return ScreenRenderer::drawCenteredString(
           (int)this + 4,
           v5,
           (int)this + 156,
           *((_DWORD *)this + 17) + *((_DWORD *)this + 19) / 2,
           COERCE_FLOAT(*((_DWORD *)this + 18) + (v7 - 8) / 2 + 1),
           (int)this + 124);
}


// ===== _ZN6Button9isPressedEii @ 0x169aa8 =====
int __fastcall Button::isPressed(Button *this, int a2, int a3)
{
  if ( *((_BYTE *)this + 165) )
    return Button::isInside(this, a2, a3);
  else
    return *((unsigned __int8 *)this + 165);
}


// ===== _ZN6Button26setOverrideScreenRenderingEb @ 0x169ab8 =====
int __fastcall Button::setOverrideScreenRendering(int this, bool a2)
{
  *(_BYTE *)(this + 166) = a2;
  return this;
}


// ===== _ZN6Button26isOveridingScreenRenderingEv @ 0x169ac0 =====
int __fastcall Button::isOveridingScreenRendering(Button *this)
{
  return *((unsigned __int8 *)this + 166);
}


// ===== _ZN6Button8renderBgEP15MinecraftClientii @ 0x1913f4 =====
int __fastcall Button::renderBg(Button *this, MinecraftClient *a2, int a3, int a4)
{
  int v4; // r9
  char *v9; // r0
  int (__fastcall *v10)(Button *, int); // r5
  int isSelected; // r0
  int v12; // r1
  float v13; // r7
  unsigned int *v15; // r1
  int v16; // r3
  _BYTE v17[4]; // [sp+1Ch] [bp-10h] BYREF
  const void *v18[2]; // [sp+24h] [bp-8h] BYREF

  v4 = *((_DWORD *)a2 + 77);
  sub_3AC20C(v18, "gui/gui.png", v17);
  Textures::bindTexture(v4, v18, 0, 1);
  v9 = (char *)v18[0] - 12;
  if ( (char *)v18[0] - 12 != (char *)&dword_FAFC38 )
  {
    v15 = (unsigned int *)((char *)v18[0] - 4);
    __dmb(0xFu);
    do
      v16 = __ldrex(v15);
    while ( __strex(v16 - 1, v15) );
    __dmb(0xFu);
    if ( v16 <= 0 )
      operator delete(v9);
  }
  v10 = *(int (__fastcall **)(Button *, int))(*(_DWORD *)this + 100);
  isSelected = GuiElement::isSelected(this);
  v12 = 1;
  if ( !isSelected )
    v12 = Button::hovered(this, (int)a2, a3, a4);
  LODWORD(v13) = 20 * v10(this, v12) + 46;
  ScreenRenderer::blit(
    (Button *)((char *)this + 4),
    *((_DWORD *)this + 17),
    *((_DWORD *)this + 18),
    0,
    v13,
    *((_DWORD *)this + 19) / 2,
    *((_DWORD *)this + 20),
    0,
    20,
    0);
  return ScreenRenderer::blit(
           (Button *)((char *)this + 4),
           *((_DWORD *)this + 17) + *((_DWORD *)this + 19) / 2,
           *((_DWORD *)this + 18),
           200 - *((_DWORD *)this + 19) / 2,
           v13,
           *((_DWORD *)this + 19) / 2,
           *((_DWORD *)this + 20),
           0,
           20,
           0);
}


// ===== DATA _ZTV6Button @ 0x428728 =====
// hex: 0000000000000000351e1600ad23160071c815009105160075c8150079c81500
// ===== DATA _ZTV6Button_ptr @ 0x48171c =====
// hex: 28874200f8954200e0824300487d4200b0784200a087420090884200308b4200
