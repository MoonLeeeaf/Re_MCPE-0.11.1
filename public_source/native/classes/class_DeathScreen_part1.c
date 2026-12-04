// ===== _ZN11DeathScreen16renderGameBehindEv @ 0x15cd24 =====
int __fastcall DeathScreen::renderGameBehind(DeathScreen *this)
{
  return 1;
}


// ===== _ZN11DeathScreen14setupPositionsEv @ 0x15cd28 =====
int __fastcall DeathScreen::setupPositions(DeathScreen *this)
{
  int v1; // r3
  int v2; // r4
  int v3; // r5
  _DWORD *v4; // r1
  _DWORD *v5; // r2

  v1 = *((_DWORD *)this + 16);
  v2 = *((_DWORD *)this + 17);
  v3 = (v1 + 3) & (v1 >> 31);
  if ( v1 >= 0 )
    v3 = *((_DWORD *)this + 16);
  v4 = (_DWORD *)*((_DWORD *)this + 51);
  v5 = (_DWORD *)*((_DWORD *)this + 52);
  v5[19] = v3 >> 2;
  v4[19] = v3 >> 2;
  v5[18] = v2 / 2;
  v4[17] = v1 / 2 - (v3 >> 2) - 10;
  v4[18] = v2 / 2;
  v5[17] = v1 / 2 + 10;
  return v3 >> 2;
}


// ===== _ZN11DeathScreenD2Ev @ 0x15eeac =====
// Alternative name is '_ZN11DeathScreenD1Ev'
void __fastcall DeathScreen::~DeathScreen(Screen *this)
{
  int v2; // r0
  int v3; // r0

  v2 = *((_DWORD *)this + 51);
  this->ext_data = (XExtData *)&off_4298C8;
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  v3 = *((_DWORD *)this + 52);
  if ( v3 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 4))(v3);
  Screen::~Screen(this);
}


// ===== _ZN11DeathScreenD0Ev @ 0x15eee8 =====
void __fastcall DeathScreen::~DeathScreen(Screen *this)
{
  DeathScreen::~DeathScreen(this);
  operator delete(this);
}


// ===== _ZN11DeathScreen10keyPressedEi @ 0x15f200 =====
int __fastcall DeathScreen::keyPressed(MinecraftClient **this, int a2)
{
  int Options; // r6

  Options = MinecraftClient::getOptions(*(this + 19));
  if ( *(_DWORD *)(Options + 48) == a2 )
    Screen::tabNext((Screen *)this);
  if ( *(_DWORD *)(Options + 64) == a2 )
    Screen::tabPrev((Screen *)this);
  return Screen::keyPressed((Screen *)this, a2);
}


// ===== _ZN11DeathScreen13buttonClickedEP6Button @ 0x160164 =====
int __fastcall DeathScreen::buttonClicked(MinecraftClient **this, Button *a2)
{
  int result; // r0
  int v5; // r2
  int v6; // r0

  result = MinecraftClient::useController(*(this + 19));
  v5 = (int)*(this + 55);
  if ( result )
    v5 *= 2;
  if ( v5 <= (int)*(this + 54) )
  {
    if ( a2 == *(this + 51) && *(this + 50) == (MinecraftClient *)((char *)&dword_0 + 1) )
    {
      v6 = (*(int (__fastcall **)(_DWORD))(*(_DWORD *)*(this + 19) + 156))(*(this + 19));
      (*(void (__fastcall **)(int))(*(_DWORD *)v6 + 704))(v6);
      result = MinecraftClient::setScreen(*(this + 19), 0);
    }
    if ( a2 == *(this + 52) )
      return (*(int (__fastcall **)(_DWORD, int))(*(_DWORD *)*(this + 19) + 132))(*(this + 19), 1);
  }
  return result;
}


// ===== _ZN11DeathScreen26controllerDirectionChangedEiN10Controller14StickDirectionE @ 0x1601c4 =====
Screen *__fastcall DeathScreen::controllerDirectionChanged(Screen *result, int a2, int a3)
{
  Screen *v3; // r4

  v3 = result;
  if ( a3 == 2 )
  {
    Screen::tabNext(result);
    return (Screen *)((int (__fastcall *)(Screen *))v3->ext_data[7].private_data)(v3);
  }
  else if ( a3 == 4 )
  {
    Screen::tabPrev(result);
    return (Screen *)((int (__fastcall *)(Screen *))v3->ext_data[7].private_data)(v3);
  }
  return result;
}


