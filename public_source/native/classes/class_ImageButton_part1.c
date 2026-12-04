// ===== _ZN11ImageButton13isSecondImageEb @ 0x251870 =====
int __fastcall ImageButton::isSecondImage(ImageButton *this, int a2)
{
  return a2;
}


// ===== _ZN11ImageButton8renderBgEP15MinecraftClientii @ 0x2af6b8 =====
void __fastcall ImageButton::renderBg(ImageButton *this, MinecraftClient *a2, int a3, int a4)
{
  ;
}


// ===== _ZN11ImageButton12setupDefaultEv @ 0x2afb84 =====
int __fastcall ImageButton::setupDefault(int this)
{
  *(_DWORD *)(this + 76) = 48;
  *(_BYTE *)(this + 224) = 1;
  *(_DWORD *)(this + 80) = 48;
  return this;
}


// ===== _ZN11ImageButton10setYOffsetEi @ 0x2afb94 =====
int __fastcall ImageButton::setYOffset(int this, int a2)
{
  *(_DWORD *)(this + 228) = a2;
  return this;
}


// ===== _ZN11ImageButton6renderEP15MinecraftClientii @ 0x2b33d8 =====
int __fastcall ImageButton::render(int this, MinecraftClient *a2, int a3, int a4)
{
  int v5; // r4
  int v8; // lr
  int v9; // r7
  int v10; // r2
  float v11; // r1
  int v12; // r0
  int v13; // r10
  int v14; // r8
  int v15; // r5
  int v16; // r0
  int v17; // r1
  int v18; // r2
  int v19; // r3
  int v20; // r5
  int v21; // r4
  int v22; // r3
  int v23; // r1
  int v24; // r3
  float v25; // s16
  float v26; // s17
  float v27; // s18
  float v28; // s19
  int *TextureData; // r0
  int v30; // r3
  int v31; // r2
  float v32; // s15
  float v33; // s20
  int v34; // s13
  int v35; // s12
  float v36; // s14
  float v37; // s23
  float v38; // s21
  float v39; // s17
  float v40; // r1
  float v41; // s16
  int v42; // r1
  float v43; // s20
  float v44; // s17
  float v45; // r1
  float v46; // s16
  int v47; // [sp+0h] [bp-24h]
  int v48; // [sp+Ch] [bp-18h]
  int v49; // [sp+10h] [bp-14h] BYREF
  int v50; // [sp+14h] [bp-10h]
  int v51; // [sp+18h] [bp-Ch]
  int v52; // [sp+1Ch] [bp-8h]

  v5 = this;
  if ( *(_BYTE *)(this + 65) )
  {
    v8 = *(_DWORD *)(this + 208);
    v9 = *(_DWORD *)(this + 212);
    v10 = *(unsigned __int8 *)(this + 64);
    v11 = *(float *)(this + 220);
    v12 = *(_DWORD *)(this + 216);
    glColor = v8;
    dword_F9FA9C = v9;
    dword_F9FAA0 = v12;
    flt_F9FAA4 = v11;
    v13 = *((_DWORD *)a2 + 78);
    if ( v10 )
    {
      if ( *(_BYTE *)(v5 + 165) )
      {
        v22 = *(_DWORD *)(v5 + 68);
        v14 = a3 >= v22
           && (v23 = *(_DWORD *)(v5 + 72), a4 >= v23)
           && a3 < v22 + *(_DWORD *)(v5 + 76)
           && a4 < *(_DWORD *)(v5 + 80) + v23;
      }
      else
      {
        v14 = *(unsigned __int8 *)(v5 + 165);
      }
    }
    else
    {
      v14 = 0;
    }
    v48 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v5 + 120))(v5, v14);
    if ( MinecraftClient::useController(a2) && GuiElement::isSelected((GuiElement *)v5) )
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v5 + 68))(v5, 1);
    (*(void (__fastcall **)(int, MinecraftClient *, int, int))(*(_DWORD *)v5 + 104))(v5, a2, a3, a4);
    if ( *(_DWORD *)(*(_DWORD *)(v5 + 168) - 12)
      && Textures::bindTexture(*((_DWORD *)a2 + 77), (const void **)(v5 + 168), 0, 1) )
    {
      Tessellator::begin((Tessellator *)Tessellator::instance, 4);
      if ( *(_BYTE *)(v5 + 64) )
        Tessellator::color((Tessellator *)Tessellator::instance, -1);
      else
        Tessellator::color((Tessellator *)Tessellator::instance, -8355712);
      v25 = (float)(*(float *)(v5 + 180) * 0.5) * (float)((float)*(int *)(v5 + 76) / *(float *)(v5 + 180));
      v26 = (float)(*(float *)(v5 + 184) * 0.5) * (float)((float)*(int *)(v5 + 80) / *(float *)(v5 + 184));
      v27 = (float)((float)*(int *)(v5 + 172) + (float)*(int *)(v5 + 68)) + v25;
      v28 = (float)((float)*(int *)(v5 + 176) + (float)*(int *)(v5 + 72)) + v26;
      if ( *(_BYTE *)(v5 + 224) && v14 )
      {
        v25 = v25 * 0.95;
        v26 = v26 * 0.95;
      }
      if ( *(_BYTE *)(v5 + 204) )
      {
        TextureData = (int *)Textures::getTextureData(*((_DWORD *)a2 + 77), (const void **)(v5 + 168));
        v30 = *(_DWORD *)(v5 + 188);
        v31 = *(_DWORD *)(v5 + 196);
        if ( v48 )
        {
          v42 = v30 + v31;
          v32 = (float)*TextureData;
          v31 *= 2;
          v33 = (float)v42 / v32;
        }
        else
        {
          v32 = (float)*TextureData;
          v33 = (float)v30 / v32;
        }
        v34 = *(_DWORD *)(v5 + 192);
        v35 = *(_DWORD *)(v5 + 200) + v34;
        v36 = (float)TextureData[1];
        v37 = (float)(v30 + v31) / v32;
        v38 = v28 - v26;
        v39 = v26 + v28;
        Tessellator::vertexUV(
          (Tessellator *)Tessellator::instance,
          v27 - v25,
          v38,
          0.0,
          (unsigned __int8 *)LODWORD(v33),
          COERCE_UNSIGNED_INT8_((float)v34 / v36));
        v40 = v27 - v25;
        v41 = v25 + v27;
        Tessellator::vertexUV(
          (Tessellator *)Tessellator::instance,
          v40,
          v39,
          0.0,
          (unsigned __int8 *)LODWORD(v33),
          COERCE_UNSIGNED_INT8_((float)v35 / v36));
        Tessellator::vertexUV(
          (Tessellator *)Tessellator::instance,
          v41,
          v39,
          0.0,
          (unsigned __int8 *)LODWORD(v37),
          COERCE_UNSIGNED_INT8_((float)v35 / v36));
        Tessellator::vertexUV(
          (Tessellator *)Tessellator::instance,
          v41,
          v38,
          0.0,
          (unsigned __int8 *)LODWORD(v37),
          COERCE_UNSIGNED_INT8_((float)v34 / v36));
      }
      else
      {
        v43 = v28 - v26;
        v44 = v26 + v28;
        Tessellator::vertexUV((Tessellator *)Tessellator::instance, v27 - v25, v43, 0.0, 0, 0);
        v45 = v27 - v25;
        v46 = v25 + v27;
        Tessellator::vertexUV((Tessellator *)Tessellator::instance, v45, v44, 0.0, 0, (unsigned __int8 *)0x3F800000);
        Tessellator::vertexUV(
          (Tessellator *)Tessellator::instance,
          v46,
          v44,
          0.0,
          (unsigned __int8 *)0x3F800000,
          (unsigned __int8 *)0x3F800000);
        Tessellator::vertexUV((Tessellator *)Tessellator::instance, v46, v43, 0.0, (unsigned __int8 *)0x3F800000, 0);
      }
      v15 = v5 + 4;
      Tessellator::draw((int)Tessellator::instance, (const MaterialPtr *)(v5 + 4));
      if ( !*(_BYTE *)(v5 + 64) )
        goto LABEL_30;
    }
    else
    {
      v15 = v5 + 4;
      if ( !*(_BYTE *)(v5 + 64) )
      {
LABEL_30:
        v16 = v15;
        v17 = v13;
        v18 = v5 + 156;
        v19 = *(_DWORD *)(v5 + 68) + *(_DWORD *)(v5 + 76) / 2;
        v20 = *(_DWORD *)(v5 + 228) + *(_DWORD *)(v5 + 72);
        v21 = 1059102881;
LABEL_9:
        v49 = v21;
        v50 = v21;
        v52 = 1065353216;
        v51 = v21;
        return ScreenRenderer::drawCenteredString(v16, v17, v18, v19, v20, (int)&v49);
      }
    }
    if ( v14 )
    {
      v24 = *(_DWORD *)(v5 + 68) + *(_DWORD *)(v5 + 76) / 2;
      v47 = *(_DWORD *)(v5 + 228) + *(_DWORD *)(v5 + 72) + 1;
      v49 = 1065353216;
      v50 = 1065353216;
      v51 = 1059102881;
      v52 = 1065353216;
      return ScreenRenderer::drawCenteredString(v15, v13, v5 + 156, v24, v47, (int)&v49);
    }
    v16 = v15;
    v17 = v13;
    v18 = v5 + 156;
    v19 = *(_DWORD *)(v5 + 68) + *(_DWORD *)(v5 + 76) / 2;
    v20 = *(_DWORD *)(v5 + 228) + *(_DWORD *)(v5 + 72);
    v21 = 1063313634;
    goto LABEL_9;
  }
  return this;
}


