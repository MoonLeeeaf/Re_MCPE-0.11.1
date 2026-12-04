// ===== _ZN5Touch7THeader6renderEP15MinecraftClientii @ 0x15e8ac =====
int __fastcall Touch::THeader::render(Touch::THeader *this, MinecraftClient *a2, int a3, int a4)
{
  int v5; // r6
  int v6; // r3
  int v7; // r1
  int v8; // r0
  int v9; // r5
  int v10; // r2
  _DWORD v12[5]; // [sp+8h] [bp-14h] BYREF

  v5 = *((_DWORD *)a2 + 78);
  (*(void (__fastcall **)(Touch::THeader *, MinecraftClient *, int, int))(*(_DWORD *)this + 104))(this, a2, a3, a4);
  v6 = *((_DWORD *)this + 42);
  v7 = *((_DWORD *)this + 19);
  v8 = *((_DWORD *)this + 17);
  if ( v6 == -99999 )
    v7 += (unsigned int)v7 >> 31;
  v9 = *((_DWORD *)this + 18);
  v10 = *((_DWORD *)this + 20) - 8;
  v12[3] = 1065353216;
  if ( v6 == -99999 )
    v6 = v8 + (v7 >> 1);
  v12[0] = 1063313634;
  v12[1] = 1063313634;
  v12[2] = 1063313634;
  return ScreenRenderer::drawCenteredString(
           (int)this + 4,
           v5,
           (int)this + 156,
           v6,
           COERCE_FLOAT(v9 + v10 / 2),
           (int)v12);
}


// ===== _ZN5Touch7THeaderD2Ev @ 0x161e94 =====
// Alternative name is '_ZN5Touch7THeaderD1Ev'
void __fastcall Touch::THeader::~THeader(Touch::THeader *this)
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


// ===== _ZN5Touch7THeaderD0Ev @ 0x162410 =====
void __fastcall Touch::THeader::~THeader(Touch::THeader *this)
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


// ===== _ZN5Touch7TButtonD2Ev @ 0x162ae4 =====
// Alternative name is '_ZN5Touch7TButtonD1Ev'
void __fastcall Touch::TButton::~TButton(Touch::TButton *this)
{
  int v2; // r0
  int v3; // r0
  int v4; // r3
  void *v5; // r0
  unsigned int *v6; // r3
  int v7; // r2

  v2 = *((_DWORD *)this + 42);
  *(_DWORD *)this = &off_4287A8;
  if ( v2 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
    *((_DWORD *)this + 42) = 0;
  }
  v3 = *((_DWORD *)this + 43);
  if ( v3 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 4))(v3);
    *((_DWORD *)this + 43) = 0;
  }
  v4 = *((_DWORD *)this + 39);
  v5 = (void *)(v4 - 12);
  *(_DWORD *)this = &off_428730;
  if ( (int *)(v4 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v4 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v5);
  }
  GuiElement::~GuiElement(this);
}


// ===== _ZN5Touch7TButtonD0Ev @ 0x162b74 =====
void __fastcall Touch::TButton::~TButton(Touch::TButton *this)
{
  Touch::TButton::~TButton(this);
  operator delete(this);
}


// ===== _ZN5Touch12HeaderButtonD2Ev @ 0x162b88 =====
// Alternative name is '_ZN5Touch12HeaderButtonD1Ev'
void __fastcall Touch::HeaderButton::~HeaderButton(Touch::HeaderButton *this)
{
  *(_DWORD *)this = &off_428898;
  Touch::TButton::~TButton(this);
}


// ===== _ZN5Touch12HeaderButtonD0Ev @ 0x162ba8 =====
void __fastcall Touch::HeaderButton::~HeaderButton(Touch::HeaderButton *this)
{
  *(_DWORD *)this = &off_428898;
  Touch::TButton::~TButton(this);
  operator delete(this);
}


// ===== _ZN5Touch12HeaderButton6setMsgERKSs @ 0x164400 =====
int __fastcall Touch::HeaderButton::setMsg(int a1, _DWORD *a2)
{
  int LineLength; // r0
  int v4; // r3
  int result; // r0

  Button::setMsg(a1, a2);
  LineLength = Font::getLineLength(*(_DWORD *)(*(_DWORD *)(a1 + 184) + 312), a1 + 156);
  v4 = *(unsigned __int8 *)(a1 + 176);
  result = LineLength + 10;
  *(_DWORD *)(a1 + 76) = result;
  if ( v4 )
  {
    result = *(_DWORD *)(a1 + 180) - result;
    *(_DWORD *)(a1 + 68) = result;
  }
  return result;
}


// ===== _ZN5Touch7TButton8renderBgEP15MinecraftClientii @ 0x169988 =====
int __fastcall Touch::TButton::renderBg(NinePatchLayer **this, MinecraftClient *a2, int a3, int a4)
{
  NinePatchLayer *v8; // r0

  NinePatchLayer::setSize(*(this + 42), (float)(int)*(this + 19), (float)(int)*(this + 20));
  NinePatchLayer::setSize(*(this + 43), (float)(int)*(this + 19), (float)(int)*(this + 20));
  if ( Button::hovered((Button *)this, (int)a2, a3, a4) )
    v8 = *(this + 43);
  else
    v8 = *(this + 42);
  return NinePatchLayer::draw(
           v8,
           (Tessellator *)Tessellator::instance,
           (float)(int)*(this + 17),
           (float)(int)*(this + 18));
}


// ===== _ZN5Touch7TButton4initEP15MinecraftClient @ 0x169bd8 =====
void __fastcall Touch::TButton::init(Touch::TButton *this, MinecraftClient *a2)
{
  int v2; // r5
  void *v4; // r0
  int v5; // s14
  int v6; // s13
  int Symmetrical; // r0
  int v8; // s13
  int v9; // s14
  int v10; // r0
  int v11; // r2
  void *v12; // r3
  bool v13; // zf
  unsigned int *v14; // r2
  int v15; // r3
  unsigned int *v16; // r2
  int v17; // r1
  _BYTE v18[4]; // [sp+8h] [bp-8h] BYREF
  int v19; // [sp+10h] [bp+0h] BYREF
  int v20; // [sp+14h] [bp+4h]
  int v21; // [sp+20h] [bp+10h] BYREF
  int v22; // [sp+24h] [bp+14h]
  int v23; // [sp+28h] [bp+18h]
  int v24; // [sp+2Ch] [bp+1Ch]

  v2 = *((_DWORD *)a2 + 77);
  sub_3AC20C(&v21, "gui/spritesheet.png", v18);
  NinePatchFactory::NinePatchFactory(&v19, v2, &v21);
  v4 = (void *)(v21 - 12);
  if ( (int *)(v21 - 12) != &dword_FAFC38 )
  {
    v14 = (unsigned int *)(v21 - 4);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 <= 0 )
      operator delete(v4);
  }
  *(float *)&v5 = (float)*((int *)this + 19);
  v6 = *((_DWORD *)this + 20);
  v21 = 8;
  v23 = 8;
  v24 = 8;
  v22 = 32;
  Symmetrical = NinePatchFactory::createSymmetrical((int)&v19, (int)&v21, 2, 2, v5, COERCE_INT((float)v6));
  v8 = *((_DWORD *)this + 20);
  *(float *)&v9 = (float)*((int *)this + 19);
  v22 = 32;
  v23 = 8;
  v24 = 8;
  v21 = 0;
  *((_DWORD *)this + 42) = Symmetrical;
  v10 = NinePatchFactory::createSymmetrical((int)&v19, (int)&v21, 2, 2, v9, COERCE_INT((float)v8));
  v11 = v20;
  v12 = (void *)(v20 - 12);
  v13 = v20 - 12 == (_DWORD)&dword_FAFC38;
  *((_DWORD *)this + 43) = v10;
  if ( !v13 )
  {
    v16 = (unsigned int *)(v11 - 4);
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 <= 0 )
      operator delete(v12);
  }
}


// ===== _ZN5Touch7TButtonC2EiRKSsP15MinecraftClientbi @ 0x169cec =====
// Alternative name is '_ZN5Touch7TButtonC1EiRKSsP15MinecraftClientbi'
Touch::TButton *__fastcall Touch::TButton::TButton(
        Touch::TButton *a1,
        int a2,
        _DWORD *a3,
        MinecraftClient *a4,
        char a5,
        int a6)
{
  int Width; // r0

  Button::Button((int)a1, a2, a3, a5);
  *(_DWORD *)a1 = &off_4287A8;
  Width = Button::_getWidth((int)a1, (int)a4, (int)a1 + 156, a6);
  *((_DWORD *)a1 + 42) = 0;
  *((_DWORD *)a1 + 20) = 26;
  *((_DWORD *)a1 + 43) = 0;
  *((_DWORD *)a1 + 19) = Width;
  if ( a4 )
    Touch::TButton::init(a1, a4);
  return a1;
}


// ===== _ZN5Touch7TButtonC2EiiiRKSsP15MinecraftClienti @ 0x169d40 =====
// Alternative name is '_ZN5Touch7TButtonC1EiiiRKSsP15MinecraftClienti'
Touch::TButton *__fastcall Touch::TButton::TButton(
        Touch::TButton *a1,
        int a2,
        int a3,
        int a4,
        _DWORD *a5,
        MinecraftClient *a6,
        int a7)
{
  int Width; // r0

  Button::Button((int)a1, a2, a3, a4, a5);
  *(_DWORD *)a1 = &off_4287A8;
  Width = Button::_getWidth((int)a1, (int)a6, (int)a1 + 156, a7);
  *((_DWORD *)a1 + 42) = 0;
  *((_DWORD *)a1 + 20) = 26;
  *((_DWORD *)a1 + 43) = 0;
  *((_DWORD *)a1 + 19) = Width;
  if ( a6 )
    Touch::TButton::init(a1, a6);
  return a1;
}


// ===== _ZN5Touch7TButtonC2EiiiiiRKSsP15MinecraftClientbi @ 0x169d98 =====
// Alternative name is '_ZN5Touch7TButtonC1EiiiiiRKSsP15MinecraftClientbi'
Touch::TButton *__fastcall Touch::TButton::TButton(
        Touch::TButton *a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        _DWORD *a7,
        MinecraftClient *a8,
        char a9,
        int a10)
{
  int Width; // r0

  Button::Button((int)a1, a2, a3, a4, a5, a6, a7, a9);
  *(_DWORD *)a1 = &off_4287A8;
  Width = Button::_getWidth((int)a1, (int)a8, (int)a1 + 156, a10);
  *((_DWORD *)a1 + 42) = 0;
  *((_DWORD *)a1 + 43) = 0;
  *((_DWORD *)a1 + 19) = Width;
  if ( a8 )
    Touch::TButton::init(a1, a8);
  return a1;
}


