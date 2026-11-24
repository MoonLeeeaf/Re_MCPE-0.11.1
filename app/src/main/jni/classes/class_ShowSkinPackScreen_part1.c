// ===== _ZN18ShowSkinPackScreen26controllerDirectionChangedEiN10Controller14StickDirectionE @ 0x1c1e9c =====
int __fastcall ShowSkinPackScreen::controllerDirectionChanged(int a1)
{
  return (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 148))(a1);
}


// ===== _ZN18ShowSkinPackScreen12mouseClickedEiii @ 0x1c5130 =====
int __fastcall ShowSkinPackScreen::mouseClicked(Screen *this, int a2, int a3, int a4)
{
  int v4; // r4

  v4 = *((_DWORD *)this + 56);
  if ( v4 )
    return (*(int (__fastcall **)(int, int, int, int, int))(*(_DWORD *)v4 + 24))(v4, this->root_input_mask, a2, a3, a4);
  else
    return Screen::mouseClicked(this, a2, a3, a4);
}


// ===== _ZN18ShowSkinPackScreen13mouseReleasedEiii @ 0x1c5160 =====
int __fastcall ShowSkinPackScreen::mouseReleased(Screen *this, int a2, int a3, int a4)
{
  int v4; // r4

  v4 = *((_DWORD *)this + 56);
  if ( v4 )
    return (*(int (__fastcall **)(int, int, int, int, int))(*(_DWORD *)v4 + 28))(v4, this->root_input_mask, a2, a3, a4);
  else
    return Screen::mouseReleased(this, a2, a3, a4);
}


// ===== _ZN18ShowSkinPackScreen23controllerDirectionHeldEiN10Controller14StickDirectionE @ 0x1c7350 =====
int __fastcall ShowSkinPackScreen::controllerDirectionHeld(int a1)
{
  int v1; // r3

  v1 = *(_DWORD *)(a1 + 224);
  if ( v1 )
    return (*(int (__fastcall **)(_DWORD))(*(_DWORD *)v1 + 64))(*(_DWORD *)(a1 + 224));
  else
    return (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 220) + 64))(*(_DWORD *)(a1 + 220));
}


// ===== _ZN18ShowSkinPackScreen13buttonClickedEP6Button @ 0x1c73e8 =====
Button **__fastcall ShowSkinPackScreen::buttonClicked(Button **this, Button *a2)
{
  Button **v2; // r4
  Button *v4; // r8
  Button ***v5; // r0
  Button *v6; // r7
  Button *v7; // r0
  void *v8[2]; // [sp+4h] [bp-14h] BYREF
  void (__fastcall *v9)(void **, void **, int); // [sp+Ch] [bp-Ch]
  int (__fastcall *v10)(int **); // [sp+10h] [bp-8h]

  v2 = this;
  if ( a2 == *(this + 53) )
    this = (Button **)(*((int (__fastcall **)(Button **, _DWORD))*this + 10))(this, 0);
  if ( a2 == v2[54] )
  {
    v4 = v2[19];
    v5 = (Button ***)operator new(4u);
    *v5 = v2;
    v8[0] = v5;
    v10 = sub_1C2FE4;
    v9 = (void (__fastcall *)(void **, void **, int))sub_1C6990;
    v6 = (Button *)operator new(0xBCu);
    RestorePurchaseDialogue::RestorePurchaseDialogue(v6, v4, v8);
    if ( v9 )
      v9(v8, v8, 3);
    v7 = v2[56];
    v2[56] = v6;
    if ( v7 )
      (*(void (__fastcall **)(Button *))(*(_DWORD *)v7 + 4))(v7);
    return (Button **)(*((int (__fastcall **)(Button **))*v2 + 4))(v2);
  }
  return this;
}


