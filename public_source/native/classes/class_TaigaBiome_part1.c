// ===== _ZN10TaigaBiome14buildSurfaceAtER6RandomR10LevelChunkRK7TilePosf @ 0x2887a8 =====
float __fastcall TaigaBiome::buildSurfaceAt(TaigaBiome *this, Random *a2, LevelChunk *a3, const TilePos *a4, float a5)
{
  char v5; // r5
  int v6; // r5
  char v8; // r4

  if ( (unsigned int)(*((_DWORD *)this + 33) - 1) <= 1 )
  {
    v5 = *(_BYTE *)(Tile::grass + 68);
    *((_BYTE *)this + 57) = 0;
    *((_BYTE *)this + 56) = v5;
    v6 = Tile::dirt;
    *((_BYTE *)this + 58) = *(_BYTE *)(Tile::dirt + 68);
    if ( a5 > 1.75 )
    {
      v8 = *(_BYTE *)(v6 + 68);
      *((_BYTE *)this + 57) = 1;
      *((_BYTE *)this + 56) = v8;
    }
    else if ( a5 > -0.95 )
    {
      *((_BYTE *)this + 56) = *(_BYTE *)(Tile::podzol + 68);
    }
  }
  return Biome::buildSurfaceAtDefault(this, a2, a3, a4, a5);
}


// ===== _ZN10TaigaBiomeD2Ev @ 0x289c34 =====
// Alternative name is '_ZN10TaigaBiomeD1Ev'
void __fastcall TaigaBiome::~TaigaBiome(TaigaBiome *this)
{
  *(_DWORD *)this = &off_43B510;
  Biome::~Biome(this);
}


// ===== _ZN10TaigaBiomeD0Ev @ 0x289c54 =====
void __fastcall TaigaBiome::~TaigaBiome(TaigaBiome *this)
{
  *(_DWORD *)this = &off_43B510;
  Biome::~Biome(this);
  operator delete(this);
}


// ===== _ZN10TaigaBiome14getTreeFeatureEP6Random @ 0x28fd44 =====
int __fastcall TaigaBiome::getTreeFeature(TaigaBiome *this, Random *a2)
{
  unsigned int v3; // r0
  unsigned int v5; // r0
  unsigned int v6; // r0
  Random *v7; // [sp+4h] [bp-4h]

  if ( (unsigned int)(*((_DWORD *)this + 33) - 1) <= 1
    && (v7 = a2, v5 = Random::genrand_int32(a2), a2 = v7, v5 == 3 * (v5 / 3)) )
  {
    if ( *((_DWORD *)this + 33) == 2 )
      return *((_DWORD *)this + 1) + 136;
    v6 = Random::genrand_int32(v7);
    if ( v6 == 13 * (v6 / 0xD) )
      return *((_DWORD *)this + 1) + 136;
    else
      return *((_DWORD *)this + 1) + 132;
  }
  else
  {
    v3 = Random::genrand_int32(a2);
    if ( v3 == 3 * (v3 / 3) )
      return *((_DWORD *)this + 1) + 128;
    else
      return *((_DWORD *)this + 1) + 112;
  }
}


// ===== _ZN10TaigaBiome15getGrassFeatureEP6Random @ 0x28fdd8 =====
int __fastcall TaigaBiome::getGrassFeature(TaigaBiome *this, Random *a2)
{
  unsigned int v3; // r0
  bool v4; // zf
  int v5; // r0

  v3 = Random::genrand_int32(a2);
  v4 = v3 == 5 * (v3 / 5);
  v5 = *((_DWORD *)this + 1);
  if ( v4 )
    return v5 + 140;
  else
    return v5 + 144;
}


// ===== _ZN10TaigaBiomeC1Eii @ 0x2a7198 =====
// Alternative name is '_ZN10TaigaBiomeC2Eii'
void __fastcall TaigaBiome::TaigaBiome(TaigaBiome *this, int a2, int a3)
{
  int v5; // r1
  int v6; // r5
  int v7; // r1
  int v8; // r2
  int v9; // r3
  _DWORD *v10; // r3
  unsigned int v11; // r6
  int v12; // r2
  int v13; // r1
  char *v14; // [sp+0h] [bp-14h] BYREF
  int v15; // [sp+4h] [bp-10h]
  int v16; // [sp+8h] [bp-Ch]
  int v17; // [sp+Ch] [bp-8h]

  Biome::Biome((int)this, a2, 16, 0);
  v5 = *((_DWORD *)this + 7);
  v6 = *((_DWORD *)this + 6);
  *((_DWORD *)this + 33) = a3;
  v14 = byte_8;
  *(_DWORD *)this = &off_43B510;
  v15 = 22286;
  v16 = 4;
  v17 = 4;
  if ( v6 == v5 )
  {
    std::vector<MobSpawnerData>::_M_insert_aux<MobSpawnerData>((unsigned int *)this + 5, (char *)v6, &v14);
  }
  else
  {
    if ( v6 )
    {
      v7 = v15;
      v8 = v16;
      v9 = v17;
      *(_DWORD *)v6 = v14;
      *(_DWORD *)(v6 + 4) = v7;
      *(_DWORD *)(v6 + 8) = v8;
      *(_DWORD *)(v6 + 12) = v9;
    }
    *((_DWORD *)this + 6) = v6 + 16;
  }
  v10 = (_DWORD *)*((_DWORD *)this + 1);
  v11 = a3 - 1;
  v10[51] = 1092616192;
  if ( v11 <= 1 )
  {
    v12 = 3;
    v10[54] = 1;
  }
  else
  {
    v12 = 1;
  }
  if ( v11 <= 1 )
    v13 = 7;
  else
    v13 = v12;
  v10[55] = v12;
  v10[53] = v13;
}


