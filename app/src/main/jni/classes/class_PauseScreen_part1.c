// ===== _ZN11PauseScreen16renderGameBehindEv @ 0x286d5c =====
int __fastcall PauseScreen::renderGameBehind(PauseScreen *this)
{
  return 1;
}


// ===== _ZN11PauseScreen14setupPositionsEv @ 0x286d60 =====
_DWORD *__fastcall PauseScreen::setupPositions(_DWORD *this)
{
  int v1; // r8
  _DWORD *v2; // r3
  int v3; // kr08_4
  _DWORD *v4; // r6
  _DWORD *v5; // r5
  int v6; // r1
  _DWORD *v7; // r4
  int v8; // r2
  int v9; // r9
  int v10; // r8
  int v11; // r6
  int v12; // r11
  _DWORD *v13; // r1
  int v14; // r3

  v1 = *(this + 16);
  v2 = (_DWORD *)*(this + 54);
  v3 = *(this + 17);
  v4 = (_DWORD *)*(this + 56);
  v5 = (_DWORD *)*(this + 55);
  v6 = v1 / 20;
  v7 = (_DWORD *)*(this + 57);
  *(this + 51) = 0;
  v8 = 8 * (v1 / 20);
  v5[19] = v8;
  v2[19] = v8;
  v4[19] = v8;
  v9 = v2[19];
  v10 = v1 - 8 * v6 - v6;
  v2[17] = v6;
  v2[18] = 48;
  v4[17] = v6;
  v4[18] = 80;
  v11 = v7[19];
  v5[17] = v6;
  v12 = v2[17];
  v13 = (_DWORD *)*(this + 58);
  v5[18] = 112;
  v14 = v2[18];
  v7[17] = v12 + v9 / 2 - v11 / 2;
  v7[18] = v14 - 17;
  v13[17] = v10;
  v13[18] = v3 / 10;
  v13[19] = v8;
  v13[20] = 8 * (v3 / 10);
  return this;
}


// ===== _ZN11PauseScreenD2Ev @ 0x288d54 =====
// Alternative name is '_ZN11PauseScreenD1Ev'
void __fastcall PauseScreen::~PauseScreen(Screen *this)
{
  int v2; // r0
  int v3; // r0
  int v4; // r0
  int v5; // r0
  int v6; // r0
  char *v7; // r0

  v2 = *((_DWORD *)this + 54);
  this->ext_data = (XExtData *)&off_43BBF0;
  *((_DWORD *)this + 50) = &off_43BCA4;
  if ( v2 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
    *((_DWORD *)this + 54) = 0;
  }
  v3 = *((_DWORD *)this + 55);
  if ( v3 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 4))(v3);
    *((_DWORD *)this + 55) = 0;
  }
  v4 = *((_DWORD *)this + 56);
  if ( v4 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 4))(v4);
    *((_DWORD *)this + 56) = 0;
  }
  v5 = *((_DWORD *)this + 58);
  if ( v5 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 4))(v5);
    *((_DWORD *)this + 58) = 0;
  }
  v6 = *((_DWORD *)this + 57);
  if ( v6 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v6 + 4))(v6);
    *((_DWORD *)this + 57) = 0;
  }
  v7 = *(char **)(this->root_input_mask + 244);
  if ( v7 )
    Level::removeListener(v7, (LevelListener *)((char *)this + 200));
  *((_DWORD *)this + 50) = &off_42A3D8;
  Screen::~Screen(this);
}


// ===== _ZN11PauseScreenD0Ev @ 0x288e00 =====
void __fastcall PauseScreen::~PauseScreen(Screen *this)
{
  PauseScreen::~PauseScreen(this);
  operator delete(this);
}


// ===== _ZN11PauseScreen15handleBackEventEb @ 0x289e58 =====
int __fastcall PauseScreen::handleBackEvent(PauseScreen *this, int a2)
{
  if ( !a2 )
    (*(void (__fastcall **)(PauseScreen *, _DWORD))(*(_DWORD *)this + 128))(this, *((_DWORD *)this + 54));
  return 1;
}


