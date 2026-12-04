// ===== _ZN23AddExternalServerScreen17guiElementClickedEP10GuiElement @ 0x20de30 =====
int __fastcall AddExternalServerScreen::guiElementClicked(GuiElement **this, GuiElement *a2)
{
  if ( *(this + 54) != a2 )
    return 0;
  (*((void (__fastcall **)(GuiElement **))*this + 32))(this);
  return 1;
}


// ===== _ZN23AddExternalServerScreen14setupPositionsEv @ 0x20fec0 =====
float *__fastcall AddExternalServerScreen::setupPositions(AddExternalServerScreen *this)
{
  int v1; // r2
  _DWORD *v3; // r0
  int v4; // lr
  _DWORD *v5; // r5
  int v6; // r9
  int v7; // r7
  _DWORD *v8; // r2
  int v9; // r8
  int v10; // r11
  int v11; // r10
  int v12; // kr00_4
  int v13; // r8
  int v14; // r12
  int v15; // r7
  _DWORD *v16; // r6
  int *v17; // r2
  int v18; // r3
  void (__fastcall *v19)(int *, int); // r3
  int v20; // r3
  _DWORD *v21; // r1
  int v22; // s13
  int v23; // r0
  int v24; // r2
  int v25; // r7
  float *v26; // r0
  int v27; // r3
  int v29; // [sp+4h] [bp-10h]
  int v30; // [sp+8h] [bp-Ch]

  v1 = *((_DWORD *)this + 50);
  v3 = (_DWORD *)*((_DWORD *)this + 58);
  v4 = *(_DWORD *)(v1 + 80);
  v5 = (_DWORD *)*((_DWORD *)this + 62);
  v29 = v4 + 30;
  v6 = v4 + 8;
  v7 = v4 + 30;
  v8 = (_DWORD *)*((_DWORD *)this + 52);
  v4 += 18;
  v9 = v5[20] + 8;
  v30 = v7 + v3[20] + 8;
  v10 = *((_DWORD *)this + 56);
  v11 = *((_DWORD *)this + 60);
  v12 = *((_DWORD *)this + 16);
  v8[20] = v6;
  v13 = v9 + v30 + 10;
  v8[19] = v12;
  v14 = *((_DWORD *)this + 64);
  v8[17] = 0;
  v15 = v12 / 2 - 10;
  v8[18] = 0;
  v16 = (_DWORD *)*((_DWORD *)this + 66);
  *(_DWORD *)(v10 + 72) = v4;
  *(_DWORD *)(v10 + 68) = 10;
  v3[19] = v15;
  v3[18] = v29;
  v17 = (int *)*((_DWORD *)this + 68);
  v3[17] = 10;
  *(_DWORD *)(v11 + 68) = 10;
  *(_DWORD *)(v11 + 72) = v30;
  v5[18] = v30 + 10;
  v5[19] = v15;
  v5[17] = 10;
  *(_DWORD *)(v14 + 72) = v13;
  *(_DWORD *)(v14 + 68) = 10;
  v16[17] = 10;
  v18 = *v17;
  v16[19] = v15;
  v16[18] = v13 + 10;
  v19 = *(void (__fastcall **)(int *, int))(v18 + 96);
  v17[17] = v12 / 2 + 10;
  v17[18] = v4;
  v19(v17, v12 / 2 - 20);
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 68) + 20))(*((_DWORD *)this + 68));
  v20 = *((_DWORD *)this + 16);
  v21 = (_DWORD *)*((_DWORD *)this + 54);
  v22 = v20;
  v23 = v20 - 10;
  if ( v20 - 10 < 0 )
    v23 = v20 - 7;
  v24 = *((_DWORD *)this + 17) - *(_DWORD *)(*((_DWORD *)this + 52) + 80) - 10;
  v25 = 3 * (v23 >> 2);
  v26 = (float *)*((_DWORD *)this + 70);
  v27 = *(_DWORD *)(*((_DWORD *)this + 68) + 80) + *(_DWORD *)(*((_DWORD *)this + 68) + 72) + 30;
  v21[17] = v25 - v21[19] / 2;
  v21[18] = v27;
  return NinePatchLayer::setSize(v26, (float)v22 - 10.0, (float)v24);
}


// ===== _ZN23AddExternalServerScreen26controllerDirectionChangedEiN10Controller14StickDirectionE @ 0x210590 =====
Screen *__fastcall AddExternalServerScreen::controllerDirectionChanged(Screen *result, int a2, int a3)
{
  Screen *v3; // r4
  XExtData *v4; // r2
  XExtData *ext_data; // r2

  v3 = result;
  if ( a2 == 1 )
  {
    switch ( a3 )
    {
      case 2:
        ext_data = result->ext_data;
        result[1].max_maps = 3;
        result[1].min_maps = 3;
        return (Screen *)((int (*)(void))ext_data[7].private_data)();
      case 4:
        v4 = result->ext_data;
        result[1].max_maps = 0;
        result[1].min_maps = 0;
        return (Screen *)((int (*)(void))v4[7].private_data)();
      case 3:
        Screen::tabNext(result);
        return (Screen *)((int (__fastcall *)(Screen *))v3->ext_data[7].private_data)(v3);
      case 1:
        Screen::tabPrev(result);
        return (Screen *)((int (__fastcall *)(Screen *))v3->ext_data[7].private_data)(v3);
    }
  }
  return result;
}


