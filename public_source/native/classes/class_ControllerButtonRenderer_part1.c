// ===== _ZN24ControllerButtonRenderer21renderInventoryCursorEii @ 0x297508 =====
int __fastcall ControllerButtonRenderer::renderInventoryCursor(MinecraftClient **this, int a2, int a3)
{
  int result; // r0
  int v7; // r9
  char *v8; // r0
  unsigned int *v9; // r3
  int v10; // r2
  _BYTE v11[4]; // [sp+1Ch] [bp-10h] BYREF
  const void *v12[2]; // [sp+24h] [bp-8h] BYREF

  result = MinecraftClient::useController(*(this + 33));
  if ( result )
  {
    v7 = *((_DWORD *)*(this + 33) + 77);
    sub_3AC20C(v12, "gui/gui.png", v11);
    Textures::bindTexture(v7, v12, 0, 1);
    v8 = (char *)v12[0] - 12;
    if ( (char *)v12[0] - 12 != (char *)&dword_FAFC38 )
    {
      v9 = (unsigned int *)((char *)v12[0] - 4);
      __dmb(0xFu);
      do
        v10 = __ldrex(v9);
      while ( __strex(v10 - 1, v9) );
      __dmb(0xFu);
      if ( v10 <= 0 )
        operator delete(v8);
    }
    return ScreenRenderer::blit((ScreenRenderer *)(this + 1), a2, a3, 0, 22, 26, 26, 24, 22, 0);
  }
  return result;
}


// ===== _ZN24ControllerButtonRenderer26retrieveCoordinatesForIconENS_10ButtonIconER27ControllerButtonCoordinates @ 0x2975b0 =====
_DWORD *__fastcall ControllerButtonRenderer::retrieveCoordinatesForIcon(
        int a1,
        int a2,
        ControllerButtonCoordinates *this)
{
  _DWORD *result; // r0

  switch ( a2 )
  {
    case 4:
      result = ControllerButtonCoordinates::fill(this, 91, 107, 16, 16, 21, 21);
      break;
    case 5:
      result = ControllerButtonCoordinates::fill(this, 113, 71, 13, 27, 13, 27);
      break;
    case 6:
      result = ControllerButtonCoordinates::fill(this, 94, 71, 13, 27, 13, 27);
      break;
    case 7:
      result = ControllerButtonCoordinates::fill(this, 0, 0, 165, 125, 160, 190);
      break;
    case 8:
      result = ControllerButtonCoordinates::fill(this, 95, 58, 12, 9, 12, 9);
      break;
    case 9:
      result = ControllerButtonCoordinates::fill(this, 113, 115, 15, 13, 15, 13);
      break;
    default:
      return result;
  }
  return result;
}