// ===== _ZN5Touch7TButton4initEP15MinecraftClientRKSsRK12IntRectangleS7_iiii @ 0x169dfc =====
void __fastcall Touch::TButton::init(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
{
  int v11; // r1
  int Symmetrical; // r0
  int v13; // r2
  int *v14; // r3
  unsigned int *v15; // r2
  int v16; // r1
  _BYTE v17[4]; // [sp+10h] [bp-10h] BYREF
  int v18; // [sp+14h] [bp-Ch]

  v11 = *(_DWORD *)(a2 + 308);
  *(float *)(a1 + 76) = *(float *)&a8;
  *(_DWORD *)(a1 + 80) = a9;
  NinePatchFactory::NinePatchFactory(v17, v11, a3);
  *(_DWORD *)(a1 + 168) = NinePatchFactory::createSymmetrical(
                            (int)v17,
                            a4,
                            a6,
                            a7,
                            COERCE_INT((float)a8),
                            COERCE_INT((float)a9));
  Symmetrical = NinePatchFactory::createSymmetrical((int)v17, a5, a6, a7, COERCE_INT((float)a8), COERCE_INT((float)a9));
  v13 = v18;
  v14 = (int *)(v18 - 12);
  *(_DWORD *)(a1 + 172) = Symmetrical;
  if ( v14 != &dword_FAFC38 )
  {
    v15 = (unsigned int *)(v13 - 4);
    __dmb(0xFu);
    do
      v16 = __ldrex(v15);
    while ( __strex(v16 - 1, v15) );
    __dmb(0xFu);
    if ( v16 <= 0 )
      operator delete(v14);
  }
}


// ===== _ZN5Touch7THeaderC2EiRKSs @ 0x169eb0 =====
// Alternative name is '_ZN5Touch7THeaderC1EiRKSs'
int __fastcall Touch::THeader::THeader(int a1, int a2, _DWORD *a3)
{
  Button::Button(a1, a2, a3, 0);
  *(_DWORD *)(a1 + 168) = -99999;
  *(_BYTE *)(a1 + 64) = 0;
  *(_DWORD *)a1 = &off_428820;
  *(_DWORD *)(a1 + 76) = 66;
  *(_DWORD *)(a1 + 80) = 26;
  return a1;
}


// ===== _ZN5Touch7THeaderC2EiiiRKSs @ 0x169ef0 =====
// Alternative name is '_ZN5Touch7THeaderC1EiiiRKSs'
int __fastcall Touch::THeader::THeader(int a1, int a2, int a3, int a4, _DWORD *a5)
{
  Button::Button(a1, a2, a3, a4, a5);
  *(_DWORD *)(a1 + 168) = -99999;
  *(_BYTE *)(a1 + 64) = 0;
  *(_DWORD *)a1 = &off_428820;
  *(_DWORD *)(a1 + 76) = 66;
  *(_DWORD *)(a1 + 80) = 26;
  return a1;
}


// ===== _ZN5Touch7THeaderC2EiiiiiRKSs @ 0x169f34 =====
// Alternative name is '_ZN5Touch7THeaderC1EiiiiiRKSs'
int __fastcall Touch::THeader::THeader(int a1, int a2, int a3, int a4, int a5, int a6, _DWORD *a7)
{
  Button::Button(a1, a2, a3, a4, a5, a6, a7, 0);
  *(_BYTE *)(a1 + 64) = 0;
  *(_DWORD *)(a1 + 168) = -99999;
  *(_DWORD *)a1 = &off_428820;
  return a1;
}


// ===== _ZN5Touch12HeaderButtonC2EiR15MinecraftClientRKSsbb @ 0x169f78 =====
// Alternative name is '_ZN5Touch12HeaderButtonC1EiR15MinecraftClientRKSsbb'
int __fastcall Touch::HeaderButton::HeaderButton(int a1, int a2, int *a3, _DWORD *a4, char a5, char a6)
{
  int v9; // r2
  int v10; // r3

  v9 = 4;
  if ( a5 )
    v9 = (int)(float)((float)a3[71] / Gui::GuiScale) - 4;
  Touch::TButton::TButton((Touch::TButton *)a1, a2, v9, 4, 38, 18, a4, (MinecraftClient *)a3, a6, 0x7FFFFFFF);
  v10 = *(_DWORD *)(a1 + 68);
  *(_BYTE *)(a1 + 176) = a5;
  *(_DWORD *)(a1 + 184) = a3;
  *(_DWORD *)a1 = &off_428898;
  *(_DWORD *)(a1 + 180) = v10;
  Touch::HeaderButton::setMsg(a1, a4);
  return a1;
}


// ===== _ZN5Touch7THeader8renderBgEP15MinecraftClientii @ 0x1914e4 =====
int __fastcall Touch::THeader::renderBg(Touch::THeader *this, MinecraftClient *a2, int a3, int a4)
{
  int v4; // r6
  char *v6; // r0
  int v7; // r12
  int v8; // lr
  unsigned int *v10; // r3
  int v11; // r2
  int v12; // [sp+18h] [bp-1Ch]
  _BYTE v13[4]; // [sp+24h] [bp-10h] BYREF
  const void *v14[2]; // [sp+2Ch] [bp-8h] BYREF

  v4 = *((_DWORD *)a2 + 77);
  sub_3AC20C(v14, "gui/touchgui.png", v13);
  Textures::bindTexture(v4, v14, 0, 1);
  v6 = (char *)v14[0] - 12;
  if ( (char *)v14[0] - 12 != (char *)&dword_FAFC38 )
  {
    v10 = (unsigned int *)((char *)v14[0] - 4);
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 <= 0 )
      operator delete(v6);
  }
  v7 = *((_DWORD *)this + 17);
  v8 = *((_DWORD *)this + 20) - 1;
  v12 = *((_DWORD *)this + 18);
  glColor = LODWORD(Color::WHITE);
  dword_F9FA9C = LODWORD(flt_F9FB7C);
  dword_F9FAA0 = LODWORD(flt_F9FB80);
  flt_F9FAA4 = flt_F9FB84;
  ScreenRenderer::blit((Touch::THeader *)((char *)this + 4), v7, v12, 150, COERCE_FLOAT(26), 2, v8, 2, 25, 0);
  ScreenRenderer::blit(
    (Touch::THeader *)((char *)this + 4),
    *((_DWORD *)this + 17) + 2,
    *((_DWORD *)this + 18),
    153,
    COERCE_FLOAT(26),
    *((_DWORD *)this + 19) - 3,
    *((_DWORD *)this + 20) - 1,
    8,
    25,
    0);
  ScreenRenderer::blit(
    (Touch::THeader *)((char *)this + 4),
    *((_DWORD *)this + 19) + *((_DWORD *)this + 17) - 2,
    *((_DWORD *)this + 18),
    162,
    COERCE_FLOAT(26),
    2,
    *((_DWORD *)this + 20) - 1,
    2,
    25,
    0);
  return ScreenRenderer::blit(
           (Touch::THeader *)((char *)this + 4),
           *((_DWORD *)this + 17),
           *((_DWORD *)this + 20) + *((_DWORD *)this + 18) - 1,
           153,
           COERCE_FLOAT(52),
           *((_DWORD *)this + 19),
           3,
           8,
           3,
           0);
}


// ===== _ZN5Touch15StartMenuScreen14isInGameScreenEv @ 0x20d8cc =====
int __fastcall Touch::StartMenuScreen::isInGameScreen(Touch::StartMenuScreen *this)
{
  return 0;
}


// ===== _ZN5Touch22IInventoryPaneCallbackD2Ev @ 0x20dda8 =====
// Alternative name is '_ZN5Touch22IInventoryPaneCallbackD1Ev'
void __fastcall Touch::IInventoryPaneCallback::~IInventoryPaneCallback(Touch::IInventoryPaneCallback *this)
{
  *(_DWORD *)this = &off_434898;
}


// ===== _ZN5Touch22IInventoryPaneCallbackD0Ev @ 0x20e460 =====
void __fastcall Touch::IInventoryPaneCallback::~IInventoryPaneCallback(Touch::IInventoryPaneCallback *this)
{
  *(_DWORD *)this = &off_434898;
  operator delete(this);
}


// ===== _ZN5Touch15StartMenuScreen13buttonClickedEP6Button @ 0x20ed28 =====
int *__fastcall Touch::StartMenuScreen::buttonClicked(int *this, Button *a2)
{
  int v2; // r2
  Screen **v3; // r4
  LanguageScreen *v4; // r5
  Screen **v5; // r4
  PlayScreen *v6; // r5
  Screen **v7; // r4
  PlayScreen *v8; // r5
  Screen **v9; // r5
  Screen *v10; // r6
  _BYTE v11[4]; // [sp+4h] [bp-Ch] BYREF
  _BYTE v12[4]; // [sp+8h] [bp-8h] BYREF
  int v13; // [sp+Ch] [bp-4h] BYREF

  v2 = *((_DWORD *)a2 + 40);
  if ( v2 == *(this + 90) )
  {
    v5 = (Screen **)*(this + 19);
    v6 = (PlayScreen *)operator new(0x270u);
    PlayScreen::PlayScreen(v6, 1);
    return MinecraftClient::setScreen(v5, (Screen *)v6);
  }
  else if ( v2 == *(this + 134) )
  {
    v7 = (Screen **)*(this + 19);
    v8 = (PlayScreen *)operator new(0x270u);
    PlayScreen::PlayScreen(v8, 0);
    return MinecraftClient::setScreen(v7, (Screen *)v8);
  }
  else if ( v2 == *(_DWORD *)(*(this + 138) + 160) )
  {
    v9 = (Screen **)*(this + 19);
    sub_3AC20C(&v13, byte_3DA938, v11);
    v10 = (Screen *)operator new(0x110u);
    OptionsScreen::OptionsScreen((int)v10, 0, 0, (int)&v13);
    MinecraftClient::setScreen(v9, v10);
    return (int *)sub_3AA720(v13 - 12, v12);
  }
  else if ( v2 == *(_DWORD *)(*(this + 139) + 160) )
  {
    v3 = (Screen **)*(this + 19);
    v4 = (LanguageScreen *)operator new(0xF8u);
    LanguageScreen::LanguageScreen(v4);
    return MinecraftClient::setScreen(v3, (Screen *)v4);
  }
  return this;
}


// ===== _ZN5Touch15StartMenuScreen26controllerDirectionChangedEiN10Controller14StickDirectionE @ 0x20edec =====
int __fastcall Touch::StartMenuScreen::controllerDirectionChanged(Screen *a1, int a2, int a3)
{
  int result; // r0

  result = Screen::controllerDirectionChanged();
  if ( a3 == 2 )
    return Screen::tabNext(a1);
  if ( a3 == 4 )
    return Screen::tabPrev(a1);
  return result;
}


// ===== _ZN5Touch15StartMenuScreen15handleBackEventEb @ 0x210500 =====
int __fastcall Touch::StartMenuScreen::handleBackEvent(Touch::StartMenuScreen *this, int a2)
{
  if ( !a2 )
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 84))(*((_DWORD *)this + 19));
  return 1;
}


// ===== _ZN5Touch15StartMenuScreenC1Ev @ 0x21bb3c =====
// Alternative name is '_ZN5Touch15StartMenuScreenC2Ev'
Screen *__fastcall Touch::StartMenuScreen::StartMenuScreen(Screen *this)
{
  void *v2; // r0
  void *v3; // r0
  unsigned int *v5; // r3
  int v6; // r2
  unsigned int *v7; // r3
  int v8; // r2
  _BYTE v9[4]; // [sp+Ch] [bp-Ch] BYREF
  int v10; // [sp+14h] [bp-4h] BYREF

  Screen::Screen(this);
  this->ext_data = (XExtData *)&off_434CE0;
  sub_3AC20C(&v10, "menu.play", v9);
  Touch::TButton::TButton((Touch::TButton *)((char *)this + 200), 2, &v10, 0, 0, 0x7FFFFFFF);
  v2 = (void *)(v10 - 12);
  if ( (int *)(v10 - 12) != &dword_FAFC38 )
  {
    v5 = (unsigned int *)(v10 - 4);
    __dmb(0xFu);
    do
      v6 = __ldrex(v5);
    while ( __strex(v6 - 1, v5) );
    __dmb(0xFu);
    if ( v6 <= 0 )
      operator delete(v2);
  }
  sub_3AC20C(&v10, "menu.playOnRealms", v9);
  Touch::TButton::TButton((Touch::TButton *)((char *)this + 376), 3, &v10, 0, 0, 0x7FFFFFFF);
  v3 = (void *)(v10 - 12);
  if ( (int *)(v10 - 12) != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v10 - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v3);
  }
  *((_DWORD *)this + 140) = &dword_FAFC44;
  *((_DWORD *)this + 141) = &dword_FAFC44;
  *((_DWORD *)this + 138) = 0;
  *((_QWORD *)this + 73) = 0;
  *((_DWORD *)this + 142) = 0;
  *((_DWORD *)this + 143) = 0;
  *((_DWORD *)this + 144) = 1;
  *((_DWORD *)this + 145) = 1;
  return this;
}


// ===== _ZN5Touch15StartMenuScreen18chooseRandomSplashEv @ 0x21bc48 =====
int __fastcall Touch::StartMenuScreen::chooseRandomSplash(Touch::StartMenuScreen *this)
{
  unsigned int TimeMs; // r0
  _DWORD *v2; // r2
  int v3; // r3
  unsigned int v4; // r1
  int result; // r0
  unsigned int v6; // r4
  int *v7; // r3
  int v8; // t1
  int v9; // r1
  unsigned int v10; // r0
  _DWORD v11[626]; // [sp+0h] [bp-9D4h] BYREF
  char v12; // [sp+9C8h] [bp-Ch]
  int v13; // [sp+9CCh] [bp-8h]

  TimeMs = getTimeMs();
  v12 = 0;
  v2 = v11;
  v3 = 1;
  v4 = TimeMs;
  v11[0] = TimeMs;
  v11[1] = TimeMs;
  result = 0;
  v13 = 0;
  do
  {
    ++v2;
    v4 = v3 + 1812433253 * (v4 ^ (v4 >> 30));
    ++v3;
    v2[1] = v4;
  }
  while ( v3 != 624 );
  v6 = 0;
  v11[625] = 624;
  v7 = &Touch::StartMenuScreen::currentSplash;
  while ( 1 )
  {
    v8 = v7[1];
    ++v7;
    if ( !v8 )
      break;
    ++v6;
  }
  v9 = v6;
  if ( v6 )
  {
    v10 = Random::genrand_int32((Random *)v11);
    v9 = v10 % v6;
    result = v10 / v6;
  }
  Touch::StartMenuScreen::currentSplash = v9;
  return result;
}


// ===== _ZN5Touch15StartMenuScreen14_updateLicenseEv @ 0x21bcd0 =====
int __fastcall Touch::StartMenuScreen::_updateLicense(int this)
{
  *(_BYTE *)(this + 440) = 1;
  *(_BYTE *)(this + 264) = 1;
  return this;
}


// ===== _ZN5Touch15StartMenuScreen4tickEv @ 0x21bcdc =====
// attributes: thunk
int __fastcall Touch::StartMenuScreen::tick(int this)
{
  return Touch::StartMenuScreen::_updateLicense(this);
}


// ===== _ZN5Touch15StartMenuScreen16setupPlayButtonsEb @ 0x21bce0 =====
_DWORD *__fastcall Touch::StartMenuScreen::setupPlayButtons(_DWORD *this, int a2)
{
  int v2; // r3
  int v3; // kr04_4
  int v4; // r3
  int v5; // r2
  int v6; // r2

  v2 = *(this + 16);
  *(this + 70) = 30;
  v3 = *(this + 17);
  v4 = v2 / 2 - 50;
  *(this + 69) = 100;
  *(this + 67) = v4;
  v5 = v3 / 2;
  if ( a2 )
    v6 = v5 - 15;
  else
    v6 = v5 + 10;
  *(this + 68) = v6;
  *(this + 111) = v4;
  *(this + 112) = v6 + 40;
  *(this + 113) = 100;
  *(this + 114) = 30;
  return this;
}


