// ===== _ZN12LavaParticle21getParticleLightColorEf @ 0x1c2728 =====
float *__fastcall LavaParticle::getParticleLightColor(float *this, float a2)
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


// ===== _ZN12LavaParticleD2Ev @ 0x1c5a4c =====
// Alternative name is '_ZN12LavaParticleD1Ev'
void __fastcall LavaParticle::~LavaParticle(LavaParticle *this)
{
  *(_DWORD *)this = &off_440CF0;
  Entity::~Entity(this);
}


// ===== _ZN12LavaParticleD0Ev @ 0x1c5a6c =====
void __fastcall LavaParticle::~LavaParticle(LavaParticle *this)
{
  *(_DWORD *)this = &off_440CF0;
  Entity::~Entity(this);
  operator delete(this);
}


// ===== _ZN12LavaParticle6renderER11Tessellatorffffff @ 0x1c5d14 =====
int __fastcall LavaParticle::render(
        LavaParticle *this,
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
  *((float *)this + 94) = (float)(1.0 - (float)(v8 * v8)) * *((float *)this + 105);
  return Particle::render(this, a2, a3, a4, a5, a6, a7, a8);
}


// ===== _ZN12LavaParticle10normalTickEv @ 0x1d16e0 =====
int __fastcall LavaParticle::normalTick(LavaParticle *this)
{
  int v1; // r1
  int v2; // r2
  int v4; // r5
  int v5; // r3
  float v6; // s11
  int v7; // r0
  int *v8; // r3
  int v9; // r1
  unsigned int v10; // r2
  int v11; // r0
  int *v12; // r3
  int v13; // r2
  int v14; // r7
  unsigned int v15; // r1
  int v16; // r0
  unsigned int v17; // r3
  int v18; // r1
  float v19; // s14
  float v20; // s15
  int v21; // r3
  int v22; // r1
  int (__fastcall *v23)(LavaParticle *, int, _DWORD, int); // r4
  int result; // r0
  float v25; // s14
  float v26; // s12
  int v27; // r3
  float v28; // s13
  int v29; // r0
  int v30; // r4
  int v31; // r4
  int v32; // r4
  unsigned int v33; // r1
  int *v34; // r2
  int v35; // r3
  _DWORD v36[3]; // [sp+8h] [bp-18h] BYREF
  _DWORD v37[3]; // [sp+14h] [bp-Ch] BYREF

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
    (*(void (__fastcall **)(LavaParticle *))(*(_DWORD *)this + 12))(this);
    v5 = *((_DWORD *)this + 93);
    v2 = *((_DWORD *)this + 82);
  }
  v6 = (float)v5 / (float)v2;
  if ( dword_FA31DC < 624 )
  {
    v16 = dword_FA31DC + 1;
    v17 = Entity::sharedRandom[dword_FA31DC + 1];
  }
  else
  {
    if ( dword_FA31DC == 625 )
    {
      v33 = 5489;
      v34 = Entity::sharedRandom;
      v35 = 1;
      dword_FA281C = 5489;
      do
      {
        ++v34;
        v33 = v35 + 1812433253 * (v33 ^ (v33 >> 30));
        ++v35;
        v34[1] = v33;
      }
      while ( v35 != 624 );
      dword_FA31DC = 624;
    }
    v7 = dword_FA281C;
    v8 = Entity::sharedRandom;
    do
    {
      v9 = v8[2];
      ++v8;
      v10 = v9 & 0x7FFFFFFF | v7 & 0x80000000;
      v7 = v9;
      *v8 = v8[397] ^ (v10 >> 1) ^ Random::genrand_int32(void)::mag01[v9 & 1];
    }
    while ( v8 != (int *)&unk_FA2BA4 );
    v11 = dword_FA2BA8;
    v12 = Entity::sharedRandom;
    v13 = 227;
    do
    {
      v14 = v12[1];
      ++v13;
      v15 = v12[229] & 0x7FFFFFFF | v11 & 0x80000000;
      v11 = v12[229];
      ++v12;
      v12[227] = v14 ^ (v15 >> 1) ^ Random::genrand_int32(void)::mag01[v15 & 1];
    }
    while ( v13 != 623 );
    v16 = 1;
    v17 = dword_FA281C;
    dword_FA31D8 = dword_FA2E4C
                 ^ ((v17 & 0x7FFFFFFF | dword_FA31D8 & 0x80000000) >> 1)
                 ^ Random::genrand_int32(void)::mag01[v17 & 1];
  }
  v18 = v17 ^ (v17 >> 11);
  dword_FA31DC = v16;
  v19 = (double)((((v18 << 7) & 0x9D2C5680 ^ v18) << 15)
               & 0xEFC60000
               ^ (v18 << 7)
               & 0x9D2C5680
               ^ v18
               ^ (((((v18 << 7) & 0x9D2C5680 ^ v18) << 15) & 0xEFC60000 ^ (v18 << 7) & 0x9D2C5680 ^ v18) >> 18))
      * 2.32830644e-10;
  if ( v6 < v19 )
  {
    v29 = *((_DWORD *)this + 14);
    v30 = *((_DWORD *)this + 8);
    v36[1] = *((_DWORD *)this + 7);
    v36[2] = v30;
    v31 = *((_DWORD *)this + 19);
    v36[0] = *((_DWORD *)this + 6);
    v37[1] = v31;
    v32 = *((_DWORD *)this + 18);
    v37[2] = *((_DWORD *)this + 20);
    v37[0] = v32;
    Level::addParticle(v29, 3, v36, v37, 0);
  }
  v20 = *((float *)this + 19) - 0.03;
  v21 = *((_DWORD *)this + 20);
  v22 = *((_DWORD *)this + 18);
  v23 = *(int (__fastcall **)(LavaParticle *, int, _DWORD, int))(*(_DWORD *)this + 44);
  *((float *)this + 19) = v20;
  result = v23(this, v22, LODWORD(v20), v21);
  v25 = *((float *)this + 18) * 0.999;
  v26 = *((float *)this + 20);
  v27 = *((unsigned __int8 *)this + 269);
  v28 = *((float *)this + 19) * 0.999;
  *((float *)this + 18) = v25;
  *((float *)this + 19) = v28;
  *((float *)this + 20) = v26 * 0.999;
  if ( v27 )
  {
    *((float *)this + 18) = v25 * 0.7;
    *((float *)this + 20) = (float)(v26 * 0.999) * 0.7;
  }
  return result;
}


