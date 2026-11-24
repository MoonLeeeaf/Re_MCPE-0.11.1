// ===== _ZN19ImageWithBackground8renderBgEP15MinecraftClientii @ 0x253934 =====
float *__fastcall ImageWithBackground::renderBg(float **this, MinecraftClient *a2, int a3, int a4)
{
  float *result; // r0
  int v8; // r2
  int v9; // r3
  float v10; // r2

  NinePatchLayer::setSize(*(this + 59), (float)(int)*(this + 19), (float)(int)*(this + 20));
  result = NinePatchLayer::setSize(*(this + 60), (float)(int)*(this + 19), (float)(int)*(this + 20));
  if ( *(this + 59) )
  {
    result = *(this + 60);
    if ( result )
    {
      if ( !*((_BYTE *)this + 64)
        || !*((_BYTE *)this + 165)
        || (v8 = (int)*(this + 17), v8 > a3)
        || (v9 = (int)*(this + 18), v9 > a4)
        || a3 >= (int)*(this + 19) + v8
        || a4 >= (int)*(this + 20) + v9 )
      {
        if ( !GuiElement::isSelected((GuiElement *)this) )
        {
          v9 = (int)*(this + 18);
          result = *(this + 59);
          v10 = (float)(int)*(this + 17);
          return (float *)NinePatchLayer::draw(
                            (NinePatchLayer *)result,
                            (Tessellator *)Tessellator::instance,
                            v10,
                            (float)v9);
        }
        result = *(this + 60);
        v8 = (int)*(this + 17);
        v9 = (int)*(this + 18);
      }
      v10 = (float)v8;
      return (float *)NinePatchLayer::draw(
                        (NinePatchLayer *)result,
                        (Tessellator *)Tessellator::instance,
                        v10,
                        (float)v9);
    }
  }
  return result;
}


// ===== _ZN19ImageWithBackground6renderEP15MinecraftClientii @ 0x255474 =====
int __fastcall ImageWithBackground::render(int this, MinecraftClient *a2, int a3, int a4)
{
  int v5; // r4
  int v8; // r11
  int v9; // r9
  int v10; // r3
  int v11; // r2
  int v12; // r6
  int v13; // r3
  float v14; // s13
  float v15; // s15
  float v16; // s18
  float v17; // s19
  float v18; // s16
  float v19; // s13
  float v20; // s17
  float v21; // s15
  float v22; // s18
  float v23; // s19
  int *TextureData; // r0
  int v25; // s12
  float v26; // s15
  float v27; // s13
  float v28; // s25
  float v29; // s20
  float v30; // s23
  float v31; // r2
  float v32; // s17
  float v33; // s22
  float v34; // s16
  int v35; // r0
  int v36; // r1
  int v37; // r2
  int v38; // r3
  int v39; // r4
  float v40; // s20
  float v41; // s17
  float v42; // r1
  float v43; // s16
  int v44; // [sp+0h] [bp-24h]
  int v45; // [sp+0h] [bp-24h]
  int v46; // [sp+10h] [bp-14h] BYREF
  int v47; // [sp+14h] [bp-10h]
  int v48; // [sp+18h] [bp-Ch]
  int v49; // [sp+1Ch] [bp-8h]

  v5 = this;
  if ( !*(_BYTE *)(this + 65) )
    return this;
  v8 = *(unsigned __int8 *)(this + 64);
  v9 = *((_DWORD *)a2 + 78);
  glColor = LODWORD(Color::WHITE);
  dword_F9FA9C = LODWORD(flt_F9FB7C);
  dword_F9FAA0 = LODWORD(flt_F9FB80);
  flt_F9FAA4 = flt_F9FB84;
  if ( !v8 )
  {
LABEL_8:
    if ( !MinecraftClient::useController(a2) )
      goto LABEL_9;
LABEL_14:
    if ( GuiElement::isSelected((GuiElement *)v5) )
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v5 + 68))(v5, 1);
    goto LABEL_9;
  }
  if ( *(_BYTE *)(this + 165) )
  {
    v10 = *(_DWORD *)(this + 68);
    if ( a3 >= v10 )
    {
      v11 = *(_DWORD *)(this + 72);
      if ( a4 >= v11 && a3 < v10 + *(_DWORD *)(this + 76) )
      {
        v8 = a4 < *(_DWORD *)(this + 80) + v11;
        goto LABEL_8;
      }
    }
    v8 = 0;
    if ( MinecraftClient::useController(a2) )
      goto LABEL_14;
  }
  else
  {
    v8 = *(unsigned __int8 *)(this + 165);
    if ( MinecraftClient::useController(a2) )
      goto LABEL_14;
  }