// ===== _ZN10TaigaBiome17createMutatedCopyEi @ 0x2a7230 =====
TaigaBiome *__fastcall TaigaBiome::createMutatedCopy(TaigaBiome *this, Biome *a2, int a3)
{
  TaigaBiome *v7; // r7
  void *v8; // r0
  int v9; // r3
  unsigned int *v10; // r3
  int v11; // r2
  int v12; // [sp+0h] [bp-14h] BYREF
  _DWORD v13[3]; // [sp+8h] [bp-Ch] BYREF

  if ( *((_DWORD *)a2 + 30) == *(_DWORD *)(Biome::redwoodTaiga + 120) )
  {
    v7 = (TaigaBiome *)operator new(0x88u);
    TaigaBiome::TaigaBiome(v7, a3, 2);
    (*(void (__fastcall **)(TaigaBiome *, void *, int))(*(_DWORD *)v7 + 4))(v7, &unk_596651, 1);
    sub_3AC20C(v13, "Mega Spruce Taiga", &v12);
    Biome::setName((int)v7, (int)v13);
    v8 = (void *)(v13[0] - 12);
    if ( (int *)(v13[0] - 12) != &dword_FAFC38 )
    {
      v10 = (unsigned int *)(v13[0] - 4);
      __dmb(0xFu);
      do
        v11 = __ldrex(v10);
      while ( __strex(v11 - 1, v10) );
      __dmb(0xFu);
      if ( v11 <= 0 )
        operator delete(v8);
    }
    Biome::setLeafColor((int)v7, (int)&unk_4EBA31);
    Biome::setTemperatureAndDownfall((int)v7, 0.25, 0.8);
    v9 = *((_DWORD *)a2 + 18);
    v13[1] = *((_DWORD *)a2 + 19);
    v13[0] = v9;
    Biome::setDepthAndScale((int)v7, v13);
    *(_DWORD *)this = v7;
    return this;
  }
  else
  {
    Biome::createMutatedCopy(this, a2, a3);
    return this;
  }
}