// ===== _ZN5Touch15StartMenuScreen14setupPositionsEv @ 0x21bd2c =====
int __fastcall Touch::StartMenuScreen::setupPositions(Touch::StartMenuScreen *this)
{
  int v1; // r7
  int *TextureData; // r7
  char *v4; // r0
  int v5; // r8
  char *v6; // r0
  int v7; // r3
  int v8; // s13
  int v9; // s11
  float v10; // s13
  float v11; // s15
  int v12; // r7
  int v13; // r0
  int v14; // r5
  _DWORD *v15; // r2
  _DWORD *v16; // r3
  int v17; // r12
  int v18; // r6
  int v19; // r0
  int v20; // r1
  int v21; // r4
  int v22; // r1
  int result; // r0
  unsigned int *v24; // r3
  int v25; // r2
  unsigned int *v26; // r3
  int v27; // r2
  _BYTE v28[4]; // [sp+4h] [bp-Ch] BYREF
  char *v29; // [sp+Ch] [bp-4h] BYREF

  v1 = *(_DWORD *)(*((_DWORD *)this + 19) + 308);
  sub_3AC20C(&v29, "gui/title.png", v28);
  TextureData = (int *)Textures::getTextureData(v1, (const void **)&v29);
  v4 = v29 - 12;
  if ( v29 - 12 != (char *)&dword_FAFC38 )
  {
    v24 = (unsigned int *)(v29 - 4);
    __dmb(0xFu);
    do
      v25 = __ldrex(v24);
    while ( __strex(v25 - 1, v24) );
    __dmb(0xFu);
    if ( v25 <= 0 )
      operator delete(v4);
  }
  v5 = *(_DWORD *)(*((_DWORD *)this + 19) + 308);
  sub_3AC20C(&v29, "gui/title.png", v28);
  Textures::bindTexture(v5, (const void **)&v29, 0, 1);
  v6 = v29 - 12;
  if ( v29 - 12 != (char *)&dword_FAFC38 )
  {
    v26 = (unsigned int *)(v29 - 4);
    __dmb(0xFu);
    do
      v27 = __ldrex(v26);
    while ( __strex(v27 - 1, v26) );
    __dmb(0xFu);
    if ( v27 <= 0 )
      operator delete(v6);
  }
  v7 = *((_DWORD *)this + 16);
  v8 = *TextureData;
  v9 = TextureData[1];
  *((_DWORD *)this + 143) = 12;
  v10 = (float)v8;
  v11 = v10 * 0.5;
  if ( (float)(v10 * 0.5) > (float)((float)v7 * 0.5) )
    v11 = (float)v7 * 0.5;
  *((_DWORD *)this + 145) = (int)(float)((float)((float)(v11 + v11) / v10) * (float)v9);
  *((_DWORD *)this + 142) = (int)(float)((float)(v7 / 2) - v11);
  *((_DWORD *)this + 144) = (int)(float)(v11 + v11);
  Touch::StartMenuScreen::setupPlayButtons(this, 0);
  v12 = *((_DWORD *)this + 112);
  v13 = *((_DWORD *)this + 68);
  v14 = *((_DWORD *)this + 17);
  v15 = (_DWORD *)*((_DWORD *)this + 139);
  v16 = (_DWORD *)*((_DWORD *)this + 138);
  v17 = *((_DWORD *)this + 16);
  v18 = v13 - (v14 - (*((_DWORD *)this + 145) + *((_DWORD *)this + 143)) - (*((_DWORD *)this + 114) + v12 - v13)) / 2;
  *((_DWORD *)this + 68) = v13 + v18;
  *((_DWORD *)this + 112) = v18 + v12;
  v16[19] = 28;
  v16[20] = 28;
  v15[19] = 28;
  v19 = v16[19];
  v15[20] = 28;
  v20 = v16[20];
  v21 = v17 - v19 - 2;
  v16[17] = v21;
  v22 = v14 - v20 - 2;
  result = v21 - v19 - 3;
  v16[18] = v22;
  v15[18] = v22;
  v15[17] = result;
  return result;
}


// ===== _ZN5Touch15StartMenuScreen6renderEiif @ 0x21bed8 =====
void __fastcall Touch::StartMenuScreen::render(Screen *this, int a2, int a3, float a4)
{
  int v6; // r8
  char *v7; // r0
  const MaterialPtr *v8; // r0
  int min_maps; // s6
  int LineLength; // r0
  int32x2_t v11; // d5
  int v12; // s19
  char *v13; // r0
  void *v14; // r0
  int v15; // r11
  int v16; // s16
  char *v17; // r0
  Touch::StartMenuScreen *v18; // r0
  int v19; // r3
  double v20; // d7
  char *v21; // r0
  unsigned int *v22; // r3
  int v23; // r2
  unsigned int *v24; // r3
  int v25; // r2
  unsigned int *v26; // r3
  int v27; // r2
  unsigned int *v28; // r3
  int v29; // r2
  unsigned int *v30; // r3
  int v31; // r2
  int v32; // [sp+1Ch] [bp-30h]
  int v33; // [sp+24h] [bp-28h]
  _BYTE v36[4]; // [sp+34h] [bp-18h] BYREF
  _BYTE v37[4]; // [sp+38h] [bp-14h] BYREF
  _BYTE v38[4]; // [sp+3Ch] [bp-10h] BYREF
  int v39; // [sp+40h] [bp-Ch] BYREF
  const void *v40[2]; // [sp+44h] [bp-8h] BYREF

  GuiElement::setActiveAndVisibility((int)this + 376, 0);
  Touch::StartMenuScreen::setupPlayButtons(this, 0);
  ((void (__fastcall *)(Screen *, _DWORD))this->ext_data[3].private_data)(this, LODWORD(a4));
  v6 = *(_DWORD *)(this->root_input_mask + 308);
  sub_3AC20C(v40, "gui/title.png", v38);
  Textures::bindTexture(v6, v40, 0, 1);
  v7 = (char *)v40[0] - 12;
  if ( (char *)v40[0] - 12 != (char *)&dword_FAFC38 )
  {
    v30 = (unsigned int *)((char *)v40[0] - 4);
    __dmb(0xFu);
    do
      v31 = __ldrex(v30);
    while ( __strex(v31 - 1, v30) );
    __dmb(0xFu);
    if ( v31 <= 0 )
      operator delete(v7);
  }
  v8 = (const MaterialPtr *)ScreenRenderer::singleton((ScreenRenderer *)v7);
  ScreenRenderer::blit(v8, (int *)this + 142);
  min_maps = this->min_maps;
  v32 = *((_DWORD *)this + 38);
  v33 = *((_DWORD *)this + 37);
  sub_3AC20C(&v39, "Select", v36);
  LineLength = Font::getLineLength(v32, &v39);
  v11.n64_f64[0] = (double)this->backing_store;
  v12 = LineLength;
  sub_3AC20C(v40, "Select", v37);
  ControllerButtonRenderer::renderControllerButtons(
    v33,
    (int)((double)min_maps * 0.48 - (double)v12),
    (int)(v11.n64_f64[0] * 0.825),
    0,
    v40);
  v13 = (char *)v40[0] - 12;
  if ( (char *)v40[0] - 12 != (char *)&dword_FAFC38 )
  {
    v28 = (unsigned int *)((char *)v40[0] - 4);
    __dmb(0xFu);
    do
      v29 = __ldrex(v28);
    while ( __strex(v29 - 1, v28) );
    __dmb(0xFu);
    if ( v29 <= 0 )
      operator delete(v13);
  }
  v14 = (void *)(v39 - 12);
  if ( (int *)(v39 - 12) != &dword_FAFC38 )
  {
    v26 = (unsigned int *)(v39 - 4);
    __dmb(0xFu);
    do
      v27 = __ldrex(v26);
    while ( __strex(v27 - 1, v26) );
    __dmb(0xFu);
    if ( v27 <= 0 )
      operator delete(v14);
  }
  v15 = *((_DWORD *)this + 37);
  v11.n64_u32[0] = this->min_maps;
  v16 = (int)((double)this->backing_store * 0.825);
  sub_3AC20C(v40, "Back", v38);
  ControllerButtonRenderer::renderControllerButtons(v15, (int)(vcvt_n_f64_s32(v11, 1u) + 10.0), v16, 1, v40);
  v17 = (char *)v40[0] - 12;
  if ( (char *)v40[0] - 12 != (char *)&dword_FAFC38 )
  {
    v24 = (unsigned int *)((char *)v40[0] - 4);
    __dmb(0xFu);
    do
      v25 = __ldrex(v24);
    while ( __strex(v25 - 1, v24) );
    __dmb(0xFu);
    if ( v25 <= 0 )
      operator delete(v17);
  }
  ScreenRenderer::drawString(
    (int)&this->display,
    *((_DWORD *)this + 38),
    (int)(this + 7),
    1,
    this->backing_store - 10,
    (int)&Color::WHITE);
  v18 = (Touch::StartMenuScreen *)ScreenRenderer::drawString(
                                    (int)&this->display,
                                    *((_DWORD *)this + 38),
                                    (int)this + 564,
                                    1,
                                    this->backing_store - 20,
                                    (int)&Color::WHITE);
  v19 = Touch::StartMenuScreen::currentSplash;
  if ( Touch::StartMenuScreen::currentSplash == -1 )
  {
    Touch::StartMenuScreen::chooseRandomSplash(v18);
    v19 = Touch::StartMenuScreen::currentSplash;
  }
  sub_3AC20C(v40, gSplashes[v19], &v39);
  v20 = *(double *)(this->root_input_mask + 120) + *((double *)this + 73);
  *((double *)this + 73) = v20;
  *(float *)&v20 = sin(v20 * 7.222);
  Font::drawTransformed(
    *((_DWORD *)this + 38),
    (int)v40,
    COERCE_INT((float)(*((_DWORD *)this + 142) + *((_DWORD *)this + 144)) * 0.71),
    COERCE_INT((float)(*((_DWORD *)this + 145) + *((_DWORD *)this + 143)) - 15.0),
    (int)&Color::YELLOW,
    -20.0,
    (float)((float)((float)(*(float *)&v20 * *(float *)&v20) * (float)(*(float *)&v20 * *(float *)&v20)) * 0.06) + 1.3,
    1,
    (float)this->min_maps * 0.3125);
  Screen::render(this, a2, a3, a4);
  v21 = (char *)v40[0] - 12;
  if ( (char *)v40[0] - 12 != (char *)&dword_FAFC38 )
  {
    v22 = (unsigned int *)((char *)v40[0] - 4);
    __dmb(0xFu);
    do
      v23 = __ldrex(v22);
    while ( __strex(v23 - 1, v22) );
    __dmb(0xFu);
    if ( v23 <= 0 )
      operator delete(v21);
  }
}


