// ===== _ZN15ExplodeParticleD2Ev @ 0x1c59bc =====
// Alternative name is '_ZN15ExplodeParticleD1Ev'
void __fastcall ExplodeParticle::~ExplodeParticle(ExplodeParticle *this)
{
  *(_DWORD *)this = &off_440CF0;
  Entity::~Entity(this);
}


// ===== _ZN15ExplodeParticleD0Ev @ 0x1c59dc =====
void __fastcall ExplodeParticle::~ExplodeParticle(ExplodeParticle *this)
{
  *(_DWORD *)this = &off_440CF0;
  Entity::~Entity(this);
  operator delete(this);
}


// ===== _ZN15ExplodeParticle10normalTickEv @ 0x1c8f84 =====
int __fastcall ExplodeParticle::normalTick(ExplodeParticle *this)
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
  float v11; // s15
  int v12; // r7
  int v13; // r1
  int v14; // r2
  int v15; // r3
  int (__fastcall *v16)(ExplodeParticle *, _DWORD, _DWORD, _DWORD); // r6
  int result; // r0
  float v18; // s14
  float v19; // s12
  int v20; // r3
  float v21; // s13
  _DWORD v22[9]; // [sp+18h] [bp-24h] BYREF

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
    (*(void (__fastcall **)(ExplodeParticle *))(*(_DWORD *)this + 12))(this);
    v5 = *((_DWORD *)this + 93);
    v2 = *((_DWORD *)this + 82);
  }
  v6 = 8 - 8 * v5 / v2;
  v7 = (v6 + 15) & (v6 >> 31);
  if ( v6 >= 0 )
    v7 = v6;
  TextureUVCoordinateSet::TextureUVCoordinateSet(
    v22,
    (float)(16 * (v6 % 16)) * 0.0039062,
    (float)(int)(v7 & 0xFFFFFFF0) * 0.0039062,
    (float)(16 * (v6 % 16) + 16) * 0.0039062,
    (float)(int)((v7 & 0xFFFFFFF0) + 16) * 0.0039062,
    1132462080,
    1132462080,
    -1,
    0);
  v8 = v22[1];
  v9 = v22[2];
  v10 = v22[3];
  v11 = *((float *)this + 19) + 0.004;
  v12 = *(_DWORD *)this;
  *((_DWORD *)this + 83) = v22[0];
  *((_DWORD *)this + 84) = v8;
  *((_DWORD *)this + 85) = v9;
  *((_DWORD *)this + 86) = v10;
  v13 = v22[5];
  v14 = v22[6];
  v15 = v22[7];
  v16 = *(int (__fastcall **)(ExplodeParticle *, _DWORD, _DWORD, _DWORD))(v12 + 44);
  *((_DWORD *)this + 87) = v22[4];
  *((_DWORD *)this + 88) = v13;
  *((_DWORD *)this + 89) = v14;
  *((_DWORD *)this + 90) = v15;
  *((float *)this + 19) = v11;
  result = v16(this, *((_DWORD *)this + 18), LODWORD(v11), *((_DWORD *)this + 20));
  v18 = *((float *)this + 18) * 0.9;
  v19 = *((float *)this + 20);
  v20 = *((unsigned __int8 *)this + 269);
  v21 = *((float *)this + 19) * 0.9;
  *((float *)this + 18) = v18;
  *((float *)this + 19) = v21;
  *((float *)this + 20) = v19 * 0.9;
  if ( v20 )
  {
    *((float *)this + 18) = v18 * 0.7;
    *((float *)this + 20) = (float)(v19 * 0.9) * 0.7;
  }
  return result;
}


