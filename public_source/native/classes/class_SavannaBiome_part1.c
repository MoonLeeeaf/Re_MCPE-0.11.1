// ===== _ZN12SavannaBiomeD2Ev @ 0x15e788 =====
// Alternative name is '_ZN12SavannaBiomeD1Ev'
void __fastcall SavannaBiome::~SavannaBiome(SavannaBiome *this)
{
  *(_DWORD *)this = &off_428BA0;
  Biome::~Biome(this);
}


// ===== _ZN12SavannaBiomeD0Ev @ 0x15e7a8 =====
void __fastcall SavannaBiome::~SavannaBiome(SavannaBiome *this)
{
  *(_DWORD *)this = &off_428BA0;
  Biome::~Biome(this);
  operator delete(this);
}


// ===== _ZN12SavannaBiome14getTreeFeatureEP6Random @ 0x165bec =====
int __fastcall SavannaBiome::getTreeFeature(int a1, _DWORD *a2)
{
  int v2; // r3
  _DWORD *v4; // r2
  int v5; // r3
  _DWORD *v6; // r4
  int v7; // r0
  int v8; // r5
  _DWORD *v9; // r3
  int v10; // r2
  unsigned int v11; // r7
  int v12; // r5
  int v13; // r4
  int v14; // r7
  unsigned int v15; // r3
  int v16; // r0
  unsigned int v17; // r3
  unsigned int v19; // r4
  _DWORD *v20; // r2
  int v21; // r3

  v2 = a2[625];
  if ( v2 < 624 )
  {
    v14 = v2 + 1;
    v15 = a2[v2 + 1];
  }
  else
  {
    if ( v2 == 625 )
    {
      v19 = 5489;
      v20 = a2;
      v21 = 1;
      a2[1] = 5489;
      do
      {
        ++v20;
        v19 = v21 + 1812433253 * (v19 ^ (v19 >> 30));
        ++v21;
        v20[1] = v19;
      }
      while ( v21 != 624 );
      a2[625] = 624;
    }
    v4 = a2;
    v5 = 0;
    do
    {
      v6 = &a2[v5];
      v7 = v4[398];
      ++v5;
      v8 = v4[2] & 0x7FFFFFFF;
      ++v4;
      v6[1] = v7 ^ ((v8 | v6[1] & 0x80000000) >> 1) ^ Random::genrand_int32(void)::mag01[v8 & 1];
    }
    while ( v5 != 227 );
    v9 = a2;
    v10 = 227;
    do
    {
      ++v10;
      v11 = v9[228] & 0x80000000;
      v12 = v9[1];
      v13 = v9[229] & 0x7FFFFFFF;
      ++v9;
      v9[227] = v12 ^ ((v13 | v11) >> 1) ^ Random::genrand_int32(void)::mag01[(v13 | v11) & 1];
    }
    while ( v10 != 623 );
    v14 = 1;
    v15 = a2[1];
    a2[624] = a2[397] ^ ((v15 & 0x7FFFFFFF | a2[624] & 0x80000000) >> 1) ^ Random::genrand_int32(void)::mag01[v15 & 1];
  }
  a2[625] = v14;
  v16 = *(_DWORD *)(a1 + 4);
  v17 = ((((v15 ^ (v15 >> 11)) << 7) & 0x9D2C5680 ^ v15 ^ (v15 >> 11)) << 15)
      & 0xEFC60000
      ^ ((v15 ^ (v15 >> 11)) << 7)
      & 0x9D2C5680
      ^ v15
      ^ (v15 >> 11);
  if ( (v17 ^ (v17 >> 18)) == 5 * ((v17 ^ (v17 >> 18)) / 5) )
    return v16 + 108;
  else
    return v16 + 188;
}


