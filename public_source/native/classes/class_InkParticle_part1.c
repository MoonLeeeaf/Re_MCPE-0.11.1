// ===== _ZN11InkParticle4initERK4Vec3S2_i @ 0x1c4e50 =====
float __fastcall InkParticle::init(int a1, int a2, float *a3, int a4)
{
  float v5; // s17
  float v6; // s16
  float v7; // s10
  float v8; // s9
  float v9; // s14
  float v10; // r0
  float v11; // s13
  float result; // r0

  v5 = 12.0;
  v6 = 1.0;
  if ( a4 )
  {
    v6 = (float)a4 * 0.01;
    v5 = v6 * 12.0;
  }
  v7 = a3[1];
  v8 = *(float *)(a1 + 76);
  v9 = a3[2] + (float)(*(float *)(a1 + 80) * 0.1);
  *(float *)(a1 + 72) = *a3 + (float)(*(float *)(a1 + 72) * 0.1);
  *(float *)(a1 + 80) = v9;
  *(float *)(a1 + 76) = v7 + (float)(v8 * 0.1);
  v10 = COERCE_FLOAT(Mth::random((Mth *)a1));
  v11 = (float)(*(float *)(a1 + 376) * 0.75) * v6;
  *(float *)(a1 + 376) = v11;
  *(float *)(a1 + 424) = v11;
  *(float *)(a1 + 392) = v10 * 0.05;
  *(float *)(a1 + 388) = v10 * 0.05;
  *(float *)(a1 + 384) = v10 * 0.05;
  *(float *)(a1 + 420) = v11 * 0.5;
  result = COERCE_FLOAT(Mth::random((Mth *)LODWORD(v10)));
  *(_DWORD *)(a1 + 328) = (int)(float)(v5 / (float)((float)(result * 0.8) + 0.2));
  return result;
}


// ===== _ZN11InkParticleD2Ev @ 0x1c5c44 =====
// Alternative name is '_ZN11InkParticleD1Ev'
void __fastcall InkParticle::~InkParticle(InkParticle *this)
{
  *(_DWORD *)this = &off_440CF0;
  Entity::~Entity(this);
}


// ===== _ZN11InkParticleD0Ev @ 0x1c5c64 =====
void __fastcall InkParticle::~InkParticle(InkParticle *this)
{
  *(_DWORD *)this = &off_440CF0;
  Entity::~Entity(this);
  operator delete(this);
}


// ===== _ZN11InkParticle6renderER11Tessellatorffffff @ 0x1c8e30 =====
int __fastcall InkParticle::render(
        InkParticle *this,
        Tessellator *a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  int v9; // s11
  int v13; // r0
  float v14; // s16
  int v15; // r2
  int v16; // r3
  float v17; // s15
  float v18; // s13
  int v19; // r1
  int v20; // r2
  int v21; // r3
  int v22; // r1
  int v23; // r2
  int v24; // r3
  float v25; // s13
  _DWORD v27[9]; // [sp+18h] [bp-24h] BYREF

  v9 = *((_DWORD *)this + 93);
  v13 = 8 * v9;
  v14 = (float)((float)(a3 + (float)v9) / (float)*((int *)this + 82)) * 16.0;
  if ( v14 < 0.0 )
    v14 = 0.0;
  v15 = 8 - v13 / *((_DWORD *)this + 82);
  v16 = (23 - v13 / *((_DWORD *)this + 82)) & (v15 >> 31);
  if ( v15 >= 0 )
    v16 = 8 - v13 / *((_DWORD *)this + 82);
  TextureUVCoordinateSet::TextureUVCoordinateSet(
    v27,
    (float)(16 * (v15 % 16)) * 0.0039062,
    (float)(int)(v16 & 0xFFFFFFF0) * 0.0039062,
    (float)(16 * (v15 % 16) + 16) * 0.0039062,
    (float)(int)((v16 & 0xFFFFFFF0) + 16) * 0.0039062,
    1132462080,
    1132462080,
    -1,
    0);
  v17 = *((float *)this + 105);
  v18 = *((float *)this + 106);
  v19 = v27[1];
  v20 = v27[2];
  v21 = v27[3];
  *((_DWORD *)this + 83) = v27[0];
  *((_DWORD *)this + 84) = v19;
  *((_DWORD *)this + 85) = v20;
  *((_DWORD *)this + 86) = v21;
  v22 = v27[5];
  v23 = v27[6];
  v24 = v27[7];
  v25 = v18 - v17;
  *((_DWORD *)this + 87) = v27[4];
  *((_DWORD *)this + 88) = v22;
  *((_DWORD *)this + 89) = v23;
  *((_DWORD *)this + 90) = v24;
  if ( v14 > 1.0 )
    v14 = 1.0;
  *((float *)this + 94) = v17 + (float)(v14 * v25);
  return Particle::render(this, a2, a3, a4, a5, a6, a7, a8);
}


