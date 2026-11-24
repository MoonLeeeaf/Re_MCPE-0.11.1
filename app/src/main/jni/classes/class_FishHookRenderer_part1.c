// ===== _ZN16FishHookRenderer14onAppSuspendedEv @ 0x2dc7f4 =====
int __fastcall FishHookRenderer::onAppSuspended(FishHookRenderer *this)
{
  return Mesh::reset((FishHookRenderer *)((char *)this + 76));
}


// ===== _ZN16FishHookRendererD2Ev @ 0x2dd25c =====
// Alternative name is '_ZN16FishHookRendererD1Ev'
void __fastcall FishHookRenderer::~FishHookRenderer(FishHookRenderer *this)
{
  *(_DWORD *)this = &off_440CA0;
  *((_DWORD *)this + 17) = &off_440CC8;
  Mesh::~Mesh((FishHookRenderer *)((char *)this + 116));
  Mesh::~Mesh((FishHookRenderer *)((char *)this + 76));
  AppPlatformListener::~AppPlatformListener((FishHookRenderer *)((char *)this + 68));
  EntityRenderer::~EntityRenderer(this);
}


// ===== _ZN16FishHookRendererD0Ev @ 0x2dd2a4 =====
void __fastcall FishHookRenderer::~FishHookRenderer(FishHookRenderer *this)
{
  FishHookRenderer::~FishHookRenderer(this);
  operator delete(this);
}


