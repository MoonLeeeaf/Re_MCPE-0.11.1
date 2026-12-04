// ===== _ZN5Biome12refreshBiomeEj @ 0x15c86c =====
void __fastcall Biome::refreshBiome(Biome *this, unsigned int a2)
{
  ;
}


// ===== _ZN5Biome8setColorEi @ 0x20deb0 =====
int __fastcall Biome::setColor(Biome *this, int a2)
{
  return (*(int (__fastcall **)(Biome *, int, _DWORD))(*(_DWORD *)this + 4))(this, a2, 0);
}


// ===== _ZN5Biome8setColorEib @ 0x20debc =====
int __fastcall Biome::setColor(int this, int a2, int a3)
{
  unsigned int v3; // r3

  v3 = a2 & 0xFF00 | 0xFF000000 | BYTE2(a2) | ((unsigned __int8)a2 << 16);
  *(_DWORD *)(this + 48) = v3;
  if ( a3 )
    v3 = (a2 & 0xFEFEFE) >> 1;
  *(_DWORD *)(this + 52) = v3;
  return this;
}


// ===== _ZN5Biome15getGrassFeatureEP6Random @ 0x20dee8 =====
int __fastcall Biome::getGrassFeature(Biome *this, Random *a2)
{
  return *((_DWORD *)this + 1) + 140;
}


// ===== _ZN5Biome11adjustScaleEf @ 0x20def0 =====
int __fastcall Biome::adjustScale(Biome *this, float a2)
{
  return LODWORD(a2);
}


// ===== _ZN5Biome11adjustDepthEf @ 0x20def4 =====
int __fastcall Biome::adjustDepth(Biome *this, float a2)
{
  return LODWORD(a2);
}


// ===== _ZN5Biome22getCreatureProbabilityEv @ 0x20def8 =====
int __fastcall Biome::getCreatureProbability(Biome *this)
{
  return 1034147594;
}


// ===== _ZN5Biome26getRandomFlowerTypeAndDataER6RandomRK7TilePos @ 0x20df04 =====
_BYTE *__fastcall Biome::getRandomFlowerTypeAndData(_BYTE *result)
{
  char v1; // r2

  v1 = *(_BYTE *)(Tile::yellowFlower + 68);
  result[1] = 0;
  *result = v1;
  return result;
}


// ===== _ZN5Biome7isHumidEv @ 0x20df58 =====
bool __fastcall Biome::isHumid(Biome *this)
{
  return *((float *)this + 17) > 0.85;
}


// ===== _ZN5Biome14getTemperatureEv @ 0x20df74 =====
int __fastcall Biome::getTemperature(Biome *this)
{
  return *((_DWORD *)this + 16);
}


// ===== _ZN5Biome8decorateEP10TileSourceR6RandomRK7TilePosbf @ 0x2102a4 =====
int __fastcall Biome::decorate(BiomeDecorator **this, TileSource *a2, Random *a3, const TilePos *a4, bool a5, float a6)
{
  return BiomeDecorator::decorate(*(this + 1), a2, a3, (Biome *)this, a4, a5, a6);
}


// ===== _ZN5Biome7getMobsEi @ 0x210964 =====
int *__fastcall Biome::getMobs(Biome *this, int a2)
{
  if ( a2 == 2816 || (a2 & 0xB00) == 0xB00 )
    return (int *)((char *)this + 8);
  if ( a2 == 5888 || (a2 & 0x1700) == 0x1700 )
    return (int *)((char *)this + 20);
  if ( a2 == 9984 || (a2 & 0x2700) == 0x2700 )
    return (int *)((char *)this + 32);
  return &Biome::_emptyMobList;
}


// ===== _ZN5BiomeD2Ev @ 0x217b3c =====
// Alternative name is '_ZN5BiomeD1Ev'
void __fastcall Biome::~Biome(Biome *this)
{
  int v2; // r11
  _DWORD *v3; // r9
  _DWORD *v4; // r4
  void **v5; // r11
  char *v6; // r9
  char *v7; // r4
  unsigned int *v8; // r5
  unsigned int *v9; // r3
  unsigned int v10; // r2
  unsigned int *v11; // r3
  unsigned int v12; // r2
  void *v13; // r0
  int v14; // r3
  void *v15; // r0
  void *v16; // r0
  void *v17; // r0
  void *v18; // r0
  int v19; // r0
  unsigned int *v20; // r3
  unsigned int v21; // r2
  unsigned int *v22; // r5
  unsigned int *v23; // r3
  unsigned int v24; // r2
  unsigned int *v25; // r3
  int v26; // r2

  v2 = *((_DWORD *)this + 32);
  *(_DWORD *)this = &off_435338;
  if ( v2 )
  {
    v3 = *(_DWORD **)(v2 + 4);
    if ( *(_DWORD **)v2 != v3 )
    {
      v4 = *(_DWORD **)v2;
      do
      {
        v22 = (unsigned int *)v4[1];
        v23 = v22 + 1;
        if ( v22 )
        {
          __dmb(0xFu);
          do
            v24 = __ldrex(v23);
          while ( __strex(v24 - 1, v23) );
          __dmb(0xFu);
          if ( v24 == 1 )
          {
            (*(void (__fastcall **)(unsigned int *))(*v22 + 8))(v22);
            v20 = v22 + 2;
            __dmb(0xFu);
            do
              v21 = __ldrex(v20);
            while ( __strex(v21 - 1, v20) );
            __dmb(0xFu);
            if ( v21 == 1 )
              (*(void (__fastcall **)(unsigned int *))(*v22 + 12))(v22);
          }
        }
        v4 += 2;
      }
      while ( v3 != v4 );
    }
    if ( *(_DWORD *)v2 )
      operator delete(*(void **)v2);
    operator delete((void *)v2);
  }
  v5 = (void **)*((_DWORD *)this + 31);
  *((_DWORD *)this + 32) = 0;
  if ( v5 )
  {
    v6 = (char *)v5[1];
    if ( *v5 == v6 )
    {
      v13 = *v5;
    }
    else
    {
      v7 = (char *)*v5;
      do
      {
        while ( 1 )
        {
          v8 = (unsigned int *)*((_DWORD *)v7 + 1);
          v9 = v8 + 1;
          if ( v8 )
          {
            __dmb(0xFu);
            do
              v10 = __ldrex(v9);
            while ( __strex(v10 - 1, v9) );
            __dmb(0xFu);
            if ( v10 == 1 )
            {
              (*(void (__fastcall **)(unsigned int *))(*v8 + 8))(v8);
              v11 = v8 + 2;
              __dmb(0xFu);
              do
                v12 = __ldrex(v11);
              while ( __strex(v12 - 1, v11) );
              __dmb(0xFu);
              if ( v12 == 1 )
                break;
            }
          }
          v7 += 8;
          if ( v6 == v7 )
            goto LABEL_19;
        }
        v7 += 8;
        (*(void (__fastcall **)(unsigned int *))(*v8 + 12))(v8);
      }
      while ( v6 != v7 );
LABEL_19:
      v13 = *v5;
    }
    if ( v13 )
      operator delete(v13);
    operator delete(v5);
  }
  v14 = *((_DWORD *)this + 11);
  *((_DWORD *)this + 31) = 0;
  v15 = (void *)(v14 - 12);
  if ( (int *)(v14 - 12) != &dword_FAFC38 )
  {
    v25 = (unsigned int *)(v14 - 4);
    __dmb(0xFu);
    do
      v26 = __ldrex(v25);
    while ( __strex(v26 - 1, v25) );
    __dmb(0xFu);
    if ( v26 <= 0 )
      operator delete(v15);
  }
  v16 = (void *)*((_DWORD *)this + 8);
  if ( v16 )
    operator delete(v16);
  v17 = (void *)*((_DWORD *)this + 5);
  if ( v17 )
    operator delete(v17);
  v18 = (void *)*((_DWORD *)this + 2);
  if ( v18 )
    operator delete(v18);
  v19 = *((_DWORD *)this + 1);
  if ( v19 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v19 + 8))(v19);
  *((_DWORD *)this + 1) = 0;
}


// ===== _ZN5BiomeD0Ev @ 0x217ce4 =====
void __fastcall Biome::~Biome(Biome *this)
{
  Biome::~Biome(this);
  operator delete(this);
}


// ===== _ZN5Biome14getTreeFeatureEP6Random @ 0x21bb10 =====
int __fastcall Biome::getTreeFeature(Biome *this, Random *a2)
{
  unsigned int v3; // r0
  bool v4; // zf
  int v5; // r0

  v3 = Random::genrand_int32(a2);
  v4 = v3 == 10 * (v3 / 0xA);
  v5 = *((_DWORD *)this + 1);
  if ( v4 )
    return v5 + 148;
  else
    return v5 + 108;
}


// ===== _ZN5Biome11getSkyColorEf @ 0x221528 =====
Biome *__fastcall Biome::getSkyColor(Biome *this, float a2, float a3)
{
  float v4; // s14
  float v5; // s15

  v4 = a3 * 0.33333;
  v5 = 1.0;
  if ( (float)(a3 * 0.33333) < -1.0 )
    v4 = -1.0;
  if ( v4 <= 1.0 )
    v5 = v4;
  Color::fromHSB(this, 0.62222 - (float)(v5 * 0.05), (float)(v5 * 0.1) + 0.5, 1.0);
  return this;
}


// ===== _ZN5Biome7setNameERKSs @ 0x2321e0 =====
int __fastcall Biome::setName(int a1, int a2)
{
  sub_3AB964(a1 + 44, a2);
  return a1;
}


// ===== _ZN5Biome12setLeafColorEi @ 0x2321f0 =====
int __fastcall Biome::setLeafColor(int this, int a2)
{
  *(_DWORD *)(this + 60) = a2;
  return this;
}


// ===== _ZN5Biome11setOddColorEi @ 0x2321f4 =====
int __fastcall Biome::setOddColor(int this, int a2)
{
  *(_DWORD *)(this + 52) = a2;
  return this;
}


// ===== _ZN5Biome25setTemperatureAndDownfallEff @ 0x2321f8 =====
int __fastcall Biome::setTemperatureAndDownfall(int this, float a2, float a3)
{
  *(float *)(this + 64) = a2;
  *(float *)(this + 68) = a3;
  return this;
}


// ===== _ZN5Biome9clearMobsEbbb @ 0x232200 =====
_DWORD *__fastcall Biome::clearMobs(_DWORD *this, int a2, int a3, int a4)
{
  if ( a2 )
    *(this + 6) = *(this + 5);
  if ( a3 )
    *(this + 9) = *(this + 8);
  if ( a4 )
    *(this + 3) = *(this + 2);
  return this;
}


// ===== _ZN5Biome16setDepthAndScaleERKNS_11BiomeHeightE @ 0x232214 =====
int __fastcall Biome::setDepthAndScale(int result, _DWORD *a2)
{
  int v2; // r2

  v2 = a2[1];
  *(_DWORD *)(result + 72) = *a2;
  *(_DWORD *)(result + 76) = v2;
  return result;
}


// ===== _ZN5Biome9setNoRainEv @ 0x232224 =====
int __fastcall Biome::setNoRain(int this)
{
  *(_BYTE *)(this + 113) = 0;
  return this;
}


// ===== _ZN5Biome14setSnowCoveredEv @ 0x23222c =====
int __fastcall Biome::setSnowCovered(int this)
{
  *(_BYTE *)(this + 112) = 1;
  return this;
}


// ===== _ZN5Biome8getBiomeEiPS_ @ 0x232234 =====
int __fastcall Biome::getBiome(unsigned int this, int a2, Biome *a3)
{
  int result; // r0

  if ( this > 0x100 )
    return Biome::ocean;
  result = Biome::biomes[this];
  if ( !result )
    return a2;
  return result;
}


// ===== _ZN5Biome8getBiomeEi @ 0x232264 =====
int __fastcall Biome::getBiome(Biome *this, int a2, Biome *a3)
{
  return Biome::getBiome((unsigned int)this, 0, a3);
}


// ===== _ZN5Biome11getDownfallEv @ 0x23226c =====
int __fastcall Biome::getDownfall(Biome *this)
{
  return *((_DWORD *)this + 17);
}


// ===== _ZN5Biome15getFoliageColorEv @ 0x232270 =====
int __fastcall Biome::getFoliageColor(Biome *this)
{
  float v2; // s16
  float v3; // r0
  float v4; // r2
  float v5; // s13
  float v6; // s14
  float v7; // r1

  v2 = COERCE_FLOAT((*(int (__fastcall **)(Biome *))(*(_DWORD *)this + 24))(this));
  v3 = COERCE_FLOAT(Biome::getDownfall(this));
  v5 = 0.0;
  if ( v2 >= 0.0 )
    v6 = v2;
  else
    v6 = 0.0;
  if ( v6 > 1.0 )
    v6 = 1.0;
  if ( v3 >= 0.0 )
    v5 = v3;
  if ( v5 <= 1.0 )
    v7 = v5;
  else
    v7 = 1.0;
  return FoliageColor::getFoliageColor((FoliageColor *)LODWORD(v6), (FoliageColor *)LODWORD(v7), v4);
}


// ===== _ZN5Biome13getGrassColorERK7TilePos @ 0x2322e8 =====
int __fastcall Biome::getGrassColor(Biome *a1)
{
  float v2; // s16
  float v3; // r0
  float v4; // r2
  float v5; // s13
  float v6; // s14
  float v7; // r1

  v2 = COERCE_FLOAT((*(int (__fastcall **)(Biome *))(*(_DWORD *)a1 + 24))(a1));
  v3 = COERCE_FLOAT(Biome::getDownfall(a1));
  v5 = 0.0;
  if ( v2 >= 0.0 )
    v6 = v2;
  else
    v6 = 0.0;
  if ( v6 > 1.0 )
    v6 = 1.0;
  if ( v3 >= 0.0 )
    v5 = v3;
  if ( v5 <= 1.0 )
    v7 = v5;
  else
    v7 = 1.0;
  return FoliageColor::getGrassColor((FoliageColor *)LODWORD(v6), (FoliageColor *)LODWORD(v7), v4);
}