// ===== _ZN5Touch15StartMenuScreen4initEv @ 0x241efc =====
void __fastcall Touch::StartMenuScreen::init(Touch::StartMenuScreen *this)
{
  char *v1; // r8
  MinecraftClient *v3; // r1
  MinecraftClient *v4; // r1
  ImageWithBackground *v5; // r10
  int v6; // r3
  int v7; // r11
  void **v8; // r12
  void *v9; // r1
  int v10; // r2
  int v11; // r3
  void *v12; // r0
  int v13; // r0
  int *v14; // r3
  int v15; // r1
  char *v16; // r0
  ImageWithBackground *v17; // r10
  int v18; // r3
  int v19; // r11
  void **v20; // r12
  void *v21; // r1
  int v22; // r2
  int v23; // r3
  void *v24; // r0
  int v25; // r0
  int *v26; // r3
  int v27; // r1
  char *v28; // r0
  Touch::TButton **v29; // r2
  Touch::TButton **v30; // r3
  Touch::TButton **v31; // r2
  Touch::TButton **v32; // r2
  void *v33; // r1
  Touch::TButton **v34; // r2
  void *v35; // r1
  _DWORD *v36; // r3
  _DWORD *v37; // r2
  _DWORD *v38; // r3
  void *v39; // r1
  _DWORD *v40; // r3
  void *v41; // r1
  void *v42; // r0
  int *v43; // r7
  int *v44; // r8
  int v45; // r3
  int v46; // t1
  void *v47; // r0
  void *v48; // r0
  void *v49; // r0
  char *v50; // r0
  unsigned int *v51; // r3
  int v52; // lr
  unsigned int *v53; // r3
  int v54; // r2
  unsigned int *v55; // r3
  int v56; // r2
  unsigned int *v57; // r3
  int v58; // r2
  unsigned int *v59; // r3
  int v60; // r2
  unsigned int *v61; // r3
  int v62; // r2
  unsigned int *v63; // r3
  int v64; // r2
  unsigned int *v65; // r3
  int v66; // r2
  int v67; // [sp+0h] [bp-8Ch]
  int v68; // [sp+0h] [bp-8Ch]
  int v69; // [sp+4h] [bp-88h]
  int v70; // [sp+4h] [bp-88h]
  int v71; // [sp+8h] [bp-84h]
  int v72; // [sp+8h] [bp-84h]
  int v73; // [sp+Ch] [bp-80h]
  int v74; // [sp+Ch] [bp-80h]
  int v75; // [sp+10h] [bp-7Ch] BYREF
  int v76; // [sp+14h] [bp-78h]
  int v77; // [sp+18h] [bp-74h]
  int v78; // [sp+1Ch] [bp-70h]
  void **v79; // [sp+34h] [bp-58h]
  char *v80; // [sp+38h] [bp-54h]
  Touch::TButton *v81; // [sp+3Ch] [bp-50h]
  char v82[4]; // [sp+44h] [bp-48h] BYREF
  int v83; // [sp+4Ch] [bp-40h] BYREF
  int v84; // [sp+50h] [bp-3Ch] BYREF
  int v85; // [sp+54h] [bp-38h]
  int v86; // [sp+58h] [bp-34h]
  int v87; // [sp+5Ch] [bp-30h]
  void *v88; // [sp+60h] [bp-2Ch] BYREF
  void *v89; // [sp+64h] [bp-28h]
  int v90; // [sp+68h] [bp-24h]
  int v91; // [sp+6Ch] [bp-20h]
  int v92; // [sp+70h] [bp-1Ch]
  int v93; // [sp+74h] [bp-18h]
  int v94; // [sp+78h] [bp-14h]
  int v95; // [sp+7Ch] [bp-10h]
  int v96; // [sp+80h] [bp-Ch]
  char v97; // [sp+84h] [bp-8h]

  v1 = (char *)this + 200;
  v3 = (MinecraftClient *)*((_DWORD *)this + 19);
  v81 = (Touch::StartMenuScreen *)((char *)this + 376);
  Touch::TButton::init((Touch::StartMenuScreen *)((char *)this + 200), v3);
  v4 = (MinecraftClient *)*((_DWORD *)this + 19);
  v80 = v82;
  Touch::TButton::init(v81, v4);
  v5 = (ImageWithBackground *)operator new(0xF4u);
  ImageWithBackground::ImageWithBackground(v5, 4);
  v6 = *((_DWORD *)this + 19);
  *((_DWORD *)this + 138) = v5;
  v7 = *(_DWORD *)(v6 + 308);
  v84 = 112;
  v85 = 0;
  v89 = 0;
  v86 = 8;
  v90 = 8;
  v87 = 67;
  v79 = (void **)&v75;
  v91 = 67;
  v88 = &dword_78;
  sub_3AC20C(&v83, "gui/spritesheet.png", v82);
  v8 = v79;
  v67 = v84;
  v69 = v85;
  v71 = v86;
  v73 = v87;
  v9 = v89;
  v10 = v90;
  v11 = v91;
  *v79 = v88;
  v8[1] = v9;
  v8[2] = (void *)v10;
  v8[3] = (void *)v11;
  ImageWithBackground::init(v5, v7, 32, 32, v67, v69, v71, v73, v75, v76, v77, v78, 2, 2, &v83);
  v12 = (void *)(v83 - 12);
  if ( (int *)(v83 - 12) != &dword_FAFC38 )
  {
    v55 = (unsigned int *)(v83 - 4);
    __dmb(0xFu);
    do
      v56 = __ldrex(v55);
    while ( __strex(v56 - 1, v55) );
    __dmb(0xFu);
    if ( v56 <= 0 )
      operator delete(v12);
  }
  v88 = &dword_FAFC44;
  v91 = 1098907648;
  v92 = 1098907648;
  v89 = 0;
  v90 = 0;
  v93 = 0;
  v94 = 0;
  v97 = 0;
  v95 = 1;
  v96 = 1;
  ((void (__fastcall *)(void **, const char *, int))loc_3AADD4)(&v88, "gui/touchgui.png", 16);
  v13 = *((_DWORD *)this + 138);
  v95 = 22;
  v93 = 218;
  v97 = 1;
  v96 = 21;
  v94 = 0;
  v92 = 1101529088;
  v91 = 22.0;
  ImageButton::setImageDef(v13, &v88, 0);
  v14 = (int *)*((_DWORD *)this + 138);
  v15 = *v14;
  v14[19] = 32;
  v14[20] = 32;
  (*(void (__fastcall **)(int *))(v15 + 20))(v14);
  v16 = (char *)v88 - 12;
  if ( (char *)v88 - 12 != (char *)&dword_FAFC38 )
  {
    v65 = (unsigned int *)((char *)v88 - 4);
    __dmb(0xFu);
    do
      v66 = __ldrex(v65);
    while ( __strex(v66 - 1, v65) );
    __dmb(0xFu);
    if ( v66 <= 0 )
      operator delete(v16);
  }
  v17 = (ImageWithBackground *)operator new(0xF4u);
  ImageWithBackground::ImageWithBackground(v17, 5);
  v18 = *((_DWORD *)this + 19);
  *((_DWORD *)this + 139) = v17;
  v19 = *(_DWORD *)(v18 + 308);
  v86 = 8;
  v84 = 112;
  v90 = 8;
  v85 = 0;
  v89 = 0;
  v88 = &dword_78;
  v87 = 67;
  v91 = 67;
  sub_3AC20C(&v83, "gui/spritesheet.png", v82);
  v20 = v79;
  v68 = v84;
  v70 = v85;
  v72 = v86;
  v74 = v87;
  v21 = v89;
  v22 = v90;
  v23 = v91;
  *v79 = v88;
  v20[1] = v21;
  v20[2] = (void *)v22;
  v20[3] = (void *)v23;
  ImageWithBackground::init(v17, v19, 32, 32, v68, v70, v72, v74, v75, v76, v77, v78, 2, 2, &v83);
  v24 = (void *)(v83 - 12);
  if ( (int *)(v83 - 12) != &dword_FAFC38 )
  {
    v63 = (unsigned int *)(v83 - 4);
    __dmb(0xFu);
    do
      v64 = __ldrex(v63);
    while ( __strex(v64 - 1, v63) );
    __dmb(0xFu);
    if ( v64 <= 0 )
      operator delete(v24);
  }
  v88 = &dword_FAFC44;
  v91 = 1098907648;
  v92 = 1098907648;
  v89 = 0;
  v90 = 0;
  v93 = 0;
  v94 = 0;
  v97 = 0;
  v95 = 1;
  v96 = 1;
  ((void (__fastcall *)(void **, const char *, int))loc_3AADD4)(&v88, "gui/touchgui.png", 16);
  v25 = *((_DWORD *)this + 139);
  v95 = 22;
  v93 = 222;
  v97 = 1;
  v94 = 21;
  v96 = 21;
  v92 = 1101529088;
  v91 = 22.0;
  ImageButton::setImageDef(v25, &v88, 0);
  v26 = (int *)*((_DWORD *)this + 139);
  v27 = *v26;
  v26[19] = 32;
  v26[20] = 32;
  (*(void (__fastcall **)(int *))(v27 + 20))(v26);
  v28 = (char *)v88 - 12;
  if ( (char *)v88 - 12 != (char *)&dword_FAFC38 )
  {
    v61 = (unsigned int *)((char *)v88 - 4);
    __dmb(0xFu);
    do
      v62 = __ldrex(v61);
    while ( __strex(v62 - 1, v61) );
    __dmb(0xFu);
    if ( v62 <= 0 )
      operator delete(v28);
  }
  v29 = (Touch::TButton **)*((_DWORD *)this + 21);
  v30 = (Touch::TButton **)*((_DWORD *)this + 22);
  v88 = v1;
  if ( v29 == v30 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>((void **)this + 20, (int *)&v88);
    v31 = (Touch::TButton **)*((_DWORD *)this + 21);
    v30 = (Touch::TButton **)*((_DWORD *)this + 22);
  }
  else
  {
    if ( v29 )
    {
      *v29 = (Touch::TButton *)v1;
      v29 = (Touch::TButton **)*((_DWORD *)this + 21);
      v30 = (Touch::TButton **)*((_DWORD *)this + 22);
    }
    v31 = v29 + 1;
    *((_DWORD *)this + 21) = v31;
  }
  v88 = v81;
  if ( v31 == v30 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>((void **)this + 20, (int *)&v88);
    v32 = (Touch::TButton **)*((_DWORD *)this + 21);
    v30 = (Touch::TButton **)*((_DWORD *)this + 22);
  }
  else
  {
    if ( v31 )
    {
      *v31 = v81;
      v31 = (Touch::TButton **)*((_DWORD *)this + 21);
      v30 = (Touch::TButton **)*((_DWORD *)this + 22);
    }
    v32 = v31 + 1;
    *((_DWORD *)this + 21) = v32;
  }
  v33 = (void *)*((_DWORD *)this + 138);
  v88 = v33;
  if ( v32 == v30 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>((void **)this + 20, (int *)&v88);
    v34 = (Touch::TButton **)*((_DWORD *)this + 21);
    v30 = (Touch::TButton **)*((_DWORD *)this + 22);
  }
  else
  {
    if ( v32 )
    {
      *v32 = (Touch::TButton *)v33;
      v32 = (Touch::TButton **)*((_DWORD *)this + 21);
      v30 = (Touch::TButton **)*((_DWORD *)this + 22);
    }
    v34 = v32 + 1;
    *((_DWORD *)this + 21) = v34;
  }
  v35 = (void *)*((_DWORD *)this + 139);
  v88 = v35;
  if ( v34 == v30 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>((void **)this + 20, (int *)&v88);
  }
  else
  {
    if ( v34 )
    {
      *v34 = (Touch::TButton *)v35;
      v34 = (Touch::TButton **)*((_DWORD *)this + 21);
    }
    *((_DWORD *)this + 21) = v34 + 1;
  }
  v36 = (_DWORD *)*((_DWORD *)this + 27);
  v37 = (_DWORD *)*((_DWORD *)this + 28);
  v88 = v1;
  if ( v36 == v37 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>((void **)this + 26, (int *)&v88);
    v38 = (_DWORD *)*((_DWORD *)this + 27);
    v37 = (_DWORD *)*((_DWORD *)this + 28);
  }
  else
  {
    if ( v36 )
    {
      *v36 = v1;
      v36 = (_DWORD *)*((_DWORD *)this + 27);
      v37 = (_DWORD *)*((_DWORD *)this + 28);
    }
    v38 = v36 + 1;
    *((_DWORD *)this + 27) = v38;
  }
  v39 = (void *)*((_DWORD *)this + 139);
  v88 = v39;
  if ( v38 == v37 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>((void **)this + 26, (int *)&v88);
    v40 = (_DWORD *)*((_DWORD *)this + 27);
    v37 = (_DWORD *)*((_DWORD *)this + 28);
  }
  else
  {
    if ( v38 )
    {
      *v38 = v39;
      v38 = (_DWORD *)*((_DWORD *)this + 27);
      v37 = (_DWORD *)*((_DWORD *)this + 28);
    }
    v40 = v38 + 1;
    *((_DWORD *)this + 27) = v40;
  }
  v41 = (void *)*((_DWORD *)this + 138);
  v88 = v41;
  if ( v40 == v37 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>((void **)this + 26, (int *)&v88);
  }
  else
  {
    if ( v40 )
    {
      *v40 = v41;
      v40 = (_DWORD *)*((_DWORD *)this + 27);
    }
    *((_DWORD *)this + 27) = v40 + 1;
  }
  sub_3AC20C(&v83, "menu.copyright", v82);
  v88 = 0;
  v89 = 0;
  v90 = 0;
  I18n::get(&v84, &v83, &v88);
  sub_3A9DD0((char *)this + 560, &v84);
  v42 = (void *)(v84 - 12);
  if ( (int *)(v84 - 12) != &dword_FAFC38 )
  {
    v59 = (unsigned int *)(v84 - 4);
    __dmb(0xFu);
    do
      v60 = __ldrex(v59);
    while ( __strex(v60 - 1, v59) );
    __dmb(0xFu);
    if ( v60 <= 0 )
      operator delete(v42);
  }
  v43 = (int *)v88;
  if ( v88 == v89 )
  {
    v48 = v88;
  }
  else
  {
    v44 = (int *)v89;
    do
    {
      v46 = *v43++;
      v45 = v46;
      v47 = (void *)(v46 - 12);
      if ( (int *)(v46 - 12) != &dword_FAFC38 )
      {
        v51 = (unsigned int *)(v45 - 4);
        __dmb(0xFu);
        do
          v52 = __ldrex(v51);
        while ( __strex(v52 - 1, v51) );
        __dmb(0xFu);
        if ( v52 <= 0 )
          operator delete(v47);
      }
    }
    while ( v44 != v43 );
    v48 = v88;
  }
  if ( v48 )
    operator delete(v48);
  v49 = (void *)(v83 - 12);
  if ( (int *)(v83 - 12) != &dword_FAFC38 )
  {
    v53 = (unsigned int *)(v83 - 4);
    __dmb(0xFu);
    do
      v54 = __ldrex(v53);
    while ( __strex(v54 - 1, v53) );
    __dmb(0xFu);
    if ( v54 <= 0 )
      operator delete(v49);
  }
  Common::getGameVersionString((Common *)&v88);
  sub_3A9DD0((char *)this + 564, &v88);
  v50 = (char *)v88 - 12;
  if ( (char *)v88 - 12 != (char *)&dword_FAFC38 )
  {
    v57 = (unsigned int *)((char *)v88 - 4);
    __dmb(0xFu);
    do
      v58 = __ldrex(v57);
    while ( __strex(v58 - 1, v57) );
    __dmb(0xFu);
    if ( v58 <= 0 )
      operator delete(v50);
  }
  *((_BYTE *)this + 440) = 0;
  *((_BYTE *)this + 264) = 0;
}


// ===== _ZN5Touch15StartMenuScreenD2Ev @ 0x251010 =====
// Alternative name is '_ZN5Touch15StartMenuScreenD1Ev'
void __fastcall Touch::StartMenuScreen::~StartMenuScreen(Screen *this)
{
  int v2; // r0
  int v3; // r3
  void *v4; // r0
  int v5; // r3
  void *v6; // r0
  unsigned int *v7; // r3
  int v8; // r2
  unsigned int *v9; // r3
  int v10; // r2

  v2 = *((_DWORD *)this + 138);
  this->ext_data = (XExtData *)&off_434CE0;
  if ( v2 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
    *((_DWORD *)this + 138) = 0;
  }
  v3 = *((_DWORD *)this + 141);
  v4 = (void *)(v3 - 12);
  if ( (int *)(v3 - 12) != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v3 - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v4);
  }
  v5 = *((_DWORD *)this + 140);
  v6 = (void *)(v5 - 12);
  if ( (int *)(v5 - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v6);
  }
  Touch::TButton::~TButton((Touch::TButton *)((char *)this + 376));
  Touch::TButton::~TButton((Touch::TButton *)((char *)this + 200));
  Screen::~Screen(this);
}


