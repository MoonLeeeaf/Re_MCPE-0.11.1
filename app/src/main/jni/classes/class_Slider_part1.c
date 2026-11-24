// ===== _ZN6Slider12mouseClickedEP15MinecraftClientiii @ 0x2af664 =====
int __fastcall Slider::mouseClicked(Slider *this, MinecraftClient *a2, int a3, int a4, int a5)
{
  int result; // r0

  result = (*(int (__fastcall **)(Slider *, int, int))(*(_DWORD *)this + 52))(this, a3, a4);
  if ( result )
    *((_BYTE *)this + 124) = 1;
  return result;
}


// ===== _ZN6SliderD2Ev @ 0x2b1370 =====
// Alternative name is '_ZN6SliderD1Ev'
void __fastcall Slider::~Slider(Slider *this)
{
  void *v2; // r0

  v2 = (void *)*((_DWORD *)this + 28);
  *(_DWORD *)this = &off_43E318;
  if ( v2 )
    operator delete(v2);
  GuiElement::~GuiElement(this);
}


// ===== _ZN6Slider9setOptionEP15MinecraftClient @ 0x2b2e08 =====
float __fastcall Slider::setOption(float this, MinecraftClient *a2)
{
  float v2; // r4
  _DWORD *v4; // r0
  Options *v5; // r0
  int Options; // r0
  LocalPlayer **v7; // r0

  v2 = this;
  if ( *(_DWORD *)(LODWORD(this) + 156) )
  {
    if ( *(_DWORD *)(LODWORD(this) + 108) == 1 )
    {
      Options = MinecraftClient::getOptions(a2);
      this = COERCE_FLOAT(Options::getIntValue(Options, *(int **)(LODWORD(v2) + 156)));
      if ( LODWORD(this) != *(_DWORD *)(LODWORD(v2) + 132) )
      {
        v7 = (LocalPlayer **)MinecraftClient::getOptions(a2);
        return COERCE_FLOAT(Options::set(v7, *(const Options::Option **)(LODWORD(v2) + 156), *(_DWORD *)(LODWORD(v2) + 132)));
      }
    }
    else
    {
      v4 = (_DWORD *)MinecraftClient::getOptions(a2);
      this = COERCE_FLOAT(Options::getProgressValue(v4, *(int **)(LODWORD(v2) + 156)));
      if ( this != (float)(*(float *)(LODWORD(v2) + 144)
                         + (float)((float)(*(float *)(LODWORD(v2) + 148) - *(float *)(LODWORD(v2) + 144))
                                 * *(float *)(LODWORD(v2) + 128))) )
      {
        v5 = (Options *)MinecraftClient::getOptions(a2);
        return COERCE_FLOAT(
                 Options::set(
                   v5,
                   *(int **)(LODWORD(v2) + 156),
                   *(float *)(LODWORD(v2) + 144)
                 + (float)((float)(*(float *)(LODWORD(v2) + 148) - *(float *)(LODWORD(v2) + 144))
                         * *(float *)(LODWORD(v2) + 128))));
      }
    }
  }
  return this;
}


// ===== _ZN6SliderD0Ev @ 0x2b3ec8 =====
void __fastcall Slider::~Slider(Slider *this)
{
  void *v2; // r0

  v2 = (void *)*((_DWORD *)this + 28);
  *(_DWORD *)this = &off_43E318;
  if ( v2 )
    operator delete(v2);
  GuiElement::~GuiElement(this);
  operator delete(this);
}