LABEL_9:
  (*(void (__fastcall **)(int, MinecraftClient *, int, int))(*(_DWORD *)v5 + 104))(v5, a2, a3, a4);
  if ( *(_DWORD *)(*(_DWORD *)(v5 + 168) - 12)
    && Textures::bindTexture(*((_DWORD *)a2 + 77), (const void **)(v5 + 168), 0, 1) )
  {
    Tessellator::begin((Tessellator *)Tessellator::instance, 4);
    if ( *(_BYTE *)(v5 + 64) )
      Tessellator::color((Tessellator *)Tessellator::instance, -1);
    else
      Tessellator::color((Tessellator *)Tessellator::instance, -8355712);
    v14 = *(float *)(v5 + 180);
    v15 = *(float *)(v5 + 184);
    v16 = v14 * 0.5;
    v17 = v15 * 0.5;
    v18 = (float)((float)((float)*(int *)(v5 + 68) + (float)(v14 * 0.5)) + (float)*(int *)(v5 + 172))
        + (float)((float)((float)*(int *)(v5 + 76) - v14) * 0.5);
    v19 = *(float *)(v5 + 232);
    v20 = (float)((float)((float)*(int *)(v5 + 72) + (float)(v15 * 0.5)) + (float)*(int *)(v5 + 176))
        + (float)((float)((float)*(int *)(v5 + 80) - v15) * 0.5);
    if ( v8 )
    {
      v21 = v19 - 0.025;
      if ( (float)(v19 - 0.025) < 0.95 )
        v21 = 0.95;
      *(float *)(v5 + 232) = v21;
    }
    else
    {
      v21 = v19 + 0.025;
      if ( (float)(v19 + 0.025) > 1.0 )
        v21 = 1.0;
      *(float *)(v5 + 232) = v21;
    }
    v22 = v21 * v16;
    v23 = v21 * v17;
    if ( *(_BYTE *)(v5 + 204) )
    {
      TextureData = (int *)Textures::getTextureData(*((_DWORD *)a2 + 77), (const void **)(v5 + 168));
      v25 = *(_DWORD *)(v5 + 192);
      v26 = (float)*TextureData;
      v27 = (float)TextureData[1];
      v28 = (float)((float)*(int *)(v5 + 188) / v26) + 0.001;
      v29 = v20 - v23;
      v30 = (float)((float)(v25 + *(_DWORD *)(v5 + 200)) / v27) - 0.001;
      v31 = v20 - v23;
      v32 = v23 + v20;
      v33 = (float)((float)(*(_DWORD *)(v5 + 188) + *(_DWORD *)(v5 + 196)) / v26) - 0.001;
      Tessellator::vertexUV(
        (Tessellator *)Tessellator::instance,
        v18 - v22,
        v31,
        0.0,
        v28,
        (float)((float)v25 / v27) + 0.001);
      Tessellator::vertexUV((Tessellator *)Tessellator::instance, v18 - v22, v32, 0.0, v28, v30);
      v34 = v22 + v18;
      Tessellator::vertexUV((Tessellator *)Tessellator::instance, v34, v32, 0.0, v33, v30);
      Tessellator::vertexUV((Tessellator *)Tessellator::instance, v34, v29, 0.0, v33, (float)((float)v25 / v27) + 0.001);
    }
    else
    {
      v40 = v20 - v23;
      v41 = v23 + v20;
      Tessellator::vertexUV((Tessellator *)Tessellator::instance, v18 - v22, v40, 0.0, 0.0, 0.0);
      v42 = v18 - v22;
      v43 = v22 + v18;
      Tessellator::vertexUV((Tessellator *)Tessellator::instance, v42, v41, 0.0, 0.0, 1.0);
      Tessellator::vertexUV((Tessellator *)Tessellator::instance, v43, v41, 0.0, 1.0, 1.0);
      Tessellator::vertexUV((Tessellator *)Tessellator::instance, v43, v40, 0.0, 1.0, 0.0);
    }
    v12 = v5 + 4;
    Tessellator::draw((Tessellator *)Tessellator::instance, (const MaterialPtr *)(v5 + 4));
    if ( !*(_BYTE *)(v5 + 64) )
      goto LABEL_26;
  }
  else
  {
    v12 = v5 + 4;
    if ( !*(_BYTE *)(v5 + 64) )
    {
LABEL_26:
      v35 = v12;
      v36 = v9;
      v37 = v5 + 156;
      v45 = *(_DWORD *)(v5 + 72) + 11;
      v38 = *(_DWORD *)(v5 + 68) + *(_DWORD *)(v5 + 76) / 2;
      v39 = 1059102881;
LABEL_27:
      v46 = v39;
      v47 = v39;
      v48 = v39;
      v49 = 1065353216;
      return ScreenRenderer::drawCenteredString(v35, v36, v37, v38, v45, (int)&v46);
    }
  }
  if ( !v8 && !GuiElement::isSelected((GuiElement *)v5) )
  {
    v35 = v12;
    v36 = v9;
    v37 = v5 + 156;
    v45 = *(_DWORD *)(v5 + 72) + 11;
    v38 = *(_DWORD *)(v5 + 68) + *(_DWORD *)(v5 + 76) / 2;
    v39 = 1063313634;
    goto LABEL_27;
  }
  v44 = *(_DWORD *)(v5 + 72) + 11;
  v13 = *(_DWORD *)(v5 + 68) + *(_DWORD *)(v5 + 76) / 2;
  v46 = 1065353216;
  v47 = 1065353216;
  v48 = 1059102881;
  v49 = 1065353216;
  return ScreenRenderer::drawCenteredString(v12, v9, v5 + 156, v13, v44, (int)&v46);
}