// ===== _ZN5Touch15StartMenuScreenD0Ev @ 0x2510c0 =====
void __fastcall Touch::StartMenuScreen::~StartMenuScreen(Screen *this)
{
  Touch::StartMenuScreen::~StartMenuScreen(this);
  operator delete(this);
}


// ===== _ZN5Touch22TouchDeleteWorldScreen10postResultEb @ 0x253014 =====
int *__fastcall Touch::TouchDeleteWorldScreen::postResult(Minecraft **this, int a2)
{
  int LevelSource; // r0
  Screen **v4; // r4
  PlayScreen *v5; // r5

  if ( a2 )
  {
    LevelSource = Minecraft::getLevelSource(*(this + 19));
    (*(void (__fastcall **)(int, char *))(*(_DWORD *)LevelSource + 36))(LevelSource, (char *)this + 232);
  }
  v4 = (Screen **)*(this + 19);
  v5 = (PlayScreen *)operator new(0x270u);
  PlayScreen::PlayScreen(v5, 1);
  return MinecraftClient::setScreen(v4, (Screen *)v5);
}


// ===== _ZN5Touch22TouchDeleteWorldScreenD2Ev @ 0x258acc =====
// Alternative name is '_ZN5Touch22TouchDeleteWorldScreenD1Ev'
void __fastcall Touch::TouchDeleteWorldScreen::~TouchDeleteWorldScreen(Screen *this)
{
  int v1; // r2
  void *v3; // r0
  int v4; // r3
  void *v5; // r0
  unsigned int *v6; // r2
  int v7; // r3
  unsigned int *v8; // r3
  int v9; // r2

  v1 = *((_DWORD *)this + 59);
  v3 = (void *)(v1 - 12);
  this->ext_data = (XExtData *)&off_438B38;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v3);
  }
  v4 = *((_DWORD *)this + 58);
  v5 = (void *)(v4 - 12);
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
  ConfirmScreen::~ConfirmScreen(this);
}


// ===== _ZN5Touch22TouchDeleteWorldScreenD0Ev @ 0x25984c =====
void __fastcall Touch::TouchDeleteWorldScreen::~TouchDeleteWorldScreen(Screen *this)
{
  int v1; // r2
  void *v3; // r0
  int v4; // r3
  void *v5; // r0
  unsigned int *v6; // r2
  int v7; // r3
  unsigned int *v8; // r3
  int v9; // r2

  v1 = *((_DWORD *)this + 59);
  v3 = (void *)(v1 - 12);
  this->ext_data = (XExtData *)&off_438B38;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v3);
  }
  v4 = *((_DWORD *)this + 58);
  v5 = (void *)(v4 - 12);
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
  ConfirmScreen::~ConfirmScreen(this);
  operator delete(this);
}


// ===== _ZN5Touch22TouchDeleteWorldScreenC1ERK12LevelSummary @ 0x269348 =====
// Alternative name is '_ZN5Touch22TouchDeleteWorldScreenC2ERK12LevelSummary'
int __fastcall Touch::TouchDeleteWorldScreen::TouchDeleteWorldScreen(int a1, int a2)
{
  int v4; // r1
  const char **v5; // r0
  unsigned int v6; // r0
  int *v7; // r0
  void *v8; // r0
  void *v9; // r0
  void *v10; // r0
  void *v11; // r0
  void *v12; // r0
  int *v13; // r10
  int *v14; // r11
  int v15; // r3
  int v16; // t1
  void *v17; // r0
  void *v18; // r0
  char *v19; // r0
  int *v20; // r0
  void *v21; // r0
  int *v22; // r7
  int *v23; // r10
  int v24; // r3
  int v25; // t1
  void *v26; // r0
  void *v27; // r0
  void *v28; // r0
  int v29; // r4
  int v30; // r1
  __int64 v31; // r2
  int *v33; // r0
  unsigned int *v34; // r3
  int v35; // r1
  unsigned int *v36; // r3
  int v37; // r1
  unsigned int *v38; // r3
  int v39; // r2
  unsigned int *v40; // r3
  int v41; // r2
  unsigned int *v42; // r3
  int v43; // r2
  unsigned int *v44; // r3
  int v45; // r2
  unsigned int *v46; // r3
  int v47; // r2
  unsigned int *v48; // r3
  int v49; // r2
  unsigned int *v50; // r3
  int v51; // r2
  unsigned int *v52; // r3
  int v53; // r2
  unsigned int *v54; // r3
  int v55; // r2
  char v56[4]; // [sp+20h] [bp-54h] BYREF
  char v57[4]; // [sp+24h] [bp-50h] BYREF
  char v58[4]; // [sp+28h] [bp-4Ch] BYREF
  char v59[4]; // [sp+2Ch] [bp-48h] BYREF
  int v60; // [sp+34h] [bp-40h] BYREF
  int v61; // [sp+38h] [bp-3Ch] BYREF
  int v62; // [sp+3Ch] [bp-38h] BYREF
  const char *v63; // [sp+40h] [bp-34h] BYREF
  int *v64; // [sp+44h] [bp-30h] BYREF
  int v65; // [sp+48h] [bp-2Ch] BYREF
  int v66; // [sp+4Ch] [bp-28h] BYREF
  int v67; // [sp+50h] [bp-24h] BYREF
  int v68; // [sp+54h] [bp-20h] BYREF
  void *v69; // [sp+58h] [bp-1Ch] BYREF
  int *v70; // [sp+5Ch] [bp-18h]
  int v71; // [sp+60h] [bp-14h]
  void *v72; // [sp+64h] [bp-10h] BYREF
  int *v73; // [sp+68h] [bp-Ch]
  int v74; // [sp+6Ch] [bp-8h]

  sub_3AC20C(&v61, "selectWorld.deleteQuestion", v56);
  v69 = 0;
  v70 = 0;
  v71 = 0;
  I18n::get(&v60, &v61, &v69);
  v4 = *(_DWORD *)(*(_DWORD *)(a2 + 4) - 12);
  v64 = &dword_FAFC44;
  sub_3AB2C0(&v64, v4 + 1);
  sub_3AB500(&v64, "'", 1);
  sub_3AB378(&v64, a2 + 4);
  v5 = (const char **)sub_3AB500(&v64, "' ", 2);
  v63 = *v5;
  *v5 = (const char *)&dword_FAFC44;
  sub_3AC20C(&v66, "selectWorld.deleteWarning", v57);
  v72 = 0;
  v73 = 0;
  v74 = 0;
  I18n::get(&v65, &v66, &v72);
  v6 = *(_DWORD *)(v65 - 12) + *((_DWORD *)v63 - 3);
  if ( v6 > *((_DWORD *)v63 - 2) && v6 <= *(_DWORD *)(v65 - 8) )
  {
    v33 = (int *)sub_3AAF98(&v65, 0, v63, *((_DWORD *)v63 - 3));
    v62 = *v33;
    *v33 = (int)&dword_FAFC44;
  }
  else
  {
    v7 = (int *)sub_3AB378(&v63, &v65);
    v62 = *v7;
    *v7 = (int)&dword_FAFC44;
  }
  sub_3AC20C(&v67, "selectServer.delete", v58);
  sub_3AC20C(&v68, "gui.cancel", v59);
  ConfirmScreen::ConfirmScreen(a1, 0, &v60, &v62, &v67, &v68, 0);
  v8 = (void *)(v68 - 12);
  if ( (int *)(v68 - 12) != &dword_FAFC38 )
  {
    v38 = (unsigned int *)(v68 - 4);
    __dmb(0xFu);
    do
      v39 = __ldrex(v38);
    while ( __strex(v39 - 1, v38) );
    __dmb(0xFu);
    if ( v39 <= 0 )
      operator delete(v8);
  }
  v9 = (void *)(v67 - 12);
  if ( (int *)(v67 - 12) != &dword_FAFC38 )
  {
    v46 = (unsigned int *)(v67 - 4);
    __dmb(0xFu);
    do
      v47 = __ldrex(v46);
    while ( __strex(v47 - 1, v46) );
    __dmb(0xFu);
    if ( v47 <= 0 )
      operator delete(v9);
  }
  v10 = (void *)(v62 - 12);
  if ( (int *)(v62 - 12) != &dword_FAFC38 )
  {
    v44 = (unsigned int *)(v62 - 4);
    __dmb(0xFu);
    do
      v45 = __ldrex(v44);
    while ( __strex(v45 - 1, v44) );
    __dmb(0xFu);
    if ( v45 <= 0 )
      operator delete(v10);
  }
  v11 = (void *)(v65 - 12);
  if ( (int *)(v65 - 12) != &dword_FAFC38 )
  {
    v50 = (unsigned int *)(v65 - 4);
    __dmb(0xFu);
    do
      v51 = __ldrex(v50);
    while ( __strex(v51 - 1, v50) );
    __dmb(0xFu);
    if ( v51 <= 0 )
      operator delete(v11);
  }
  v12 = v72;
  if ( v72 != v73 )
  {
    v13 = (int *)v72;
    v14 = v73;
    do
    {
      v16 = *v13++;
      v15 = v16;
      v17 = (void *)(v16 - 12);
      if ( (int *)(v16 - 12) != &dword_FAFC38 )
      {
        v34 = (unsigned int *)(v15 - 4);
        __dmb(0xFu);
        do
          v35 = __ldrex(v34);
        while ( __strex(v35 - 1, v34) );
        __dmb(0xFu);
        if ( v35 <= 0 )
          operator delete(v17);
      }
    }
    while ( v14 != v13 );
    v12 = v72;
  }
  if ( v12 )
    operator delete(v12);
  v18 = (void *)(v66 - 12);
  if ( (int *)(v66 - 12) != &dword_FAFC38 )
  {
    v52 = (unsigned int *)(v66 - 4);
    __dmb(0xFu);
    do
      v53 = __ldrex(v52);
    while ( __strex(v53 - 1, v52) );
    __dmb(0xFu);
    if ( v53 <= 0 )
      operator delete(v18);
  }
  v19 = (char *)(v63 - 12);
  if ( v63 - 12 != (const char *)&dword_FAFC38 )
  {
    v48 = (unsigned int *)(v63 - 4);
    __dmb(0xFu);
    do
      v49 = __ldrex(v48);
    while ( __strex(v49 - 1, v48) );
    __dmb(0xFu);
    if ( v49 <= 0 )
      operator delete(v19);
  }
  v20 = v64 - 3;
  if ( v64 - 3 != &dword_FAFC38 )
  {
    v42 = (unsigned int *)(v64 - 1);
    __dmb(0xFu);
    do
      v43 = __ldrex(v42);
    while ( __strex(v43 - 1, v42) );
    __dmb(0xFu);
    if ( v43 <= 0 )
      operator delete(v20);
  }
  v21 = (void *)(v60 - 12);
  if ( (int *)(v60 - 12) != &dword_FAFC38 )
  {
    v54 = (unsigned int *)(v60 - 4);
    __dmb(0xFu);
    do
      v55 = __ldrex(v54);
    while ( __strex(v55 - 1, v54) );
    __dmb(0xFu);
    if ( v55 <= 0 )
      operator delete(v21);
  }
  v22 = (int *)v69;
  if ( v69 == v70 )
  {
    v27 = v69;
  }
  else
  {
    v23 = v70;
    do
    {
      v25 = *v22++;
      v24 = v25;
      v26 = (void *)(v25 - 12);
      if ( (int *)(v25 - 12) != &dword_FAFC38 )
      {
        v36 = (unsigned int *)(v24 - 4);
        __dmb(0xFu);
        do
          v37 = __ldrex(v36);
        while ( __strex(v37 - 1, v36) );
        __dmb(0xFu);
        if ( v37 <= 0 )
          operator delete(v26);
      }
    }
    while ( v23 != v22 );
    v27 = v69;
  }
  if ( v27 )
    operator delete(v27);
  v28 = (void *)(v61 - 12);
  if ( (int *)(v61 - 12) != &dword_FAFC38 )
  {
    v40 = (unsigned int *)(v61 - 4);
    __dmb(0xFu);
    do
      v41 = __ldrex(v40);
    while ( __strex(v41 - 1, v40) );
    __dmb(0xFu);
    if ( v41 <= 0 )
      operator delete(v28);
  }
  *(_DWORD *)a1 = &off_438B38;
  sub_3AB8DC(a1 + 232, a2);
  sub_3AB8DC(a1 + 236, a2 + 4);
  v29 = *(_DWORD *)(a2 + 8);
  v30 = *(_DWORD *)(a2 + 16);
  v31 = *(_QWORD *)(a2 + 24);
  *(_DWORD *)(a1 + 244) = *(_DWORD *)(a2 + 12);
  *(_DWORD *)(a1 + 240) = v29;
  *(_DWORD *)(a1 + 248) = v30;
  *(_QWORD *)(a1 + 256) = v31;
  *(_DWORD *)(a1 + 140) = 1;
  return a1;
}


