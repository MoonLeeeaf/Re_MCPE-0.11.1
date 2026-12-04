// ===== _ZN15FarlandsFeature10addFeatureER10LevelChunkP11BiomeSourceR6Randomii @ 0x15c92c =====
void FarlandsFeature::addFeature()
{
  ;
}


// ===== _ZN15FarlandsFeatureD2Ev @ 0x15fe98 =====
// Alternative name is '_ZN15FarlandsFeatureD1Ev'
void __fastcall FarlandsFeature::~FarlandsFeature(FarlandsFeature *this)
{
  *(_DWORD *)this = &off_428988;
  PerlinNoise::~PerlinNoise((FarlandsFeature *)((char *)this + 2552));
  PerlinNoise::~PerlinNoise((FarlandsFeature *)((char *)this + 24));
  LargeFeature::~LargeFeature(this);
}


// ===== _ZN15FarlandsFeatureD0Ev @ 0x160ee4 =====
void __fastcall FarlandsFeature::~FarlandsFeature(FarlandsFeature *this)
{
  *(_DWORD *)this = &off_428988;
  PerlinNoise::~PerlinNoise((FarlandsFeature *)((char *)this + 2552));
  PerlinNoise::~PerlinNoise((FarlandsFeature *)((char *)this + 24));
  LargeFeature::~LargeFeature(this);
  operator delete(this);
}


// ===== _ZN15FarlandsFeatureC2Ejii @ 0x16bb98 =====
// Alternative name is '_ZN15FarlandsFeatureC1Ejii'
void __fastcall FarlandsFeature::FarlandsFeature(FarlandsFeature *this, unsigned int a2, int a3, int a4)
{
  unsigned int *v8; // r2
  int v9; // r3
  unsigned int v10; // r1
  int v11; // r1
  unsigned int *v12; // r2
  int v13; // r4
  unsigned int v14; // r1
  unsigned int v15; // r3
  unsigned int v16; // r1
  unsigned int *v17; // r2
  int v18; // r3
  unsigned int v19; // r4
  char *v20; // r5
  unsigned int v21; // r0
  int v22; // r1
  unsigned int v23; // r2
  unsigned int v24; // r4
  unsigned int v25; // r0
  float v26; // r0
  float v27; // s13
  float v28; // s14
  int v29; // r2
  float v30; // s15
  unsigned int *v31; // r1
  int v32; // r3
  unsigned int v33; // r2
  int v34; // [sp+0h] [bp-9FCh]
  int v35[3]; // [sp+10h] [bp-9ECh] BYREF
  float v36[3]; // [sp+1Ch] [bp-9E0h] BYREF
  unsigned int v37; // [sp+28h] [bp-9D4h] BYREF
  int v38; // [sp+2Ch] [bp-9D0h]
  _DWORD v39[397]; // [sp+3B4h] [bp-648h] BYREF
  unsigned int v40; // [sp+9E8h] [bp-14h]
  int v41; // [sp+9ECh] [bp-10h]
  char v42; // [sp+9F0h] [bp-Ch]
  int v43; // [sp+9F4h] [bp-8h]

  LargeFeature::LargeFeature(this);
  *((_DWORD *)this + 4) = 1099431936;
  *((_DWORD *)this + 2) = a3;
  *(_DWORD *)this = &off_428988;
  *((_DWORD *)this + 3) = a4;
  *((_DWORD *)this + 5) = -1048051712;
  PerlinNoise::PerlinNoise((FarlandsFeature *)((char *)this + 24), a2, 6, 2);
  PerlinNoise::PerlinNoise((FarlandsFeature *)((char *)this + 2552), a2 + 1, 8, 0);
  v42 = 0;
  v8 = &v37;
  v9 = 1;
  v10 = a2;
  v37 = a2;
  v38 = a2;
  v43 = 0;
  do
  {
    ++v8;
    v10 = v9 + 1812433253 * (v10 ^ (v10 >> 30));
    ++v9;
    v8[1] = v10;
  }
  while ( v9 != 624 );
  v11 = 624;
  v41 = 624;
  v34 = 10000;
LABEL_4:
  if ( v11 == 625 )
  {
    v31 = &v37;
    v32 = 1;
    v33 = 5489;
    v38 = 5489;
    do
    {
      ++v31;
      v33 = v32 + 1812433253 * (v33 ^ (v33 >> 30));
      ++v32;
      v31[1] = v33;
    }
    while ( v32 != 624 );
    v41 = 624;
  }
  v12 = &v37;
  v13 = v38;
  do
  {
    v14 = v12[2];
    ++v12;
    v15 = v14 & 0x7FFFFFFF | v13 & 0x80000000;
    v13 = v14;
    *v12 = v12[397] ^ (v15 >> 1) ^ Random::genrand_int32(void)::mag01[v14 & 1];
  }
  while ( v12 != v39 );
  v16 = v39[1];
  v17 = &v37;
  v18 = 0;
  do
  {
    v19 = v17[229];
    v20 = (char *)&v37 + v18;
    v18 += 4;
    v21 = v19 & 0x7FFFFFFF | v16 & 0x80000000;
    v16 = v19;
    ++v17;
    v17[227] = *((_DWORD *)v20 + 1) ^ (v21 >> 1) ^ Random::genrand_int32(void)::mag01[v19 & 1];
  }
  while ( v18 != 1584 );
  v22 = 1;
  v23 = v38;
  v40 = v39[170] ^ ((v38 & 0x7FFFFFFF | v40 & 0x80000000) >> 1) ^ Random::genrand_int32(void)::mag01[v38 & 1];
  while ( 1 )
  {
    v41 = v22;
    v24 = ((v23 ^ (v23 >> 11)) << 7) & 0x9D2C5680 ^ v23 ^ (v23 >> 11);
    v25 = Random::genrand_int32((Random *)&v37);
    v35[1] = 128;
    v35[0] = (v24 ^ (v24 << 15) & 0xEFC60000 ^ ((v24 ^ (v24 << 15) & 0xEFC60000) >> 18)) >> 1;
    v35[2] = v25 >> 1;
    Vec3::Vec3(v36, v35);
    v26 = COERCE_FLOAT(PerlinNoise::getValue((char *)this + 24, v36));
    v27 = *((float *)this + 4);
    v28 = *((float *)this + 5);
    v29 = v34;
    v30 = v26;
    if ( v26 >= v27 )
      v27 = v26;
    *((float *)this + 4) = v27;
    if ( v26 > v28 )
      v30 = v28;
    *((float *)this + 5) = v30;
    --v34;
    if ( v29 == 1 )
      break;
    v11 = v41;
    if ( v41 >= 624 )
      goto LABEL_4;
    v22 = v41 + 1;
    v23 = *(&v37 + v41 + 1);
  }
}