// ===== _ZN12SavannaBiome8decorateEP10TileSourceR6RandomRK7TilePosbf @ 0x1672a4 =====
int __fastcall SavannaBiome::decorate(
        SavannaBiome *this,
        TileSource *a2,
        Random *a3,
        const TilePos *a4,
        bool a5,
        float a6)
{
  bool v7; // r12
  Random *v9; // r6
  int v12; // r3
  Random *v13; // r5
  int v14; // r4
  char *v15; // r0
  int v16; // r7
  int v17; // r2
  Random *v18; // r4
  int v19; // r0
  int v20; // lr
  int v21; // r3
  unsigned int v22; // r2
  int v23; // r5
  unsigned int v24; // r0
  unsigned int v25; // r2
  unsigned int v26; // r4
  char v27; // r0
  int v28; // r5
  int v29; // r4
  int Heightmap; // r0
  unsigned int v31; // r1
  int v32; // r3

  v7 = a5;
  v9 = a3;
  if ( !a5 )
  {
    v12 = *((_DWORD *)a3 + 625);
    if ( v12 < 624 )
    {
      v23 = v12 + 1;
      v24 = *((_DWORD *)a3 + v12 + 1);
    }
    else
    {
      if ( v12 == 625 )
      {
        v31 = 5489;
        v32 = 1;
        *((_DWORD *)a3 + 1) = 5489;
        do
        {
          a3 = (Random *)((char *)a3 + 4);
          v31 = v32 + 1812433253 * (v31 ^ (v31 >> 30));
          ++v32;
          *((_DWORD *)a3 + 1) = v31;
        }
        while ( v32 != 624 );
        *((_DWORD *)v9 + 625) = 624;
      }
      v13 = v9;
      v14 = 0;
      do
      {
        v15 = (char *)v9 + v14;
        v16 = *((_DWORD *)v13 + 398);
        v14 += 4;
        v17 = *((_DWORD *)v13 + 2) & 0x7FFFFFFF;
        v13 = (Random *)((char *)v13 + 4);
        *((_DWORD *)v15 + 1) = v16
                             ^ ((v17 | *((_DWORD *)v15 + 1) & 0x80000000) >> 1)
                             ^ Random::genrand_int32(void)::mag01[v17 & 1];
      }
      while ( v14 != 908 );
      v18 = v9;
      v19 = 227;
      do
      {
        ++v19;
        v20 = *((_DWORD *)v18 + 229) & 0x7FFFFFFF;
        v21 = *((_DWORD *)v18 + 1);
        v22 = *((_DWORD *)v18 + 228) & 0x80000000;
        v18 = (Random *)((char *)v18 + 4);
        *((_DWORD *)v18 + 227) = v21 ^ ((v20 | v22) >> 1) ^ Random::genrand_int32(void)::mag01[(v20 | v22) & 1];
      }
      while ( v19 != 623 );
      v23 = 1;
      v24 = *((_DWORD *)v9 + 1);
      *((_DWORD *)v9 + 624) = *((_DWORD *)v9 + 397)
                            ^ ((*((_DWORD *)v9 + 624) & 0x80000000 | v24 & 0x7FFFFFFF) >> 1)
                            ^ Random::genrand_int32(void)::mag01[v24 & 1];
    }
    *((_DWORD *)v9 + 625) = v23;
    v25 = ((v24 ^ (v24 >> 11)) << 7) & 0x9D2C5680 ^ v24 ^ (v24 >> 11);
    v26 = (v25 << 15) & 0xEFC60000 ^ v25;
    v27 = Random::genrand_int32(v9);
    v28 = (((v26 >> 18) ^ v26) & 0xF) + *(_DWORD *)a4;
    v29 = (v27 & 0xF) + *((_DWORD *)a4 + 2);
    Heightmap = TileSource::getHeightmap(a2, v28, v29);
    DoublePlantFeature::place(
      *(DoublePlantFeature **)(*((_DWORD *)this + 1) + 124),
      a2,
      v28,
      Heightmap,
      v29,
      v9,
      DoublePlantTile::TYPE_GRASS);
    v7 = a5;
  }
  return Biome::decorate(this, a2, v9, a4, v7, a6);
}


// ===== _ZN12SavannaBiome17createMutatedCopyEi @ 0x169694 =====
SavannaBiome *__fastcall SavannaBiome::createMutatedCopy(SavannaBiome *this, float *a2, int a3)
{
  float *v6; // r4
  float v7; // s12
  float v9; // s9

  v6 = (float *)operator new(0x88u);
  MutatedSavannaBiome::MutatedSavannaBiome((MutatedSavannaBiome *)v6, a3, (Biome *)a2);
  v7 = a2[19];
  v9 = (float)(a2[16] * 0.5) + 0.5;
  v6[18] = (float)(a2[18] * 0.5) + 0.3;
  v6[16] = v9;
  v6[19] = (float)(v7 * 0.5) + 1.2;
  *(_DWORD *)this = v6;
  return this;
}


// ===== _ZN12SavannaBiomeC2Ei @ 0x16d1d0 =====
// Alternative name is '_ZN12SavannaBiomeC1Ei'
void __fastcall SavannaBiome::SavannaBiome(SavannaBiome *this, int a2)
{
  _DWORD *v3; // r3

  Biome::Biome(this, a2, 13, 0);
  v3 = (_DWORD *)*((_DWORD *)this + 1);
  *(_DWORD *)this = &off_428BA0;
  v3[52] = 4;
  v3[53] = 20;
  v3[51] = 1065353216;
}


// ===== DATA _ZTV12SavannaBiome @ 0x428b98 =====
// hex: 0000000000000000b1de2000bdde200089e71500a9e71500ed5b1600e9de2000
// ===== DATA _ZTV12SavannaBiome_ptr @ 0x48164c =====
// hex: 988b4200b889420004ccf9000cccf90014ccf9001028fa0020ccf90034caf900