// ===== _ZN18ShowSkinPackScreenD2Ev @ 0x1cecac =====
// Alternative name is '_ZN18ShowSkinPackScreenD1Ev'
void __fastcall ShowSkinPackScreen::~ShowSkinPackScreen(Screen *this)
{
  int v2; // r0
  int v3; // r0
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r3
  void *v8; // r0
  unsigned int *v9; // r3
  int v10; // r2

  v2 = *((_DWORD *)this + 56);
  this->ext_data = (XExtData *)&off_433110;
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  v3 = *((_DWORD *)this + 55);
  *((_DWORD *)this + 56) = 0;
  if ( v3 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 4))(v3);
  v4 = *((_DWORD *)this + 54);
  *((_DWORD *)this + 55) = 0;
  if ( v4 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 4))(v4);
  v5 = *((_DWORD *)this + 53);
  *((_DWORD *)this + 54) = 0;
  if ( v5 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 4))(v5);
  v6 = *((_DWORD *)this + 52);
  *((_DWORD *)this + 53) = 0;
  if ( v6 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v6 + 4))(v6);
  v7 = *((_DWORD *)this + 50);
  *((_DWORD *)this + 52) = 0;
  v8 = (void *)(v7 - 12);
  if ( (int *)(v7 - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v7 - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v8);
  }
  Screen::~Screen(this);
}


// ===== _ZN18ShowSkinPackScreenD0Ev @ 0x1ced64 =====
void __fastcall ShowSkinPackScreen::~ShowSkinPackScreen(Screen *this)
{
  ShowSkinPackScreen::~ShowSkinPackScreen(this);
  operator delete(this);
}