// ===== _ZN5Touch13InventoryPane12onAppResumedEv @ 0x2af6bc =====
int __fastcall Touch::InventoryPane::onAppResumed(Touch::InventoryPane *this)
{
  return (*(int (__fastcall **)(Touch::InventoryPane *))(*(_DWORD *)this + 112))(this);
}


// ===== _ZN5Touch13InventoryPane14onAppSuspendedEv @ 0x2b13cc =====
int __fastcall Touch::InventoryPane::onAppSuspended(Touch::InventoryPane *this)
{
  Mesh::reset((Touch::InventoryPane *)((char *)this + 732));
  Mesh::reset((Touch::InventoryPane *)((char *)this + 772));
  return Mesh::reset((Touch::InventoryPane *)((char *)this + 812));
}


// ===== _ZN5Touch13InventoryPane8onSelectEib @ 0x2b2b7c =====
int __fastcall Touch::InventoryPane::onSelect(Touch::InventoryPane *this, int a2, bool a3)
{
  if ( !(*(int (__fastcall **)(_DWORD, int, bool))(**((_DWORD **)this + 172) + 12))(*((_DWORD *)this + 172), a2, a3)
    || !(*(int (__fastcall **)(_DWORD, Touch::InventoryPane *, int))(**((_DWORD **)this + 172) + 8))(
          *((_DWORD *)this + 172),
          this,
          a2) )
  {
    return 0;
  }
  *((_DWORD *)this + 179) = a2;
  *((_DWORD *)this + 180) = 7;
  return 0;
}


// ===== _ZN5Touch13InventoryPaneD2Ev @ 0x2b44b4 =====
// Alternative name is '_ZN5Touch13InventoryPaneD1Ev'
void __fastcall Touch::InventoryPane::~InventoryPane(Touch::InventoryPane *this)
{
  int v2; // r0
  void *v3; // r0
  void *v4; // r0

  v2 = *((_DWORD *)this + 223);
  *(_DWORD *)this = &off_43E4B8;
  *((_DWORD *)this + 165) = &off_43E53C;
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  *((_DWORD *)this + 223) = 0;
  MaterialPtr::~MaterialPtr((RenderMaterialGroup **)this + 218);
  Mesh::~Mesh((Touch::InventoryPane *)((char *)this + 812));
  Mesh::~Mesh((Touch::InventoryPane *)((char *)this + 772));
  Mesh::~Mesh((Touch::InventoryPane *)((char *)this + 732));
  AppPlatformListener::~AppPlatformListener((Touch::InventoryPane *)((char *)this + 660));
  v3 = (void *)*((_DWORD *)this + 129);
  *(_DWORD *)this = &off_4422C8;
  if ( v3 )
    operator delete(v3);
  v4 = (void *)*((_DWORD *)this + 59);
  if ( v4 )
    operator delete(v4);
  *((_DWORD *)this + 54) = &off_438830;
  *((_DWORD *)this + 49) = &off_438830;
  GuiElement::~GuiElement(this);
}


// ===== _ZN5Touch13InventoryPaneD0Ev @ 0x2b4554 =====
void __fastcall Touch::InventoryPane::~InventoryPane(Touch::InventoryPane *this)
{
  Touch::InventoryPane::~InventoryPane(this);
  operator delete(this);
}


// ===== _ZN5Touch13InventoryPaneC1EPNS_22IInventoryPaneCallbackER15MinecraftClientRK12IntRectangleifiiibbb @ 0x2bca38 =====
// Alternative name is '_ZN5Touch13InventoryPaneC2EPNS_22IInventoryPaneCallbackER15MinecraftClientRK12IntRectangleifiiibbb'
int __fastcall Touch::InventoryPane::InventoryPane(
        int a1,
        int a2,
        MinecraftClient *a3,
        int *a4,
        int a5,
        float a6,
        int a7,
        int a8,
        int a9,
        char a10,
        char a11,
        char a12)
{
  int v14; // r0
  int v15; // r1
  int v16; // r2
  int v17; // r3
  void *v18; // r0
  float v19; // s13
  float v20; // s14
  int v21; // r3
  int v22; // r2
  ControllerButtonRenderer *v23; // r5
  int v24; // r0
  unsigned int *v26; // r3
  int v27; // r2
  char v30[4]; // [sp+2Ch] [bp-4h] BYREF
  _DWORD v31[4]; // [sp+30h] [bp+0h] BYREF
  _DWORD v32[5]; // [sp+40h] [bp+10h] BYREF

  v31[2] = a8;
  v31[3] = a8;
  v31[0] = 0;
  v31[1] = 0;
  memset(v32, 0, 16);
  ScrollingPane::ScrollingPane(a1, 1537, (int)a4, (int)v31, 0, a7, Gui::GuiScale, (int)v32);
  AppPlatformListener::AppPlatformListener((AppPlatformListener *)(a1 + 660));
  v14 = *a4;
  v15 = a4[1];
  v16 = a4[2];
  v17 = a4[3];
  *(_DWORD *)a1 = &off_43E4B8;
  *(_DWORD *)(a1 + 660) = &off_43E53C;
  *(_DWORD *)(a1 + 668) = v14;
  *(_DWORD *)(a1 + 672) = v15;
  *(_DWORD *)(a1 + 676) = v16;
  *(_DWORD *)(a1 + 680) = v17;
  *(_DWORD *)(a1 + 688) = a2;
  *(_DWORD *)(a1 + 696) = 2;
  *(_DWORD *)(a1 + 700) = 4;
  *(_DWORD *)(a1 + 684) = a5;
  *(_DWORD *)(a1 + 712) = 0;
  *(_DWORD *)(a1 + 692) = a3;
  *(_DWORD *)(a1 + 708) = -1;
  *(_DWORD *)(a1 + 716) = -1;
  *(_DWORD *)(a1 + 720) = -1;
  *(_DWORD *)(a1 + 724) = a9;
  *(_DWORD *)(a1 + 704) = 1;
  *(_BYTE *)(a1 + 728) = 1;
  Mesh::Mesh((Mesh *)(a1 + 732));
  Mesh::Mesh((Mesh *)(a1 + 772));
  Mesh::Mesh((Mesh *)(a1 + 812));
  *(_DWORD *)(a1 + 852) = 0;
  *(_DWORD *)(a1 + 856) = 0;
  *(_BYTE *)(a1 + 868) = a10;
  *(_DWORD *)(a1 + 860) = 1;
  *(_DWORD *)(a1 + 864) = 1;
  *(_BYTE *)(a1 + 869) = a11;
  sub_3AC20C(v32, "ui_item", v30);
  MaterialPtr::MaterialPtr((MaterialPtr *)(a1 + 872), (RenderMaterialGroup *)&RenderMaterialGroup::common, (int)v32);
  v18 = (void *)(v32[0] - 12);
  if ( (int *)(v32[0] - 12) != &dword_FAFC38 )
  {
    v26 = (unsigned int *)(v32[0] - 4);
    __dmb(0xFu);
    do
      v27 = __ldrex(v26);
    while ( __strex(v27 - 1, v26) );
    __dmb(0xFu);
    if ( v27 <= 0 )
      operator delete(v18);
  }
  v19 = *(float *)(a1 + 212);
  v20 = *(float *)(a1 + 208);
  v21 = *a4;
  v22 = a4[2];
  *(_DWORD *)(a1 + 884) = 6;
  *(_BYTE *)(a1 + 888) = a12;
  *(_DWORD *)(a1 + 892) = 0;
  *(float *)(a1 + 208) = v20 - 6.0;
  *(float *)(a1 + 204) = (float)(v21 + v22) + a6;
  *(float *)(a1 + 200) = (float)v21 - a6;
  *(float *)(a1 + 212) = v19 + 6.0;
  v23 = (ControllerButtonRenderer *)operator new(0x88u);
  ControllerButtonRenderer::ControllerButtonRenderer(v23, a3);
  v24 = *(_DWORD *)(a1 + 892);
  *(_DWORD *)(a1 + 892) = v23;
  if ( v24 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v24 + 4))(v24);
  return a1;
}


// ===== _ZN5Touch13InventoryPane27drawRectangleOnSelectedItemERN13ScrollingPane8GridItemE @ 0x2bcc34 =====
int __fastcall Touch::InventoryPane::drawRectangleOnSelectedItem(int a1, int a2)
{
  return ControllerButtonRenderer::renderInventoryCursor(
           *(MinecraftClient ***)(a1 + 892),
           *(_DWORD *)(a2 + 4),
           *(_DWORD *)(a2 + 8));
}


// ===== _ZN5Touch13InventoryPane12onSelectItemEv @ 0x2bcc44 =====
int __fastcall Touch::InventoryPane::onSelectItem(Touch::InventoryPane *this)
{
  return ScrollingPane::_onSelect(this, *((_DWORD *)this + 134));
}


// ===== _ZN5Touch13InventoryPane13drawScrollBarER9ScrollBar @ 0x2bccbc =====
_DWORD *__fastcall Touch::InventoryPane::drawScrollBar(_DWORD *result, float *a2)
{
  float v2; // s15
  float v3; // s11
  float v4; // s13
  int v5; // r3
  float v6; // r2
  _DWORD v7[5]; // [sp+8h] [bp-14h] BYREF

  v2 = a2[4];
  if ( v2 > 0.0 )
  {
    v3 = a2[3];
    v4 = a2[2];
    v5 = result[37] + result[39];
    v6 = a2[1];
    v7[0] = 1059760811;
    v7[1] = 1059760811;
    v7[2] = 1059760811;
    *(float *)&v7[3] = (float)(unsigned __int8)(int)(float)(v2 * 255.0) * 0.0039216;
    return (_DWORD *)ScreenRenderer::fill(
                       (ScreenRenderer *)(result + 1),
                       (float)v5 - v4,
                       v6,
                       (float)v5,
                       v6 + v3,
                       (const Color *)v7);
  }
  return result;
}


// ===== _ZN5Touch13InventoryPane22setControllerDirectionEN10Controller14StickDirectionE @ 0x2bcd50 =====
ScrollingPane *__fastcall Touch::InventoryPane::setControllerDirection(ScrollingPane *result, int a2)
{
  int v2; // r1

  if ( a2 )
  {
    switch ( a2 )
    {
      case 1:
        v2 = *((_DWORD *)result + 134) - *((_DWORD *)result + 28);
        if ( v2 >= 0 )
          goto LABEL_7;
        return result;
      case 2:
        v2 = *((_DWORD *)result + 134) + 1;
        if ( v2 >= *((_DWORD *)result + 30) )
          v2 = 0;
        goto LABEL_7;
      case 3:
        v2 = *((_DWORD *)result + 134) + *((_DWORD *)result + 28);
        if ( v2 >= *((_DWORD *)result + 30) )
          return result;
        goto LABEL_7;
      case 4:
        v2 = *((_DWORD *)result + 134) - 1;
        if ( v2 < 0 )
          v2 = *((_DWORD *)result + 30) - 1;
LABEL_7:
        result = (ScrollingPane *)ScrollingPane::onNavigate(result, v2);
        break;
      default:
        return result;
    }
  }
  return result;
}


// ===== _ZN5Touch13InventoryPane4tickEv @ 0x2bcda4 =====
int __fastcall Touch::InventoryPane::tick(Touch::InventoryPane *this)
{
  --*((_DWORD *)this + 180);
  return ScrollingPane::tick(this);
}


// ===== _ZN5Touch13InventoryPane20setRenderDecorationsEb @ 0x2bcdb4 =====
int __fastcall Touch::InventoryPane::setRenderDecorations(int this, bool a2)
{
  *(_BYTE *)(this + 728) = a2;
  return this;
}


