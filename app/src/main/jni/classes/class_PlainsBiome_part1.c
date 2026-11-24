// ===== _ZN11PlainsBiomeD2Ev @ 0x198dc8 =====
// Alternative name is '_ZN11PlainsBiomeD1Ev'
void __fastcall PlainsBiome::~PlainsBiome(PlainsBiome *this)
{
  *(_DWORD *)this = &off_42B908;
  Biome::~Biome(this);
}


// ===== _ZN11PlainsBiomeD0Ev @ 0x198de8 =====
void __fastcall PlainsBiome::~PlainsBiome(PlainsBiome *this)
{
  *(_DWORD *)this = &off_42B908;
  Biome::~Biome(this);
  operator delete(this);
}


// ===== _ZN11PlainsBiome26getRandomFlowerTypeAndDataER6RandomRK7TilePos @ 0x19e878 =====
PlainsBiome *__fastcall PlainsBiome::getRandomFlowerTypeAndData(
        PlainsBiome *this,
        PerlinSimplexNoise **a2,
        const TilePos *a3,
        int *a4)
{
  unsigned int v6; // r0
  unsigned int v7; // r7
  PlainsBiome *result; // r0
  char v9; // r3
  char v10; // r2
  char v11; // r0

  *(_BYTE *)this = 0;
  *((_BYTE *)this + 1) = 0;
  if ( COERCE_FLOAT(PerlinSimplexNoise::getValue(a2[31], (float)*a4 * 0.005, (float)a4[2] * 0.005)) < -0.8 )
  {
    v11 = Random::genrand_int32(a3);
    *(_BYTE *)this = *(_BYTE *)(Tile::redFlower + 68);
    *((_BYTE *)this + 1) = (v11 & 3) + 4;
    return this;
  }
  else
  {
    if ( !(Random::genrand_int32(a3) % 3) )
    {
      v10 = *(_BYTE *)(Tile::yellowFlower + 68);
      *((_BYTE *)this + 1) = 0;
      *(_BYTE *)this = v10;
      return this;
    }
    v6 = Random::genrand_int32(a3);
    *(_BYTE *)this = *(_BYTE *)(Tile::redFlower + 68);
    v7 = v6 % 3;
    if ( !(v6 % 3) )
    {
      *((_BYTE *)this + 1) = 0;
      return this;
    }
    result = this;
    if ( v7 == 1 )
      v9 = 3;
    else
      v9 = 8;
    *((_BYTE *)this + 1) = v9;
  }
  return result;
}


// ===== _ZN11PlainsBiome14getTreeFeatureEP6Random @ 0x19edd0 =====
int __fastcall PlainsBiome::getTreeFeature(PlainsBiome *this, Random *a2)
{
  unsigned int v3; // r0
  bool v4; // zf
  int v5; // r0

  v3 = Random::genrand_int32(a2);
  v4 = v3 == 3 * (v3 / 3);
  v5 = *((_DWORD *)this + 1);
  if ( v4 )
    return v5 + 148;
  else
    return v5 + 108;
}


// ===== _ZN11PlainsBiomeC2Ei @ 0x1a2a40 =====
// Alternative name is '_ZN11PlainsBiomeC1Ei'
void __fastcall PlainsBiome::PlainsBiome(PlainsBiome *this, int a2)
{
  _DWORD *v3; // r3

  Biome::Biome(this, a2, 11, 0);
  *((_BYTE *)this + 132) = 0;
  *(_DWORD *)this = &off_42B908;
  Biome::setTemperatureAndDownfall(this, 0.8, 0.4);
  Biome::setDepthAndScale(this, &Biome::HEIGHTS_LOWLANDS);
  v3 = (_DWORD *)*((_DWORD *)this + 1);
  v3[52] = 4;
  v3[51] = 1028443341;
  v3[53] = 10;
}


// ===== _ZN11PlainsBiome17createMutatedCopyEi @ 0x1a2aa8 =====
PlainsBiome *__fastcall PlainsBiome::createMutatedCopy(PlainsBiome *this, int a2, int a3)
{
  int v5; // r4
  void *v6; // r0
  void (__fastcall **v7)(int, void *); // r3
  unsigned int *v9; // r2
  int v10; // r3
  _BYTE v11[4]; // [sp+4h] [bp-Ch] BYREF
  int v12; // [sp+Ch] [bp-4h] BYREF

  v5 = operator new(0x88u);
  PlainsBiome::PlainsBiome((PlainsBiome *)v5, a3);
  sub_3AC20C(&v12, "Sunflower Plains", v11);
  Biome::setName(v5, &v12);
  v6 = (void *)(v12 - 12);
  if ( (int *)(v12 - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v12 - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v6);
  }
  v7 = *(void (__fastcall ***)(int, void *))v5;
  *(_BYTE *)(v5 + 132) = 1;
  (*v7)(v5, &unk_8DB360);
  *(_DWORD *)(v5 + 52) = &unk_D9CB4A;
  *(_DWORD *)this = v5;
  return this;
}