// ===== _ZN11ImageButtonD2Ev @ 0x2b5940 =====
// Alternative name is '_ZN11ImageButtonD1Ev'
void __fastcall ImageButton::~ImageButton(ImageButton *this)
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


// ===== _ZN11ImageButtonD0Ev @ 0x2b5f70 =====
void __fastcall ImageButton::~ImageButton(ImageButton *this)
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


// ===== _ZN11ImageButtonC1EiRKSs @ 0x2c1f90 =====
// Alternative name is '_ZN11ImageButtonC2EiRKSs'
int __fastcall ImageButton::ImageButton(int a1, int a2, _DWORD *a3)
{
  float v4; // r1
  float v5; // r2
  float v6; // r3

  Button::Button(a1, a2, a3, 0);
  *(_DWORD *)a1 = &off_43E3A8;
  *(_DWORD *)(a1 + 180) = 1098907648;
  *(_DWORD *)(a1 + 184) = 1098907648;
  *(_DWORD *)(a1 + 196) = 1;
  *(_DWORD *)(a1 + 200) = 1;
  *(_DWORD *)(a1 + 172) = 0;
  *(_DWORD *)(a1 + 176) = 0;
  *(_DWORD *)(a1 + 168) = &dword_FAFC44;
  *(_DWORD *)(a1 + 188) = 0;
  *(_DWORD *)(a1 + 192) = 0;
  *(_BYTE *)(a1 + 204) = 0;
  v4 = flt_F9FB7C;
  v5 = flt_F9FB80;
  v6 = flt_F9FB84;
  *(float *)(a1 + 208) = Color::WHITE;
  *(float *)(a1 + 212) = v4;
  *(float *)(a1 + 216) = v5;
  *(float *)(a1 + 220) = v6;
  *(_DWORD *)(a1 + 228) = 16;
  ImageButton::setupDefault(a1);
  return a1;
}