// ===== _ZN24ControllerButtonRenderer19renderTriggerButtonEiiNS_10ButtonIconERKSs @ 0x297658 =====
void __fastcall ControllerButtonRenderer::renderTriggerButton(int a1, int a2, int a3, int a4, int a5)
{
  int v9; // r10
  char *v10; // r0
  int v11; // r6
  int SX; // r10
  int v13; // r7
  int SW; // r11
  int SH; // r0
  int v16; // r5
  int v17; // r0
  unsigned int *v18; // r3
  int v19; // r2
  int SY; // [sp+1Ch] [bp-40h]
  int v21; // [sp+20h] [bp-3Ch]
  _BYTE v22[4]; // [sp+2Ch] [bp-30h] BYREF
  _DWORD v23[4]; // [sp+30h] [bp-2Ch] BYREF
  const void *v24[7]; // [sp+40h] [bp-1Ch] BYREF

  if ( MinecraftClient::useController(*(MinecraftClient **)(a1 + 132)) && (unsigned int)(a4 - 5) <= 1 )
  {
    v9 = *(_DWORD *)(*(_DWORD *)(a1 + 132) + 308);
    sub_3AC20C(v24, "gui/spritesheet.png", v22);
    Textures::bindTexture(v9, v24, 0, 1);
    v10 = (char *)v24[0] - 12;
    if ( (char *)v24[0] - 12 != (char *)&dword_FAFC38 )
    {
      v18 = (unsigned int *)((char *)v24[0] - 4);
      __dmb(0xFu);
      do
        v19 = __ldrex(v18);
      while ( __strex(v19 - 1, v18) );
      __dmb(0xFu);
      if ( v19 <= 0 )
        operator delete(v10);
    }
    v11 = a1 + 4;
    ControllerButtonCoordinates::ControllerButtonCoordinates((ControllerButtonCoordinates *)v24);
    ControllerButtonRenderer::retrieveCoordinatesForIcon(a1, a4, (ControllerButtonCoordinates *)v24);
    SX = ControllerButtonCoordinates::getSX((ControllerButtonCoordinates *)v24);
    SY = ControllerButtonCoordinates::getSY((ControllerButtonCoordinates *)v24);
    v21 = ControllerButtonCoordinates::getW((ControllerButtonCoordinates *)v24);
    v13 = ControllerButtonCoordinates::getH((ControllerButtonCoordinates *)v24);
    SW = ControllerButtonCoordinates::getSW((ControllerButtonCoordinates *)v24);
    SH = ControllerButtonCoordinates::getSH((ControllerButtonCoordinates *)v24);
    ScreenRenderer::blit((ScreenRenderer *)(a1 + 4), a2, a3, 2 * SX, 2 * SY, v21, v13, 2 * SW, 2 * SH, 0);
    v16 = *(_DWORD *)(*(_DWORD *)(a1 + 132) + 312);
    v17 = ControllerButtonCoordinates::getW((ControllerButtonCoordinates *)v24);
    v23[0] = 1064234736;
    v23[1] = 1063905771;
    v23[2] = 1063905771;
    v23[3] = 1065353216;
    ScreenRenderer::drawString(
      v11,
      v16,
      a5,
      (int)(float)((float)(a2 + v17) + 1.5),
      (int)(float)((float)a3 + 8.0),
      (int)v23);
    ControllerButtonCoordinates::~ControllerButtonCoordinates((ControllerButtonCoordinates *)v24);
  }
}


// ===== _ZN24ControllerButtonRenderer14renderJoystickEiiRKSs @ 0x2977cc =====
void __fastcall ControllerButtonRenderer::renderJoystick(int a1, int a2, int a3, int a4)
{
  int v8; // r10
  char *v9; // r0
  int v10; // r6
  int SX; // r11
  int SW; // r10
  int SH; // r0
  int v14; // r5
  int v15; // r0
  unsigned int *v16; // r3
  int v17; // r2
  int SY; // [sp+18h] [bp-44h]
  int v19; // [sp+1Ch] [bp-40h]
  int v20; // [sp+20h] [bp-3Ch]
  _BYTE v21[4]; // [sp+2Ch] [bp-30h] BYREF
  _DWORD v22[4]; // [sp+30h] [bp-2Ch] BYREF
  const void *v23[7]; // [sp+40h] [bp-1Ch] BYREF

  if ( MinecraftClient::useController(*(MinecraftClient **)(a1 + 132)) )
  {
    v8 = *(_DWORD *)(*(_DWORD *)(a1 + 132) + 308);
    sub_3AC20C(v23, "gui/spritesheet.png", v21);
    Textures::bindTexture(v8, v23, 0, 1);
    v9 = (char *)v23[0] - 12;
    if ( (char *)v23[0] - 12 != (char *)&dword_FAFC38 )
    {
      v16 = (unsigned int *)((char *)v23[0] - 4);
      __dmb(0xFu);
      do
        v17 = __ldrex(v16);
      while ( __strex(v17 - 1, v16) );
      __dmb(0xFu);
      if ( v17 <= 0 )
        operator delete(v9);
    }
    v10 = a1 + 4;
    ControllerButtonCoordinates::ControllerButtonCoordinates((ControllerButtonCoordinates *)v23);
    ControllerButtonRenderer::retrieveCoordinatesForIcon(a1, 8, (ControllerButtonCoordinates *)v23);
    SX = ControllerButtonCoordinates::getSX((ControllerButtonCoordinates *)v23);
    SY = ControllerButtonCoordinates::getSY((ControllerButtonCoordinates *)v23);
    v19 = ControllerButtonCoordinates::getW((ControllerButtonCoordinates *)v23);
    v20 = ControllerButtonCoordinates::getH((ControllerButtonCoordinates *)v23);
    SW = ControllerButtonCoordinates::getSW((ControllerButtonCoordinates *)v23);
    SH = ControllerButtonCoordinates::getSH((ControllerButtonCoordinates *)v23);
    ScreenRenderer::blit((ScreenRenderer *)(a1 + 4), a2, a3 + 2, 2 * SX, 2 * SY, v19, v20, 2 * SW, 2 * SH, 0);
    v14 = *(_DWORD *)(*(_DWORD *)(a1 + 132) + 312);
    v15 = ControllerButtonCoordinates::getW((ControllerButtonCoordinates *)v23);
    v22[0] = 1064234736;
    v22[1] = 1063905771;
    v22[2] = 1063905771;
    v22[3] = 1065353216;
    ScreenRenderer::drawString(
      v10,
      v14,
      a4,
      (int)(float)((float)(a2 + v15) + 1.5),
      (int)(float)((float)a3 + 3.25),
      (int)v22);
    ControllerButtonCoordinates::~ControllerButtonCoordinates((ControllerButtonCoordinates *)v23);
  }
}


