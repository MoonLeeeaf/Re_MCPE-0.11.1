// ===== _ZN23SimpleChooseLevelScreen14setupPositionsEv @ 0x20da48 =====
int __fastcall SimpleChooseLevelScreen::setupPositions(SimpleChooseLevelScreen *this)
{
  int v1; // r1
  int v2; // r12
  _DWORD *v3; // r4
  _DWORD *v4; // r3
  _DWORD *v5; // r2
  int v6; // r8
  int v7; // r0
  int v8; // r6
  int v9; // r7
  int v10; // r1
  int result; // r0

  v1 = *((_DWORD *)this + 17);
  v2 = *((_DWORD *)this + 16);
  v3 = (_DWORD *)*((_DWORD *)this + 53);
  v4 = (_DWORD *)*((_DWORD *)this + 55);
  v5 = (_DWORD *)*((_DWORD *)this + 54);
  v6 = v1 - 40;
  v4[19] = 120;
  v5[19] = 120;
  v3[19] = 120;
  v7 = v5[19];
  v8 = v4[19];
  v3[18] = v1 / 3 - 40;
  v9 = 2 * v1 / 3 - 40;
  v3[17] = (v2 - 120) / 2;
  v10 = (v2 - v7) / 2;
  v5[18] = v9;
  v5[17] = v10;
  result = v7 + v10 - v8;
  v4[18] = v6;
  v4[17] = result;
  return result;
}


// ===== _ZN23SimpleChooseLevelScreen15handleBackEventEb @ 0x210af4 =====
int __fastcall SimpleChooseLevelScreen::handleBackEvent(SimpleChooseLevelScreen *this, int a2)
{
  if ( !a2 )
    ScreenChooser::setScreen(*(_DWORD *)(*((_DWORD *)this + 19) + 252), 1);
  return 1;
}


// ===== _ZN23SimpleChooseLevelScreen6renderEiif @ 0x215ed4 =====
int __fastcall SimpleChooseLevelScreen::render(Screen *this, int a2, int a3, float a4)
{
  struct _XDisplay **p_display; // r5
  int v8; // r3
  void *v9; // r0
  int v10; // r8
  void *v11; // r0
  unsigned int *v13; // r3
  int v14; // r2
  unsigned int *v15; // r3
  int v16; // r2
  int v17; // [sp+8h] [bp-18h]
  _BYTE v19[4]; // [sp+14h] [bp-Ch] BYREF
  int v20; // [sp+1Ch] [bp-4h] BYREF
  _DWORD v21[5]; // [sp+20h] [bp+0h] BYREF

  p_display = &this->display;
  this->ext_data[3].free_private((struct _XExtData *)this);
  v8 = *(_DWORD *)(this->root_input_mask + 312);
  v21[0] = 1061997774;
  v21[1] = 1061997774;
  v21[2] = 1061997774;
  v17 = v8;
  v21[3] = 1.0;
  sub_3AC20C(&v20, "Mobs, health and gather resources", v19);
  ScreenRenderer::drawCenteredString(
    (int)p_display,
    v17,
    (int)&v20,
    this->min_maps / 2,
    *(_DWORD *)(*((_DWORD *)this + 54) + 80) + *(_DWORD *)(*((_DWORD *)this + 54) + 72) + 4,
    (int)v21);
  v9 = (void *)(v20 - 12);
  if ( (int *)(v20 - 12) != &dword_FAFC38 )
  {
    v13 = (unsigned int *)(v20 - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v9);
  }
  v10 = *(_DWORD *)(this->root_input_mask + 312);
  sub_3AC20C(&v20, "Unlimited resources and flying", v19);
  ScreenRenderer::drawCenteredString(
    (int)p_display,
    v10,
    (int)&v20,
    this->min_maps / 2,
    *(_DWORD *)(*((_DWORD *)this + 53) + 80) + *(_DWORD *)(*((_DWORD *)this + 53) + 72) + 4,
    (int)v21);
  v11 = (void *)(v20 - 12);
  if ( (int *)(v20 - 12) != &dword_FAFC38 )
  {
    v15 = (unsigned int *)(v20 - 4);
    __dmb(0xFu);
    do
      v16 = __ldrex(v15);
    while ( __strex(v16 - 1, v15) );
    __dmb(0xFu);
    if ( v16 <= 0 )
      operator delete(v11);
  }
  return Screen::render(this, a2, a3, a4);
}


