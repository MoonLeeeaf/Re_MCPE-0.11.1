// ===== _ZN11SkinsButton14setupPositionsEv @ 0x1c1de4 =====
void __fastcall SkinsButton::setupPositions(SkinsButton *this)
{
  ;
}


// ===== _ZN11SkinsButton13isCurrentSkinER14SkinRepository @ 0x1d9838 =====
bool __fastcall SkinsButton::isCurrentSkin(SkinsButton *this, SkinRepository *a2)
{
  return *((_DWORD *)this + 30) == SkinRepository::getSelectedSkin(a2);
}


// ===== _ZN11SkinsButton16isSelectedButtonER15MinecraftClient @ 0x1dbbd8 =====
SkinsButton **__fastcall SkinsButton::isSelectedButton(SkinsButton *this, MinecraftClient *a2)
{
  SkinsButton **result; // r0
  SkinRepository *SkinRepository; // r1

  if ( MinecraftClient::useController(a2) )
  {
    result = (SkinsButton **)*((_DWORD *)this + 29);
    if ( result )
      return (SkinsButton **)(this == *result);
  }
  else
  {
    SkinRepository = (SkinRepository *)MinecraftClient::getSkinRepository(a2);
    return (SkinsButton **)SkinsButton::isCurrentSkin(this, SkinRepository);
  }
  return result;
}


// ===== _ZN11SkinsButton18getTextWidthOffsetER15MinecraftClient @ 0x1dbc08 =====
int __fastcall SkinsButton::getTextWidthOffset(SkinsButton *this, MinecraftClient *a2)
{
  SkinRepository *SkinRepository; // r0

  if ( SkinsButton::isSelectedButton(this, a2) )
    return 8;
  SkinRepository = (SkinRepository *)MinecraftClient::getSkinRepository(a2);
  if ( SkinsButton::isCurrentSkin(this, SkinRepository) )
    return 4;
  else
    return 2;
}


// ===== _ZN11SkinsButton11getSkinNameER15MinecraftClient @ 0x1dbc30 =====
SkinsButton *__fastcall SkinsButton::getSkinName(SkinsButton *this, MinecraftClient *a2, MinecraftClient *a3)
{
  int *v3; // r3
  int *v6; // r4
  int *v7; // r6
  int v8; // r2
  int v9; // t1
  void *v10; // r0
  void *v11; // r0
  int *v13; // r4
  int *v14; // r6
  int v15; // r3
  int v16; // t1
  void *v17; // r0
  void *v18; // r0
  void *v19; // r0
  unsigned int *v20; // r3
  int v21; // r2
  int v22; // r1
  int *v23; // r6
  int v24; // r3
  int v25; // t1
  void *v26; // r0
  unsigned int *v27; // r2
  int v28; // r1
  unsigned int *v29; // r3
  int v30; // r2
  unsigned int *v31; // r3
  int v32; // r2
  int v33; // [sp+0h] [bp-1Ch] BYREF
  int v34; // [sp+8h] [bp-14h] BYREF
  void *v35; // [sp+Ch] [bp-10h] BYREF
  int *v36; // [sp+10h] [bp-Ch]
  int v37; // [sp+14h] [bp-8h]

  v3 = (int *)*((_DWORD *)a2 + 30);
  if ( v3[5] )
  {
    if ( *((_BYTE *)a2 + 137) )
    {
      v22 = *v3;
      v35 = 0;
      v36 = 0;
      v37 = 0;
      I18n::get(this, v22 + 4, &v35);
      v6 = (int *)v35;
      v23 = v36;
      if ( v35 != v36 )
      {
        do
        {
          v25 = *v6++;
          v24 = v25;
          v26 = (void *)(v25 - 12);
          if ( (int *)(v25 - 12) != &dword_FAFC38 )
          {
            v29 = (unsigned int *)(v24 - 4);
            __dmb(0xFu);
            do
              v30 = __ldrex(v29);
            while ( __strex(v30 - 1, v29) );
            __dmb(0xFu);
            if ( v30 <= 0 )
              operator delete(v26);
          }
        }
        while ( v23 != v6 );
        v11 = v35;
        goto LABEL_7;
      }
      goto LABEL_25;
    }
LABEL_3:
    v35 = 0;
    v36 = 0;
    v37 = 0;
    I18n::get(this, (char *)a2 + 108, &v35);
    v6 = (int *)v35;
    v7 = v36;
    if ( v35 != v36 )
    {
      do
      {
        v9 = *v6++;
        v8 = v9;
        v10 = (void *)(v9 - 12);
        if ( (int *)(v9 - 12) != &dword_FAFC38 )
        {
          v27 = (unsigned int *)(v8 - 4);
          __dmb(0xFu);
          do
            v28 = __ldrex(v27);
          while ( __strex(v28 - 1, v27) );
          __dmb(0xFu);
          if ( v28 <= 0 )
            operator delete(v10);
        }
      }
      while ( v7 != v6 );
      v11 = v35;
      goto LABEL_7;
    }
LABEL_25:
    v11 = v6;
LABEL_7:
    if ( v11 )
      operator delete(v11);
    return this;
  }
  if ( !SkinsButton::isSelectedButton(a2, a3) )
    goto LABEL_3;
  sub_3AC20C(&v34, "skins.browse", &v33);
  v35 = 0;
  v36 = 0;
  v37 = 0;
  I18n::get(this, &v34, &v35);
  v13 = (int *)v35;
  v14 = v36;
  if ( v35 == v36 )
  {
    v18 = v35;
    if ( !v35 )
      goto LABEL_16;
  }
  else
  {
    do
    {
      v16 = *v13++;
      v15 = v16;
      v17 = (void *)(v16 - 12);
      if ( (int *)(v16 - 12) != &dword_FAFC38 )
      {
        v31 = (unsigned int *)(v15 - 4);
        __dmb(0xFu);
        do
          v32 = __ldrex(v31);
        while ( __strex(v32 - 1, v31) );
        __dmb(0xFu);
        if ( v32 <= 0 )
          operator delete(v17);
      }
    }
    while ( v14 != v13 );
    v18 = v35;
    if ( !v35 )
      goto LABEL_16;
  }
  operator delete(v18);
LABEL_16:
  v19 = (void *)(v34 - 12);
  if ( (int *)(v34 - 12) != &dword_FAFC38 )
  {
    v20 = (unsigned int *)(v34 - 4);
    __dmb(0xFu);
    do
      v21 = __ldrex(v20);
    while ( __strex(v21 - 1, v20) );
    __dmb(0xFu);
    if ( v21 <= 0 )
      operator delete(v19);
  }
  return this;
}