// ===== _ZN23AddExternalServerScreen6renderEiif @ 0x2167a8 =====
int __fastcall AddExternalServerScreen::render(NinePatchLayer **this, int a2, int a3, float a4)
{
  int v8; // r0
  NinePatchLayer *v9; // r3
  int v10; // r11
  int v11; // s17
  int v12; // s16
  void *v13; // r0
  double v14; // d6
  int LineLength; // r0
  int v16; // s16
  int v17; // r11
  void *v18; // r0
  void *v19; // r0
  unsigned int *v21; // r3
  int v22; // r2
  unsigned int *v23; // r3
  int v24; // r2
  unsigned int *v25; // r3
  int v26; // r2
  int v27; // [sp+10h] [bp-24h]
  int v28; // [sp+14h] [bp-20h]
  _BYTE v29[4]; // [sp+1Ch] [bp-18h] BYREF
  _BYTE v30[4]; // [sp+20h] [bp-14h] BYREF
  _BYTE v31[4]; // [sp+24h] [bp-10h] BYREF
  int v32; // [sp+28h] [bp-Ch] BYREF
  _DWORD v33[2]; // [sp+2Ch] [bp-8h] BYREF

  v8 = (*((int (__fastcall **)(NinePatchLayer **))*this + 26))(this);
  v9 = *this;
  if ( v8 )
  {
    (*((void (__fastcall **)(NinePatchLayer **, _DWORD))v9 + 13))(this, 0);
  }
  else
  {
    (*((void (__fastcall **)(NinePatchLayer **, _DWORD))v9 + 15))(this, LODWORD(a4));
    NinePatchLayer::draw(
      *(this + 70),
      (Tessellator *)Tessellator::instance,
      5.0,
      (float)*((int *)*(this + 52) + 20) + 5.0);
  }
  v10 = (int)*(this + 37);
  v11 = (int)((double)(int)*(this + 16) * 0.033);
  v12 = (int)((double)(int)*(this + 17) * 0.9);
  sub_3AC20C(v33, "Select", v31);
  ControllerButtonRenderer::renderControllerButtons(v10, v11, v12, 0, v33);
  v13 = (void *)(v33[0] - 12);
  if ( (int *)(v33[0] - 12) != &dword_FAFC38 )
  {
    v25 = (unsigned int *)(v33[0] - 4);
    __dmb(0xFu);
    do
      v26 = __ldrex(v25);
    while ( __strex(v26 - 1, v25) );
    __dmb(0xFu);
    if ( v26 <= 0 )
      operator delete(v13);
  }
  v14 = (double)(int)*(this + 16);
  v28 = (int)*(this + 37);
  v27 = (int)*(this + 38);
  sub_3AC20C(&v32, "Select", v29);
  LineLength = Font::getLineLength(v27, &v32);
  v16 = (int)((double)(int)*(this + 17) * 0.9);
  v17 = (int)(v14 * 0.08) + LineLength;
  sub_3AC20C(v33, "Back", v30);
  ControllerButtonRenderer::renderControllerButtons(v28, v17, v16, 1, v33);
  v18 = (void *)(v33[0] - 12);
  if ( (int *)(v33[0] - 12) != &dword_FAFC38 )
  {
    v23 = (unsigned int *)(v33[0] - 4);
    __dmb(0xFu);
    do
      v24 = __ldrex(v23);
    while ( __strex(v24 - 1, v23) );
    __dmb(0xFu);
    if ( v24 <= 0 )
      operator delete(v18);
  }
  v19 = (void *)(v32 - 12);
  if ( (int *)(v32 - 12) != &dword_FAFC38 )
  {
    v21 = (unsigned int *)(v32 - 4);
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 <= 0 )
      operator delete(v19);
  }
  return Screen::render((Screen *)this, a2, a3, a4);
}