// ===== _ZN5Biome13_placeBedrockER6RandomR10LevelChunkRK7TilePos @ 0x232360 =====
int __fastcall Biome::_placeBedrock(Biome *this, Random *a2, LevelChunk *a3, const TilePos *a4)
{
  char v6; // r0
  int v7; // r3
  int v8; // r5
  int v9; // r2
  int v10; // r6
  int result; // r0
  int v12; // r1
  _BYTE v13[4]; // [sp+4h] [bp-4h] BYREF

  ChunkTilePos::ChunkTilePos((ChunkTilePos *)v13, a4);
  v6 = Random::genrand_int32(a2);
  v7 = 0;
  v8 = (v13[0] << 11) | (v13[1] << 7);
  v9 = Tile::unbreakable;
  v10 = (v6 & 3) + 2;
  do
  {
    result = *(unsigned __int8 *)(v9 + 68);
    v12 = (unsigned __int8)v7++ | v8;
    *((_BYTE *)a3 + v12 + 2616) = result;
  }
  while ( v7 != v10 );
  return result;
}


// ===== _ZN5Biome21buildSurfaceAtDefaultER6RandomR10LevelChunkRK7TilePosf @ 0x2323b8 =====
float __fastcall Biome::buildSurfaceAtDefault(Biome *this, Random *a2, LevelChunk *a3, const TilePos *a4, float a5)
{
  Tile *v9; // r9
  float v10; // s14
  int v11; // s16
  unsigned int v12; // r3
  float result; // r0
  Tile *v14; // r4
  int v15; // r1
  int v16; // r6
  char v17; // r0
  int v18; // r1
  int **v19; // r2
  Tile *v20; // r2
  int v21; // r2
  int v22; // r1
  char *v23; // r2
  Tile *v24; // [sp+Ch] [bp-20h]
  int v25; // [sp+10h] [bp-1Ch]
  unsigned __int8 v26; // [sp+20h] [bp-Ch] BYREF
  unsigned __int8 v27; // [sp+21h] [bp-Bh]
  unsigned __int8 v28; // [sp+22h] [bp-Ah]

  v25 = *((unsigned __int8 *)this + 57);
  v24 = (Tile *)*((unsigned __int8 *)this + 56);
  v9 = (Tile *)*((unsigned __int8 *)this + 58);
  v10 = (double)Random::genrand_int32(a2) * 2.32830644e-10;
  v11 = (int)(float)((float)((float)(a5 * 0.33333) + 3.0) + (float)(v10 * 0.25));
  ChunkTilePos::ChunkTilePos((ChunkTilePos *)&v26, a4);
  Biome::_placeBedrock(this, a2, a3, a4);
  LOBYTE(v12) = 127;
  v28 = 127;
  LODWORD(result) = (char *)a3 + ((v27 << 7) | (v26 << 11) | 0x7F);
  v14 = (Tile *)*(unsigned __int8 *)(LODWORD(result) + 2616);
  v15 = *(unsigned __int8 *)(Tile::unbreakable + 68);
  if ( (Tile *)v15 != v14 )
  {
    v16 = -1;
    while ( 1 )
    {
      if ( !v14 )
        goto LABEL_4;
      result = COERCE_FLOAT(Tile::getTileMaterial(v14, v15));
      if ( Material::air == LODWORD(result) )
        break;
      if ( (Tile *)*(unsigned __int8 *)(Tile::rock + 68) != v14 )
        goto LABEL_11;
      LODWORD(result) = v16 + 1;
      if ( v16 == -1 )
      {
        if ( v11 <= 0 )
        {
          v9 = v14;
          v25 = 0;
          v12 = v28;
          LODWORD(result) = (unsigned __int8)TileID::AIR;
          v24 = (Tile *)(unsigned __int8)TileID::AIR;
        }
        else
        {
          v12 = v28;
          LODWORD(result) = (unsigned __int8)(v28 - 59);
          if ( LODWORD(result) <= 5 )
          {
            v9 = (Tile *)*((unsigned __int8 *)this + 58);
            v24 = (Tile *)*((unsigned __int8 *)this + 56);
            v25 = *((unsigned __int8 *)this + 57);
          }
        }
        if ( v12 <= 0x3E )
        {
          if ( !v24
            || (result = COERCE_FLOAT(Tile::getTileMaterial(v24, (int)&Tile::rock)), Material::air == LODWORD(result)) )
          {
            result = (*(float (__fastcall **)(Biome *))(*(_DWORD *)this + 24))(this);
            if ( result >= 0.15 )
              v19 = Tile::calmWater;
            else
              v19 = &Tile::ice;
            v25 = 0;
            v12 = v28;
            v24 = (Tile *)*(unsigned __int8 *)(**v19 + 68);
          }
          else
          {
            v12 = v28;
          }
        }
        if ( v12 > 0x3D )
        {
          v21 = (v26 << 11) | (v27 << 7) | v12;
          v22 = v21 >> 1;
          *((_BYTE *)a3 + v21 + 2616) = (_BYTE)v24;
          v23 = (char *)a3 + 35384;
          v16 = (int)(float)((float)((float)(a5 * 0.33333) + 3.0) + (float)(v10 * 0.25));
          if ( (v12 & 1) != 0 )
            LODWORD(result) = v23[v22] & 0xF | (16 * v25);
          else
            LODWORD(result) = v25 & 0xF | v23[v22] & 0xF0;
          v23[v22] = LOBYTE(result);
        }
        else
        {
          v16 = (int)(float)((float)((float)(a5 * 0.33333) + 3.0) + (float)(v10 * 0.25));
          if ( (int)v12 >= 56 - v11 )
          {
            *((_BYTE *)a3 + ((v26 << 11) | (v27 << 7) | v12) + 2616) = (_BYTE)v9;
          }
          else
          {
            result = *(float *)&Tile::rock;
            v9 = (Tile *)*(unsigned __int8 *)(Tile::rock + 68);
            v20 = (Tile *)(unsigned __int8)TileID::AIR;
            *((_BYTE *)a3 + ((v26 << 11) | (v27 << 7) | v12) + 2616) = *(_BYTE *)(Tile::gravel + 68);
            v24 = v20;
          }
        }
        goto LABEL_5;
      }
      if ( v16 > 0 )
      {
        --v16;
        LOBYTE(v12) = v28;
        *((_BYTE *)a3 + ((v27 << 7) | (v26 << 11) | v28) + 2616) = (_BYTE)v9;
        if ( !v16 && (Tile *)*(unsigned __int8 *)(Tile::sand + 68) == v9 )
        {
          v17 = Random::genrand_int32(a2);
          LOBYTE(v12) = v28;
          v18 = v28 - 63;
          v9 = (Tile *)*(unsigned __int8 *)(Tile::sandStone + 68);
          LODWORD(result) = v17 & 3;
          if ( v18 < 0 )
            v16 = LODWORD(result);
          else
            v16 = LODWORD(result) + v18;
        }
      }
      else
      {
LABEL_11:
        LOBYTE(v12) = v28;
      }
LABEL_5:
      LOBYTE(v12) = v12 - 1;
      v28 = v12;
      if ( (_BYTE)v12 )
      {
        LODWORD(result) = v27;
        v15 = (int)a3 + ((v26 << 11) | (v27 << 7) | (unsigned __int8)v12);
        v14 = (Tile *)*(unsigned __int8 *)(v15 + 2616);
        if ( (Tile *)*(unsigned __int8 *)(Tile::unbreakable + 68) != v14 )
          continue;
      }
      return result;
    }
    LOBYTE(v12) = v28;
LABEL_4:
    v16 = -1;
    goto LABEL_5;
  }
  return result;
}


// ===== _ZN5Biome14buildSurfaceAtER6RandomR10LevelChunkRK7TilePosf @ 0x2326c0 =====
// attributes: thunk
float __fastcall Biome::buildSurfaceAt(Biome *this, Random *a2, LevelChunk *a3, const TilePos *a4, float a5)
{
  return Biome::buildSurfaceAtDefault(this, a2, a3, a4, a5);
}


// ===== _ZN5Biome13refreshBiomesEj @ 0x2326c4 =====
int __fastcall Biome::refreshBiomes(Biome *this, unsigned int a2)
{
  int *v3; // r4
  int result; // r0
  int v5; // t1

  v3 = &dword_F9F4D8;
  do
  {
    v5 = v3[1];
    ++v3;
    result = v5;
    if ( v5 )
      result = (*(int (__fastcall **)(int, Biome *))(*(_DWORD *)result + 68))(result, this);
  }
  while ( v3 != &Biome::biomes[255] );
  return result;
}


// ===== _ZN5Biome17createMutatedCopyEv @ 0x2326f4 =====
Biome *__fastcall Biome::createMutatedCopy(Biome *this, _DWORD *a2)
{
  (*(void (__fastcall **)(Biome *, _DWORD *, int))(*a2 + 84))(this, a2, a2[30] + 128);
  return this;
}


// ===== _ZN5Biome12getBiomeTypeEv @ 0x232708 =====
int __fastcall Biome::getBiomeType(Biome *this)
{
  return *((_DWORD *)this + 29);
}


// ===== _ZN5Biome6isSameEPS_ @ 0x23270c =====
bool __fastcall Biome::isSame(Biome *this, Biome *a2)
{
  int BiomeType; // r5

  if ( a2 == this )
    return 1;
  if ( !a2 )
    return 0;
  BiomeType = Biome::getBiomeType(this);
  return BiomeType == Biome::getBiomeType(a2);
}


// ===== _ZN5Biome14getDownfallIntEv @ 0x232734 =====
int __fastcall Biome::getDownfallInt(Biome *this)
{
  return (int)(float)(*((float *)this + 17) * 65536.0);
}


// ===== _ZN5Biome13isSnowCoveredEv @ 0x232750 =====
int __fastcall Biome::isSnowCovered(Biome *this)
{
  return *((unsigned __int8 *)this + 112);
}