// ===== _ZN23SimpleChooseLevelScreenD2Ev @ 0x218ac8 =====
// Alternative name is '_ZN23SimpleChooseLevelScreenD1Ev'
void __fastcall SimpleChooseLevelScreen::~SimpleChooseLevelScreen(Screen *this)
{
  int v2; // r0
  int v3; // r0
  int v4; // r0
  int v5; // r3
  void *v6; // r0
  _DWORD *v7; // r6
  _DWORD *v8; // r7
  _DWORD *v9; // r4
  int v10; // r2
  void *v11; // r0
  int *v12; // r0
  void *v13; // r0
  unsigned int *v14; // r2
  int v15; // r1
  unsigned int *v16; // r2
  int v17; // r1
  unsigned int *v18; // r3
  int v19; // r2

  v2 = *((_DWORD *)this + 53);
  this->ext_data = (XExtData *)&off_434E40;
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  v3 = *((_DWORD *)this + 54);
  if ( v3 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 4))(v3);
  v4 = *((_DWORD *)this + 55);
  if ( v4 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 4))(v4);
  v5 = *((_DWORD *)this + 57);
  v6 = (void *)(v5 - 12);
  if ( (int *)(v5 - 12) != &dword_FAFC38 )
  {
    v18 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 - 1, v18) );
    __dmb(0xFu);
    if ( v19 <= 0 )
      operator delete(v6);
  }
  v7 = (_DWORD *)*((_DWORD *)this + 50);
  v8 = (_DWORD *)*((_DWORD *)this + 51);
  this->ext_data = (XExtData *)&off_434D90;
  if ( v7 == v8 )
  {
    v13 = v7;
  }
  else
  {
    v9 = v7;
    do
    {
      v10 = v9[1];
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
      v12 = (int *)(*v9 - 12);
      if ( v12 != &dword_FAFC38 )
      {
        v16 = (unsigned int *)(*v9 - 4);
        __dmb(0xFu);
        do
          v17 = __ldrex(v16);
        while ( __strex(v17 - 1, v16) );
        __dmb(0xFu);
        if ( v17 <= 0 )
          operator delete(v12);
      }
      v9 += 8;
    }
    while ( v8 != v9 );
    v13 = (void *)*((_DWORD *)this + 50);
  }
  if ( v13 )
    operator delete(v13);
  Screen::~Screen(this);
}


// ===== _ZN23SimpleChooseLevelScreenD0Ev @ 0x218bf0 =====
void __fastcall SimpleChooseLevelScreen::~SimpleChooseLevelScreen(Screen *this)
{
  SimpleChooseLevelScreen::~SimpleChooseLevelScreen(this);
  operator delete(this);
}


// ===== _ZN23SimpleChooseLevelScreenC2ERKSs @ 0x229fe0 =====
// Alternative name is '_ZN23SimpleChooseLevelScreenC1ERKSs'
int __fastcall SimpleChooseLevelScreen::SimpleChooseLevelScreen(int a1, int a2)
{
  Screen::Screen((Screen *)a1);
  *(_DWORD *)(a1 + 200) = 0;
  *(_DWORD *)(a1 + 204) = 0;
  *(_DWORD *)(a1 + 208) = 0;
  *(_DWORD *)(a1 + 212) = 0;
  *(_DWORD *)(a1 + 216) = 0;
  *(_DWORD *)a1 = &off_434E40;
  *(_DWORD *)(a1 + 220) = 0;
  *(_BYTE *)(a1 + 224) = 0;
  sub_3AB8DC(a1 + 228, a2);
  return a1;
}