// ===== _ZN23AddExternalServerScreenD2Ev @ 0x2191e4 =====
// Alternative name is '_ZN23AddExternalServerScreenD1Ev'
void __fastcall AddExternalServerScreen::~AddExternalServerScreen(Screen *this)
{
  unsigned int *v2; // r5
  unsigned int *v3; // r3
  unsigned int v4; // r2
  unsigned int *v5; // r5
  unsigned int *v6; // r3
  unsigned int v7; // r2
  unsigned int *v8; // r5
  unsigned int *v9; // r3
  unsigned int v10; // r2
  unsigned int *v11; // r5
  unsigned int *v12; // r3
  unsigned int v13; // r2
  unsigned int *v14; // r5
  unsigned int *v15; // r3
  unsigned int v16; // r2
  unsigned int *v17; // r5
  unsigned int *v18; // r3
  unsigned int v19; // r2
  unsigned int *v20; // r5
  unsigned int *v21; // r3
  unsigned int v22; // r2
  unsigned int *v23; // r5
  unsigned int *v24; // r3
  unsigned int v25; // r2
  unsigned int *v26; // r5
  unsigned int *v27; // r3
  unsigned int v28; // r2
  unsigned int *v29; // r5
  unsigned int *v30; // r3
  unsigned int v31; // r2
  unsigned int *v32; // r5
  unsigned int *v33; // r3
  unsigned int v34; // r2
  unsigned int *v35; // r3
  unsigned int v36; // r2
  unsigned int *v37; // r3
  unsigned int v38; // r2
  unsigned int *v39; // r3
  unsigned int v40; // r2
  unsigned int *v41; // r3
  unsigned int v42; // r2
  unsigned int *v43; // r3
  unsigned int v44; // r2
  unsigned int *v45; // r3
  unsigned int v46; // r2
  unsigned int *v47; // r3
  unsigned int v48; // r2
  unsigned int *v49; // r3
  unsigned int v50; // r2
  unsigned int *v51; // r3
  unsigned int v52; // r2
  unsigned int *v53; // r3
  unsigned int v54; // r2
  unsigned int *v55; // r3
  unsigned int v56; // r2

  v2 = (unsigned int *)*((_DWORD *)this + 71);
  this->ext_data = (XExtData *)&off_436E38;
  if ( v2 )
  {
    v3 = v2 + 1;
    __dmb(0xFu);
    do
      v4 = __ldrex(v3);
    while ( __strex(v4 - 1, v3) );
    __dmb(0xFu);
    if ( v4 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v2 + 8))(v2);
      v37 = v2 + 2;
      __dmb(0xFu);
      do
        v38 = __ldrex(v37);
      while ( __strex(v38 - 1, v37) );
      __dmb(0xFu);
      if ( v38 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v2 + 12))(v2);
    }
  }
  v5 = (unsigned int *)*((_DWORD *)this + 69);
  if ( v5 )
  {
    v6 = v5 + 1;
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v5 + 8))(v5);
      v39 = v5 + 2;
      __dmb(0xFu);
      do
        v40 = __ldrex(v39);
      while ( __strex(v40 - 1, v39) );
      __dmb(0xFu);
      if ( v40 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v5 + 12))(v5);
    }
  }
  v8 = (unsigned int *)*((_DWORD *)this + 67);
  if ( v8 )
  {
    v9 = v8 + 1;
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v8 + 8))(v8);
      v41 = v8 + 2;
      __dmb(0xFu);
      do
        v42 = __ldrex(v41);
      while ( __strex(v42 - 1, v41) );
      __dmb(0xFu);
      if ( v42 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v8 + 12))(v8);
    }
  }
  v11 = (unsigned int *)*((_DWORD *)this + 65);
  if ( v11 )
  {
    v12 = v11 + 1;
    __dmb(0xFu);
    do
      v13 = __ldrex(v12);
    while ( __strex(v13 - 1, v12) );
    __dmb(0xFu);
    if ( v13 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v11 + 8))(v11);
      v43 = v11 + 2;
      __dmb(0xFu);
      do
        v44 = __ldrex(v43);
      while ( __strex(v44 - 1, v43) );
      __dmb(0xFu);
      if ( v44 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v11 + 12))(v11);
    }
  }
  v14 = (unsigned int *)*((_DWORD *)this + 63);
  if ( v14 )
  {
    v15 = v14 + 1;
    __dmb(0xFu);
    do
      v16 = __ldrex(v15);
    while ( __strex(v16 - 1, v15) );
    __dmb(0xFu);
    if ( v16 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v14 + 8))(v14);
      v45 = v14 + 2;
      __dmb(0xFu);
      do
        v46 = __ldrex(v45);
      while ( __strex(v46 - 1, v45) );
      __dmb(0xFu);
      if ( v46 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v14 + 12))(v14);
    }
  }
  v17 = (unsigned int *)*((_DWORD *)this + 61);
  if ( v17 )
  {
    v18 = v17 + 1;
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 - 1, v18) );
    __dmb(0xFu);
    if ( v19 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v17 + 8))(v17);
      v47 = v17 + 2;
      __dmb(0xFu);
      do
        v48 = __ldrex(v47);
      while ( __strex(v48 - 1, v47) );
      __dmb(0xFu);
      if ( v48 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v17 + 12))(v17);
    }
  }
  v20 = (unsigned int *)*((_DWORD *)this + 59);
  if ( v20 )
  {
    v21 = v20 + 1;
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v20 + 8))(v20);
      v49 = v20 + 2;
      __dmb(0xFu);
      do
        v50 = __ldrex(v49);
      while ( __strex(v50 - 1, v49) );
      __dmb(0xFu);
      if ( v50 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v20 + 12))(v20);
    }
  }
  v23 = (unsigned int *)*((_DWORD *)this + 57);
  if ( v23 )
  {
    v24 = v23 + 1;
    __dmb(0xFu);
    do
      v25 = __ldrex(v24);
    while ( __strex(v25 - 1, v24) );
    __dmb(0xFu);
    if ( v25 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v23 + 8))(v23);
      v51 = v23 + 2;
      __dmb(0xFu);
      do
        v52 = __ldrex(v51);
      while ( __strex(v52 - 1, v51) );
      __dmb(0xFu);
      if ( v52 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v23 + 12))(v23);
    }
  }
  v26 = (unsigned int *)*((_DWORD *)this + 55);
  if ( v26 )
  {
    v27 = v26 + 1;
    __dmb(0xFu);
    do
      v28 = __ldrex(v27);
    while ( __strex(v28 - 1, v27) );
    __dmb(0xFu);
    if ( v28 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v26 + 8))(v26);
      v53 = v26 + 2;
      __dmb(0xFu);
      do
        v54 = __ldrex(v53);
      while ( __strex(v54 - 1, v53) );
      __dmb(0xFu);
      if ( v54 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v26 + 12))(v26);
    }
  }
  v29 = (unsigned int *)*((_DWORD *)this + 53);
  if ( v29 )
  {
    v30 = v29 + 1;
    __dmb(0xFu);
    do
      v31 = __ldrex(v30);
    while ( __strex(v31 - 1, v30) );
    __dmb(0xFu);
    if ( v31 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v29 + 8))(v29);
      v55 = v29 + 2;
      __dmb(0xFu);
      do
        v56 = __ldrex(v55);
      while ( __strex(v56 - 1, v55) );
      __dmb(0xFu);
      if ( v56 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v29 + 12))(v29);
    }
  }
  v32 = (unsigned int *)*((_DWORD *)this + 51);
  if ( v32 )
  {
    v33 = v32 + 1;
    __dmb(0xFu);
    do
      v34 = __ldrex(v33);
    while ( __strex(v34 - 1, v33) );
    __dmb(0xFu);
    if ( v34 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v32 + 8))(v32);
      v35 = v32 + 2;
      __dmb(0xFu);
      do
        v36 = __ldrex(v35);
      while ( __strex(v36 - 1, v35) );
      __dmb(0xFu);
      if ( v36 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v32 + 12))(v32);
    }
  }
  Screen::~Screen(this);
}