// ===== _ZN6Slider6renderEP15MinecraftClientii @ 0x2bb274 =====
int __fastcall Slider::render(Slider *this, MinecraftClient *a2, int a3, int a4)
{
  MinecraftClient *v4; // r8
  int v6; // r0
  int v7; // r4
  void (__fastcall *v8)(int, Mouse **, int *); // r3
  int v9; // r4
  int v10; // r3
  int v11; // r11
  int v12; // r9
  ScreenRenderer *v13; // r7
  int v14; // r3
  int v15; // s18
  int v16; // r4
  char *v17; // r0
  float v19; // s15
  float v20; // s14
  int v21; // r10
  int v22; // r4
  int v23; // r8
  unsigned int *v24; // r3
  int v25; // r2
  MinecraftClient *v26; // [sp+20h] [bp-2Ch]
  _BYTE v27[4]; // [sp+30h] [bp-1Ch] BYREF
  Mouse *v28; // [sp+34h] [bp-18h] BYREF
  int v29; // [sp+38h] [bp-14h] BYREF
  int v30; // [sp+3Ch] [bp-10h]
  int v31; // [sp+40h] [bp-Ch]
  float v32; // [sp+44h] [bp-8h]

  v4 = a2;
  if ( *((_DWORD *)a2 + 19) )
  {
    v28 = (Mouse *)Mouse::getX(this);
    v6 = Mouse::getY(v28);
    v7 = *((_DWORD *)v4 + 19);
    v8 = *(void (__fastcall **)(int, Mouse **, int *))(*(_DWORD *)v7 + 96);
    v29 = v6;
    v8(v7, &v28, &v29);
    v9 = *((_DWORD *)this + 17);
    if ( *((_BYTE *)this + 124) )
    {
      v19 = 1.0;
      v10 = *((_DWORD *)this + 19);
      v20 = (float)((int)v28 - v9) / (float)v10;
      if ( v20 < 0.0 )
        v20 = 0.0;
      if ( v20 <= 1.0 )
        v19 = v20;
      *((float *)this + 32) = v19;
    }
    else
    {
      v10 = *((_DWORD *)this + 19);
    }
  }
  else
  {
    v9 = *((_DWORD *)this + 17);
    v10 = *((_DWORD *)this + 19);
  }
  v11 = *((_DWORD *)this + 18);
  v12 = v9 + 5;
  v13 = (Slider *)((char *)this + 4);
  v14 = v9 + v10 - 5;
  v15 = v14 - (v9 + 5);
  v29 = 1054925026;
  v30 = 1054925026;
  v31 = 1054925026;
  v32 = 1.0;
  ScreenRenderer::fill((Slider *)((char *)this + 4), v9 + 5, v11 + 7, v14, v11 + 10, (const Color *)&v29);
  if ( *((_DWORD *)this + 27) == 1 )
  {
    v21 = *((_DWORD *)this + 35);
    if ( v21 )
    {
      v22 = v9 + 4;
      v26 = v4;
      v23 = 0;
      do
      {
        ++v23;
        v29 = 1058050193;
        v30 = 1058050193;
        v31 = 1058050193;
        v32 = 1.0;
        ScreenRenderer::fill(v13, v22, v11 + 5, v22 + 4, v11 + 12, (const Color *)&v29);
        v22 += v15 / (v21 - 1);
      }
      while ( v21 != v23 );
      v4 = v26;
    }
  }
  if ( MinecraftClient::useController(v4) && GuiElement::isSelected(this) )
    (*(void (__fastcall **)(Slider *))(*(_DWORD *)this + 72))(this);
  v16 = *((_DWORD *)v4 + 77);
  sub_3AC20C(&v29, "gui/touchgui.png", v27);
  Textures::bindTexture(v16, (const void **)&v29, 0, 1);
  v17 = (char *)(v29 - 12);
  if ( (int *)(v29 - 12) != &dword_FAFC38 )
  {
    v24 = (unsigned int *)(v29 - 4);
    __dmb(0xFu);
    do
      v25 = __ldrex(v24);
    while ( __strex(v25 - 1, v24) );
    __dmb(0xFu);
    if ( v25 <= 0 )
      operator delete(v17);
  }
  return ScreenRenderer::blit(
           v13,
           (int)(float)((float)v15 * *((float *)this + 32)) + v12 - 5,
           *((_DWORD *)this + 18),
           225,
           125,
           11,
           17,
           11,
           17,
           0);
}


// ===== _ZN6SliderC1ER15MinecraftClientPKN7Options6OptionEff @ 0x2bbb70 =====
// Alternative name is '_ZN6SliderC2ER15MinecraftClientPKN7Options6OptionEff'
void __fastcall Slider::Slider(Slider *this, MinecraftClient *a2, const Options::Option *a3, float a4, float a5)
{
  _DWORD *Options; // r0

  GuiElement::GuiElement(this, 1, 1, 0, 0, 24, 24);
  *((float *)this + 36) = a4;
  *((_DWORD *)this + 27) = 0;
  *((float *)this + 37) = a5;
  *((_DWORD *)this + 28) = 0;
  *(_DWORD *)this = &off_43E318;
  *((_DWORD *)this + 38) = 0;
  *((_DWORD *)this + 29) = 0;
  *((_DWORD *)this + 30) = 0;
  *((_BYTE *)this + 124) = 0;
  *((_DWORD *)this + 35) = 0;
  *((_DWORD *)this + 39) = a3;
  *((_DWORD *)this + 40) = 0;
  if ( a3 )
  {
    Options = (_DWORD *)MinecraftClient::getOptions(a2);
    *((float *)this + 32) = (float)(COERCE_FLOAT(Options::getProgressValue(Options, (int *)a3)) - a4) / (float)(a5 - a4);
  }
}