// ===== _ZN16FishHookRenderer6renderER6EntityRK4Vec3ff @ 0x2ed200 =====
void __fastcall FishHookRenderer::render(int a1, Entity *a2, float *a3, int a4, float a5)
{
  Mesh *v5; // r9
  float v8; // s21
  float v9; // s20
  float v10; // s22
  char *v11; // r0
  unsigned int *v12; // r3
  int v13; // r2
  _BYTE v15[4]; // [sp+14h] [bp-38h] BYREF
  char *v16; // [sp+1Ch] [bp-30h] BYREF
  float v17; // [sp+20h] [bp-2Ch] BYREF
  float v18; // [sp+24h] [bp-28h]
  float v19; // [sp+28h] [bp-24h]

  v5 = (Mesh *)(a1 + 76);
  if ( !Mesh::isValid((Mesh *)(a1 + 76)) )
  {
    Tessellator::begin((unsigned __int8 *)Tessellator::instance, 1, 36);
    v18 = -flt_F5ADF0;
    v19 = -flt_F5ADF4;
    v17 = -Vec3::UNIT_Y;
    Tessellator::normal((Tessellator *)Tessellator::instance, &v17);
    Tessellator::vertexUV((Tessellator *)Tessellator::instance, -0.1, 0.1, -0.1, 0, 0);
    Tessellator::vertexUV((Tessellator *)Tessellator::instance, -0.1, 0.1, 0.1, COERCE_UNSIGNED_INT8_(0.125), 0);
    Tessellator::vertexUV(
      (Tessellator *)Tessellator::instance,
      0.1,
      0.1,
      0.1,
      COERCE_UNSIGNED_INT8_(0.125),
      COERCE_UNSIGNED_INT8_(1.0));
    Tessellator::vertexUV((Tessellator *)Tessellator::instance, 0.1, 0.1, -0.1, 0, COERCE_UNSIGNED_INT8_(1.0));
    Tessellator::normal((Tessellator *)Tessellator::instance, &Vec3::UNIT_Y);
    Tessellator::vertexUV((Tessellator *)Tessellator::instance, -0.1, -0.1, -0.1, COERCE_UNSIGNED_INT8_(0.125), 0);
    Tessellator::vertexUV((Tessellator *)Tessellator::instance, -0.1, -0.1, 0.1, COERCE_UNSIGNED_INT8_(0.25), 0);
    Tessellator::vertexUV(
      (Tessellator *)Tessellator::instance,
      0.1,
      -0.1,
      0.1,
      COERCE_UNSIGNED_INT8_(0.25),
      COERCE_UNSIGNED_INT8_(1.0));
    Tessellator::vertexUV(
      (Tessellator *)Tessellator::instance,
      0.1,
      -0.1,
      -0.1,
      COERCE_UNSIGNED_INT8_(0.125),
      COERCE_UNSIGNED_INT8_(1.0));
    Tessellator::normal((Tessellator *)Tessellator::instance, &Vec3::UNIT_X);
    Tessellator::vertexUV((Tessellator *)Tessellator::instance, -0.1, -0.1, -0.1, COERCE_UNSIGNED_INT8_(0.25), 0);
    Tessellator::vertexUV((Tessellator *)Tessellator::instance, -0.1, -0.1, 0.1, COERCE_UNSIGNED_INT8_(0.375), 0);
    Tessellator::vertexUV(
      (Tessellator *)Tessellator::instance,
      -0.1,
      0.1,
      0.1,
      COERCE_UNSIGNED_INT8_(0.375),
      COERCE_UNSIGNED_INT8_(1.0));
    Tessellator::vertexUV(
      (Tessellator *)Tessellator::instance,
      -0.1,
      0.1,
      -0.1,
      COERCE_UNSIGNED_INT8_(0.25),
      COERCE_UNSIGNED_INT8_(1.0));
    v8 = -flt_F5AE08;
    v9 = -flt_F5AE0C;
    v18 = -flt_F5AE08;
    v10 = -Vec3::UNIT_X;
    v19 = -flt_F5AE0C;
    v17 = -Vec3::UNIT_X;
    Tessellator::normal((Tessellator *)Tessellator::instance, &v17);
    Tessellator::vertexUV((Tessellator *)Tessellator::instance, 0.1, -0.1, -0.1, COERCE_UNSIGNED_INT8_(0.375), 0);
    Tessellator::vertexUV((Tessellator *)Tessellator::instance, 0.1, -0.1, 0.1, COERCE_UNSIGNED_INT8_(0.5), 0);
    Tessellator::vertexUV(
      (Tessellator *)Tessellator::instance,
      0.1,
      0.1,
      0.1,
      COERCE_UNSIGNED_INT8_(0.5),
      COERCE_UNSIGNED_INT8_(1.0));
    Tessellator::vertexUV(
      (Tessellator *)Tessellator::instance,
      0.1,
      0.1,
      -0.1,
      COERCE_UNSIGNED_INT8_(0.375),
      COERCE_UNSIGNED_INT8_(1.0));
    Tessellator::normal((Tessellator *)Tessellator::instance, &Vec3::UNIT_X);
    Tessellator::vertexUV((Tessellator *)Tessellator::instance, -0.1, -0.1, -0.1, COERCE_UNSIGNED_INT8_(0.5), 0);
    Tessellator::vertexUV((Tessellator *)Tessellator::instance, 0.1, -0.1, -0.1, COERCE_UNSIGNED_INT8_(0.625), 0);
    Tessellator::vertexUV(
      (Tessellator *)Tessellator::instance,
      0.1,
      0.1,
      -0.1,
      COERCE_UNSIGNED_INT8_(0.625),
      COERCE_UNSIGNED_INT8_(1.0));
    Tessellator::vertexUV(
      (Tessellator *)Tessellator::instance,
      -0.1,
      0.1,
      -0.1,
      COERCE_UNSIGNED_INT8_(0.5),
      COERCE_UNSIGNED_INT8_(1.0));
    v17 = v10;
    v18 = v8;
    v19 = v9;
    Tessellator::normal((Tessellator *)Tessellator::instance, &v17);
    Tessellator::vertexUV((Tessellator *)Tessellator::instance, -0.1, -0.1, 0.1, COERCE_UNSIGNED_INT8_(0.625), 0);
    Tessellator::vertexUV((Tessellator *)Tessellator::instance, 0.1, -0.1, 0.1, COERCE_UNSIGNED_INT8_(0.75), 0);
    Tessellator::vertexUV(
      (Tessellator *)Tessellator::instance,
      0.1,
      0.1,
      0.1,
      COERCE_UNSIGNED_INT8_(0.75),
      COERCE_UNSIGNED_INT8_(1.0));
    Tessellator::vertexUV(
      (Tessellator *)Tessellator::instance,
      -0.1,
      0.1,
      0.1,
      COERCE_UNSIGNED_INT8_(0.625),
      COERCE_UNSIGNED_INT8_(1.0));
    Tessellator::normal((Tessellator *)Tessellator::instance, &Vec3::UNIT_X);
    Tessellator::vertexUV((Tessellator *)Tessellator::instance, -0.16667, -0.1, 0.0, COERCE_UNSIGNED_INT8_(0.75), 0);
    Tessellator::vertexUV((Tessellator *)Tessellator::instance, 0.033333, -0.1, 0.0, COERCE_UNSIGNED_INT8_(0.875), 0);
    Tessellator::vertexUV(
      (Tessellator *)Tessellator::instance,
      0.033333,
      -0.3,
      0.0,
      COERCE_UNSIGNED_INT8_(0.875),
      COERCE_UNSIGNED_INT8_(1.0));
    Tessellator::vertexUV(
      (Tessellator *)Tessellator::instance,
      -0.16667,
      -0.3,
      0.0,
      COERCE_UNSIGNED_INT8_(0.75),
      COERCE_UNSIGNED_INT8_(1.0));
    Tessellator::normal((Tessellator *)Tessellator::instance, &Vec3::UNIT_X);
    Tessellator::vertexUV(
      (Tessellator *)Tessellator::instance,
      -0.1,
      0.1,
      0.0,
      COERCE_UNSIGNED_INT8_(0.875),
      COERCE_UNSIGNED_INT8_(1.0));
    Tessellator::vertexUV(
      (Tessellator *)Tessellator::instance,
      0.1,
      0.1,
      0.0,
      COERCE_UNSIGNED_INT8_(1.0),
      COERCE_UNSIGNED_INT8_(1.0));
    Tessellator::vertexUV((Tessellator *)Tessellator::instance, 0.1, 0.3, 0.0, COERCE_UNSIGNED_INT8_(1.0), 0);
    Tessellator::vertexUV((Tessellator *)Tessellator::instance, -0.1, 0.3, 0.0, COERCE_UNSIGNED_INT8_(0.875), 0);
    Tessellator::normal((Tessellator *)Tessellator::instance, &Vec3::UNIT_Z);
    Tessellator::vertexUV(
      (Tessellator *)Tessellator::instance,
      0.0,
      0.1,
      -0.1,
      COERCE_UNSIGNED_INT8_(0.875),
      COERCE_UNSIGNED_INT8_(1.0));
    Tessellator::vertexUV(
      (Tessellator *)Tessellator::instance,
      0.0,
      0.1,
      0.1,
      COERCE_UNSIGNED_INT8_(1.0),
      COERCE_UNSIGNED_INT8_(1.0));
    Tessellator::vertexUV((Tessellator *)Tessellator::instance, 0.0, 0.3, 0.1, COERCE_UNSIGNED_INT8_(1.0), 0);
    Tessellator::vertexUV((Tessellator *)Tessellator::instance, 0.0, 0.3, -0.1, COERCE_UNSIGNED_INT8_(0.875), 0);
    Tessellator::end((Tessellator *)&v17, Tessellator::instance, 0, 0);
    Mesh::operator=(v5, (Mesh *)&v17);
    Mesh::~Mesh((Mesh *)&v17);
  }
  MatrixStack::push((MatrixStack *)&v17, (int)&MatrixStack::World);
  Matrix::translate((float *)LODWORD(v18), a3);
  sub_3AC20C(&v16, "entity/fishhook.png", v15);
  EntityRenderer::bindTexture(a1, (const void **)&v16, 0);
  v11 = v16 - 12;
  if ( v16 - 12 != (char *)&dword_FAFC38 )
  {
    v12 = (unsigned int *)(v16 - 4);
    __dmb(0xFu);
    do
      v13 = __ldrex(v12);
    while ( __strex(v13 - 1, v12) );
    __dmb(0xFu);
    if ( v13 <= 0 )
      operator delete(v11);
  }
  EntityShaderManager::_setupShaderParameters((EntityShaderManager *)a1, a2, (const Color *)&Color::NIL, a5);
  Mesh::render(v5, (const MaterialPtr *)(a1 + 16), 0, 0);
  MatrixStack::Ref::~Ref((MatrixStack **)&v17);
}


