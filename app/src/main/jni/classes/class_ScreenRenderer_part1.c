// ===== _ZN14ScreenRenderer18drawCenteredStringEP4FontRKSsiiRK5Color @ 0x1dd09c =====
int __fastcall ScreenRenderer::drawCenteredString(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int LineLength; // r0

  LineLength = Font::getLineLength(a2, a3);
  return Font::drawShadow(a2, a3, (float)(a4 - LineLength / 2), (float)a5, a6);
}


// ===== _ZN14ScreenRenderer10drawStringEP4FontRKSsiiRK5Color @ 0x1dd0e8 =====
int __fastcall ScreenRenderer::drawString(int a1, int a2, int a3, int a4, int a5, int a6)
{
  return Font::drawShadow(a2, a3, (float)a4, (float)a5, a6);
}


// ===== _ZN14ScreenRenderer4blitERK12IntRectangle @ 0x1dd114 =====
int __fastcall ScreenRenderer::blit(const MaterialPtr *a1, int *a2)
{
  float v4; // s16
  float v5; // s19
  float v6; // s17
  int v7; // s15

  Tessellator::begin((Tessellator *)Tessellator::instance, 4);
  v4 = (float)a2[1];
  v5 = (float)(a2[3] + a2[1]);
  v6 = (float)*a2;
  v7 = a2[2] + *a2;
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, v6, v5, 0.0, 0.0, 1.0);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, (float)v7, v5, 0.0, 1.0, 1.0);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, (float)v7, v4, 0.0, 1.0, 0.0);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, v6, v4, 0.0, 0.0, 0.0);
  return Tessellator::draw((Tessellator *)Tessellator::instance, a1);
}


// ===== _ZN14ScreenRenderer4blitEiiiiiiiiP11MaterialPtr @ 0x1dd1d0 =====
int __fastcall ScreenRenderer::blit(
        ScreenRenderer *this,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        MaterialPtr *a10)
{
  float v14; // s19
  int v15; // r6
  int v16; // r5
  int v17; // r9
  float v18; // s19
  float v19; // s18
  float v20; // s21
  float v21; // s20
  const MaterialPtr *v22; // r1

  v14 = (float)a4;
  v15 = a9;
  v16 = a8;
  Tessellator::begin((Tessellator *)Tessellator::instance, 4);
  if ( !a9 )
    v15 = a7;
  v17 = a7 + a3;
  v18 = v14 * 0.0039062;
  if ( !a8 )
    v16 = a6;
  v19 = (float)a2;
  Tessellator::vertexUV(
    (Tessellator *)Tessellator::instance,
    (float)a2,
    (float)v17,
    0.0,
    v18,
    (float)(a5 + v15) * 0.0039062);
  v20 = (float)(a4 + v16) * 0.0039062;
  v21 = (float)(a2 + a6);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, v21, (float)v17, 0.0, v20, (float)(a5 + v15) * 0.0039062);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, v21, (float)a3, 0.0, v20, (float)a5 * 0.0039062);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, v19, (float)a3, 0.0, v18, (float)a5 * 0.0039062);
  if ( a10 )
    v22 = a10;
  else
    v22 = this;
  return Tessellator::draw((Tessellator *)Tessellator::instance, v22);
}


// ===== _ZN14ScreenRenderer4blitEffiiffii @ 0x1dd2fc =====
int __fastcall ScreenRenderer::blit(
        ScreenRenderer *this,
        float a2,
        float a3,
        int a4,
        int a5,
        float a6,
        float a7,
        int a8,
        int a9)
{
  int v10; // r6
  int v14; // r5
  int v15; // r5

  v10 = a8;
  v14 = a9;
  if ( !a8 )
    v10 = (int)a6;
  if ( !a9 )
    v14 = (int)a7;
  v15 = a5 + v14;
  Tessellator::begin((Tessellator *)Tessellator::instance, 4);
  Tessellator::vertexUV(
    (Tessellator *)Tessellator::instance,
    a2,
    a7 + a3,
    0.0,
    (float)a4 * 0.0039062,
    (float)v15 * 0.0039062);
  Tessellator::vertexUV(
    (Tessellator *)Tessellator::instance,
    a6 + a2,
    a7 + a3,
    0.0,
    (float)(v10 + a4) * 0.0039062,
    (float)v15 * 0.0039062);
  Tessellator::vertexUV(
    (Tessellator *)Tessellator::instance,
    a6 + a2,
    a3,
    0.0,
    (float)(v10 + a4) * 0.0039062,
    (float)a5 * 0.0039062);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, a2, a3, 0.0, (float)a4 * 0.0039062, (float)a5 * 0.0039062);
  return Tessellator::draw((Tessellator *)Tessellator::instance, this);
}