// ===== _ZN18ShowSkinPackScreen10keyPressedEi @ 0x1da6fc =====
int __fastcall ShowSkinPackScreen::keyPressed(ShowSkinPackScreen *this, int a2)
{
  int v3; // r0
  int result; // r0
  MinecraftClient *v6; // r0

  v3 = *((_DWORD *)this + 56);
  if ( v3 )
    return (*(int (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v3 + 40))(v3, *((_DWORD *)this + 19), a2);
  (*(void (__fastcall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 55) + 40))(
    *((_DWORD *)this + 55),
    *((_DWORD *)this + 19),
    a2);
  v6 = (MinecraftClient *)*((_DWORD *)this + 19);
  if ( a2 == 4 )
    return (*(int (__fastcall **)(MinecraftClient *))(*(_DWORD *)v6 + 96))(v6);
  result = MinecraftClient::getOptions(v6);
  if ( a2 == *(_DWORD *)(result + 120) )
    return (*(int (__fastcall **)(ShowSkinPackScreen *, _DWORD))(*(_DWORD *)this + 128))(this, *((_DWORD *)this + 54));
  return result;
}


// ===== _ZN18ShowSkinPackScreen14setupPositionsEv @ 0x1dbdd8 =====
int __fastcall ShowSkinPackScreen::setupPositions(ShowSkinPackScreen *this)
{
  int v2; // lr
  _DWORD *v3; // r5
  int v4; // r2
  int v5; // r0
  _DWORD *v6; // r1
  int v7; // r7
  int v8; // r12
  int v9; // r0
  _DWORD *v10; // r3
  int v11; // r5
  void (__fastcall *v12)(_DWORD *); // r6
  int v13; // r1
  char v14; // r0
  MinecraftClient *v15; // r0
  int v16; // r4
  char v17; // r1

  v2 = *((_DWORD *)this + 54);
  v3 = (_DWORD *)*((_DWORD *)this + 52);
  v4 = *((_DWORD *)this + 16);
  v5 = *((_DWORD *)this + 53);
  v6 = (_DWORD *)*((_DWORD *)this + 55);
  v3[19] = v4;
  v7 = *(_DWORD *)(v5 + 80);
  v8 = v4 - *(_DWORD *)(v2 + 76);
  v9 = *((_DWORD *)this + 17);
  v10 = (_DWORD *)*((_DWORD *)this + 56);
  v7 += 8;
  v3[17] = 0;
  v3[20] = v7;
  v3[18] = 0;
  v11 = v2;
  v6[20] = v9 - v7;
  v6[18] = v7;
  v6[17] = 0;
  v6[19] = v4;
  *(_DWORD *)(v2 + 68) = v8 - 4;
  if ( v10 )
  {
    v12 = *(void (__fastcall **)(_DWORD *))(*v10 + 20);
    v13 = v9 / 2 - v10[20] / 2;
    v10[17] = v4 / 2 - v10[19] / 2;
    v10[18] = v13;
    v12(v10);
    v11 = *((_DWORD *)this + 54);
  }
  v14 = MinecraftClient::useController(*((MinecraftClient **)this + 19));
  GuiElement::setActiveAndVisibility(v11, v14 != 1);
  v15 = (MinecraftClient *)*((_DWORD *)this + 19);
  v16 = *((_DWORD *)this + 53);
  v17 = MinecraftClient::useController(v15) ^ 1;
  return GuiElement::setActiveAndVisibility(v16, v17);
}


// ===== _ZN18ShowSkinPackScreenC2ERK8SkinPackRKSs @ 0x1dc7c0 =====
// Alternative name is '_ZN18ShowSkinPackScreenC1ERK8SkinPackRKSs'
Screen *__fastcall ShowSkinPackScreen::ShowSkinPackScreen(Screen *a1, struct _XGC *a2, int a3)
{
  Screen::Screen(a1);
  a1->ext_data = (XExtData *)&off_433110;
  sub_3AB8DC(&a1[2].root_visual, a3);
  a1[2].default_gc = a2;
  a1[2].cmap = 0;
  a1[2].white_pixel = 0;
  a1[2].black_pixel = 0;
  a1[2].max_maps = 0;
  a1[2].min_maps = 0;
  return a1;
}


// ===== _ZN18ShowSkinPackScreen6renderEiif @ 0x1dd570 =====
void __fastcall ShowSkinPackScreen::render(ShowSkinPackScreen *this, int a2, int a3, float a4)
{
  int v8; // r3
  int v9; // r7
  int *v10; // r5
  int *v11; // r3
  int v12; // r2
  int v13; // t1
  void *v14; // r0
  void *v15; // r0
  void *v16; // r0
  int LineLength; // r0
  float v18; // s17
  int v19; // s13
  int v20; // r7
  char *v21; // r0
  void *v22; // r0
  unsigned int *v23; // r3
  int v24; // r2
  unsigned int *v25; // r2
  int v26; // r1
  unsigned int *v27; // r3
  int v28; // r2
  unsigned int *v29; // r3
  int v30; // r2
  int v31; // [sp+0h] [bp-34h]
  int *v32; // [sp+8h] [bp-2Ch]
  char v33[4]; // [sp+10h] [bp-24h] BYREF
  char v34[4]; // [sp+14h] [bp-20h] BYREF
  int v35; // [sp+18h] [bp-1Ch] BYREF
  int v36; // [sp+1Ch] [bp-18h] BYREF
  void *v37; // [sp+20h] [bp-14h] BYREF
  int *v38; // [sp+24h] [bp-10h]
  int v39; // [sp+28h] [bp-Ch]
  int v40; // [sp+2Ch] [bp-8h]

  (*(void (__fastcall **)(ShowSkinPackScreen *, _DWORD))(*(_DWORD *)this + 60))(this, LODWORD(a4));
  Screen::render((Screen *)this, a2, a3, a4);
  if ( *((_DWORD *)this + 56) )
  {
    v8 = *((_DWORD *)this + 16);
    v31 = *((_DWORD *)this + 17);
    v37 = 0;
    v38 = 0;
    v39 = 0;
    v40 = 1058642330;
    ScreenRenderer::fill((ShowSkinPackScreen *)((char *)this + 4), 0, 0, v8, v31, (const Color *)&v37);
    (*(void (__fastcall **)(_DWORD, _DWORD, int, int))(**((_DWORD **)this + 56) + 12))(
      *((_DWORD *)this + 56),
      *((_DWORD *)this + 19),
      a2,
      a3);
  }
  else if ( MinecraftClient::useController(*((MinecraftClient **)this + 19)) )
  {
    v9 = *((_DWORD *)this + 19);
    sub_3AC20C(&v36, "skins.restore.button", v33);
    v37 = 0;
    v38 = 0;
    v39 = 0;
    I18n::get(&v35, &v36, &v37);
    v10 = (int *)v37;
    v11 = v38;
    if ( v37 == v38 )
    {
      v15 = v37;
    }
    else
    {
      do
      {
        v13 = *v10++;
        v12 = v13;
        v14 = (void *)(v13 - 12);
        if ( (int *)(v13 - 12) != &dword_FAFC38 )
        {
          v25 = (unsigned int *)(v12 - 4);
          __dmb(0xFu);
          do
            v26 = __ldrex(v25);
          while ( __strex(v26 - 1, v25) );
          __dmb(0xFu);
          if ( v26 <= 0 )
          {
            v32 = v11;
            operator delete(v14);
            v11 = v32;
          }
        }
      }
      while ( v11 != v10 );
      v15 = v37;
    }
    if ( v15 )
      operator delete(v15);
    v16 = (void *)(v36 - 12);
    if ( (int *)(v36 - 12) != &dword_FAFC38 )
    {
      v27 = (unsigned int *)(v36 - 4);
      __dmb(0xFu);
      do
        v28 = __ldrex(v27);
      while ( __strex(v28 - 1, v27) );
      __dmb(0xFu);
      if ( v28 <= 0 )
        operator delete(v16);
    }
    LineLength = Font::getLineLength(*(_DWORD *)(v9 + 312), &v35);
    v18 = vcvts_n_f32_s32(*(_DWORD *)(*((_DWORD *)this + 52) + 80), 1u) - 4.0;
    v19 = LineLength;
    Font::drawShadow(
      *(_DWORD *)(v9 + 312),
      &v35,
      (float)((float)*((int *)this + 16) - (float)LineLength) - 4.0,
      LODWORD(v18),
      &Color::WHITE);
    v20 = *(_DWORD *)(v9 + 312);
    sub_3AC20C(&v37, "X", v34);
    Font::drawShadow(v20, &v37, (float)((float)*((int *)this + 16) - (float)v19) - 16.0, LODWORD(v18), &Color::WHITE);
    v21 = (char *)v37 - 12;
    if ( (char *)v37 - 12 != (char *)&dword_FAFC38 )
    {
      v29 = (unsigned int *)((char *)v37 - 4);
      __dmb(0xFu);
      do
        v30 = __ldrex(v29);
      while ( __strex(v30 - 1, v29) );
      __dmb(0xFu);
      if ( v30 <= 0 )
        operator delete(v21);
    }
    v22 = (void *)(v35 - 12);
    if ( (int *)(v35 - 12) != &dword_FAFC38 )
    {
      v23 = (unsigned int *)(v35 - 4);
      __dmb(0xFu);
      do
        v24 = __ldrex(v23);
      while ( __strex(v24 - 1, v23) );
      __dmb(0xFu);
      if ( v24 <= 0 )
        operator delete(v22);
    }
  }
}


// ===== _ZN18ShowSkinPackScreen15handleBackEventEb @ 0x1ef298 =====
int __fastcall ShowSkinPackScreen::handleBackEvent(ShowSkinPackScreen *this, int a2)
{
  int v3; // r5
  int v4; // r3
  Screen **v6; // r6
  Screen *v7; // r7

  if ( !a2 )
  {
    v3 = *((_DWORD *)this + 56);
    if ( v3 )
    {
      if ( !(*(int (__fastcall **)(_DWORD))(*(_DWORD *)v3 + 96))(*((_DWORD *)this + 56)) )
      {
        v4 = *((_DWORD *)this + 56);
        *((_DWORD *)this + 56) = 0;
        if ( v4 )
          (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 4))(v4);
      }
    }
    else
    {
      v6 = (Screen **)*((_DWORD *)this + 19);
      v7 = (Screen *)operator new(0x110u);
      OptionsScreen::OptionsScreen((int)v7, 0, 1, (int)this + 200);
      MinecraftClient::setScreen(v6, v7);
    }
  }
  return 1;
}