// ===== _ZN5BiomeC2EiNS_9BiomeTypeEP14BiomeDecorator @ 0x245650 =====
// Alternative name is '_ZN5BiomeC1EiNS_9BiomeTypeEP14BiomeDecorator'
int __fastcall Biome::Biome(int a1, int a2, int a3, BiomeDecorator *a4)
{
  char v6; // r9
  char v7; // r9
  PerlinSimplexNoise *v8; // r9
  PerlinSimplexNoise *v9; // r9
  int v10; // r7
  char *v11; // lr
  int v12; // r1
  int v13; // r2
  int v14; // r3
  int *v15; // r7
  int v16; // r1
  int v17; // r2
  int v18; // r3
  int *v19; // r7
  int v20; // r1
  int v21; // r2
  int v22; // r3
  int *v23; // r7
  int v24; // r1
  int v25; // r2
  int v26; // r3
  char *v27; // r7
  int v28; // r1
  int v29; // r2
  int v30; // r3
  int v31; // r7
  char *v32; // r12
  int v33; // r1
  int v34; // r2
  int v35; // r3
  int *v36; // r3
  char *v37; // r7
  int *v38; // lr
  int v39; // r1
  int v40; // r2
  int v41; // r3
  int *v42; // lr
  int v43; // r1
  int v44; // r2
  int v45; // r3
  int *v46; // lr
  int v47; // r1
  int v48; // r2
  int v49; // r3
  int *v50; // lr
  int v51; // r1
  int v52; // r2
  int v53; // r3
  int *v54; // lr
  int v55; // r1
  int v56; // r2
  int v57; // r3
  int *v58; // lr
  int v59; // r1
  int v60; // r2
  int v61; // r3
  int *v62; // r3
  int v63; // r0
  int *v64; // r1
  int v65; // t1
  int v66; // r2
  int v67; // r0
  int *v68; // r3
  int *v69; // r1
  int v70; // t1
  int v71; // r2
  BiomeDecorator *v73; // r7
  int v74; // [sp+0h] [bp-1Ch]
  int v75; // [sp+8h] [bp-14h] BYREF
  int v76; // [sp+Ch] [bp-10h]
  int v77; // [sp+10h] [bp-Ch]
  int v78; // [sp+14h] [bp-8h]

  *(_DWORD *)a1 = &off_435338;
  if ( !a4 )
  {
    v74 = a3;
    v73 = (BiomeDecorator *)operator new(0xFCu);
    BiomeDecorator::BiomeDecorator(v73);
    a4 = v73;
    a3 = v74;
  }
  *(_DWORD *)(a1 + 4) = a4;
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 28) = 0;
  *(_DWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 36) = 0;
  *(_DWORD *)(a1 + 40) = 0;
  *(_DWORD *)(a1 + 44) = &dword_FAFC44;
  v6 = *(_BYTE *)(Tile::grass + 68);
  *(_BYTE *)(a1 + 57) = 0;
  *(_BYTE *)(a1 + 56) = v6;
  v7 = *(_BYTE *)(Tile::dirt + 68);
  *(float *)(a1 + 88) = 1.0;
  *(_DWORD *)(a1 + 60) = &unk_4EE031;
  *(_DWORD *)(a1 + 80) = 1058576537;
  *(_DWORD *)(a1 + 96) = 1017159841;
  *(_BYTE *)(a1 + 112) = 0;
  *(_DWORD *)(a1 + 64) = 1056964608;
  *(_DWORD *)(a1 + 68) = 1056964608;
  *(_BYTE *)(a1 + 58) = v7;
  *(_DWORD *)(a1 + 92) = 0;
  *(_DWORD *)(a1 + 108) = 0;
  *(_DWORD *)(a1 + 84) = 1063839978;
  *(_DWORD *)(a1 + 100) = 1017159841;
  *(_DWORD *)(a1 + 104) = 1044957386;
  *(_BYTE *)(a1 + 113) = 1;
  *(_DWORD *)(a1 + 116) = a3;
  *(_DWORD *)(a1 + 120) = a2;
  v8 = (PerlinSimplexNoise *)operator new(0x10u);
  PerlinSimplexNoise::PerlinSimplexNoise(v8, 0x929u, 1);
  *(_DWORD *)(a1 + 124) = v8;
  v9 = (PerlinSimplexNoise *)operator new(0x10u);
  PerlinSimplexNoise::PerlinSimplexNoise(v9, 0x4D2u, 1);
  v10 = *(_DWORD *)(a1 + 24);
  v11 = *(char **)(a1 + 28);
  v75 = 12;
  v76 = 5901;
  *(_DWORD *)(a1 + 128) = v9;
  v77 = 2;
  v78 = 3;
  if ( (char *)v10 == v11 )
  {
    std::vector<MobSpawnerData>::_M_insert_aux<MobSpawnerData>((unsigned int *)(a1 + 20), (char *)v10, &v75);
    v15 = *(int **)(a1 + 24);
    v11 = *(char **)(a1 + 28);
  }
  else
  {
    if ( v10 )
    {
      v12 = v76;
      v13 = v77;
      v14 = v78;
      *(_DWORD *)v10 = v75;
      *(_DWORD *)(v10 + 4) = v12;
      *(_DWORD *)(v10 + 8) = v13;
      *(_DWORD *)(v10 + 12) = v14;
    }
    v15 = (int *)(v10 + 16);
    *(_DWORD *)(a1 + 24) = v15;
  }
  v75 = 10;
  v76 = 5900;
  v77 = 1;
  v78 = 3;
  if ( v11 == (char *)v15 )
  {
    std::vector<MobSpawnerData>::_M_insert_aux<MobSpawnerData>((unsigned int *)(a1 + 20), v11, &v75);
    v19 = *(int **)(a1 + 24);
    v11 = *(char **)(a1 + 28);
  }
  else
  {
    if ( v15 )
    {
      v16 = v76;
      v17 = v77;
      v18 = v78;
      *v15 = v75;
      v15[1] = v16;
      v15[2] = v17;
      v15[3] = v18;
    }
    v19 = v15 + 4;
    *(_DWORD *)(a1 + 24) = v19;
  }
  v75 = 10;
  v76 = 5898;
  v77 = 2;
  v78 = 4;
  if ( v11 == (char *)v19 )
  {
    std::vector<MobSpawnerData>::_M_insert_aux<MobSpawnerData>((unsigned int *)(a1 + 20), v11, &v75);
    v23 = *(int **)(a1 + 24);
    v11 = *(char **)(a1 + 28);
  }
  else
  {
    if ( v19 )
    {
      v20 = v76;
      v21 = v77;
      v22 = v78;
      *v19 = v75;
      v19[1] = v20;
      v19[2] = v21;
      v19[3] = v22;
    }
    v23 = v19 + 4;
    *(_DWORD *)(a1 + 24) = v23;
  }
  v75 = 8;
  v76 = 5899;
  v77 = 2;
  v78 = 3;
  if ( v23 == (int *)v11 )
  {
    std::vector<MobSpawnerData>::_M_insert_aux<MobSpawnerData>((unsigned int *)(a1 + 20), v11, &v75);
    v27 = *(char **)(a1 + 24);
    v11 = *(char **)(a1 + 28);
  }
  else
  {
    if ( v23 )
    {
      v24 = v76;
      v25 = v77;
      v26 = v78;
      *v23 = v75;
      v23[1] = v24;
      v23[2] = v25;
      v23[3] = v26;
    }
    v27 = (char *)(v23 + 4);
    *(_DWORD *)(a1 + 24) = v27;
  }
  v75 = 1;
  v77 = 1;
  v78 = 1;
  v76 = 33043;
  if ( v27 == v11 )
  {
    std::vector<MobSpawnerData>::_M_insert_aux<MobSpawnerData>((unsigned int *)(a1 + 20), v27, &v75);
  }
  else
  {
    if ( v27 )
    {
      v28 = v76;
      v29 = v77;
      v30 = v78;
      *(_DWORD *)v27 = v75;
      *((_DWORD *)v27 + 1) = v28;
      *((_DWORD *)v27 + 2) = v29;
      *((_DWORD *)v27 + 3) = v30;
    }
    *(_DWORD *)(a1 + 24) = v27 + 16;
  }
  v31 = *(_DWORD *)(a1 + 12);
  v32 = *(char **)(a1 + 16);
  v75 = 8;
  v76 = 2851;
  v77 = 2;
  v78 = 3;
  if ( (char *)v31 == v32 )
  {
    std::vector<MobSpawnerData>::_M_insert_aux<MobSpawnerData>((unsigned int *)(a1 + 8), (char *)v31, &v75);
    v38 = *(int **)(a1 + 12);
    v37 = *(char **)(a1 + 16);
  }
  else
  {
    if ( v31 )
    {
      v33 = v76;
      v34 = v77;
      v35 = v78;
      *(_DWORD *)v31 = v75;
      *(_DWORD *)(v31 + 4) = v33;
      *(_DWORD *)(v31 + 8) = v34;
      *(_DWORD *)(v31 + 12) = v35;
    }
    v36 = (int *)(v31 + 16);
    v37 = v32;
    *(_DWORD *)(a1 + 12) = v36;
    v38 = v36;
  }
  v75 = 12;
  v76 = 2848;
  v77 = 2;
  v78 = 4;
  if ( v38 == (int *)v37 )
  {
    std::vector<MobSpawnerData>::_M_insert_aux<MobSpawnerData>((unsigned int *)(a1 + 8), v37, &v75);
    v42 = *(int **)(a1 + 12);
    v37 = *(char **)(a1 + 16);
  }
  else
  {
    if ( v38 )
    {
      v39 = v76;
      v40 = v77;
      v41 = v78;
      *v38 = v75;
      v38[1] = v39;
      v38[2] = v40;
      v38[3] = v41;
    }
    *(_DWORD *)(a1 + 12) = v38 + 4;
    v42 = v38 + 4;
  }
  v75 = 6;
  v76 = 2850;
  v77 = 1;
  v78 = 3;
  if ( v37 == (char *)v42 )
  {
    std::vector<MobSpawnerData>::_M_insert_aux<MobSpawnerData>((unsigned int *)(a1 + 8), v37, &v75);
    v46 = *(int **)(a1 + 12);
    v37 = *(char **)(a1 + 16);
  }
  else
  {
    if ( v42 )
    {
      v43 = v76;
      v44 = v77;
      v45 = v78;
      *v42 = v75;
      v42[1] = v43;
      v42[2] = v44;
      v42[3] = v45;
    }
    *(_DWORD *)(a1 + 12) = v42 + 4;
    v46 = v42 + 4;
  }
  v75 = 4;
  v76 = 2849;
  v77 = 1;
  v78 = 1;
  if ( v37 == (char *)v46 )
  {
    std::vector<MobSpawnerData>::_M_insert_aux<MobSpawnerData>((unsigned int *)(a1 + 8), v37, &v75);
    v50 = *(int **)(a1 + 12);
    v37 = *(char **)(a1 + 16);
  }
  else
  {
    if ( v46 )
    {
      v47 = v76;
      v48 = v77;
      v49 = v78;
      *v46 = v75;
      v46[1] = v47;
      v46[2] = v48;
      v46[3] = v49;
    }
    *(_DWORD *)(a1 + 12) = v46 + 4;
    v50 = v46 + 4;
  }
  v75 = 4;
  v76 = 2853;
  v77 = 2;
  v78 = 3;
  if ( v50 == (int *)v37 )
  {
    std::vector<MobSpawnerData>::_M_insert_aux<MobSpawnerData>((unsigned int *)(a1 + 8), v37, &v75);
    v54 = *(int **)(a1 + 12);
    v37 = *(char **)(a1 + 16);
  }
  else
  {
    if ( v50 )
    {
      v51 = v76;
      v52 = v77;
      v53 = v78;
      *v50 = v75;
      v50[1] = v51;
      v50[2] = v52;
      v50[3] = v53;
    }
    *(_DWORD *)(a1 + 12) = v50 + 4;
    v54 = v50 + 4;
  }
  v75 = 1;
  v77 = 1;
  v78 = 1;
  v76 = 2854;
  if ( v54 == (int *)v37 )
  {
    std::vector<MobSpawnerData>::_M_insert_aux<MobSpawnerData>((unsigned int *)(a1 + 8), v37, &v75);
    v58 = *(int **)(a1 + 12);
    v37 = *(char **)(a1 + 16);
  }
  else
  {
    if ( v54 )
    {
      v55 = v76;
      v56 = v77;
      v57 = v78;
      *v54 = v75;
      v54[1] = v55;
      v54[2] = v56;
      v54[3] = v57;
    }
    *(_DWORD *)(a1 + 12) = v54 + 4;
    v58 = v54 + 4;
  }
  v75 = 4;
  v76 = 33043;
  v77 = 1;
  v78 = 1;
  if ( v37 == (char *)v58 )
  {
    std::vector<MobSpawnerData>::_M_insert_aux<MobSpawnerData>((unsigned int *)(a1 + 8), v37, &v75);
  }
  else
  {
    if ( v58 )
    {
      v59 = v76;
      v60 = v77;
      v61 = v78;
      *v58 = v75;
      v58[1] = v59;
      v58[2] = v60;
      v58[3] = v61;
    }
    *(_DWORD *)(a1 + 12) = v58 + 4;
  }
  Biome::setDepthAndScale(a1, &Biome::HEIGHTS_DEFAULT);
  v62 = *(int **)(a1 + 8);
  v63 = 0;
  v64 = *(int **)(a1 + 12);
  Biome::defaultTotalEnemyWeight = 0;
  if ( v62 != v64 )
  {
    do
    {
      v65 = *v62;
      v62 += 4;
      v66 = v65 + v63;
      v63 += v65;
    }
    while ( v62 != v64 );
    Biome::defaultTotalEnemyWeight = v66;
  }
  v67 = 0;
  v68 = *(int **)(a1 + 20);
  v69 = *(int **)(a1 + 24);
  Biome::defaultTotalFriendlyWeight = 0;
  if ( v68 != v69 )
  {
    do
    {
      v70 = *v68;
      v68 += 4;
      v71 = v70 + v67;
      v67 += v70;
    }
    while ( v68 != v69 );
    Biome::defaultTotalFriendlyWeight = v71;
  }
  Biome::biomes[a2] = a1;
  return a1;
}


// ===== _ZN5Biome17createMutatedCopyEi @ 0x245d64 =====
Biome *__fastcall Biome::createMutatedCopy(Biome *this, Biome *a2, int a3)
{
  MutatedBiome *v6; // r5

  v6 = (MutatedBiome *)operator new(0x88u);
  MutatedBiome::MutatedBiome(v6, a3, a2);
  *(_DWORD *)this = v6;
  return this;
}