// ===== _ZN6SliderC1ER15MinecraftClientPKN7Options6OptionERKSt6vectorIiSaIiEE @ 0x2bbc00 =====
// Alternative name is '_ZN6SliderC2ER15MinecraftClientPKN7Options6OptionERKSt6vectorIiSaIiEE'
int __fastcall Slider::Slider(int a1, MinecraftClient *a2, int *a3, const void **a4)
{
  _BYTE *v8; // r0
  _BYTE *v9; // r3
  int v10; // r0
  unsigned int v11; // r9
  char *v12; // r5
  const void *v13; // r1
  size_t v14; // r6
  char *v15; // r2
  char *v16; // r5
  int Options; // r0
  int IntValue; // r0
  char *v19; // r2
  char *v20; // r7
  char *v21; // r6
  int v22; // r3
  int v23; // r0
  int v24; // r1
  char *v25; // r1
  int v26; // r6

  GuiElement::GuiElement((GuiElement *)a1, 1, 1, 0, 0, 24, 24);
  *(_DWORD *)(a1 + 108) = 1;
  *(_DWORD *)a1 = &off_43E318;
  v8 = a4[1];
  v9 = *a4;
  *(_DWORD *)(a1 + 112) = 0;
  v10 = v8 - v9;
  *(_DWORD *)(a1 + 116) = 0;
  *(_DWORD *)(a1 + 120) = 0;
  v11 = v10 >> 2;
  if ( v10 >> 2 )
  {
    if ( v11 >= 0x40000000 )
      sub_3AC550(v10);
    v11 *= 4;
    v12 = (char *)operator new(v11);
  }
  else
  {
    v12 = 0;
  }
  *(_DWORD *)(a1 + 112) = v12;
  *(_DWORD *)(a1 + 120) = &v12[v11];
  *(_DWORD *)(a1 + 116) = v12;
  v13 = *a4;
  v14 = ((_BYTE *)a4[1] - (_BYTE *)*a4) >> 2;
  if ( v14 )
  {
    v14 *= 4;
    memmove(v12, v13, v14);
    v15 = *(char **)(a1 + 112);
  }
  else
  {
    v15 = v12;
  }
  v16 = &v12[v14];
  *(_DWORD *)(a1 + 116) = v16;
  *(_DWORD *)(a1 + 156) = a3;
  *(_BYTE *)(a1 + 124) = 0;
  *(_DWORD *)(a1 + 140) = (v16 - v15) >> 2;
  *(_DWORD *)(a1 + 132) = 0;
  *(_DWORD *)(a1 + 128) = 0;
  *(_DWORD *)(a1 + 136) = 0;
  *(_DWORD *)(a1 + 144) = 0;
  *(_DWORD *)(a1 + 160) = 0;
  *(_DWORD *)(a1 + 152) = 0;
  *(_DWORD *)(a1 + 148) = 1065353216;
  if ( a3 )
  {
    Options = MinecraftClient::getOptions(a2);
    IntValue = Options::getIntValue(Options, a3);
    v19 = *(char **)(a1 + 112);
    v20 = *(char **)(a1 + 116);
    v21 = v19;
    v22 = IntValue;
    *(_DWORD *)(a1 + 132) = IntValue;
    v23 = (v20 - v19) >> 4;
    v24 = (v20 - v19) >> 2;
    if ( v23 > 0 )
    {
      if ( v22 != *(_DWORD *)v19 )
      {
        if ( v22 == *((_DWORD *)v19 + 1) )
        {
          v19 += 4;
        }
        else if ( v22 == *((_DWORD *)v19 + 2) )
        {
          v19 += 8;
        }
        else if ( v22 == *((_DWORD *)v19 + 3) )
        {
          v19 += 12;
        }
        else
        {
          do
          {
            --v23;
            v25 = v19;
            v19 += 16;
            if ( !v23 )
            {
              v24 = (v20 - v19) >> 2;
              goto LABEL_23;
            }
            if ( v22 == *((_DWORD *)v25 + 4) )
              goto LABEL_28;
            if ( v22 == *((_DWORD *)v25 + 5) )
            {
              v19 = v25 + 20;
              goto LABEL_28;
            }
            if ( v22 == *((_DWORD *)v25 + 6) )
            {
              v19 = v25 + 24;
              goto LABEL_28;
            }
          }
          while ( v22 != *((_DWORD *)v19 + 3) );
          v19 = v25 + 28;
        }
      }
LABEL_28:
      if ( v20 != v19 )
      {
        v26 = (v19 - v21) >> 2;
        *(_DWORD *)(a1 + 136) = v26;
        goto LABEL_30;
      }
LABEL_26:
      v26 = *(_DWORD *)(a1 + 136);
LABEL_30:
      *(float *)(a1 + 128) = (float)v26 / (float)(*(_DWORD *)(a1 + 140) - 1);
      return a1;
    }
LABEL_23:
    if ( v24 != 2 )
    {
      if ( v24 != 3 )
      {
        if ( v24 != 1 )
          goto LABEL_26;
        goto LABEL_40;
      }
      if ( v22 == *(_DWORD *)v19 )
        goto LABEL_28;
      v19 += 4;
    }
    if ( v22 == *(_DWORD *)v19 )
      goto LABEL_28;
    v19 += 4;
LABEL_40:
    if ( v22 != *(_DWORD *)v19 )
      goto LABEL_26;
    goto LABEL_28;
  }
  return a1;
}