// ===== _ZN18ShowSkinPackScreen23openBuySkinPackDialogueER15MinecraftClientRK4Skin @ 0x1ffd24 =====
int __fastcall ShowSkinPackScreen::openBuySkinPackDialogue(
        ShowSkinPackScreen *this,
        MinecraftClient *a2,
        const Skin *a3)
{
  int v6; // r9
  _DWORD *v7; // r0
  int v8; // r6
  int v9; // r0
  void *v11[2]; // [sp+Ch] [bp+0h] BYREF
  void (__fastcall *v12)(void **, void **, int); // [sp+14h] [bp+8h]
  int (__fastcall *v13)(int **); // [sp+18h] [bp+Ch]

  v6 = *((_DWORD *)this + 51);
  v7 = (_DWORD *)operator new(4u);
  *v7 = this;
  v11[0] = v7;
  v13 = sub_1C3000;
  v12 = (void (__fastcall *)(void **, void **, int))sub_1C69C8;
  v8 = operator new(0xECu);
  BuySkinPackDialogue::BuySkinPackDialogue(v8, (int *)a2, (int)v11, v6, (int)a3, (int)this + 200);
  if ( v12 )
    v12(v11, v11, 3);
  v9 = *((_DWORD *)this + 56);
  *((_DWORD *)this + 56) = v8;
  if ( v9 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v9 + 4))(v9);
  return (*(int (__fastcall **)(ShowSkinPackScreen *))(*(_DWORD *)this + 16))(this);
}


