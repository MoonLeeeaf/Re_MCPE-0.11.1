// ===== _ZN18MobSpawnerRendererD2Ev @ 0x2b29f0 =====
// Alternative name is '_ZN18MobSpawnerRendererD1Ev'
void __fastcall MobSpawnerRenderer::~MobSpawnerRenderer(MobSpawnerRenderer *this)
{
  *(_DWORD *)this = &off_43F7A0;
  TileEntityRenderer::~TileEntityRenderer(this);
}


// ===== _ZN18MobSpawnerRendererD0Ev @ 0x2b2a10 =====
void __fastcall MobSpawnerRenderer::~MobSpawnerRenderer(MobSpawnerRenderer *this)
{
  *(_DWORD *)this = &off_43F7A0;
  TileEntityRenderer::~TileEntityRenderer(this);
  operator delete(this);
}


// ===== _ZN18MobSpawnerRenderer6renderER10TileSourceR10TileEntityRK4Vec3fRK11MaterialPtrRKSs @ 0x2c0090 =====
void __fastcall MobSpawnerRenderer::render(int a1, TileSource *a2, int a3, float *a4, int a5)
{
  float v8; // s13
  float v9; // s14
  float *v10; // r8
  Entity *DisplayEntity; // r0
  Entity *v12; // r9
  float v13; // s16
  float v14; // s15
  float v15; // s14
  MatrixStack *v16[2]; // [sp+Ch] [bp-20h] BYREF
  MatrixStack *v17; // [sp+14h] [bp-18h] BYREF
  float *v18; // [sp+18h] [bp-14h]
  float v19; // [sp+1Ch] [bp-10h] BYREF
  float v20; // [sp+20h] [bp-Ch]
  float v21; // [sp+24h] [bp-8h]

  MatrixStack::push((MatrixStack *)v16, (int)&MatrixStack::World);
  v8 = *a4;
  v9 = a4[2];
  v20 = a4[1];
  v21 = v9 + 0.5;
  v19 = v8 + 0.5;
  Matrix::translate((float *)v16[1], &v19);
  v10 = *(float **)(a3 + 96);
  DisplayEntity = (Entity *)BaseMobSpawner::getDisplayEntity((BaseMobSpawner *)v10, a2);
  v12 = DisplayEntity;
  if ( DisplayEntity )
  {
    v13 = 0.30625;
    if ( !Entity::isInstanceOf(DisplayEntity, 2854) )
      v13 = 0.4375;
    MatrixStack::push((MatrixStack *)&v17, (int)&MatrixStack::World);
    v19 = 0.0;
    v21 = 0.0;
    v20 = 0.4;
    Matrix::translate(v18, &v19);
    v14 = v10[3];
    v15 = v10[2] - v14;
    v20 = 1.0;
    v19 = 0.0;
    v21 = 0.0;
    Matrix::rotate(v18, (float)(v14 + (float)(*(float *)&a5 * v15)) * 10.0, &v19);
    v19 = 1.0;
    v20 = 0.0;
    v21 = 0.0;
    Matrix::rotate(v18, -30.0, &v19);
    v19 = 0.0;
    v21 = 0.0;
    v20 = -0.4;
    Matrix::translate(v18, &v19);
    v19 = v13;
    v20 = v13;
    v21 = v13;
    Matrix::scale(v18, &v19);
    (*(void (__fastcall **)(Entity *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v12 + 48))(
      v12,
      *(_DWORD *)a4,
      *((_DWORD *)a4 + 1),
      *((_DWORD *)a4 + 2),
      0,
      0);
    EntityRenderDispatcher::render(
      (EntityRenderDispatcher *)EntityRenderDispatcher::instance,
      v12,
      (int)&Vec3::ZERO,
      0,
      a5);
    MatrixStack::Ref::~Ref(&v17);
  }
  MatrixStack::Ref::~Ref(v16);
}


// ===== DATA _ZTV18MobSpawnerRenderer @ 0x43f798 =====
// hex: 0000000000000000f1292b00112a2b0095042c0091002c0011c9150000000000
// ===== DATA _ZTV18MobSpawnerRenderer_ptr @ 0x483290 =====
// hex: 98f74300e0aa430088bb43008822fa0068cb430080aa4300c823fa00c0aa4300