// ===== _ZN16FishHookRendererC1Ev @ 0x2fe5b4 =====
// Alternative name is '_ZN16FishHookRendererC2Ev'
void __fastcall FishHookRenderer::FishHookRenderer(FishHookRenderer *this)
{
  EntityRenderer::EntityRenderer(this, 0);
  AppPlatformListener::AppPlatformListener((FishHookRenderer *)((char *)this + 68));
  *(_DWORD *)this = &off_440CA0;
  *((_DWORD *)this + 17) = &off_440CC8;
  Mesh::Mesh((FishHookRenderer *)((char *)this + 76));
  Mesh::Mesh((FishHookRenderer *)((char *)this + 116));
}


// ===== DATA _ZN16FishHookRenderer11BOBBER_SIZEE @ 0x3f082c =====
// hex: cdcccc3d03000000020000000000000001000000040000000500000005000000
// ===== DATA _ZTV16FishHookRenderer @ 0x440c98 =====
// hex: 00000000000000005dd22d00a5d22d0095042c0001d22e00f5651a00512c1b00
// ===== DATA _ZN16FishHookRenderer11BOBBER_SIZEE_ptr @ 0x4830f0 =====
// hex: 2c083f00b8814300897d2500097e2500897e2500912b2500c01ffa0048f24700
// ===== DATA _ZTV16FishHookRenderer_ptr @ 0x483494 =====
// hex: 980c440050d74300281e44008856fa008c56fa00981544005811440030064400