// ===== _ZN11PauseScreen26controllerDirectionChangedEiN10Controller14StickDirectionE @ 0x289f10 =====
Screen *__fastcall PauseScreen::controllerDirectionChanged(Screen *result, int a2, int a3)
{
  Screen *v3; // r4

  v3 = result;
  if ( a2 == 1 )
  {
    if ( a3 == 3 )
    {
      Screen::tabNext(result);
      return (Screen *)((int (__fastcall *)(Screen *))v3->ext_data[7].private_data)(v3);
    }
    else if ( a3 == 1 )
    {
      Screen::tabPrev(result);
      return (Screen *)((int (__fastcall *)(Screen *))v3->ext_data[7].private_data)(v3);
    }
  }
  return result;
}


// ===== _ZN11PauseScreen13buttonClickedEP6Button @ 0x28e230 =====
void __fastcall PauseScreen::buttonClicked(Screen ***this, Button *a2)
{
  Screen *v2; // r3
  Screen **v3; // r6
  Screen *v4; // r7
  void *v5; // r0
  unsigned int *v6; // r3
  int v7; // r2
  _BYTE v8[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v9[2]; // [sp+Ch] [bp-8h] BYREF

  v2 = (Screen *)*((_DWORD *)a2 + 40);
  if ( v2 == (*(this + 54))[40] )
  {
    MinecraftClient::setScreen(*(this + 19), 0);
  }
  else if ( v2 == (*(this + 55))[40] )
  {
    ((void (__fastcall *)(_DWORD, int))(**(this + 19))[1].white_pixel)(*(this + 19), 1);
  }
  else if ( v2 == (*(this + 56))[40] )
  {
    v3 = *(this + 19);
    sub_3AC20C(v9, byte_3DA938, v8);
    v4 = (Screen *)operator new(0x110u);
    OptionsScreen::OptionsScreen((int)v4, 1, 0, (int)v9);
    MinecraftClient::setScreen(v3, v4);
    v5 = (void *)(v9[0] - 12);
    if ( (int *)(v9[0] - 12) != &dword_FAFC38 )
    {
      v6 = (unsigned int *)(v9[0] - 4);
      __dmb(0xFu);
      do
        v7 = __ldrex(v6);
      while ( __strex(v7 - 1, v6) );
      __dmb(0xFu);
      if ( v7 <= 0 )
        operator delete(v5);
    }
  }
}


// ===== _ZN11PauseScreenC1Eb @ 0x296de4 =====
// Alternative name is '_ZN11PauseScreenC2Eb'
void __fastcall PauseScreen::PauseScreen(PauseScreen *this, bool a2)
{
  Screen::Screen((Screen *)this);
  *((_BYTE *)this + 212) = a2;
  *((_DWORD *)this + 51) = 0;
  *(_DWORD *)this = &off_43BBF0;
  *((_DWORD *)this + 50) = &off_43BCA4;
  *((_DWORD *)this + 52) = 0;
  *((_DWORD *)this + 54) = 0;
  *((_DWORD *)this + 55) = 0;
  *((_DWORD *)this + 56) = 0;
  *((_DWORD *)this + 58) = 0;
}


// ===== _ZN11PauseScreen17rebuildPlayerListERSt13unordered_setIP6PlayerSt4hashIS2_ESt8equal_toIS2_ESaIS2_EE @ 0x29ccec =====
int __fastcall PauseScreen::rebuildPlayerList(int a1, int a2)
{
  int v2; // r8
  _DWORD *v4; // r4
  GuiElementContainer *v5; // r8
  unsigned int *v6; // r9
  int *v7; // r0
  int v8; // r2
  int v9; // r5
  int v10; // r0
  size_t v11; // r2
  _DWORD *v12; // r1
  int *v13; // r3
  int v14; // r0
  int v15; // r1
  int v16; // r2
  int v17; // r3
  int v18; // r5
  int v19; // r0
  GuiElementContainer *v20; // r6
  unsigned int *v21; // r0
  unsigned int *v22; // r5
  void *v23; // r0
  int v24; // r2
  void (__fastcall *v25)(GuiElementContainer *, GuiElementContainer **); // r2
  unsigned int *v26; // r3
  unsigned int v27; // r0
  unsigned int *v28; // r6
  unsigned int *v29; // r3
  unsigned int v30; // r2
  unsigned int *v31; // r6
  void (*v32)(void); // r3
  unsigned int v33; // r7
  int v34; // r3
  unsigned int *v35; // r2
  unsigned int v36; // r1
  unsigned int *v37; // r3
  unsigned int v38; // r2
  unsigned int v39; // r3
  unsigned int *v40; // r3
  unsigned int v41; // r2
  int v43; // r3
  unsigned int *v44; // r2
  unsigned int v45; // r1
  unsigned int *v46; // r3
  unsigned int v47; // r2
  unsigned int *v48; // r3
  unsigned int v49; // r2
  unsigned int *v50; // r3
  int v51; // r2
  int v52; // [sp+10h] [bp-3Ch]
  int v53; // [sp+10h] [bp-3Ch]
  int v54; // [sp+18h] [bp-34h]
  char v55[4]; // [sp+20h] [bp-2Ch] BYREF
  int v56; // [sp+24h] [bp-28h] BYREF
  int v57[4]; // [sp+28h] [bp-24h] BYREF
  GuiElementContainer *v58; // [sp+38h] [bp-14h] BYREF
  int v59; // [sp+3Ch] [bp-10h]
  int v60; // [sp+40h] [bp-Ch]
  int v61; // [sp+44h] [bp-8h]

  v2 = a1;
  (*(void (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 232) + 92))(*(_DWORD *)(a1 + 232));
  v4 = *(_DWORD **)(a2 + 8);
  if ( v4 )
  {
    v54 = v2;
    do
    {
      if ( !(*(int (__fastcall **)(_DWORD))(*(_DWORD *)v4[1] + 128))(v4[1])
        && !(*(int (__fastcall **)(_DWORD))(*(_DWORD *)v4[1] + 208))(v4[1]) )
      {
        v5 = (GuiElementContainer *)operator new(0x80u);
        GuiElementContainer::GuiElementContainer(v5, 0, 1, 0, 0, 0, 15);
        v6 = (unsigned int *)operator new(0x10u);
        v7 = *(int **)(v54 + 76);
        v6[1] = 1;
        v8 = *v7;
        v6[2] = 1;
        v6[3] = (unsigned int)v5;
        *v6 = (unsigned int)&off_43AAA8;
        v9 = v4[1];
        v10 = (*(int (__fastcall **)(int *))(v8 + 176))(v7);
        v11 = *(_DWORD *)(*(_DWORD *)(v9 + 3192) - 12);
        v12 = *(_DWORD **)(v10 + 3192);
        if ( v11 == *(v12 - 3) && !memcmp(*(const void **)(v9 + 3192), v12, v11) )
          v13 = &Color::GREY;
        else
          v13 = (int *)&Color::WHITE;
        v14 = *v13;
        v15 = v13[1];
        v16 = v13[2];
        v17 = v13[3];
        v57[0] = v14;
        v57[1] = v15;
        v57[2] = v16;
        v57[3] = v17;
        v18 = *(_DWORD *)(v54 + 76);
        v19 = operator new(0x90u);
        v20 = (GuiElementContainer *)v19;
        if ( v19 )
          Label::Label(v19, v18, &Util::EMPTY_STRING, v57, 0, 0, 0, 1);
        v21 = (unsigned int *)operator new(0x14u);
        v22 = v21;
        if ( v21 )
        {
          v21[1] = 1;
          v21[2] = 1;
          v21[3] = (unsigned int)v20;
          *v21 = (unsigned int)&off_427EF0;
        }
        (*(void (__fastcall **)(GuiElementContainer *, int))(*(_DWORD *)v20 + 92))(v20, v4[1] + 3192);
        v52 = *(_DWORD *)(v54 + 76);
        sub_3AC20C(&v56, "gui/spritesheet.png", v55);
        v58 = 0;
        v59 = 54;
        v60 = 3;
        v61 = 3;
        GuiElement::setBackground((int *)v5, v52, (int)&v56, (int)&v58, 1, 1);
        v23 = (void *)(v56 - 12);
        if ( (int *)(v56 - 12) != &dword_FAFC38 )
        {
          v50 = (unsigned int *)(v56 - 4);
          __dmb(0xFu);
          do
            v51 = __ldrex(v50);
          while ( __strex(v51 - 1, v50) );
          __dmb(0xFu);
          if ( v51 <= 0 )
            operator delete(v23);
        }
        v24 = *(_DWORD *)v5;
        *((_DWORD *)v20 + 17) = 3;
        *((_DWORD *)v20 + 18) = 4;
        v25 = *(void (__fastcall **)(GuiElementContainer *, GuiElementContainer **))(v24 + 84);
        *((_DWORD *)v20 + 20) = 12;
        v58 = v20;
        v59 = (int)v22;
        if ( v22 )
        {
          v26 = v22 + 1;
          __dmb(0xFu);
          do
            v27 = __ldrex(v26);
          while ( __strex(v27 + 1, v26) );
          __dmb(0xFu);
        }
        v25(v5, &v58);
        v28 = (unsigned int *)v59;
        if ( v59 )
        {
          v29 = (unsigned int *)(v59 + 4);
          __dmb(0xFu);
          do
            v30 = __ldrex(v29);
          while ( __strex(v30 - 1, v29) );
          __dmb(0xFu);
          if ( v30 == 1 )
          {
            (*(void (__fastcall **)(unsigned int *))(*v28 + 8))(v28);
            v48 = v28 + 2;
            __dmb(0xFu);
            do
              v49 = __ldrex(v48);
            while ( __strex(v49 - 1, v48) );
            __dmb(0xFu);
            if ( v49 == 1 )
              (*(void (__fastcall **)(unsigned int *))(*v28 + 12))(v28);
          }
        }
        v31 = v6 + 1;
        v32 = *(void (**)(void))(**(_DWORD **)(v54 + 232) + 84);
        v58 = v5;
        v59 = (int)v6;
        __dmb(0xFu);
        do
          v33 = __ldrex(v31);
        while ( __strex(v33 + 1, v31) );
        __dmb(0xFu);
        v32();
        v34 = v59;
        if ( v59 )
        {
          v35 = (unsigned int *)(v59 + 4);
          __dmb(0xFu);
          do
            v36 = __ldrex(v35);
          while ( __strex(v36 - 1, v35) );
          __dmb(0xFu);
          if ( v36 == 1 )
          {
            v53 = v34;
            (*(void (__fastcall **)(int))(*(_DWORD *)v34 + 8))(v34);
            v43 = v53;
            __dmb(0xFu);
            v44 = (unsigned int *)(v43 + 8);
            do
              v45 = __ldrex(v44);
            while ( __strex(v45 - 1, v44) );
            __dmb(0xFu);
            if ( v45 == 1 )
              (*(void (__fastcall **)(int))(*(_DWORD *)v53 + 12))(v53);
          }
        }
        if ( v22 )
        {
          v37 = v22 + 1;
          __dmb(0xFu);
          do
            v38 = __ldrex(v37);
          while ( __strex(v38 - 1, v37) );
          __dmb(0xFu);
          if ( v38 == 1 )
          {
            (*(void (__fastcall **)(unsigned int *))(*v22 + 8))(v22);
            v46 = v22 + 2;
            __dmb(0xFu);
            do
              v47 = __ldrex(v46);
            while ( __strex(v47 - 1, v46) );
            __dmb(0xFu);
            if ( v47 == 1 )
              (*(void (__fastcall **)(unsigned int *))(*v22 + 12))(v22);
          }
        }
        __dmb(0xFu);
        do
          v39 = __ldrex(v31);
        while ( __strex(v39 - 1, v31) );
        __dmb(0xFu);
        if ( v39 == 1 )
        {
          (*(void (__fastcall **)(unsigned int *))(*v6 + 8))(v6);
          v40 = v6 + 2;
          __dmb(0xFu);
          do
            v41 = __ldrex(v40);
          while ( __strex(v41 - 1, v40) );
          __dmb(0xFu);
          if ( v41 == 1 )
            (*(void (__fastcall **)(unsigned int *))(*v6 + 12))(v6);
        }
      }
      v4 = (_DWORD *)*v4;
    }
    while ( v4 );
    v2 = v54;
  }
  return (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(v2 + 232) + 20))(*(_DWORD *)(v2 + 232));
}


