// ===== _ZN10SwampBiome15getFoliageColorEv @ 0x15c930 =====
void *__fastcall SwampBiome::getFoliageColor(SwampBiome *this)
{
  return &unk_6A7039;
}


// ===== _ZN10SwampBiome26getRandomFlowerTypeAndDataER6RandomRK7TilePos @ 0x15c93c =====
_BYTE *__fastcall SwampBiome::getRandomFlowerTypeAndData(_BYTE *result)
{
  char v1; // r2

  v1 = *(_BYTE *)(Tile::redFlower + 68);
  result[1] = 1;
  *result = v1;
  return result;
}


// ===== _ZN10SwampBiomeD2Ev @ 0x15e7d0 =====
// Alternative name is '_ZN10SwampBiomeD1Ev'
void __fastcall SwampBiome::~SwampBiome(SwampBiome *this)
{
  *(_DWORD *)this = &off_4289C0;
  Biome::~Biome(this);
}


// ===== _ZN10SwampBiomeD0Ev @ 0x15e7f0 =====
void __fastcall SwampBiome::~SwampBiome(SwampBiome *this)
{
  *(_DWORD *)this = &off_4289C0;
  Biome::~Biome(this);
  operator delete(this);
}


// ===== _ZN10SwampBiome13getGrassColorERK7TilePos @ 0x15e9d4 =====
void *__fastcall SwampBiome::getGrassColor(PerlinSimplexNoise **this, const TilePos *a2)
{
  if ( COERCE_FLOAT(PerlinSimplexNoise::getValue(*(this + 31), (float)*(int *)a2 * 0.0225, (float)*((int *)a2 + 2) * 0.0225)) >= -0.1 )
    return &unk_6A7039;
  else
    return &unk_4C763C;
}


// ===== _ZN10SwampBiome14buildSurfaceAtER6RandomR10LevelChunkRK7TilePosf @ 0x15ea30 =====
int __fastcall SwampBiome::buildSurfaceAt(
        PerlinSimplexNoise **this,
        Random *a2,
        LevelChunk *a3,
        const TilePos *a4,
        float a5)
{
  float v9; // s16
  int v10; // r4
  Tile *v12; // r5
  Tile *v14; // r3
  unsigned __int8 v15; // r2
  int v16; // r1
  unsigned __int8 v17; // [sp+8h] [bp-Ch] BYREF
  unsigned __int8 v18; // [sp+9h] [bp-Bh]
  unsigned __int8 v19; // [sp+Ah] [bp-Ah]

  v9 = COERCE_FLOAT(PerlinSimplexNoise::getValue(*(this + 31), (float)*(int *)a4 * 0.25, (float)*((int *)a4 + 2) * 0.25));
  if ( v9 > 0.0 )
  {
    ChunkTilePos::ChunkTilePos((ChunkTilePos *)&v17, a4);
    v10 = 127;
    while ( 1 )
    {
      v19 = v10;
      v12 = (Tile *)*((unsigned __int8 *)a3 + ((v17 << 11) | (v18 << 7) | v10) + 2616);
      if ( Material::air != Tile::getTileMaterial(v12, v18) )
        break;
      if ( v10-- == 0 )
        return Biome::buildSurfaceAtDefault((Biome *)this, a2, a3, a4, a5);
    }
    if ( v10 == 62 )
    {
      v14 = (Tile *)*(unsigned __int8 *)(Tile::calmWater + 68);
      if ( v14 != v12 )
      {
        v15 = v19;
        v16 = (v17 << 11) | (v18 << 7);
        *((_BYTE *)a3 + (v16 | v19) + 2616) = (_BYTE)v14;
        if ( v9 < 0.12 )
          *((_BYTE *)a3 + ((unsigned __int8)(v15 + 1) | v16) + 2616) = *(_BYTE *)(Tile::waterlily + 68);
      }
    }
  }
  return Biome::buildSurfaceAtDefault((Biome *)this, a2, a3, a4, a5);
}


// ===== _ZN10SwampBiome14getTreeFeatureEP6Random @ 0x165aa4 =====
int __fastcall SwampBiome::getTreeFeature(int a1, _DWORD *a2)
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
  if ( (v17 ^ (v17 >> 18)) == 20 * ((v17 ^ (v17 >> 18)) / 0x14) )
    return v16 + 72;
  else
    return v16 + 156;
}


// ===== _ZN10SwampBiomeC2Ei @ 0x16c2b8 =====
// Alternative name is '_ZN10SwampBiomeC1Ei'
void __fastcall SwampBiome::SwampBiome(SwampBiome *this, int a2)
{
  int v3; // r3

  Biome::Biome(this, a2, 15, 0);
  v3 = *((_DWORD *)this + 1);
  *(_DWORD *)this = &off_4289C0;
  *(_DWORD *)(v3 + 220) = &byte_8;
  *(_DWORD *)(v3 + 224) = 10;
  *(float *)(v3 + 204) = 2.0;
  *(_DWORD *)(v3 + 200) = 4;
  *(_DWORD *)(v3 + 212) = 5;
  *(_DWORD *)(v3 + 208) = 1;
  *(_DWORD *)(v3 + 216) = 1;
  *(_DWORD *)(v3 + 240) = 1;
  *(_DWORD *)(v3 + 236) = 0;
  *(_DWORD *)(v3 + 232) = 0;
  *((_DWORD *)this + 20) = 1061734602;
  *((_DWORD *)this + 21) = 1060089776;
  *((_DWORD *)this + 22) = 1050056343;
  *((_DWORD *)this + 23) = 1061997773;
  *((_DWORD *)this + 26) = 1040483461;
  *((_DWORD *)this + 27) = 1061158912;
  *((_DWORD *)this + 24) = 1038674154;
  *((_DWORD *)this + 25) = 1038674154;
}


// ===== DATA _ZTV10SwampBiome @ 0x4289b8 =====
// hex: 0000000000000000b1de2000bdde2000d1e71500f1e71500a55a1600e9de2000
// ===== DATA _ZTV10SwampBiome_ptr @ 0x481650 =====
// hex: b889420004ccf9000cccf90014ccf9001028fa0020ccf90034caf9009ccbf900
