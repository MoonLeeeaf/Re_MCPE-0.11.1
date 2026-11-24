// ===== _ZN13ConfirmScreen14setupPositionsEv @ 0x2afb08 =====
int __fastcall ConfirmScreen::setupPositions(ConfirmScreen *this)
{
  int v1; // r5
  _DWORD *v2; // r3
  _DWORD *v3; // r2
  int v4; // r6
  int result; // r0

  v1 = *((_DWORD *)this + 17);
  v2 = (_DWORD *)*((_DWORD *)this + 56);
  v3 = (_DWORD *)*((_DWORD *)this + 57);
  v4 = *((_DWORD *)this + 16) / 2;
  v2[17] = v4 - 124;
  result = v1 / 6 + 72;
  v2[18] = result;
  v3[17] = v4 + 4;
  v3[19] = 120;
  v3[18] = result;
  v2[19] = 120;
  v3[20] = 24;
  v2[20] = 24;
  return result;
}


// ===== _ZN13ConfirmScreen13buttonClickedEP6Button @ 0x2afb4c =====
int __fastcall ConfirmScreen::buttonClicked(ConfirmScreen *this, Button *a2)
{
  return (*(int (__fastcall **)(ConfirmScreen *, bool))(*(_DWORD *)this + 164))(this, *((_DWORD *)a2 + 40) == 0);
}


// ===== _ZN13ConfirmScreen10postResultEb @ 0x2afb64 =====
int __fastcall ConfirmScreen::postResult(ConfirmScreen *this, bool a2)
{
  return (*(int (__fastcall **)(_DWORD, bool, _DWORD))(**((_DWORD **)this + 50) + 88))(
           *((_DWORD *)this + 50),
           a2,
           *((_DWORD *)this + 51));
}


// ===== _ZN13ConfirmScreen26controllerDirectionChangedEiN10Controller14StickDirectionE @ 0x2b1b84 =====
int __fastcall ConfirmScreen::controllerDirectionChanged(Screen *a1, int a2, int a3)
{
  if ( a2 == 1 )
  {
    if ( (unsigned int)(a3 - 1) <= 1 )
    {
      Screen::tabNext(a1);
    }
    else if ( (unsigned int)(a3 - 3) <= 1 )
    {
      Screen::tabPrev(a1);
    }
  }
  return ((int (__fastcall *)(Screen *))a1->ext_data[7].private_data)(a1);
}


// ===== _ZN13ConfirmScreen15handleBackEventEb @ 0x2b2d5c =====
int __fastcall ConfirmScreen::handleBackEvent(ConfirmScreen *this, int a2)
{
  if ( !a2 )
    (*(void (__fastcall **)(ConfirmScreen *))(*(_DWORD *)this + 164))(this);
  return 1;
}


// ===== _ZN13ConfirmScreenD2Ev @ 0x2b6bf8 =====
// Alternative name is '_ZN13ConfirmScreenD1Ev'
void __fastcall ConfirmScreen::~ConfirmScreen(Screen *this)
{
  int v2; // r0
  int v3; // r0
  int v4; // r3
  void *v5; // r0
  int v6; // r3
  void *v7; // r0
  int v8; // r3
  void *v9; // r0
  int v10; // r3
  void *v11; // r0
  unsigned int *v12; // r3
  int v13; // r2
  unsigned int *v14; // r3
  int v15; // r2
  unsigned int *v16; // r3
  int v17; // r2
  unsigned int *v18; // r3
  int v19; // r2

  v2 = *((_DWORD *)this + 56);
  this->ext_data = (XExtData *)&off_43E698;
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  v3 = *((_DWORD *)this + 57);
  if ( v3 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 4))(v3);
  v4 = *((_DWORD *)this + 55);
  v5 = (void *)(v4 - 12);
  if ( (int *)(v4 - 12) != &dword_FAFC38 )
  {
    v12 = (unsigned int *)(v4 - 4);
    __dmb(0xFu);
    do
      v13 = __ldrex(v12);
    while ( __strex(v13 - 1, v12) );
    __dmb(0xFu);
    if ( v13 <= 0 )
      operator delete(v5);
  }
  v6 = *((_DWORD *)this + 54);
  v7 = (void *)(v6 - 12);
  if ( (int *)(v6 - 12) != &dword_FAFC38 )
  {
    v18 = (unsigned int *)(v6 - 4);
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 - 1, v18) );
    __dmb(0xFu);
    if ( v19 <= 0 )
      operator delete(v7);
  }
  v8 = *((_DWORD *)this + 53);
  v9 = (void *)(v8 - 12);
  if ( (int *)(v8 - 12) != &dword_FAFC38 )
  {
    v16 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 <= 0 )
      operator delete(v9);
  }
  v10 = *((_DWORD *)this + 52);
  v11 = (void *)(v10 - 12);
  if ( (int *)(v10 - 12) != &dword_FAFC38 )
  {
    v14 = (unsigned int *)(v10 - 4);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 <= 0 )
      operator delete(v11);
  }
  Screen::~Screen(this);
}