// ===== _ZN23SimpleChooseLevelScreen4initEv @ 0x23dd20 =====
void __fastcall SimpleChooseLevelScreen::init(SimpleChooseLevelScreen *this)
{
  Touch::TButton *v2; // r6
  int v3; // r2
  void *v4; // r0
  Touch::TButton *v5; // r8
  int v6; // r3
  void *v7; // r0
  Touch::TButton *v8; // r7
  int v9; // r3
  void *v10; // r0
  _DWORD *v11; // r3
  _DWORD *v12; // r2
  _DWORD *v13; // r3
  _DWORD *v14; // r3
  _DWORD *v15; // r3
  _DWORD *v16; // r2
  _DWORD *v17; // r3
  _DWORD *v18; // r3
  unsigned int *v19; // r2
  int v20; // r3
  unsigned int *v21; // r3
  int v22; // r2
  unsigned int *v23; // r3
  int v24; // r2
  int v25; // [sp+Ch] [bp+0h] BYREF
  int v26; // [sp+14h] [bp+8h] BYREF

  sub_3AC20C(&v26, "Creative mode", &v25);
  v2 = (Touch::TButton *)operator new(0xB0u);
  Touch::TButton::TButton(v2, 1, &v26, 0, 0, 0x7FFFFFFF);
  v3 = v26;
  *((_DWORD *)this + 53) = v2;
  v4 = (void *)(v3 - 12);
  if ( (int *)(v3 - 12) != &dword_FAFC38 )
  {
    v19 = (unsigned int *)(v3 - 4);
    __dmb(0xFu);
    do
      v20 = __ldrex(v19);
    while ( __strex(v20 - 1, v19) );
    __dmb(0xFu);
    if ( v20 <= 0 )
      operator delete(v4);
  }
  sub_3AC20C(&v26, "Survival mode", &v25);
  v5 = (Touch::TButton *)operator new(0xB0u);
  Touch::TButton::TButton(v5, 2, &v26, 0, 0, 0x7FFFFFFF);
  v6 = v26;
  *((_DWORD *)this + 54) = v5;
  v7 = (void *)(v6 - 12);
  if ( (int *)(v6 - 12) != &dword_FAFC38 )
  {
    v23 = (unsigned int *)(v6 - 4);
    __dmb(0xFu);
    do
      v24 = __ldrex(v23);
    while ( __strex(v24 - 1, v23) );
    __dmb(0xFu);
    if ( v24 <= 0 )
      operator delete(v7);
  }
  sub_3AC20C(&v26, "Back", &v25);
  v8 = (Touch::TButton *)operator new(0xB0u);
  Touch::TButton::TButton(v8, 3, &v26, 0, 0, 0x7FFFFFFF);
  v9 = v26;
  *((_DWORD *)this + 55) = v8;
  v10 = (void *)(v9 - 12);
  if ( (int *)(v9 - 12) != &dword_FAFC38 )
  {
    v21 = (unsigned int *)(v9 - 4);
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 <= 0 )
      operator delete(v10);
  }
  Touch::TButton::init(*((Touch::TButton **)this + 53), *((MinecraftClient **)this + 19));
  Touch::TButton::init(*((Touch::TButton **)this + 54), *((MinecraftClient **)this + 19));
  Touch::TButton::init(*((Touch::TButton **)this + 55), *((MinecraftClient **)this + 19));
  v11 = (_DWORD *)*((_DWORD *)this + 21);
  v12 = (_DWORD *)*((_DWORD *)this + 22);
  if ( v11 == v12 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button * const&>((void **)this + 20, (int *)this + 53);
    v13 = (_DWORD *)*((_DWORD *)this + 21);
    v12 = (_DWORD *)*((_DWORD *)this + 22);
  }
  else
  {
    if ( v11 )
    {
      *v11 = *((_DWORD *)this + 53);
      v11 = (_DWORD *)*((_DWORD *)this + 21);
      v12 = (_DWORD *)*((_DWORD *)this + 22);
    }
    v13 = v11 + 1;
    *((_DWORD *)this + 21) = v13;
  }
  if ( v13 == v12 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button * const&>((void **)this + 20, (int *)this + 54);
    v14 = (_DWORD *)*((_DWORD *)this + 21);
    v12 = (_DWORD *)*((_DWORD *)this + 22);
  }
  else
  {
    if ( v13 )
    {
      *v13 = *((_DWORD *)this + 54);
      v13 = (_DWORD *)*((_DWORD *)this + 21);
      v12 = (_DWORD *)*((_DWORD *)this + 22);
    }
    v14 = v13 + 1;
    *((_DWORD *)this + 21) = v14;
  }
  if ( v14 == v12 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button * const&>((void **)this + 20, (int *)this + 55);
  }
  else
  {
    if ( v14 )
    {
      *v14 = *((_DWORD *)this + 55);
      v14 = (_DWORD *)*((_DWORD *)this + 21);
    }
    *((_DWORD *)this + 21) = v14 + 1;
  }
  v15 = (_DWORD *)*((_DWORD *)this + 27);
  v16 = (_DWORD *)*((_DWORD *)this + 28);
  if ( v15 == v16 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button * const&>((void **)this + 26, (int *)this + 53);
    v17 = (_DWORD *)*((_DWORD *)this + 27);
    v16 = (_DWORD *)*((_DWORD *)this + 28);
  }
  else
  {
    if ( v15 )
    {
      *v15 = *((_DWORD *)this + 53);
      v15 = (_DWORD *)*((_DWORD *)this + 27);
      v16 = (_DWORD *)*((_DWORD *)this + 28);
    }
    v17 = v15 + 1;
    *((_DWORD *)this + 27) = v17;
  }
  if ( v17 == v16 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button * const&>((void **)this + 26, (int *)this + 54);
    v18 = (_DWORD *)*((_DWORD *)this + 27);
    v16 = (_DWORD *)*((_DWORD *)this + 28);
  }
  else
  {
    if ( v17 )
    {
      *v17 = *((_DWORD *)this + 54);
      v17 = (_DWORD *)*((_DWORD *)this + 27);
      v16 = (_DWORD *)*((_DWORD *)this + 28);
    }
    v18 = v17 + 1;
    *((_DWORD *)this + 27) = v18;
  }
  if ( v18 == v16 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button * const&>((void **)this + 26, (int *)this + 55);
  }
  else
  {
    if ( v18 )
    {
      *v18 = *((_DWORD *)this + 55);
      v18 = (_DWORD *)*((_DWORD *)this + 27);
    }
    *((_DWORD *)this + 27) = v18 + 1;
  }
}