// ===== _ZN11PlainsBiome8decorateEP10TileSourceR6RandomRK7TilePosbf @ 0x1c04a8 =====
int __fastcall PlainsBiome::decorate(
        PerlinSimplexNoise **this,
        TileSource *a2,
        Random *a3,
        const TilePos *a4,
        bool a5,
        float a6)
{
  const TilePos *v6; // r5
  PerlinSimplexNoise **v9; // r7
  PerlinSimplexNoise *v10; // r3
  int v11; // r8
  PerlinSimplexNoise **v12; // r10
  const TilePos *v13; // r11
  char v14; // r9
  char v15; // r0
  int v16; // r9
  int v17; // r5
  int v18; // r7
  unsigned int v19; // r0
  PerlinSimplexNoise *v21; // r3
  int v22; // r8
  PerlinSimplexNoise **v23; // r10
  const TilePos *v24; // r11
  char v25; // r9
  char v26; // r0
  int v27; // r9
  int v28; // r5
  int Heightmap; // r7
  unsigned int v30; // r0

  v6 = a4;
  v9 = this;
  if ( COERCE_FLOAT(
         PerlinSimplexNoise::getValue(
           *(this + 31),
           (float)(*(_DWORD *)a4 + 8) * 0.005,
           (float)(*((_DWORD *)a4 + 2) + 8) * 0.005)) >= -0.8 )
  {
    if ( !a5 )
    {
      v21 = v9[1];
      v22 = 7;
      v23 = v9;
      *((_DWORD *)v21 + 52) = 4;
      v24 = v6;
      *((_DWORD *)v21 + 53) = 10;
      do
      {
        v25 = Random::genrand_int32(a3);
        v26 = Random::genrand_int32(a3);
        v27 = (v25 & 0xF) + *(_DWORD *)v24;
        v28 = (v26 & 0xF) + *((_DWORD *)v24 + 2);
        Heightmap = TileSource::getHeightmap(a2, v27, v28);
        v30 = Random::genrand_int32(a3);
        DoublePlantFeature::place(
          *((DoublePlantFeature **)v23[1] + 31),
          a2,
          v27,
          v30 % (Heightmap + 32),
          v28,
          a3,
          DoublePlantTile::TYPE_GRASS);
        --v22;
      }
      while ( v22 );
      v9 = v23;
      v6 = v24;
    }
  }
  else
  {
    v10 = v9[1];
    *((_DWORD *)v10 + 52) = 15;
    *((_DWORD *)v10 + 53) = 5;
  }
  if ( *((_BYTE *)v9 + 132) )
  {
    v11 = 10;
    v12 = v9;
    v13 = v6;
    do
    {
      v14 = Random::genrand_int32(a3);
      v15 = Random::genrand_int32(a3);
      v16 = (v14 & 0xF) + *(_DWORD *)v13;
      v17 = (v15 & 0xF) + *((_DWORD *)v13 + 2);
      v18 = TileSource::getHeightmap(a2, v16, v17);
      v19 = Random::genrand_int32(a3);
      DoublePlantFeature::place(
        *((DoublePlantFeature **)v12[1] + 31),
        a2,
        v16,
        v19 % (v18 + 32),
        v17,
        a3,
        DoublePlantTile::TYPE_SUNFLOWER);
      --v11;
    }
    while ( v11 );
    v9 = v12;
    v6 = v13;
  }
  return Biome::decorate((Biome *)v9, a2, a3, v6, a5, a6);
}


// ===== DATA _ZTV11PlainsBiome @ 0x42b900 =====
// hex: 0000000000000000b1de2000bdde2000c98d1900e98d1900d1ed1900e9de2000
// ===== DATA _ZTV11PlainsBiome_ptr @ 0x481c8c =====
// hex: 00b94200b0bb420008c7420058ca420068c7420070cf4200c8bd4200780dfa00