// ===== _ZN11ImageButtonC2EiRKSsRK8ImageDef @ 0x2c2014 =====
// Alternative name is '_ZN11ImageButtonC1EiRKSsRK8ImageDef'
int __fastcall ImageButton::ImageButton(int a1, int a2, _DWORD *a3, int a4)
{
  int v6; // r9
  int v7; // r0
  int v8; // r1
  int v9; // r2
  int v10; // r3
  int v11; // r7
  int v12; // r6
  char v13; // r10
  float v14; // r1
  float v15; // r2
  float v16; // r3

  Button::Button(a1, a2, a3, 0);
  *(_DWORD *)a1 = &off_43E3A8;
  sub_3AB8DC(a1 + 168, a4);
  v6 = *(_DWORD *)(a4 + 16);
  v7 = *(_DWORD *)(a4 + 20);
  v8 = *(_DWORD *)(a4 + 24);
  v9 = *(_DWORD *)(a4 + 28);
  v10 = *(_DWORD *)(a4 + 32);
  v11 = *(_DWORD *)(a4 + 4);
  v12 = *(_DWORD *)(a4 + 8);
  *(_DWORD *)(a1 + 180) = *(_DWORD *)(a4 + 12);
  v13 = *(_BYTE *)(a4 + 36);
  *(_DWORD *)(a1 + 184) = v6;
  *(_DWORD *)(a1 + 172) = v11;
  *(_DWORD *)(a1 + 176) = v12;
  *(_DWORD *)(a1 + 188) = v7;
  *(_DWORD *)(a1 + 192) = v8;
  *(_DWORD *)(a1 + 196) = v9;
  *(_DWORD *)(a1 + 200) = v10;
  *(_BYTE *)(a1 + 204) = v13;
  v14 = flt_F9FB7C;
  v15 = flt_F9FB80;
  v16 = flt_F9FB84;
  *(float *)(a1 + 208) = Color::WHITE;
  *(float *)(a1 + 212) = v14;
  *(float *)(a1 + 216) = v15;
  *(float *)(a1 + 220) = v16;
  *(_DWORD *)(a1 + 228) = 16;
  ImageButton::setupDefault(a1);
  return a1;
}