// ===== _ZN11PauseScreen13onEntityAddedER6Entity @ 0x29d07c =====
int __fastcall PauseScreen::onEntityAdded(PauseScreen *this, Entity *a2)
{
  int result; // r0

  result = (*(int (__fastcall **)(Entity *))(*(_DWORD *)a2 + 308))(a2);
  if ( result == 319 )
    return PauseScreen::rebuildPlayerList((int)this, *(_DWORD *)(*((_DWORD *)this + 19) + 244) + 60);
  return result;
}


// ===== _ZN11PauseScreen15onEntityRemovedER6Entity @ 0x29d0b0 =====
int __fastcall PauseScreen::onEntityRemoved(PauseScreen *this, Entity *a2)
{
  int result; // r0

  result = (*(int (__fastcall **)(Entity *))(*(_DWORD *)a2 + 308))(a2);
  if ( result == 319 )
    return PauseScreen::rebuildPlayerList((int)this, *(_DWORD *)(*((_DWORD *)this + 19) + 244) + 60);
  return result;
}


// ===== _ZN11PauseScreen4initEv @ 0x2a8388 =====
void __fastcall PauseScreen::init(PauseScreen *this)
{
  Touch::TButton *v2; // r6
  int v3; // r3
  void *v4; // r0
  Touch::TButton *v5; // r10
  int v6; // r3
  void *v7; // r0
  Touch::TButton *v8; // r10
  int v9; // r3
  void *v10; // r0
  int v11; // r10
  int v12; // r3
  void *v13; // r0
  PackedScrollContainer *v14; // r8
  int v15; // r10
  void *v16; // r0
  _DWORD *v17; // r3
  _DWORD *v18; // r2
  _DWORD *v19; // r3
  _DWORD *v20; // r3
  _DWORD *v21; // r3
  _DWORD *v22; // r2
  _DWORD *v23; // r3
  _DWORD *v24; // r3
  int *v25; // r3
  int *v26; // r1
  int v27; // r2
  int *v28; // r3
  int v29; // r2
  unsigned int *v30; // r3
  int v31; // r2
  unsigned int *v32; // r3
  int v33; // r2
  unsigned int *v34; // r3
  int v35; // r2
  unsigned int *v36; // r3
  int v37; // r2
  unsigned int *v38; // r3
  int v39; // r2
  int v40; // [sp+10h] [bp+0h] BYREF
  int v41; // [sp+14h] [bp+4h] BYREF
  int v42[4]; // [sp+18h] [bp+8h] BYREF

  sub_3AC20C(v42, "pauseScreen.back", &v40);
  v2 = (Touch::TButton *)operator new(0xB0u);
  Touch::TButton::TButton(v2, 1, v42, 0, 0, 0x7FFFFFFF);
  v3 = v42[0];
  *((_DWORD *)this + 54) = v2;
  v4 = (void *)(v3 - 12);
  if ( (int *)(v3 - 12) != &dword_FAFC38 )
  {
    v30 = (unsigned int *)(v3 - 4);
    __dmb(0xFu);
    do
      v31 = __ldrex(v30);
    while ( __strex(v31 - 1, v30) );
    __dmb(0xFu);
    if ( v31 <= 0 )
      operator delete(v4);
  }
  sub_3AC20C(v42, "pauseScreen.quit", &v40);
  v5 = (Touch::TButton *)operator new(0xB0u);
  Touch::TButton::TButton(v5, 2, v42, 0, 0, 0x7FFFFFFF);
  v6 = v42[0];
  *((_DWORD *)this + 55) = v5;
  v7 = (void *)(v6 - 12);
  if ( (int *)(v6 - 12) != &dword_FAFC38 )
  {
    v38 = (unsigned int *)(v6 - 4);
    __dmb(0xFu);
    do
      v39 = __ldrex(v38);
    while ( __strex(v39 - 1, v38) );
    __dmb(0xFu);
    if ( v39 <= 0 )
      operator delete(v7);
  }
  sub_3AC20C(v42, "pauseScreen.options", &v40);
  v8 = (Touch::TButton *)operator new(0xB0u);
  Touch::TButton::TButton(v8, 4, v42, 0, 0, 0x7FFFFFFF);
  v9 = v42[0];
  *((_DWORD *)this + 56) = v8;
  v10 = (void *)(v9 - 12);
  if ( (int *)(v9 - 12) != &dword_FAFC38 )
  {
    v36 = (unsigned int *)(v9 - 4);
    __dmb(0xFu);
    do
      v37 = __ldrex(v36);
    while ( __strex(v37 - 1, v36) );
    __dmb(0xFu);
    if ( v37 <= 0 )
      operator delete(v10);
  }
  Touch::TButton::init(*((Touch::TButton **)this + 54), *((MinecraftClient **)this + 19));
  Touch::TButton::init(*((Touch::TButton **)this + 55), *((MinecraftClient **)this + 19));
  Touch::TButton::init(*((Touch::TButton **)this + 56), *((MinecraftClient **)this + 19));
  sub_3AC20C(v42, "pauseScreen.header", &v40);
  v11 = operator new(0x90u);
  Label::Label(v11, *((_DWORD *)this + 19), v42, (int *)&Color::WHITE, 0, 0, 0, 1);
  v12 = v42[0];
  *((_DWORD *)this + 57) = v11;
  v13 = (void *)(v12 - 12);
  if ( (int *)(v12 - 12) != &dword_FAFC38 )
  {
    v34 = (unsigned int *)(v12 - 4);
    __dmb(0xFu);
    do
      v35 = __ldrex(v34);
    while ( __strex(v35 - 1, v34) );
    __dmb(0xFu);
    if ( v35 <= 0 )
      operator delete(v13);
  }
  v14 = (PackedScrollContainer *)operator new(0x8Cu);
  PackedScrollContainer::PackedScrollContainer(v14, 1, 0);
  v15 = *((_DWORD *)this + 19);
  *((_DWORD *)this + 58) = v14;
  sub_3AC20C(&v41, "gui/spritesheet.png", &v40);
  v42[0] = 0;
  v42[1] = 53;
  v42[2] = 3;
  v42[3] = 4;
  GuiElement::setBackground((int *)v14, v15, (int)&v41, (int)v42, 1, 1);
  v16 = (void *)(v41 - 12);
  if ( (int *)(v41 - 12) != &dword_FAFC38 )
  {
    v32 = (unsigned int *)(v41 - 4);
    __dmb(0xFu);
    do
      v33 = __ldrex(v32);
    while ( __strex(v33 - 1, v32) );
    __dmb(0xFu);
    if ( v33 <= 0 )
      operator delete(v16);
  }
  v17 = (_DWORD *)*((_DWORD *)this + 21);
  v18 = (_DWORD *)*((_DWORD *)this + 22);
  if ( v17 == v18 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button * const&>((void **)this + 20, (int *)this + 54);
    v19 = (_DWORD *)*((_DWORD *)this + 21);
    v18 = (_DWORD *)*((_DWORD *)this + 22);
  }
  else
  {
    if ( v17 )
    {
      *v17 = *((_DWORD *)this + 54);
      v17 = (_DWORD *)*((_DWORD *)this + 21);
      v18 = (_DWORD *)*((_DWORD *)this + 22);
    }
    v19 = v17 + 1;
    *((_DWORD *)this + 21) = v19;
  }
  if ( v19 == v18 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button * const&>((void **)this + 20, (int *)this + 56);
    v20 = (_DWORD *)*((_DWORD *)this + 21);
    v18 = (_DWORD *)*((_DWORD *)this + 22);
  }
  else
  {
    if ( v19 )
    {
      *v19 = *((_DWORD *)this + 56);
      v19 = (_DWORD *)*((_DWORD *)this + 21);
      v18 = (_DWORD *)*((_DWORD *)this + 22);
    }
    v20 = v19 + 1;
    *((_DWORD *)this + 21) = v20;
  }
  if ( v20 == v18 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button * const&>((void **)this + 20, (int *)this + 55);
  }
  else
  {
    if ( v20 )
    {
      *v20 = *((_DWORD *)this + 55);
      v20 = (_DWORD *)*((_DWORD *)this + 21);
    }
    *((_DWORD *)this + 21) = v20 + 1;
  }
  v21 = (_DWORD *)*((_DWORD *)this + 27);
  v22 = (_DWORD *)*((_DWORD *)this + 28);
  if ( v21 == v22 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button * const&>((void **)this + 26, (int *)this + 54);
    v23 = (_DWORD *)*((_DWORD *)this + 27);
    v22 = (_DWORD *)*((_DWORD *)this + 28);
  }
  else
  {
    if ( v21 )
    {
      *v21 = *((_DWORD *)this + 54);
      v21 = (_DWORD *)*((_DWORD *)this + 27);
      v22 = (_DWORD *)*((_DWORD *)this + 28);
    }
    v23 = v21 + 1;
    *((_DWORD *)this + 27) = v23;
  }
  if ( v23 == v22 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button * const&>((void **)this + 26, (int *)this + 56);
    v24 = (_DWORD *)*((_DWORD *)this + 27);
    v22 = (_DWORD *)*((_DWORD *)this + 28);
  }
  else
  {
    if ( v23 )
    {
      *v23 = *((_DWORD *)this + 56);
      v23 = (_DWORD *)*((_DWORD *)this + 27);
      v22 = (_DWORD *)*((_DWORD *)this + 28);
    }
    v24 = v23 + 1;
    *((_DWORD *)this + 27) = v24;
  }
  if ( v24 == v22 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button * const&>((void **)this + 26, (int *)this + 55);
  }
  else
  {
    if ( v24 )
    {
      *v24 = *((_DWORD *)this + 55);
      v24 = (_DWORD *)*((_DWORD *)this + 27);
    }
    *((_DWORD *)this + 27) = v24 + 1;
  }
  v25 = (int *)*((_DWORD *)this + 33);
  v26 = (int *)*((_DWORD *)this + 34);
  v27 = *((_DWORD *)this + 58);
  v42[0] = v27;
  if ( v25 == v26 )
  {
    std::vector<GuiElement *>::_M_emplace_back_aux<GuiElement *>((void **)this + 32, v42);
    v28 = (int *)*((_DWORD *)this + 33);
    v26 = (int *)*((_DWORD *)this + 34);
  }
  else
  {
    if ( v25 )
    {
      *v25 = v27;
      v25 = (int *)*((_DWORD *)this + 33);
      v26 = (int *)*((_DWORD *)this + 34);
    }
    v28 = v25 + 1;
    *((_DWORD *)this + 33) = v28;
  }
  v29 = *((_DWORD *)this + 57);
  v42[0] = v29;
  if ( v28 == v26 )
  {
    std::vector<GuiElement *>::_M_emplace_back_aux<GuiElement *>((void **)this + 32, v42);
  }
  else
  {
    if ( v28 )
    {
      *v28 = v29;
      v28 = (int *)*((_DWORD *)this + 33);
    }
    *((_DWORD *)this + 33) = v28 + 1;
  }
  PauseScreen::rebuildPlayerList((int)this, *(_DWORD *)(*((_DWORD *)this + 19) + 244) + 60);
  Level::addListener(*(Level **)(*((_DWORD *)this + 19) + 244), (PauseScreen *)((char *)this + 200));
}