// ===== _ZN5Touch13InventoryPane18renderSelectedItemERSt6vectorIN13ScrollingPane8GridItemESaIS3_EES1_IPK12ItemInstanceSaIS9_EER11TessellatorRPS3_RfSG_ @ 0x2bcdbc =====
void __fastcall Touch::InventoryPane::renderSelectedItem(
        int a1,
        int a2,
        _DWORD *a3,
        Tessellator *this,
        _DWORD *a5,
        float *a6,
        float *a7)
{
  _DWORD *v8; // r4
  int v10; // r0
  int v11; // r5
  int v12; // r3
  ItemInstance *v13; // r7
  float v14; // s18
  int v15; // s17
  float v16; // r1
  float v17; // r0
  int v18; // r1
  int v19; // r3
  float v20; // s18
  int v21; // s16
  int v22; // r10
  char *v23; // r0
  float v24; // s17
  int v25; // r0
  float v26; // s16
  void *v27; // r0
  int v28; // r10
  unsigned int *v29; // r3
  int v30; // r2
  int v31; // r10
  unsigned int *v32; // r3
  unsigned int *v33; // r3
  unsigned int *v34; // r3
  int v35; // r2
  _BYTE v36[4]; // [sp+2Ch] [bp-18h] BYREF
  int v37; // [sp+30h] [bp-14h] BYREF
  RenderMaterialGroup *v38[4]; // [sp+34h] [bp-10h] BYREF

  v8 = *(_DWORD **)a2;
  v10 = -1431655765 * ((*(_DWORD *)(a2 + 4) - *(_DWORD *)a2) >> 3);
  if ( !v10 )
    return;
  v11 = *(_DWORD *)(a1 + 716);
  v12 = 0;
  while ( 1 )
  {
    ++v12;
    if ( *v8 == v11 && *(int *)(a1 + 720) > 0 )
    {
      v13 = *(ItemInstance **)(*a3 + 4 * v11);
      if ( v13 )
        break;
    }
    v8 += 6;
    if ( v12 == v10 )
      return;
  }
  Tessellator::begin(this, 0);
  Tessellator::voidBeginAndEndCalls((int)this, 1);
  v14 = (float)(v11 / *(_DWORD *)(a1 + 112)) * (float)*(int *)(a1 + 192);
  v15 = (int)Gui::floorAlignToScreenPixel(
               COERCE_GUI_(
                 (float)((float)((float)*(int *)(a1 + 724) + (float)*(int *)(a1 + 668)) + 4.0)
               + (float)((float)(v11 % *(_DWORD *)(a1 + 112)) * (float)*(int *)(a1 + 188))),
               COERCE_FLOAT(v11 % *(_DWORD *)(a1 + 112)));
  v17 = Gui::floorAlignToScreenPixel(
          COERCE_GUI_((float)((float)((float)*(int *)(a1 + 724) + (float)*(int *)(a1 + 672)) + 4.0) + v14),
          v16);
  v19 = *((_DWORD *)v13 + 2);
  v20 = (float)(-15 * *(_DWORD *)(a1 + 720) + 255) * 0.0039216;
  v21 = (int)v17;
  if ( v19 )
  {
    if ( TileTessellator::canRender(*(TileTessellator **)(v19 + 84), v18) )
    {
      v22 = *(_DWORD *)(*(_DWORD *)(a1 + 692) + 308);
      sub_3AC20C(v38, "terrain-atlas.tga", v36);
      Textures::bindTexture(v22, (const void **)v38, 0, 1);
      v23 = (char *)v38[0] - 12;
      if ( (int *)v38[0] - 3 == &dword_FAFC38 )
        goto LABEL_10;
      v33 = (unsigned int *)((char *)v38[0] - 4);
      __dmb(0xFu);
      do
        v30 = __ldrex(v33);
      while ( __strex(v30 - 1, v33) );
LABEL_25:
      __dmb(0xFu);
      if ( v30 <= 0 )
        operator delete(v23);
      goto LABEL_10;
    }
    v28 = *(_DWORD *)(*(_DWORD *)(a1 + 692) + 308);
    sub_3AC20C(v38, "terrain-atlas.tga", v36);
    Textures::bindTexture(v28, (const void **)v38, 0, 1);
    v23 = (char *)v38[0] - 12;
    if ( (int *)v38[0] - 3 != &dword_FAFC38 )
    {
      v29 = (unsigned int *)((char *)v38[0] - 4);
      __dmb(0xFu);
      do
        v30 = __ldrex(v29);
      while ( __strex(v30 - 1, v29) );
      goto LABEL_25;
    }
  }
  else
  {
    v31 = *(_DWORD *)(*(_DWORD *)(a1 + 692) + 308);
    sub_3AC20C(v38, "items-opaque.png", v36);
    Textures::bindTexture(v31, (const void **)v38, 0, 1);
    v23 = (char *)v38[0] - 12;
    if ( (int *)v38[0] - 3 != &dword_FAFC38 )
    {
      v32 = (unsigned int *)((char *)v38[0] - 4);
      __dmb(0xFu);
      do
        v30 = __ldrex(v32);
      while ( __strex(v30 - 1, v32) );
      goto LABEL_25;
    }
  }
LABEL_10:
  v24 = (float)v15;
  v25 = ItemRenderer::singleton((ItemRenderer *)v23);
  v26 = (float)v21;
  ItemRenderer::renderGuiItemInChunk(
    v25,
    3,
    *(_DWORD *)(*(_DWORD *)(a1 + 692) + 308),
    v13,
    v24,
    v26,
    v20,
    1065353216,
    1.0);
  if ( *(_DWORD *)(a1 + 708) == v11 && *(float *)(a1 + 712) >= 0.0 )
  {
    *a5 = v8;
    *a6 = v24;
    *a7 = v26;
  }
  sub_3AC20C(&v37, "ui_item", v36);
  RenderMaterialGroup::getMaterial((int)v38, (int)&RenderMaterialGroup::common, (int)&v37);
  Tessellator::voidBeginAndEndCalls((int)this, 0);
  Tessellator::draw((int)this, (const MaterialPtr *)v38);
  MaterialPtr::~MaterialPtr(v38);
  v27 = (void *)(v37 - 12);
  if ( (int *)(v37 - 12) != &dword_FAFC38 )
  {
    v34 = (unsigned int *)(v37 - 4);
    __dmb(0xFu);
    do
      v35 = __ldrex(v34);
    while ( __strex(v35 - 1, v34) );
    __dmb(0xFu);
    if ( v35 <= 0 )
      operator delete(v27);
  }
}


// ===== _ZN5Touch13InventoryPane11renderBatchERSt6vectorIN13ScrollingPane8GridItemESaIS3_EEfff @ 0x2bd0f8 =====
void __fastcall Touch::InventoryPane::renderBatch(int a1, float *a2, int a3, float a4, float a5)
{
  float v8; // s15
  int v9; // r7
  unsigned int v10; // r8
  float v11; // r6
  int v12; // r1
  int v13; // r6
  char *v14; // r0
  float v15; // r1
  int v16; // r0
  unsigned int v17; // r10
  int v18; // r7
  unsigned int v19; // r9
  float v20; // r11
  float v21; // r1
  float v22; // r8
  int v23; // r6
  char *v24; // r0
  int v25; // r7
  char *v26; // r0
  int v27; // r0
  void *v28; // r1
  unsigned int v29; // r3
  size_t v30; // r7
  int v31; // r11
  float v32; // r6
  float v33; // r7
  float v34; // s16
  float v35; // s17
  int v36; // lr
  float v37; // s14
  char *v38; // r3
  bool v39; // zf
  float v40; // r3
  int v41; // r1
  int v42; // r6
  unsigned int v43; // r9
  int v44; // r0
  int v45; // r10
  ItemInstance *v46; // r7
  _BOOL4 isDamaged; // r0
  ItemRenderer *v48; // r0
  float v49; // r0
  int v50; // r2
  unsigned int v51; // r9
  float v52; // s17
  float v53; // s16
  float v54; // r3
  float v55; // r1
  unsigned int v56; // r10
  const ItemInstance *v57; // r7
  int v58; // r11
  float v59; // r1
  float v60; // r10
  Gui *Gui; // r0
  int v62; // r7
  int v63; // r3
  ScreenRenderer *v64; // r0
  int v65; // r2
  int v66; // r1
  int v67; // s15
  int v68; // r3
  int v69; // s11
  unsigned int *v70; // r3
  int v71; // r2
  unsigned int *v72; // r3
  int v73; // r2
  unsigned int *v74; // r3
  int v75; // r2
  char v76[4]; // [sp+3Ch] [bp-40h] BYREF
  char v77[4]; // [sp+40h] [bp-3Ch] BYREF
  unsigned int v78; // [sp+48h] [bp-34h] BYREF
  float v79; // [sp+4Ch] [bp-30h] BYREF
  float v80; // [sp+50h] [bp-2Ch] BYREF
  MatrixStack *v81; // [sp+54h] [bp-28h] BYREF
  float *v82; // [sp+58h] [bp-24h]
  void *src; // [sp+5Ch] [bp-20h] BYREF
  int v84; // [sp+60h] [bp-1Ch]
  void *v85; // [sp+68h] [bp-14h] BYREF
  float v86; // [sp+6Ch] [bp-10h]
  int v87; // [sp+70h] [bp-Ch]
  int v88; // [sp+74h] [bp-8h]

  if ( *(_BYTE *)(a1 + 869) )
  {
    v62 = *(_DWORD *)(a1 + 152);
    v63 = *(_DWORD *)(a1 + 160);
    v64 = (ScreenRenderer *)(a1 + 4);
    v65 = *((_DWORD *)v64 + 174);
    v66 = *(_DWORD *)(a1 + 148);
    v67 = v65 + v63 + v62;
    v68 = *(_DWORD *)(a1 + 696);
    v69 = *(_DWORD *)(a1 + 156) + v66 + v68 + 1;
    *(float *)&v85 = 0.2;
    v88 = 1065353216;
    v86 = 0.2;
    v87 = 1045220558;
    ScreenRenderer::fill(v64, (float)(v66 - v68 - 1), (float)(v62 - v65), (float)v69, (float)v67, (const Color *)&v85);
  }
  (*(void (__fastcall **)(void **))(**(_DWORD **)(a1 + 688) + 16))(&src);
  v8 = *(float *)(a1 + 140);
  v9 = 0;
  v10 = 0;
  EnableScissorTest::EnableScissorTest(
    (EnableScissorTest *)v76,
    (int)(float)((float)*(int *)(a1 + 148) * v8),
    *(_DWORD *)(*(_DWORD *)(a1 + 692) + 288) - (int)(float)((float)(*(_DWORD *)(a1 + 160) + *(_DWORD *)(a1 + 152)) * v8),
    (int)(float)((float)*(int *)(a1 + 156) * v8),
    (int)(float)((float)*(int *)(a1 + 160) * v8));
  Tessellator::begin((Tessellator *)Tessellator::instance, 0);
  Tessellator::voidBeginAndEndCalls((int)Tessellator::instance, 1);
  Tessellator::color((Tessellator *)Tessellator::instance, (const Color *)&Color::WHITE);
  v11 = *a2;
  if ( -1431655765 * ((*((_DWORD *)a2 + 1) - *(_DWORD *)a2) >> 3) )
  {
    do
    {
      ScreenRenderer::blit(
        (ScreenRenderer *)(a1 + 4),
        *(float *)(LODWORD(v11) + v9 + 12),
        *(float *)(LODWORD(v11) + v9 + 16),
        200,
        46,
        (float)*(int *)(a1 + 188),
        (float)*(int *)(a1 + 192),
        16,
        16);
      if ( MinecraftClient::useController(*(MinecraftClient **)(a1 + 692))
        && *(_DWORD *)(LODWORD(v11) + v9) == *(_DWORD *)(a1 + 536)
        && ScrollingPane::shouldRenderSelected((ScrollingPane *)a1) )
      {
        Touch::InventoryPane::drawRectangleOnSelectedItem(a1, LODWORD(v11) + v9);
      }
      if ( MinecraftClient::useController(*(MinecraftClient **)(a1 + 692)) )
      {
        v12 = *(_DWORD *)(a1 + 120);
        if ( *(_DWORD *)(a1 + 536) >= v12 )
          ScrollingPane::setSelected((ScrollingPane *)a1, v12 - 1, 1);
      }
      v11 = *a2;
      ++v10;
      v9 += 24;
    }
    while ( v10 < -1431655765 * ((*((_DWORD *)a2 + 1) - *(_DWORD *)a2) >> 3) );
  }
  v13 = *(_DWORD *)(*(_DWORD *)(a1 + 692) + 308);
  sub_3AC20C(&v85, "gui/gui.png", &v80);
  Textures::bindTexture(v13, (const void **)&v85, 0, 1);
  v14 = (char *)v85 - 12;
  if ( (char *)v85 - 12 != (char *)&dword_FAFC38 )
  {
    v70 = (unsigned int *)((char *)v85 - 4);
    __dmb(0xFu);
    do
      v71 = __ldrex(v70);
    while ( __strex(v71 - 1, v70) );
    __dmb(0xFu);
    if ( v71 <= 0 )
      operator delete(v14);
  }
  Tessellator::voidBeginAndEndCalls((int)Tessellator::instance, 0);
  Tessellator::draw((int)Tessellator::instance, (const MaterialPtr *)(a1 + 40));
  v15 = *a2;
  v16 = *((_DWORD *)a2 + 1);
  v78 = 0;
  if ( -1431655765 * ((v16 - LODWORD(v15)) >> 3) )
  {
    v17 = 0;
    do
    {
      v18 = *(_DWORD *)(LODWORD(v15) + 24 * v17);
      v19 = LODWORD(v15) + 24 * v17;
      if ( *((_DWORD *)src + v18) )
      {
        v20 = Gui::floorAlignToScreenPixel(
                COERCE_GUI_((float)(*(float *)(v19 + 12) + 4.0) + (float)*(int *)(a1 + 724)),
                v15);
        v22 = Gui::floorAlignToScreenPixel(
                COERCE_GUI_((float)(*(float *)(v19 + 16) + 4.0) + (float)*(int *)(a1 + 724)),
                v21);
        if ( *(_DWORD *)(a1 + 708) == v18
          && *(float *)(a1 + 712) >= 0.0
          && ScrollingPane::shouldRenderSelected((ScrollingPane *)a1) )
        {
          v78 = v19;
          v79 = v20;
          v80 = v22;
          v15 = *a2;
          v16 = *((_DWORD *)a2 + 1);
        }
        else
        {
          v15 = *a2;
          v16 = *((_DWORD *)a2 + 1);
        }
      }
      ++v17;
    }
    while ( v17 < -1431655765 * ((v16 - LODWORD(v15)) >> 3) );
  }
  MatrixStack::push((MatrixStack *)&v81, (int)&MatrixStack::World);
  *(float *)&v85 = -a4;
  v87 = 0;
  v86 = -a5;
  Matrix::translate(v82, (float *)&v85);
  v23 = *(_DWORD *)(*(_DWORD *)(a1 + 692) + 308);
  sub_3AC20C(&v85, "terrain-atlas.tga", v77);
  Textures::bindTexture(v23, (const void **)&v85, 0, 1);
  v24 = (char *)v85 - 12;
  if ( (char *)v85 - 12 != (char *)&dword_FAFC38 )
  {
    v74 = (unsigned int *)((char *)v85 - 4);
    __dmb(0xFu);
    do
      v75 = __ldrex(v74);
    while ( __strex(v75 - 1, v74) );
    __dmb(0xFu);
    if ( v75 <= 0 )
      operator delete(v24);
  }
  Mesh::render((Mesh *)(a1 + 732), (const MaterialPtr *)(a1 + 872), 0, 0);
  Mesh::render((Mesh *)(a1 + 772), (const MaterialPtr *)(a1 + 872), 0, 0);
  v25 = *(_DWORD *)(*(_DWORD *)(a1 + 692) + 308);
  sub_3AC20C(&v85, "items-opaque.png", v77);
  Textures::bindTexture(v25, (const void **)&v85, 0, 1);
  v26 = (char *)v85 - 12;
  if ( (char *)v85 - 12 != (char *)&dword_FAFC38 )
  {
    v72 = (unsigned int *)((char *)v85 - 4);
    __dmb(0xFu);
    do
      v73 = __ldrex(v72);
    while ( __strex(v73 - 1, v72) );
    __dmb(0xFu);
    if ( v73 <= 0 )
      operator delete(v26);
  }
  Mesh::render((Mesh *)(a1 + 812), (const MaterialPtr *)(a1 + 872), 0, 0);
  v28 = src;
  *(float *)&v85 = 0.0;
  v86 = 0.0;
  v87 = 0;
  v29 = (v84 - (int)src) >> 2;
  if ( v29 )
  {
    if ( v29 >= 0x40000000 )
      sub_3AC550(v27);
    v31 = 4 * v29;
    v49 = COERCE_FLOAT(operator new(4 * v29));
    v28 = src;
    v29 = (v84 - (int)src) >> 2;
    v30 = 4 * v29;
    v32 = v49;
  }
  else
  {
    v30 = 0;
    v31 = 0;
    v32 = 0.0;
  }
  *(float *)&v85 = v32;
  v87 = LODWORD(v32) + v31;
  v86 = v32;
  if ( v29 )
    memmove((void *)LODWORD(v32), v28, v30);
  LODWORD(v86) = LODWORD(v32) + v30;
  Touch::InventoryPane::renderSelectedItem(a1, (int)a2, &v85, (Tessellator *)Tessellator::instance, &v78, &v79, &v80);
  if ( *(float *)&v85 != 0.0 )
    operator delete(v85);
  MatrixStack::Ref::~Ref(&v81);
  if ( v78 )
  {
    *(float *)&v85 = 0.37647;
    v33 = 1.0;
    v86 = 0.37647;
    v87 = 1052819650;
    v88 = 1065353216;
    v34 = v80 - 5.0;
    v35 = (float)(v80 - 5.0) + 2.0;
    ScreenRenderer::fill((ScreenRenderer *)(a1 + 4), v79, v80 - 5.0, v79 + 16.0, v35, (const Color *)&v85);
    v37 = *(float *)(a1 + 712);
    v38 = *(char **)(a1 + 704);
    v39 = v38 == (_BYTE *)&dword_0 + 1;
    v88 = 1065353216;
    if ( v38 == (_BYTE *)&dword_0 + 1 )
      *(float *)&v36 = 0.0;
    else
      v38 = (_BYTE *)(&stru_8E88 + 7);
    if ( !v39 )
    {
      HIWORD(v38) = 16014;
      v36 = 34439;
      v33 = 0.39608;
    }
    v86 = v33;
    if ( v39 )
      v38 = (char *)v36;
    v85 = v38;
    if ( !v39 )
      HIWORD(v36) = 16006;
    v87 = v36;
    ScreenRenderer::fill((ScreenRenderer *)(a1 + 4), v79, v34, v79 + (float)(v37 * 16.0), v35, (const Color *)&v85);
  }
  if ( !Minecraft::isCreativeMode(*(Minecraft **)(a1 + 692)) )
  {
    v51 = 0;
    v52 = Gui::InvGuiScale + Gui::InvGuiScale;
    v53 = Gui::GuiScale * 0.5;
    MatrixStack::push((MatrixStack *)&v81, (int)&MatrixStack::World);
    *(float *)&v85 = v52;
    v86 = v52;
    v87 = 1065353216;
    Matrix::scale(v82, (float *)&v85);
    v54 = *a2;
    v55 = a2[1];
    if ( -1431655765 * ((LODWORD(v55) - *(_DWORD *)a2) >> 3) )
    {
      do
      {
        v56 = LODWORD(v54) + 24 * v51;
        v57 = (const ItemInstance *)*((_DWORD *)src + *(_DWORD *)v56);
        if ( v57 )
        {
          v58 = Gui::floorAlignToScreenPixel(
                  COERCE_GUI_((float)((float)(*(float *)(v56 + 12) + 3.0) + (float)*(int *)(a1 + 724)) * v53),
                  v55);
          v60 = Gui::floorAlignToScreenPixel(
                  COERCE_GUI_((float)((float)(*(float *)(v56 + 16) + 3.0) + (float)*(int *)(a1 + 724)) * v53),
                  v59);
          Gui = (Gui *)MinecraftClient::getGui(*(MinecraftClient **)(a1 + 692));
          Gui::renderSlotText(Gui, v57, v58, v60, 1, 1, *(_BYTE *)(a1 + 888));
          v54 = *a2;
          v55 = a2[1];
        }
        ++v51;
      }
      while ( v51 < -1431655765 * ((LODWORD(v55) - LODWORD(v54)) >> 3) );
    }
    MatrixStack::Ref::~Ref(&v81);
  }
  if ( *(_BYTE *)(a1 + 728) )
  {
    v40 = *a2;
    v41 = *((_DWORD *)a2 + 1);
    if ( -1431655765 * ((v41 - *(_DWORD *)a2) >> 3) )
    {
      v42 = 0;
      v43 = 0;
      do
      {
        v44 = *(_DWORD *)(LODWORD(v40) + v42);
        v45 = LODWORD(v40) + v42;
        v46 = (ItemInstance *)*((_DWORD *)src + v44);
        if ( v46 )
        {
          if ( !ItemInstance::isNull(*((ItemInstance **)src + v44)) )
          {
            if ( *((_DWORD *)v46 + 1) )
            {
              isDamaged = ItemInstance::isDamaged(v46);
              if ( isDamaged )
              {
                v48 = (ItemRenderer *)ItemRenderer::singleton((ItemRenderer *)isDamaged);
                ItemRenderer::renderGuiItemDecorations(v48, v46, *(float *)(v45 + 12) + 5.0, *(float *)(v45 + 16) + 5.0);
              }
            }
          }
          v40 = *a2;
          v41 = *((_DWORD *)a2 + 1);
        }
        ++v43;
        v42 += 24;
      }
      while ( v43 < -1431655765 * ((v41 - LODWORD(v40)) >> 3) );
    }
  }
  EnableScissorTest::~EnableScissorTest((EnableScissorTest *)v76);
  if ( *(_BYTE *)(a1 + 868) )
  {
    v50 = *(_DWORD *)(a1 + 152);
    *(float *)&v85 = 0.0;
    v86 = 0.0;
    v87 = 0;
    v88 = 1058642330;
    ScreenRenderer::fillGradient(
      (ScreenRenderer *)(a1 + 4),
      *(_DWORD *)(a1 + 852) - *(_DWORD *)(a1 + 696),
      v50,
      *(_DWORD *)(a1 + 696) + *(_DWORD *)(a1 + 860),
      v50 + 20,
      (const Color *)&v85,
      (const Color *)&Color::NIL);
    ScreenRenderer::fillGradient(
      (ScreenRenderer *)(a1 + 4),
      *(_DWORD *)(a1 + 852) - *(_DWORD *)(a1 + 696),
      *(_DWORD *)(a1 + 152) + *(_DWORD *)(a1 + 160) - 20,
      *(_DWORD *)(a1 + 696) + *(_DWORD *)(a1 + 860),
      *(_DWORD *)(a1 + 152) + *(_DWORD *)(a1 + 160),
      (const Color *)&Color::NIL,
      (const Color *)&v85);
  }
  Touch::InventoryPane::drawScrollBar((_DWORD *)a1, (float *)(a1 + 568));
  Touch::InventoryPane::drawScrollBar((_DWORD *)a1, (float *)(a1 + 544));
  if ( src )
    operator delete(src);
}


