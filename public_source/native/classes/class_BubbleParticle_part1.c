// ===== _ZN14BubbleParticleD2Ev @ 0x1c58e4 =====
// Alternative name is '_ZN14BubbleParticleD1Ev'
void __fastcall BubbleParticle::~BubbleParticle(BubbleParticle *this)
{
  *(_DWORD *)this = &off_440CF0;
  Entity::~Entity(this);
}


// ===== _ZN14BubbleParticleD0Ev @ 0x1c5904 =====
void __fastcall BubbleParticle::~BubbleParticle(BubbleParticle *this)
{
  *(_DWORD *)this = &off_440CF0;
  Entity::~Entity(this);
  operator delete(this);
}


// ===== _ZN14BubbleParticle4initERK4Vec3S2_i @ 0x1d14b0 =====
float __fastcall BubbleParticle::init(int a1, int a2, float *a3)
{
  float v4; // s11
  int v6; // r5
  int *v7; // r3
  int v8; // r4
  unsigned int v9; // r1
  int v10; // r7
  int *v11; // r3
  int v12; // r1
  int v13; // r5
  unsigned int v14; // r4
  int v15; // r4
  unsigned int v16; // r3
  int v17; // r1
  unsigned int v18; // r3
  float v19; // s19
  float v20; // s14
  float v21; // r0
  float v22; // s18
  float v23; // r0
  float v24; // s17
  float v25; // r0
  float result; // r0
  unsigned int v27; // r1
  int *v28; // r2
  int v29; // r3

  v4 = *(float *)(a1 + 376);
  if ( dword_FA31DC < 624 )
  {
    v15 = dword_FA31DC + 1;
    v16 = Entity::sharedRandom[dword_FA31DC + 1];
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
    v6 = dword_FA281C;
    v7 = Entity::sharedRandom;
    do
    {
      v8 = v7[2];
      ++v7;
      v9 = v8 & 0x7FFFFFFF | v6 & 0x80000000;
      v6 = v8;
      *v7 = v7[397] ^ (v9 >> 1) ^ Random::genrand_int32(void)::mag01[v8 & 1];
    }
    while ( v7 != (int *)&unk_FA2BA4 );
    v10 = dword_FA2BA8;
    v11 = Entity::sharedRandom;
    v12 = 227;
    do
    {
      v13 = v11[229];
      ++v12;
      ++v11;
      v14 = v13 & 0x7FFFFFFF | v10 & 0x80000000;
      v10 = v13;
      v11[227] = *v11 ^ (v14 >> 1) ^ Random::genrand_int32(void)::mag01[v14 & 1];
    }
    while ( v12 != 623 );
    v15 = 1;
    v16 = dword_FA281C;
    dword_FA31D8 = dword_FA2E4C
                 ^ ((dword_FA281C & 0x7FFFFFFF | dword_FA31D8 & 0x80000000) >> 1)
                 ^ Random::genrand_int32(void)::mag01[dword_FA281C & 1];
  }
  v17 = v16 ^ (v16 >> 11);
  dword_FA31DC = v15;
  v18 = (((v17 << 7) & 0x9D2C5680 ^ v17) << 15) & 0xEFC60000 ^ (v17 << 7) & 0x9D2C5680 ^ v17;
  v19 = *a3 * 0.2;
  v20 = (double)(v18 ^ (v18 >> 18)) * 2.32830644e-10;
  *(float *)(a1 + 376) = (float)((float)(v20 * 0.6) + 0.2) * v4;
  v21 = COERCE_FLOAT(Mth::random((Mth *)(v17 << 7)));
  v22 = a3[1] * 0.2;
  *(float *)(a1 + 72) = (float)((float)((float)(v21 + v21) * 0.02) - 0.02) + v19;
  v23 = COERCE_FLOAT(Mth::random((Mth *)LODWORD(v21)));
  v24 = a3[2] * 0.2;
  *(float *)(a1 + 76) = (float)((float)((float)(v23 + v23) * 0.02) - 0.02) + v22;
  v25 = COERCE_FLOAT(Mth::random((Mth *)LODWORD(v23)));
  *(float *)(a1 + 80) = (float)((float)((float)(v25 + v25) * 0.02) - 0.02) + v24;
  result = COERCE_FLOAT(Mth::random((Mth *)LODWORD(v25)));
  *(_DWORD *)(a1 + 328) = (int)(8.0 / (result * 0.8 + 0.2));
  return result;
}