// ===== _ZN23SimpleChooseLevelScreen13buttonClickedEP6Button @ 0x23fa28 =====
void __fastcall SimpleChooseLevelScreen::buttonClicked(SimpleChooseLevelScreen *this, Button *a2)
{
  Screen **v3; // r6
  _BOOL4 v4; // r7
  Screen **EpochTimeS; // r0
  Screen **v6; // r10
  void *v7; // r0
  void *v8; // r0
  char *v9; // r3
  char *v10; // r0
  unsigned int *v11; // r3
  int v12; // r2
  unsigned int *v13; // r3
  int v14; // r2
  unsigned int *v15; // r3
  int v16; // r2
  Screen **v17; // [sp+0h] [bp-3Ch]
  Screen **v18; // [sp+4h] [bp-38h]
  Screen **v19; // [sp+8h] [bp-34h]
  Screen **v20; // [sp+Ch] [bp-30h]
  char *v21; // [sp+10h] [bp-2Ch] BYREF
  int v22; // [sp+14h] [bp-28h] BYREF
  int v23; // [sp+18h] [bp-24h] BYREF
  Screen **v24[8]; // [sp+1Ch] [bp-20h] BYREF

  if ( *((Button **)this + 55) == a2 )
  {
    ScreenChooser::setScreen(*(_DWORD *)(*((_DWORD *)this + 19) + 252), 1);
  }
  else
  {
    v3 = (Screen **)*((unsigned __int8 *)this + 224);
    if ( !*((_BYTE *)this + 224) )
    {
      v4 = a2 == *((Button **)this + 53);
      ChooseLevelScreen::getUniqueLevelName((const void **)&v21, (int)this, (int)this + 228);
      EpochTimeS = (Screen **)getEpochTimeS();
      v20 = (Screen **)*((_DWORD *)this + 19);
      v17 = (Screen **)TilePos::MIN;
      v18 = (Screen **)dword_FA265C;
      v19 = (Screen **)dword_FA2660;
      v6 = EpochTimeS;
      sub_3AB8DC(&v22, &v21);
      sub_3AB8DC(&v23, &v21);
      v24[1] = (Screen **)v4;
      v24[4] = v17;
      v24[0] = v6;
      v24[2] = v3;
      v24[5] = v18;
      v24[3] = (Screen **)(&dword_0 + 1);
      v24[6] = v19;
      MinecraftClient::startLocalServer(v20, (int)&v22, (int)&v23, v24);
      v7 = (void *)(v23 - 12);
      if ( (int *)(v23 - 12) != &dword_FAFC38 )
      {
        v13 = (unsigned int *)(v23 - 4);
        __dmb(0xFu);
        do
          v14 = __ldrex(v13);
        while ( __strex(v14 - 1, v13) );
        __dmb(0xFu);
        if ( v14 <= 0 )
          operator delete(v7);
      }
      v8 = (void *)(v22 - 12);
      if ( (int *)(v22 - 12) != &dword_FAFC38 )
      {
        v15 = (unsigned int *)(v22 - 4);
        __dmb(0xFu);
        do
          v16 = __ldrex(v15);
        while ( __strex(v16 - 1, v15) );
        __dmb(0xFu);
        if ( v16 <= 0 )
          operator delete(v8);
      }
      v9 = v21;
      *((_BYTE *)this + 224) = 1;
      v10 = v9 - 12;
      if ( v9 - 12 != (char *)&dword_FAFC38 )
      {
        v11 = (unsigned int *)(v9 - 4);
        __dmb(0xFu);
        do
          v12 = __ldrex(v11);
        while ( __strex(v12 - 1, v11) );
        __dmb(0xFu);
        if ( v12 <= 0 )
          operator delete(v10);
      }
    }
  }
}


// ===== DATA _ZTV23SimpleChooseLevelScreen @ 0x434e38 =====
// hex: 0000000000000000c98a2100f18b2100d55e210021dd230049da2000b1002e00
// ===== DATA _ZTV23SimpleChooseLevelScreen_ptr @ 0x48269c =====
// hex: 384e4300306e4300d04a4300f04a4300904b430088674300c80bfa00c40bfa00
