// ===== _ZN19DisconnectionScreen14isInGameScreenEv @ 0x19623c =====
int __fastcall DisconnectionScreen::isInGameScreen(DisconnectionScreen *this)
{
  return 0;
}


// ===== _ZN19DisconnectionScreen15handleBackEventEb @ 0x198fd8 =====
int __fastcall DisconnectionScreen::handleBackEvent(DisconnectionScreen *this, int a2)
{
  if ( !a2 )
    (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 19) + 132))(*((_DWORD *)this + 19), 1);
  return 1;
}


// ===== _ZN19DisconnectionScreen13buttonClickedEP6Button @ 0x198fec =====
int __fastcall DisconnectionScreen::buttonClicked(int this, Button *a2)
{
  if ( *((_DWORD *)a2 + 40) == *(_DWORD *)(*(_DWORD *)(this + 204) + 160) )
    return (*(int (__fastcall **)(_DWORD, int))(**(_DWORD **)(this + 76) + 132))(*(_DWORD *)(this + 76), 1);
  return this;
}


// ===== _ZN19DisconnectionScreenD2Ev @ 0x19bc88 =====
// Alternative name is '_ZN19DisconnectionScreenD1Ev'
void __fastcall DisconnectionScreen::~DisconnectionScreen(Screen *this)
{
  int v2; // r0
  int v3; // r3
  void *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2

  v2 = *((_DWORD *)this + 51);
  this->ext_data = (XExtData *)&off_42C478;
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  v3 = *((_DWORD *)this + 50);
  v4 = (void *)(v3 - 12);
  if ( (int *)(v3 - 12) != &dword_FAFC38 )
  {
    v5 = (unsigned int *)(v3 - 4);
    __dmb(0xFu);
    do
      v6 = __ldrex(v5);
    while ( __strex(v6 - 1, v5) );
    __dmb(0xFu);
    if ( v6 <= 0 )
      operator delete(v4);
  }
  Screen::~Screen(this);
}


// ===== _ZN19DisconnectionScreenD0Ev @ 0x19bcf4 =====
void __fastcall DisconnectionScreen::~DisconnectionScreen(Screen *this)
{
  DisconnectionScreen::~DisconnectionScreen(this);
  operator delete(this);
}


// ===== _ZN19DisconnectionScreenC1ERKSs @ 0x1a5178 =====
// Alternative name is '_ZN19DisconnectionScreenC2ERKSs'
Screen *__fastcall DisconnectionScreen::DisconnectionScreen(Screen *a1, int a2)
{
  int *v4; // r4
  int *v5; // r5
  int v6; // r2
  int v7; // t1
  void *v8; // r0
  void *v9; // r0
  unsigned int *v11; // r2
  int v12; // r1
  void *v13; // [sp+4h] [bp-Ch] BYREF
  int *v14; // [sp+8h] [bp-8h]
  int v15; // [sp+Ch] [bp-4h]

  Screen::Screen(a1);
  v13 = 0;
  a1->ext_data = (XExtData *)&off_42C478;
  v14 = 0;
  v15 = 0;
  I18n::get(&a1[2].root_visual, a2, &v13);
  v4 = (int *)v13;
  v5 = v14;
  if ( v13 == v14 )
  {
    v9 = v13;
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
    v9 = v13;
  }
  if ( v9 )
    operator delete(v9);
  a1[2].default_gc = 0;
  return a1;
}


