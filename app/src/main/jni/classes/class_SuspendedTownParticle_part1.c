// ===== _ZN21SuspendedTownParticleD2Ev @ 0x1c5b6c =====
// Alternative name is '_ZN21SuspendedTownParticleD1Ev'
void __fastcall SuspendedTownParticle::~SuspendedTownParticle(SuspendedTownParticle *this)
{
  *(_DWORD *)this = &off_440CF0;
  Entity::~Entity(this);
}


// ===== _ZN21SuspendedTownParticleD0Ev @ 0x1c5b8c =====
void __fastcall SuspendedTownParticle::~SuspendedTownParticle(SuspendedTownParticle *this)
{
  *(_DWORD *)this = &off_440CF0;
  Entity::~Entity(this);
  operator delete(this);
}


// ===== _ZN21SuspendedTownParticle4initERK4Vec3S2_i @ 0x1d2e28 =====
unsigned int __fastcall SuspendedTownParticle::init(int a1, int a2, float *a3)
{
  float v4; // s18
  Mth *v6; // r0
  float v7; // s19
  float v8; // s14
  float v9; // r0
  float v10; // s18
  float v11; // r0
  float v12; // s11
  float v13; // r0
  int v14; // r3
  float v15; // s11
  int v16; // r0
  int *v17; // r3
  int v18; // r1
  unsigned int v19; // r2
  int v20; // r6
  int *v21; // r3
  int v22; // r2
  int v23; // r4
  int v24; // r7
  unsigned int v25; // r1
  int v26; // r0
  unsigned int v27; // r3
  float v28; // s10
  float v29; // s9
  float v30; // s8
  unsigned int v31; // r3
  float v32; // s14
  unsigned int result; // r0
  float v34; // s16
  unsigned int v35; // r1
  int *v36; // r2
  int v37; // r3

  v4 = *(float *)(a1 + 376);
  v6 = (Mth *)Random::genrand_int32((Random *)Entity::sharedRandom);
  v7 = *a3 * 0.2;
  v8 = (double)(unsigned int)v6 * 2.32830644e-10;
  *(float *)(a1 + 376) = (float)((float)(v8 * 0.6) + 0.2) * v4;
  v9 = COERCE_FLOAT(Mth::random(v6));
  v10 = a3[1] * 0.2;
  *(float *)(a1 + 72) = (float)((float)((float)(v9 + v9) * 0.02) - 0.02) + v7;
  v11 = COERCE_FLOAT(Mth::random((Mth *)LODWORD(v9)));
  v12 = a3[2];
  *(float *)(a1 + 76) = (float)((float)((float)(v11 + v11) * 0.02) - 0.02) + v10;
  v13 = COERCE_FLOAT(Mth::random((Mth *)LODWORD(v11)));
  v14 = dword_FA31DC;
  v15 = (float)((float)((float)(v13 + v13) * 0.02) - 0.02) + (float)(v12 * 0.2);
  *(float *)(a1 + 80) = v15;
  if ( v14 < 624 )
  {
    v26 = v14 + 1;
    v27 = Entity::sharedRandom[v14 + 1];
  }
  else
  {
    if ( v14 == 625 )
    {
      v35 = 5489;
      v36 = Entity::sharedRandom;
      v37 = 1;
      dword_FA281C = 5489;
      do
      {
        ++v36;
        v35 = v37 + 1812433253 * (v35 ^ (v35 >> 30));
        ++v37;
        v36[1] = v35;
      }
      while ( v37 != 624 );
      dword_FA31DC = 624;
    }
    v16 = dword_FA281C;
    v17 = Entity::sharedRandom;
    do
    {
      v18 = v17[2];
      ++v17;
      v19 = v18 & 0x7FFFFFFF | v16 & 0x80000000;
      v16 = v18;
      *v17 = v17[397] ^ (v19 >> 1) ^ Random::genrand_int32(void)::mag01[v18 & 1];
    }
    while ( v17 != (int *)&unk_FA2BA4 );
    v20 = dword_FA2BA8;
    v21 = Entity::sharedRandom;
    v22 = 227;
    do
    {
      v23 = v21[229];
      v24 = v21[1];
      ++v22;
      v25 = v23 & 0x7FFFFFFF | v20 & 0x80000000;
      ++v21;
      v20 = v23;
      v21[227] = v24 ^ (v25 >> 1) ^ Random::genrand_int32(void)::mag01[v23 & 1];
    }
    while ( v22 != 623 );
    v26 = 1;
    v27 = dword_FA281C;
    dword_FA31D8 = dword_FA2E4C
                 ^ ((dword_FA281C & 0x7FFFFFFF | dword_FA31D8 & 0x80000000) >> 1)
                 ^ Random::genrand_int32(void)::mag01[dword_FA281C & 1];
  }
  v28 = *(float *)(a1 + 76);
  v29 = *(float *)(a1 + 376);
  v30 = *(float *)(a1 + 72);
  v31 = ((((v27 ^ (v27 >> 11)) << 7) & 0x9D2C5680 ^ v27 ^ (v27 >> 11)) << 15)
      & 0xEFC60000
      ^ ((v27 ^ (v27 >> 11)) << 7)
      & 0x9D2C5680
      ^ v27
      ^ (v27 >> 11);
  dword_FA31DC = v26;
  v32 = (double)(v31 ^ (v31 >> 18)) * 2.32830644e-10;
  *(float *)(a1 + 72) = v30 * 0.02;
  *(float *)(a1 + 80) = v15 * 0.02;
  *(float *)(a1 + 76) = v28 * 0.02;
  *(float *)(a1 + 376) = v29 * (float)((float)(v32 * 0.6) + 0.5);
  result = Random::genrand_int32((Random *)Entity::sharedRandom);
  *(_DWORD *)(a1 + 384) = 1053609165;
  *(_DWORD *)(a1 + 388) = 1053609165;
  *(_DWORD *)(a1 + 392) = 1060320051;
  v34 = (double)result * 2.32830644e-10;
  *(_DWORD *)(a1 + 328) = (int)(float)(20.0 / (float)((float)(v34 * 0.8) + 0.2));
  return result;
}


// ===== DATA _ZTV21SuspendedTownParticle @ 0x431150 =====
// hex: 00000000000000006d5b1c008d5b1c00d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV21SuspendedTownParticle_ptr @ 0x482298 =====
// hex: 50114300a45bfa00c0fe420090b24200a05bfa00400c4300e008430030074300