// ===== _ZN18ShowSkinPackScreen4initEv @ 0x1ffdd0 =====
void __fastcall ShowSkinPackScreen::init(ShowSkinPackScreen *this)
{
  _DWORD *v2; // r6
  int v3; // r5
  int v4; // r0
  int *v5; // r8
  int v6; // r9
  void *v7; // r0
  int v8; // r0
  int *v9; // r10
  int v10; // r9
  void *v11; // r0
  int v12; // r0
  char *v13; // r9
  int SkinRepository; // r0
  int v15; // r1
  _DWORD *v16; // r0
  int v17; // r11
  int v18; // r0
  int *v19; // r3
  int *v20; // r2
  int v21; // r1
  int *v22; // r3
  int v23; // r1
  int *v24; // r3
  int v25; // r1
  int *v26; // r3
  int *v27; // r1
  int v28; // r2
  int v29; // r11
  int v30; // r1
  Json::Value *v31; // r11
  char v32; // r4
  int v33; // r3
  void *v34; // r0
  void *v35; // r0
  unsigned int *v36; // r3
  int v37; // r2
  unsigned int *v38; // r3
  int v39; // r2
  unsigned int *v40; // r3
  int v41; // r2
  unsigned int *v42; // r3
  int v43; // r2
  int v44; // [sp+10h] [bp-94h]
  const SkinRepository *v45; // [sp+18h] [bp-8Ch]
  int v46; // [sp+1Ch] [bp-88h]
  Textures *v47; // [sp+20h] [bp-84h]
  char v48[4]; // [sp+2Ch] [bp-78h] BYREF
  char v49; // [sp+30h] [bp-74h] BYREF
  int v50; // [sp+34h] [bp-70h] BYREF
  _DWORD v51[2]; // [sp+38h] [bp-6Ch] BYREF
  int v52[2]; // [sp+40h] [bp-64h] BYREF
  char v53[16]; // [sp+48h] [bp-5Ch] BYREF
  char v54[8]; // [sp+58h] [bp-4Ch] BYREF
  char v55[16]; // [sp+60h] [bp-44h] BYREF
  char v56[8]; // [sp+70h] [bp-34h] BYREF
  _BYTE v57[20]; // [sp+78h] [bp-2Ch] BYREF
  void *v58[2]; // [sp+8Ch] [bp-18h] BYREF
  void (__fastcall *v59)(void **, void **, int); // [sp+94h] [bp-10h]
  int (__fastcall *v60)(ShowSkinPackScreen ***, Skin *); // [sp+98h] [bp-Ch]

  v2 = (_DWORD *)(*((_DWORD *)this + 51) + 4);
  v3 = operator new(0xACu);
  Touch::THeader::THeader(v3, 0, v2);
  v4 = *((_DWORD *)this + 52);
  *((_DWORD *)this + 52) = v3;
  if ( v4 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 4))(v4);
  v5 = (int *)*((_DWORD *)this + 19);
  sub_3AC20C(v52, "gui.back", v51);
  v6 = operator new(0xBCu);
  Touch::HeaderButton::HeaderButton(v6, 1, v5, v52, 0, 0);
  v7 = (void *)(v52[0] - 12);
  if ( (int *)(v52[0] - 12) != &dword_FAFC38 )
  {
    v40 = (unsigned int *)(v52[0] - 4);
    __dmb(0xFu);
    do
      v41 = __ldrex(v40);
    while ( __strex(v41 - 1, v40) );
    __dmb(0xFu);
    if ( v41 <= 0 )
      operator delete(v7);
  }
  v8 = *((_DWORD *)this + 53);
  *((_DWORD *)this + 53) = v6;
  if ( v8 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v8 + 4))(v8);
  v9 = (int *)*((_DWORD *)this + 19);
  sub_3AC20C(v52, "skins.restore.button", v51);
  v10 = operator new(0xBCu);
  Touch::HeaderButton::HeaderButton(v10, 2, v9, v52, 0, 0);
  v11 = (void *)(v52[0] - 12);
  if ( (int *)(v52[0] - 12) != &dword_FAFC38 )
  {
    v38 = (unsigned int *)(v52[0] - 4);
    __dmb(0xFu);
    do
      v39 = __ldrex(v38);
    while ( __strex(v39 - 1, v38) );
    __dmb(0xFu);
    if ( v39 <= 0 )
      operator delete(v11);
  }
  v12 = *((_DWORD *)this + 54);
  *((_DWORD *)this + 54) = v10;
  if ( v12 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v12 + 4))(v12);
  v13 = (char *)this + 200;
  v44 = *((_DWORD *)this + 51);
  SkinRepository = MinecraftClient::getSkinRepository(*((MinecraftClient **)this + 19));
  v15 = *((_DWORD *)this + 19);
  v59 = 0;
  v46 = v15;
  v47 = *(Textures **)(v15 + 308);
  v45 = (const SkinRepository *)SkinRepository;
  v16 = (_DWORD *)operator new(4u);
  *v16 = this;
  v58[0] = v16;
  v60 = sub_1FFDC4;
  v59 = (void (__fastcall *)(void **, void **, int))sub_1C6958;
  v17 = operator new(0x110u);
  SkinsPaneStandard::SkinsPaneStandard(v17, v46, v44, v45, v47, (int)v58, (int)this + 200);
  if ( v59 )
    v59(v58, v58, 3);
  v18 = *((_DWORD *)this + 55);
  *((_DWORD *)this + 55) = v17;
  if ( v18 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v18 + 4))(v18);
  v19 = (int *)*((_DWORD *)this + 21);
  v20 = (int *)*((_DWORD *)this + 22);
  v21 = *((_DWORD *)this + 52);
  v52[0] = v21;
  if ( v19 == v20 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>((void **)this + 20, v52);
    v22 = (int *)*((_DWORD *)this + 21);
    v20 = (int *)*((_DWORD *)this + 22);
  }
  else
  {
    if ( v19 )
    {
      *v19 = v21;
      v19 = (int *)*((_DWORD *)this + 21);
      v20 = (int *)*((_DWORD *)this + 22);
    }
    v22 = v19 + 1;
    *((_DWORD *)this + 21) = v22;
  }
  v23 = *((_DWORD *)this + 53);
  v52[0] = v23;
  if ( v20 == v22 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>((void **)this + 20, v52);
    v24 = (int *)*((_DWORD *)this + 21);
    v20 = (int *)*((_DWORD *)this + 22);
  }
  else
  {
    if ( v22 )
    {
      *v22 = v23;
      v22 = (int *)*((_DWORD *)this + 21);
      v20 = (int *)*((_DWORD *)this + 22);
    }
    v24 = v22 + 1;
    *((_DWORD *)this + 21) = v24;
  }
  v25 = *((_DWORD *)this + 54);
  v52[0] = v25;
  if ( v20 == v24 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>((void **)this + 20, v52);
  }
  else
  {
    if ( v24 )
    {
      *v24 = v25;
      v24 = (int *)*((_DWORD *)this + 21);
    }
    *((_DWORD *)this + 21) = v24 + 1;
  }
  v26 = (int *)*((_DWORD *)this + 33);
  v27 = (int *)*((_DWORD *)this + 34);
  v28 = *((_DWORD *)this + 55);
  v52[0] = v28;
  if ( v26 == v27 )
  {
    std::vector<GuiElement *>::_M_emplace_back_aux<GuiElement *>((void **)this + 32, v52);
  }
  else
  {
    if ( v26 )
    {
      *v26 = v28;
      v26 = (int *)*((_DWORD *)this + 33);
    }
    *((_DWORD *)this + 33) = v26 + 1;
  }
  sub_3AC20C(&v50, "ViewSkinPack", v48);
  v29 = *((_DWORD *)this + 51);
  sub_3AC20C(v52, "packId", v51);
  v30 = v29;
  v31 = (Json::Value *)v57;
  Json::Value::Value(v53, v30);
  v32 = *(_BYTE *)(*((_DWORD *)this + 51) + 12);
  sub_3AC20C(v54, "purchased", v51);
  Json::Value::Value((Json::Value *)v55, v32);
  sub_3AC20C(v56, "skinStoreId", v51);
  Json::Value::Value(v57, v13);
  v51[0] = v52;
  v51[1] = 3;
  SnoopClient::postSnoopEvent(&v50, v52, 3);
  do
  {
    Json::Value::~Value(v31);
    v33 = *((_DWORD *)v31 - 2);
    v34 = (void *)(v33 - 12);
    if ( (int *)(v33 - 12) != &dword_FAFC38 )
    {
      v36 = (unsigned int *)(v33 - 4);
      __dmb(0xFu);
      do
        v37 = __ldrex(v36);
      while ( __strex(v37 - 1, v36) );
      __dmb(0xFu);
      if ( v37 <= 0 )
        operator delete(v34);
    }
    v31 = (Json::Value *)((char *)v31 - 24);
  }
  while ( v31 != (Json::Value *)&v49 );
  v35 = (void *)(v50 - 12);
  if ( (int *)(v50 - 12) != &dword_FAFC38 )
  {
    v42 = (unsigned int *)(v50 - 4);
    __dmb(0xFu);
    do
      v43 = __ldrex(v42);
    while ( __strex(v43 - 1, v42) );
    __dmb(0xFu);
    if ( v43 <= 0 )
      operator delete(v35);
  }
}


// ===== _ZN18ShowSkinPackScreen4tickEv @ 0x20bf24 =====
int __fastcall ShowSkinPackScreen::tick(Screen *this)
{
  int v1; // r3

  v1 = *((_DWORD *)this + 56);
  if ( v1 )
    return (*(int (__fastcall **)(_DWORD, int))(*(_DWORD *)v1 + 8))(*((_DWORD *)this + 56), this->root_input_mask);
  else
    return Screen::tick(this);
}


// ===== DATA _ZTV18ShowSkinPackScreen @ 0x433108 =====
// hex: 0000000000000000adec1c0065ed1c0071d51d00d1fd1f00d9bd1d00b1002e00
// ===== DATA _ZTV18ShowSkinPackScreen_ptr @ 0x4821ac =====
// hex: 08314300ecd9f900d8d9f900c8144300e0d9f90048f242004033430008304300