// ===== _ZN11DeathScreen4tickEv @ 0x160554 =====
int __fastcall DeathScreen::tick(int this)
{
  int v1; // r3
  int v2; // r4

  v1 = *(_DWORD *)(this + 200);
  v2 = this;
  ++*(_DWORD *)(this + 216);
  if ( !v1 )
  {
    this = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(this + 76) + 176))(*(_DWORD *)(this + 76));
    if ( *(_BYTE *)(this + 3321) )
    {
      this = GuiElement::setActiveAndVisibility(*(GuiElement **)(v2 + 204), 1);
      *(_DWORD *)(v2 + 200) = 1;
    }
  }
  return this;
}


// ===== _ZN11DeathScreenC2Ev @ 0x177420 =====
// Alternative name is '_ZN11DeathScreenC1Ev'
void __fastcall DeathScreen::DeathScreen(DeathScreen *this)
{
  Screen::Screen((Screen *)this);
  *((_DWORD *)this + 50) = 2;
  *((_DWORD *)this + 55) = 30;
  *(_DWORD *)this = &off_4298C8;
  *((_DWORD *)this + 51) = 0;
  *((_DWORD *)this + 52) = 0;
  *((_BYTE *)this + 212) = 0;
  *((_DWORD *)this + 54) = 0;
}


// ===== _ZN11DeathScreen4initEv @ 0x183318 =====
void __fastcall DeathScreen::init(DeathScreen *this)
{
  Touch::TButton *v2; // r6
  int v3; // r2
  void *v4; // r0
  Touch::TButton *v5; // r7
  int v6; // r3
  void *v7; // r0
  _DWORD *v8; // r3
  _DWORD *v9; // r2
  _DWORD *v10; // r3
  _DWORD *v11; // r3
  _DWORD *v12; // r2
  _DWORD *v13; // r3
  unsigned int *v14; // r2
  int v15; // r3
  unsigned int *v16; // r3
  int v17; // r2
  int v18; // [sp+Ch] [bp+0h] BYREF
  _DWORD v19[2]; // [sp+14h] [bp+8h] BYREF

  sub_3AC20C(v19, "deathScreen.respawn", &v18);
  v2 = (Touch::TButton *)operator new(0xB0u);
  Touch::TButton::TButton(v2, 1, v19, 0, 0, 0x7FFFFFFF);
  v3 = v19[0];
  *((_DWORD *)this + 51) = v2;
  v4 = (void *)(v3 - 12);
  if ( (int *)(v3 - 12) != &dword_FAFC38 )
  {
    v14 = (unsigned int *)(v3 - 4);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 <= 0 )
      operator delete(v4);
  }
  sub_3AC20C(v19, "deathScreen.quit", &v18);
  v5 = (Touch::TButton *)operator new(0xB0u);
  Touch::TButton::TButton(v5, 2, v19, 0, 0, 0x7FFFFFFF);
  v6 = v19[0];
  *((_DWORD *)this + 52) = v5;
  v7 = (void *)(v6 - 12);
  if ( (int *)(v6 - 12) != &dword_FAFC38 )
  {
    v16 = (unsigned int *)(v6 - 4);
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 <= 0 )
      operator delete(v7);
  }
  Touch::TButton::init(*((Touch::TButton **)this + 51), *((MinecraftClient **)this + 19));
  Touch::TButton::init(*((Touch::TButton **)this + 52), *((MinecraftClient **)this + 19));
  GuiElement::setActiveAndVisibility(*((GuiElement **)this + 51), 0, 1);
  v8 = (_DWORD *)*((_DWORD *)this + 21);
  v9 = (_DWORD *)*((_DWORD *)this + 22);
  *((_DWORD *)this + 50) = 0;
  if ( v8 == v9 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button * const&>((void **)this + 20, (int *)this + 51);
    v10 = (_DWORD *)*((_DWORD *)this + 21);
    v9 = (_DWORD *)*((_DWORD *)this + 22);
  }
  else
  {
    if ( v8 )
    {
      *v8 = *((_DWORD *)this + 51);
      v8 = (_DWORD *)*((_DWORD *)this + 21);
      v9 = (_DWORD *)*((_DWORD *)this + 22);
    }
    v10 = v8 + 1;
    *((_DWORD *)this + 21) = v10;
  }
  if ( v10 == v9 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button * const&>((void **)this + 20, (int *)this + 52);
  }
  else
  {
    if ( v10 )
    {
      *v10 = *((_DWORD *)this + 52);
      v10 = (_DWORD *)*((_DWORD *)this + 21);
    }
    *((_DWORD *)this + 21) = v10 + 1;
  }
  v11 = (_DWORD *)*((_DWORD *)this + 27);
  v12 = (_DWORD *)*((_DWORD *)this + 28);
  if ( v11 == v12 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button * const&>((void **)this + 26, (int *)this + 51);
    v13 = (_DWORD *)*((_DWORD *)this + 27);
    v12 = (_DWORD *)*((_DWORD *)this + 28);
  }
  else
  {
    if ( v11 )
    {
      *v11 = *((_DWORD *)this + 51);
      v11 = (_DWORD *)*((_DWORD *)this + 27);
      v12 = (_DWORD *)*((_DWORD *)this + 28);
    }
    v13 = v11 + 1;
    *((_DWORD *)this + 27) = v13;
  }
  if ( v13 == v12 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button * const&>((void **)this + 26, (int *)this + 52);
  }
  else
  {
    if ( v13 )
    {
      *v13 = *((_DWORD *)this + 52);
      v13 = (_DWORD *)*((_DWORD *)this + 27);
    }
    *((_DWORD *)this + 27) = v13 + 1;
  }
}