// ===== _ZN19ImageWithBackgroundD2Ev @ 0x25a268 =====
// Alternative name is '_ZN19ImageWithBackgroundD1Ev'
void __fastcall ImageWithBackground::~ImageWithBackground(ImageWithBackground *this)
{
  int v2; // r0
  int v3; // r0
  int v4; // r3
  void *v5; // r0
  int v6; // r3
  void *v7; // r0
  unsigned int *v8; // r3
  int v9; // r2
  unsigned int *v10; // r3
  int v11; // r2

  v2 = *((_DWORD *)this + 59);
  *(_DWORD *)this = &off_438900;
  if ( v2 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
    *((_DWORD *)this + 59) = 0;
  }
  v3 = *((_DWORD *)this + 60);
  if ( v3 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 4))(v3);
    *((_DWORD *)this + 60) = 0;
  }
  v4 = *((_DWORD *)this + 42);
  v5 = (void *)(v4 - 12);
  *(_DWORD *)this = &off_43E3A8;
  if ( (int *)(v4 - 12) != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v4 - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v5);
  }
  v6 = *((_DWORD *)this + 39);
  v7 = (void *)(v6 - 12);
  *(_DWORD *)this = &off_428730;
  if ( (int *)(v6 - 12) != &dword_FAFC38 )
  {
    v10 = (unsigned int *)(v6 - 4);
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 <= 0 )
      operator delete(v7);
  }
  GuiElement::~GuiElement(this);
}