// ===== _ZN5Touch13InventoryPane24buildInventoryItemsChunkERSt6vectorIPK12ItemInstanceSaIS4_EE19ItemRenderChunkType @ 0x2bd8e4 =====
int __fastcall Touch::InventoryPane::buildInventoryItemsChunk(int result, int *a2, int a3)
{
  int v4; // r3
  int v6; // r1
  int v7; // r5
  unsigned int v8; // r4
  int v9; // r0
  float v10; // r1
  int v11; // r2
  ItemInstance *v12; // r6
  float v13; // s17
  float v14; // r7
  float v15; // r1
  float v16; // r10
  ItemRenderer *v17; // r0

  v4 = *a2;
  v6 = a2[1];
  v7 = result;
  if ( (unsigned int)(v6 - v4) >> 2 )
  {
    v8 = 0;
    do
    {
      v12 = *(ItemInstance **)(v4 + 4 * v8);
      result = v8;
      if ( v12 )
      {
        v13 = (float)(v8 / *(_DWORD *)(v7 + 112)) * (float)*(int *)(v7 + 192);
        v14 = Gui::floorAlignToScreenPixel(
                COERCE_GUI_(
                  (float)((float)((float)*(int *)(v7 + 724) + (float)*(int *)(v7 + 668)) + 4.0)
                + (float)((float)(v8 % *(_DWORD *)(v7 + 112)) * (float)*(int *)(v7 + 188))),
                COERCE_FLOAT(v8 % *(_DWORD *)(v7 + 112)));
        v16 = Gui::floorAlignToScreenPixel(
                COERCE_GUI_((float)((float)((float)*(int *)(v7 + 724) + (float)*(int *)(v7 + 672)) + 4.0) + v13),
                v15);
        v17 = (ItemRenderer *)(*(int (__fastcall **)(_DWORD, unsigned int))(**(_DWORD **)(v7 + 688) + 12))(
                                *(_DWORD *)(v7 + 688),
                                v8);
        if ( v17 && *(_BYTE *)v12 )
        {
          v9 = ItemRenderer::singleton(v17);
          v10 = 1.0;
          v11 = *(_DWORD *)(*(_DWORD *)(v7 + 692) + 308);
        }
        else
        {
          v9 = ItemRenderer::singleton(v17);
          v10 = 0.25;
          v11 = *(_DWORD *)(*(_DWORD *)(v7 + 692) + 308);
        }
        result = ItemRenderer::renderGuiItemInChunk(v9, a3, v11, v12, v14, v16, v10, 1065353216, 1.0);
        v4 = *a2;
        v6 = a2[1];
      }
      ++v8;
    }
    while ( v8 < (v6 - v4) >> 2 );
  }
  return result;
}


// ===== _ZN5Touch13InventoryPane12refreshItemsEv @ 0x2bda00 =====
void __fastcall Touch::InventoryPane::refreshItems(Touch::InventoryPane *this)
{
  void *v2[3]; // [sp+4h] [bp+0h] BYREF
  _BYTE v3[44]; // [sp+10h] [bp+Ch] BYREF

  (*(void (__fastcall **)(void **))(**((_DWORD **)this + 172) + 16))(v2);
  ScrollingPane::setNumItems(this, ((char *)v2[1] - (char *)v2[0]) >> 2);
  Tessellator::begin((Tessellator *)Tessellator::instance, 0);
  Tessellator::voidBeginAndEndCalls((int)Tessellator::instance, 1);
  Touch::InventoryPane::buildInventoryItemsChunk((int)this, (int *)v2, 0);
  Tessellator::voidBeginAndEndCalls((int)Tessellator::instance, 0);
  Tessellator::end((Tessellator *)v3, Tessellator::instance, 0, 0);
  Mesh::operator=((Touch::InventoryPane *)((char *)this + 732), (Mesh *)v3);
  Mesh::~Mesh((Mesh *)v3);
  Tessellator::begin((Tessellator *)Tessellator::instance, 0);
  Tessellator::voidBeginAndEndCalls((int)Tessellator::instance, 1);
  Touch::InventoryPane::buildInventoryItemsChunk((int)this, (int *)v2, 1);
  Tessellator::voidBeginAndEndCalls((int)Tessellator::instance, 0);
  Tessellator::end((Tessellator *)v3, Tessellator::instance, 0, 0);
  Mesh::operator=((Touch::InventoryPane *)((char *)this + 772), (Mesh *)v3);
  Mesh::~Mesh((Mesh *)v3);
  Tessellator::begin((Tessellator *)Tessellator::instance, 0);
  Tessellator::voidBeginAndEndCalls((int)Tessellator::instance, 1);
  Touch::InventoryPane::buildInventoryItemsChunk((int)this, (int *)v2, 2);
  Tessellator::voidBeginAndEndCalls((int)Tessellator::instance, 0);
  Tessellator::end((Tessellator *)v3, Tessellator::instance, 0, 0);
  Mesh::operator=((Touch::InventoryPane *)((char *)this + 812), (Mesh *)v3);
  Mesh::~Mesh((Mesh *)v3);
  if ( v2[0] )
    operator delete(v2[0]);
}


// ===== DATA _ZN5Touch15StartMenuScreen13currentSplashE_ptr @ 0x4826c4 =====
// hex: 049df500304b4300504b430090fdfa008cfbf90088fbf900704b430050564300
// ===== DATA _ZN5Touch15StartMenuScreen13currentSplashE @ 0xf59d04 =====
// hex: ffffffffe8e13d0004e23d001ce23d0034e23d0048e23d0060e23d007ce23d00