// ===== _ZN14ScreenRenderer12fillGradientEffffRK5ColorS2_ @ 0x1dd7b8 =====
int __fastcall ScreenRenderer::fillGradient(
        ScreenRenderer *this,
        float a2,
        float a3,
        float a4,
        float a5,
        const Color *a6,
        const Color *a7)
{
  Tessellator::begin((Tessellator *)Tessellator::instance, 4);
  Tessellator::color((Tessellator *)Tessellator::instance, a6);
  Tessellator::vertex((Tessellator *)Tessellator::instance, a4, a3, 0.0);
  Tessellator::vertex((Tessellator *)Tessellator::instance, a2, a3, 0.0);
  Tessellator::color((Tessellator *)Tessellator::instance, a7);
  Tessellator::vertex((Tessellator *)Tessellator::instance, a2, a5, 0.0);
  Tessellator::vertex((Tessellator *)Tessellator::instance, a4, a5, 0.0);
  return Tessellator::draw((Tessellator *)Tessellator::instance, (ScreenRenderer *)((char *)this + 24));
}


// ===== _ZN14ScreenRenderer12fillGradientEiiiiRK5ColorS2_ @ 0x1dd840 =====
int __fastcall ScreenRenderer::fillGradient(
        ScreenRenderer *this,
        int a2,
        int a3,
        int a4,
        int a5,
        const Color *a6,
        const Color *a7)
{
  return ScreenRenderer::fillGradient(this, (float)a2, (float)a3, (float)a4, (float)a5, a6, a7);
}


// ===== _ZN14ScreenRenderer22fillHorizontalGradientEffffRK5ColorS2_ @ 0x1dd878 =====
int __fastcall ScreenRenderer::fillHorizontalGradient(
        ScreenRenderer *this,
        float a2,
        float a3,
        float a4,
        float a5,
        const Color *a6,
        const Color *a7)
{
  Tessellator::begin((Tessellator *)Tessellator::instance, 4);
  Tessellator::color((Tessellator *)Tessellator::instance, a7);
  Tessellator::vertex((Tessellator *)Tessellator::instance, a4, a3, 0.0);
  Tessellator::color((Tessellator *)Tessellator::instance, a6);
  Tessellator::vertex((Tessellator *)Tessellator::instance, a2, a3, 0.0);
  Tessellator::vertex((Tessellator *)Tessellator::instance, a2, a5, 0.0);
  Tessellator::color((Tessellator *)Tessellator::instance, a7);
  Tessellator::vertex((Tessellator *)Tessellator::instance, a4, a5, 0.0);
  return Tessellator::draw((Tessellator *)Tessellator::instance, (ScreenRenderer *)((char *)this + 24));
}


// ===== _ZN14ScreenRenderer22fillHorizontalGradientEiiiiRK5ColorS2_ @ 0x1dd904 =====
int __fastcall ScreenRenderer::fillHorizontalGradient(
        ScreenRenderer *this,
        int a2,
        int a3,
        int a4,
        int a5,
        const Color *a6,
        const Color *a7)
{
  return ScreenRenderer::fillHorizontalGradient(this, (float)a2, (float)a3, (float)a4, (float)a5, a6, a7);
}


// ===== _ZN14ScreenRenderer8drawRectEiiiiRK5Colori @ 0x1dd93c =====
int __fastcall ScreenRenderer::drawRect(ScreenRenderer *this, int a2, int a3, int a4, int a5, const Color *a6, int a7)
{
  ScreenRenderer::fill(this, a2, a3, a4, a3 + a7, a6);
  ScreenRenderer::fill(this, a2, a5 - a7, a4, a5, a6);
  ScreenRenderer::fill(this, a2, a3, a2 + a7, a5, a6);
  return ScreenRenderer::fill(this, a4 - a7, a3, a4, a5, a6);
}


// ===== _ZN14ScreenRenderer8drawRectEiiiiRK5ColorS2_S2_S2_i @ 0x1dda14 =====
int __fastcall ScreenRenderer::drawRect(
        ScreenRenderer *this,
        int a2,
        int a3,
        int a4,
        int a5,
        const Color *a6,
        const Color *a7,
        const Color *a8,
        const Color *a9,
        int a10)
{
  ScreenRenderer::fill(this, a2, a3, a2 + a10, a5, a8);
  ScreenRenderer::fill(this, a4 - a10, a3, a4, a5, a9);
  ScreenRenderer::fill(this, a2, a3, a4, a3 + a10, a6);
  return ScreenRenderer::fill(this, a2, a5 - a10, a4, a5, a7);
}


// ===== _ZN14ScreenRenderer7blitRawEfffffffff @ 0x1dda7c =====
int __fastcall ScreenRenderer::blitRaw(
        ScreenRenderer *this,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        float a10)
{
  Tessellator::begin((Tessellator *)Tessellator::instance, 4);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, a2, a4, a6, a8, a10);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, a3, a4, a6, a7, a10);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, a3, a5, a6, a7, a9);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, a2, a5, a6, a8, a9);
  return Tessellator::draw((Tessellator *)Tessellator::instance, (ScreenRenderer *)((char *)this + 48));
}