// ===== _ZN19ImageWithBackgroundD0Ev @ 0x25a334 =====
void __fastcall ImageWithBackground::~ImageWithBackground(ImageWithBackground *this)
{
  ImageWithBackground::~ImageWithBackground(this);
  operator delete(this);
}


// ===== _ZN19ImageWithBackgroundC1Ei @ 0x26bd78 =====
// Alternative name is '_ZN19ImageWithBackgroundC2Ei'
void __fastcall ImageWithBackground::ImageWithBackground(ImageWithBackground *this, int a2)
{
  void *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2
  _BYTE v7[4]; // [sp+4h] [bp-Ch] BYREF
  int v8; // [sp+Ch] [bp-4h] BYREF

  sub_3AC20C(&v8, byte_3DA938, v7);
  LargeImageButton::LargeImageButton(this, a2, &v8);
  v4 = (void *)(v8 - 12);
  if ( (int *)(v8 - 12) != &dword_FAFC38 )
  {
    v5 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v6 = __ldrex(v5);
    while ( __strex(v6 - 1, v5) );
    __dmb(0xFu);
    if ( v6 <= 0 )
      operator delete(v4);
  }
  *((_DWORD *)this + 59) = 0;
  *((_DWORD *)this + 60) = 0;
  *(_DWORD *)this = &off_438900;
}


// ===== _ZN19ImageWithBackground4initEP8Texturesii12IntRectangleS2_iiRKSs @ 0x26bdf8 =====
void __fastcall ImageWithBackground::init(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        const void **a15)
{
  int v16; // s17
  int v17; // r7
  int v19; // r6
  int v20; // s16
  int v21; // r0
  int v22; // r2
  int *v23; // r3
  unsigned int *v24; // r2
  int v25; // r1
  int v26; // [sp+10h] [bp-10h] BYREF
  int v27; // [sp+14h] [bp-Ch]

  *(float *)&v16 = (float)a3;
  v17 = a13;
  v19 = a14;
  NinePatchFactory::NinePatchFactory(&v26, a2, a15);
  *(float *)&v20 = (float)a4;
  *(_DWORD *)(a1 + 236) = NinePatchFactory::createSymmetrical(&v26, &a5, v17, v19, v16, v20);
  v21 = NinePatchFactory::createSymmetrical(&v26, &a9, v17, v19, v16, v20);
  v22 = v27;
  v23 = (int *)(v27 - 12);
  *(_DWORD *)(a1 + 240) = v21;
  if ( v23 != &dword_FAFC38 )
  {
    v24 = (unsigned int *)(v22 - 4);
    __dmb(0xFu);
    do
      v25 = __ldrex(v24);
    while ( __strex(v25 - 1, v24) );
    __dmb(0xFu);
    if ( v25 <= 0 )
      operator delete(v23);
  }
}


// ===== _ZN19ImageWithBackground7setSizeEff @ 0x26bea0 =====
float *__fastcall ImageWithBackground::setSize(ImageWithBackground *this, float a2, float a3)
{
  float *result; // r0

  result = (float *)*((_DWORD *)this + 59);
  *((_DWORD *)this + 20) = (int)a3;
  *((_DWORD *)this + 19) = (int)a2;
  if ( result )
  {
    if ( *((_DWORD *)this + 60) )
    {
      NinePatchLayer::setSize(result, a2, a3);
      return NinePatchLayer::setSize(*((float **)this + 60), a2, a3);
    }
  }
  return result;
}


// ===== DATA _ZTV19ImageWithBackground @ 0x4388f8 =====
// hex: 000000000000000069a2250035a3250071c815007554250075c8150079c81500
// ===== DATA _ZTV19ImageWithBackground_ptr @ 0x482ef8 =====
// hex: f8884300a89d43002820fa0048884300d08c430068784300e891430028924300