// ===== _ZN11ImageButton11setImageDefERK8ImageDefb @ 0x2c20a0 =====
int __fastcall ImageButton::setImageDef(int a1, int a2, int a3)
{
  int v4; // r5
  float v6; // s14
  float v7; // s15
  int result; // r0
  int v9; // r1
  int v10; // r2
  int v11; // r3
  int v12; // r7

  v4 = a2;
  sub_3AB964(a1 + 168, a2);
  v6 = *(float *)(v4 + 12);
  v7 = *(float *)(v4 + 16);
  result = *(_DWORD *)(v4 + 20);
  v9 = *(_DWORD *)(v4 + 24);
  v10 = *(_DWORD *)(v4 + 28);
  v11 = *(_DWORD *)(v4 + 32);
  *(_DWORD *)(a1 + 172) = *(_DWORD *)(v4 + 4);
  v12 = *(_DWORD *)(v4 + 8);
  *(float *)(a1 + 180) = v6;
  LOBYTE(v4) = *(_BYTE *)(v4 + 36);
  *(float *)(a1 + 184) = v7;
  *(_DWORD *)(a1 + 176) = v12;
  *(_DWORD *)(a1 + 188) = result;
  *(_DWORD *)(a1 + 192) = v9;
  *(_DWORD *)(a1 + 196) = v10;
  *(_DWORD *)(a1 + 200) = v11;
  *(_BYTE *)(a1 + 204) = v4;
  if ( a3 )
  {
    *(_DWORD *)(a1 + 76) = (int)v6;
    *(_DWORD *)(a1 + 80) = (int)v7;
  }
  return result;
}


// ===== DATA _ZTV11ImageButton @ 0x43e3a0 =====
// hex: 000000000000000041592b00715f2b0071c81500d9332b0075c8150079c81500
// ===== DATA _ZTV11ImageButton_ptr @ 0x482178 =====
// hex: a0e34300a8e14200c8f6420018d34200983c4300d0264300581f4300dcd9f900
