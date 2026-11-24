// ===== _ZN13SmokeParticle10normalTickEv @ 0x1c274c =====
int __fastcall SmokeParticle::normalTick(SmokeParticle *this)
{
  int v2; // r3
  int v3; // r2
  int v4; // r5
  float v5; // s15
  int v6; // r3
  int v7; // r1
  int (__fastcall *v8)(SmokeParticle *, int, _DWORD, int); // r5
  int result; // r0
  float v10; // s14
  float v11; // s15
  float v12; // s13
  float v13; // s12
  int v14; // r3
  bool v15; // zf
  float v16; // s14
  float v17; // s13
  float v18; // s14

  v2 = *((_DWORD *)this + 93);
  *((_DWORD *)this + 15) = *((_DWORD *)this + 6);
  v3 = *((_DWORD *)this + 82);
  v4 = *((_DWORD *)this + 7);
  *((_DWORD *)this + 17) = *((_DWORD *)this + 8);
  *((_DWORD *)this + 16) = v4;
  *((_DWORD *)this + 93) = v2 + 1;
  if ( v2 >= v3 )
    (*(void (__fastcall **)(SmokeParticle *))(*(_DWORD *)this + 12))(this);
  v5 = *((float *)this + 19) + 0.004;
  v6 = *((_DWORD *)this + 20);
  v7 = *((_DWORD *)this + 18);
  v8 = *(int (__fastcall **)(SmokeParticle *, int, _DWORD, int))(*(_DWORD *)this + 44);
  *((float *)this + 19) = v5;
  result = v8(this, v7, LODWORD(v5), v6);
  v10 = *((float *)this + 7);
  v11 = *((float *)this + 16);
  v12 = *((float *)this + 18);
  v13 = *((float *)this + 19);
  v14 = *((unsigned __int8 *)this + 269);
  v15 = v10 == v11;
  if ( v10 == v11 )
  {
    v11 = 1.1;
    v16 = *((float *)this + 20);
    v12 = v12 * 1.1;
  }
  else
  {
    v16 = *((float *)this + 20);
  }
  if ( v15 )
    v16 = v16 * v11;
  v17 = v12 * 0.96;
  v18 = v16 * 0.96;
  *((float *)this + 18) = v17;
  *((float *)this + 20) = v18;
  *((float *)this + 19) = v13 * 0.96;
  if ( v14 )
  {
    *((float *)this + 18) = v17 * 0.7;
    *((float *)this + 20) = v18 * 0.7;
  }
  return result;
}


// ===== _ZN13SmokeParticle4initERK4Vec3S2_i @ 0x1c4c10 =====
float __fastcall SmokeParticle::init(int a1, int a2, float *a3, int a4)
{
  float v5; // s17
  float v6; // s16
  float v7; // s11
  float v8; // s9
  float v9; // s14
  float v10; // r0
  float v11; // s13
  float result; // r0

  v5 = 8.0;
  v6 = 1.0;
  if ( a4 )
  {
    v6 = (float)a4 * 0.01;
    v5 = v6 * 8.0;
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
  *(float *)(a1 + 420) = v11;
  *(float *)(a1 + 392) = v10 * 0.5;
  *(float *)(a1 + 388) = v10 * 0.5;
  *(float *)(a1 + 384) = v10 * 0.5;
  result = COERCE_FLOAT(Mth::random((Mth *)LODWORD(v10)));
  *(_DWORD *)(a1 + 328) = (int)(float)(v5 / (float)((float)(result * 0.8) + 0.2));
  return result;
}


// ===== _ZN13SmokeParticleD2Ev @ 0x1c5974 =====
// Alternative name is '_ZN13SmokeParticleD1Ev'
void __fastcall SmokeParticle::~SmokeParticle(SmokeParticle *this)
{
  *(_DWORD *)this = &off_440CF0;
  Entity::~Entity(this);
}


// ===== _ZN13SmokeParticleD0Ev @ 0x1c5994 =====
void __fastcall SmokeParticle::~SmokeParticle(SmokeParticle *this)
{
  *(_DWORD *)this = &off_440CF0;
  Entity::~Entity(this);
  operator delete(this);
}


// ===== _ZN13SmokeParticle6renderER11Tessellatorffffff @ 0x1c8ce0 =====
int __fastcall SmokeParticle::render(
        SmokeParticle *this,
        Tessellator *a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  int v9; // r1
  float v13; // s16
  int v14; // r2
  int v15; // r3
  float v16; // s15
  float v17; // s14
  int v18; // r1
  int v19; // r2
  int v20; // r3
  int v21; // r1
  int v22; // r2
  int v23; // r3
  _DWORD v25[9]; // [sp+18h] [bp-24h] BYREF

  v9 = *((_DWORD *)this + 93);
  v13 = (float)((float)(a3 + (float)v9) / (float)*((int *)this + 82)) * 32.0;
  if ( v13 < 0.0 )
    v13 = 0.0;
  v14 = 8 - 8 * v9 / *((_DWORD *)this + 82);
  v15 = (v14 + 15) & (v14 >> 31);
  if ( v14 >= 0 )
    v15 = 8 - 8 * v9 / *((_DWORD *)this + 82);
  TextureUVCoordinateSet::TextureUVCoordinateSet(
    v25,
    (float)(16 * (v14 % 16)) * 0.0039062,
    (float)(int)(v15 & 0xFFFFFFF0) * 0.0039062,
    (float)(16 * (v14 % 16) + 16) * 0.0039062,
    (float)(int)((v15 & 0xFFFFFFF0) + 16) * 0.0039062,
    1132462080,
    1132462080,
    -1,
    0);
  v16 = 1.0;
  v17 = *((float *)this + 105);
  v18 = v25[1];
  v19 = v25[2];
  v20 = v25[3];
  *((_DWORD *)this + 83) = v25[0];
  *((_DWORD *)this + 84) = v18;
  *((_DWORD *)this + 85) = v19;
  *((_DWORD *)this + 86) = v20;
  v21 = v25[5];
  v22 = v25[6];
  v23 = v25[7];
  *((_DWORD *)this + 87) = v25[4];
  *((_DWORD *)this + 88) = v21;
  *((_DWORD *)this + 89) = v22;
  *((_DWORD *)this + 90) = v23;
  if ( v13 <= 1.0 )
    v16 = v13;
  *((float *)this + 94) = v16 * v17;
  return Particle::render(this, a2, a3, a4, a5, a6, a7, a8);
}


// ===== DATA _ZTV13SmokeParticle @ 0x430a90 =====
// hex: 000000000000000075591c0095591c00d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV13SmokeParticle_ptr @ 0x4822c0 =====
// hex: 900a43002002430070004300ac5bfa0008c9f900b8364300f036430028374300
