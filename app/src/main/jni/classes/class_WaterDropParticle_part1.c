// ===== _ZN17WaterDropParticleD2Ev @ 0x2dcd88 =====
// Alternative name is '_ZN17WaterDropParticleD1Ev'
void __fastcall WaterDropParticle::~WaterDropParticle(WaterDropParticle *this)
{
  *(_DWORD *)this = &off_440CF0;
  Entity::~Entity(this);
}


// ===== _ZN17WaterDropParticleD0Ev @ 0x2dcda8 =====
void __fastcall WaterDropParticle::~WaterDropParticle(WaterDropParticle *this)
{
  *(_DWORD *)this = &off_440CF0;
  Entity::~Entity(this);
  operator delete(this);
}


// ===== _ZN17WaterDropParticle10normalTickEv @ 0x2e75d0 =====
float __fastcall WaterDropParticle::normalTick(WaterDropParticle *this)
{
  float v1; // s15
  float v2; // r3
  int v4; // r1
  int v5; // r2
  int (__fastcall *v6)(WaterDropParticle *, _DWORD, _DWORD, int); // r4
  int v7; // r3
  int v8; // r0
  float v9; // s14
  float v10; // s12
  float v11; // s13
  int v12; // r3
  unsigned int v13; // r2
  unsigned int v14; // r3
  float v15; // s14
  int v16; // s15
  bool v17; // fnf
  float v18; // s14
  bool v19; // nf
  int v20; // s15
  bool v21; // fnf
  float v22; // s14
  int v23; // r0
  float result; // r0
  int v25; // r1
  int v26; // r3
  int v27; // r3
  int v28; // r2
  float v29; // s15
  float v30; // s13
  int v31; // r3
  float v32; // s11
  int v33; // r3
  float v34; // s10
  bool v35; // fnf
  float v36; // s16
  float v37; // s14
  float v38; // s13
  LiquidTile *Data; // r0
  int v40; // r1
  int v41; // r7
  int *v42; // r3
  int v43; // r1
  unsigned int v44; // r2
  int v45; // r7
  int *v46; // r3
  int v47; // r2
  int v48; // r5
  unsigned int v49; // r1
  unsigned int v50; // r3
  int v51; // r1
  float v52; // s14
  float v53; // s15
  unsigned int v54; // r1
  int *v55; // r2
  int v56; // r3
  _BYTE v57[4]; // [sp+Ch] [bp-4h] BYREF

  v1 = *((float *)this + 19) - *((float *)this + 95);
  v2 = *(float *)this;
  v4 = *((_DWORD *)this + 6);
  *((_DWORD *)this + 16) = *((_DWORD *)this + 7);
  v5 = *((_DWORD *)this + 8);
  v6 = *(int (__fastcall **)(WaterDropParticle *, _DWORD, _DWORD, int))(LODWORD(v2) + 44);
  *((_DWORD *)this + 15) = v4;
  *((_DWORD *)this + 17) = v5;
  v7 = *((_DWORD *)this + 20);
  *((float *)this + 19) = v1;
  v8 = v6(this, *((_DWORD *)this + 18), LODWORD(v1), v7);
  v9 = *((float *)this + 19);
  v10 = *((float *)this + 18) * 0.98;
  v11 = *((float *)this + 20);
  v12 = *((_DWORD *)this + 82);
  v13 = v12 - 1;
  *((_DWORD *)this + 82) = v12 - 1;
  *((float *)this + 18) = v10;
  *((float *)this + 19) = v9 * 0.98;
  *((float *)this + 20) = v11 * 0.98;
  if ( v12 <= 0 )
    v8 = (*(int (__fastcall **)(WaterDropParticle *))(*(_DWORD *)this + 12))(this);
  v14 = *((unsigned __int8 *)this + 269);
  if ( *((_BYTE *)this + 269) )
  {
    if ( dword_FA31DC < 624 )
    {
      v6 = (int (__fastcall *)(WaterDropParticle *, _DWORD, _DWORD, int))(dword_FA31DC + 1);
      v50 = Entity::sharedRandom[dword_FA31DC + 1];
    }
    else
    {
      if ( dword_FA31DC == 625 )
      {
        v54 = 5489;
        v55 = Entity::sharedRandom;
        v56 = 1;
        dword_FA281C = 5489;
        do
        {
          ++v55;
          v54 = v56 + 1812433253 * (v54 ^ (v54 >> 30));
          ++v56;
          v55[1] = v54;
        }
        while ( v56 != 624 );
        dword_FA31DC = 624;
      }
      v41 = dword_FA281C;
      v42 = Entity::sharedRandom;
      do
      {
        v43 = v42[2];
        ++v42;
        v44 = v43 & 0x7FFFFFFF | v41 & 0x80000000;
        v41 = v43;
        *v42 = v42[397] ^ (v44 >> 1) ^ Random::genrand_int32(void)::mag01[v43 & 1];
      }
      while ( v42 != (int *)&unk_FA2BA4 );
      v45 = dword_FA2BA8;
      v46 = Entity::sharedRandom;
      v47 = 227;
      do
      {
        v48 = v46[1];
        ++v47;
        v49 = v46[229] & 0x7FFFFFFF | v45 & 0x80000000;
        v45 = v46[229];
        ++v46;
        v46[227] = v48 ^ (v49 >> 1) ^ Random::genrand_int32(void)::mag01[v49 & 1];
      }
      while ( v47 != 623 );
      v6 = (int (__fastcall *)(WaterDropParticle *, _DWORD, _DWORD, int))(&dword_0 + 1);
      v50 = dword_FA281C;
      dword_FA31D8 = dword_FA2E4C
                   ^ ((v50 & 0x7FFFFFFF | dword_FA31D8 & 0x80000000) >> 1)
                   ^ Random::genrand_int32(void)::mag01[v50 & 1];
    }
    v51 = v50 ^ (v50 >> 11);
    v8 = v51 << 7;
    v13 = (v51 << 7) & 0x9D2C5680 ^ v51;
    dword_FA31DC = (int)v6;
    v14 = (v13 << 15) & 0xEFC60000 ^ v13 ^ (((v13 << 15) & 0xEFC60000 ^ v13) >> 18);
    v52 = (double)v14 * 2.32830644e-10;
    if ( v52 < 0.5 )
      v8 = (*(int (__fastcall **)(WaterDropParticle *))(*(_DWORD *)this + 12))(this);
    v53 = *((float *)this + 20) * 0.7;
    *((float *)this + 18) = *((float *)this + 18) * 0.7;
    *((float *)this + 20) = v53;
  }
  v15 = *((float *)this + 6);
  v16 = (int)v15;
  v17 = v15 < (float)(int)v15;
  v18 = *((float *)this + 7);
  v19 = v17;
  if ( v17 )
    v8 = v16;
  else
    v13 = v16;
  v20 = (int)v18;
  v21 = v18 < (float)(int)v18;
  v22 = *((float *)this + 8);
  if ( v19 )
    v13 = v8 - 1;
  if ( v21 )
    v6 = (int (__fastcall *)(WaterDropParticle *, _DWORD, _DWORD, int))v20;
  else
    v14 = v20;
  if ( v21 )
    v14 = (unsigned int)v6 - 1;
  if ( v22 < (float)(int)v22 )
    v23 = (int)v22 - 1;
  else
    v23 = (int)v22;
  result = COERCE_FLOAT(TileSource::getTile((TileSource *)v57, *((const TilePos **)this + 12), v13, v14, v23));
  v26 = Tile::tiles[v57[0]];
  if ( v26 )
  {
    v27 = *(_DWORD *)(v26 + 108);
    v28 = *(unsigned __int8 *)(v27 + 4);
    if ( *(_BYTE *)(v27 + 4) || *(_BYTE *)(v27 + 13) )
    {
      v29 = *((float *)this + 7);
      v30 = (float)(int)v29;
      if ( v29 < v30 )
        v31 = (int)v29 - 1;
      else
        v31 = (int)v29;
      v32 = *((float *)this + 6);
      v33 = v31 + 1;
      v34 = (float)(int)v32;
      if ( v32 < v34 )
        v28 = (int)v32;
      v35 = v29 < v30;
      if ( v32 >= v34 )
        v25 = (int)v32;
      v36 = (float)v33;
      if ( v32 < v34 )
        v25 = v28 - 1;
      if ( v29 >= v30 )
        v28 = (int)v29;
      else
        v33 = (int)v29;
      v37 = *((float *)this + 8);
      v38 = (float)(int)v37;
      if ( v35 )
        v28 = v33 - 1;
      if ( v37 >= v38 )
        v33 = (int)v37;
      else
        v6 = (int (__fastcall *)(WaterDropParticle *, _DWORD, _DWORD, int))(int)v37;
      if ( v37 < v38 )
        v33 = (int)v6 - 1;
      Data = (LiquidTile *)TileSource::getData(*((TileSource **)this + 12), v25, v28, v33);
      result = COERCE_FLOAT(LiquidTile::getHeightFromData(Data, v40));
      if ( (float)(v36 - result) > *((float *)this + 7) )
        return COERCE_FLOAT((*(int (__fastcall **)(WaterDropParticle *))(*(_DWORD *)this + 12))(this));
    }
  }
  return result;
}


