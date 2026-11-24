// ===== _ZN15RedDustParticle4initERK4Vec3S2_i @ 0x1c4ac8 =====
float __fastcall RedDustParticle::init(int a1, int a2, int a3, int a4)
{
  int v5; // r5
  float v6; // s19
  float v7; // s13
  float v8; // s12
  float v9; // s14
  float v10; // r0
  float v11; // s16
  float v12; // r0
  float v13; // r0
  float v14; // r0
  float v15; // s14
  float v16; // s15
  float result; // r0

  v5 = a4;
  if ( a4 )
  {
    v6 = (float)a4;
  }
  else
  {
    v6 = 1.0;
    v5 = 1;
  }
  v7 = *(float *)(a1 + 80);
  v8 = *(float *)(a1 + 72);
  v9 = *(float *)(a1 + 76);
  *(_DWORD *)(a1 + 392) = 0;
  *(_DWORD *)(a1 + 388) = 0;
  *(_DWORD *)(a1 + 384) = 1065353216;
  *(float *)(a1 + 72) = v8 * 0.1;
  *(float *)(a1 + 76) = v9 * 0.1;
  *(float *)(a1 + 80) = v7 * 0.1;
  v10 = COERCE_FLOAT(Mth::random((Mth *)a1));
  v11 = (float)(v10 * 0.4) + 0.6;
  v12 = COERCE_FLOAT(Mth::random((Mth *)LODWORD(v10)));
  *(float *)(a1 + 384) = *(float *)(a1 + 384) * (float)(v11 * (float)((float)(v12 * 0.2) + 0.8));
  v13 = COERCE_FLOAT(Mth::random((Mth *)LODWORD(v12)));
  *(float *)(a1 + 388) = *(float *)(a1 + 388) * (float)(v11 * (float)((float)(v13 * 0.2) + 0.8));
  v14 = COERCE_FLOAT(Mth::random((Mth *)LODWORD(v13)));
  v15 = *(float *)(a1 + 392);
  v16 = (float)(*(float *)(a1 + 376) * 0.75) * v6;
  *(float *)(a1 + 376) = v16;
  *(float *)(a1 + 420) = v16;
  *(float *)(a1 + 392) = v15 * (float)(v11 * (float)((float)(v14 * 0.2) + 0.8));
  result = COERCE_FLOAT(Mth::random((Mth *)LODWORD(v14)));
  *(_DWORD *)(a1 + 328) = (int)(8.0 / (result * 0.8 + 0.2)) * v5;
  return result;
}


// ===== _ZN15RedDustParticleD2Ev @ 0x1c5a94 =====
// Alternative name is '_ZN15RedDustParticleD1Ev'
void __fastcall RedDustParticle::~RedDustParticle(RedDustParticle *this)
{
  *(_DWORD *)this = &off_440CF0;
  Entity::~Entity(this);
}


// ===== _ZN15RedDustParticleD0Ev @ 0x1c5ab4 =====
void __fastcall RedDustParticle::~RedDustParticle(RedDustParticle *this)
{
  *(_DWORD *)this = &off_440CF0;
  Entity::~Entity(this);
  operator delete(this);
}


// ===== _ZN15RedDustParticle6renderER11Tessellatorffffff @ 0x1c5d4c =====
int __fastcall RedDustParticle::render(
        RedDustParticle *this,
        Tessellator *a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  float v8; // s14
  float v9; // s15

  v8 = (float)((float)(a3 + (float)*((int *)this + 93)) / (float)*((int *)this + 82)) * 32.0;
  v9 = 1.0;
  if ( v8 < 0.0 )
    v8 = 0.0;
  if ( v8 <= 1.0 )
    v9 = v8;
  *((float *)this + 94) = v9 * *((float *)this + 105);
  return Particle::render(this, a2, a3, a4, a5, a6, a7, a8);
}