// ===== _ZN5Biome10initBiomesEv @ 0x245d84 =====
int __fastcall Biome::initBiomes(Biome *this)
{
  _DWORD *v1; // r6
  char *v2; // r1
  int v3; // r0
  int (__fastcall ***v4)(_DWORD, int); // r0
  int v5; // r8
  int v6; // r0
  PlainsBiome *v7; // r8
  int v8; // r0
  PlainsBiome *v9; // r0
  int v10; // r8
  DesertBiome *v11; // r8
  int v12; // r0
  DesertBiome *v13; // r0
  int v14; // r8
  int v15; // r0
  int v16; // r0
  int v17; // r0
  ExtremeHillsBiome *v18; // r8
  int v19; // r0
  ExtremeHillsBiome *v20; // r0
  int v21; // r8
  int v22; // r0
  int v23; // r0
  ForestBiome *v24; // r9
  int v25; // r0
  ForestBiome *v26; // r0
  int v27; // r9
  TaigaBiome *v28; // r9
  int v29; // r0
  TaigaBiome *v30; // r0
  int v31; // r9
  int v32; // r0
  int v33; // r0
  SwampBiome *v34; // r9
  int v35; // r0
  SwampBiome *v36; // r0
  int v37; // r9
  int v38; // r0
  int v39; // r0
  int v40; // r0
  _DWORD *v41; // r9
  int (**v42)(void); // r2
  int v43; // r0
  int v44; // r9
  int v45; // r0
  _DWORD *v46; // r9
  int v47; // r2
  int v48; // r3
  int (__fastcall **v49)(int, int); // r1
  int v50; // r0
  int v51; // r0
  int v52; // r9
  int v53; // r0
  int v54; // r0
  int v55; // r9
  int v56; // r0
  int v57; // r3
  int (__fastcall **v58)(int, void *); // r1
  int v59; // r3
  int v60; // r0
  int v61; // r0
  int v62; // r9
  int v63; // r0
  _DWORD *v64; // r9
  char *v65; // r1
  int v66; // r0
  int (__fastcall ***v67)(_DWORD, _UNKNOWN **); // r0
  int v68; // r9
  int v69; // r0
  int v70; // r0
  int v71; // r0
  _DWORD *v72; // r11
  int (**v73)(void); // r3
  int v74; // r0
  int v75; // r10
  int v76; // r0
  int v77; // r0
  int v78; // r0
  IceBiome *v79; // r9
  int v80; // r0
  IceBiome *v81; // r0
  int v82; // r9
  int v83; // r0
  int v84; // r0
  int v85; // r0
  IceBiome *v86; // r9
  int v87; // r0
  IceBiome *v88; // r0
  int v89; // r9
  int v90; // r0
  int v91; // r0
  int v92; // r0
  MushroomIslandBiome *v93; // r11
  int v94; // r0
  MushroomIslandBiome *v95; // r0
  int v96; // r10
  int v97; // r0
  int v98; // r0
  MushroomIslandBiome *v99; // r11
  int v100; // r0
  MushroomIslandBiome *v101; // r0
  int v102; // r10
  int v103; // r0
  int v104; // r0
  BeachBiome *v105; // r11
  int v106; // r0
  BeachBiome *v107; // r0
  int v108; // r11
  int v109; // r0
  int v110; // r0
  DesertBiome *v111; // r11
  int v112; // r0
  DesertBiome *v113; // r0
  int v114; // r11
  int v115; // r0
  int v116; // r0
  int v117; // r0
  ForestBiome *v118; // r11
  int v119; // r0
  ForestBiome *v120; // r0
  int v121; // r11
  int v122; // r0
  TaigaBiome *v123; // r11
  int v124; // r0
  TaigaBiome *v125; // r0
  int v126; // r11
  int v127; // r0
  int v128; // r0
  int v129; // r0
  ExtremeHillsBiome *v130; // r11
  int v131; // r0
  ExtremeHillsBiome *v132; // r0
  int v133; // r11
  int v134; // r0
  int v135; // r0
  JungleBiome *v136; // r11
  int v137; // r0
  JungleBiome *v138; // r0
  int v139; // r11
  int v140; // r0
  int v141; // r0
  JungleBiome *v142; // r11
  int v143; // r0
  JungleBiome *v144; // r0
  int v145; // r11
  int v146; // r0
  int v147; // r0
  int v148; // r0
  JungleBiome *v149; // r11
  int v150; // r0
  JungleBiome *v151; // r0
  int v152; // r11
  int v153; // r0
  int v154; // r0
  _DWORD *v155; // r11
  char *v156; // r1
  int v157; // r0
  int (__fastcall ***v158)(_DWORD, int); // r0
  int v159; // r11
  int v160; // r0
  StoneBeachBiome *v161; // r11
  int v162; // r0
  StoneBeachBiome *v163; // r0
  int v164; // r11
  int v165; // r0
  int v166; // r0
  BeachBiome *v167; // r11
  int v168; // r0
  BeachBiome *v169; // r0
  int v170; // r11
  int v171; // r0
  int v172; // r0
  int v173; // r0
  ForestBiome *v174; // r10
  int v175; // r0
  void (__fastcall ***v176)(_DWORD, int); // r0
  ForestBiome *v177; // r10
  int v178; // r0
  int (__fastcall ***v179)(_DWORD, int); // r0
  int v180; // r0
  ForestBiome *v181; // r10
  int v182; // r0
  ForestBiome *v183; // r0
  int v184; // r10
  TaigaBiome *v185; // r10
  int v186; // r0
  TaigaBiome *v187; // r0
  int v188; // r10
  int v189; // r0
  int v190; // r0
  int v191; // r0
  int v192; // r0
  int v193; // r0
  TaigaBiome *v194; // r11
  int v195; // r0
  TaigaBiome *v196; // r0
  int v197; // r11
  int v198; // r0
  int v199; // r0
  int v200; // r0
  int v201; // r0
  int v202; // r0
  TaigaBiome *v203; // r11
  int v204; // r0
  TaigaBiome *v205; // r0
  int v206; // r11
  int v207; // r0
  int v208; // r0
  int v209; // r0
  TaigaBiome *v210; // r10
  int v211; // r0
  TaigaBiome *v212; // r0
  int v213; // r10
  int v214; // r0
  int v215; // r0
  int v216; // r0
  ExtremeHillsBiome *v217; // r9
  int v218; // r0
  ExtremeHillsBiome *v219; // r0
  int v220; // r9
  int v221; // r0
  int v222; // r0
  SavannaBiome *v223; // r8
  int v224; // r0
  SavannaBiome *v225; // r0
  int v226; // r8
  int v227; // r0
  int v228; // r0
  int v229; // r0
  SavannaBiome *v230; // r8
  int v231; // r0
  SavannaBiome *v232; // r0
  int v233; // r8
  int v234; // r0
  int v235; // r0
  int v236; // r0
  MesaBiome *v237; // r8
  int v238; // r0
  MesaBiome *v239; // r0
  int v240; // r8
  MesaBiome *v241; // r8
  int v242; // r0
  MesaBiome *v243; // r0
  int v244; // r8
  int v245; // r0
  MesaBiome *v246; // r11
  int v247; // r0
  MesaBiome *v248; // r0
  int v249; // r11
  int v250; // r0
  int v251; // r2
  int v252; // r0
  int v253; // r2
  int v254; // r0
  int v255; // r2
  int v256; // r0
  int v257; // r2
  int v258; // r0
  int v259; // r2
  int v260; // r0
  int v261; // r2
  int v262; // r0
  int v263; // r2
  int v264; // r0
  int v265; // r2
  int v266; // r0
  int v267; // r2
  int v268; // r0
  int v269; // r2
  int v270; // r0
  int v271; // r2
  int v272; // r0
  int v273; // r2
  int v274; // r0
  int v275; // r2
  int v276; // r0
  int v277; // r2
  int v278; // r0
  int v279; // r2
  int v280; // r0
  int v281; // r2
  int v282; // r0
  int v283; // r2
  int v284; // r0
  int v285; // r3
  int v286; // r0
  int v287; // r2
  int v288; // r0
  int v289; // r2
  int v290; // r0
  int v291; // r2
  int v292; // r0
  int v293; // r8
  int result; // r0
  char v295[4]; // [sp+50h] [bp-1Ch] BYREF
  int v296; // [sp+54h] [bp-18h] BYREF
  float v297; // [sp+58h] [bp-14h] BYREF
  float v298; // [sp+5Ch] [bp-10h]
  int v299; // [sp+60h] [bp-Ch]
  int v300; // [sp+64h] [bp-8h]

  v1 = (_DWORD *)operator new(0x84u);
  Biome::Biome((int)v1, 0, 10, 0);
  v2 = (char *)v1[9];
  v1[6] = v1[5];
  *v1 = &off_4348F8;
  v300 = 2;
  LODWORD(v297) = 10;
  v299 = 1;
  LODWORD(v298) = 10001;
  std::vector<MobSpawnerData>::emplace<MobSpawnerData>(v1 + 8, v2, (int *)&v297);
  v3 = Biome::ocean;
  Biome::ocean = (int)v1;
  if ( v3 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 12))(v3);
    v4 = (int (__fastcall ***)(_DWORD, int))Biome::ocean;
  }
  else
  {
    v4 = (int (__fastcall ***)(_DWORD, int))v1;
  }
  v5 = (**v4)(v4, 112);
  sub_3AC20C(&v297, "Ocean", v295);
  v6 = Biome::setName(v5, (int)&v297);
  Biome::setDepthAndScale(v6, &Biome::HEIGHTS_OCEAN);
  sub_3AA720(LODWORD(v297) - 12, &v296);
  v7 = (PlainsBiome *)operator new(0x88u);
  PlainsBiome::PlainsBiome(v7, 1);
  v8 = Biome::plains;
  Biome::plains = (int)v7;
  if ( v8 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v8 + 12))(v8);
    v9 = (PlainsBiome *)Biome::plains;
  }
  else
  {
    v9 = v7;
  }
  v10 = (**(int (__fastcall ***)(PlainsBiome *, void *))v9)(v9, &unk_8DB360);
  sub_3AC20C(&v297, "Plains", v295);
  Biome::setName(v10, (int)&v297);
  sub_3AA720(LODWORD(v297) - 12, &v296);
  v11 = (DesertBiome *)operator new(0x84u);
  DesertBiome::DesertBiome(v11, 2);
  v12 = Biome::desert;
  Biome::desert = (int)v11;
  if ( v12 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v12 + 12))(v12);
    v13 = (DesertBiome *)Biome::desert;
  }
  else
  {
    v13 = v11;
  }
  v14 = (**(int (__fastcall ***)(DesertBiome *, void *))v13)(v13, &unk_FA9418);
  sub_3AC20C(&v297, "Desert", v295);
  v15 = Biome::setName(v14, (int)&v297);
  v16 = Biome::setNoRain(v15);
  v17 = Biome::setTemperatureAndDownfall(v16, 2.0, 0.0);
  Biome::setDepthAndScale(v17, &Biome::HEIGHTS_LOWLANDS);
  sub_3AA720(LODWORD(v297) - 12, &v296);
  v18 = (ExtremeHillsBiome *)operator new(0x8Cu);
  ExtremeHillsBiome::ExtremeHillsBiome(v18, 3, 0);
  v19 = Biome::extremeHills;
  Biome::extremeHills = (int)v18;
  if ( v19 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v19 + 12))(v19);
    v20 = (ExtremeHillsBiome *)Biome::extremeHills;
  }
  else
  {
    v20 = v18;
  }
  v21 = (**(int (__fastcall ***)(ExtremeHillsBiome *, void *))v20)(v20, &unk_606060);
  sub_3AC20C(&v297, "Extreme Hills", v295);
  v22 = Biome::setName(v21, (int)&v297);
  v23 = Biome::setDepthAndScale(v22, &Biome::HEIGHTS_EXTREME);
  Biome::setTemperatureAndDownfall(v23, 0.2, 0.3);
  sub_3AA720(LODWORD(v297) - 12, &v296);
  v24 = (ForestBiome *)operator new(0x88u);
  ForestBiome::ForestBiome(v24, 4, 0);
  v25 = Biome::forest;
  Biome::forest = (int)v24;
  if ( v25 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v25 + 12))(v25);
    v26 = (ForestBiome *)Biome::forest;
  }
  else
  {
    v26 = v24;
  }
  v27 = (**(int (__fastcall ***)(ForestBiome *, int))v26)(v26, 353825);
  sub_3AC20C(&v297, "Forest", v295);
  Biome::setName(v27, (int)&v297);
  sub_3AA720(LODWORD(v297) - 12, &v296);
  v28 = (TaigaBiome *)operator new(0x88u);
  TaigaBiome::TaigaBiome(v28, 5, 0);
  v29 = Biome::taiga;
  Biome::taiga = (int)v28;
  if ( v29 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v29 + 12))(v29);
    v30 = (TaigaBiome *)Biome::taiga;
  }
  else
  {
    v30 = v28;
  }
  v31 = (**(int (__fastcall ***)(TaigaBiome *, int))v30)(v30, 747097);
  sub_3AC20C(&v297, "Taiga", v295);
  v32 = Biome::setName(v31, (int)&v297);
  v33 = Biome::setLeafColor(v32, (int)&unk_4EBA31);
  Biome::setTemperatureAndDownfall(v33, 0.25, 0.8);
  sub_3AA720(LODWORD(v297) - 12, &v296);
  v34 = (SwampBiome *)operator new(0x84u);
  SwampBiome::SwampBiome(v34, 6);
  v35 = Biome::swampland;
  Biome::swampland = (int)v34;
  if ( v35 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v35 + 12))(v35);
    v36 = (SwampBiome *)Biome::swampland;
  }
  else
  {
    v36 = v34;
  }
  v37 = (**(int (__fastcall ***)(SwampBiome *, int))v36)(v36, 522674);
  sub_3AC20C(&v297, "Swampland", v295);
  v38 = Biome::setName(v37, (int)&v297);
  v39 = Biome::setLeafColor(v38, (int)&unk_8BAF48);
  v40 = Biome::setDepthAndScale(v39, &Biome::HEIGHTS_SWAMPLAND);
  Biome::setTemperatureAndDownfall(v40, 0.8, 0.9);
  sub_3AA720(LODWORD(v297) - 12, &v296);
  v41 = (_DWORD *)operator new(0x84u);
  Biome::Biome((int)v41, 7, 12, 0);
  v41[6] = v41[5];
  v42 = (int (**)(void))&off_434958;
  *v41 = &off_434958;
  v43 = Biome::river;
  Biome::river = (int)v41;
  if ( v43 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v43 + 12))(v43);
    v42 = *(int (***)(void))Biome::river;
  }
  v44 = (*v42)();
  sub_3AC20C(&v297, "River", v295);
  v45 = Biome::setName(v44, (int)&v297);
  Biome::setDepthAndScale(v45, &Biome::HEIGHTS_RIVER);
  sub_3AA720(LODWORD(v297) - 12, &v296);
  v46 = (_DWORD *)operator new(0x84u);
  Biome::Biome((int)v46, 8, 5, 0);
  v47 = v46[5];
  v48 = v46[8];
  v46[3] = v46[2];
  v49 = (int (__fastcall **)(int, int))&off_4349B8;
  v46[6] = v47;
  *v46 = &off_4349B8;
  v46[9] = v48;
  v50 = Biome::hell;
  Biome::hell = (int)v46;
  if ( v50 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v50 + 12))(v50);
    v51 = Biome::hell;
    v49 = *(int (__fastcall ***)(int, int))Biome::hell;
  }
  else
  {
    v51 = (int)v46;
  }
  v52 = (*v49)(v51, 16711680);
  sub_3AC20C(&v297, "Hell", v295);
  v53 = Biome::setName(v52, (int)&v297);
  v54 = Biome::setNoRain(v53);
  Biome::setTemperatureAndDownfall(v54, 2.0, 0.0);
  sub_3AA720(LODWORD(v297) - 12, &v296);
  v55 = operator new(0x84u);
  Biome::Biome(v55, 9, 17, 0);
  v56 = *(_DWORD *)(v55 + 8);
  v57 = *(_DWORD *)(v55 + 32);
  *(_DWORD *)(v55 + 24) = *(_DWORD *)(v55 + 20);
  *(_DWORD *)(v55 + 12) = v56;
  v58 = (int (__fastcall **)(int, void *))&off_434A18;
  *(_DWORD *)(v55 + 36) = v57;
  *(_DWORD *)v55 = &off_434A18;
  v59 = Tile::dirt;
  *(_BYTE *)(v55 + 56) = *(_BYTE *)(Tile::dirt + 68);
  *(_BYTE *)(v55 + 58) = *(_BYTE *)(v59 + 68);
  v60 = Biome::sky;
  Biome::sky = v55;
  if ( v60 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v60 + 12))(v60);
    v61 = Biome::sky;
    v58 = *(int (__fastcall ***)(int, void *))Biome::sky;
  }
  else
  {
    v61 = v55;
  }
  v62 = (*v58)(v61, &unk_8080FF);
  sub_3AC20C(&v297, "Sky", v295);
  v63 = Biome::setName(v62, (int)&v297);
  Biome::setNoRain(v63);
  sub_3AA720(LODWORD(v297) - 12, &v296);
  v64 = (_DWORD *)operator new(0x84u);
  Biome::Biome((int)v64, 10, 10, 0);
  v65 = (char *)v64[9];
  v64[6] = v64[5];
  *v64 = &off_4348F8;
  LODWORD(v297) = 10;
  LODWORD(v298) = 10001;
  v299 = 1;
  v300 = 2;
  std::vector<MobSpawnerData>::emplace<MobSpawnerData>(v64 + 8, v65, (int *)&v297);
  v66 = Biome::frozenOcean;
  Biome::frozenOcean = (int)v64;
  if ( v66 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v66 + 12))(v66);
    v67 = (int (__fastcall ***)(_DWORD, _UNKNOWN **))Biome::frozenOcean;
  }
  else
  {
    v67 = (int (__fastcall ***)(_DWORD, _UNKNOWN **))v64;
  }
  v68 = (**v67)(v67, &off_9090A0);
  sub_3AC20C(&v297, "FrozenOcean", v295);
  v69 = Biome::setName(v68, (int)&v297);
  v70 = Biome::setSnowCovered(v69);
  v71 = Biome::setDepthAndScale(v70, &Biome::HEIGHTS_OCEAN);
  Biome::setTemperatureAndDownfall(v71, 0.0, 0.5);
  sub_3AA720(LODWORD(v297) - 12, &v296);
  v72 = (_DWORD *)operator new(0x84u);
  Biome::Biome((int)v72, 11, 12, 0);
  v72[6] = v72[5];
  v73 = (int (**)(void))&off_434958;
  *v72 = &off_434958;
  v74 = Biome::frozenRiver;
  Biome::frozenRiver = (int)v72;
  if ( v74 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v74 + 12))(v74);
    v73 = *(int (***)(void))Biome::frozenRiver;
  }
  v75 = (*v73)();
  sub_3AC20C(&v297, "FrozenRiver", v295);
  v76 = Biome::setName(v75, (int)&v297);
  v77 = Biome::setSnowCovered(v76);
  v78 = Biome::setDepthAndScale(v77, &Biome::HEIGHTS_RIVER);
  Biome::setTemperatureAndDownfall(v78, 0.0, 0.5);
  sub_3AA720(LODWORD(v297) - 12, &v296);
  v79 = (IceBiome *)operator new(0x88u);
  IceBiome::IceBiome(v79, 12, 0);
  v80 = Biome::iceFlats;
  Biome::iceFlats = (int)v79;
  if ( v80 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v80 + 12))(v80);
    v81 = (IceBiome *)Biome::iceFlats;
  }
  else
  {
    v81 = v79;
  }
  v82 = (**(int (__fastcall ***)(IceBiome *, int))v81)(v81, 0xFFFFFF);
  sub_3AC20C(&v297, "Ice Plains", v295);
  v83 = Biome::setName(v82, (int)&v297);
  v84 = Biome::setSnowCovered(v83);
  v85 = Biome::setTemperatureAndDownfall(v84, 0.0, 0.5);
  Biome::setDepthAndScale(v85, &Biome::HEIGHTS_LOWLANDS);
  sub_3AA720(LODWORD(v297) - 12, &v296);
  v86 = (IceBiome *)operator new(0x88u);
  IceBiome::IceBiome(v86, 13, 0);
  v87 = Biome::iceMountains;
  Biome::iceMountains = (int)v86;
  if ( v87 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v87 + 12))(v87);
    v88 = (IceBiome *)Biome::iceMountains;
  }
  else
  {
    v88 = v86;
  }
  v89 = (**(int (__fastcall ***)(IceBiome *, void *))v88)(v88, &unk_A0A0A0);
  sub_3AC20C(&v297, "Ice Mountains", v295);
  v90 = Biome::setName(v89, (int)&v297);
  v91 = Biome::setSnowCovered(v90);
  v92 = Biome::setDepthAndScale(v91, &Biome::HEIGHTS_MOUNTAINS);
  Biome::setTemperatureAndDownfall(v92, 0.0, 0.5);
  sub_3AA720(LODWORD(v297) - 12, &v296);
  v93 = (MushroomIslandBiome *)operator new(0x84u);
  MushroomIslandBiome::MushroomIslandBiome(v93, 14);
  v94 = Biome::mushroomIsland;
  Biome::mushroomIsland = (int)v93;
  if ( v94 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v94 + 12))(v94);
    v95 = (MushroomIslandBiome *)Biome::mushroomIsland;
  }
  else
  {
    v95 = v93;
  }
  v96 = (**(int (__fastcall ***)(MushroomIslandBiome *, int))v95)(v95, 16711935);
  sub_3AC20C(&v297, "MushroomIsland", v295);
  v97 = Biome::setName(v96, (int)&v297);
  v98 = Biome::setTemperatureAndDownfall(v97, 0.9, 1.0);
  Biome::setDepthAndScale(v98, &Biome::HEIGHTS_MUSHROOM);
  sub_3AA720(LODWORD(v297) - 12, &v296);
  v99 = (MushroomIslandBiome *)operator new(0x84u);
  MushroomIslandBiome::MushroomIslandBiome(v99, 15);
  v100 = Biome::mushroomIslandShore;
  Biome::mushroomIslandShore = (int)v99;
  if ( v100 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v100 + 12))(v100);
    v101 = (MushroomIslandBiome *)Biome::mushroomIslandShore;
  }
  else
  {
    v101 = v99;
  }
  v102 = (**(int (__fastcall ***)(MushroomIslandBiome *, int))v101)(v101, 10486015);
  sub_3AC20C(&v297, "MushroomIslandShore", v295);
  v103 = Biome::setName(v102, (int)&v297);
  v104 = Biome::setTemperatureAndDownfall(v103, 0.9, 1.0);
  Biome::setDepthAndScale(v104, &Biome::HEIGHTS_BEACH);
  sub_3AA720(LODWORD(v297) - 12, &v296);
  v105 = (BeachBiome *)operator new(0x84u);
  BeachBiome::BeachBiome(v105, 16);
  v106 = Biome::beaches;
  Biome::beaches = (int)v105;
  if ( v106 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v106 + 12))(v106);
    v107 = (BeachBiome *)Biome::beaches;
  }
  else
  {
    v107 = v105;
  }
  v108 = (**(int (__fastcall ***)(BeachBiome *, int))v107)(v107, 16440917);
  sub_3AC20C(&v297, "Beach", v295);
  v109 = Biome::setName(v108, (int)&v297);
  v110 = Biome::setTemperatureAndDownfall(v109, 0.8, 0.4);
  Biome::setDepthAndScale(v110, &Biome::HEIGHTS_BEACH);
  sub_3AA720(LODWORD(v297) - 12, &v296);
  v111 = (DesertBiome *)operator new(0x84u);
  DesertBiome::DesertBiome(v111, 17);
  v112 = Biome::desertHills;
  Biome::desertHills = (int)v111;
  if ( v112 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v112 + 12))(v112);
    v113 = (DesertBiome *)Biome::desertHills;
  }
  else
  {
    v113 = v111;
  }
  v114 = (**(int (__fastcall ***)(DesertBiome *, void *))v113)(v113, &unk_D25F12);
  sub_3AC20C(&v297, "DesertHills", v295);
  v115 = Biome::setName(v114, (int)&v297);
  v116 = Biome::setNoRain(v115);
  v117 = Biome::setTemperatureAndDownfall(v116, 2.0, 0.0);
  Biome::setDepthAndScale(v117, &Biome::HEIGHTS_MOUNTAINS);
  sub_3AA720(LODWORD(v297) - 12, &v296);
  v118 = (ForestBiome *)operator new(0x88u);
  ForestBiome::ForestBiome(v118, 18, 0);
  v119 = Biome::forestHills;
  Biome::forestHills = (int)v118;
  if ( v119 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v119 + 12))(v119);
    v120 = (ForestBiome *)Biome::forestHills;
  }
  else
  {
    v120 = v118;
  }
  v121 = (**(int (__fastcall ***)(ForestBiome *, int))v120)(v120, 2250012);
  sub_3AC20C(&v297, "ForestHills", v295);
  v122 = Biome::setName(v121, (int)&v297);
  Biome::setDepthAndScale(v122, &Biome::HEIGHTS_MOUNTAINS);
  sub_3AA720(LODWORD(v297) - 12, &v296);
  v123 = (TaigaBiome *)operator new(0x88u);
  TaigaBiome::TaigaBiome(v123, 19, 0);
  v124 = Biome::taigaHills;
  Biome::taigaHills = (int)v123;
  if ( v124 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v124 + 12))(v124);
    v125 = (TaigaBiome *)Biome::taigaHills;
  }
  else
  {
    v125 = v123;
  }
  v126 = (**(int (__fastcall ***)(TaigaBiome *, int))v125)(v125, 1456435);
  sub_3AC20C(&v297, "TaigaHills", v295);
  v127 = Biome::setName(v126, (int)&v297);
  v128 = Biome::setLeafColor(v127, (int)&unk_4EBA31);
  v129 = Biome::setTemperatureAndDownfall(v128, 0.25, 0.8);
  Biome::setDepthAndScale(v129, &Biome::HEIGHTS_MOUNTAINS);
  sub_3AA720(LODWORD(v297) - 12, &v296);
  v130 = (ExtremeHillsBiome *)operator new(0x8Cu);
  ExtremeHillsBiome::ExtremeHillsBiome(v130, 20, 1);
  v131 = Biome::smallerExtremeHills;
  Biome::smallerExtremeHills = (int)v130;
  if ( v131 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v131 + 12))(v131);
    v132 = (ExtremeHillsBiome *)Biome::smallerExtremeHills;
  }
  else
  {
    v132 = v130;
  }
  v133 = (**(int (__fastcall ***)(ExtremeHillsBiome *, void *))v132)(v132, &unk_72789A);
  sub_3AC20C(&v296, "Extreme Hills Edge", v295);
  v134 = Biome::setName(v133, (int)&v296);
  v298 = flt_F9FA18 * 0.8;
  v297 = Biome::HEIGHTS_EXTREME * 0.8;
  v135 = Biome::setDepthAndScale(v134, &v297);
  Biome::setTemperatureAndDownfall(v135, 0.2, 0.3);
  sub_3AA720(v296 - 12, &v297);
  v136 = (JungleBiome *)operator new(0x88u);
  JungleBiome::JungleBiome(v136, 21, 0);
  v137 = Biome::jungle;
  Biome::jungle = (int)v136;
  if ( v137 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v137 + 12))(v137);
    v138 = (JungleBiome *)Biome::jungle;
  }
  else
  {
    v138 = v136;
  }
  v139 = (**(int (__fastcall ***)(JungleBiome *, void *))v138)(v138, &unk_537B09);
  sub_3AC20C(&v297, "Jungle", v295);
  v140 = Biome::setName(v139, (int)&v297);
  v141 = Biome::setLeafColor(v140, (int)&unk_537B09);
  Biome::setTemperatureAndDownfall(v141, 0.95, 0.9);
  sub_3AA720(LODWORD(v297) - 12, &v296);
  v142 = (JungleBiome *)operator new(0x88u);
  JungleBiome::JungleBiome(v142, 22, 0);
  v143 = Biome::jungleHills;
  Biome::jungleHills = (int)v142;
  if ( v143 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v143 + 12))(v143);
    v144 = (JungleBiome *)Biome::jungleHills;
  }
  else
  {
    v144 = v142;
  }
  v145 = (**(int (__fastcall ***)(JungleBiome *, int))v144)(v144, 2900485);
  sub_3AC20C(&v297, "JungleHills", v295);
  v146 = Biome::setName(v145, (int)&v297);
  v147 = Biome::setLeafColor(v146, (int)&unk_537B09);
  v148 = Biome::setTemperatureAndDownfall(v147, 0.95, 0.9);
  Biome::setDepthAndScale(v148, &Biome::HEIGHTS_MOUNTAINS);
  sub_3AA720(LODWORD(v297) - 12, &v296);
  v149 = (JungleBiome *)operator new(0x88u);
  JungleBiome::JungleBiome(v149, 23, 1);
  v150 = Biome::jungleEdge;
  Biome::jungleEdge = (int)v149;
  if ( v150 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v150 + 12))(v150);
    v151 = (JungleBiome *)Biome::jungleEdge;
  }
  else
  {
    v151 = v149;
  }
  v152 = (**(int (__fastcall ***)(JungleBiome *, void *))v151)(v151, &unk_628B17);
  sub_3AC20C(&v297, "JungleEdge", v295);
  v153 = Biome::setName(v152, (int)&v297);
  v154 = Biome::setLeafColor(v153, (int)&unk_537B09);
  Biome::setTemperatureAndDownfall(v154, 0.95, 0.8);
  sub_3AA720(LODWORD(v297) - 12, &v296);
  v155 = (_DWORD *)operator new(0x84u);
  Biome::Biome((int)v155, 24, 10, 0);
  v156 = (char *)v155[9];
  v155[6] = v155[5];
  *v155 = &off_4348F8;
  LODWORD(v297) = 10;
  LODWORD(v298) = 10001;
  v299 = 1;
  v300 = 2;
  std::vector<MobSpawnerData>::emplace<MobSpawnerData>(v155 + 8, v156, (int *)&v297);
  v157 = Biome::deepOcean;
  Biome::deepOcean = (int)v155;
  if ( v157 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v157 + 12))(v157);
    v158 = (int (__fastcall ***)(_DWORD, int))Biome::deepOcean;
  }
  else
  {
    v158 = (int (__fastcall ***)(_DWORD, int))v155;
  }
  v159 = (**v158)(v158, 48);
  sub_3AC20C(&v297, "Deep Ocean", v295);
  v160 = Biome::setName(v159, (int)&v297);
  Biome::setDepthAndScale(v160, &Biome::HEIGHTS_DEEP_OCEAN);
  sub_3AA720(LODWORD(v297) - 12, &v296);
  v161 = (StoneBeachBiome *)operator new(0x84u);
  StoneBeachBiome::StoneBeachBiome(v161, 25);
  v162 = Biome::stoneBeach;
  Biome::stoneBeach = (int)v161;
  if ( v162 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v162 + 12))(v162);
    v163 = (StoneBeachBiome *)Biome::stoneBeach;
  }
  else
  {
    v163 = v161;
  }
  v164 = (**(int (__fastcall ***)(StoneBeachBiome *, void *))v163)(v163, &unk_A2A284);
  sub_3AC20C(&v297, "Stone Beach", v295);
  v165 = Biome::setName(v164, (int)&v297);
  v166 = Biome::setTemperatureAndDownfall(v165, 0.2, 0.3);
  Biome::setDepthAndScale(v166, &Biome::HEIGHTS_STONE_BEACH);
  sub_3AA720(LODWORD(v297) - 12, &v296);
  v167 = (BeachBiome *)operator new(0x84u);
  BeachBiome::BeachBiome(v167, 26);
  v168 = Biome::coldBeach;
  Biome::coldBeach = (int)v167;
  if ( v168 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v168 + 12))(v168);
    v169 = (BeachBiome *)Biome::coldBeach;
  }
  else
  {
    v169 = v167;
  }
  v170 = (**(int (__fastcall ***)(BeachBiome *, void *))v169)(v169, &unk_FAF0C0);
  sub_3AC20C(&v297, "Cold Beach", v295);
  v171 = Biome::setName(v170, (int)&v297);
  v172 = Biome::setTemperatureAndDownfall(v171, 0.05, 0.3);
  v173 = Biome::setDepthAndScale(v172, &Biome::HEIGHTS_BEACH);
  Biome::setSnowCovered(v173);
  sub_3AA720(LODWORD(v297) - 12, &v296);
  v174 = (ForestBiome *)operator new(0x88u);
  ForestBiome::ForestBiome(v174, 27, 2);
  v175 = Biome::birchForest;
  Biome::birchForest = (int)v174;
  if ( v175 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v175 + 12))(v175);
    v174 = (ForestBiome *)Biome::birchForest;
  }
  sub_3AC20C(&v297, "Birch Forest", v295);
  v176 = (void (__fastcall ***)(_DWORD, int))Biome::setName((int)v174, (int)&v297);
  (**v176)(v176, 3175492);
  sub_3AA720(LODWORD(v297) - 12, &v296);
  v177 = (ForestBiome *)operator new(0x88u);
  ForestBiome::ForestBiome(v177, 28, 2);
  v178 = Biome::birchForestHills;
  Biome::birchForestHills = (int)v177;
  if ( v178 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v178 + 12))(v178);
    v177 = (ForestBiome *)Biome::birchForestHills;
  }
  sub_3AC20C(&v297, "Birch Forest Hills", v295);
  v179 = (int (__fastcall ***)(_DWORD, int))Biome::setName((int)v177, (int)&v297);
  v180 = (**v179)(v179, 2055986);
  Biome::setDepthAndScale(v180, &Biome::HEIGHTS_MOUNTAINS);
  sub_3AA720(LODWORD(v297) - 12, &v296);
  v181 = (ForestBiome *)operator new(0x88u);
  ForestBiome::ForestBiome(v181, 29, 3);
  v182 = Biome::roofedForest;
  Biome::roofedForest = (int)v181;
  if ( v182 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v182 + 12))(v182);
    v183 = (ForestBiome *)Biome::roofedForest;
  }
  else
  {
    v183 = v181;
  }
  v184 = (**(int (__fastcall ***)(ForestBiome *, void *))v183)(v183, &unk_40511A);
  sub_3AC20C(&v297, "Roofed Forest", v295);
  Biome::setName(v184, (int)&v297);
  sub_3AA720(LODWORD(v297) - 12, &v296);
  v185 = (TaigaBiome *)operator new(0x88u);
  TaigaBiome::TaigaBiome(v185, 30, 0);
  v186 = Biome::taigaCold;
  Biome::taigaCold = (int)v185;
  if ( v186 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v186 + 12))(v186);
    v187 = (TaigaBiome *)Biome::taigaCold;
  }
  else
  {
    v187 = v185;
  }
  v188 = (**(int (__fastcall ***)(TaigaBiome *, int))v187)(v187, 3233098);
  sub_3AC20C(&v297, "Cold Taiga", v295);
  v189 = Biome::setName(v188, (int)&v297);
  v190 = Biome::setLeafColor(v189, (int)&unk_4EBA31);
  v191 = Biome::setSnowCovered(v190);
  v192 = Biome::setTemperatureAndDownfall(v191, -0.5, 0.4);
  v193 = Biome::setDepthAndScale(v192, &Biome::HEIGHTS_TAIGA);
  Biome::setOddColor(v193, 0xFFFFFF);
  sub_3AA720(LODWORD(v297) - 12, &v296);
  v194 = (TaigaBiome *)operator new(0x88u);
  TaigaBiome::TaigaBiome(v194, 31, 0);
  v195 = Biome::taigaColdHills;
  Biome::taigaColdHills = (int)v194;
  if ( v195 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v195 + 12))(v195);
    v196 = (TaigaBiome *)Biome::taigaColdHills;
  }
  else
  {
    v196 = v194;
  }
  v197 = (**(int (__fastcall ***)(TaigaBiome *, int))v196)(v196, 2375478);
  sub_3AC20C(&v297, "Cold Taiga Hills", v295);
  v198 = Biome::setName(v197, (int)&v297);
  v199 = Biome::setLeafColor(v198, (int)&unk_4EBA31);
  v200 = Biome::setSnowCovered(v199);
  v201 = Biome::setTemperatureAndDownfall(v200, -0.5, 0.4);
  v202 = Biome::setDepthAndScale(v201, &Biome::HEIGHTS_MOUNTAINS);
  Biome::setOddColor(v202, 0xFFFFFF);
  sub_3AA720(LODWORD(v297) - 12, &v296);
  v203 = (TaigaBiome *)operator new(0x88u);
  TaigaBiome::TaigaBiome(v203, 32, 1);
  v204 = Biome::redwoodTaiga;
  Biome::redwoodTaiga = (int)v203;
  if ( v204 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v204 + 12))(v204);
    v205 = (TaigaBiome *)Biome::redwoodTaiga;
  }
  else
  {
    v205 = v203;
  }
  v206 = (**(int (__fastcall ***)(TaigaBiome *, void *))v205)(v205, &unk_596651);
  sub_3AC20C(&v297, "Mega Taiga", v295);
  v207 = Biome::setName(v206, (int)&v297);
  v208 = Biome::setLeafColor(v207, (int)&unk_4EBA31);
  v209 = Biome::setTemperatureAndDownfall(v208, 0.3, 0.8);
  Biome::setDepthAndScale(v209, &Biome::HEIGHTS_TAIGA);
  sub_3AA720(LODWORD(v297) - 12, &v296);
  v210 = (TaigaBiome *)operator new(0x88u);
  TaigaBiome::TaigaBiome(v210, 33, 1);
  v211 = Biome::redwoodTaigaHills;
  Biome::redwoodTaigaHills = (int)v210;
  if ( v211 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v211 + 12))(v211);
    v212 = (TaigaBiome *)Biome::redwoodTaigaHills;
  }
  else
  {
    v212 = v210;
  }
  v213 = (**(int (__fastcall ***)(TaigaBiome *, void *))v212)(v212, &unk_454F3E);
  sub_3AC20C(&v297, "Mega Taiga Hills", v295);
  v214 = Biome::setName(v213, (int)&v297);
  v215 = Biome::setLeafColor(v214, (int)&unk_4EBA31);
  v216 = Biome::setTemperatureAndDownfall(v215, 0.3, 0.8);
  Biome::setDepthAndScale(v216, &Biome::HEIGHTS_MOUNTAINS);
  sub_3AA720(LODWORD(v297) - 12, &v296);
  v217 = (ExtremeHillsBiome *)operator new(0x8Cu);
  ExtremeHillsBiome::ExtremeHillsBiome(v217, 34, 1);
  v218 = Biome::extremeHillsWithTrees;
  Biome::extremeHillsWithTrees = (int)v217;
  if ( v218 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v218 + 12))(v218);
    v219 = (ExtremeHillsBiome *)Biome::extremeHillsWithTrees;
  }
  else
  {
    v219 = v217;
  }
  v220 = (**(int (__fastcall ***)(ExtremeHillsBiome *, void *))v219)(v219, &unk_507050);
  sub_3AC20C(&v297, "Extreme Hills+", v295);
  v221 = Biome::setName(v220, (int)&v297);
  v222 = Biome::setDepthAndScale(v221, &Biome::HEIGHTS_EXTREME);
  Biome::setTemperatureAndDownfall(v222, 0.2, 0.3);
  sub_3AA720(LODWORD(v297) - 12, &v296);
  v223 = (SavannaBiome *)operator new(0x84u);
  SavannaBiome::SavannaBiome(v223, 35);
  v224 = Biome::savanna;
  Biome::savanna = (int)v223;
  if ( v224 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v224 + 12))(v224);
    v225 = (SavannaBiome *)Biome::savanna;
  }
  else
  {
    v225 = v223;
  }
  v226 = (**(int (__fastcall ***)(SavannaBiome *, void *))v225)(v225, &unk_BDB25F);
  sub_3AC20C(&v297, "Savanna", v295);
  v227 = Biome::setName(v226, (int)&v297);
  v228 = Biome::setTemperatureAndDownfall(v227, 1.2, 0.0);
  v229 = Biome::setNoRain(v228);
  Biome::setDepthAndScale(v229, &Biome::HEIGHTS_LOWLANDS);
  sub_3AA720(LODWORD(v297) - 12, &v296);
  v230 = (SavannaBiome *)operator new(0x84u);
  SavannaBiome::SavannaBiome(v230, 36);
  v231 = Biome::savannaRock;
  Biome::savannaRock = (int)v230;
  if ( v231 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v231 + 12))(v231);
    v232 = (SavannaBiome *)Biome::savannaRock;
  }
  else
  {
    v232 = v230;
  }
  v233 = (**(int (__fastcall ***)(SavannaBiome *, void *))v232)(v232, &unk_A79D64);
  sub_3AC20C(&v297, "Savanna Plateau", v295);
  v234 = Biome::setName(v233, (int)&v297);
  v235 = Biome::setTemperatureAndDownfall(v234, 1.0, 0.0);
  v236 = Biome::setNoRain(v235);
  Biome::setDepthAndScale(v236, &Biome::HEIGHTS_HIGHLANDS);
  sub_3AA720(LODWORD(v297) - 12, &v296);
  v237 = (MesaBiome *)operator new(0xD4u);
  MesaBiome::MesaBiome(v237, 37, 0, 0);
  v238 = Biome::mesa;
  Biome::mesa = (int)v237;
  if ( v238 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v238 + 12))(v238);
    v239 = (MesaBiome *)Biome::mesa;
  }
  else
  {
    v239 = v237;
  }
  v240 = (**(int (__fastcall ***)(MesaBiome *, void *))v239)(v239, &unk_D94515);
  sub_3AC20C(&v297, "Mesa", v295);
  Biome::setName(v240, (int)&v297);
  sub_3AA720(LODWORD(v297) - 12, &v296);
  v241 = (MesaBiome *)operator new(0xD4u);
  MesaBiome::MesaBiome(v241, 38, 0, 1);
  v242 = Biome::mesaRock;
  Biome::mesaRock = (int)v241;
  if ( v242 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v242 + 12))(v242);
    v243 = (MesaBiome *)Biome::mesaRock;
  }
  else
  {
    v243 = v241;
  }
  v244 = (**(int (__fastcall ***)(MesaBiome *, void *))v243)(v243, &unk_B09765);
  sub_3AC20C(&v297, "Mesa Plateau F", v295);
  v245 = Biome::setName(v244, (int)&v297);
  Biome::setDepthAndScale(v245, &Biome::HEIGHTS_HIGHLANDS);
  sub_3AA720(LODWORD(v297) - 12, &v296);
  v246 = (MesaBiome *)operator new(0xD4u);
  MesaBiome::MesaBiome(v246, 39, 0, 0);
  v247 = Biome::mesaClearRock;
  Biome::mesaClearRock = (int)v246;
  if ( v247 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v247 + 12))(v247);
    v248 = (MesaBiome *)Biome::mesaClearRock;
  }
  else
  {
    v248 = v246;
  }
  v249 = (**(int (__fastcall ***)(MesaBiome *, void *))v248)(v248, &unk_CA8C65);
  sub_3AC20C(&v297, "Mesa Plateau", v295);
  v250 = Biome::setName(v249, (int)&v297);
  Biome::setDepthAndScale(v250, &Biome::HEIGHTS_HIGHLANDS);
  sub_3AA720(LODWORD(v297) - 12, &v296);
  Biome::createMutatedCopy((Biome *)&v297, (_DWORD *)Biome::plains);
  v251 = LODWORD(v297);
  v297 = 0.0;
  v252 = Biome::plainsMutated;
  Biome::plainsMutated = v251;
  if ( v252 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v252 + 12))(v252);
    if ( v297 != 0.0 )
      (*(void (__fastcall **)(float))(*(_DWORD *)LODWORD(v297) + 12))(COERCE_FLOAT(LODWORD(v297)));
  }
  Biome::createMutatedCopy((Biome *)&v297, (_DWORD *)Biome::desert);
  v253 = LODWORD(v297);
  v297 = 0.0;
  v254 = Biome::desertMutated;
  Biome::desertMutated = v253;
  if ( v254 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v254 + 12))(v254);
    if ( v297 != 0.0 )
      (*(void (__fastcall **)(float))(*(_DWORD *)LODWORD(v297) + 12))(COERCE_FLOAT(LODWORD(v297)));
  }
  Biome::createMutatedCopy((Biome *)&v297, (_DWORD *)Biome::forest);
  v255 = LODWORD(v297);
  v297 = 0.0;
  v256 = Biome::forestMutated;
  Biome::forestMutated = v255;
  if ( v256 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v256 + 12))(v256);
    if ( v297 != 0.0 )
      (*(void (__fastcall **)(float))(*(_DWORD *)LODWORD(v297) + 12))(COERCE_FLOAT(LODWORD(v297)));
  }
  Biome::createMutatedCopy((Biome *)&v297, (_DWORD *)Biome::taiga);
  v257 = LODWORD(v297);
  v297 = 0.0;
  v258 = Biome::taigaMutated;
  Biome::taigaMutated = v257;
  if ( v258 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v258 + 12))(v258);
    if ( v297 != 0.0 )
      (*(void (__fastcall **)(float))(*(_DWORD *)LODWORD(v297) + 12))(COERCE_FLOAT(LODWORD(v297)));
  }
  Biome::createMutatedCopy((Biome *)&v297, (_DWORD *)Biome::swampland);
  v259 = LODWORD(v297);
  v297 = 0.0;
  v260 = Biome::swamplandMutated;
  Biome::swamplandMutated = v259;
  if ( v260 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v260 + 12))(v260);
    if ( v297 != 0.0 )
      (*(void (__fastcall **)(float))(*(_DWORD *)LODWORD(v297) + 12))(COERCE_FLOAT(LODWORD(v297)));
  }
  Biome::createMutatedCopy((Biome *)&v297, (_DWORD *)Biome::iceFlats);
  v261 = LODWORD(v297);
  v297 = 0.0;
  v262 = Biome::iceFlatsMutated;
  Biome::iceFlatsMutated = v261;
  if ( v262 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v262 + 12))(v262);
    if ( v297 != 0.0 )
      (*(void (__fastcall **)(float))(*(_DWORD *)LODWORD(v297) + 12))(COERCE_FLOAT(LODWORD(v297)));
  }
  Biome::createMutatedCopy((Biome *)&v297, (_DWORD *)Biome::jungle);
  v263 = LODWORD(v297);
  v297 = 0.0;
  v264 = Biome::jungleMutated;
  Biome::jungleMutated = v263;
  if ( v264 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v264 + 12))(v264);
    if ( v297 != 0.0 )
      (*(void (__fastcall **)(float))(*(_DWORD *)LODWORD(v297) + 12))(COERCE_FLOAT(LODWORD(v297)));
  }
  Biome::createMutatedCopy((Biome *)&v297, (_DWORD *)Biome::jungleEdge);
  v265 = LODWORD(v297);
  v297 = 0.0;
  v266 = Biome::jungleEdgeMutated;
  Biome::jungleEdgeMutated = v265;
  if ( v266 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v266 + 12))(v266);
    if ( v297 != 0.0 )
      (*(void (__fastcall **)(float))(*(_DWORD *)LODWORD(v297) + 12))(COERCE_FLOAT(LODWORD(v297)));
  }
  Biome::createMutatedCopy((Biome *)&v297, (_DWORD *)Biome::taigaCold);
  v267 = LODWORD(v297);
  v297 = 0.0;
  v268 = Biome::taigaColdMutated;
  Biome::taigaColdMutated = v267;
  if ( v268 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v268 + 12))(v268);
    if ( v297 != 0.0 )
      (*(void (__fastcall **)(float))(*(_DWORD *)LODWORD(v297) + 12))(COERCE_FLOAT(LODWORD(v297)));
  }
  Biome::createMutatedCopy((Biome *)&v297, (_DWORD *)Biome::savanna);
  v269 = LODWORD(v297);
  v297 = 0.0;
  v270 = Biome::savannaMutated;
  Biome::savannaMutated = v269;
  if ( v270 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v270 + 12))(v270);
    if ( v297 != 0.0 )
      (*(void (__fastcall **)(float))(*(_DWORD *)LODWORD(v297) + 12))(COERCE_FLOAT(LODWORD(v297)));
  }
  Biome::createMutatedCopy((Biome *)&v297, (_DWORD *)Biome::savannaRock);
  v271 = LODWORD(v297);
  v297 = 0.0;
  v272 = Biome::savannaRockMutated;
  Biome::savannaRockMutated = v271;
  if ( v272 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v272 + 12))(v272);
    if ( v297 != 0.0 )
      (*(void (__fastcall **)(float))(*(_DWORD *)LODWORD(v297) + 12))(COERCE_FLOAT(LODWORD(v297)));
  }
  Biome::createMutatedCopy((Biome *)&v297, (_DWORD *)Biome::mesa);
  v273 = LODWORD(v297);
  v297 = 0.0;
  v274 = Biome::mesaMutated;
  Biome::mesaMutated = v273;
  if ( v274 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v274 + 12))(v274);
    if ( v297 != 0.0 )
      (*(void (__fastcall **)(float))(*(_DWORD *)LODWORD(v297) + 12))(COERCE_FLOAT(LODWORD(v297)));
  }
  Biome::createMutatedCopy((Biome *)&v297, (_DWORD *)Biome::mesaRock);
  v275 = LODWORD(v297);
  v297 = 0.0;
  v276 = Biome::mesaRockMutated;
  Biome::mesaRockMutated = v275;
  if ( v276 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v276 + 12))(v276);
    if ( v297 != 0.0 )
      (*(void (__fastcall **)(float))(*(_DWORD *)LODWORD(v297) + 12))(COERCE_FLOAT(LODWORD(v297)));
  }
  Biome::createMutatedCopy((Biome *)&v297, (_DWORD *)Biome::mesaClearRock);
  v277 = LODWORD(v297);
  v297 = 0.0;
  v278 = Biome::mesaClearRockMutated;
  Biome::mesaClearRockMutated = v277;
  if ( v278 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v278 + 12))(v278);
    if ( v297 != 0.0 )
      (*(void (__fastcall **)(float))(*(_DWORD *)LODWORD(v297) + 12))(COERCE_FLOAT(LODWORD(v297)));
  }
  Biome::createMutatedCopy((Biome *)&v297, (_DWORD *)Biome::birchForest);
  v279 = LODWORD(v297);
  v297 = 0.0;
  v280 = Biome::birchForestMutated;
  Biome::birchForestMutated = v279;
  if ( v280 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v280 + 12))(v280);
    if ( v297 != 0.0 )
      (*(void (__fastcall **)(float))(*(_DWORD *)LODWORD(v297) + 12))(COERCE_FLOAT(LODWORD(v297)));
  }
  Biome::createMutatedCopy((Biome *)&v297, (_DWORD *)Biome::birchForestHills);
  v281 = LODWORD(v297);
  v297 = 0.0;
  v282 = Biome::birchForestHillsMutated;
  Biome::birchForestHillsMutated = v281;
  if ( v282 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v282 + 12))(v282);
    if ( v297 != 0.0 )
      (*(void (__fastcall **)(float))(*(_DWORD *)LODWORD(v297) + 12))(COERCE_FLOAT(LODWORD(v297)));
  }
  Biome::createMutatedCopy((Biome *)&v297, (_DWORD *)Biome::roofedForest);
  v283 = LODWORD(v297);
  v297 = 0.0;
  v284 = Biome::roofedForestMutated;
  Biome::roofedForestMutated = v283;
  if ( v284 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v284 + 12))(v284);
    if ( v297 != 0.0 )
      (*(void (__fastcall **)(float))(*(_DWORD *)LODWORD(v297) + 12))(COERCE_FLOAT(LODWORD(v297)));
  }
  Biome::createMutatedCopy((Biome *)&v297, (_DWORD *)Biome::redwoodTaiga);
  v285 = LODWORD(v297);
  v297 = 0.0;
  v286 = Biome::redwoodTaigaMutated;
  Biome::redwoodTaigaMutated = v285;
  if ( v286 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v286 + 12))(v286);
    if ( v297 != 0.0 )
      (*(void (__fastcall **)(float))(*(_DWORD *)LODWORD(v297) + 12))(COERCE_FLOAT(LODWORD(v297)));
  }
  Biome::createMutatedCopy((Biome *)&v297, (_DWORD *)Biome::extremeHills);
  v287 = LODWORD(v297);
  v297 = 0.0;
  v288 = Biome::extremeHillsMutated;
  Biome::extremeHillsMutated = v287;
  if ( v288 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v288 + 12))(v288);
    if ( v297 != 0.0 )
      (*(void (__fastcall **)(float))(*(_DWORD *)LODWORD(v297) + 12))(COERCE_FLOAT(LODWORD(v297)));
  }
  Biome::createMutatedCopy((Biome *)&v297, (_DWORD *)Biome::extremeHillsWithTrees);
  v289 = LODWORD(v297);
  v297 = 0.0;
  v290 = Biome::extremeHillsWithTreesMutated;
  Biome::extremeHillsWithTreesMutated = v289;
  if ( v290 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v290 + 12))(v290);
    if ( v297 != 0.0 )
      (*(void (__fastcall **)(float))(*(_DWORD *)LODWORD(v297) + 12))(COERCE_FLOAT(LODWORD(v297)));
  }
  (*(void (__fastcall **)(float *, int, int))(*(_DWORD *)Biome::redwoodTaigaHills + 84))(
    &v297,
    Biome::redwoodTaigaHills,
    *(_DWORD *)(Biome::redwoodTaigaHills + 120) + 128);
  v291 = LODWORD(v297);
  v297 = 0.0;
  v292 = Biome::redwoodTaigaHillsMutated;
  Biome::redwoodTaigaHillsMutated = v291;
  if ( v292 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v292 + 12))(v292);
    if ( v297 != 0.0 )
      (*(void (__fastcall **)(float))(*(_DWORD *)LODWORD(v297) + 12))(COERCE_FLOAT(LODWORD(v297)));
  }
  v293 = Biome::redwoodTaigaMutated;
  sub_3AC20C(&v297, "Redwood Taiga Hills M", v295);
  Biome::setName(v293, (int)&v297);
  result = sub_3AA720(LODWORD(v297) - 12, &v296);
  Biome::DEFAULT = Biome::plains;
  return result;
}