// ===== _ZN23AddExternalServerScreenD0Ev @ 0x2195b4 =====
void __fastcall AddExternalServerScreen::~AddExternalServerScreen(Screen *this)
{
  AddExternalServerScreen::~AddExternalServerScreen(this);
  operator delete(this);
}


// ===== _ZN23AddExternalServerScreen11closeScreenEv @ 0x230be0 =====
int *__fastcall AddExternalServerScreen::closeScreen(AddExternalServerScreen *this)
{
  Screen **v1; // r4
  PlayScreen *v2; // r5

  v1 = (Screen **)*((_DWORD *)this + 19);
  v2 = (PlayScreen *)operator new(0x270u);
  PlayScreen::PlayScreen(v2, 1);
  return MinecraftClient::setScreen(v1, (Screen *)v2);
}


// ===== _ZN23AddExternalServerScreen13buttonClickedEP6Button @ 0x230c00 =====
int *__fastcall AddExternalServerScreen::buttonClicked(int *this, Button *a2)
{
  int *v2; // r4
  int *v3; // r3
  int v4; // r1
  int v5; // r2
  Screen **v6; // r4
  PlayScreen *v7; // r5

  v2 = this;
  if ( (Button *)*(this + 50) == a2 )
    return AddExternalServerScreen::closeScreen((AddExternalServerScreen *)this);
  if ( a2 == (Button *)*(this + 54) )
  {
    this = (int *)strtol(*(const char **)(*(this + 66) + 128), 0, 0);
    v3 = this;
    if ( (int)this > 0 )
    {
      v4 = v2[58];
      if ( *(_DWORD *)(*(_DWORD *)(v4 + 128) - 12) )
      {
        v5 = v2[62];
        this = *(int **)(*(_DWORD *)(v5 + 128) - 12);
        if ( this )
        {
          ExternalServerFile::addServer(*(_DWORD *)(v2[19] + 304), v4 + 128, v5 + 128, v3);
          v6 = (Screen **)v2[19];
          v7 = (PlayScreen *)operator new(0x270u);
          PlayScreen::PlayScreen(v7, 1);
          return MinecraftClient::setScreen(v6, (Screen *)v7);
        }
      }
    }
  }
  return this;
}


// ===== _ZN23AddExternalServerScreen15handleBackEventEb @ 0x230c80 =====
int __fastcall AddExternalServerScreen::handleBackEvent(AddExternalServerScreen *this, int a2)
{
  int *v3; // r5
  int *v4; // r6
  int v5; // r8
  int v6; // r4
  int v7; // t1

  if ( a2 )
    return 1;
  v3 = (int *)*((_DWORD *)this + 32);
  v4 = (int *)*((_DWORD *)this + 33);
  if ( v3 != v4 )
  {
    v5 = 1;
    do
    {
      while ( 1 )
      {
        v7 = *v3++;
        v6 = v7;
        if ( (*(int (__fastcall **)(int))(*(_DWORD *)v7 + 56))(v7) )
          break;
        if ( v4 == v3 )
          goto LABEL_8;
      }
      v5 = 0;
      (*(void (__fastcall **)(int, _DWORD))(*(_DWORD *)v6 + 48))(v6, *((_DWORD *)this + 19));
    }
    while ( v4 != v3 );
LABEL_8:
    if ( !v5 )
      return 1;
  }
  AddExternalServerScreen::closeScreen(this);
  return 1;
}


