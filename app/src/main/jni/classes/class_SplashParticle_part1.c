// ===== _ZN14SplashParticleD2Ev @ 0x2dcdd0 =====
// Alternative name is '_ZN14SplashParticleD1Ev'
void __fastcall SplashParticle::~SplashParticle(SplashParticle *this)
{
  *(_DWORD *)this = &off_440CF0;
  Entity::~Entity(this);
}


// ===== _ZN14SplashParticleD0Ev @ 0x2dcdf0 =====
void __fastcall SplashParticle::~SplashParticle(SplashParticle *this)
{
  *(_DWORD *)this = &off_440CF0;
  Entity::~Entity(this);
  operator delete(this);
}


// ===== _ZN14SplashParticle4initERK4Vec3S2_i @ 0x2ec7a8 =====
int __fastcall SplashParticle::init(int a1, int a2, int a3)
{
  int v5; // r4
  int *v6; // r3
  int v7; // r2
  unsigned int v8; // r1
  int v9; // r0
  int *v10; // r3
  int v11; // r1
  int v12; // r2
  unsigned int v13; // r4
  int v14; // r4
  unsigned int v15; // r3
  int v16; // r1
  int v17; // s12
  int v18; // r1
  int v19; // r2
  int v20; // r3
  float v21; // s15
  int result; // r0
  int v23; // r1
  int v24; // r2
  int v25; // r3
  float v26; // s14
  unsigned int v27; // r1
  int *v28; // r2
  int v29; // r3
  int v30; // [sp+18h] [bp-20h] BYREF
  int v31; // [sp+1Ch] [bp-1Ch]
  int v32; // [sp+20h] [bp-18h]
  int v33; // [sp+24h] [bp-14h]
  int v34; // [sp+28h] [bp-10h]
  int v35; // [sp+2Ch] [bp-Ch]
  int v36; // [sp+30h] [bp-8h]
  int v37; // [sp+34h] [bp-4h]

  v30 = 0;
  v31 = 0;
  v32 = 0;
  WaterDropParticle::init((float *)a1);
  *(_DWORD *)(a1 + 380) = 1025758986;
  if ( dword_FA31DC < 624 )
  {
    v14 = dword_FA31DC + 1;
    v15 = Entity::sharedRandom[dword_FA31DC + 1];
  }
  else
  {
    if ( dword_FA31DC == 625 )
    {
      v27 = 5489;
      v28 = Entity::sharedRandom;
      v29 = 1;
      dword_FA281C = 5489;
      do
      {
        ++v28;
        v27 = v29 + 1812433253 * (v27 ^ (v27 >> 30));
        ++v29;
        v28[1] = v27;
      }
      while ( v29 != 624 );
      dword_FA31DC = 624;
    }
    v5 = dword_FA281C;
    v6 = Entity::sharedRandom;
    do
    {
      v7 = v6[2];
      ++v6;
      v8 = v7 & 0x7FFFFFFF | v5 & 0x80000000;
      v5 = v7;
      *v6 = v6[397] ^ (v8 >> 1) ^ Random::genrand_int32(void)::mag01[v7 & 1];
    }
    while ( v6 != (int *)&unk_FA2BA4 );
    v9 = dword_FA2BA8;
    v10 = Entity::sharedRandom;
    v11 = 227;
    do
    {
      v12 = v10[1];
      ++v11;
      v13 = v10[229] & 0x7FFFFFFF | v9 & 0x80000000;
      v9 = v10[229];
      ++v10;
      v10[227] = v12 ^ (v13 >> 1) ^ Random::genrand_int32(void)::mag01[v13 & 1];
    }
    while ( v11 != 623 );
    v14 = 1;
    v15 = dword_FA281C;
    dword_FA31D8 = dword_FA2E4C
                 ^ ((dword_FA31D8 & 0x80000000 | dword_FA281C & 0x7FFFFFFF) >> 1)
                 ^ Random::genrand_int32(void)::mag01[dword_FA281C & 1];
  }
  v16 = v15 ^ (v15 >> 11);
  dword_FA31DC = v14;
  v17 = 16
      * ((((unsigned __int8)(((_BYTE)v16 << 7) ^ v16)
         ^ (unsigned __int8)(((((v16 << 7) & 0x9D2C5680 ^ v16) << 15) & 0xEFC60000 ^ (v16 << 7) & 0x9D2C5680 ^ v16) >> 18))
        & 3)
       + 4);
  TextureUVCoordinateSet::TextureUVCoordinateSet(
    &v30,
    COERCE_INT((float)v17 * 0.0039062),
    1031798784,
    COERCE_INT((float)(v17 + 16) * 0.0039062),
    1040187392,
    1132462080,
    1132462080,
    -1,
    0);
  v18 = v31;
  v19 = v32;
  v20 = v33;
  v21 = *(float *)(a3 + 4);
  *(_DWORD *)(a1 + 332) = v30;
  *(_DWORD *)(a1 + 336) = v18;
  *(_DWORD *)(a1 + 340) = v19;
  *(_DWORD *)(a1 + 344) = v20;
  result = v34;
  v23 = v35;
  v24 = v36;
  v25 = v37;
  *(_DWORD *)(a1 + 348) = v34;
  *(_DWORD *)(a1 + 352) = v23;
  *(_DWORD *)(a1 + 356) = v24;
  *(_DWORD *)(a1 + 360) = v25;
  if ( v21 == 0.0 )
  {
    v26 = *(float *)(a3 + 8);
    if ( *(float *)a3 != 0.0 || v26 != 0.0 )
    {
      *(_DWORD *)(a1 + 72) = *(_DWORD *)a3;
      *(float *)(a1 + 80) = v26;
      *(_DWORD *)(a1 + 76) = 1036831949;
    }
  }
  return result;
}


// ===== _ZN14SplashParticleC1ER10TileSource12ParticleType @ 0x2f86b0 =====
// Alternative name is '_ZN14SplashParticleC2ER10TileSource12ParticleType'
_DWORD *__fastcall SplashParticle::SplashParticle(_DWORD *a1, unsigned int a2, int a3)
{
  WaterDropParticle::WaterDropParticle(a1, a2, a3);
  *a1 = &off_441B30;
  return a1;
}


// ===== DATA _ZTV14SplashParticle @ 0x441b28 =====
// hex: 0000000000000000d1cd2d00f1cd2d00d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV14SplashParticle_ptr @ 0x48352c =====
// hex: 281b4400d81c44005c57fa00f01d4400101e4400801e4400f80a4400a4a73d00