// ===== DATA _ZN5Biome11BiomeHeight9MIN_DEPTHE @ 0x3ef8bc =====
// hex: 000000c017b7d1380000f0429a99993e0000003f00000000710b0000e20b0000
// ===== DATA _ZTV5Biome @ 0x435330 =====
// hex: 0000000000000000b1de2000bdde20003d7b2100e57c210011bb2100e9de2000
// ===== DATA _ZN5Biome7DEFAULTE_ptr @ 0x4816a4 =====
// hex: fcf8f90078fbf900e40bfa00dc0bfa00d80bfa004cd4f90048a24200088f4200
// ===== DATA _ZN5Biome6plainsE_ptr @ 0x481790 =====
// hex: ecf9f9004079420008ccf90012083f0028caf900f8cbf900d80cfa00d40bfa00
// ===== DATA _ZN5Biome8mesaRockE_ptr @ 0x48182c =====
// hex: 58f9f90054f9f900f0f9f90090f9f900c8f9f900008e4200c4a9f500a022fa00
// ===== DATA _ZN5Biome13mesaClearRockE_ptr @ 0x481830 =====
// hex: 54f9f900f0f9f90090f9f900c8f9f900008e4200c4a9f500a022fa0070cbf900
// ===== DATA _ZN5Biome5oceanE_ptr @ 0x481834 =====
// hex: f0f9f90090f9f900c8f9f900008e4200c4a9f500a022fa0070cbf90038924200
// ===== DATA _ZN5Biome9deepOceanE_ptr @ 0x481838 =====
// hex: 90f9f900c8f9f900008e4200c4a9f500a022fa0070cbf90038924200cccbf900
// ===== DATA _ZN5Biome11frozenOceanE_ptr @ 0x48183c =====
// hex: c8f9f900008e4200c4a9f500a022fa0070cbf90038924200cccbf9008ccaf900
// ===== DATA _ZN5Biome6desertE_ptr @ 0x4819ac =====
// hex: e8f9f900acf9f900209c4200b08c4300e0adf500f8adf500c8adf50064aaf500
// ===== DATA _ZN5Biome11desertHillsE_ptr @ 0x4819b0 =====
// hex: acf9f900209c4200b08c4300e0adf500f8adf500c8adf50064aaf50090a24200
// ===== DATA _ZN5Biome5riverE_ptr @ 0x481bc4 =====
// hex: d4f9f900c0f9f900c4f9f900b8f9f900b4f9f900d40cfa0080a4420094ff3e00
// ===== DATA _ZN5Biome8iceFlatsE_ptr @ 0x481bc8 =====
// hex: c0f9f900c4f9f900b8f9f900b4f9f900d40cfa0080a4420094ff3e0098ff3e00
// ===== DATA _ZN5Biome11frozenRiverE_ptr @ 0x481bcc =====
// hex: c4f9f900b8f9f900b4f9f900d40cfa0080a4420094ff3e0098ff3e00b40bfa00
// ===== DATA _ZN5Biome14mushroomIslandE_ptr @ 0x481bd0 =====
// hex: b8f9f900b4f9f900d40cfa0080a4420094ff3e0098ff3e00b40bfa0068b14300
// ===== DATA _ZN5Biome19mushroomIslandShoreE_ptr @ 0x481bd4 =====
// hex: b4f9f900d40cfa0080a4420094ff3e0098ff3e00b40bfa0068b14300a4b8f500
// ===== DATA _ZN5Biome6forestE_ptr @ 0x481c18 =====
// hex: e0f9f90084f9f9007cf9f900dcf9f90070f9f90078f9f9009cf9f900e4f9f900
// ===== DATA _ZN5Biome11birchForestE_ptr @ 0x481c1c =====
// hex: 84f9f9007cf9f900dcf9f90070f9f90078f9f9009cf9f900e4f9f90064f9f900
// ===== DATA _ZN5Biome12roofedForestE_ptr @ 0x481c20 =====
// hex: 7cf9f900dcf9f90070f9f90078f9f9009cf9f900e4f9f90064f9f90060f9f900
// ===== DATA _ZN5Biome5taigaE_ptr @ 0x481c24 =====
// hex: dcf9f90070f9f90078f9f9009cf9f900e4f9f90064f9f90060f9f900a8f9f900
// ===== DATA _ZN5Biome12redwoodTaigaE_ptr @ 0x481c28 =====
// hex: 70f9f90078f9f9009cf9f900e4f9f90064f9f90060f9f900a8f9f90080f9f900
// ===== DATA _ZN5Biome9taigaColdE_ptr @ 0x481c2c =====
// hex: 78f9f9009cf9f900e4f9f90064f9f90060f9f900a8f9f90080f9f900a4f9f900
// ===== DATA _ZN5Biome6jungleE_ptr @ 0x481c30 =====
// hex: 9cf9f900e4f9f90064f9f90060f9f900a8f9f90080f9f900a4f9f9006cf9f900
// ===== DATA _ZN5Biome12extremeHillsE_ptr @ 0x481c34 =====
// hex: e4f9f90064f9f90060f9f900a8f9f90080f9f900a4f9f9006cf9f90074f9f900
// ===== DATA _ZN5Biome7savannaE_ptr @ 0x481c38 =====
// hex: 64f9f90060f9f900a8f9f90080f9f900a4f9f9006cf9f90074f9f900bcf9f900
// ===== DATA _ZN5Biome11savannaRockE_ptr @ 0x481c3c =====
// hex: 60f9f900a8f9f90080f9f900a4f9f9006cf9f90074f9f900bcf9f90098f9f900
// ===== DATA _ZN5Biome11forestHillsE_ptr @ 0x481c40 =====
// hex: a8f9f90080f9f900a4f9f9006cf9f90074f9f900bcf9f90098f9f9005cf9f900
// ===== DATA _ZN5Biome16birchForestHillsE_ptr @ 0x481c44 =====
// hex: 80f9f900a4f9f9006cf9f90074f9f900bcf9f90098f9f9005cf9f90068f9f900
// ===== DATA _ZN5Biome10taigaHillsE_ptr @ 0x481c48 =====
// hex: a4f9f9006cf9f90074f9f900bcf9f90098f9f9005cf9f90068f9f90000c64200
// ===== DATA _ZN5Biome17redwoodTaigaHillsE_ptr @ 0x481c4c =====
// hex: 6cf9f90074f9f900bcf9f90098f9f9005cf9f90068f9f90000c6420048bf4200
// ===== DATA _ZN5Biome14taigaColdHillsE_ptr @ 0x481c50 =====
// hex: 74f9f900bcf9f90098f9f9005cf9f90068f9f90000c6420048bf420048c14200
// ===== DATA _ZN5Biome12iceMountainsE_ptr @ 0x481c54 =====
// hex: bcf9f90098f9f9005cf9f90068f9f90000c6420048bf420048c14200f027fa00
// ===== DATA _ZN5Biome11jungleHillsE_ptr @ 0x481c58 =====
// hex: 98f9f9005cf9f90068f9f90000c6420048bf420048c14200f027fa00640cfa00
// ===== DATA _ZN5Biome4mesaE_ptr @ 0x481c5c =====
// hex: 5cf9f90068f9f90000c6420048bf420048c14200f027fa00640cfa0008be4200
// ===== DATA _ZN5Biome21extremeHillsWithTreesE_ptr @ 0x481c60 =====
// hex: 68f9f90000c6420048bf420048c14200f027fa00640cfa0008be420030d74300
// ===== DATA _ZN5Biome16HEIGHTS_LOWLANDSE_ptr @ 0x481d60 =====
// hex: 34faf900a0bcf50060b9420010bb4200c8cbf90010bc42001cccf90014bcf500
// ===== DATA _ZN5Biome9swamplandE_ptr @ 0x48230c =====
// hex: d8f9f900b027fa008ccbf90088cbf90028ccf9009cf83e006cf83e0084f83e00
// ===== DATA _ZN5Biome13_emptyMobListE_ptr @ 0x482610 =====
// hex: f0f8f900b84a430048634300d85c4300704a4300105f430008c44300085d4300
// ===== DATA _ZTV5Biome_ptr @ 0x482678 =====
// hex: 30534300f048430050494300b0494300104a43003048430070454300b04c4300
// ===== DATA _ZN5Biome6biomesE_ptr @ 0x48275c =====
// hex: dcf4f900904743005047430070474300f047430030474300d0464300f0fd3e00
// ===== DATA _ZN5Biome15HEIGHTS_DEFAULTE_ptr @ 0x48280c =====
// hex: 54faf900ecf8f900e8f8f90044faf90014faf900f4f9f9004cfaf900d0f9f900
// ===== DATA _ZN5Biome23defaultTotalEnemyWeightE_ptr @ 0x482810 =====
// hex: ecf8f900e8f8f90044faf90014faf900f4f9f9004cfaf900d0f9f900ccf9f900
// ===== DATA _ZN5Biome26defaultTotalFriendlyWeightE_ptr @ 0x482814 =====
// hex: e8f8f90044faf90014faf900f4f9f9004cfaf900d0f9f900ccf9f90024faf900
// ===== DATA _ZN5Biome13HEIGHTS_OCEANE_ptr @ 0x482818 =====
// hex: 44faf90014faf900f4f9f9004cfaf900d0f9f900ccf9f90024faf900fcf9f900
// ===== DATA _ZN5Biome15HEIGHTS_EXTREMEE_ptr @ 0x48281c =====
// hex: 14faf900f4f9f9004cfaf900d0f9f900ccf9f90024faf900fcf9f9000cfaf900
// ===== DATA _ZN5Biome17HEIGHTS_SWAMPLANDE_ptr @ 0x482820 =====
// hex: f4f9f9004cfaf900d0f9f900ccf9f90024faf900fcf9f9000cfaf900b0f9f900
// ===== DATA _ZN5Biome13HEIGHTS_RIVERE_ptr @ 0x482824 =====
// hex: 4cfaf900d0f9f900ccf9f90024faf900fcf9f9000cfaf900b0f9f900a0f9f900
// ===== DATA _ZN5Biome4hellE_ptr @ 0x482828 =====
// hex: d0f9f900ccf9f90024faf900fcf9f9000cfaf900b0f9f900a0f9f90094f9f900
// ===== DATA _ZN5Biome3skyE_ptr @ 0x48282c =====
// hex: ccf9f90024faf900fcf9f9000cfaf900b0f9f900a0f9f90094f9f9003cfaf900
// ===== DATA _ZN5Biome17HEIGHTS_MOUNTAINSE_ptr @ 0x482830 =====
// hex: 24faf900fcf9f9000cfaf900b0f9f900a0f9f90094f9f9003cfaf9008cf9f900
// ===== DATA _ZN5Biome16HEIGHTS_MUSHROOME_ptr @ 0x482834 =====
// hex: fcf9f9000cfaf900b0f9f900a0f9f90094f9f9003cfaf9008cf9f90004faf900
// ===== DATA _ZN5Biome13HEIGHTS_BEACHE_ptr @ 0x482838 =====
// hex: 0cfaf900b0f9f900a0f9f90094f9f9003cfaf9008cf9f90004faf90088f9f900
// ===== DATA _ZN5Biome7beachesE_ptr @ 0x48283c =====
// hex: b0f9f900a0f9f90094f9f9003cfaf9008cf9f90004faf90088f9f9002cfaf900
// ===== DATA _ZN5Biome19smallerExtremeHillsE_ptr @ 0x482840 =====
// hex: a0f9f90094f9f9003cfaf9008cf9f90004faf90088f9f9002cfaf9001cfaf900
// ===== DATA _ZN5Biome10jungleEdgeE_ptr @ 0x482844 =====
// hex: 94f9f9003cfaf9008cf9f90004faf90088f9f9002cfaf9001cfaf90050f9f900
// ===== DATA _ZN5Biome18HEIGHTS_DEEP_OCEANE_ptr @ 0x482848 =====
// hex: 3cfaf9008cf9f90004faf90088f9f9002cfaf9001cfaf90050f9f9004cf9f900
// ===== DATA _ZN5Biome10stoneBeachE_ptr @ 0x48284c =====
// hex: 8cf9f90004faf90088f9f9002cfaf9001cfaf90050f9f9004cf9f90048f9f900
// ===== DATA _ZN5Biome19HEIGHTS_STONE_BEACHE_ptr @ 0x482850 =====
// hex: 04faf90088f9f9002cfaf9001cfaf90050f9f9004cf9f90048f9f90044f9f900
// ===== DATA _ZN5Biome9coldBeachE_ptr @ 0x482854 =====
// hex: 88f9f9002cfaf9001cfaf90050f9f9004cf9f90048f9f90044f9f90040f9f900
// ===== DATA _ZN5Biome13HEIGHTS_TAIGAE_ptr @ 0x482858 =====
// hex: 2cfaf9001cfaf90050f9f9004cf9f90048f9f90044f9f90040f9f9003cf9f900
// ===== DATA _ZN5Biome17HEIGHTS_HIGHLANDSE_ptr @ 0x48285c =====
// hex: 1cfaf90050f9f9004cf9f90048f9f90044f9f90040f9f9003cf9f90038f9f900
// ===== DATA _ZN5Biome13plainsMutatedE_ptr @ 0x482860 =====
// hex: 50f9f9004cf9f90048f9f90044f9f90040f9f9003cf9f90038f9f90034f9f900
// ===== DATA _ZN5Biome13desertMutatedE_ptr @ 0x482864 =====
// hex: 4cf9f90048f9f90044f9f90040f9f9003cf9f90038f9f90034f9f90030f9f900
// ===== DATA _ZN5Biome13forestMutatedE_ptr @ 0x482868 =====
// hex: 48f9f90044f9f90040f9f9003cf9f90038f9f90034f9f90030f9f9002cf9f900
// ===== DATA _ZN5Biome12taigaMutatedE_ptr @ 0x48286c =====
// hex: 44f9f90040f9f9003cf9f90038f9f90034f9f90030f9f9002cf9f90028f9f900
// ===== DATA _ZN5Biome16swamplandMutatedE_ptr @ 0x482870 =====
// hex: 40f9f9003cf9f90038f9f90034f9f90030f9f9002cf9f90028f9f90024f9f900
// ===== DATA _ZN5Biome15iceFlatsMutatedE_ptr @ 0x482874 =====
// hex: 3cf9f90038f9f90034f9f90030f9f9002cf9f90028f9f90024f9f90020f9f900
// ===== DATA _ZN5Biome13jungleMutatedE_ptr @ 0x482878 =====
// hex: 38f9f90034f9f90030f9f9002cf9f90028f9f90024f9f90020f9f9001cf9f900
// ===== DATA _ZN5Biome17jungleEdgeMutatedE_ptr @ 0x48287c =====
// hex: 34f9f90030f9f9002cf9f90028f9f90024f9f90020f9f9001cf9f90018f9f900
// ===== DATA _ZN5Biome16taigaColdMutatedE_ptr @ 0x482880 =====
// hex: 30f9f9002cf9f90028f9f90024f9f90020f9f9001cf9f90018f9f90014f9f900
// ===== DATA _ZN5Biome14savannaMutatedE_ptr @ 0x482884 =====
// hex: 2cf9f90028f9f90024f9f90020f9f9001cf9f90018f9f90014f9f90010f9f900
// ===== DATA _ZN5Biome18savannaRockMutatedE_ptr @ 0x482888 =====
// hex: 28f9f90024f9f90020f9f9001cf9f90018f9f90014f9f90010f9f9000cf9f900
// ===== DATA _ZN5Biome11mesaMutatedE_ptr @ 0x48288c =====
// hex: 24f9f90020f9f9001cf9f90018f9f90014f9f90010f9f9000cf9f90008f9f900
// ===== DATA _ZN5Biome15mesaRockMutatedE_ptr @ 0x482890 =====
// hex: 20f9f9001cf9f90018f9f90014f9f90010f9f9000cf9f90008f9f90004f9f900
// ===== DATA _ZN5Biome20mesaClearRockMutatedE_ptr @ 0x482894 =====
// hex: 1cf9f90018f9f90014f9f90010f9f9000cf9f90008f9f90004f9f90000f9f900
// ===== DATA _ZN5Biome18birchForestMutatedE_ptr @ 0x482898 =====
// hex: 18f9f90014f9f90010f9f9000cf9f90008f9f90004f9f90000f9f900104b4300
// ===== DATA _ZN5Biome23birchForestHillsMutatedE_ptr @ 0x48289c =====
// hex: 14f9f90010f9f9000cf9f90008f9f90004f9f90000f9f900104b430088504300
// ===== DATA _ZN5Biome19roofedForestMutatedE_ptr @ 0x4828a0 =====
// hex: 10f9f9000cf9f90008f9f90004f9f90000f9f900104b430088504300d04b4300
// ===== DATA _ZN5Biome19redwoodTaigaMutatedE_ptr @ 0x4828a4 =====
// hex: 0cf9f90008f9f90004f9f90000f9f900104b430088504300d04b4300f04b4300
// ===== DATA _ZN5Biome19extremeHillsMutatedE_ptr @ 0x4828a8 =====
// hex: 08f9f90004f9f90000f9f900104b430088504300d04b4300f04b4300104c4300
// ===== DATA _ZN5Biome28extremeHillsWithTreesMutatedE_ptr @ 0x4828ac =====
// hex: 04f9f90000f9f900104b430088504300d04b4300f04b4300104c4300304c4300
// ===== DATA _ZN5Biome24redwoodTaigaHillsMutatedE_ptr @ 0x4828b0 =====
// hex: 00f9f900104b430088504300d04b4300f04b4300104c4300304c4300504c4300
// ===== DATA _ZN5Biome13EMPTY_MOBLISTE_ptr @ 0x4828f8 =====
// hex: dcf8f900bcf4f900e4eee4009cf4f900d856f5007cf4f900ac10f5005cf4f900
// ===== DATA _ZN5Biome6biomesE @ 0xf9f4dc =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome13EMPTY_MOBLISTE @ 0xf9f8dc =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome26defaultTotalFriendlyWeightE @ 0xf9f8e8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome23defaultTotalEnemyWeightE @ 0xf9f8ec =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome13_emptyMobListE @ 0xf9f8f0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome7DEFAULTE @ 0xf9f8fc =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome24redwoodTaigaHillsMutatedE @ 0xf9f900 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome28extremeHillsWithTreesMutatedE @ 0xf9f904 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome19extremeHillsMutatedE @ 0xf9f908 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome19redwoodTaigaMutatedE @ 0xf9f90c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome19roofedForestMutatedE @ 0xf9f910 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome23birchForestHillsMutatedE @ 0xf9f914 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome18birchForestMutatedE @ 0xf9f918 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome20mesaClearRockMutatedE @ 0xf9f91c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome15mesaRockMutatedE @ 0xf9f920 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome11mesaMutatedE @ 0xf9f924 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome18savannaRockMutatedE @ 0xf9f928 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome14savannaMutatedE @ 0xf9f92c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome16taigaColdMutatedE @ 0xf9f930 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome17jungleEdgeMutatedE @ 0xf9f934 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome13jungleMutatedE @ 0xf9f938 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome15iceFlatsMutatedE @ 0xf9f93c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome16swamplandMutatedE @ 0xf9f940 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome12taigaMutatedE @ 0xf9f944 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome13forestMutatedE @ 0xf9f948 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome13desertMutatedE @ 0xf9f94c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome13plainsMutatedE @ 0xf9f950 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome13mesaClearRockE @ 0xf9f954 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome8mesaRockE @ 0xf9f958 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome4mesaE @ 0xf9f95c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome11savannaRockE @ 0xf9f960 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome7savannaE @ 0xf9f964 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome21extremeHillsWithTreesE @ 0xf9f968 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome17redwoodTaigaHillsE @ 0xf9f96c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome12redwoodTaigaE @ 0xf9f970 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome14taigaColdHillsE @ 0xf9f974 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome9taigaColdE @ 0xf9f978 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome12roofedForestE @ 0xf9f97c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome16birchForestHillsE @ 0xf9f980 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome11birchForestE @ 0xf9f984 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome9coldBeachE @ 0xf9f988 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome10stoneBeachE @ 0xf9f98c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome9deepOceanE @ 0xf9f990 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome10jungleEdgeE @ 0xf9f994 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome11jungleHillsE @ 0xf9f998 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome6jungleE @ 0xf9f99c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome19smallerExtremeHillsE @ 0xf9f9a0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome10taigaHillsE @ 0xf9f9a4 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome11forestHillsE @ 0xf9f9a8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome11desertHillsE @ 0xf9f9ac =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome7beachesE @ 0xf9f9b0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome19mushroomIslandShoreE @ 0xf9f9b4 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome14mushroomIslandE @ 0xf9f9b8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome12iceMountainsE @ 0xf9f9bc =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome8iceFlatsE @ 0xf9f9c0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome11frozenRiverE @ 0xf9f9c4 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome11frozenOceanE @ 0xf9f9c8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome3skyE @ 0xf9f9cc =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome4hellE @ 0xf9f9d0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome5riverE @ 0xf9f9d4 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome9swamplandE @ 0xf9f9d8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome5taigaE @ 0xf9f9dc =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome6forestE @ 0xf9f9e0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome12extremeHillsE @ 0xf9f9e4 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome6desertE @ 0xf9f9e8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome6plainsE @ 0xf9f9ec =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome5oceanE @ 0xf9f9f0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome17HEIGHTS_SWAMPLANDE @ 0xf9f9f4 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome16HEIGHTS_MUSHROOME @ 0xf9f9fc =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome19HEIGHTS_STONE_BEACHE @ 0xf9fa04 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome13HEIGHTS_BEACHE @ 0xf9fa0c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome15HEIGHTS_EXTREMEE @ 0xf9fa14 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome17HEIGHTS_HIGHLANDSE @ 0xf9fa1c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome17HEIGHTS_MOUNTAINSE @ 0xf9fa24 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome13HEIGHTS_TAIGAE @ 0xf9fa2c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome16HEIGHTS_LOWLANDSE @ 0xf9fa34 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome18HEIGHTS_DEEP_OCEANE @ 0xf9fa3c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome13HEIGHTS_OCEANE @ 0xf9fa44 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome13HEIGHTS_RIVERE @ 0xf9fa4c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Biome15HEIGHTS_DEFAULTE @ 0xf9fa54 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
