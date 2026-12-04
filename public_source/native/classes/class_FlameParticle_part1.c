// ===== _ZN13FlameParticle21getParticleLightColorEf @ 0x1c267c =====
float *__fastcall FlameParticle::getParticleLightColor(float *this, float a2)
{
  float v2; // r1
  float v3; // r2
  float v4; // r3

  v2 = flt_F9FB7C;
  v3 = flt_F9FB80;
  v4 = flt_F9FB84;
  *this = Color::WHITE;
  *(this + 1) = v2;
  *(this + 2) = v3;
  *(this + 3) = v4;
  return this;
}


// ===== _ZN13FlameParticle10normalTickEv @ 0x1c26a0 =====
int __fastcall FlameParticle::normalTick(FlameParticle *this)
{
  int v2; // r3
  int v3; // r2
  int v4; // r5
  int result; // r0
  float v6; // s14
  float v7; // s12
  int v8; // r3
  float v9; // s13

  v2 = *((_DWORD *)this + 93);
  *((_DWORD *)this + 15) = *((_DWORD *)this + 6);
  v3 = *((_DWORD *)this + 82);
  v4 = *((_DWORD *)this + 7);
  *((_DWORD *)this + 17) = *((_DWORD *)this + 8);
  *((_DWORD *)this + 16) = v4;
  *((_DWORD *)this + 93) = v2 + 1;
  if ( v2 >= v3 )
    (*(void (__fastcall **)(FlameParticle *))(*(_DWORD *)this + 12))(this);
  result = (*(int (__fastcall **)(FlameParticle *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 44))(
             this,
             *((_DWORD *)this + 18),
             *((_DWORD *)this + 19),
             *((_DWORD *)this + 20));
  v6 = *((float *)this + 18) * 0.96;
  v7 = *((float *)this + 20);
  v8 = *((unsigned __int8 *)this + 269);
  v9 = *((float *)this + 19) * 0.96;
  *((float *)this + 18) = v6;
  *((float *)this + 19) = v9;
  *((float *)this + 20) = v7 * 0.96;
  if ( v8 )
  {
    *((float *)this + 18) = v6 * 0.7;
    *((float *)this + 20) = (float)(v7 * 0.96) * 0.7;
  }
  return result;
}


// ===== _ZN13FlameParticleD2Ev @ 0x1c5a04 =====
// Alternative name is '_ZN13FlameParticleD1Ev'
void __fastcall FlameParticle::~FlameParticle(FlameParticle *this)
{
  *(_DWORD *)this = &off_440CF0;
  Entity::~Entity(this);
}


// ===== _ZN13FlameParticleD0Ev @ 0x1c5a24 =====
void __fastcall FlameParticle::~FlameParticle(FlameParticle *this)
{
  *(_DWORD *)this = &off_440CF0;
  Entity::~Entity(this);
  operator delete(this);
}


// ===== _ZN13FlameParticle6renderER11Tessellatorffffff @ 0x1c5cd4 =====
int __fastcall FlameParticle::render(
        FlameParticle *this,
        Tessellator *a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  float v8; // s14

  v8 = (float)(a3 + (float)*((int *)this + 93)) / (float)*((int *)this + 82);
  *((float *)this + 94) = (float)(1.0 - (float)((float)(v8 * v8) * 0.5)) * *((float *)this + 105);
  return Particle::render(this, a2, a3, a4, a5, a6, a7, a8);
}


// ===== _ZN13FlameParticle4initERK4Vec3S2_i @ 0x1d2988 =====
float __fastcall FlameParticle::init(int a1, int a2, float *a3)
{
  float v3; // s14
  float v4; // s10
  float v5; // s11
  float v6; // s15
  int v8; // r0
  int *v9; // r3
  int v10; // r1
  unsigned int v11; // r2
  int v12; // r6
  int *v13; // r3
  int v14; // r2
  int v15; // r4
  int v16; // r7
  unsigned int v17; // r1
  int v18; // r1
  unsigned int v19; // r3
  unsigned int v20; // r4
  float v21; // s12
  float v22; // s15
  float v23; // s12
  float v24; // s15
  unsigned int v25; // r4
  Mth *v26; // r0
  float v27; // s13
  float v28; // s12
  float v29; // s16
  float result; // r0
  unsigned int v31; // r1
  int *v32; // r2
  int v33; // r3

  v3 = a3[1];
  v4 = *(float *)(a1 + 76);
  v5 = *(float *)(a1 + 80);
  v6 = a3[2];
  *(float *)(a1 + 72) = *a3 + (float)(*(float *)(a1 + 72) * 0.01);
  *(float *)(a1 + 76) = v3 + (float)(v4 * 0.01);
  *(float *)(a1 + 80) = v6 + (float)(v5 * 0.01);
  if ( dword_FA31DC < 624 )
  {
    v18 = dword_FA31DC + 1;
    v19 = Entity::sharedRandom[dword_FA31DC + 1];
  }
  else
  {
    if ( dword_FA31DC == 625 )
    {
      v31 = 5489;
      v32 = Entity::sharedRandom;
      v33 = 1;
      dword_FA281C = 5489;
      do
      {
        ++v32;
        v31 = v33 + 1812433253 * (v31 ^ (v31 >> 30));
        ++v33;
        v32[1] = v31;
      }
      while ( v33 != 624 );
      dword_FA31DC = 624;
    }
    v8 = dword_FA281C;
    v9 = Entity::sharedRandom;
    do
    {
      v10 = v9[2];
      ++v9;
      v11 = v10 & 0x7FFFFFFF | v8 & 0x80000000;
      v8 = v10;
      *v9 = v9[397] ^ (v11 >> 1) ^ Random::genrand_int32(void)::mag01[v10 & 1];
    }
    while ( v9 != (int *)&unk_FA2BA4 );
    v12 = dword_FA2BA8;
    v13 = Entity::sharedRandom;
    v14 = 227;
    do
    {
      v15 = v13[229];
      v16 = v13[1];
      ++v14;
      v17 = v15 & 0x7FFFFFFF | v12 & 0x80000000;
      ++v13;
      v12 = v15;
      v13[227] = v16 ^ (v17 >> 1) ^ Random::genrand_int32(void)::mag01[v15 & 1];
    }
    while ( v14 != 623 );
    v18 = 1;
    v19 = dword_FA281C;
    dword_FA31D8 = dword_FA2E4C
                 ^ ((dword_FA281C & 0x7FFFFFFF | dword_FA31D8 & 0x80000000) >> 1)
                 ^ Random::genrand_int32(void)::mag01[dword_FA281C & 1];
  }
  dword_FA31DC = v18;
  v20 = ((((v19 ^ (v19 >> 11)) << 7) & 0x9D2C5680 ^ v19 ^ (v19 >> 11)) << 15)
      & 0xEFC60000
      ^ ((v19 ^ (v19 >> 11)) << 7)
      & 0x9D2C5680
      ^ v19
      ^ (v19 >> 11);
  v21 = (double)((v20 >> 18) ^ v20) * 2.32830644e-10;
  v22 = (double)Random::genrand_int32((Random *)Entity::sharedRandom) * 2.32830644e-10;
  *(float *)(a1 + 24) = *(float *)(a1 + 24) + (float)((float)(v21 - v22) * 0.05);
  v23 = (double)Random::genrand_int32((Random *)Entity::sharedRandom) * 2.32830644e-10;
  v24 = (double)Random::genrand_int32((Random *)Entity::sharedRandom) * 2.32830644e-10;
  *(float *)(a1 + 28) = *(float *)(a1 + 28) + (float)((float)(v23 - v24) * 0.05);
  v25 = Random::genrand_int32((Random *)Entity::sharedRandom);
  v26 = (Mth *)Random::genrand_int32((Random *)Entity::sharedRandom);
  v27 = *(float *)(a1 + 32);
  *(_DWORD *)(a1 + 420) = *(_DWORD *)(a1 + 376);
  *(_DWORD *)(a1 + 392) = 1065353216;
  *(_DWORD *)(a1 + 388) = 1065353216;
  *(_DWORD *)(a1 + 384) = 1065353216;
  v28 = (double)v25 * 2.32830644e-10;
  v29 = (double)(unsigned int)v26 * 2.32830644e-10;
  *(float *)(a1 + 32) = v27 + (float)((float)(v28 - v29) * 0.05);
  result = COERCE_FLOAT(Mth::random(v26));
  *(_DWORD *)(a1 + 328) = (int)(float)(8.0 / (float)((float)(result * 0.8) + 0.2)) + 4;
  return result;
}


// ===== DATA _ZTV13FlameParticle @ 0x430580 =====
// hex: 0000000000000000055a1c00255a1c00d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV13FlameParticle_ptr @ 0x4822b8 =====
// hex: 80054300d0034300900a43002002430070004300ac5bfa0008c9f900b8364300