// ===== _ZN19DisconnectionScreen4initEv @ 0x1aef90 =====
int __fastcall DisconnectionScreen::init(DisconnectionScreen *this)
{
  Touch::TButton *v2; // r7
  int v3; // r3
  void *v4; // r0
  Touch::TButton *v5; // r0
  _DWORD *v6; // r3
  _DWORD *v7; // r2
  _DWORD *v8; // r3
  int v9; // r1
  int v11; // r2
  unsigned int *v12; // r3
  int v13; // r2
  _BYTE v14[4]; // [sp+Ch] [bp-10h] BYREF
  _DWORD v15[2]; // [sp+14h] [bp-8h] BYREF

  sub_3AC20C(v15, "gui.ok", v14);
  v2 = (Touch::TButton *)operator new(0xB0u);
  Touch::TButton::TButton(v2, 1, v15, 0, 0, 0x7FFFFFFF);
  v3 = v15[0];
  *((_DWORD *)this + 51) = v2;
  v4 = (void *)(v3 - 12);
  if ( (int *)(v3 - 12) == &dword_FAFC38 )
  {
    v5 = v2;
  }
  else
  {
    v12 = (unsigned int *)(v3 - 4);
    __dmb(0xFu);
    do
      v13 = __ldrex(v12);
    while ( __strex(v13 - 1, v12) );
    __dmb(0xFu);
    if ( v13 <= 0 )
      operator delete(v4);
    v5 = (Touch::TButton *)*((_DWORD *)this + 51);
  }
  Touch::TButton::init(v5, *((MinecraftClient **)this + 19));
  v6 = (_DWORD *)*((_DWORD *)this + 21);
  if ( v6 == *((_DWORD **)this + 22) )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button * const&>((void **)this + 20, (int *)this + 51);
  }
  else
  {
    if ( v6 )
    {
      *v6 = *((_DWORD *)this + 51);
      v6 = (_DWORD *)*((_DWORD *)this + 21);
    }
    *((_DWORD *)this + 21) = v6 + 1;
  }
  v7 = (_DWORD *)*((_DWORD *)this + 27);
  if ( v7 == *((_DWORD **)this + 28) )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button * const&>((void **)this + 26, (int *)this + 51);
    v8 = (_DWORD *)*((_DWORD *)this + 51);
  }
  else
  {
    v8 = (_DWORD *)*((_DWORD *)this + 51);
    if ( v7 )
    {
      *v7 = v8;
      v7 = (_DWORD *)*((_DWORD *)this + 27);
      v8 = (_DWORD *)*((_DWORD *)this + 51);
    }
    *((_DWORD *)this + 27) = v7 + 1;
  }
  v9 = *((_DWORD *)this + 16);
  v11 = *((_DWORD *)this + 17);
  v8[19] = 128;
  v8[17] = (v9 - 128) / 2;
  v8[18] = v11 / 2;
  return 128;
}


// ===== _ZN19DisconnectionScreen6renderEiif @ 0x1c0d70 =====
void __fastcall DisconnectionScreen::render(Screen *this, int a2, int a3, float a4)
{
  char *v8; // r7
  int LineLength; // r0
  int v10; // r10
  int v11; // r9
  int v12; // r11
  int v13; // r0
  int v14; // r4
  int v15; // r8
  void *v16; // r0
  void *v17; // r0
  unsigned int *v18; // r3
  int v19; // r2
  unsigned int *v20; // r3
  int v21; // r2
  _BYTE v22[4]; // [sp+14h] [bp-18h] BYREF
  _BYTE v23[4]; // [sp+18h] [bp-14h] BYREF
  int v24; // [sp+20h] [bp-Ch] BYREF
  _DWORD v25[2]; // [sp+24h] [bp-8h] BYREF

  v8 = (char *)this + 200;
  this->ext_data[3].free_private((struct _XExtData *)this);
  Screen::render(this, a2, a3, a4);
  LineLength = Font::getLineLength(*(_DWORD *)(this->root_input_mask + 312), v8);
  Font::drawShadow(
    *(_DWORD *)(this->root_input_mask + 312),
    v8,
    (float)((this->min_maps - LineLength) / 2),
    (float)(this->backing_store / 2 - 32),
    &Color::WHITE);
  v10 = *((_DWORD *)this + 38);
  v11 = *((_DWORD *)this + 37);
  v12 = this->min_maps / 2;
  sub_3AC20C(&v24, "Select", v22);
  v13 = Font::getLineLength(v10, &v24);
  v14 = (int)((double)this->backing_store * 0.825);
  v15 = v13;
  sub_3AC20C(v25, "Select", v23);
  ControllerButtonRenderer::renderControllerButtons(v11, v12 - v15 + 10, v14, 0, v25);
  v16 = (void *)(v25[0] - 12);
  if ( (int *)(v25[0] - 12) != &dword_FAFC38 )
  {
    v18 = (unsigned int *)(v25[0] - 4);
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 - 1, v18) );
    __dmb(0xFu);
    if ( v19 <= 0 )
      operator delete(v16);
  }
  v17 = (void *)(v24 - 12);
  if ( (int *)(v24 - 12) != &dword_FAFC38 )
  {
    v20 = (unsigned int *)(v24 - 4);
    __dmb(0xFu);
    do
      v21 = __ldrex(v20);
    while ( __strex(v21 - 1, v20) );
    __dmb(0xFu);
    if ( v21 <= 0 )
      operator delete(v17);
  }
}


// ===== DATA _ZTV19DisconnectionScreen @ 0x42c470 =====
// hex: 000000000000000089bc1900f5bc1900710d1c0091ef1a00c1b92d00b1002e00
// ===== DATA _ZTV19DisconnectionScreen_ptr @ 0x481d0c =====
// hex: 70c44200e8b14200a0b64200c0b6420058b542006dab1900f8a8420020c54200