// ===== _ZN15FarlandsFeature5applyEP11ChunkSourceR10LevelChunkP11BiomeSourceR6Random @ 0x16be58 =====
float *__fastcall FarlandsFeature::apply(
        FarlandsFeature *this,
        ChunkSource *a2,
        LevelChunk *a3,
        BiomeSource *a4,
        Random *a5)
{
  float v5; // r6
  float v7; // r7
  float v9; // s22
  int v10; // s12
  float v11; // s16
  float v12; // r3
  float v13; // r3
  float v14; // r5
  float *result; // r0
  int v16; // r3
  int v17; // r2
  float v18; // s23
  int v19; // r3
  int v20; // r4
  char *v21; // r4
  float v22; // s17
  float v23; // s17
  float v24; // s15
  float v25; // s27
  Biome *Biome; // r0
  int BiomeType; // r0
  float v28; // s16
  _BOOL4 v29; // r5
  signed int v30; // r2
  char *v31; // r3
  char *v32; // r6
  int v33; // r0
  float v34; // r0
  int v35; // r2
  float v36; // s13
  float v37; // s14
  float v38; // s15
  float v39; // s12
  float v40; // s14
  float v41; // s15
  int v42; // [sp+0h] [bp-2Ch]
  char *v43; // [sp+4h] [bp-28h]
  float v44; // [sp+8h] [bp-24h] BYREF
  float v45; // [sp+Ch] [bp-20h] BYREF
  int v46; // [sp+10h] [bp-1Ch] BYREF
  int v47; // [sp+14h] [bp-18h]
  int v48; // [sp+18h] [bp-14h]
  float v49; // [sp+1Ch] [bp-10h] BYREF
  float v50; // [sp+20h] [bp-Ch]
  float v51; // [sp+24h] [bp-8h]

  v5 = *((float *)a3 + 2);
  v7 = *((float *)a3 + 3);
  v9 = (float)*((int *)this + 2);
  v49 = *((float *)a3 + 1);
  v10 = *((_DWORD *)this + 3);
  v50 = v5;
  v51 = v7;
  v43 = (char *)a3 + 2616;
  v44 = 3.4028e38;
  v45 = 1.1755e-38;
  _checkDistances((int *)&v49, &v44, &v45);
  v49 = *((float *)a3 + 4);
  v11 = (float)v10 + v9;
  v50 = *((float *)a3 + 5);
  v51 = *((float *)a3 + 6);
  _checkDistances((int *)&v49, &v44, &v45);
  v12 = *((float *)a3 + 6);
  v50 = 0.0;
  v51 = v12;
  v49 = *((float *)a3 + 1);
  _checkDistances((int *)&v49, &v44, &v45);
  v13 = *((float *)a3 + 3);
  v14 = *((float *)a3 + 4);
  v50 = 0.0;
  v51 = v13;
  v49 = v14;
  result = _checkDistances((int *)&v49, &v44, &v45);
  if ( v11 <= v44 )
    return (float *)j_memset(v43, 0, 0x8000u);
  if ( v9 < v45 )
  {
    v16 = *((_DWORD *)a3 + 1);
    result = (float *)*((_DWORD *)a3 + 4);
    v47 = 0;
    v46 = v16;
    if ( v16 <= (int)result )
    {
      v17 = *((_DWORD *)a3 + 6);
      v18 = 1.0 / (float)(v11 - v9);
      while ( 1 )
      {
        v48 = *((_DWORD *)a3 + 3);
        if ( v48 <= v17 )
          break;
LABEL_25:
        v46 = ++v16;
        if ( v16 > (int)result )
          return result;
      }
      while ( 1 )
      {
        Vec3::Vec3(&v49, &v46);
        v19 = v48 - *((_DWORD *)a3 + 3);
        v20 = *((_DWORD *)a3 + 1);
        v47 = 127;
        v42 = (v19 << 7) + 127 + ((v46 - v20) << 11);
        v21 = &v43[v42];
        v22 = sqrt((float)((float)((float)(v49 * v49) + (float)(v50 * v50)) + (float)(v51 * v51)));
        v23 = (float)(v22 - v9) * v18;
        v24 = v23 - 0.8;
        if ( (float)(v23 - 0.8) < 0.0 )
          v24 = 0.0;
        v25 = v24 * 5.0;
        ChunkTilePos::ChunkTilePos((ChunkTilePos *)&v49, (const TilePos *)&v46);
        Biome = (Biome *)LevelChunk::getBiome(a3, &v49);
        BiomeType = Biome::getBiomeType(Biome);
        v47 = 127;
        v28 = 1.0;
        v29 = BiomeType == 10;
        if ( BiomeType == 10 )
          v28 = 0.4;
        v30 = 127;
        if ( v43[v42] )
          break;
        v31 = v21 - 1;
        v32 = v21 - 127;
        v33 = 127 - (_DWORD)v21;
        v30 = 126;
        v47 = 126;
        do
        {
          v21 = v31--;
          if ( *v21 )
          {
            v47 = v30;
            goto LABEL_15;
          }
          v30 = (signed int)&v31[v33];
          v21 = v31;
        }
        while ( v31 != v32 );
        v47 = (int)&v31[v33];
        if ( v30 >= 0 )
          goto LABEL_15;
LABEL_23:
        v17 = *((_DWORD *)a3 + 6);
        if ( v17 < ++v48 )
        {
          result = (float *)*((_DWORD *)a3 + 4);
          v16 = v46;
          goto LABEL_25;
        }
      }
      while ( 1 )
      {
LABEL_15:
        v34 = COERCE_FLOAT(
                PerlinNoise::getValue(
                  (FarlandsFeature *)((char *)this + 24),
                  v28 * (float)v46,
                  vcvts_n_f32_s32(v30, 2u),
                  v28 * (float)v48));
        v35 = v47;
        v36 = (float)(v34 - *((float *)this + 5)) / (float)(*((float *)this + 4) - *((float *)this + 5));
        if ( v47 > 85 )
        {
          v38 = 0.0;
        }
        else
        {
          v37 = (float)((float)((float)((float)v47 * 0.011765) * (float)((float)v47 * 0.011765))
                      * (float)((float)((float)v47 * 0.011765) * (float)((float)v47 * 0.011765)))
              * (float)((float)v47 * 0.011765);
          v38 = 1.0 - (float)(v37 * v37);
          if ( v47 <= 40 )
            goto LABEL_17;
        }
        if ( v25 > 0.01 )
          v38 = v38 + (float)((float)((float)(v47 - 40) * 0.025) * v25);
LABEL_17:
        v39 = (float)(v38 * (float)(v23 + v23)) - v23;
        if ( v29 )
        {
          v40 = (float)v47 * 0.025;
          if ( v40 > 1.0 )
            v40 = 1.0;
          v41 = v39 - (float)((float)((float)(v40 * 0.6) + 0.4) * 0.4);
          if ( (float)(v41 + 0.1) <= v36 )
          {
            if ( v47 <= 61 && v36 < (float)(v41 + 0.2) )
              *v21 = *(_BYTE *)(Tile::rock + 68);
            goto LABEL_33;
          }
        }
        else if ( v36 >= (float)(v39 + 0.1) )
        {
          goto LABEL_33;
        }
        if ( *v21 == *(_BYTE *)(Tile::calmWater + 68) )
        {
          if ( v47 >= 0 )
          {
            memset(&v21[-v47], 0, v47 + 1);
            v47 = -2;
            goto LABEL_23;
          }
        }
        else
        {
          *v21 = 0;
        }
LABEL_33:
        v30 = v35 - 1;
        --v21;
        v47 = v30;
        if ( v30 < 0 )
          goto LABEL_23;
      }
    }
  }
  return result;
}


// ===== DATA _ZTV15FarlandsFeature @ 0x428980 =====
// hex: 000000000000000099fe1500e50e160059be16002dc915000000000000000000
// ===== DATA _ZTV15FarlandsFeature_ptr @ 0x4816c8 =====
// hex: 80894200700cfa0098faf90038aef5002caef500b51f1600787e4200907e4200