// ===== _ZN14ScreenRendererC2Ev @ 0x1df0ec =====
// Alternative name is '_ZN14ScreenRendererC1Ev'
void __fastcall ScreenRenderer::ScreenRenderer(ScreenRenderer *this)
{
  void *v2; // r0
  void *v3; // r0
  void *v4; // r0
  void *v5; // r0
  void *v6; // r0
  unsigned int *v7; // r3
  int v8; // r2
  unsigned int *v9; // r3
  int v10; // r2
  unsigned int *v11; // r3
  int v12; // r2
  unsigned int *v13; // r3
  int v14; // r2
  unsigned int *v15; // r3
  int v16; // r2
  _BYTE v17[4]; // [sp+4h] [bp-Ch] BYREF
  int v18; // [sp+Ch] [bp-4h] BYREF

  sub_3AC20C(&v18, "ui_textured", v17);
  MaterialPtr::MaterialPtr(this, (RenderMaterialGroup *)&RenderMaterialGroup::common, (int)&v18);
  v2 = (void *)(v18 - 12);
  if ( (int *)(v18 - 12) != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v18 - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v2);
  }
  sub_3AC20C(&v18, "ui_fill_color", v17);
  MaterialPtr::MaterialPtr(
    (ScreenRenderer *)((char *)this + 12),
    (RenderMaterialGroup *)&RenderMaterialGroup::common,
    (int)&v18);
  v3 = (void *)(v18 - 12);
  if ( (int *)(v18 - 12) != &dword_FAFC38 )
  {
    v15 = (unsigned int *)(v18 - 4);
    __dmb(0xFu);
    do
      v16 = __ldrex(v15);
    while ( __strex(v16 - 1, v15) );
    __dmb(0xFu);
    if ( v16 <= 0 )
      operator delete(v3);
  }
  sub_3AC20C(&v18, "ui_fill_gradient", v17);
  MaterialPtr::MaterialPtr(
    (ScreenRenderer *)((char *)this + 24),
    (RenderMaterialGroup *)&RenderMaterialGroup::common,
    (int)&v18);
  v4 = (void *)(v18 - 12);
  if ( (int *)(v18 - 12) != &dword_FAFC38 )
  {
    v13 = (unsigned int *)(v18 - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v4);
  }
  sub_3AC20C(&v18, "ui_texture_and_color", v17);
  MaterialPtr::MaterialPtr(
    (ScreenRenderer *)((char *)this + 36),
    (RenderMaterialGroup *)&RenderMaterialGroup::common,
    (int)&v18);
  v5 = (void *)(v18 - 12);
  if ( (int *)(v18 - 12) != &dword_FAFC38 )
  {
    v11 = (unsigned int *)(v18 - 4);
    __dmb(0xFu);
    do
      v12 = __ldrex(v11);
    while ( __strex(v12 - 1, v11) );
    __dmb(0xFu);
    if ( v12 <= 0 )
      operator delete(v5);
  }
  sub_3AC20C(&v18, "ui_textured_and_glcolor", v17);
  MaterialPtr::MaterialPtr(
    (ScreenRenderer *)((char *)this + 48),
    (RenderMaterialGroup *)&RenderMaterialGroup::common,
    (int)&v18);
  v6 = (void *)(v18 - 12);
  if ( (int *)(v18 - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v18 - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v6);
  }
}


// ===== _ZN14ScreenRenderer9singletonEv @ 0x1df298 =====
int __fastcall ScreenRenderer::singleton(ScreenRenderer *this)
{
  int result; // r0
  ScreenRenderer *v2; // r6
  RenderMaterialGroup **v3; // r5

  result = ScreenRenderer::singletonPtr;
  if ( !ScreenRenderer::singletonPtr )
  {
    v2 = (ScreenRenderer *)operator new(0x3Cu);
    ScreenRenderer::ScreenRenderer(v2);
    v3 = (RenderMaterialGroup **)ScreenRenderer::singletonPtr;
    ScreenRenderer::singletonPtr = (int)v2;
    if ( v3 )
    {
      MaterialPtr::~MaterialPtr(v3 + 12);
      MaterialPtr::~MaterialPtr(v3 + 9);
      MaterialPtr::~MaterialPtr(v3 + 6);
      MaterialPtr::~MaterialPtr(v3 + 3);
      MaterialPtr::~MaterialPtr(v3);
      operator delete(v3);
      return ScreenRenderer::singletonPtr;
    }
    else
    {
      return (int)v2;
    }
  }
  return result;
}


// ===== DATA _ZN14ScreenRenderer12singletonPtrE_ptr @ 0x482264 =====
// hex: 58c9f90028c9f90010fc4200d0fb4200f0f24300a0a44300b8254300a85bfa00
// ===== DATA _ZN14ScreenRenderer12singletonPtrE @ 0xf9c958 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
