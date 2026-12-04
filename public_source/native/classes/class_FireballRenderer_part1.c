// ===== _ZN16FireballRendererD2Ev @ 0x1c5894 =====
// Alternative name is '_ZN16FireballRendererD1Ev'
void __fastcall FireballRenderer::~FireballRenderer(FireballRenderer *this)
{
  *(_DWORD *)this = &off_4335C8;
  EntityRenderer::~EntityRenderer(this);
}


// ===== _ZN16FireballRendererD0Ev @ 0x1c58b4 =====
void __fastcall FireballRenderer::~FireballRenderer(FireballRenderer *this)
{
  *(_DWORD *)this = &off_4335C8;
  EntityRenderer::~EntityRenderer(this);
  operator delete(this);
}


// ===== _ZN16FireballRenderer6renderER6EntityRK4Vec3ff @ 0x1d94fc =====
void __fastcall FireballRenderer::render(int a1, int a2, float *a3)
{
  char *v5; // r0
  float v6; // s15
  int v7; // r1
  unsigned int *v8; // r3
  int v9; // r2
  _BYTE v10[4]; // [sp+8h] [bp-18h] BYREF
  MatrixStack *v11; // [sp+Ch] [bp-14h] BYREF
  float *v12; // [sp+10h] [bp-10h]
  int v13; // [sp+14h] [bp-Ch] BYREF
  int v14; // [sp+18h] [bp-8h]
  int v15; // [sp+1Ch] [bp-4h]

  sub_3AC20C(&v13, "entity/fireball.png", v10);
  EntityRenderer::bindTexture(a1, (const void **)&v13, 0);
  v5 = (char *)(v13 - 12);
  if ( (int *)(v13 - 12) != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v13 - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v5);
  }
  MatrixStack::push((MatrixStack *)&v11, (int)&MatrixStack::World);
  Matrix::translate(v12, a3);
  v13 = *(_DWORD *)(a1 + 68);
  v14 = v13;
  v15 = v13;
  Matrix::scale(v12, (float *)&v13);
  v6 = 180.0 - *(float *)(EntityRenderer::entityRenderDispatcher + 32);
  v14 = 1065353216;
  v13 = 0;
  v15 = 0;
  Matrix::rotate(v12, v6, (float *)&v13);
  v7 = *(_DWORD *)(EntityRenderer::entityRenderDispatcher + 28);
  v13 = 1065353216;
  v14 = 0;
  v15 = 0;
  Matrix::rotate(v12, COERCE_FLOAT(v7 ^ 0x80000000), (float *)&v13);
  Tessellator::begin((Tessellator *)Tessellator::instance, 4);
  Tessellator::normal((Tessellator *)Tessellator::instance, 0.0, 1.0, 0.0);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, -0.5, -0.25, 0.0, 0.0, 1.0);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, 0.5, -0.25, 0.0, 1.0, 1.0);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, 0.5, 0.75, 0.0, 1.0, 0.0);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, -0.5, 0.75, 0.0, 0.0, 0.0);
  Tessellator::draw((Tessellator *)Tessellator::instance, (const MaterialPtr *)(a1 + 16));
  MatrixStack::Ref::~Ref(&v11);
}


// ===== _ZN16FireballRendererC2Ef @ 0x1dfbbc =====
// Alternative name is '_ZN16FireballRendererC1Ef'
void __fastcall FireballRenderer::FireballRenderer(FireballRenderer *this, float a2)
{
  EntityRenderer::EntityRenderer(this, 0);
  *((float *)this + 17) = a2;
  *(_DWORD *)this = &off_4335C8;
}


// ===== DATA _ZTV16FireballRenderer @ 0x4335c0 =====
// hex: 000000000000000095581c00b5581c0095042c00fd941d00f5651a00512c1b00
// ===== DATA _ZTV16FireballRenderer_ptr @ 0x482108 =====
// hex: c0354300b85bfa0070324300082843006023430008d1420028d14200c8d04200