// ===== _ZN11PauseScreen4tickEv @ 0x2aeabc =====
int __fastcall PauseScreen::tick(Screen *this)
{
  int result; // r0

  result = Screen::tick(this);
  ++*((_DWORD *)this + 52);
  return result;
}


// ===== _ZN11PauseScreen6renderEiif @ 0x2aead0 =====
int __fastcall PauseScreen::render(Screen *this, int a2, int a3, float a4)
{
  _DWORD *v8; // r11
  int v9; // s17
  int v10; // s16
  void *v11; // r0
  double min_maps; // d6
  int LineLength; // r0
  int v14; // s16
  int v15; // r11
  void *v16; // r0
  void *v17; // r0
  unsigned int *v19; // r3
  int v20; // r2
  unsigned int *v21; // r3
  int v22; // r2
  unsigned int *v23; // r3
  int v24; // r2
  Font *v25; // [sp+10h] [bp-24h]
  _DWORD *v26; // [sp+14h] [bp-20h]
  _BYTE v27[4]; // [sp+1Ch] [bp-18h] BYREF
  _BYTE v28[4]; // [sp+20h] [bp-14h] BYREF
  _BYTE v29[4]; // [sp+24h] [bp-10h] BYREF
  int v30; // [sp+28h] [bp-Ch] BYREF
  _DWORD v31[2]; // [sp+2Ch] [bp-8h] BYREF

  ((void (__fastcall *)(Screen *, _DWORD))this->ext_data[3].next)(this, 0);
  v8 = (_DWORD *)*((_DWORD *)this + 37);
  v9 = (int)((double)this->min_maps * 0.033);
  v10 = (int)((double)this->backing_store * 0.9);
  sub_3AC20C(v31, "Select", v29);
  ControllerButtonRenderer::renderControllerButtons(v8, v9, v10, 0, (int)v31);
  v11 = (void *)(v31[0] - 12);
  if ( (int *)(v31[0] - 12) != &dword_FAFC38 )
  {
    v19 = (unsigned int *)(v31[0] - 4);
    __dmb(0xFu);
    do
      v20 = __ldrex(v19);
    while ( __strex(v20 - 1, v19) );
    __dmb(0xFu);
    if ( v20 <= 0 )
      operator delete(v11);
  }
  min_maps = (double)this->min_maps;
  v26 = (_DWORD *)*((_DWORD *)this + 37);
  v25 = (Font *)*((_DWORD *)this + 38);
  sub_3AC20C(&v30, "Select", v27);
  LineLength = Font::getLineLength(v25, &v30);
  v14 = (int)((double)this->backing_store * 0.9);
  v15 = (int)(min_maps * 0.08) + LineLength;
  sub_3AC20C(v31, "Back", v28);
  ControllerButtonRenderer::renderControllerButtons(v26, v15, v14, 1, (int)v31);
  v16 = (void *)(v31[0] - 12);
  if ( (int *)(v31[0] - 12) != &dword_FAFC38 )
  {
    v23 = (unsigned int *)(v31[0] - 4);
    __dmb(0xFu);
    do
      v24 = __ldrex(v23);
    while ( __strex(v24 - 1, v23) );
    __dmb(0xFu);
    if ( v24 <= 0 )
      operator delete(v16);
  }
  v17 = (void *)(v30 - 12);
  if ( (int *)(v30 - 12) != &dword_FAFC38 )
  {
    v21 = (unsigned int *)(v30 - 4);
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 <= 0 )
      operator delete(v17);
  }
  return Screen::render(this, a2, a3, a4);
}


// ===== DATA _ZTV11PauseScreen @ 0x43bbe8 =====
// hex: 0000000000000000558d2800018e2800d1ea2a0089832a00616d2800b1002e00
// ===== DATA _ZTV11PauseScreen_ptr @ 0x483144 =====
// hex: e8bb430080c04300c8b14300d8ca430028c0430008b5430038ca4300a8d04300