// ===== _ZN11SkinsButton10drawBorderEiiiiiRK5Color @ 0x1dd4c4 =====
int __fastcall SkinsButton::drawBorder(SkinsButton *this, int a2, int a3, int a4, float a5, Color *a6, const Color *a7)
{
  ScreenRenderer *v7; // r4
  char *v10; // r9
  int v12; // r7
  int v13; // r3
  int v14; // r10

  v7 = (SkinsButton *)((char *)this + 4);
  v10 = (char *)a6 + a2;
  v12 = LODWORD(a5) + a3;
  ScreenRenderer::fill((SkinsButton *)((char *)this + 4), a2, a3, (int)a6 + a2, LODWORD(a5) + a3, a7);
  v13 = a2 + a4;
  v14 = a2 + a4 - (_DWORD)a6;
  ScreenRenderer::fill(v7, v14, a3, v13, v12, a7);
  ScreenRenderer::fill(v7, (int)v10, a3, v14, (int)a6 + a3, a7);
  return ScreenRenderer::fill(v7, (int)v10, v12 - (_DWORD)a6, v14, v12, a7);
}


// ===== _ZN11SkinsButtonD2Ev @ 0x1efb40 =====
// Alternative name is '_ZN11SkinsButtonD1Ev'
void __fastcall SkinsButton::~SkinsButton(SkinsButton *this)
{
  SkinInfo *v2; // r6
  int v3; // r0
  int v4; // r3
  void *v5; // r0
  unsigned int *v6; // r3
  int v7; // r2

  v2 = (SkinInfo *)*((_DWORD *)this + 31);
  *(_DWORD *)this = &off_433088;
  if ( v2 )
  {
    SkinInfo::~SkinInfo(v2);
    operator delete(v2);
  }
  v3 = *((_DWORD *)this + 28);
  *((_DWORD *)this + 31) = 0;
  if ( v3 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 4))(v3);
  v4 = *((_DWORD *)this + 27);
  *((_DWORD *)this + 28) = 0;
  v5 = (void *)(v4 - 12);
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