// ===== _ZN10TaigaBiome8decorateEP10TileSourceR6RandomRK7TilePosbf @ 0x2ae670 =====
int __fastcall TaigaBiome::decorate(TaigaBiome *this, TileSource *a2, Random *a3, const TilePos *a4, bool a5, float a6)
{
  TaigaBiome *v6; // r7
  bool v8; // r4
  int v9; // r9
  int v10; // r3
  Random *v11; // r2
  int v12; // r3
  TaigaBiome *v13; // lr
  char *v14; // r1
  int v15; // r7
  int v16; // r0
  Random *v17; // r3
  int v18; // r0
  unsigned int v19; // r4
  int v20; // r1
  int v21; // r2
  int v22; // r0
  unsigned int v23; // r3
  unsigned int v24; // r3
  int v25; // r10
  unsigned int v26; // r6
  int v27; // r8
  unsigned int v28; // r0
  Random *v30; // r1
  int v31; // r3
  unsigned int v32; // r2
  unsigned int v33; // r0
  unsigned int v34; // r11
  int v35; // r9
  char v36; // r6
  char v37; // r0
  int v38; // r2
  int v39; // lr
  int v40; // r6
  int Heightmap; // r0
  int v42; // lr
  void (__fastcall *v43)(int, TileSource *, int *, Random *); // r6
  int v46; // [sp+2Ch] [bp-10h] BYREF
  int v47; // [sp+30h] [bp-Ch]
  int v48; // [sp+34h] [bp-8h]

  v6 = this;
  if ( (unsigned int)(*((_DWORD *)this + 33) - 1) <= 1 )
  {
    v33 = Random::genrand_int32(a3);
    v34 = v33 % 3;
    if ( v33 % 3 )
    {
      v35 = 0;
      do
      {
        ++v35;
        v36 = Random::genrand_int32(a3);
        v37 = Random::genrand_int32(a3);
        v38 = *((_DWORD *)a4 + 1);
        v39 = v36 & 0xF;
        v40 = *((_DWORD *)a4 + 2);
        v46 = *(_DWORD *)a4 + v39;
        v47 = v38;
        v48 = v40 + (v37 & 0xF);
        Heightmap = TileSource::getHeightmap(a2, (const TilePos *)&v46);
        v42 = *(_DWORD *)(*((_DWORD *)v6 + 1) + 152);
        v43 = *(void (__fastcall **)(int, TileSource *, int *, Random *))(*(_DWORD *)v42 + 12);
        v47 = Heightmap;
        v43(v42, a2, &v46, a3);
      }
      while ( v35 != v34 );
    }
  }
  v8 = a5;
  if ( !a5 )
  {
    v9 = 7;
    do
    {
      v10 = *((_DWORD *)a3 + 625);
      if ( v10 < 624 )
      {
        v22 = v10 + 1;
        v23 = *((_DWORD *)a3 + v10 + 1);
      }
      else
      {
        if ( v10 == 625 )
        {
          v30 = a3;
          v31 = 1;
          v32 = 5489;
          *((_DWORD *)a3 + 1) = 5489;
          do
          {
            v30 = (Random *)((char *)v30 + 4);
            v32 = v31 + 1812433253 * (v32 ^ (v32 >> 30));
            ++v31;
            *((_DWORD *)v30 + 1) = v32;
          }
          while ( v31 != 624 );
          *((_DWORD *)a3 + 625) = 624;
        }
        v11 = a3;
        v12 = 0;
        v13 = v6;
        do
        {
          v14 = (char *)a3 + v12;
          v15 = *((_DWORD *)v11 + 398);
          v12 += 4;
          v16 = *((_DWORD *)v11 + 2) & 0x7FFFFFFF;
          v11 = (Random *)((char *)v11 + 4);
          *((_DWORD *)v14 + 1) = v15
                               ^ ((v16 | *((_DWORD *)v14 + 1) & 0x80000000) >> 1)
                               ^ Random::genrand_int32(void)::mag01[v16 & 1];
        }
        while ( v12 != 908 );
        v6 = v13;
        v17 = a3;
        v18 = 227;
        do
        {
          ++v18;
          v19 = *((_DWORD *)v17 + 228) & 0x80000000;
          v20 = *((_DWORD *)v17 + 1);
          v21 = *((_DWORD *)v17 + 229) & 0x7FFFFFFF;
          v17 = (Random *)((char *)v17 + 4);
          *((_DWORD *)v17 + 227) = v20 ^ ((v21 | v19) >> 1) ^ Random::genrand_int32(void)::mag01[(v21 | v19) & 1];
        }
        while ( v18 != 623 );
        v22 = 1;
        v23 = *((_DWORD *)a3 + 1);
        *((_DWORD *)a3 + 624) = *((_DWORD *)a3 + 397)
                              ^ ((v23 & 0x7FFFFFFF | *((_DWORD *)a3 + 624) & 0x80000000) >> 1)
                              ^ Random::genrand_int32(void)::mag01[v23 & 1];
      }
      *((_DWORD *)a3 + 625) = v22;
      v24 = ((((v23 ^ (v23 >> 11)) << 7) & 0x9D2C5680 ^ v23 ^ (v23 >> 11)) << 15)
          & 0xEFC60000
          ^ ((v23 ^ (v23 >> 11)) << 7)
          & 0x9D2C5680
          ^ v23
          ^ (v23 >> 11);
      v25 = (v24 ^ (v24 >> 18)) & 0xF;
      v26 = Random::genrand_int32(a3) & 0xF;
      v27 = TileSource::getHeightmap(a2, v25, v26);
      v28 = Random::genrand_int32(a3);
      DoublePlantFeature::place(
        *(DoublePlantFeature **)(*((_DWORD *)v6 + 1) + 124),
        a2,
        v25,
        v28 % (v27 + 32),
        v26,
        a3,
        DoublePlantTile::TYPE_FERN);
      --v9;
    }
    while ( v9 );
    v8 = 0;
  }
  return Biome::decorate((BiomeDecorator **)v6, a2, a3, a4, v8, a6);
}


// ===== DATA _ZTV10TaigaBiome @ 0x43b508 =====
// hex: 0000000000000000b1de2000bdde2000359c2800559c280045fd2800d9fd2800
// ===== DATA _ZTV10TaigaBiome_ptr @ 0x483158 =====
// hex: 08b5430038ca4300a8d0430050cf430000cb430020ca4300c8b4430060c04300