// ===== _ZN24ControllerButtonRenderer14renderDPadIconEiiRKSs @ 0x29794c =====
void __fastcall ControllerButtonRenderer::renderDPadIcon(int a1, int a2, int a3, int a4)
{
  int v8; // r10
  char *v9; // r0
  int v10; // r6
  int SX; // r11
  int SW; // r10
  int SH; // r0
  int v14; // r5
  int v15; // r0
  unsigned int *v16; // r3
  int v17; // r2
  int SY; // [sp+18h] [bp-44h]
  int v19; // [sp+1Ch] [bp-40h]
  int v20; // [sp+20h] [bp-3Ch]
  _BYTE v21[4]; // [sp+2Ch] [bp-30h] BYREF
  _DWORD v22[4]; // [sp+30h] [bp-2Ch] BYREF
  const void *v23[7]; // [sp+40h] [bp-1Ch] BYREF

  if ( MinecraftClient::useController(*(MinecraftClient **)(a1 + 132)) )
  {
    v8 = *(_DWORD *)(*(_DWORD *)(a1 + 132) + 308);
    sub_3AC20C(v23, "gui/spritesheet.png", v21);
    Textures::bindTexture(v8, v23, 0, 1);
    v9 = (char *)v23[0] - 12;
    if ( (char *)v23[0] - 12 != (char *)&dword_FAFC38 )
    {
      v16 = (unsigned int *)((char *)v23[0] - 4);
      __dmb(0xFu);
      do
        v17 = __ldrex(v16);
      while ( __strex(v17 - 1, v16) );
      __dmb(0xFu);
      if ( v17 <= 0 )
        operator delete(v9);
    }
    v10 = a1 + 4;
    ControllerButtonCoordinates::ControllerButtonCoordinates((ControllerButtonCoordinates *)v23);
    ControllerButtonRenderer::retrieveCoordinatesForIcon(a1, 4, (ControllerButtonCoordinates *)v23);
    SX = ControllerButtonCoordinates::getSX((ControllerButtonCoordinates *)v23);
    SY = ControllerButtonCoordinates::getSY((ControllerButtonCoordinates *)v23);
    v19 = ControllerButtonCoordinates::getW((ControllerButtonCoordinates *)v23);
    v20 = ControllerButtonCoordinates::getH((ControllerButtonCoordinates *)v23);
    SW = ControllerButtonCoordinates::getSW((ControllerButtonCoordinates *)v23);
    SH = ControllerButtonCoordinates::getSH((ControllerButtonCoordinates *)v23);
    ScreenRenderer::blit((ScreenRenderer *)(a1 + 4), a2, a3, 2 * SX, 2 * SY, v19, v20, 2 * SW, 2 * SH, 0);
    v14 = *(_DWORD *)(*(_DWORD *)(a1 + 132) + 312);
    v15 = ControllerButtonCoordinates::getW((ControllerButtonCoordinates *)v23);
    v22[1] = 1063905771;
    v22[2] = 1063905771;
    v22[3] = 1065353216;
    v22[0] = 1064234736;
    ScreenRenderer::drawString(
      v10,
      v14,
      a4,
      (int)(float)((float)(a2 + v15) + 0.2),
      (int)(float)((float)a3 + 6.5),
      (int)v22);
    ControllerButtonCoordinates::~ControllerButtonCoordinates((ControllerButtonCoordinates *)v23);
  }
}