// ===== _ZN11SkinsButtonD0Ev @ 0x1efbc0 =====
void __fastcall SkinsButton::~SkinsButton(SkinsButton *this)
{
  SkinsButton::~SkinsButton(this);
  operator delete(this);
}


// ===== _ZN11SkinsButton17renderPlayerModelEP15MinecraftClientf @ 0x1efbe0 =====
void __fastcall SkinsButton::renderPlayerModel(SkinInfo **this, MinecraftClient *a2, float a3)
{
  float v6; // s18
  int v7; // s17
  int v8; // r3
  int v9; // s18
  float v10; // r2
  float v11; // r1
  float v12; // r2
  float v13; // r1
  float v14; // r2
  float v15; // r1
  int v16; // r2
  float v17; // r1
  float v18; // r2
  int v19; // r1
  float v20; // r2
  TextureData *TextureData; // r0
  int v22; // s15
  int v23; // r2
  int v24; // r6
  int v25; // r10
  void (__fastcall *v26)(int, int, SkinsButton **); // r11
  SkinsButton **v27; // r0
  MatrixStack *v28; // [sp+0h] [bp-5Ch] BYREF
  int v29; // [sp+4h] [bp-58h]
  MatrixStack *v30[2]; // [sp+8h] [bp-54h] BYREF
  MatrixStack *v31; // [sp+10h] [bp-4Ch] BYREF
  float *v32; // [sp+14h] [bp-48h]
  float v33; // [sp+18h] [bp-44h] BYREF
  float v34; // [sp+1Ch] [bp-40h]
  float v35; // [sp+20h] [bp-3Ch]
  float v36; // [sp+24h] [bp-38h]
  float v37; // [sp+28h] [bp-34h]
  float v38; // [sp+2Ch] [bp-30h]
  float v39; // [sp+30h] [bp-2Ch]
  float v40; // [sp+34h] [bp-28h]
  float v41; // [sp+38h] [bp-24h]
  float v42; // [sp+3Ch] [bp-20h]
  int v43; // [sp+40h] [bp-1Ch]
  float v44; // [sp+44h] [bp-18h]
  float v45; // [sp+48h] [bp-14h]
  float v46; // [sp+4Ch] [bp-10h]
  int v47; // [sp+50h] [bp-Ch]
  float v48; // [sp+54h] [bp-8h]

  v6 = (float)*((int *)a2 + 71) * Gui::InvGuiScale;
  v7 = (int)(float)((float)*((int *)a2 + 72) * Gui::InvGuiScale);
  MatrixStack::pushIdentity((MatrixStack *)&v28, (int)&MatrixStack::Projection);
  v37 = 0.0;
  v39 = 0.0;
  v40 = 0.0;
  v41 = 0.0;
  v42 = 0.0;
  v34 = 0.0;
  v35 = 0.0;
  v36 = 0.0;
  v44 = 0.0;
  v43 = -1115125594;
  v47 = -1082130377;
  v8 = v29;
  v9 = (int)v6;
  v38 = 2.0 / (float)-(float)v7;
  v33 = 2.0 / (float)v9;
  v45 = (float)v9 / (float)-(float)v9;
  v48 = 1.0;
  v46 = 1.0;
  *(_DWORD *)(v29 + 4) = 0;
  *(float *)v8 = 2.0 / (float)v9;
  v10 = v38;
  *(_DWORD *)(v8 + 8) = 0;
  v11 = v37;
  *(_DWORD *)(v8 + 12) = 0;
  *(float *)(v8 + 20) = v10;
  v12 = v39;
  *(float *)(v8 + 16) = v11;
  v13 = v40;
  *(float *)(v8 + 24) = v12;
  v14 = v41;
  *(float *)(v8 + 28) = v13;
  v15 = v42;
  *(float *)(v8 + 32) = v14;
  v16 = v43;
  *(float *)(v8 + 36) = v15;
  v17 = v45;
  *(_DWORD *)(v8 + 40) = v16;
  *(float *)(v8 + 44) = v44;
  v18 = v46;
  *(float *)(v8 + 48) = v17;
  v19 = v47;
  *(float *)(v8 + 52) = v18;
  v20 = v48;
  *(_DWORD *)(v8 + 56) = v19;
  *(float *)(v8 + 60) = v20;
  TextureData = (TextureData *)SkinInfo::getTextureData(*(this + 31));
  TextureData::bind(TextureData, 0);
  MatrixStack::pushIdentity((MatrixStack *)v30, (int)&MatrixStack::World);
  MatrixStack::pushIdentity((MatrixStack *)&v31, (int)&MatrixStack::View);
  v33 = 1.8;
  v34 = 1.8;
  v35 = -1.8;
  Matrix::scale((float *)v30[1], &v33);
  v22 = (int)*(this + 18);
  v23 = (int)*(this + 17) + (int)*(this + 19) / 2;
  v35 = -15.0;
  v34 = (float)v22 + 18.0;
  v33 = (float)v23;
  Matrix::translate(v32, &v33);
  if ( !SkinsButton::isSelectedButton((SkinsButton *)this, a2) )
  {
    v33 = 1.0;
    v34 = 0.0;
    v35 = 0.0;
    Matrix::rotate(v32, -10.0, &v33);
  }
  v24 = 0;
  v34 = 1.0;
  v33 = 0.0;
  v35 = 0.0;
  Matrix::rotate(v32, a3, &v33);
  v25 = (int)*(this + 28);
  v26 = *(void (__fastcall **)(int, int, SkinsButton **))(*(_DWORD *)v25 + 52);
  if ( !SkinsButton::isSelectedButton((SkinsButton *)this, a2) )
    v24 = (int)*(this + 35);
  v27 = SkinsButton::isSelectedButton((SkinsButton *)this, a2);
  v26(v25, v24, v27);
  MatrixStack::Ref::~Ref(&v31);
  MatrixStack::Ref::~Ref(v30);
  MatrixStack::Ref::~Ref(&v28);
}