// ===== _ZN11DeathScreen6renderEiif @ 0x195250 =====
void __fastcall DeathScreen::render(Screen *this, int a2, int a3, float a4)
{
  struct _XDisplay **p_display; // r10
  int min_maps; // r3
  int v7; // r11
  int backing_store; // r2
  int v9; // r0
  int v10; // r10
  int v11; // r4
  int v12; // r3
  void *v13; // r0
  void *v14; // r0
  int *v15; // r3
  int *v16; // r10
  int v17; // r2
  int v18; // t1
  void *v19; // r0
  void *v20; // r0
  int v21; // r11
  int LineLength; // r0
  double v23; // d7
  int v24; // r7
  char *v25; // r0
  void *v26; // r0
  unsigned int *v27; // r2
  int v28; // r1
  unsigned int *v29; // r3
  int v30; // r2
  unsigned int *v31; // r3
  int v32; // r2
  unsigned int *v33; // r3
  int v34; // r2
  unsigned int *v35; // r3
  int v36; // r2
  float v37; // [sp+0h] [bp-38h]
  int v38; // [sp+14h] [bp-24h]
  int *v39; // [sp+14h] [bp-24h]
  int v40; // [sp+18h] [bp-20h]
  char v44[4]; // [sp+28h] [bp-10h] BYREF
  char v45[4]; // [sp+2Ch] [bp-Ch] BYREF
  int v46; // [sp+30h] [bp-8h] BYREF
  int v47; // [sp+34h] [bp-4h] BYREF
  int v48; // [sp+38h] [bp+0h] BYREF
  float *v49; // [sp+3Ch] [bp+4h]
  int v50; // [sp+40h] [bp+8h]
  int v51; // [sp+44h] [bp+Ch]
  void *v52; // [sp+48h] [bp+10h] BYREF
  int v53; // [sp+4Ch] [bp+14h]
  int v54; // [sp+50h] [bp+18h]
  int v55; // [sp+54h] [bp+1Ch]

  p_display = &this->display;
  min_maps = this->min_maps;
  v37 = *(float *)&this->backing_store;
  v49 = 0;
  v50 = 0;
  v53 = 1044431042;
  v54 = 1044431042;
  v48 = 1050714273;
  v52 = (void *)1056997505;
  v51 = 1052819650;
  v55 = 1059102881;
  ScreenRenderer::fillGradient(
    (ScreenRenderer *)&this->display,
    0,
    0,
    min_maps,
    v37,
    (const Color *)&v48,
    (const Color *)&v52);
  MatrixStack::push((MatrixStack *)&v48);
  v52 = (void *)0x40000000;
  v53 = 0x40000000;
  v54 = 0x40000000;
  Matrix::scale(v49, (float *)&v52);
  v7 = *((_DWORD *)this + 38);
  sub_3AC20C(&v46, "deathScreen.message", v44);
  v52 = 0;
  v53 = 0;
  v54 = 0;
  I18n::get(&v47, &v46, &v52);
  backing_store = this->backing_store;
  v9 = (int)p_display;
  v10 = (backing_store + 7) & (backing_store >> 31);
  if ( backing_store >= 0 )
    v10 = this->backing_store;
  v11 = this->min_maps;
  v12 = v11 & ~(v11 >> 31);
  if ( v11 < 0 )
    v12 = v11 + 3;
  ScreenRenderer::drawCenteredString(v9, v7, (int)&v47, v12 >> 2, COERCE_FLOAT(v10 >> 3), (int)&Color::WHITE);
  v13 = (void *)(v47 - 12);
  if ( (int *)(v47 - 12) != &dword_FAFC38 )
  {
    v31 = (unsigned int *)(v47 - 4);
    __dmb(0xFu);
    do
      v32 = __ldrex(v31);
    while ( __strex(v32 - 1, v31) );
    __dmb(0xFu);
    if ( v32 <= 0 )
      operator delete(v13);
  }
  v14 = v52;
  v15 = (int *)v53;
  if ( v52 != (void *)v53 )
  {
    v16 = (int *)v52;
    do
    {
      v18 = *v16++;
      v17 = v18;
      v19 = (void *)(v18 - 12);
      if ( (int *)(v18 - 12) != &dword_FAFC38 )
      {
        v27 = (unsigned int *)(v17 - 4);
        __dmb(0xFu);
        do
          v28 = __ldrex(v27);
        while ( __strex(v28 - 1, v27) );
        __dmb(0xFu);
        if ( v28 <= 0 )
        {
          v39 = v15;
          operator delete(v19);
          v15 = v39;
        }
      }
    }
    while ( v15 != v16 );
    v14 = v52;
  }
  if ( v14 )
    operator delete(v14);
  v20 = (void *)(v46 - 12);
  if ( (int *)(v46 - 12) != &dword_FAFC38 )
  {
    v35 = (unsigned int *)(v46 - 4);
    __dmb(0xFu);
    do
      v36 = __ldrex(v35);
    while ( __strex(v36 - 1, v35) );
    __dmb(0xFu);
    if ( v36 <= 0 )
      operator delete(v20);
  }
  MatrixStack::Ref::~Ref((MatrixStack::Ref *)&v48);
  v40 = *((_DWORD *)this + 38);
  v21 = this->min_maps / 2;
  v38 = *((_DWORD *)this + 37);
  sub_3AC20C(&v48, "Select", v45);
  LineLength = Font::getLineLength(v40, &v48);
  v23 = (double)this->backing_store * 0.825;
  v24 = LineLength;
  sub_3AC20C(&v52, "Select", &v46);
  ControllerButtonRenderer::renderControllerButtons(v38, v21 - v24 + 10, (int)v23, 0, &v52);
  v25 = (char *)v52 - 12;
  if ( (char *)v52 - 12 != (char *)&dword_FAFC38 )
  {
    v33 = (unsigned int *)((char *)v52 - 4);
    __dmb(0xFu);
    do
      v34 = __ldrex(v33);
    while ( __strex(v34 - 1, v33) );
    __dmb(0xFu);
    if ( v34 <= 0 )
      operator delete(v25);
  }
  v26 = (void *)(v48 - 12);
  if ( (int *)(v48 - 12) != &dword_FAFC38 )
  {
    v29 = (unsigned int *)(v48 - 4);
    __dmb(0xFu);
    do
      v30 = __ldrex(v29);
    while ( __strex(v30 - 1, v29) );
    __dmb(0xFu);
    if ( v30 <= 0 )
      operator delete(v26);
  }
  if ( *((_DWORD *)this + 54) >= *((_DWORD *)this + 55) )
    Screen::render(this, a2, a3, a4);
}


// ===== DATA _ZTV11DeathScreen @ 0x4298c0 =====
// hex: 0000000000000000adee1500e9ee1500515219001933180029cd1500b1002e00
// ===== DATA _ZTV11DeathScreen_ptr @ 0x481678 =====
// hex: c0984200508f4200d409fa0000904200e80c440080b54300e8914200109a4200
