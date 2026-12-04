// ===== _ZN13ArrowRendererD2Ev @ 0x15f0ac =====
// Alternative name is '_ZN13ArrowRendererD1Ev'
void __fastcall ArrowRenderer::~ArrowRenderer(ArrowRenderer *this)
{
  *(_DWORD *)this = &off_4291F0;
  *((_DWORD *)this + 17) = &off_429218;
  Mesh::~Mesh((ArrowRenderer *)((char *)this + 76));
  AppPlatformListener::~AppPlatformListener((ArrowRenderer *)((char *)this + 68));
  EntityRenderer::~EntityRenderer(this);
}


// ===== _ZN13ArrowRenderer14onAppSuspendedEv @ 0x15f0ec =====
int __fastcall ArrowRenderer::onAppSuspended(ArrowRenderer *this)
{
  return Mesh::reset((ArrowRenderer *)((char *)this + 76));
}


// ===== _ZN13ArrowRendererD0Ev @ 0x160f90 =====
void __fastcall ArrowRenderer::~ArrowRenderer(ArrowRenderer *this)
{
  *(_DWORD *)this = &off_4291F0;
  *((_DWORD *)this + 17) = &off_429218;
  Mesh::~Mesh((ArrowRenderer *)((char *)this + 76));
  AppPlatformListener::~AppPlatformListener((ArrowRenderer *)((char *)this + 68));
  EntityRenderer::~EntityRenderer(this);
  operator delete(this);
}


// ===== _ZN13ArrowRenderer6renderER6EntityRK4Vec3ff @ 0x1684e4 =====
void __fastcall ArrowRenderer::render(int a1, int *a2, float *a3, int a4, float a5)
{
  Mesh *v5; // r9
  void *v8; // r0
  float v9; // s15
  unsigned int *v10; // r3
  int v11; // r2
  _BYTE v13[4]; // [sp+10h] [bp-3Ch] BYREF
  float *v14; // [sp+14h] [bp-38h]
  float v15[2]; // [sp+18h] [bp-34h] BYREF
  float v16[11]; // [sp+20h] [bp-2Ch] BYREF

  v5 = (Mesh *)(a1 + 76);
  if ( !Mesh::isValid((Mesh *)(a1 + 76)) )
  {
    Tessellator::begin((Tessellator *)Tessellator::instance, 12);
    Tessellator::normal(Tessellator::instance, &Vec3::UNIT_X);
    Tessellator::vertexUV((Tessellator *)Tessellator::instance, -7.0, -2.0, -2.0, 0.0, 0.15625);
    Tessellator::vertexUV((Tessellator *)Tessellator::instance, -7.0, -2.0, 2.0, 0.15625, 0.15625);
    Tessellator::vertexUV((Tessellator *)Tessellator::instance, -7.0, 2.0, 2.0, 0.15625, 0.3125);
    Tessellator::vertexUV((Tessellator *)Tessellator::instance, -7.0, 2.0, -2.0, 0.0, 0.3125);
    Tessellator::normal(Tessellator::instance, &Vec3::UNIT_Z);
    Tessellator::vertexUV((Tessellator *)Tessellator::instance, -8.0, -2.0, 0.0, 0.0, 0.0);
    Tessellator::vertexUV((Tessellator *)Tessellator::instance, 8.0, -2.0, 0.0, 0.5, 0.0);
    Tessellator::vertexUV((Tessellator *)Tessellator::instance, 8.0, 2.0, 0.0, 0.5, 0.15625);
    Tessellator::vertexUV((Tessellator *)Tessellator::instance, -8.0, 2.0, 0.0, 0.0, 0.15625);
    Tessellator::normal(Tessellator::instance, &Vec3::UNIT_Y);
    Tessellator::vertexUV((Tessellator *)Tessellator::instance, -8.0, 0.0, -2.0, 0.0, 0.0);
    Tessellator::vertexUV((Tessellator *)Tessellator::instance, 8.0, 0.0, -2.0, 0.5, 0.0);
    Tessellator::vertexUV((Tessellator *)Tessellator::instance, 8.0, 0.0, 2.0, 0.5, 0.15625);
    Tessellator::vertexUV((Tessellator *)Tessellator::instance, -8.0, 0.0, 2.0, 0.0, 0.15625);
    Tessellator::end((Tessellator *)v16, Tessellator::instance, 0);
    Mesh::operator=(v5, v16);
    Mesh::~Mesh((Mesh *)v16);
  }
  sub_3AC20C(v16, "item/arrows.png", v13);
  EntityRenderer::bindTexture(a1, v16, 0);
  v8 = (void *)(LODWORD(v16[0]) - 12);
  if ( (int *)(LODWORD(v16[0]) - 12) != &dword_FAFC38 )
  {
    v10 = (unsigned int *)(LODWORD(v16[0]) - 4);
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 <= 0 )
      operator delete(v8);
  }
  MatrixStack::push((MatrixStack *)v13);
  Matrix::translate(v14, a3);
  Entity::getInterpolatedRotation((Entity *)v15, *(float *)&a2);
  v16[0] = 0.0;
  v16[1] = 1.0;
  v16[2] = 0.0;
  Matrix::rotate(v14, v15[1] - 90.0, v16);
  v16[0] = 0.0;
  v16[2] = 1.0;
  v16[1] = 0.0;
  Matrix::rotate(v14, v15[0], v16);
  v9 = (float)a2[82] - a5;
  if ( v9 > 0.0 )
  {
    v16[2] = 1.0;
    v16[0] = 0.0;
    v16[1] = 0.0;
    Matrix::rotate(v14, -(float)(Mth::_sin[(unsigned __int16)(int)(float)((float)(10430.0 * 3.0) * v9)] * v9), v16);
  }
  v16[1] = 0.0;
  v16[0] = 1.0;
  v16[2] = 0.0;
  Matrix::rotate(v14, 45.0, v16);
  qmemcpy(v16, "fff=fff=fff=", 12);
  Matrix::scale(v14, v16);
  v16[1] = 0.0;
  v16[2] = 0.0;
  v16[0] = -4.0;
  Matrix::translate(v14, v16);
  EntityShaderManager::_setupShaderParameters((EntityShaderManager *)a1, (Entity *)a2, (const Color *)&Color::NIL, a5);
  Mesh::render(v5, (const MaterialPtr *)(a1 + 16), 0, 0);
  MatrixStack::Ref::~Ref((MatrixStack::Ref *)v13);
}


// ===== DATA _ZTV13ArrowRenderer @ 0x4291e8 =====
// hex: 0000000000000000adf01500910f160095042c00e5841600f5651a00512c1b00
// ===== DATA _ZTV13ArrowRenderer_ptr @ 0x481690 =====
// hex: e8914200109a4200387b420090954200a08e4200fcf8f90078fbf900e40bfa00
