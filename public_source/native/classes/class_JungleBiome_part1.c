// ===== _ZN11JungleBiomeD2Ev @ 0x289c7c =====
// Alternative name is '_ZN11JungleBiomeD1Ev'
void __fastcall JungleBiome::~JungleBiome(JungleBiome *this)
{
  *(_DWORD *)this = &off_43CA40;
  Biome::~Biome(this);
}


// ===== _ZN11JungleBiomeD0Ev @ 0x289c9c =====
void __fastcall JungleBiome::~JungleBiome(JungleBiome *this)
{
  *(_DWORD *)this = &off_43CA40;
  Biome::~Biome(this);
  operator delete(this);
}


// ===== _ZN11JungleBiome14getTreeFeatureEP6Random @ 0x28fe00 =====
int __fastcall JungleBiome::getTreeFeature(JungleBiome *this, Random *a2)
{
  unsigned int v4; // r0
  unsigned int v6; // r0

  v4 = Random::genrand_int32(a2);
  if ( v4 == 10 * (v4 / 0xA) )
    return *((_DWORD *)this + 1) + 148;
  if ( (Random::genrand_int32(a2) & 1) == 0 )
    return *((_DWORD *)this + 1) + 168;
  if ( *((_BYTE *)this + 132) )
    return *((_DWORD *)this + 1) + 172;
  v6 = Random::genrand_int32(a2);
  if ( v6 != 10 * (v6 / 0xA) )
    return *((_DWORD *)this + 1) + 172;
  return *((_DWORD *)this + 1) + 176;
}


// ===== _ZN11JungleBiome15getGrassFeatureEP6Random @ 0x28fe64 =====
int __fastcall JungleBiome::getGrassFeature(JungleBiome *this, Random *a2)
{
  bool v3; // zf
  int v4; // r0

  v3 = (Random::genrand_int32(a2) & 3) == 0;
  v4 = *((_DWORD *)this + 1);
  if ( v3 )
    return v4 + 144;
  else
    return v4 + 140;
}


// ===== _ZN11JungleBiomeC1Eib @ 0x2a7310 =====
// Alternative name is '_ZN11JungleBiomeC2Eib'
void __fastcall JungleBiome::JungleBiome(JungleBiome *this, int a2, int a3)
{
  _DWORD *v5; // r2
  int v6; // r5
  int v7; // r1
  int v8; // r1
  int v9; // r2
  int v10; // r3
  int v11; // [sp+0h] [bp-10h] BYREF
  int v12; // [sp+4h] [bp-Ch]
  int v13; // [sp+8h] [bp-8h]
  int v14; // [sp+Ch] [bp-4h]

  Biome::Biome((int)this, a2, 7, 0);
  *((_BYTE *)this + 132) = a3;
  *(_DWORD *)this = &off_43CA40;
  v5 = (_DWORD *)*((_DWORD *)this + 1);
  if ( a3 )
    v5[51] = 0x40000000;
  else
    v5[51] = 1103626240;
  v6 = *((_DWORD *)this + 6);
  v7 = *((_DWORD *)this + 7);
  v5[52] = 4;
  v5[53] = 25;
  v13 = 4;
  v14 = 4;
  v11 = 10;
  v12 = 5898;
  if ( v6 == v7 )
  {
    std::vector<MobSpawnerData>::_M_insert_aux<MobSpawnerData>((unsigned int *)this + 5, (char *)v6, &v11);
  }
  else
  {
    if ( v6 )
    {
      v8 = v12;
      v9 = v13;
      v10 = v14;
      *(_DWORD *)v6 = v11;
      *(_DWORD *)(v6 + 4) = v8;
      *(_DWORD *)(v6 + 8) = v9;
      *(_DWORD *)(v6 + 12) = v10;
    }
    *((_DWORD *)this + 6) = v6 + 16;
  }
}