// ===== _ZN17WaterDropParticle4initERK4Vec3S2_i @ 0x2ec538 =====
unsigned int __fastcall WaterDropParticle::init(float *a1)
{
  int v2; // r4
  int *v3; // r3
  int v4; // r1
  unsigned int v5; // r2
  int v6; // r7
  int *v7; // r3
  int v8; // r2
  int v9; // r6
  unsigned int v10; // r1
  int v11; // r4
  unsigned int v12; // r3
  float v13; // s12
  unsigned int v14; // r3
  float v15; // s14
  char v16; // r0
  int v17; // r1
  int v18; // r2
  int v19; // r3
  float v20; // lr
  int v21; // r1
  int v22; // r2
  int v23; // r3
  void (__fastcall *v24)(float *, int, int); // r7
  unsigned int result; // r0
  float v26; // s16
  unsigned int v27; // r1
  int *v28; // r2
  int v29; // r3
  _DWORD v30[9]; // [sp+18h] [bp-24h] BYREF

  a1[18] = a1[18] * 0.3;
  if ( dword_FA31DC < 624 )
  {
    v11 = dword_FA31DC + 1;
    v12 = Entity::sharedRandom[dword_FA31DC + 1];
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
    v2 = dword_FA281C;
    v3 = Entity::sharedRandom;
    do
    {
      v4 = v3[2];
      ++v3;
      v5 = v4 & 0x7FFFFFFF | v2 & 0x80000000;
      v2 = v4;
      *v3 = v3[397] ^ (v5 >> 1) ^ Random::genrand_int32(void)::mag01[v4 & 1];
    }
    while ( v3 != (int *)&unk_FA2BA4 );
    v6 = dword_FA2BA8;
    v7 = Entity::sharedRandom;
    v8 = 227;
    do
    {
      v9 = v7[1];
      ++v8;
      v10 = v7[229] & 0x7FFFFFFF | v6 & 0x80000000;
      v6 = v7[229];
      ++v7;
      v7[227] = v9 ^ (v10 >> 1) ^ Random::genrand_int32(void)::mag01[v10 & 1];
    }
    while ( v8 != 623 );
    v11 = 1;
    v12 = dword_FA281C;
    dword_FA31D8 = dword_FA2E4C
                 ^ ((dword_FA281C & 0x7FFFFFFF | dword_FA31D8 & 0x80000000) >> 1)
                 ^ Random::genrand_int32(void)::mag01[dword_FA281C & 1];
  }
  v13 = a1[20] * 0.3;
  v14 = ((((v12 ^ (v12 >> 11)) << 7) & 0x9D2C5680 ^ v12 ^ (v12 >> 11)) << 15)
      & 0xEFC60000
      ^ ((v12 ^ (v12 >> 11)) << 7)
      & 0x9D2C5680
      ^ v12
      ^ (v12 >> 11);
  dword_FA31DC = v11;
  a1[96] = 1.0;
  a1[97] = 1.0;
  a1[98] = 1.0;
  a1[20] = v13;
  v15 = (double)(v14 ^ (v14 >> 18)) * 2.32830644e-10;
  a1[19] = (float)(v15 * 0.2) + 0.1;
  v16 = Random::genrand_int32((Random *)Entity::sharedRandom);
  TextureUVCoordinateSet::TextureUVCoordinateSet(
    v30,
    COERCE_INT((float)(16 * ((v16 & 3) + 3)) * 0.0039062),
    1031798784,
    COERCE_INT((float)(16 * ((v16 & 3) + 3) + 16) * 0.0039062),
    1040187392,
    1132462080,
    1132462080,
    -1,
    0);
  v17 = v30[1];
  v18 = v30[2];
  v19 = v30[3];
  v20 = *a1;
  a1[83] = *(float *)v30;
  *((_DWORD *)a1 + 84) = v17;
  *((_DWORD *)a1 + 85) = v18;
  *((_DWORD *)a1 + 86) = v19;
  v21 = v30[5];
  v22 = v30[6];
  v23 = v30[7];
  v24 = *(void (__fastcall **)(float *, int, int))(LODWORD(v20) + 344);
  a1[87] = *(float *)&v30[4];
  *((_DWORD *)a1 + 88) = v21;
  *((_DWORD *)a1 + 89) = v22;
  *((_DWORD *)a1 + 90) = v23;
  v24(a1, 1008981770, 1008981770);
  a1[95] = 0.06;
  result = Random::genrand_int32((Random *)Entity::sharedRandom);
  v26 = (double)result * 2.32830644e-10;
  *((_DWORD *)a1 + 82) = (int)(float)(8.0 / (float)((float)(v26 * 0.8) + 0.2));
  return result;
}


// ===== _ZN17WaterDropParticleC2ER10TileSource12ParticleType @ 0x2f8688 =====
// Alternative name is '_ZN17WaterDropParticleC1ER10TileSource12ParticleType'
_DWORD *__fastcall WaterDropParticle::WaterDropParticle(_DWORD *a1, unsigned int a2, int a3)
{
  Particle::Particle((int)a1, a2, a3, (int)&Particle::PARTICLE_ATLAS);
  *a1 = &off_441980;
  return a1;
}


// ===== DATA _ZTV17WaterDropParticle @ 0x441978 =====
// hex: 000000000000000089cd2d00a9cd2d00d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV17WaterDropParticle_ptr @ 0x483528 =====
// hex: 78194400281b4400d81c44005c57fa00f01d4400101e4400801e4400f80a4400