// ===== _ZN11SkinsButtonC2ERK4SkinPPS_R8Texturesbb @ 0x1efe3c =====
// Alternative name is '_ZN11SkinsButtonC1ERK4SkinPPS_R8Texturesbb'
void __fastcall SkinsButton::SkinsButton(
        SkinsButton *this,
        const Skin *a2,
        SkinsButton **a3,
        Textures *a4,
        bool a5,
        bool a6)
{
  int *v10; // r4
  int *v11; // r3
  int *v12; // r2
  int v13; // r1
  int v14; // t1
  void *v15; // r5
  void *v16; // r0
  int v17; // r3
  bool v18; // r10
  PlayerModel *v19; // r5
  int v20; // r0
  bool v21; // r4
  SkinInfo *v22; // r5
  SkinInfo *v23; // r4
  SkinInfoData **v24; // r4
  __int64 v25; // r0
  __int64 v26; // r0
  unsigned int *v27; // r1
  int v28; // lr
  int *v29; // [sp+20h] [bp-1Ch]
  int *v30; // [sp+24h] [bp-18h]
  void *v31; // [sp+2Ch] [bp-10h] BYREF
  int *v32; // [sp+30h] [bp-Ch]
  int v33; // [sp+34h] [bp-8h]

  GuiElement::GuiElement(this, 1, 1, 0, 0, 24, 24);
  v31 = 0;
  *(_DWORD *)this = &off_433088;
  v32 = 0;
  v33 = 0;
  I18n::get((char *)this + 108, (char *)a2 + 8, &v31);
  v10 = (int *)v31;
  v11 = v32;
  if ( v31 == v32 )
  {
    v16 = v31;
  }
  else
  {
    v12 = &dword_FAFC38;
    do
    {
      v14 = *v10++;
      v13 = v14;
      v15 = (void *)(v14 - 12);
      if ( (int *)(v14 - 12) != v12 )
      {
        v27 = (unsigned int *)(v13 - 4);
        __dmb(0xFu);
        do
          v28 = __ldrex(v27);
        while ( __strex(v28 - 1, v27) );
        __dmb(0xFu);
        if ( v28 <= 0 )
        {
          v29 = v12;
          v30 = v11;
          operator delete(v15);
          v11 = v30;
          v12 = v29;
        }
      }
    }
    while ( v11 != v10 );
    v16 = v31;
  }
  if ( v16 )
    operator delete(v16);
  v17 = *((_DWORD *)a2 + 4);
  *((_DWORD *)this + 29) = a3;
  *((_DWORD *)this + 19) = 48;
  *((_DWORD *)this + 30) = a2;
  v18 = v17 == 1;
  *((_BYTE *)this + 136) = a5;
  *((_BYTE *)this + 137) = a6;
  *((_DWORD *)this + 20) = 65;
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 31) = 0;
  v19 = (PlayerModel *)operator new(0x708u);
  PlayerModel::PlayerModel(v19, 0.0, v18, 0);
  v20 = *((_DWORD *)this + 28);
  *((_DWORD *)this + 28) = v19;
  if ( v20 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v20 + 4))(v20);
  v21 = *((_DWORD *)a2 + 4) == 1;
  v22 = (SkinInfo *)operator new(4u);
  SkinInfo::SkinInfo(v22, v21);
  v23 = (SkinInfo *)*((_DWORD *)this + 31);
  *((_DWORD *)this + 31) = v22;
  if ( v23 )
  {
    SkinInfo::~SkinInfo(v23);
    operator delete(v23);
  }
  if ( a5 )
  {
    v24 = (SkinInfoData **)*((_DWORD *)this + 31);
    SkinInfo::isSlim(v24);
    Textures::getTextureData((int)a4, (const void **)a2 + 3);
    SkinInfo::updateSkin(v24);
  }
  LODWORD(v25) = getTimeS();
  *((_QWORD *)this + 16) = v25;
  *((float *)this + 35) = COERCE_FLOAT(Mth::random((Mth *)v25)) * 100.0;
  LODWORD(v26) = getTimeS();
  *((_QWORD *)this + 18) = v26;
}