// ===== _ZN13ConfirmScreenD0Ev @ 0x2b6d00 =====
void __fastcall ConfirmScreen::~ConfirmScreen(Screen *this)
{
  ConfirmScreen::~ConfirmScreen(this);
  operator delete(this);
}


// ===== _ZN13ConfirmScreen6renderEiif @ 0x2b6fe0 =====
int __fastcall ConfirmScreen::render(Screen *this, int a2, int a3, float a4)
{
  struct _XDisplay **p_display; // r11
  int LineLength; // r0
  int v10; // r7
  int v11; // r11
  void *v12; // r0
  void *v13; // r0
  unsigned int *v15; // r3
  int v16; // r2
  unsigned int *v17; // r3
  int v18; // r2
  _DWORD *v19; // [sp+14h] [bp-28h]
  Font *v20; // [sp+18h] [bp-24h]
  int v21; // [sp+1Ch] [bp-20h]
  _BYTE v22[4]; // [sp+24h] [bp-18h] BYREF
  _BYTE v23[4]; // [sp+28h] [bp-14h] BYREF
  int v24; // [sp+30h] [bp-Ch] BYREF
  _DWORD v25[2]; // [sp+34h] [bp-8h] BYREF

  p_display = &this->display;
  this->ext_data[3].free_private((struct _XExtData *)this);
  ScreenRenderer::drawCenteredString(
    (int)p_display,
    *((_DWORD *)this + 38),
    (int)this + 208,
    this->min_maps / 2,
    50,
    (int)&Color::WHITE);
  Font::drawWordWrap(
    *(_DWORD *)(this->root_input_mask + 312),
    (int *)this + 53,
    COERCE_INT((float)this->min_maps * 0.5),
    1116471296,
    (float)this->min_maps * 0.9,
    (Color *)&Color::WHITE,
    1,
    1);
  v20 = (Font *)*((_DWORD *)this + 38);
  v21 = this->min_maps / 2;
  v19 = (_DWORD *)*((_DWORD *)this + 37);
  sub_3AC20C(&v24, "Select", v22);
  LineLength = Font::getLineLength(v20, &v24);
  v10 = (int)((double)this->backing_store * 0.85);
  v11 = LineLength;
  sub_3AC20C(v25, "Select", v23);
  ControllerButtonRenderer::renderControllerButtons(v19, v21 - v11 + 10, v10, 0, (int)v25);
  v12 = (void *)(v25[0] - 12);
  if ( (int *)(v25[0] - 12) != &dword_FAFC38 )
  {
    v15 = (unsigned int *)(v25[0] - 4);
    __dmb(0xFu);
    do
      v16 = __ldrex(v15);
    while ( __strex(v16 - 1, v15) );
    __dmb(0xFu);
    if ( v16 <= 0 )
      operator delete(v12);
  }
  v13 = (void *)(v24 - 12);
  if ( (int *)(v24 - 12) != &dword_FAFC38 )
  {
    v17 = (unsigned int *)(v24 - 4);
    __dmb(0xFu);
    do
      v18 = __ldrex(v17);
    while ( __strex(v18 - 1, v17) );
    __dmb(0xFu);
    if ( v18 <= 0 )
      operator delete(v13);
  }
  return Screen::render(this, a2, a3, a4);
}


// ===== _ZN13ConfirmScreenC2EP6ScreenRKSsS3_i @ 0x2c17f4 =====
// Alternative name is '_ZN13ConfirmScreenC1EP6ScreenRKSsS3_i'
Screen *__fastcall ConfirmScreen::ConfirmScreen(Screen *a1, Visual *a2, int a3, int a4, struct _XGC *a5)
{
  _BYTE v10[4]; // [sp+4h] [bp-4h] BYREF

  Screen::Screen(a1);
  a1[2].default_gc = a5;
  a1[2].root_visual = a2;
  a1->ext_data = (XExtData *)&off_43E698;
  sub_3AB8DC(&a1[2].cmap, a3);
  sub_3AB8DC(&a1[2].white_pixel, a4);
  sub_3AC20C(&a1[2].black_pixel, "gui.ok", v10);
  sub_3AC20C(&a1[2].max_maps, "gui.cancel", v10);
  a1[2].min_maps = 0;
  a1[2].backing_store = 0;
  return a1;
}