// ===== _ZN24ControllerButtonRendererD2Ev @ 0x2a51f8 =====
// Alternative name is '_ZN24ControllerButtonRendererD1Ev'
void __fastcall ControllerButtonRenderer::~ControllerButtonRenderer(ControllerButtonRenderer *this)
{
  char *v2; // r6
  int v3; // r4
  int v4; // r2
  int v5; // r5
  void *v6; // r0
  void *v7; // r0
  unsigned int *v8; // r2
  int v9; // r1

  *(_DWORD *)this = &off_43BB90;
  v2 = (char *)this + 108;
  v3 = *((_DWORD *)this + 29);
  if ( v3 )
  {
    do
    {
      std::_Rb_tree<ControllerButtonRenderer::ButtonIcon,std::pair<ControllerButtonRenderer::ButtonIcon const,std::string>,std::_Select1st<std::pair<ControllerButtonRenderer::ButtonIcon const,std::string>>,std::less<ControllerButtonRenderer::ButtonIcon>,std::allocator<std::pair<ControllerButtonRenderer::ButtonIcon const,std::string>>>::_M_erase(
        (int)v2,
        *(_DWORD **)(v3 + 12));
      v4 = *(_DWORD *)(v3 + 20);
      v5 = *(_DWORD *)(v3 + 8);
      v6 = (void *)(v4 - 12);
      if ( (int *)(v4 - 12) != &dword_FAFC38 )
      {
        v8 = (unsigned int *)(v4 - 4);
        __dmb(0xFu);
        do
          v9 = __ldrex(v8);
        while ( __strex(v9 - 1, v8) );
        __dmb(0xFu);
        if ( v9 <= 0 )
          operator delete(v6);
      }
      v7 = (void *)v3;
      v3 = v5;
      operator delete(v7);
    }
    while ( v5 );
  }
  GuiElement::~GuiElement(this);
}


// ===== _ZN24ControllerButtonRendererD0Ev @ 0x2a527c =====
void __fastcall ControllerButtonRenderer::~ControllerButtonRenderer(ControllerButtonRenderer *this)
{
  ControllerButtonRenderer::~ControllerButtonRenderer(this);
  operator delete(this);
}


