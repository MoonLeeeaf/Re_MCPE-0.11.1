// ===== _ZN16LargeImageButton12setupDefaultEv @ 0x2b012c =====
_DWORD *__fastcall LargeImageButton::setupDefault(_DWORD *this)
{
  *(this + 19) = 72;
  *(this + 20) = 72;
  *(this + 58) = 1065353216;
  return this;
}


// ===== _ZN16LargeImageButton6renderEP15MinecraftClientii @ 0x2b37bc =====
int __fastcall LargeImageButton::render(int this, MinecraftClient *a2, int a3, int a4)
{
  int v5; // r4
  int v6; // r12
  int v7; // lr
  float v8; // r7
  int v9; // r1
  int v10; // r8
  _BOOL4 v11; // r9
  int v12; // r3
  int v13; // r1
  int v14; // r7
  float v15; // s18
  float v16; // s19
  float v17; // s13
  float v18; // s17
  float v19; // s16
  float v20; // s15
  float v21; // s18
  float v22; // s19
  int *TextureData; // r0
  int v24; // r3
  int v25; // r2
  float v26; // s15
  float v27; // s20
  int v28; // s23
  int v29; // r2
  int v30; // s13
  float v31; // s14
  float v32; // s22
  float v33; // s23
  float v34; // s21
  float v35; // s17
  float v36; // r1
  float v37; // s16
  int v38; // r1
  int v39; // r0
  int v40; // r3
  int v41; // r2
  int v42; // r4
  int v43; // r1
  int v44; // r5
  float v45; // s20
  float v46; // s17
  float v47; // r1
  float v48; // s16
  int v49; // [sp+0h] [bp-1Ch]
  int v50; // [sp+0h] [bp-1Ch]
  int v51; // [sp+8h] [bp-14h] BYREF
  int v52; // [sp+Ch] [bp-10h]
  int v53; // [sp+10h] [bp-Ch]
  int v54; // [sp+14h] [bp-8h]

  v5 = this;
  if ( *(_BYTE *)(this + 65) )
  {
    v6 = *(_DWORD *)(this + 212);
    v7 = *(_DWORD *)(this + 216);
    v8 = *(float *)(this + 220);
    v9 = *(unsigned __int8 *)(this + 64);
    glColor = *(_DWORD *)(this + 208);
    dword_F9FA9C = v6;
    dword_F9FAA0 = v7;
    flt_F9FAA4 = v8;
    v10 = *((_DWORD *)a2 + 78);
    if ( v9 && (v9 = *(unsigned __int8 *)(this + 165), *(_BYTE *)(this + 165)) )
    {
      v13 = *(_DWORD *)(this + 68);
      v11 = a3 >= v13
         && (v14 = *(_DWORD *)(this + 72), a4 >= v14)
         && a3 < v13 + *(_DWORD *)(this + 76)
         && a4 < *(_DWORD *)(this + 80) + v14;
    }
    else
    {
      v11 = v9;
    }
    (*(void (__fastcall **)(int, MinecraftClient *, int, int))(*(_DWORD *)this + 104))(this, a2, a3, a4);
    if ( *(_DWORD *)(*(_DWORD *)(v5 + 168) - 12)
      && Textures::bindTexture(*((_DWORD *)a2 + 77), (const void **)(v5 + 168), 0, 1) )
    {
      Tessellator::begin((Tessellator *)Tessellator::instance, 4);
      if ( *(_BYTE *)(v5 + 64) )
        Tessellator::color((Tessellator *)Tessellator::instance, -1);
      else
        Tessellator::color((Tessellator *)Tessellator::instance, -8355712);
      v15 = *(float *)(v5 + 180) * 0.5;
      v16 = *(float *)(v5 + 184) * 0.5;
      v17 = *(float *)(v5 + 232);
      v18 = (float)((float)*(int *)(v5 + 72) + v16) + (float)*(int *)(v5 + 176);
      v19 = (float)((float)*(int *)(v5 + 68) + v15) + (float)*(int *)(v5 + 172);
      if ( v11 )
      {
        v20 = v17 - 0.025;
        if ( (float)(v17 - 0.025) < 0.95 )
          v20 = 0.95;
        *(float *)(v5 + 232) = v20;
      }
      else
      {
        v20 = v17 + 0.025;
        if ( (float)(v17 + 0.025) > 1.0 )
          v20 = 1.0;
        *(float *)(v5 + 232) = v20;
      }
      v21 = v20 * v15;
      v22 = v20 * v16;
      if ( *(_BYTE *)(v5 + 204) )
      {
        TextureData = (int *)Textures::getTextureData(*((_DWORD *)a2 + 77), (const void **)(v5 + 168));
        v24 = *(_DWORD *)(v5 + 188);
        v25 = *(_DWORD *)(v5 + 196);
        if ( v11 )
        {
          v43 = v24 + v25;
          v26 = (float)*TextureData;
          v25 *= 2;
          v27 = (float)v43 / v26;
        }
        else
        {
          v26 = (float)*TextureData;
          v27 = (float)v24 / v26;
        }
        v28 = v24 + v25;
        v29 = *(_DWORD *)(v5 + 192);
        v30 = *(_DWORD *)(v5 + 200) + v29;
        v31 = (float)TextureData[1];
        v32 = (float)v29 / v31;
        v33 = (float)v28 / v26;
        v34 = v18 - v22;
        v35 = v22 + v18;
        Tessellator::vertexUV(
          (Tessellator *)Tessellator::instance,
          v19 - v21,
          v34,
          0.0,
          (unsigned __int8 *)LODWORD(v27),
          (unsigned __int8 *)LODWORD(v32));
        v36 = v19 - v21;
        v37 = v21 + v19;
        Tessellator::vertexUV(
          (Tessellator *)Tessellator::instance,
          v36,
          v35,
          0.0,
          (unsigned __int8 *)LODWORD(v27),
          COERCE_UNSIGNED_INT8_((float)v30 / v31));
        Tessellator::vertexUV(
          (Tessellator *)Tessellator::instance,
          v37,
          v35,
          0.0,
          (unsigned __int8 *)LODWORD(v33),
          COERCE_UNSIGNED_INT8_((float)v30 / v31));
        Tessellator::vertexUV(
          (Tessellator *)Tessellator::instance,
          v37,
          v34,
          0.0,
          (unsigned __int8 *)LODWORD(v33),
          (unsigned __int8 *)LODWORD(v32));
      }
      else
      {
        v45 = v18 - v22;
        v46 = v22 + v18;
        Tessellator::vertexUV((Tessellator *)Tessellator::instance, v19 - v21, v45, 0.0, 0, 0);
        v47 = v19 - v21;
        v48 = v21 + v19;
        Tessellator::vertexUV((Tessellator *)Tessellator::instance, v47, v46, 0.0, 0, (unsigned __int8 *)0x3F800000);
        Tessellator::vertexUV(
          (Tessellator *)Tessellator::instance,
          v48,
          v46,
          0.0,
          (unsigned __int8 *)0x3F800000,
          (unsigned __int8 *)0x3F800000);
        Tessellator::vertexUV((Tessellator *)Tessellator::instance, v48, v45, 0.0, (unsigned __int8 *)0x3F800000, 0);
      }
      Tessellator::draw((int)Tessellator::instance, (const MaterialPtr *)(v5 + 40));
      if ( !*(_BYTE *)(v5 + 64) )
        goto LABEL_27;
    }
    else if ( !*(_BYTE *)(v5 + 64) )
    {
LABEL_27:
      v38 = v10;
      v39 = v5 + 4;
      v40 = *(_DWORD *)(v5 + 68) + *(_DWORD *)(v5 + 76) / 2;
      v50 = *(_DWORD *)(v5 + 72) + 11;
      v41 = v5 + 156;
      v42 = 1059102881;
LABEL_32:
      v51 = v42;
      v52 = v42;
      v53 = v42;
      v54 = 1065353216;
      return ScreenRenderer::drawCenteredString(v39, v38, v41, v40, v50, (int)&v51);
    }
    if ( !v11 && !GuiElement::isSelected((GuiElement *)v5) )
    {
      v38 = v10;
      v39 = v5 + 4;
      v44 = *(_DWORD *)(v5 + 72) + 11;
      v40 = *(_DWORD *)(v5 + 68) + *(_DWORD *)(v5 + 76) / 2;
      v41 = v5 + 156;
      v42 = 1063313634;
      v50 = v44;
      goto LABEL_32;
    }
    v12 = *(_DWORD *)(v5 + 68) + *(_DWORD *)(v5 + 76) / 2;
    v49 = *(_DWORD *)(v5 + 72) + 11;
    v51 = 1065353216;
    v52 = 1065353216;
    v54 = 1065353216;
    v53 = 1059102881;
    return ScreenRenderer::drawCenteredString(v5 + 4, v10, v5 + 156, v12, v49, (int)&v51);
  }
  return this;
}