// ===== _ZN13ConfirmScreenC2EP6ScreenRKSsS3_S3_S3_i @ 0x2c1870 =====
// Alternative name is '_ZN13ConfirmScreenC1EP6ScreenRKSsS3_S3_S3_i'
Screen *__fastcall ConfirmScreen::ConfirmScreen(
        Screen *a1,
        Visual *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        struct _XGC *a7)
{
  Screen::Screen(a1);
  a1[2].root_visual = a2;
  a1[2].default_gc = a7;
  a1->ext_data = (XExtData *)&off_43E698;
  sub_3AB8DC(&a1[2].cmap, a3);
  sub_3AB8DC(&a1[2].white_pixel, a4);
  sub_3AB8DC(&a1[2].black_pixel, a5);
  sub_3AB8DC(&a1[2].max_maps, a6);
  return a1;
}


// ===== _ZN13ConfirmScreen4initEv @ 0x2d2068 =====
void __fastcall ConfirmScreen::init(ConfirmScreen *this)
{
  Touch::TButton *v2; // r7
  MinecraftClient *v3; // r1
  Touch::TButton *v4; // r7
  _DWORD *v5; // r3
  _DWORD *v6; // r2
  _DWORD *v7; // r3
  _DWORD *v8; // r3
  _DWORD *v9; // r2
  _DWORD *v10; // r3

  v2 = (Touch::TButton *)operator new(0xB0u);
  Touch::TButton::TButton(v2, 0, 0, 0, (_DWORD *)this + 54, 0, 0x7FFFFFFF);
  v3 = (MinecraftClient *)*((_DWORD *)this + 19);
  *((_DWORD *)this + 56) = v2;
  Touch::TButton::init(v2, v3);
  v4 = (Touch::TButton *)operator new(0xB0u);
  Touch::TButton::TButton(v4, 1, 0, 0, (_DWORD *)this + 55, 0, 0x7FFFFFFF);
  *((_DWORD *)this + 57) = v4;
  Touch::TButton::init(v4, *((MinecraftClient **)this + 19));
  v5 = (_DWORD *)*((_DWORD *)this + 21);
  v6 = (_DWORD *)*((_DWORD *)this + 22);
  if ( v5 == v6 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button * const&>((void **)this + 20, (int *)this + 56);
    v7 = (_DWORD *)*((_DWORD *)this + 21);
    v6 = (_DWORD *)*((_DWORD *)this + 22);
  }
  else
  {
    if ( v5 )
    {
      *v5 = *((_DWORD *)this + 56);
      v5 = (_DWORD *)*((_DWORD *)this + 21);
      v6 = (_DWORD *)*((_DWORD *)this + 22);
    }
    v7 = v5 + 1;
    *((_DWORD *)this + 21) = v7;
  }
  if ( v7 == v6 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button * const&>((void **)this + 20, (int *)this + 57);
  }
  else
  {
    if ( v7 )
    {
      *v7 = *((_DWORD *)this + 57);
      v7 = (_DWORD *)*((_DWORD *)this + 21);
    }
    *((_DWORD *)this + 21) = v7 + 1;
  }
  v8 = (_DWORD *)*((_DWORD *)this + 27);
  v9 = (_DWORD *)*((_DWORD *)this + 28);
  if ( v8 == v9 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button * const&>((void **)this + 26, (int *)this + 56);
    v10 = (_DWORD *)*((_DWORD *)this + 27);
    v9 = (_DWORD *)*((_DWORD *)this + 28);
  }
  else
  {
    if ( v8 )
    {
      *v8 = *((_DWORD *)this + 56);
      v8 = (_DWORD *)*((_DWORD *)this + 27);
      v9 = (_DWORD *)*((_DWORD *)this + 28);
    }
    v10 = v8 + 1;
    *((_DWORD *)this + 27) = v10;
  }
  if ( v10 == v9 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button * const&>((void **)this + 26, (int *)this + 57);
  }
  else
  {
    if ( v10 )
    {
      *v10 = *((_DWORD *)this + 57);
      v10 = (_DWORD *)*((_DWORD *)this + 27);
    }
    *((_DWORD *)this + 27) = v10 + 1;
  }
}


// ===== DATA _ZTV13ConfirmScreen @ 0x43e690 =====
// hex: 0000000000000000f96b2b00016d2b00e16f2b0069202d0009fb2a00b1002e00
// ===== DATA _ZTV13ConfirmScreen_ptr @ 0x48336c =====
// hex: 90e64300e0fb4300f8014400b0d64300c8d9430008d14300ac36fa00b0e24300