// ===== _ZN24ControllerButtonRenderer23renderControllerButtonsEiiNS_10ButtonIconERKSs @ 0x2a545c =====
void __fastcall ControllerButtonRenderer::renderControllerButtons(_DWORD *a1, int a2, int a3, int a4, int a5)
{
  MinecraftClient *v6; // r0
  int v9; // r8
  char *v10; // r0
  int SX; // r11
  int v12; // r4
  int SH; // r0
  _DWORD *v14; // r4
  _DWORD *v15; // r11
  int v16; // r3
  int v17; // r10
  int v18; // r0
  int v19; // r3
  bool v20; // cf
  int v21; // r0
  int v22; // r10
  int v23; // r0
  unsigned int *v24; // r3
  int v25; // r2
  int SY; // [sp+18h] [bp-4Ch]
  int v27; // [sp+1Ch] [bp-48h]
  int SW; // [sp+20h] [bp-44h]
  int v29; // [sp+28h] [bp-3Ch]
  int v30; // [sp+2Ch] [bp-38h] BYREF
  _BYTE v31[4]; // [sp+34h] [bp-30h] BYREF
  int v32; // [sp+38h] [bp-2Ch] BYREF
  int v33; // [sp+3Ch] [bp-28h]
  int v34; // [sp+40h] [bp-24h]
  float v35; // [sp+44h] [bp-20h]
  const void *v36[7]; // [sp+48h] [bp-1Ch] BYREF

  v6 = (MinecraftClient *)a1[33];
  v30 = a4;
  if ( !MinecraftClient::useController(v6) )
    return;
  v9 = *(_DWORD *)(a1[33] + 308);
  sub_3AC20C(v36, "gui/spritesheet.png", v31);
  Textures::bindTexture(v9, v36, 0, 1);
  v10 = (char *)v36[0] - 12;
  if ( (char *)v36[0] - 12 != (char *)&dword_FAFC38 )
  {
    v24 = (unsigned int *)((char *)v36[0] - 4);
    __dmb(0xFu);
    do
      v25 = __ldrex(v24);
    while ( __strex(v25 - 1, v24) );
    __dmb(0xFu);
    if ( v25 <= 0 )
      operator delete(v10);
  }
  ControllerButtonCoordinates::ControllerButtonCoordinates((ControllerButtonCoordinates *)v36);
  ControllerButtonRenderer::retrieveCoordinatesForIcon((int)a1, 9, (ControllerButtonCoordinates *)v36);
  SX = ControllerButtonCoordinates::getSX((ControllerButtonCoordinates *)v36);
  SY = ControllerButtonCoordinates::getSY((ControllerButtonCoordinates *)v36);
  v27 = ControllerButtonCoordinates::getW((ControllerButtonCoordinates *)v36);
  v12 = ControllerButtonCoordinates::getH((ControllerButtonCoordinates *)v36);
  SW = ControllerButtonCoordinates::getSW((ControllerButtonCoordinates *)v36);
  SH = ControllerButtonCoordinates::getSH((ControllerButtonCoordinates *)v36);
  ScreenRenderer::blit((ScreenRenderer *)(a1 + 1), a2, a3, 2 * SX, 2 * SY, v27, v12, 2 * SW, 2 * SH, 0);
  v14 = (_DWORD *)a1[29];
  v29 = *(_DWORD *)(a1[33] + 312);
  if ( v14 )
  {
    v15 = a1 + 28;
    do
    {
      v16 = v14[4];
      if ( v30 > v16 )
        v14 = (_DWORD *)v14[3];
      else
        v15 = v14;
      if ( v30 <= v16 )
        v14 = (_DWORD *)v14[2];
    }
    while ( v14 );
    if ( a1 + 28 != v15 && v30 >= v15[4] )
      goto LABEL_14;
  }
  else
  {
    v15 = a1 + 28;
  }
  v32 = (int)&v30;
  v15 = std::_Rb_tree<ControllerButtonRenderer::ButtonIcon,std::pair<ControllerButtonRenderer::ButtonIcon const,std::string>,std::_Select1st<std::pair<ControllerButtonRenderer::ButtonIcon const,std::string>>,std::less<ControllerButtonRenderer::ButtonIcon>,std::allocator<std::pair<ControllerButtonRenderer::ButtonIcon const,std::string>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<ControllerButtonRenderer::ButtonIcon const&>,std::tuple<>>(
          a1 + 27,
          v15,
          (int)&unk_3EFE14,
          (int **)&v32);
LABEL_14:
  v17 = ControllerButtonCoordinates::getW((ControllerButtonCoordinates *)v36) / 3 + a2;
  v18 = ControllerButtonCoordinates::getH((ControllerButtonCoordinates *)v36);
  v35 = 1.0;
  v32 = 1064234736;
  v33 = 1063905771;
  v34 = 1063905771;
  v19 = v18 + 3;
  v20 = v18 < 0;
  v21 = v18 & ~(v18 >> 31);
  if ( v20 )
    v21 = v19;
  ScreenRenderer::drawString((int)(a1 + 1), v29, (int)(v15 + 5), v17, a3 + (v21 >> 2), (int)&v32);
  v22 = *(_DWORD *)(a1[33] + 312);
  v23 = ControllerButtonCoordinates::getW((ControllerButtonCoordinates *)v36);
  v32 = 1064234736;
  v33 = 1063905771;
  v35 = 1.0;
  v34 = 1063905771;
  ScreenRenderer::drawString(
    (int)(a1 + 1),
    v22,
    a5,
    (int)(float)((float)(v23 + a2) + 1.5),
    (int)(float)((float)a3 + 3.75),
    (int)&v32);
  ControllerButtonCoordinates::~ControllerButtonCoordinates((ControllerButtonCoordinates *)v36);
}


