// ===== _ZN11InBedScreen16renderGameBehindEv @ 0x20dd34 =====
int __fastcall InBedScreen::renderGameBehind(InBedScreen *this)
{
  return 1;
}


// ===== _ZN11InBedScreen14setupPositionsEv @ 0x20dd38 =====
_DWORD *__fastcall InBedScreen::setupPositions(_DWORD *this)
{
  int v1; // r4
  _DWORD *v2; // r3
  int v3; // s11

  v1 = *(this + 17);
  v2 = (_DWORD *)*(this + 50);
  v2[17] = *(this + 16) / 2 - v2[19] / 2;
  v3 = (int)(float)((float)v1 * 0.15);
  v2[20] = v3;
  v2[18] = v1 - (int)((double)v3 * 1.5);
  return this;
}


// ===== _ZN11InBedScreenD2Ev @ 0x20ece4 =====
// Alternative name is '_ZN11InBedScreenD1Ev'
void __fastcall InBedScreen::~InBedScreen(Screen *this)
{
  int v2; // r0

  v2 = *((_DWORD *)this + 50);
  this->ext_data = (XExtData *)&off_4364F8;
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  Screen::~Screen(this);
}


// ===== _ZN11InBedScreenD0Ev @ 0x20ed14 =====
void __fastcall InBedScreen::~InBedScreen(Screen *this)
{
  InBedScreen::~InBedScreen(this);
  operator delete(this);
}


// ===== _ZN11InBedScreen15handleBackEventEb @ 0x210524 =====
int __fastcall InBedScreen::handleBackEvent(InBedScreen *this, int a2)
{
  int v2; // r0

  if ( !a2 )
  {
    v2 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 176))(*((_DWORD *)this + 19));
    (*(void (__fastcall **)(int, int, int))(*(_DWORD *)v2 + 768))(v2, 1, 1);
  }
  return 1;
}


// ===== _ZN11InBedScreen13buttonClickedEP6Button @ 0x210544 =====
Button **__fastcall InBedScreen::buttonClicked(Button **this, Button *a2)
{
  if ( *(this + 50) == a2 )
    return (Button **)(*((int (__fastcall **)(Button **, _DWORD))*this + 10))(this, 0);
  return this;
}


// ===== _ZN11InBedScreen6renderEiif @ 0x215bc0 =====
int __fastcall InBedScreen::render(Screen *this, int a2, int a3, float a4)
{
  int LineLength; // r0
  int v9; // r7
  int v10; // r11
  void *v11; // r0
  void *v12; // r0
  unsigned int *v14; // r3
  int v15; // r2
  unsigned int *v16; // r3
  int v17; // r2
  int v18; // [sp+Ch] [bp-1Ch]
  int v19; // [sp+10h] [bp-18h]
  int v20; // [sp+14h] [bp-14h]
  _BYTE v21[4]; // [sp+1Ch] [bp-Ch] BYREF
  _BYTE v22[4]; // [sp+20h] [bp-8h] BYREF
  int v23; // [sp+28h] [bp+0h] BYREF
  _DWORD v24[2]; // [sp+2Ch] [bp+4h] BYREF

  ((void (__fastcall *)(Screen *, _DWORD))this->ext_data[3].next)(this, 0);
  v18 = *((_DWORD *)this + 38);
  v20 = this->min_maps / 2;
  v19 = *((_DWORD *)this + 37);
  sub_3AC20C(&v23, "Select", v21);
  LineLength = Font::getLineLength(v18, &v23);
  v9 = (int)((double)this->backing_store * 0.95);
  v10 = LineLength;
  sub_3AC20C(v24, "Select", v22);
  ControllerButtonRenderer::renderControllerButtons(v19, v20 - v10 + 10, v9, 0, v24);
  v11 = (void *)(v24[0] - 12);
  if ( (int *)(v24[0] - 12) != &dword_FAFC38 )
  {
    v14 = (unsigned int *)(v24[0] - 4);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 <= 0 )
      operator delete(v11);
  }
  v12 = (void *)(v23 - 12);
  if ( (int *)(v23 - 12) != &dword_FAFC38 )
  {
    v16 = (unsigned int *)(v23 - 4);
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 <= 0 )
      operator delete(v12);
  }
  return Screen::render(this, a2, a3, a4);
}


// ===== _ZN11InBedScreenC1Ev @ 0x22fecc =====
// Alternative name is '_ZN11InBedScreenC2Ev'
void __fastcall InBedScreen::InBedScreen(InBedScreen *this)
{
  Screen::Screen((Screen *)this);
  *((_DWORD *)this + 50) = 0;
  *((_DWORD *)this + 51) = 30;
  *(_DWORD *)this = &off_4364F8;
}


// ===== _ZN11InBedScreen4initEv @ 0x23dc5c =====
void __fastcall InBedScreen::init(InBedScreen *this)
{
  Touch::TButton *v2; // r6
  int v3; // r2
  void *v4; // r0
  _DWORD *v5; // r3
  _DWORD *v6; // r3
  unsigned int *v7; // r2
  int v8; // r3
  _BYTE v9[4]; // [sp+Ch] [bp-10h] BYREF
  _DWORD v10[2]; // [sp+14h] [bp-8h] BYREF

  sub_3AC20C(v10, "multiplayer.stopSleeping", v9);
  v2 = (Touch::TButton *)operator new(0xB0u);
  Touch::TButton::TButton(v2, 1, v10, *((MinecraftClient **)this + 19), 0, 0x7FFFFFFF);
  v3 = v10[0];
  *((_DWORD *)this + 50) = v2;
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
  v5 = (_DWORD *)*((_DWORD *)this + 21);
  if ( v5 == *((_DWORD **)this + 22) )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button * const&>((void **)this + 20, (int *)this + 50);
  }
  else
  {
    if ( v5 )
    {
      *v5 = *((_DWORD *)this + 50);
      v5 = (_DWORD *)*((_DWORD *)this + 21);
    }
    *((_DWORD *)this + 21) = v5 + 1;
  }
  v6 = (_DWORD *)*((_DWORD *)this + 27);
  if ( v6 == *((_DWORD **)this + 28) )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button * const&>((void **)this + 26, (int *)this + 50);
  }
  else
  {
    if ( v6 )
    {
      *v6 = *((_DWORD *)this + 50);
      v6 = (_DWORD *)*((_DWORD *)this + 27);
    }
    *((_DWORD *)this + 27) = v6 + 1;
  }
}


// ===== DATA _ZTV11InBedScreen @ 0x4364f0 =====
// hex: 0000000000000000e5ec200015ed2000c15b21005ddc230039dd2000b1002e00
// ===== DATA _ZTV11InBedScreen_ptr @ 0x4825f4 =====
// hex: f0644300e84e4300d85e4300e8654300b047430010484300b0484300f0f8f900