// ===== _ZN14BubbleParticle10normalTickEv @ 0x1ec98c =====
int __fastcall BubbleParticle::normalTick(BubbleParticle *this)
{
  float v1; // s15
  float v3; // r3
  int v4; // r1
  int v5; // r2
  void (__fastcall *v6)(BubbleParticle *, int, _DWORD, int); // r6
  int v7; // r3
  int v8; // r1
  int v9; // r1
  int v10; // r2
  int v11; // r3
  float v12; // s13
  float v13; // s10
  float v14; // s11
  TileSource *v15; // r0
  float v16; // s12
  float v17; // s14
  int v18; // s15
  bool v19; // fnf
  float v20; // s14
  float v21; // s13
  int result; // r0
  int v23; // r3

  v1 = *((float *)this + 19) + 0.002;
  v3 = *(float *)this;
  v4 = *((_DWORD *)this + 6);
  *((_DWORD *)this + 16) = *((_DWORD *)this + 7);
  v5 = *((_DWORD *)this + 8);
  v6 = *(void (__fastcall **)(BubbleParticle *, int, _DWORD, int))(LODWORD(v3) + 44);
  *((_DWORD *)this + 15) = v4;
  v7 = *((_DWORD *)this + 20);
  v8 = *((_DWORD *)this + 18);
  *((float *)this + 19) = v1;
  *((_DWORD *)this + 17) = v5;
  v6(this, v8, LODWORD(v1), v7);
  v12 = *((float *)this + 6);
  v13 = *((float *)this + 18);
  v14 = *((float *)this + 20);
  v15 = (TileSource *)*((_DWORD *)this + 12);
  *((float *)this + 19) = *((float *)this + 19) * 0.85;
  v16 = (float)(int)v12;
  *((float *)this + 18) = v13 * 0.85;
  *((float *)this + 20) = v14 * 0.85;
  if ( v12 >= v16 )
    v9 = (int)v12;
  else
    v11 = (int)v12;
  v17 = *((float *)this + 7);
  v18 = (int)v17;
  v19 = v17 < (float)(int)v17;
  v20 = *((float *)this + 8);
  if ( v12 < v16 )
    v9 = v11 - 1;
  if ( v19 )
    v6 = (void (__fastcall *)(BubbleParticle *, int, _DWORD, int))v18;
  else
    v10 = v18;
  v21 = (float)(int)v20;
  if ( v19 )
    v10 = (int)v6 - 1;
  if ( v20 >= v21 )
    v11 = (int)v20;
  else
    v6 = (void (__fastcall *)(BubbleParticle *, int, _DWORD, int))(int)v20;
  if ( v20 < v21 )
    v11 = (int)v6 - 1;
  result = TileSource::getMaterial(v15, v9, v10, v11);
  if ( Material::water != result )
    result = (*(int (__fastcall **)(BubbleParticle *))(*(_DWORD *)this + 12))(this);
  v23 = *((_DWORD *)this + 82);
  *((_DWORD *)this + 82) = v23 - 1;
  if ( v23 <= 0 )
    return (*(int (__fastcall **)(BubbleParticle *))(*(_DWORD *)this + 12))(this);
  return result;
}


// ===== DATA _ZTV14BubbleParticle @ 0x430070 =====
// hex: 0000000000000000e5581c0005591c00d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV14BubbleParticle_ptr @ 0x4822c8 =====
// hex: 70004300ac5bfa0008c9f900b8364300f0364300283743006037430098374300