// ===== _ZN23AddExternalServerScreen4initEv @ 0x24b8d4 =====
void __fastcall AddExternalServerScreen::init(AddExternalServerScreen *this)
{
  Touch::TButton *v2; // r3
  unsigned int *v3; // r2
  unsigned int *v4; // r0
  unsigned int *v5; // r2
  unsigned int *v6; // r0
  unsigned int *v7; // r2
  unsigned int *v8; // r0
  unsigned int *v9; // r2
  unsigned int *v10; // r0
  MinecraftClient *v11; // lr
  unsigned int *v12; // r2
  Touch::TButton *v13; // r3
  unsigned int *v14; // r0
  int v15; // r7
  int v16; // r9
  char *v17; // r0
  _DWORD *v18; // r0
  unsigned int *v19; // r3
  MinecraftClient *v20; // r7
  int v21; // r9
  char *v22; // r0
  _DWORD *v23; // r0
  unsigned int *v24; // r3
  unsigned int *v25; // r2
  unsigned int *v26; // r0
  MinecraftClient *v27; // r7
  unsigned int *v28; // r2
  Touch::TButton *v29; // r3
  unsigned int *v30; // r0
  int v31; // r8
  char *v32; // r0
  int v33; // r9
  int v34; // r8
  char *v35; // r0
  _DWORD *v36; // r0
  unsigned int *v37; // r3
  int v38; // r8
  char *v39; // r0
  int v40; // r5
  _DWORD *v41; // r3
  unsigned int *v42; // r0
  Touch::TButton **v43; // r3
  Touch::TButton **v44; // r1
  Touch::TButton *v45; // r2
  Touch::TButton **v46; // r3
  Touch::TButton **v47; // r1
  Touch::TButton *v48; // r2
  Touch::TButton **v49; // r2
  Touch::TButton **v50; // r3
  Touch::TButton *v51; // r1
  Touch::TButton **v52; // r2
  Touch::TButton *v53; // r1
  Touch::TButton **v54; // r2
  Touch::TButton *v55; // r1
  Touch::TButton **v56; // r2
  Touch::TButton *v57; // r1
  Touch::TButton **v58; // r2
  Touch::TButton **v59; // r3
  Touch::TButton *v60; // r1
  Touch::TButton **v61; // r2
  Touch::TButton *v62; // r1
  Touch::TButton **v63; // r2
  Touch::TButton *v64; // r1
  Touch::TButton **v65; // r2
  Touch::TButton *v66; // r1
  Touch::TButton **v67; // r2
  Touch::TButton *v68; // r1
  Touch::TButton **v69; // r2
  Touch::TButton *v70; // r1
  Touch::TButton **v71; // r2
  Touch::TButton *v72; // r1
  void *v73; // r0
  Touch::TButton **v74; // r3
  Touch::TButton *v75; // r2
  unsigned int *v76; // r3
  int v77; // r2
  unsigned int *v78; // r3
  int v79; // r2
  unsigned int *v80; // r3
  int v81; // r2
  unsigned int *v82; // r3
  int v83; // r2
  unsigned int *v84; // r3
  int v85; // r2
  unsigned int *v86; // r3
  int v87; // r2
  int *v88; // [sp+0h] [bp-6Ch]
  char v89[4]; // [sp+30h] [bp-3Ch] BYREF
  int v90; // [sp+34h] [bp-38h] BYREF
  int v91; // [sp+38h] [bp-34h] BYREF
  int v92; // [sp+3Ch] [bp-30h] BYREF
  int v93; // [sp+40h] [bp-2Ch] BYREF
  int v94; // [sp+44h] [bp-28h]
  int v95; // [sp+48h] [bp-24h] BYREF
  int v96; // [sp+4Ch] [bp-20h]
  Touch::TButton *v97; // [sp+58h] [bp-14h] BYREF
  unsigned int *v98; // [sp+5Ch] [bp-10h]
  int v99; // [sp+60h] [bp-Ch]
  int v100; // [sp+64h] [bp-8h]

  v95 = 0;
  std::__shared_ptr<Touch::THeader,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<Touch::THeader>,int,char const(&)[28]>(
    (int *)&v97,
    0,
    (int)&v93,
    &v95,
    (int)"externalServerScreen.header");
  v2 = v97;
  v3 = v98;
  v4 = (unsigned int *)*((_DWORD *)this + 53);
  v97 = 0;
  v98 = 0;
  *((_DWORD *)this + 52) = v2;
  *((_DWORD *)this + 53) = v3;
  if ( v4 )
  {
    sub_1814C0(v4);
    if ( v98 )
      sub_1814C0(v98);
  }
  v88 = (int *)*((_DWORD *)this + 19);
  v95 = 1;
  std::__shared_ptr<Touch::HeaderButton,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<Touch::HeaderButton>,int,MinecraftClient &,char const(&)[9]>(
    (int *)&v97,
    0,
    (int)&v93,
    &v95,
    v88,
    (int)"gui.back");
  v5 = v98;
  v6 = (unsigned int *)*((_DWORD *)this + 51);
  *((_DWORD *)this + 50) = v97;
  *((_DWORD *)this + 51) = v5;
  v98 = 0;
  v97 = 0;
  if ( v6 )
  {
    sub_1814C0(v6);
    if ( v98 )
      sub_1814C0(v98);
  }
  v95 = 2;
  std::__shared_ptr<Touch::TButton,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<Touch::TButton>,int,char const(&)[31],MinecraftClient *&>(
    &v97,
    0,
    (int)&v93,
    &v95,
    (int)"externalServerScreen.addServer",
    (MinecraftClient **)this + 19);
  v7 = v98;
  v8 = (unsigned int *)*((_DWORD *)this + 55);
  *((_DWORD *)this + 54) = v97;
  *((_DWORD *)this + 55) = v7;
  v98 = 0;
  v97 = 0;
  if ( v8 )
  {
    sub_1814C0(v8);
    if ( v98 )
      sub_1814C0(v98);
  }
  std::__shared_ptr<Label,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<Label>,MinecraftClient &,char const(&)[32],Color const&>(
    (int *)&v97,
    0,
    (int)&v95,
    *((_DWORD *)this + 19),
    (int)"externalServerScreen.serverName",
    (int)&Color::WHITE);
  v9 = v98;
  v10 = (unsigned int *)*((_DWORD *)this + 57);
  *((_DWORD *)this + 56) = v97;
  *((_DWORD *)this + 57) = v9;
  v98 = 0;
  v97 = 0;
  if ( v10 )
  {
    sub_1814C0(v10);
    if ( v98 )
      sub_1814C0(v98);
  }
  v91 = 16;
  v93 = 0;
  v95 = 0;
  v11 = (MinecraftClient *)*((_DWORD *)this + 19);
  v92 = 0;
  ZNSt12__shared_ptrI7TextBoxLN9__gnu_cxx12_Lock_policyE2EEC2ISaIS0_EIR15MinecraftClientRA37_KciRKSsDnSD_iEEESt19_Sp_make_shared_tagRKT_DpOT0_(
    (int *)&v97,
    0,
    (int)&v90,
    v11,
    (int)"externalServerScreen.serverNameInput",
    &v91,
    (int)&TextBox::extendedASCII,
    (int)&v93,
    (int)&v95,
    &v92);
  v12 = v98;
  v13 = v97;
  v14 = (unsigned int *)*((_DWORD *)this + 59);
  v98 = 0;
  v97 = 0;
  *((_DWORD *)this + 58) = v13;
  *((_DWORD *)this + 59) = v12;
  if ( v14 )
  {
    sub_1814C0(v14);
    if ( v98 )
      sub_1814C0(v98);
  }
  v15 = *((_DWORD *)this + 19);
  v16 = operator new(0x90u);
  sub_3AC20C(&v97, "externalServerScreen.serverAddress", &v95);
  if ( v16 )
    Label::Label(v16, v15, &v97, &Color::WHITE, 0, 0, 0, 1);
  v17 = (char *)v97 - 12;
  if ( (int *)((char *)v97 - 12) != &dword_FAFC38 )
  {
    v84 = (unsigned int *)((char *)v97 - 4);
    __dmb(0xFu);
    do
      v85 = __ldrex(v84);
    while ( __strex(v85 - 1, v84) );
    __dmb(0xFu);
    if ( v85 <= 0 )
      operator delete(v17);
  }
  v18 = (_DWORD *)operator new(0x14u);
  if ( v18 )
  {
    v18[1] = 1;
    v18[2] = 1;
    v18[3] = v16;
    *v18 = &off_427EF0;
  }
  v19 = (unsigned int *)*((_DWORD *)this + 61);
  *((_DWORD *)this + 60) = v16;
  *((_DWORD *)this + 61) = v18;
  if ( v19 )
    sub_1814C0(v19);
  v20 = (MinecraftClient *)*((_DWORD *)this + 19);
  v21 = operator new(0xA4u);
  sub_3AC20C(&v97, "externalServerScreen.serverAddressInput", &v95);
  v93 = 0;
  v94 = 0;
  if ( v21 )
    TextBox::TextBox(v21, v20, (int)&v97, 256, (int)&TextBox::extendedASCII, 0, v93, v94, 0);
  v22 = (char *)v97 - 12;
  if ( (int *)((char *)v97 - 12) != &dword_FAFC38 )
  {
    v82 = (unsigned int *)((char *)v97 - 4);
    __dmb(0xFu);
    do
      v83 = __ldrex(v82);
    while ( __strex(v83 - 1, v82) );
    __dmb(0xFu);
    if ( v83 <= 0 )
      operator delete(v22);
  }
  v23 = (_DWORD *)operator new(0x14u);
  if ( v23 )
  {
    v23[1] = 1;
    v23[2] = 1;
    v23[3] = v21;
    *v23 = &off_434B38;
  }
  v24 = (unsigned int *)*((_DWORD *)this + 63);
  *((_DWORD *)this + 62) = v21;
  *((_DWORD *)this + 63) = v23;
  if ( v24 )
    sub_1814C0(v24);
  std::__shared_ptr<Label,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<Label>,MinecraftClient &,char const(&)[32],Color const&>(
    (int *)&v97,
    0,
    (int)&v95,
    *((_DWORD *)this + 19),
    (int)"externalServerScreen.serverPort",
    (int)&Color::WHITE);
  v25 = v98;
  v26 = (unsigned int *)*((_DWORD *)this + 65);
  *((_DWORD *)this + 64) = v97;
  *((_DWORD *)this + 65) = v25;
  v98 = 0;
  v97 = 0;
  if ( v26 )
  {
    sub_1814C0(v26);
    if ( v98 )
      sub_1814C0(v98);
  }
  v90 = 6;
  v92 = 0;
  v27 = (MinecraftClient *)*((_DWORD *)this + 19);
  v95 = 0;
  v91 = 0;
  ZNSt12__shared_ptrI7TextBoxLN9__gnu_cxx12_Lock_policyE2EEC2ISaIS0_EIR15MinecraftClientRA37_KciRKSsDnSD_iEEESt19_Sp_make_shared_tagRKT_DpOT0_(
    (int *)&v97,
    0,
    (int)v89,
    v27,
    (int)"externalServerScreen.serverPortInput",
    &v90,
    (int)&TextBox::numberChars,
    (int)&v92,
    (int)&v95,
    &v91);
  v28 = v98;
  v29 = v97;
  v30 = (unsigned int *)*((_DWORD *)this + 67);
  v98 = 0;
  v97 = 0;
  *((_DWORD *)this + 66) = v29;
  *((_DWORD *)this + 67) = v28;
  if ( v30 )
  {
    sub_1814C0(v30);
    if ( v98 )
      sub_1814C0(v98);
  }
  v31 = *((_DWORD *)this + 66);
  sub_3AC20C(&v97, "19132", &v92);
  TextBox::setText(v31, (int)&v97);
  v32 = (char *)v97 - 12;
  if ( (int *)((char *)v97 - 12) != &dword_FAFC38 )
  {
    v80 = (unsigned int *)((char *)v97 - 4);
    __dmb(0xFu);
    do
      v81 = __ldrex(v80);
    while ( __strex(v81 - 1, v80) );
    __dmb(0xFu);
    if ( v81 <= 0 )
      operator delete(v32);
  }
  v33 = *((_DWORD *)this + 19);
  v34 = operator new(0x90u);
  sub_3AC20C(&v97, "externalServerScreen.label", &v95);
  if ( v34 )
    Label::Label(v34, v33, &v97, &Color::WHITE, 0, 0, 0, 1);
  v35 = (char *)v97 - 12;
  if ( (int *)((char *)v97 - 12) != &dword_FAFC38 )
  {
    v78 = (unsigned int *)((char *)v97 - 4);
    __dmb(0xFu);
    do
      v79 = __ldrex(v78);
    while ( __strex(v79 - 1, v78) );
    __dmb(0xFu);
    if ( v79 <= 0 )
      operator delete(v35);
  }
  v36 = (_DWORD *)operator new(0x14u);
  if ( v36 )
  {
    v36[1] = 1;
    v36[2] = 1;
    v36[3] = v34;
    *v36 = &off_427EF0;
  }
  v37 = (unsigned int *)*((_DWORD *)this + 69);
  *((_DWORD *)this + 68) = v34;
  *((_DWORD *)this + 69) = v36;
  if ( v37 )
    sub_1814C0(v37);
  v38 = *(_DWORD *)(*((_DWORD *)this + 19) + 308);
  sub_3AC20C(&v97, "gui/spritesheet.png", &v91);
  NinePatchFactory::NinePatchFactory(&v95, v38, (const void **)&v97);
  v39 = (char *)v97 - 12;
  if ( (int *)((char *)v97 - 12) != &dword_FAFC38 )
  {
    v76 = (unsigned int *)((char *)v97 - 4);
    __dmb(0xFu);
    do
      v77 = __ldrex(v76);
    while ( __strex(v77 - 1, v76) );
    __dmb(0xFu);
    if ( v77 <= 0 )
      operator delete(v39);
  }
  v97 = (Touch::TButton *)(&dword_20 + 2);
  v98 = (_DWORD *)(&word_2A + 1);
  v99 = 14;
  v100 = 14;
  v40 = NinePatchFactory::createSymmetrical(&v95, (int *)&v97, 3, 3, 1107296256, 1107296256);
  v41 = (_DWORD *)operator new(0x10u);
  v42 = (unsigned int *)*((_DWORD *)this + 71);
  v41[1] = 1;
  v41[2] = 1;
  v41[3] = v40;
  *v41 = &off_427EB0;
  *((_DWORD *)this + 70) = v40;
  *((_DWORD *)this + 71) = v41;
  if ( v42 )
    sub_1814C0(v42);
  v43 = (Touch::TButton **)*((_DWORD *)this + 21);
  v44 = (Touch::TButton **)*((_DWORD *)this + 22);
  v45 = (Touch::TButton *)*((_DWORD *)this + 52);
  v97 = v45;
  if ( v43 == v44 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>((void **)this + 20, (int *)&v97);
  }
  else
  {
    if ( v43 )
    {
      *v43 = v45;
      v43 = (Touch::TButton **)*((_DWORD *)this + 21);
    }
    *((_DWORD *)this + 21) = v43 + 1;
  }
  if ( MinecraftClient::useController(*((MinecraftClient **)this + 19)) )
    goto LABEL_52;
  v74 = (Touch::TButton **)*((_DWORD *)this + 21);
  v47 = (Touch::TButton **)*((_DWORD *)this + 22);
  v75 = (Touch::TButton *)*((_DWORD *)this + 50);
  v97 = v75;
  if ( v74 == v47 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>((void **)this + 20, (int *)&v97);
LABEL_52:
    v46 = (Touch::TButton **)*((_DWORD *)this + 21);
    v47 = (Touch::TButton **)*((_DWORD *)this + 22);
    goto LABEL_53;
  }
  if ( v74 )
  {
    *v74 = v75;
    v74 = (Touch::TButton **)*((_DWORD *)this + 21);
    v47 = (Touch::TButton **)*((_DWORD *)this + 22);
  }
  v46 = v74 + 1;
  *((_DWORD *)this + 21) = v46;
LABEL_53:
  v48 = (Touch::TButton *)*((_DWORD *)this + 54);
  v97 = v48;
  if ( v46 == v47 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>((void **)this + 20, (int *)&v97);
  }
  else
  {
    if ( v46 )
    {
      *v46 = v48;
      v46 = (Touch::TButton **)*((_DWORD *)this + 21);
    }
    *((_DWORD *)this + 21) = v46 + 1;
  }
  v49 = (Touch::TButton **)*((_DWORD *)this + 30);
  v50 = (Touch::TButton **)*((_DWORD *)this + 31);
  v51 = (Touch::TButton *)*((_DWORD *)this + 58);
  v97 = v51;
  if ( v49 == v50 )
  {
    std::vector<GuiElement *>::_M_emplace_back_aux<GuiElement *>((void **)this + 29, (int *)&v97);
    v52 = (Touch::TButton **)*((_DWORD *)this + 30);
    v50 = (Touch::TButton **)*((_DWORD *)this + 31);
  }
  else
  {
    if ( v49 )
    {
      *v49 = v51;
      v49 = (Touch::TButton **)*((_DWORD *)this + 30);
      v50 = (Touch::TButton **)*((_DWORD *)this + 31);
    }
    v52 = v49 + 1;
    *((_DWORD *)this + 30) = v52;
  }
  v53 = (Touch::TButton *)*((_DWORD *)this + 62);
  v97 = v53;
  if ( v52 == v50 )
  {
    std::vector<GuiElement *>::_M_emplace_back_aux<GuiElement *>((void **)this + 29, (int *)&v97);
    v54 = (Touch::TButton **)*((_DWORD *)this + 30);
    v50 = (Touch::TButton **)*((_DWORD *)this + 31);
  }
  else
  {
    if ( v52 )
    {
      *v52 = v53;
      v52 = (Touch::TButton **)*((_DWORD *)this + 30);
      v50 = (Touch::TButton **)*((_DWORD *)this + 31);
    }
    v54 = v52 + 1;
    *((_DWORD *)this + 30) = v54;
  }
  v55 = (Touch::TButton *)*((_DWORD *)this + 66);
  v97 = v55;
  if ( v54 == v50 )
  {
    std::vector<GuiElement *>::_M_emplace_back_aux<GuiElement *>((void **)this + 29, (int *)&v97);
    v56 = (Touch::TButton **)*((_DWORD *)this + 30);
    v50 = (Touch::TButton **)*((_DWORD *)this + 31);
  }
  else
  {
    if ( v54 )
    {
      *v54 = v55;
      v54 = (Touch::TButton **)*((_DWORD *)this + 30);
      v50 = (Touch::TButton **)*((_DWORD *)this + 31);
    }
    v56 = v54 + 1;
    *((_DWORD *)this + 30) = v56;
  }
  v57 = (Touch::TButton *)*((_DWORD *)this + 54);
  v97 = v57;
  if ( v56 == v50 )
  {
    std::vector<GuiElement *>::_M_emplace_back_aux<GuiElement *>((void **)this + 29, (int *)&v97);
  }
  else
  {
    if ( v56 )
    {
      *v56 = v57;
      v56 = (Touch::TButton **)*((_DWORD *)this + 30);
    }
    *((_DWORD *)this + 30) = v56 + 1;
  }
  v58 = (Touch::TButton **)*((_DWORD *)this + 33);
  v59 = (Touch::TButton **)*((_DWORD *)this + 34);
  v60 = (Touch::TButton *)*((_DWORD *)this + 56);
  v97 = v60;
  if ( v58 == v59 )
  {
    std::vector<GuiElement *>::_M_emplace_back_aux<GuiElement *>((void **)this + 32, (int *)&v97);
    v61 = (Touch::TButton **)*((_DWORD *)this + 33);
    v59 = (Touch::TButton **)*((_DWORD *)this + 34);
  }
  else
  {
    if ( v58 )
    {
      *v58 = v60;
      v58 = (Touch::TButton **)*((_DWORD *)this + 33);
      v59 = (Touch::TButton **)*((_DWORD *)this + 34);
    }
    v61 = v58 + 1;
    *((_DWORD *)this + 33) = v61;
  }
  v62 = (Touch::TButton *)*((_DWORD *)this + 58);
  v97 = v62;
  if ( v61 == v59 )
  {
    std::vector<GuiElement *>::_M_emplace_back_aux<GuiElement *>((void **)this + 32, (int *)&v97);
    v63 = (Touch::TButton **)*((_DWORD *)this + 33);
    v59 = (Touch::TButton **)*((_DWORD *)this + 34);
  }
  else
  {
    if ( v61 )
    {
      *v61 = v62;
      v61 = (Touch::TButton **)*((_DWORD *)this + 33);
      v59 = (Touch::TButton **)*((_DWORD *)this + 34);
    }
    v63 = v61 + 1;
    *((_DWORD *)this + 33) = v63;
  }
  v64 = (Touch::TButton *)*((_DWORD *)this + 60);
  v97 = v64;
  if ( v63 == v59 )
  {
    std::vector<GuiElement *>::_M_emplace_back_aux<GuiElement *>((void **)this + 32, (int *)&v97);
    v65 = (Touch::TButton **)*((_DWORD *)this + 33);
    v59 = (Touch::TButton **)*((_DWORD *)this + 34);
  }
  else
  {
    if ( v63 )
    {
      *v63 = v64;
      v63 = (Touch::TButton **)*((_DWORD *)this + 33);
      v59 = (Touch::TButton **)*((_DWORD *)this + 34);
    }
    v65 = v63 + 1;
    *((_DWORD *)this + 33) = v65;
  }
  v66 = (Touch::TButton *)*((_DWORD *)this + 62);
  v97 = v66;
  if ( v65 == v59 )
  {
    std::vector<GuiElement *>::_M_emplace_back_aux<GuiElement *>((void **)this + 32, (int *)&v97);
    v67 = (Touch::TButton **)*((_DWORD *)this + 33);
    v59 = (Touch::TButton **)*((_DWORD *)this + 34);
  }
  else
  {
    if ( v65 )
    {
      *v65 = v66;
      v65 = (Touch::TButton **)*((_DWORD *)this + 33);
      v59 = (Touch::TButton **)*((_DWORD *)this + 34);
    }
    v67 = v65 + 1;
    *((_DWORD *)this + 33) = v67;
  }
  v68 = (Touch::TButton *)*((_DWORD *)this + 64);
  v97 = v68;
  if ( v67 == v59 )
  {
    std::vector<GuiElement *>::_M_emplace_back_aux<GuiElement *>((void **)this + 32, (int *)&v97);
    v69 = (Touch::TButton **)*((_DWORD *)this + 33);
    v59 = (Touch::TButton **)*((_DWORD *)this + 34);
  }
  else
  {
    if ( v67 )
    {
      *v67 = v68;
      v67 = (Touch::TButton **)*((_DWORD *)this + 33);
      v59 = (Touch::TButton **)*((_DWORD *)this + 34);
    }
    v69 = v67 + 1;
    *((_DWORD *)this + 33) = v69;
  }
  v70 = (Touch::TButton *)*((_DWORD *)this + 66);
  v97 = v70;
  if ( v69 == v59 )
  {
    std::vector<GuiElement *>::_M_emplace_back_aux<GuiElement *>((void **)this + 32, (int *)&v97);
    v71 = (Touch::TButton **)*((_DWORD *)this + 33);
    v59 = (Touch::TButton **)*((_DWORD *)this + 34);
  }
  else
  {
    if ( v69 )
    {
      *v69 = v70;
      v69 = (Touch::TButton **)*((_DWORD *)this + 33);
      v59 = (Touch::TButton **)*((_DWORD *)this + 34);
    }
    v71 = v69 + 1;
    *((_DWORD *)this + 33) = v71;
  }
  v72 = (Touch::TButton *)*((_DWORD *)this + 68);
  v97 = v72;
  if ( v71 == v59 )
  {
    std::vector<GuiElement *>::_M_emplace_back_aux<GuiElement *>((void **)this + 32, (int *)&v97);
  }
  else
  {
    if ( v71 )
    {
      *v71 = v72;
      v71 = (Touch::TButton **)*((_DWORD *)this + 33);
    }
    *((_DWORD *)this + 33) = v71 + 1;
  }
  v73 = (void *)(v96 - 12);
  if ( (int *)(v96 - 12) != &dword_FAFC38 )
  {
    v86 = (unsigned int *)(v96 - 4);
    __dmb(0xFu);
    do
      v87 = __ldrex(v86);
    while ( __strex(v87 - 1, v86) );
    __dmb(0xFu);
    if ( v87 <= 0 )
      operator delete(v73);
  }
}


// ===== DATA _ZTV23AddExternalServerScreen @ 0x436e30 =====
// hex: 0000000000000000e5912100b5952100a9672100d5b82400c1fe2000b1002e00
// ===== DATA _ZTV23AddExternalServerScreen_ptr @ 0x4826a0 =====
// hex: 306e4300d04a4300f04a4300904b430088674300c80bfa00c40bfa00d84c4300
