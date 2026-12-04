// ===== _ZN18ItemSpriteRendererD2Ev @ 0x1a5e70 =====
// Alternative name is '_ZN18ItemSpriteRendererD1Ev'
void __fastcall ItemSpriteRenderer::~ItemSpriteRenderer(ItemSpriteRenderer *this)
{
  int v1; // r1
  void *v3; // r0
  unsigned int *v4; // r1
  int v5; // r3

  v1 = *((_DWORD *)this + 29);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_42C630;
  *((_DWORD *)this + 17) = &off_42C658;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
  Mesh::~Mesh((ItemSpriteRenderer *)((char *)this + 76));
  AppPlatformListener::~AppPlatformListener((ItemSpriteRenderer *)((char *)this + 68));
  EntityRenderer::~EntityRenderer(this);
}


// ===== _ZN18ItemSpriteRendererD0Ev @ 0x1a5eec =====
void __fastcall ItemSpriteRenderer::~ItemSpriteRenderer(ItemSpriteRenderer *this)
{
  ItemSpriteRenderer::~ItemSpriteRenderer(this);
  operator delete(this);
}


// ===== _ZN18ItemSpriteRenderer14onAppSuspendedEv @ 0x1a5f08 =====
int __fastcall ItemSpriteRenderer::onAppSuspended(ItemSpriteRenderer *this)
{
  return Mesh::reset((ItemSpriteRenderer *)((char *)this + 76));
}


// ===== _ZN18ItemSpriteRendererC2EP4Item @ 0x1a6404 =====
// Alternative name is '_ZN18ItemSpriteRendererC1EP4Item'
void __fastcall ItemSpriteRenderer::ItemSpriteRenderer(ItemSpriteRenderer *this, Item *a2)
{
  EntityRenderer::EntityRenderer(this, 0);
  AppPlatformListener::AppPlatformListener((ItemSpriteRenderer *)((char *)this + 68));
  *(_DWORD *)this = &off_42C630;
  *((_DWORD *)this + 17) = &off_42C658;
  Mesh::Mesh((ItemSpriteRenderer *)((char *)this + 76));
  *((_DWORD *)this + 30) = a2;
  *((_DWORD *)this + 29) = &dword_FAFC44;
}


// ===== _ZN18ItemSpriteRenderer6renderER6EntityRK4Vec3ff @ 0x1b34ec =====
void __fastcall ItemSpriteRenderer::render(const void **a1, int a2, float *a3)
{
  Mesh *v3; // r8
  const void **v6; // r9
  float v7; // s17
  float v8; // s18
  float v9; // s16
  float v10; // s19
  float v11; // s15
  int v12; // r1
  float *v13; // [sp+Ch] [bp-38h]
  MatrixStack *v14; // [sp+10h] [bp-34h] BYREF
  float *v15; // [sp+14h] [bp-30h]
  float v16; // [sp+18h] [bp-2Ch] BYREF
  float v17; // [sp+1Ch] [bp-28h]
  int v18; // [sp+20h] [bp-24h]

  v3 = (Mesh *)(a1 + 19);
  v6 = a1 + 29;
  if ( !Mesh::isValid((Mesh *)(a1 + 19)) )
  {
    v6 = a1 + 29;
    v13 = (float *)(*(int (__fastcall **)(const void *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)a1[30] + 20))(
                     a1[30],
                     0,
                     0,
                     0);
    sub_3AB964(a1 + 29, (char *)a1[30] + 8);
    v7 = *v13;
    v8 = v13[2];
    v9 = v13[1];
    v10 = v13[3];
    Tessellator::begin((Tessellator *)Tessellator::instance, 4);
    Tessellator::normal(Tessellator::instance, &Vec3::UNIT_Z);
    Tessellator::vertexUV((Tessellator *)Tessellator::instance, -0.5, -0.25, 0.0, v7, v10);
    Tessellator::vertexUV((Tessellator *)Tessellator::instance, 0.5, -0.25, 0.0, v8, v10);
    Tessellator::vertexUV((Tessellator *)Tessellator::instance, 0.5, 0.75, 0.0, v8, v9);
    Tessellator::vertexUV((Tessellator *)Tessellator::instance, -0.5, 0.75, 0.0, v7, v9);
    Tessellator::end((Tessellator *)&v16, Tessellator::instance, 0);
    Mesh::operator=(v3, (Mesh *)&v16);
    Mesh::~Mesh((Mesh *)&v16);
  }
  MatrixStack::push((MatrixStack *)&v14, (int)&MatrixStack::World);
  Matrix::translate(v15, a3);
  v16 = 0.5;
  v17 = 0.5;
  v18 = 1056964608;
  Matrix::scale(v15, &v16);
  EntityRenderer::bindTexture((int)a1, v6, 0);
  v11 = 180.0 - *(float *)(EntityRenderer::entityRenderDispatcher + 32);
  v17 = 1.0;
  v16 = 0.0;
  v18 = 0;
  Matrix::rotate(v15, v11, &v16);
  v12 = *(_DWORD *)(EntityRenderer::entityRenderDispatcher + 28);
  v16 = 1.0;
  v17 = 0.0;
  v18 = 0;
  Matrix::rotate(v15, COERCE_FLOAT(v12 ^ 0x80000000), &v16);
  Mesh::render(v3, (const MaterialPtr *)(a1 + 4), 0, 0);
  MatrixStack::Ref::~Ref(&v14);
}


// ===== DATA _ZTV18ItemSpriteRenderer @ 0x42c628 =====
// hex: 0000000000000000715e1a00ed5e1a0095042c00ed341b00f5651a00512c1b00
// ===== DATA _ZTV18ItemSpriteRenderer_ptr @ 0x481dac =====
// hex: 28c642004cbbf50078c6420098c6420004cbf90030a9420018c9f900795d1a00