// ===== _ZN11SkinsButton18renderInternalAreaEP15MinecraftClient @ 0x1f6048 =====
void __fastcall SkinsButton::renderInternalArea(Skin **this, MinecraftClient *a2)
{
  int TextWidthOffset; // r7
  double v5; // r0
  double v6; // d8
  double v7; // d9
  float v8; // s16
  float v9; // s16
  double v10; // r0
  double v11; // d6
  double v12; // d8
  float v13; // s13
  float v14; // s15
  int v15; // r8
  int LineLength; // r0
  char *v17; // r3
  float v18; // s17
  float v19; // s16
  int v20; // r7
  char *v21; // r0
  int v22; // r4
  char *v23; // r0
  double v24; // r0
  float v25; // s14
  unsigned int *v26; // r3
  int v27; // r2
  unsigned int *v28; // r2
  int v29; // r1
  unsigned int *v30; // r3
  int v31; // r2
  _BYTE v32[4]; // [sp+18h] [bp-10h] BYREF
  _BYTE v33[4]; // [sp+1Ch] [bp-Ch] BYREF
  char *v34; // [sp+24h] [bp-4h] BYREF

  TextWidthOffset = SkinsButton::getTextWidthOffset((SkinsButton *)this, a2);
  EnableScissorTest::EnableScissorTest(
    (EnableScissorTest *)v32,
    (int)(float)((float)((int)*(this + 17) + TextWidthOffset / 2) * Gui::GuiScale),
    *((_DWORD *)a2 + 72) - (int)(float)((float)((unsigned int)*(this + 18) + (int)*(this + 20)) * Gui::GuiScale),
    (int)(float)((float)((int)*(this + 19) - TextWidthOffset) * Gui::GuiScale),
    (int)(float)((float)(int)*(this + 20) * Gui::GuiScale));
  LODWORD(v5) = getTimeS();
  v6 = *((double *)this + 18);
  v7 = v5;
  if ( SkinsButton::isSelectedButton((SkinsButton *)this, a2) )
  {
    v8 = v7 - v6;
    v9 = v8 * 9.0;
  }
  else
  {
    v9 = 0.0;
  }
  *((float *)this + 35) = *((float *)this + 35) + v9;
  LODWORD(v10) = getTimeS();
  v11 = *((double *)this + 16);
  *((double *)this + 18) = v10;
  v12 = fmod(v10 - v11, (float)(3.1416 + 3.1416));
  if ( SkinsButton::isSelectedButton((SkinsButton *)this, a2) )
  {
    v14 = 0.0;
    if ( !*((_BYTE *)this + 136) )
      goto LABEL_5;
LABEL_13:
    SkinsButton::renderPlayerModel(this, a2, v14);
    goto LABEL_5;
  }
  v13 = v12;
  v14 = sinf(v13) * 20.0;
  if ( *((_BYTE *)this + 136) )
    goto LABEL_13;
LABEL_5:
  v15 = *((_DWORD *)a2 + 78);
  SkinsButton::getSkinName((SkinsButton *)&v34, (MinecraftClient *)this, a2);
  LineLength = Font::getLineLength(v15, &v34);
  v17 = v34 - 12;
  v18 = (float)LineLength;
  if ( v34 - 12 != (char *)&dword_FAFC38 )
  {
    v28 = (unsigned int *)(v34 - 4);
    __dmb(0xFu);
    do
      v29 = __ldrex(v28);
    while ( __strex(v29 - 1, v28) );
    __dmb(0xFu);
    if ( v29 <= 0 )
      operator delete(v17);
  }
  v19 = v18 * 0.5;
  if ( v18 > (float)((float)(int)*(this + 19) - (float)(v18 * 0.5)) )
  {
    LODWORD(v24) = getTimeS();
    v25 = v24;
    v19 = v19
        + (float)((float)((float)((float)((float)(2.0 - (float)(int)*(this + 19)) + (float)TextWidthOffset) + v18) * 0.5)
                * Mth::_sin[(unsigned __int16)(int)(float)(v25 * 10430.0)]);
  }
  v20 = *((_DWORD *)a2 + 78);
  SkinsButton::getSkinName((SkinsButton *)&v34, (MinecraftClient *)this, a2);
  Font::drawShadow(
    v20,
    &v34,
    (float)((int)*(this + 17) + (int)*(this + 19) / 2) - v19,
    (float)((unsigned int)*(this + 20) + (int)*(this + 18) - 12),
    &Color::WHITE);
  v21 = v34 - 12;
  if ( v34 - 12 != (char *)&dword_FAFC38 )
  {
    v26 = (unsigned int *)(v34 - 4);
    __dmb(0xFu);
    do
      v27 = __ldrex(v26);
    while ( __strex(v27 - 1, v26) );
    __dmb(0xFu);
    if ( v27 <= 0 )
      operator delete(v21);
  }
  if ( Skin::premiumLocked(*(this + 30)) )
  {
    v22 = *((_DWORD *)a2 + 77);
    sub_3AC20C(&v34, "gui/touchgui2.png", v33);
    Textures::bindTexture(v22, (const void **)&v34, 0, 1);
    v23 = v34 - 12;
    if ( v34 - 12 != (char *)&dword_FAFC38 )
    {
      v30 = (unsigned int *)(v34 - 4);
      __dmb(0xFu);
      do
        v31 = __ldrex(v30);
      while ( __strex(v31 - 1, v30) );
      __dmb(0xFu);
      if ( v31 <= 0 )
        operator delete(v23);
    }
    ScreenRenderer::blit(
      (ScreenRenderer *)(this + 1),
      (int)*(this + 17) + (_DWORD)*(this + 19) - 16,
      (int)*(this + 18) + 4,
      194,
      1,
      12,
      15,
      0,
      0,
      0);
  }
  EnableScissorTest::~EnableScissorTest((EnableScissorTest *)v32);
}