// ===== _ZN24ControllerButtonRenderer23renderControllerButtonAEv @ 0x2a5694 =====
void __fastcall ControllerButtonRenderer::renderControllerButtonA(ControllerButtonRenderer *this)
{
  int v2; // r7
  void *v3; // r0
  unsigned int *v4; // r3
  int v5; // r2
  _BYTE v6[4]; // [sp+Ch] [bp-10h] BYREF
  _DWORD v7[2]; // [sp+14h] [bp-8h] BYREF

  v2 = *(_DWORD *)(*((_DWORD *)this + 33) + 288) - 20;
  sub_3AC20C(v7, "Select", v6);
  ControllerButtonRenderer::renderControllerButtons(this, 10, v2, 0, (int)v7);
  v3 = (void *)(v7[0] - 12);
  if ( (int *)(v7[0] - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v7[0] - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
}


// ===== _ZN24ControllerButtonRenderer23renderControllerButtonBEi @ 0x2a5708 =====
void __fastcall ControllerButtonRenderer::renderControllerButtonB(ControllerButtonRenderer *this, int a2)
{
  int v3; // r8
  void *v5; // r0
  unsigned int *v6; // r3
  int v7; // r2
  _BYTE v8[4]; // [sp+Ch] [bp-Ch] BYREF
  int v9; // [sp+14h] [bp-4h] BYREF

  v3 = *(_DWORD *)(*((_DWORD *)this + 33) + 288) - 20;
  sub_3AC20C(&v9, "Back", v8);
  ControllerButtonRenderer::renderControllerButtons(this, a2 + 25, v3, 1, (int)&v9);
  v5 = (void *)(v9 - 12);
  if ( (int *)(v9 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v9 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v5);
  }
}


// ===== _ZN24ControllerButtonRenderer33renderStandardBottomLeftABButtonsEv @ 0x2a5784 =====
void __fastcall ControllerButtonRenderer::renderStandardBottomLeftABButtons(ControllerButtonRenderer *this)
{
  ControllerButtonRenderer::renderControllerButtonA(this);
  ControllerButtonRenderer::renderControllerButtonB(this, 10);
}


// ===== _ZN24ControllerButtonRenderer23renderControllerButtonXEv @ 0x2a5798 =====
void __fastcall ControllerButtonRenderer::renderControllerButtonX(ControllerButtonRenderer *this)
{
  int v1; // r3
  Font *v2; // r8
  int v4; // r9
  int LineLength; // r0
  int v6; // r8
  int v7; // r7
  void *v8; // r0
  void *v9; // r0
  unsigned int *v10; // r3
  int v11; // r2
  unsigned int *v12; // r3
  int v13; // r2
  _BYTE v14[4]; // [sp+Ch] [bp-Ch] BYREF
  _BYTE v15[4]; // [sp+10h] [bp-8h] BYREF
  int v16; // [sp+18h] [bp+0h] BYREF
  _DWORD v17[2]; // [sp+1Ch] [bp+4h] BYREF

  v1 = *((_DWORD *)this + 33);
  v2 = *(Font **)(v1 + 312);
  v4 = *(_DWORD *)(v1 + 284);
  sub_3AC20C(&v16, "New", v14);
  LineLength = Font::getLineLength(v2, &v16);
  v6 = *(_DWORD *)(*((_DWORD *)this + 33) + 288) - 20;
  v7 = v4 - 55 - LineLength;
  sub_3AC20C(v17, "New", v15);
  ControllerButtonRenderer::renderControllerButtons(this, v7, v6, 2, (int)v17);
  v8 = (void *)(v17[0] - 12);
  if ( (int *)(v17[0] - 12) != &dword_FAFC38 )
  {
    v10 = (unsigned int *)(v17[0] - 4);
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 <= 0 )
      operator delete(v8);
  }
  v9 = (void *)(v16 - 12);
  if ( (int *)(v16 - 12) != &dword_FAFC38 )
  {
    v12 = (unsigned int *)(v16 - 4);
    __dmb(0xFu);
    do
      v13 = __ldrex(v12);
    while ( __strex(v13 - 1, v12) );
    __dmb(0xFu);
    if ( v13 <= 0 )
      operator delete(v9);
  }
}


// ===== _ZN24ControllerButtonRenderer23renderControllerButtonYEv @ 0x2a5868 =====
void __fastcall ControllerButtonRenderer::renderControllerButtonY(ControllerButtonRenderer *this)
{
  int v1; // r3
  Font *v2; // r8
  int v4; // r9
  int LineLength; // r0
  int v6; // r8
  int v7; // r7
  void *v8; // r0
  void *v9; // r0
  unsigned int *v10; // r3
  int v11; // r2
  unsigned int *v12; // r3
  int v13; // r2
  _BYTE v14[4]; // [sp+Ch] [bp-Ch] BYREF
  _BYTE v15[4]; // [sp+10h] [bp-8h] BYREF
  int v16; // [sp+18h] [bp+0h] BYREF
  _DWORD v17[2]; // [sp+1Ch] [bp+4h] BYREF

  v1 = *((_DWORD *)this + 33);
  v2 = *(Font **)(v1 + 312);
  v4 = *(_DWORD *)(v1 + 284);
  sub_3AC20C(&v16, "Edit", v14);
  LineLength = Font::getLineLength(v2, &v16);
  v6 = *(_DWORD *)(*((_DWORD *)this + 33) + 288) - 20;
  v7 = v4 - 20 - LineLength;
  sub_3AC20C(v17, "Edit", v15);
  ControllerButtonRenderer::renderControllerButtons(this, v7, v6, 3, (int)v17);
  v8 = (void *)(v17[0] - 12);
  if ( (int *)(v17[0] - 12) != &dword_FAFC38 )
  {
    v10 = (unsigned int *)(v17[0] - 4);
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 <= 0 )
      operator delete(v8);
  }
  v9 = (void *)(v16 - 12);
  if ( (int *)(v16 - 12) != &dword_FAFC38 )
  {
    v12 = (unsigned int *)(v16 - 4);
    __dmb(0xFu);
    do
      v13 = __ldrex(v12);
    while ( __strex(v13 - 1, v12) );
    __dmb(0xFu);
    if ( v13 <= 0 )
      operator delete(v9);
  }
}


