// ===== _ZN17WaterWakeParticleD2Ev @ 0x253a10 =====
// Alternative name is '_ZN17WaterWakeParticleD1Ev'
void __fastcall WaterWakeParticle::~WaterWakeParticle(WaterWakeParticle *this)
{
  *(_DWORD *)this = &off_440CF0;
  Entity::~Entity(this);
}


// ===== _ZN17WaterWakeParticleD0Ev @ 0x253a30 =====
void __fastcall WaterWakeParticle::~WaterWakeParticle(WaterWakeParticle *this)
{
  *(_DWORD *)this = &off_440CF0;
  Entity::~Entity(this);
  operator delete(this);
}


// ===== _ZN17WaterWakeParticle10normalTickEv @ 0x25e2d4 =====
int __fastcall WaterWakeParticle::normalTick(WaterWakeParticle *this)
{
  float v1; // s15
  float v3; // r3
  int v4; // r1
  int v5; // r2
  void (__fastcall *v6)(WaterWakeParticle *, int, _DWORD, _DWORD); // r5
  int v7; // r1
  float v8; // s13
  int v9; // r5
  float v10; // s14
  void (__fastcall *v11)(WaterWakeParticle *, _DWORD, _DWORD); // r3
  int v12; // r3
  int v13; // r1
  int v14; // r2
  int v15; // r3
  int v16; // r7
  int result; // r0
  int v18; // r1
  int v19; // r2
  int v20; // r3
  _DWORD v21[4]; // [sp+18h] [bp-24h] BYREF
  int v22; // [sp+28h] [bp-14h]
  int v23; // [sp+2Ch] [bp-10h]
  int v24; // [sp+30h] [bp-Ch]
  int v25; // [sp+34h] [bp-8h]

  v1 = *((float *)this + 19) - *((float *)this + 95);
  v3 = *(float *)this;
  v4 = *((_DWORD *)this + 6);
  *((_DWORD *)this + 16) = *((_DWORD *)this + 7);
  v5 = *((_DWORD *)this + 8);
  v6 = *(void (__fastcall **)(WaterWakeParticle *, int, _DWORD, _DWORD))(LODWORD(v3) + 44);
  *((_DWORD *)this + 15) = v4;
  *((_DWORD *)this + 17) = v5;
  v7 = *((_DWORD *)this + 18);
  *((float *)this + 19) = v1;
  v6(this, v7, LODWORD(v1), *((_DWORD *)this + 20));
  v8 = *((float *)this + 20);
  v9 = 60 - *((_DWORD *)this + 82);
  v10 = *((float *)this + 19);
  v11 = *(void (__fastcall **)(WaterWakeParticle *, _DWORD, _DWORD))(*(_DWORD *)this + 344);
  *((float *)this + 18) = *((float *)this + 18) * 0.98;
  *((float *)this + 19) = v10 * 0.98;
  *((float *)this + 20) = v8 * 0.98;
  v11(this, (float)v9 * 0.001, (float)v9 * 0.001);
  v12 = ((unsigned __int8)(v9 % 4) + 19) & 0xF;
  TextureUVCoordinateSet::TextureUVCoordinateSet(
    v21,
    COERCE_INT((float)(16 * v12) * 0.0039062),
    1031798784,
    COERCE_INT((float)(16 * v12 + 16) * 0.0039062),
    1040187392,
    1132462080,
    1132462080,
    -1,
    0);
  v13 = v21[1];
  v14 = v21[2];
  v15 = v21[3];
  v16 = *((_DWORD *)this + 82);
  *((_DWORD *)this + 83) = v21[0];
  *((_DWORD *)this + 84) = v13;
  *((_DWORD *)this + 85) = v14;
  *((_DWORD *)this + 86) = v15;
  result = v22;
  v18 = v23;
  v19 = v24;
  v20 = v25;
  *((_DWORD *)this + 87) = v22;
  *((_DWORD *)this + 88) = v18;
  *((_DWORD *)this + 89) = v19;
  *((_DWORD *)this + 90) = v20;
  *((_DWORD *)this + 82) = v16 - 1;
  if ( v16 <= 0 )
    return (*(int (__fastcall **)(WaterWakeParticle *))(*(_DWORD *)this + 12))(this);
  return result;
}