// ===== _ZN16LargeImageButtonD2Ev @ 0x2b58a4 =====
// Alternative name is '_ZN16LargeImageButtonD1Ev'
void __fastcall LargeImageButton::~LargeImageButton(LargeImageButton *this)
{
  int v2; // r3
  void *v3; // r0
  int v4; // r3
  void *v5; // r0
  unsigned int *v6; // r3
  int v7; // r2
  unsigned int *v8; // r3
  int v9; // r2

  v2 = *((_DWORD *)this + 42);
  v3 = (void *)(v2 - 12);
  *(_DWORD *)this = &off_43E3A8;
  if ( (int *)(v2 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v2 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v3);
  }
  v4 = *((_DWORD *)this + 39);
  v5 = (void *)(v4 - 12);
  *(_DWORD *)this = &off_428730;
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
  GuiElement::~GuiElement(this);
}


// ===== _ZN16LargeImageButtonD0Ev @ 0x2b60b8 =====
void __fastcall LargeImageButton::~LargeImageButton(LargeImageButton *this)
{
  int v2; // r3
  void *v3; // r0
  int v4; // r3
  void *v5; // r0
  unsigned int *v6; // r3
  int v7; // r2
  unsigned int *v8; // r3
  int v9; // r2

  v2 = *((_DWORD *)this + 42);
  v3 = (void *)(v2 - 12);
  *(_DWORD *)this = &off_43E3A8;
  if ( (int *)(v2 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v2 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v3);
  }
  v4 = *((_DWORD *)this + 39);
  v5 = (void *)(v4 - 12);
  *(_DWORD *)this = &off_428730;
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
  GuiElement::~GuiElement(this);
  operator delete(this);
}