// ===== _ZN15RedDustParticle10normalTickEv @ 0x1c9188 =====
int __fastcall RedDustParticle::normalTick(RedDustParticle *this)
{
  int v1; // r2
  int v2; // r1
  int v4; // r5
  int v5; // r3
  int v6; // r3
  int v7; // r1
  int v8; // r1
  int v9; // r2
  int v10; // r3
  int v11; // r7
  int v12; // r1
  int v13; // r2
  int v14; // r3
  int (__fastcall *v15)(RedDustParticle *, _DWORD, _DWORD, _DWORD); // r6
  int result; // r0
  float v17; // s14
  float v18; // s15
  float v19; // s13
  float v20; // s12
  int v21; // r3
  bool v22; // zf
  float v23; // s14
  float v24; // s13
  float v25; // s14
  _DWORD v26[9]; // [sp+18h] [bp-24h] BYREF

  v1 = *((_DWORD *)this + 93);
  v2 = *((_DWORD *)this + 82);
  *((_DWORD *)this + 15) = *((_DWORD *)this + 6);
  v4 = *((_DWORD *)this + 7);
  *((_DWORD *)this + 17) = *((_DWORD *)this + 8);
  v5 = v1 + 1;
  *((_DWORD *)this + 16) = v4;
  *((_DWORD *)this + 93) = v1 + 1;
  if ( v1 >= v2 )
  {
    (*(void (__fastcall **)(RedDustParticle *))(*(_DWORD *)this + 12))(this);
    v5 = *((_DWORD *)this + 93);
    v2 = *((_DWORD *)this + 82);
  }
  v6 = 8 - 8 * v5 / v2;
  v7 = (v6 + 15) & (v6 >> 31);
  if ( v6 >= 0 )
    v7 = v6;
  TextureUVCoordinateSet::TextureUVCoordinateSet(
    v26,
    (float)(16 * (v6 % 16)) * 0.0039062,
    (float)(int)(v7 & 0xFFFFFFF0) * 0.0039062,
    (float)(16 * (v6 % 16) + 16) * 0.0039062,
    (float)(int)((v7 & 0xFFFFFFF0) + 16) * 0.0039062,
    1132462080,
    1132462080,
    -1,
    0);
  v8 = v26[1];
  v9 = v26[2];
  v10 = v26[3];
  v11 = *(_DWORD *)this;
  *((_DWORD *)this + 83) = v26[0];
  *((_DWORD *)this + 84) = v8;
  *((_DWORD *)this + 85) = v9;
  *((_DWORD *)this + 86) = v10;
  v12 = v26[5];
  v13 = v26[6];
  v14 = v26[7];
  v15 = *(int (__fastcall **)(RedDustParticle *, _DWORD, _DWORD, _DWORD))(v11 + 44);
  *((_DWORD *)this + 87) = v26[4];
  *((_DWORD *)this + 88) = v12;
  *((_DWORD *)this + 89) = v13;
  *((_DWORD *)this + 90) = v14;
  result = v15(this, *((_DWORD *)this + 18), *((_DWORD *)this + 19), *((_DWORD *)this + 20));
  v17 = *((float *)this + 7);
  v18 = *((float *)this + 16);
  v19 = *((float *)this + 18);
  v20 = *((float *)this + 19);
  v21 = *((unsigned __int8 *)this + 269);
  v22 = v17 == v18;
  if ( v17 == v18 )
  {
    v18 = 1.1;
    v23 = *((float *)this + 20);
    v19 = v19 * 1.1;
  }
  else
  {
    v23 = *((float *)this + 20);
  }
  if ( v22 )
    v23 = v23 * v18;
  v24 = v19 * 0.96;
  v25 = v23 * 0.96;
  *((float *)this + 18) = v24;
  *((float *)this + 20) = v25;
  *((float *)this + 19) = v20 * 0.96;
  if ( v21 )
  {
    *((float *)this + 18) = v24 * 0.7;
    *((float *)this + 20) = v25 * 0.7;
  }
  return result;
}


// ===== DATA _ZTV15RedDustParticle @ 0x4308e0 =====
// hex: 0000000000000000955a1c00b55a1c00d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV15RedDustParticle_ptr @ 0x4822b0 =====
// hex: e00843003007430080054300d0034300900a43002002430070004300ac5bfa00