// ===== _ZN11SkinsButton6renderEP15MinecraftClientii @ 0x1f63b4 =====
int __fastcall SkinsButton::render(SkinsButton *this, MinecraftClient *a2, int a3, int a4)
{
  SkinRepository *SkinRepository; // r0
  int result; // r0

  SkinsButton::renderInternalArea((Skin **)this, a2);
  if ( MinecraftClient::useController(a2) && SkinsButton::isSelectedButton(this, a2) )
    SkinsButton::drawBorder(
      this,
      *((_DWORD *)this + 17) + 3,
      *((_DWORD *)this + 18) + 3,
      *((_DWORD *)this + 19) - 6,
      COERCE_FLOAT(*((_DWORD *)this + 20) - 6),
      (Color *)((char *)&dword_0 + 1),
      (const Color *)&Color::WHITE);
  SkinRepository = (SkinRepository *)MinecraftClient::getSkinRepository(a2);
  result = SkinsButton::isCurrentSkin(this, SkinRepository);
  if ( result )
    return SkinsButton::drawBorder(
             this,
             *((_DWORD *)this + 17),
             *((_DWORD *)this + 18),
             *((_DWORD *)this + 19),
             *((float *)this + 20),
             (Color *)((char *)&dword_0 + 2),
             (const Color *)&Color::WHITE);
  return result;
}


// ===== DATA _ZTV11SkinsButton @ 0x433080 =====
// hex: 000000000000000041fb1e00c1fb1e0071c81500b5631f0075c81500e51d1c00
// ===== DATA _ZTV11SkinsButton_ptr @ 0x482394 =====
// hex: 803043000817430012ff3e00f0284300e427fa0050e942005839430000154300