// ===== _ZN12LavaParticle4initERK4Vec3S2_i @ 0x1d2c18 =====
float __fastcall LavaParticle::init(int a1)
{
  float v1; // s13
  float v3; // s14
  int v4; // r4
  int *v5; // r3
  int v6; // r1
  unsigned int v7; // r2
  int v8; // r6
  int *v9; // r3
  int v10; // r2
  int v11; // r7
  unsigned int v12; // r1
  int v13; // r4
  unsigned int v14; // r3
  unsigned int v15; // r3
  float v16; // s14
  Mth *v17; // r0
  float v18; // s16
  float v19; // s15
  float result; // r0
  unsigned int v21; // r1
  int *v22; // r2
  int v23; // r3

  v1 = *(float *)(a1 + 80);
  v3 = *(float *)(a1 + 76) * 0.8;
  *(float *)(a1 + 72) = *(float *)(a1 + 72) * 0.8;
  *(float *)(a1 + 76) = v3;
  *(float *)(a1 + 80) = v1 * 0.8;
  if ( dword_FA31DC < 624 )
  {
    v13 = dword_FA31DC + 1;
    v14 = Entity::sharedRandom[dword_FA31DC + 1];
  }
  else
  {
    if ( dword_FA31DC == 625 )
    {
      v21 = 5489;
      v22 = Entity::sharedRandom;
      v23 = 1;
      dword_FA281C = 5489;
      do
      {
        ++v22;
        v21 = v23 + 1812433253 * (v21 ^ (v21 >> 30));
        ++v23;
        v22[1] = v21;
      }
      while ( v23 != 624 );
      dword_FA31DC = 624;
    }
    v4 = dword_FA281C;
    v5 = Entity::sharedRandom;
    do
    {
      v6 = v5[2];
      ++v5;
      v7 = v6 & 0x7FFFFFFF | v4 & 0x80000000;
      v4 = v6;
      *v5 = v5[397] ^ (v7 >> 1) ^ Random::genrand_int32(void)::mag01[v6 & 1];
    }
    while ( v5 != (int *)&unk_FA2BA4 );
    v8 = dword_FA2BA8;
    v9 = Entity::sharedRandom;
    v10 = 227;
    do
    {
      v11 = v9[1];
      ++v10;
      v12 = v9[229] & 0x7FFFFFFF | v8 & 0x80000000;
      v8 = v9[229];
      ++v9;
      v9[227] = v11 ^ (v12 >> 1) ^ Random::genrand_int32(void)::mag01[v12 & 1];
    }
    while ( v10 != 623 );
    v13 = 1;
    v14 = dword_FA281C;
    dword_FA31D8 = dword_FA2E4C
                 ^ ((dword_FA281C & 0x7FFFFFFF | dword_FA31D8 & 0x80000000) >> 1)
                 ^ Random::genrand_int32(void)::mag01[dword_FA281C & 1];
  }
  dword_FA31DC = v13;
  v15 = ((((v14 ^ (v14 >> 11)) << 7) & 0x9D2C5680 ^ v14 ^ (v14 >> 11)) << 15)
      & 0xEFC60000
      ^ ((v14 ^ (v14 >> 11)) << 7)
      & 0x9D2C5680
      ^ v14
      ^ (v14 >> 11);
  v16 = (double)(v15 ^ (v15 >> 18)) * 2.32830644e-10;
  *(float *)(a1 + 76) = (float)(v16 * 0.4) + 0.05;
  v17 = (Mth *)Random::genrand_int32((Random *)Entity::sharedRandom);
  v18 = (double)(unsigned int)v17 * 2.32830644e-10;
  v19 = (float)((float)(v18 + v18) + 0.2) * *(float *)(a1 + 376);
  *(float *)(a1 + 376) = v19;
  *(float *)(a1 + 420) = v19;
  result = COERCE_FLOAT(Mth::random(v17));
  *(_DWORD *)(a1 + 328) = (int)(16.0 / (result * 0.8 + 0.2));
  return result;
}


// ===== DATA _ZTV12LavaParticle @ 0x430730 =====
// hex: 00000000000000004d5a1c006d5a1c00d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV12LavaParticle_ptr @ 0x4822b4 =====
// hex: 3007430080054300d0034300900a43002002430070004300ac5bfa0008c9f900