// ===== _ZN16LargeImageButtonC2EiRKSs @ 0x2c78ec =====
// Alternative name is '_ZN16LargeImageButtonC1EiRKSs'
_DWORD *__fastcall LargeImageButton::LargeImageButton(_DWORD *a1, int a2, _DWORD *a3)
{
  ImageButton::ImageButton((int)a1, a2, a3);
  *a1 = &off_43F420;
  LargeImageButton::setupDefault(a1);
  return a1;
}


// ===== _ZN16LargeImageButtonC2EiRKSsR8ImageDef @ 0x2c7914 =====
// Alternative name is '_ZN16LargeImageButtonC1EiRKSsR8ImageDef'
int __fastcall LargeImageButton::LargeImageButton(int a1, int a2, _DWORD *a3, int a4)
{
  int v6; // r7
  int v7; // r0
  int v8; // r1
  int v9; // r2
  int v10; // r3
  int v11; // r8
  int v12; // r12
  int v13; // r6

  ImageButton::ImageButton(a1, a2, a3);
  *(_DWORD *)a1 = &off_43F420;
  sub_3AB964(a1 + 168, a4);
  v6 = *(_DWORD *)(a4 + 4);
  v7 = *(_DWORD *)(a4 + 20);
  v8 = *(_DWORD *)(a4 + 24);
  v9 = *(_DWORD *)(a4 + 28);
  v10 = *(_DWORD *)(a4 + 32);
  v11 = *(_DWORD *)(a4 + 12);
  v12 = *(_DWORD *)(a4 + 16);
  v13 = *(_DWORD *)(a4 + 8);
  LOBYTE(a4) = *(_BYTE *)(a4 + 36);
  *(_DWORD *)(a1 + 180) = v11;
  *(_DWORD *)(a1 + 184) = v12;
  *(_DWORD *)(a1 + 172) = v6;
  *(_DWORD *)(a1 + 176) = v13;
  *(_DWORD *)(a1 + 188) = v7;
  *(_DWORD *)(a1 + 192) = v8;
  *(_DWORD *)(a1 + 196) = v9;
  *(_DWORD *)(a1 + 200) = v10;
  *(_BYTE *)(a1 + 204) = a4;
  LargeImageButton::setupDefault((_DWORD *)a1);
  return a1;
}


// ===== DATA _ZTV16LargeImageButton @ 0x43f418 =====
// hex: 0000000000000000a5582b00b9602b0071c81500bd372b0075c8150079c81500
// ===== DATA _ZTV16LargeImageButton_ptr @ 0x4833e4 =====
// hex: 18f44300b8f74300d8f8430090d6430068f9430008f0430048fd4300f8dd4300