// ===== _ZN11InkParticle10normalTickEv @ 0x1e8624 =====
int __fastcall InkParticle::normalTick(InkParticle *this)
{
  float v1; // s15
  int v2; // r3
  int v3; // r2
  int v5; // r6
  TileSource *v6; // r7
  int result; // r0
  float v8; // s13
  int v9; // r3
  float v10; // s15
  bool v11; // fzf
  float v12; // s14
  float v13; // s12
  float v14; // s14
  _BYTE v15[16]; // [sp+4h] [bp-10h] BYREF

  v2 = *((_DWORD *)this + 93);
  v3 = *((_DWORD *)this + 82);
  *((_DWORD *)this + 15) = *((_DWORD *)this + 6);
  v5 = *((_DWORD *)this + 7);
  *((_DWORD *)this + 17) = *((_DWORD *)this + 8);
  *((_DWORD *)this + 16) = v5;
  *((_DWORD *)this + 93) = v2 + 1;
  if ( v2 >= v3 )
    (*(void (__fastcall **)(InkParticle *))(*(_DWORD *)this + 12))(this);
  (*(void (__fastcall **)(InkParticle *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 44))(
    this,
    *((_DWORD *)this + 18),
    *((_DWORD *)this + 19),
    *((_DWORD *)this + 20));
  v6 = (TileSource *)*((_DWORD *)this + 12);
  TilePos::TilePos((TilePos *)v15, *((float *)this + 6), *((float *)this + 7), *((float *)this + 8));
  result = TileSource::getMaterial(v6, (const TilePos *)v15);
  v8 = *((float *)this + 19);
  if ( Material::air == result )
    v1 = 0.008;
  v9 = *((unsigned __int8 *)this + 269);
  if ( Material::air == result )
    v8 = v8 - v1;
  v10 = *((float *)this + 16);
  v11 = *((float *)this + 7) == v10;
  if ( Material::air == result )
    *((float *)this + 19) = v8;
  v12 = *((float *)this + 18);
  if ( v11 )
  {
    v10 = 1.1;
    v13 = *((float *)this + 20);
    v12 = v12 * 1.1;
  }
  else
  {
    v13 = *((float *)this + 20);
  }
  if ( v11 )
    v13 = v13 * v10;
  v14 = v12 * 0.92;
  *((float *)this + 18) = v14;
  *((float *)this + 19) = v8 * 0.92;
  *((float *)this + 20) = v13 * 0.92;
  if ( v9 )
  {
    *((float *)this + 18) = v14 * 0.7;
    *((float *)this + 20) = (float)(v13 * 0.92) * 0.7;
  }
  return result;
}


// ===== DATA _ZTV11InkParticle @ 0x430fa0 =====
// hex: 0000000000000000455c1c00655c1c00d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV11InkParticle_ptr @ 0x482284 =====
// hex: a00f4300f00d430000134300805643001890420050114300a45bfa00c0fe4200