// ===== _ZN24ControllerButtonRenderer31renderStandardControllerButtonsEv @ 0x2a5938 =====
void __fastcall ControllerButtonRenderer::renderStandardControllerButtons(ControllerButtonRenderer *this)
{
  ControllerButtonRenderer::renderStandardBottomLeftABButtons(this);
  ControllerButtonRenderer::renderControllerButtonX(this);
  ControllerButtonRenderer::renderControllerButtonY(this);
}


// ===== _ZN24ControllerButtonRendererC1ER15MinecraftClient @ 0x2a8974 =====
// Alternative name is '_ZN24ControllerButtonRendererC2ER15MinecraftClient'
void __fastcall ControllerButtonRenderer::ControllerButtonRenderer(ControllerButtonRenderer *this, MinecraftClient *a2)
{
  _DWORD *v4; // r0
  _DWORD *v5; // r0
  _DWORD *v6; // r0
  _DWORD *v7; // r0
  int v8; // [sp+14h] [bp-4h] BYREF

  GuiElement::GuiElement(this, 1, 1, 0, 0, 24, 24);
  v8 = 0;
  *((_DWORD *)this + 30) = (char *)this + 112;
  *((_DWORD *)this + 31) = (char *)this + 112;
  *(_DWORD *)this = &off_43BB90;
  *((_DWORD *)this + 33) = a2;
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 29) = 0;
  *((_DWORD *)this + 32) = 0;
  v4 = std::map<ControllerButtonRenderer::ButtonIcon,std::string>::operator[]((_DWORD *)this + 27, &v8);
  ((void (__fastcall *)(_DWORD *, const char *, int))loc_3AADD4)(v4, "A", 1);
  v8 = 1;
  v5 = std::map<ControllerButtonRenderer::ButtonIcon,std::string>::operator[]((_DWORD *)this + 27, &v8);
  ((void (__fastcall *)(_DWORD *, const char *, int))loc_3AADD4)(v5, "B", 1);
  v8 = 2;
  v6 = std::map<ControllerButtonRenderer::ButtonIcon,std::string>::operator[]((_DWORD *)this + 27, &v8);
  ((void (__fastcall *)(_DWORD *, const char *, int))loc_3AADD4)(v6, "X", 1);
  v8 = 3;
  v7 = std::map<ControllerButtonRenderer::ButtonIcon,std::string>::operator[]((_DWORD *)this + 27, &v8);
  ((void (__fastcall *)(_DWORD *, const char *, int))loc_3AADD4)(v7, "Y", 1);
}


// ===== DATA _ZTV24ControllerButtonRenderer @ 0x43bb88 =====
// hex: 0000000000000000f9512a007d522a0071c81500f993190075c8150079c81500
// ===== DATA _ZTV24ControllerButtonRenderer_ptr @ 0x483298 =====
// hex: 88bb43008822fa0068cb430080aa4300c823fa00c0aa4300f021fa0004fe3e00