// ===== _ZN6Slider20updateStepPercentageEv @ 0x2bbdb0 =====
int __fastcall Slider::updateStepPercentage(int this, int a2, int a3, int a4)
{
  int v4; // r2
  float v5; // s13
  float v6; // s15
  float v7; // s14
  int v8; // r1

  v4 = *(_DWORD *)(this + 140) - 1;
  v5 = (float)v4;
  v6 = (float)((float)v4 * *(float *)(this + 128)) + 0.5;
  v7 = (float)(int)v6;
  if ( v6 >= v7 )
    a4 = (int)v6;
  else
    a2 = (int)v6;
  if ( v6 < v7 )
    a4 = a2 - 1;
  v8 = *(_DWORD *)(this + 112);
  *(_DWORD *)(this + 136) = a4;
  if ( v6 < v7 )
    v7 = (float)a4;
  if ( a4 < v4 )
    v4 = a4;
  *(_DWORD *)(this + 132) = *(_DWORD *)(v8 + 4 * v4);
  *(float *)(this + 128) = v7 / v5;
  return this;
}


// ===== _ZN6Slider13mouseReleasedEP15MinecraftClientiii @ 0x2bbe10 =====
int __fastcall Slider::mouseReleased(int this, MinecraftClient *a2, int a3, int a4, int a5)
{
  int v5; // r4

  v5 = this;
  if ( *(_BYTE *)(this + 124) && *(_DWORD *)(this + 108) == 1 )
  {
    *(_BYTE *)(this + 124) = 0;
    Slider::updateStepPercentage(this, (int)a2, a3, 0);
    return (*(int (__fastcall **)(int, MinecraftClient *))(*(_DWORD *)v5 + 84))(v5, a2);
  }
  else
  {
    *(_BYTE *)(this + 124) = 0;
  }
  return this;
}