// ===== _ZN17WaterWakeParticle4initERK4Vec3S2_i @ 0x25e3f8 =====
float __fastcall WaterWakeParticle::init(int a1, int a2, int *a3)
{
  float v5; // r0
  float v6; // s16
  void (__fastcall *v7)(int, int, int); // r5
  int v8; // r1
  int v9; // r2
  int v10; // r3
  Mth *v11; // r0
  int v12; // r1
  int v13; // r2
  int v14; // r3
  float result; // r0
  int v16; // r3
  int v17; // r2
  int v18; // r3
  _DWORD v19[4]; // [sp+18h] [bp-24h] BYREF
  Mth *v20; // [sp+28h] [bp-14h]
  int v21; // [sp+2Ch] [bp-10h]
  int v22; // [sp+30h] [bp-Ch]
  int v23; // [sp+34h] [bp-8h]

  *(float *)(a1 + 72) = *(float *)(a1 + 72) * 0.3;
  v5 = COERCE_FLOAT(Mth::random((Mth *)a1));
  v6 = *(float *)(a1 + 80) * 0.3;
  v7 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)a1 + 344);
  *(_DWORD *)(a1 + 384) = 1065353216;
  *(_DWORD *)(a1 + 388) = 1065353216;
  *(_DWORD *)(a1 + 392) = 1065353216;
  *(float *)(a1 + 80) = v6;
  *(float *)(a1 + 76) = (float)(v5 * 0.2) + 0.1;
  v7(a1, 1008981770, 1008981770);
  TextureUVCoordinateSet::TextureUVCoordinateSet(
    v19,
    1044381696,
    1031798784,
    1048576000,
    1040187392,
    1132462080,
    1132462080,
    -1,
    0);
  v8 = v19[1];
  v9 = v19[2];
  v10 = v19[3];
  *(_DWORD *)(a1 + 332) = v19[0];
  *(_DWORD *)(a1 + 336) = v8;
  *(_DWORD *)(a1 + 340) = v9;
  *(_DWORD *)(a1 + 344) = v10;
  v11 = v20;
  v12 = v21;
  v13 = v22;
  v14 = v23;
  *(_DWORD *)(a1 + 348) = v20;
  *(_DWORD *)(a1 + 352) = v12;
  *(_DWORD *)(a1 + 356) = v13;
  *(_DWORD *)(a1 + 360) = v14;
  result = COERCE_FLOAT(Mth::random(v11));
  v16 = *a3;
  *(_DWORD *)(a1 + 380) = 0;
  v17 = a3[1];
  *(_DWORD *)(a1 + 72) = v16;
  v18 = a3[2];
  *(_DWORD *)(a1 + 76) = v17;
  *(_DWORD *)(a1 + 80) = v18;
  *(_DWORD *)(a1 + 328) = (int)(8.0 / (result * 0.8 + 0.2));
  return result;
}


// ===== _ZN17WaterWakeParticleC1ER10TileSource12ParticleType @ 0x2608fc =====
// Alternative name is '_ZN17WaterWakeParticleC2ER10TileSource12ParticleType'
int __fastcall WaterWakeParticle::WaterWakeParticle(int a1, int a2, int a3)
{
  int v4; // r1
  int v5; // r2
  int v6; // r3
  int v7; // r1
  int v8; // r2
  int v9; // r3
  _DWORD v11[8]; // [sp+18h] [bp-20h] BYREF

  Particle::Particle(a1, a2, a3, &Particle::PARTICLE_ATLAS);
  *(_DWORD *)(a1 + 328) = 16;
  *(_BYTE *)(a1 + 274) = 1;
  *(_DWORD *)a1 = &off_4398F8;
  TextureUVCoordinateSet::TextureUVCoordinateSet(
    v11,
    0,
    1050673152,
    1031798784,
    1052770304,
    1132462080,
    1132462080,
    -1,
    0);
  v4 = v11[1];
  v5 = v11[2];
  v6 = v11[3];
  *(_DWORD *)(a1 + 332) = v11[0];
  *(_DWORD *)(a1 + 336) = v4;
  *(_DWORD *)(a1 + 340) = v5;
  *(_DWORD *)(a1 + 344) = v6;
  v7 = v11[5];
  v8 = v11[6];
  v9 = v11[7];
  *(_DWORD *)(a1 + 348) = v11[4];
  *(_DWORD *)(a1 + 352) = v7;
  *(_DWORD *)(a1 + 356) = v8;
  *(_DWORD *)(a1 + 360) = v9;
  return a1;
}


// ===== DATA _ZTV17WaterWakeParticle @ 0x4398f0 =====
// hex: 0000000000000000113a2500313a2500d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV17WaterWakeParticle_ptr @ 0x482f44 =====
// hex: f0984300ec27fa00389b430080834300909243007027fa006827fa009c27fa00