// ===== _ZN15ExplodeParticle4initERK4Vec3S2_i @ 0x1d2720 =====
unsigned int __fastcall ExplodeParticle::init(int a1, int a2, float *a3)
{
  float v4; // s19
  float v6; // r0
  float v7; // s20
  float v8; // r0
  float v9; // s19
  float v10; // r0
  float v11; // s14
  float v12; // s13
  float v13; // s12
  int v14; // r0
  int *v15; // r3
  int v16; // r1
  unsigned int v17; // r2
  int v18; // r7
  int *v19; // r3
  int v20; // r2
  int v21; // r4
  unsigned int v22; // r1
  int v23; // r0
  unsigned int v24; // r3
  unsigned int v25; // r3
  float v26; // s14
  unsigned int result; // r0
  float v28; // s16
  unsigned int v29; // r1
  int *v30; // r2
  int v31; // r3

  v4 = *a3;
  v6 = COERCE_FLOAT(Mth::random((Mth *)a1));
  v7 = a3[1];
  *(float *)(a1 + 72) = (float)((float)((float)(v6 + v6) * 0.05) - 0.05) + v4;
  v8 = COERCE_FLOAT(Mth::random((Mth *)LODWORD(v6)));
  v9 = a3[2];
  *(float *)(a1 + 76) = (float)((float)((float)(v8 + v8) * 0.05) - 0.05) + v7;
  v10 = COERCE_FLOAT(Mth::random((Mth *)LODWORD(v8)));
  *(float *)(a1 + 80) = (float)((float)((float)(v10 + v10) * 0.05) - 0.05) + v9;
  v11 = (double)Random::genrand_int32((Random *)Entity::sharedRandom) * 2.32830644e-10;
  v12 = (float)(v11 * 0.3) + 0.7;
  *(float *)(a1 + 392) = v12;
  *(float *)(a1 + 388) = v12;
  *(float *)(a1 + 384) = v12;
  v13 = (double)Random::genrand_int32((Random *)Entity::sharedRandom) * 2.32830644e-10;
  if ( dword_FA31DC < 624 )
  {
    v23 = dword_FA31DC + 1;
    v24 = Entity::sharedRandom[dword_FA31DC + 1];
  }
  else
  {
    if ( dword_FA31DC == 625 )
    {
      v29 = 5489;
      v30 = Entity::sharedRandom;
      v31 = 1;
      dword_FA281C = 5489;
      do
      {
        ++v30;
        v29 = v31 + 1812433253 * (v29 ^ (v29 >> 30));
        ++v31;
        v30[1] = v29;
      }
      while ( v31 != 624 );
      dword_FA31DC = 624;
    }
    v14 = dword_FA281C;
    v15 = Entity::sharedRandom;
    do
    {
      v16 = v15[2];
      ++v15;
      v17 = v16 & 0x7FFFFFFF | v14 & 0x80000000;
      v14 = v16;
      *v15 = v15[397] ^ (v17 >> 1) ^ Random::genrand_int32(void)::mag01[v16 & 1];
    }
    while ( v15 != (int *)&unk_FA2BA4 );
    v18 = dword_FA2BA8;
    v19 = Entity::sharedRandom;
    v20 = 227;
    do
    {
      v21 = v19[229];
      ++v20;
      ++v19;
      v22 = v21 & 0x7FFFFFFF | v18 & 0x80000000;
      v18 = v21;
      v19[227] = *v19 ^ (v22 >> 1) ^ Random::genrand_int32(void)::mag01[v22 & 1];
    }
    while ( v20 != 623 );
    v23 = 1;
    v24 = dword_FA281C;
    dword_FA31D8 = dword_FA2E4C
                 ^ ((v24 & 0x7FFFFFFF | dword_FA31D8 & 0x80000000) >> 1)
                 ^ Random::genrand_int32(void)::mag01[v24 & 1];
  }
  dword_FA31DC = v23;
  v25 = ((((v24 ^ (v24 >> 11)) << 7) & 0x9D2C5680 ^ v24 ^ (v24 >> 11)) << 15)
      & 0xEFC60000
      ^ ((v24 ^ (v24 >> 11)) << 7)
      & 0x9D2C5680
      ^ v24
      ^ (v24 >> 11);
  v26 = (double)(v25 ^ (v25 >> 18)) * 2.32830644e-10;
  *(float *)(a1 + 376) = (float)((float)(v13 * 6.0) * v26) + 1.0;
  result = Random::genrand_int32((Random *)Entity::sharedRandom);
  v28 = (double)result * 2.32830644e-10;
  *(_DWORD *)(a1 + 328) = (int)(float)(16.0 / (float)((float)(v28 * 0.8) + 0.2)) + 2;
  return result;
}


// ===== DATA _ZTV15ExplodeParticle @ 0x4303d0 =====
// hex: 0000000000000000bd591c00dd591c00d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV15ExplodeParticle_ptr @ 0x4822bc =====
// hex: d0034300900a43002002430070004300ac5bfa0008c9f900b8364300f0364300