// ===== _ZN6Slider22processControllerInputEP15MinecraftClienti @ 0x2bbe44 =====
int __fastcall Slider::processControllerInput(Slider *this, MinecraftClient *a2, Controller *a3)
{
  int result; // r0
  int v7; // r1
  int v8; // r5
  int v9; // r3
  int v10; // r1
  int v11; // r2
  int v12; // r3
  float v13; // s15
  float v14; // r0
  float v15; // s15
  float v16; // s15
  float v17; // s14
  float v18; // s14

  result = Controller::getDirection(a3, (int)a2);
  v8 = result;
  if ( result == 2 || result == 4 )
  {
    v9 = *((_DWORD *)this + 27);
    if ( v9 == 1 )
    {
      if ( *((_DWORD *)this + 40) != result )
      {
        if ( result == 4 )
          v10 = -1;
        else
          v10 = 1;
        v11 = *((_DWORD *)this + 34) + v10;
        v12 = *((_DWORD *)this + 35) - 1;
        if ( v11 > v12 )
        {
          v13 = 1.0;
        }
        else
        {
          v11 &= ~(v11 >> 31);
          v13 = (float)v11 / (float)v12;
        }
        *((float *)this + 32) = v13;
        Slider::updateStepPercentage((int)this, v10, v11, v12);
      }
    }
    else if ( !v9 )
    {
      v14 = COERCE_FLOAT(Controller::getX(a3, v7));
      if ( *((_DWORD *)this + 40) == v8 )
        v15 = *((float *)this + 38);
      else
        v15 = 0.0;
      v16 = v15 + (float)(v14 * 0.17);
      v17 = *((float *)this + 32);
      if ( v16 < -1.8 )
        v16 = -1.8;
      if ( v16 > 1.8 )
        v16 = 1.8;
      *((float *)this + 38) = v16;
      v18 = v17 + (float)(v16 * 0.04);
      if ( v18 < 0.0 )
        v18 = 0.0;
      if ( v18 > 1.0 )
        v18 = 1.0;
      *((float *)this + 32) = v18;
    }
    result = (*(int (__fastcall **)(Slider *, MinecraftClient *))(*(_DWORD *)this + 84))(this, a2);
    *((_DWORD *)this + 40) = v8;
  }
  else
  {
    *((_DWORD *)this + 40) = result;
  }
  return result;
}


// ===== _ZN6Slider4tickEP15MinecraftClient @ 0x2bbf5c =====
int __fastcall Slider::tick(int this, MinecraftClient *a2)
{
  int v3; // r5
  Mouse *isSelected; // r0
  int v5; // r0
  int v6; // r3
  int (__fastcall *v7)(int, Mouse **, int *); // r6
  MinecraftClient *v8; // r1
  int (__fastcall *v9)(int, MinecraftClient *); // r4
  float v10; // s14
  float v11; // s15
  int v12; // r1
  int v13; // r1
  float v14; // s16
  int v15; // r1
  float v16; // s15
  Controller *v17; // r2
  Mouse *v18; // [sp+0h] [bp-8h] BYREF
  int v19; // [sp+4h] [bp-4h] BYREF

  v3 = this;
  if ( *((_DWORD *)a2 + 19) )
  {
    isSelected = (Mouse *)MinecraftClient::useController(a2);
    if ( isSelected && (isSelected = (Mouse *)GuiElement::isSelected((GuiElement *)v3)) != 0 )
    {
      if ( Controller::isTouched((Controller *)((char *)&dword_0 + 1), v12)
        || (this = Controller::isTouched((Controller *)((char *)&dword_0 + 2), v13)) != 0 )
      {
        v14 = fabsf(COERCE_FLOAT(Controller::getX((Controller *)((char *)&dword_0 + 1), v13)));
        v16 = fabsf(COERCE_FLOAT(Controller::getX((Controller *)((char *)&dword_0 + 2), v15)));
        if ( v16 < v14 )
          v16 = v14;
        if ( v16 == v14 )
          v17 = (Controller *)((char *)&dword_0 + 1);
        else
          v17 = (Controller *)(&dword_0 + 2);
        return Slider::processControllerInput((Slider *)v3, a2, v17);
      }
    }
    else
    {
      v18 = (Mouse *)Mouse::getX(isSelected);
      v5 = Mouse::getY(v18);
      v6 = *((_DWORD *)a2 + 19);
      v7 = *(int (__fastcall **)(int, Mouse **, int *))(*(_DWORD *)v6 + 96);
      v19 = v5;
      this = v7(v6, &v18, &v19);
      if ( *(_BYTE *)(v3 + 124) )
      {
        v8 = a2;
        v9 = *(int (__fastcall **)(int, MinecraftClient *))(*(_DWORD *)v3 + 84);
        v10 = (float)((int)v18 - *(_DWORD *)(v3 + 68)) / (float)*(int *)(v3 + 76);
        v11 = 1.0;
        if ( v10 < 0.0 )
          v10 = 0.0;
        if ( v10 <= 1.0 )
          v11 = v10;
        *(float *)(v3 + 128) = v11;
        return v9(v3, v8);
      }
    }
  }
  return this;
}


// ===== DATA _ZTV6Slider @ 0x43e310 =====
// hex: 000000000000000071132b00c93e2b005dbf2b0075b22b0075c8150079c81500
// ===== DATA _ZTV6Slider_ptr @ 0x483300 =====
// hex: 10e3430070d74300e0e0430048d54300c8fa430010d94300c0d1430088d24300