// ===== _ZN11JungleBiome8decorateEP10TileSourceR6RandomRK7TilePosbf @ 0x2ae8c4 =====
int __fastcall JungleBiome::decorate(
        BiomeDecorator **this,
        TileSource *a2,
        Random *a3,
        const TilePos *a4,
        bool a5,
        float a6)
{
  const TilePos *v9; // r5
  char v10; // r6
  char v11; // r0
  int v12; // r6
  int v13; // r7
  unsigned int v14; // r8
  unsigned int v15; // r3
  int v16; // r3
  Random *v17; // r2
  int v18; // r3
  const TilePos *v19; // lr
  char *v20; // r1
  int v21; // r5
  int v22; // r0
  Random *v23; // r3
  int v24; // r0
  unsigned int v25; // r6
  int v26; // r1
  int v27; // r2
  int v28; // r1
  unsigned int v29; // r3
  unsigned int v30; // r11
  char v31; // r0
  int result; // r0
  Random *v33; // r1
  int v34; // r3
  unsigned int v35; // r2
  int v36; // [sp+8h] [bp-Ch]

  v9 = a4;
  Biome::decorate(this, a2, a3, a4, a5, a6);
  v10 = Random::genrand_int32(a3);
  v11 = Random::genrand_int32(a3);
  v12 = (v10 & 0xF) + *(_DWORD *)v9;
  v13 = (v11 & 0xF) + *((_DWORD *)v9 + 2);
  v14 = 2 * (__int16)TileSource::getHeightmap(a2, v12, v13);
  if ( v14 )
    v15 = Random::genrand_int32(a3) % v14;
  else
    v15 = 0;
  v36 = 50;
  (*(void (__fastcall **)(_DWORD, TileSource *, int, unsigned int, int, Random *))(**((_DWORD **)*(this + 1) + 45) + 8))(
    *((_DWORD *)*(this + 1) + 45),
    a2,
    v12,
    v15,
    v13,
    a3);
  do
  {
    v16 = *((_DWORD *)a3 + 625);
    if ( v16 < 624 )
    {
      v28 = v16 + 1;
      v29 = *((_DWORD *)a3 + v16 + 1);
    }
    else
    {
      if ( v16 == 625 )
      {
        v33 = a3;
        v34 = 1;
        v35 = 5489;
        *((_DWORD *)a3 + 1) = 5489;
        do
        {
          v33 = (Random *)((char *)v33 + 4);
          v35 = v34 + 1812433253 * (v35 ^ (v35 >> 30));
          ++v34;
          *((_DWORD *)v33 + 1) = v35;
        }
        while ( v34 != 624 );
        *((_DWORD *)a3 + 625) = 624;
      }
      v17 = a3;
      v18 = 0;
      v19 = v9;
      do
      {
        v20 = (char *)a3 + v18;
        v21 = *((_DWORD *)v17 + 398);
        v18 += 4;
        v22 = *((_DWORD *)v17 + 2) & 0x7FFFFFFF;
        v17 = (Random *)((char *)v17 + 4);
        *((_DWORD *)v20 + 1) = v21
                             ^ ((v22 | *((_DWORD *)v20 + 1) & 0x80000000) >> 1)
                             ^ Random::genrand_int32(void)::mag01[v22 & 1];
      }
      while ( v18 != 908 );
      v9 = v19;
      v23 = a3;
      v24 = 227;
      do
      {
        ++v24;
        v25 = *((_DWORD *)v23 + 228) & 0x80000000;
        v26 = *((_DWORD *)v23 + 1);
        v27 = *((_DWORD *)v23 + 229) & 0x7FFFFFFF;
        v23 = (Random *)((char *)v23 + 4);
        *((_DWORD *)v23 + 227) = v26 ^ ((v27 | v25) >> 1) ^ Random::genrand_int32(void)::mag01[(v27 | v25) & 1];
      }
      while ( v24 != 623 );
      v28 = 1;
      v29 = *((_DWORD *)a3 + 1);
      *((_DWORD *)a3 + 624) = *((_DWORD *)a3 + 397)
                            ^ ((v29 & 0x7FFFFFFF | *((_DWORD *)a3 + 624) & 0x80000000) >> 1)
                            ^ Random::genrand_int32(void)::mag01[v29 & 1];
    }
    *((_DWORD *)a3 + 625) = v28;
    v30 = ((((v29 ^ (v29 >> 11)) << 7) & 0x9D2C5680 ^ v29 ^ (v29 >> 11)) << 15)
        & 0xEFC60000
        ^ ((v29 ^ (v29 >> 11)) << 7)
        & 0x9D2C5680
        ^ v29
        ^ (v29 >> 11);
    v31 = Random::genrand_int32(a3);
    result = (*(int (__fastcall **)(_DWORD, TileSource *, int, int, int, Random *))(**((_DWORD **)*(this + 1) + 46) + 8))(
               *((_DWORD *)*(this + 1) + 46),
               a2,
               (((unsigned __int8)(v30 >> 18) ^ (unsigned __int8)v30) & 0xF) + 8 + *(_DWORD *)v9,
               *((_DWORD *)v9 + 1) + 64,
               (v31 & 0xF) + 8 + *((_DWORD *)v9 + 2),
               a3);
    --v36;
  }
  while ( v36 );
  return result;
}


// ===== DATA _ZTV11JungleBiome @ 0x43ca38 =====
// hex: 0000000000000000b1de2000bdde20007d9c28009d9c280001fe280065fe2800
// ===== DATA _ZTV11JungleBiome_ptr @ 0x48315c =====
// hex: 38ca4300a8d0430050cf430000cb430020ca4300c8b4430060c0430030b74300
