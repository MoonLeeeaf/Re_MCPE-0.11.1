// ===== _ZN10LiquidTile7mayPickEib @ 0x2afc1c =====
bool __fastcall LiquidTile::mayPick(LiquidTile *this, int a2, bool a3)
{
  return !a2 && a3;
}


// ===== _ZN10LiquidTile12getTickDelayEv @ 0x2afc28 =====
int __fastcall LiquidTile::getTickDelay(LiquidTile *this)
{
  int v1; // r2

  v1 = *((_DWORD *)this + 27);
  if ( v1 == Material::water )
    return 5;
  if ( v1 == Material::lava )
    return 30;
  return 0;
}


// ===== _ZN10LiquidTile14isPathfindableEP10TileSourceiii @ 0x2afc58 =====
bool __fastcall LiquidTile::isPathfindable(LiquidTile *this, TileSource *a2, int a3, int a4, int a5)
{
  return *((_DWORD *)this + 27) != Material::lava;
}


// ===== _ZN10LiquidTile16getResourceCountEP6Random @ 0x2afc74 =====
int __fastcall LiquidTile::getResourceCount(LiquidTile *this, Random *a2)
{
  return 0;
}


// ===== _ZN10LiquidTile11getResourceEiP6Random @ 0x2afc78 =====
int __fastcall LiquidTile::getResource(LiquidTile *this, int a2, Random *a3)
{
  return 0;
}


// ===== _ZN10LiquidTile10getTextureEa @ 0x2afc7c =====
char *__fastcall LiquidTile::getTexture(LiquidTile *this, unsigned __int8 a2)
{
  if ( a2 > 1u )
    return (char *)this + 172;
  else
    return (char *)this + 140;
}


// ===== _ZN10LiquidTile13getTextureNumEi @ 0x2b0f48 =====
int __fastcall LiquidTile::getTextureNum(LiquidTile *this, int a2)
{
  return TextureAtlasTextureItem::operator[]((int)this + 204, a2);
}


// ===== _ZN10LiquidTile8getColorEP10TileSourceiii @ 0x2b1be8 =====
int __fastcall LiquidTile::getColor(LiquidTile *this, TileSource *a2, int a3, int a4, int a5)
{
  float v9; // s16
  float v10; // s18
  int v11; // r4
  float v12; // s17
  float v13; // s19
  int v14; // r11
  int v15; // r3
  float *Biome; // r0
  _DWORD v17[4]; // [sp+4h] [bp-10h] BYREF

  if ( *((_DWORD *)this + 27) != Material::water )
    return -1;
  v9 = 0.0;
  v10 = 0.0;
  v11 = -1;
  v12 = 0.0;
  v13 = 0.0;
  do
  {
    v14 = -1;
    do
    {
      v15 = v14 + a3;
      v17[1] = a4;
      v17[2] = v11 + a5;
      ++v14;
      v17[0] = v15;
      Biome = (float *)TileSource::getBiome(a2, (const TilePos *)v17);
      v13 = v13 + Biome[20];
      v12 = v12 + Biome[21];
      v10 = v10 + Biome[22];
      v9 = v9 + Biome[23];
    }
    while ( v14 != 2 );
    ++v11;
  }
  while ( v11 != 2 );
  return (int)(float)(v10 * 28.333)
       + ((int)(float)(v13 * 28.333) << 16)
       + ((int)(float)(v9 * 28.333) << 24)
       + ((int)(float)(v12 * 28.333) << 8);
}


// ===== _ZN10LiquidTile7getAABBEP10TileSourceiiiR4AABBibi @ 0x2b2ed0 =====
float *__fastcall LiquidTile::getAABB(
        LiquidTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        AABB *a6,
        int a7,
        bool a8,
        int a9)
{
  float *v12; // r0

  if ( !a8 )
    return (float *)&AABB::EMPTY;
  v12 = (float *)AABB::set((int)a6, &Vec3::ZERO, &Vec3::ONE);
  return AABB::move(v12, (float)a3, (float)a4, (float)a5);
}


// ===== _ZN10LiquidTileD2Ev @ 0x2b5a78 =====
// Alternative name is '_ZN10LiquidTileD1Ev'
void __fastcall LiquidTile::~LiquidTile(LiquidTile *this)
{
  void *v2; // r0
  int v3; // r3
  void *v4; // r0
  int v5; // r3
  void *v6; // r0
  unsigned int *v7; // r3
  int v8; // r2
  unsigned int *v9; // r3
  int v10; // r2

  v2 = (void *)*((_DWORD *)this + 52);
  *(_DWORD *)this = &off_43E580;
  if ( v2 )
    operator delete(v2);
  v3 = *((_DWORD *)this + 51);
  v4 = (void *)(v3 - 12);
  if ( (int *)(v3 - 12) != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v3 - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v4);
  }
  v5 = *((_DWORD *)this + 34);
  v6 = (void *)(v5 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v5 - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v6);
  }
}


// ===== _ZN10LiquidTileD0Ev @ 0x2b5ec8 =====
void __fastcall LiquidTile::~LiquidTile(LiquidTile *this)
{
  void *v2; // r0
  int v3; // r3
  void *v4; // r0
  int v5; // r3
  void *v6; // r0
  unsigned int *v7; // r3
  int v8; // r2
  unsigned int *v9; // r3
  int v10; // r2

  v2 = (void *)*((_DWORD *)this + 52);
  *(_DWORD *)this = &off_43E580;
  if ( v2 )
    operator delete(v2);
  v3 = *((_DWORD *)this + 51);
  v4 = (void *)(v3 - 12);
  if ( (int *)(v3 - 12) != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v3 - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v4);
  }
  v5 = *((_DWORD *)this + 34);
  v6 = (void *)(v5 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v5 - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v6);
  }
  operator delete(this);
}


// ===== _ZN10LiquidTile11animateTickEP10TileSourceiiiP6Random @ 0x2b9e28 =====
int __fastcall LiquidTile::animateTick(LiquidTile *this, TileSource *a2, int a3, int a4, int a5, Random *a6)
{
  int v9; // r4
  int v10; // r0
  Random *v11; // r5
  int v12; // r4
  char *v13; // r3
  int v14; // r7
  int v15; // r2
  Random *v16; // r4
  int v17; // r3
  unsigned int v18; // r7
  int v19; // r0
  int v20; // r2
  int v21; // r0
  unsigned int v22; // r4
  unsigned int v23; // r3
  unsigned int v24; // r3
  int result; // r0
  char *v26; // r3
  int Material; // r5
  float v28; // s14
  unsigned int v29; // r0
  bool v30; // zf
  float v31; // s15
  int v32; // r0
  int v33; // r1
  unsigned int v34; // r1
  Random *v35; // r2
  int v36; // r3
  int Level; // r5
  float v38; // s12
  float v39; // s15
  void *v40; // r0
  unsigned int *v41; // r3
  int v42; // r2
  unsigned int v43; // r0
  float v44; // s19
  unsigned int v45; // s11
  float v46; // s14
  unsigned int v47; // r0
  float v48; // s15
  int v49; // r0
  float v51; // [sp+1Ch] [bp-38h] BYREF
  float v52; // [sp+20h] [bp-34h]
  float v53; // [sp+24h] [bp-30h]
  int v54; // [sp+28h] [bp-2Ch] BYREF
  int v55; // [sp+2Ch] [bp-28h]
  int v56; // [sp+30h] [bp-24h]
  _DWORD v57[8]; // [sp+34h] [bp-20h] BYREF

  if ( *((_DWORD *)this + 27) == Material::water
    && !(Random::genrand_int32(a6) << 26)
    && (unsigned int)(TileSource::getData(a2, a3, a4, a5) - 1) <= 6 )
  {
    Level = TileSource::getLevel(a2);
    sub_3AC20C(v57, "liquid.water", &v51);
    v38 = (double)Random::genrand_int32(a6) * 2.32830644e-10;
    v39 = (double)Random::genrand_int32(a6) * 2.32830644e-10;
    Level::playSound(
      Level,
      COERCE_INT((float)a3 + 0.5),
      COERCE_INT((float)a4 + 0.5),
      COERCE_INT((float)a5 + 0.5),
      (int)v57,
      COERCE_INT((float)(v38 * 0.25) + 0.75),
      v39 + 0.5);
    v40 = (void *)(v57[0] - 12);
    if ( (int *)(v57[0] - 12) != &dword_FAFC38 )
    {
      v41 = (unsigned int *)(v57[0] - 4);
      __dmb(0xFu);
      do
        v42 = __ldrex(v41);
      while ( __strex(v42 - 1, v41) );
      __dmb(0xFu);
      if ( v42 <= 0 )
        operator delete(v40);
    }
  }
  AABB::AABB((AABB *)v57);
  v9 = (*(int (__fastcall **)(LiquidTile *, TileSource *, int, int, int, _DWORD *, _DWORD))(*(_DWORD *)this + 12))(
         this,
         a2,
         a3,
         a4,
         a5,
         v57,
         0);
  if ( *((_DWORD *)this + 27) == Material::lava
    && Material::air == TileSource::getMaterial(a2, a3, a4 + 1, a5)
    && !TileSource::isSolidRenderTile(a2, a3, a4 + 1, a5)
    && !(Random::genrand_int32(a6) % 0x64) )
  {
    v43 = Random::genrand_int32(a6);
    v44 = (float)a4 + *(float *)(v9 + 20);
    v45 = v43;
    v47 = Random::genrand_int32(a6);
    v52 = v44;
    v46 = (double)v45 * 2.32830644e-10;
    v51 = v46 + (float)a3;
    v48 = (double)v47 * 2.32830644e-10;
    v53 = v48 + (float)a5;
    v49 = TileSource::getLevel(a2);
    v54 = 0;
    v55 = 0;
    v56 = 0;
    Level::addParticle(v49, 6, (int)&v51, (int)&v54, 0);
  }
  v10 = *((_DWORD *)a6 + 625);
  if ( v10 < 624 )
  {
    v26 = (char *)a6 + 4 * v10;
    v21 = v10 + 1;
    v22 = *((_DWORD *)v26 + 1);
  }
  else
  {
    if ( v10 == 625 )
    {
      v34 = 5489;
      v35 = a6;
      v36 = 1;
      *((_DWORD *)a6 + 1) = 5489;
      do
      {
        v35 = (Random *)((char *)v35 + 4);
        v34 = v36 + 1812433253 * (v34 ^ (v34 >> 30));
        ++v36;
        *((_DWORD *)v35 + 1) = v34;
      }
      while ( v36 != 624 );
      *((_DWORD *)a6 + 625) = 624;
    }
    v11 = a6;
    v12 = 0;
    do
    {
      v13 = (char *)a6 + v12;
      v14 = *((_DWORD *)v11 + 398);
      v12 += 4;
      v15 = *((_DWORD *)v11 + 2) & 0x7FFFFFFF;
      v11 = (Random *)((char *)v11 + 4);
      *((_DWORD *)v13 + 1) = v14
                           ^ ((v15 | *((_DWORD *)v13 + 1) & 0x80000000) >> 1)
                           ^ Random::genrand_int32(void)::mag01[v15 & 1];
    }
    while ( v12 != 908 );
    v16 = a6;
    v17 = 227;
    do
    {
      ++v17;
      v18 = *((_DWORD *)v16 + 228) & 0x80000000;
      v19 = *((_DWORD *)v16 + 1);
      v20 = *((_DWORD *)v16 + 229) & 0x7FFFFFFF;
      v16 = (Random *)((char *)v16 + 4);
      *((_DWORD *)v16 + 227) = v19 ^ ((v20 | v18) >> 1) ^ Random::genrand_int32(void)::mag01[(v20 | v18) & 1];
    }
    while ( v17 != 623 );
    v21 = 1;
    v22 = *((_DWORD *)a6 + 1);
    *((_DWORD *)a6 + 624) = *((_DWORD *)a6 + 397)
                          ^ ((*((_DWORD *)a6 + 624) & 0x80000000 | v22 & 0x7FFFFFFF) >> 1)
                          ^ Random::genrand_int32(void)::mag01[v22 & 1];
  }
  *((_DWORD *)a6 + 625) = v21;
  v23 = ((((v22 ^ (v22 >> 11)) << 7) & 0x9D2C5680 ^ v22 ^ (v22 >> 11)) << 15)
      & 0xEFC60000
      ^ ((v22 ^ (v22 >> 11)) << 7)
      & 0x9D2C5680
      ^ v22
      ^ (v22 >> 11);
  v24 = v23 ^ (v23 >> 18);
  result = -858993459 * v24;
  if ( v24 == 10 * (v24 / 0xA) )
  {
    v55 = a4 - 2;
    v56 = a5;
    v54 = a3;
    Material = TileSource::getMaterial(a2, (const TilePos *)&v54);
    result = TileSource::isTopSolidBlocking(a2, a3, a4 - 1, a5);
    if ( result )
    {
      if ( !Material || !*(_BYTE *)(Material + 12) )
      {
        v28 = (double)Random::genrand_int32(a6) * 2.32830644e-10;
        v29 = Random::genrand_int32(a6);
        v30 = *((_DWORD *)this + 27) == Material::water;
        v51 = v28 + (float)a3;
        v52 = (float)a4 - 1.05;
        v31 = (double)v29 * 2.32830644e-10;
        v53 = v31 + (float)a5;
        if ( v30 )
        {
          v32 = TileSource::getLevel(a2);
          v33 = 20;
        }
        else
        {
          v32 = TileSource::getLevel(a2);
          v33 = 21;
        }
        v54 = 0;
        v55 = 0;
        v56 = 0;
        return Level::addParticle(v32, v33, (int)&v51, (int)&v54, 0);
      }
    }
  }
  return result;
}


// ===== _ZN10LiquidTileC2EiPK8Material @ 0x2c251c =====
// Alternative name is '_ZN10LiquidTileC1EiPK8Material'
void __fastcall LiquidTile::LiquidTile(LiquidTile *this, int a2, const Material *a3)
{
  const char *v6; // r1
  char *v7; // r0
  unsigned int *v8; // r3
  int v9; // r2
  _BYTE v10[4]; // [sp+14h] [bp-Ch] BYREF
  char *v11; // [sp+1Ch] [bp-4h] BYREF

  v6 = "still_lava";
  if ( a3 != (const Material *)Material::lava )
    v6 = "still_water";
  sub_3AC20C(&v11, v6, v10);
  Tile::Tile((int)this, a2, (const void **)&v11, (int)a3);
  v7 = v11 - 12;
  if ( v11 - 12 != (char *)&dword_FAFC38 )
  {
    v8 = (unsigned int *)(v11 - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v7);
  }
  *(_DWORD *)this = &off_43E580;
  TextureUVCoordinateSet::TextureUVCoordinateSet((LiquidTile *)((char *)this + 140));
  TextureUVCoordinateSet::TextureUVCoordinateSet((LiquidTile *)((char *)this + 172));
  TextureAtlasTextureItem::TextureAtlasTextureItem((LiquidTile *)((char *)this + 204));
  (*(void (__fastcall **)(LiquidTile *, _DWORD, _DWORD, _DWORD, int, int, int))(*(_DWORD *)this + 236))(
    this,
    0,
    0,
    0,
    1065353216,
    1065353216,
    1065353216);
  (*(void (__fastcall **)(LiquidTile *, int))(*(_DWORD *)this + 260))(this, 1);
  *((_DWORD *)this + 22) = 11;
}


// ===== _ZN10LiquidTile14_trySpreadFireEP10TileSourceiiiP6Random @ 0x2c25f0 =====
LevelChunk *__fastcall LiquidTile::_trySpreadFire(LiquidTile *this, TileSource *a2, int a3, int a4, int a5, Random *a6)
{
  LevelChunk *result; // r0
  unsigned int v8; // r9
  unsigned int v9; // r0
  int v10; // r2
  int v11; // r9
  int v12; // r8
  Random *v13; // r2
  int v14; // r3
  char *v15; // r1
  int v16; // r7
  int v17; // r0
  Random *v18; // r3
  int v19; // r2
  unsigned int v20; // r7
  int v21; // r0
  int v22; // r1
  int v23; // r2
  unsigned int v24; // r3
  unsigned int v25; // r6
  int v26; // r7
  int v27; // r3
  int *v28; // r6
  int *v29; // r5
  char *v30; // r3
  unsigned int v31; // r2
  Random *v32; // r1
  int i; // r3
  int v34; // r1
  int v35; // r2
  int v36; // r3
  int v37; // [sp+10h] [bp-3Ch]
  int v40[4]; // [sp+3Ch] [bp-10h] BYREF

  v40[1] = a4;
  v40[2] = a5;
  v40[0] = a3;
  result = (LevelChunk *)TileSource::getTickQueue(a2, v40);
  if ( !*((_BYTE *)result + 20) )
  {
    if ( (dword_FA23F0 & 1) == 0 && _cxa_guard_acquire(&dword_FA23F0) )
    {
      dword_FA23F8 = 0;
      dword_FA23FC = 0;
      dword_FA2404 = 0;
      dword_FA2408 = 0;
      dword_FA240C = 0;
      dword_FA2414 = 0;
      dword_FA2418 = 0;
      dword_FA2420 = 0;
      dword_FA2424 = 0;
      dword_FA2428 = 0;
      dword_FA2430 = 0;
      dword_FA2434 = 0;
      dword_FA23F4 = 1;
      dword_FA2410 = 1;
      dword_FA242C = 1;
      dword_FA2400 = -1;
      dword_FA241C = -1;
      dword_FA2438 = -1;
      _cxa_guard_release(&dword_FA23F0);
    }
    v37 = 10;
    while ( 1 )
    {
      v8 = Random::genrand_int32(a6) % 5;
      v9 = Random::genrand_int32(a6);
      v10 = *((_DWORD *)a6 + 625);
      v11 = v8 + a3 - 2;
      v12 = v9 % 5 + a4 - 2;
      if ( v10 < 624 )
      {
        v30 = (char *)a6 + 4 * v10;
        v23 = v10 + 1;
        v24 = *((_DWORD *)v30 + 1);
      }
      else
      {
        if ( v10 == 625 )
        {
          *((_DWORD *)a6 + 1) = 5489;
          v31 = 5489;
          v32 = a6;
          for ( i = 1; i != 624; ++i )
          {
            v32 = (Random *)((char *)v32 + 4);
            v31 = i + 1812433253 * (v31 ^ (v31 >> 30));
            *((_DWORD *)v32 + 1) = v31;
          }
          *((_DWORD *)a6 + 625) = 624;
        }
        v13 = a6;
        v14 = 0;
        do
        {
          v15 = (char *)a6 + v14;
          v16 = *((_DWORD *)v13 + 398);
          v14 += 4;
          v17 = *((_DWORD *)v13 + 2) & 0x7FFFFFFF;
          v13 = (Random *)((char *)v13 + 4);
          *((_DWORD *)v15 + 1) = v16
                               ^ ((v17 | *((_DWORD *)v15 + 1) & 0x80000000) >> 1)
                               ^ Random::genrand_int32(void)::mag01[v17 & 1];
        }
        while ( v14 != 908 );
        v18 = a6;
        v19 = 227;
        do
        {
          ++v19;
          v20 = *((_DWORD *)v18 + 228) & 0x80000000;
          v21 = *((_DWORD *)v18 + 1);
          v22 = *((_DWORD *)v18 + 229) & 0x7FFFFFFF;
          v18 = (Random *)((char *)v18 + 4);
          *((_DWORD *)v18 + 227) = v21 ^ ((v22 | v20) >> 1) ^ Random::genrand_int32(void)::mag01[(v22 | v20) & 1];
        }
        while ( v19 != 623 );
        v23 = 1;
        v24 = *((_DWORD *)a6 + 1);
        *((_DWORD *)a6 + 624) = *((_DWORD *)a6 + 397)
                              ^ ((v24 & 0x7FFFFFFF | *((_DWORD *)a6 + 624) & 0x80000000) >> 1)
                              ^ Random::genrand_int32(void)::mag01[v24 & 1];
      }
      v25 = ((v24 ^ (v24 >> 11)) << 7) & 0x9D2C5680 ^ v24 ^ (v24 >> 11);
      *((_DWORD *)a6 + 625) = v23;
      v26 = a5 + ((v25 << 15) & 0xEFC60000 ^ v25 ^ (((v25 << 15) & 0xEFC60000 ^ v25) >> 18)) % 5 - 2;
      TileSource::getTile((TileSource *)v40, a2, v11, v12, v26);
      result = (LevelChunk *)Tile::tiles;
      v27 = Tile::tiles[LOBYTE(v40[0])];
      if ( v27 )
      {
        if ( **(_BYTE **)(v27 + 108) )
          break;
      }
LABEL_16:
      if ( !--v37 )
        return result;
    }
    v28 = &dword_FA23F4;
    v29 = &dword_FA2400;
    while ( 1 )
    {
      result = TileSource::getTile((TileSource *)v40, a2, *(v29 - 3) + v11, *(v29 - 2) + v12, *(v29 - 1) + v26);
      v29 += 3;
      if ( !LOBYTE(v40[0]) )
        break;
      v28 += 3;
      if ( v28 == (int *)&unk_FA243C )
        goto LABEL_16;
    }
    v34 = *v28 + v11;
    v35 = v28[1] + v12;
    v36 = v28[2] + v26;
    LOBYTE(v40[0]) = *(_BYTE *)(Tile::fire + 68);
    return TileSource::setTile(a2, v34, v35, v36, (unsigned __int8 *)v40, 3);
  }
  return result;
}


// ===== _ZN10LiquidTile17getHeightFromDataEi @ 0x2c28c4 =====
int __fastcall LiquidTile::getHeightFromData(LiquidTile *this, int a2)
{
  float v2; // s14
  float v3; // s15
  bool v4; // cc

  v4 = (int)this <= 7;
  if ( (int)this > 7 )
  {
    v3 = 0.11111;
  }
  else
  {
    v2 = 0.11111;
    this = (LiquidTile *)((char *)this + 1);
  }
  if ( v4 )
    v3 = (float)(int)this * v2;
  return LODWORD(v3);
}


// ===== _ZN10LiquidTile13getBrightnessEP10TileSourceiii @ 0x2c29fc =====
float __fastcall LiquidTile::getBrightness(LiquidTile *this, TileSource *a2, int a3, int a4, int a5)
{
  float v8; // s16
  float result; // r0

  v8 = COERCE_FLOAT(TileSource::getBrightness(a2, a3, a4, a5));
  result = COERCE_FLOAT(TileSource::getBrightness(a2, a3, a4 + 1, a5));
  if ( result < v8 )
    return v8;
  return result;
}


// ===== _ZN10LiquidTile17_emitFizzParticleER10TileSourceRK7TilePos @ 0x2c2a48 =====
void __fastcall LiquidTile::_emitFizzParticle(LiquidTile *this, TileSource *a2, const TilePos *a3)
{
  int Level; // r0
  float v5; // s19
  int v6; // s9
  int v7; // s11
  Random *v8; // r4
  Random *v9; // r6
  unsigned int v10; // r5
  unsigned int v11; // r0
  int v12; // r2
  float v13; // s9
  float v14; // s14
  void *v15; // r0
  int v16; // r11
  float v17; // s19
  unsigned int v18; // r0
  int v19; // r2
  float v20; // s13
  float v21; // s12
  float v22; // s14
  float v23; // s19
  Random *v24; // r1
  int v25; // r3
  int v26; // r2
  int v27; // r7
  unsigned int v28; // r5
  Random *v29; // r2
  int v30; // r7
  char *v31; // r1
  unsigned int v32; // r0
  int v33; // lr
  int v34; // r2
  unsigned int v35; // r3
  unsigned int v36; // r3
  float v37; // s14
  _DWORD *v38; // r3
  Random *v39; // r1
  unsigned int v40; // r2
  int v41; // r3
  char *v42; // r0
  unsigned int *v43; // r3
  int v44; // r2
  _BYTE v45[4]; // [sp+2Ch] [bp-20h] BYREF
  float v46[3]; // [sp+30h] [bp-1Ch] BYREF
  _DWORD v47[4]; // [sp+3Ch] [bp-10h] BYREF

  if ( *((_BYTE *)a2 + 9) )
  {
    Level = TileSource::getLevel(a2);
    v5 = (float)*(int *)a3;
    v6 = *((_DWORD *)a3 + 1);
    v7 = *((_DWORD *)a3 + 2);
    v8 = (Random *)(Level + 96);
    v9 = (Random *)Level;
    sub_3AC20C(v47, "random.fizz", v45);
    v10 = Random::genrand_int32(v8);
    v11 = Random::genrand_int32(v8);
    *(float *)&v12 = (float)v6 + 0.5;
    v13 = (double)v10 * 2.32830644e-10;
    v14 = (double)v11 * 2.32830644e-10;
    Level::playSound(
      (int)v9,
      COERCE_INT(v5 + 0.5),
      v12,
      COERCE_INT((float)v7 + 0.5),
      (int)v47,
      COERCE_INT(0.5),
      (float)((float)(v13 - v14) * 0.8) + 2.6);
    v15 = (void *)(v47[0] - 12);
    if ( (int *)(v47[0] - 12) != &dword_FAFC38 )
    {
      v43 = (unsigned int *)(v47[0] - 4);
      __dmb(0xFu);
      do
        v44 = __ldrex(v43);
      while ( __strex(v44 - 1, v43) );
      __dmb(0xFu);
      if ( v44 <= 0 )
        operator delete(v15);
    }
    v16 = 8;
    do
    {
      v17 = (float)*(int *)a3;
      v18 = Random::genrand_int32(v8);
      v19 = *((_DWORD *)v9 + 649);
      v20 = (float)*((int *)a3 + 2);
      v21 = (float)*((int *)a3 + 1) + 1.2;
      v22 = (double)v18 * 2.32830644e-10;
      v23 = v22 + v17;
      if ( v19 < 624 )
      {
        v38 = (_DWORD *)((char *)v9 + 4 * v19);
        v34 = v19 + 1;
        v35 = v38[25];
      }
      else
      {
        if ( v19 == 625 )
        {
          v39 = v8;
          v40 = 5489;
          v41 = 1;
          *((_DWORD *)v9 + 25) = 5489;
          do
          {
            v42 = (char *)v8 + v39 - v9;
            v39 = (Random *)((char *)v39 + 4);
            v40 = v41 + 1812433253 * (v40 ^ (v40 >> 30));
            ++v41;
            *((_DWORD *)v42 - 22) = v40;
          }
          while ( v41 != 624 );
          *((_DWORD *)v9 + 649) = 624;
        }
        v24 = v8;
        v25 = 227;
        v26 = v8 - v9;
        v27 = *((_DWORD *)v9 + 25);
        do
        {
          v28 = v27 & 0x80000000;
          v24 = (Random *)((char *)v24 + 4);
          v27 = *(_DWORD *)((char *)v8 + v26 - 88);
          v26 = v24 - v9;
          --v25;
          *(_DWORD *)((char *)v8 + v24 - v9 - 96) = *(_DWORD *)((char *)v8 + v24 - v9 + 1492)
                                                  ^ ((v27 & 0x7FFFFFFF | v28) >> 1)
                                                  ^ Random::genrand_int32(void)::mag01[v27 & 1 | v28 & 1];
        }
        while ( v25 );
        v29 = v8;
        v30 = *((_DWORD *)v9 + 252);
        do
        {
          v31 = (char *)v8 + v29 - v9;
          v32 = v30 & 0x80000000;
          v33 = *(_DWORD *)((char *)v8 + v25 + 4);
          v25 += 4;
          v30 = *((_DWORD *)v31 + 205);
          v29 = (Random *)((char *)v29 + 4);
          *((_DWORD *)v31 + 204) = v33
                                 ^ ((v30 & 0x7FFFFFFF | v32) >> 1)
                                 ^ Random::genrand_int32(void)::mag01[v30 & 1 | v32 & 1];
        }
        while ( v25 != 1584 );
        v34 = 1;
        v35 = *((_DWORD *)v9 + 25);
        *((_DWORD *)v9 + 648) = *((_DWORD *)v9 + 421)
                              ^ ((v35 & 0x7FFFFFFF | *((_DWORD *)v9 + 648) & 0x80000000) >> 1)
                              ^ Random::genrand_int32(void)::mag01[v35 & 1];
      }
      *((_DWORD *)v9 + 649) = v34;
      v36 = v35 ^ (v35 >> 11) ^ ((v35 ^ (v35 >> 11)) << 7) & 0x9D2C5680;
      v46[0] = v23;
      v46[1] = v21;
      memset(v47, 0, 12);
      v37 = (double)((v36 << 15) & 0xEFC60000 ^ v36 ^ (((v36 << 15) & 0xEFC60000 ^ v36) >> 18)) * 2.32830644e-10;
      v46[2] = v37 + v20;
      Level::addParticle((int)v9, 3, (int)v46, (int)v47, 250);
      --v16;
    }
    while ( v16 );
  }
}


// ===== _ZN10LiquidTile8getDepthEP10TileSourceiii @ 0x2c2d38 =====
int __fastcall LiquidTile::getDepth(LiquidTile *this, TileSource *a2, int a3, int a4, int a5)
{
  if ( *((_DWORD *)this + 27) == TileSource::getMaterial(a2, a3, a4, a5) )
    return TileSource::getData(a2, a3, a4, a5);
  else
    return -1;
}


// ===== _ZN10LiquidTile16getRenderedDepthEP10TileSourceiii @ 0x2c2d74 =====
int __fastcall LiquidTile::getRenderedDepth(LiquidTile *this, TileSource *a2, int a3, int a4, int a5)
{
  int result; // r0

  if ( *((_DWORD *)this + 27) != TileSource::getMaterial(a2, a3, a4, a5) )
    return -1;
  result = TileSource::getData(a2, a3, a4, a5);
  if ( result > 7 )
    return 0;
  return result;
}


// ===== _ZN10LiquidTile9_solidifyER10TileSourceRK7TilePosS4_ @ 0x2c2db4 =====
int __fastcall LiquidTile::_solidify(LiquidTile *this, TileSource *a2, const TilePos *a3, const TilePos *a4)
{
  int result; // r0
  unsigned int Data; // r0
  unsigned __int8 v9; // r6
  int **v10; // r7
  TileSource *v11; // r0
  int *v12; // r1
  unsigned __int8 v13; // r4
  unsigned __int8 v14[8]; // [sp+4h] [bp-8h] BYREF

  if ( *((_DWORD *)this + 27) != Material::lava || Material::water != TileSource::getMaterial(a2, a4) )
    return 0;
  Data = TileSource::getData(a2, a3);
  v9 = Data;
  if ( Data )
  {
    if ( Data <= 4 )
    {
      v10 = Tile::stoneBrick;
      v11 = a2;
      v12 = (int *)a3;
      v9 = 0;
      goto LABEL_8;
    }
    return 0;
  }
  v10 = Tile::obsidian;
  v11 = a2;
  v12 = (int *)a3;
LABEL_8:
  v13 = *(_BYTE *)(**v10 + 68);
  v14[1] = v9;
  v14[0] = v13;
  TileSource::setTileAndData(v11, v12, v14, 3);
  result = *(unsigned __int8 *)(TileSource::getTickQueue(a2, (int *)a3) + 20);
  if ( !result )
  {
    LiquidTile::_emitFizzParticle(this, a2, a3);
    return 1;
  }
  return result;
}


// ===== _ZN10LiquidTile15neighborChangedEP10TileSourceiiiiii @ 0x2c2e58 =====
int __fastcall LiquidTile::neighborChanged(
        LiquidTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  _DWORD v9[3]; // [sp+0h] [bp-1Ch] BYREF
  _DWORD v10[4]; // [sp+Ch] [bp-10h] BYREF

  v9[0] = a3;
  v9[1] = a4;
  v9[2] = a5;
  v10[0] = a6;
  v10[1] = a7;
  v10[2] = a8;
  return LiquidTile::_solidify(this, a2, (const TilePos *)v9, (const TilePos *)v10);
}


// ===== _ZN10LiquidTile7onPlaceEP10TileSourceiii @ 0x2c2e7c =====
int __fastcall LiquidTile::onPlace(LiquidTile *this, TileSource *a2, int a3, int a4, int a5)
{
  int result; // r0
  int v8; // [sp+0h] [bp-4Ch] BYREF
  int v9; // [sp+4h] [bp-48h]
  int v10; // [sp+8h] [bp-44h]
  _DWORD v11[3]; // [sp+Ch] [bp-40h] BYREF
  _DWORD v12[3]; // [sp+18h] [bp-34h] BYREF
  _DWORD v13[3]; // [sp+24h] [bp-28h] BYREF
  _DWORD v14[3]; // [sp+30h] [bp-1Ch] BYREF
  _DWORD v15[4]; // [sp+3Ch] [bp-10h] BYREF

  v8 = a3;
  v11[0] = a3;
  v9 = a4;
  v11[1] = a4;
  v10 = a5;
  v11[2] = a5 + 1;
  result = LiquidTile::_solidify(this, a2, (const TilePos *)&v8, (const TilePos *)v11);
  if ( !result )
  {
    v12[1] = v9;
    v12[0] = v8;
    v12[2] = v10 - 1;
    result = LiquidTile::_solidify(this, a2, (const TilePos *)&v8, (const TilePos *)v12);
    if ( !result )
    {
      v13[1] = v9;
      v13[2] = v10;
      v13[0] = v8 + 1;
      result = LiquidTile::_solidify(this, a2, (const TilePos *)&v8, (const TilePos *)v13);
      if ( !result )
      {
        v14[1] = v9;
        v14[2] = v10;
        v14[0] = v8 - 1;
        result = LiquidTile::_solidify(this, a2, (const TilePos *)&v8, (const TilePos *)v14);
        if ( !result )
        {
          v15[2] = v10;
          v15[0] = v8;
          v15[1] = v9 + 1;
          return LiquidTile::_solidify(this, a2, (const TilePos *)&v8, (const TilePos *)v15);
        }
      }
    }
  }
  return result;
}


// ===== _ZN10LiquidTile7getFlowEP10TileSourceiii @ 0x2c2f24 =====
float *__fastcall LiquidTile::getFlow(LiquidTile *this, TileSource *a2, TileSource *a3, int a4, int a5, int a6)
{
  int RenderedDepth; // r0
  float *v11; // r9
  int v12; // r4
  int v13; // r7
  int v14; // r5
  int v15; // r0
  float v16; // s12
  int v17; // r0
  float v18; // s13
  int v19; // r5
  int v20; // r7
  float *v21; // r5
  float v22; // s13
  float v23; // s12
  float v24; // s11
  float v25; // s14
  float v26; // s14
  float v27; // s11
  float v28; // s12
  float v29; // s14
  int v31; // r0
  int v32; // r7
  int v33; // r9
  float v34; // s13
  float v35; // s11
  float v36; // s14
  float v37; // s12
  float v38; // s14
  int v39; // [sp+14h] [bp-38h]
  int v40; // [sp+20h] [bp-2Ch]
  _BYTE v41[32]; // [sp+2Ch] [bp-20h] BYREF

  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  RenderedDepth = LiquidTile::getRenderedDepth(a2, a3, a4, a5, a6);
  v11 = (float *)this;
  v40 = 8 - RenderedDepth;
  v12 = 0;
  v39 = RenderedDepth;
  do
  {
    v13 = a4 - 1;
    v14 = a6;
    if ( v12 )
    {
      switch ( v12 )
      {
        case 1:
          v14 = a6 - 1;
          v13 = a4;
          break;
        case 2:
          v13 = a4 + 1;
          v14 = a6;
          break;
        case 3:
          v14 = a6 + 1;
          v13 = a4;
          break;
        default:
          v13 = a4;
          v14 = a6;
          break;
      }
    }
    v15 = LiquidTile::getRenderedDepth(a2, a3, v13, a5, v14);
    if ( v15 >= 0 )
    {
      v16 = v11[2];
      v17 = v15 - v39;
      v18 = *v11;
      v19 = v17 * (v14 - a6);
      v20 = v17 * (v13 - a4);
LABEL_12:
      v11[2] = (float)v19 + v16;
      *v11 = v18 + (float)v20;
      goto LABEL_13;
    }
    if ( !*(_BYTE *)(TileSource::getMaterial(a3, v13, a5, v14) + 12) )
    {
      v31 = LiquidTile::getRenderedDepth(a2, a3, v13, a5 - 1, v14);
      if ( v31 >= 0 )
      {
        v16 = v11[2];
        v18 = *v11;
        v19 = (v40 + v31) * (v14 - a6);
        v20 = (v40 + v31) * (v13 - a4);
        goto LABEL_12;
      }
    }
LABEL_13:
    ++v12;
  }
  while ( v12 != 4 );
  v21 = v11;
  if ( (unsigned int)TileSource::getData(a3, a4, a5, a6) > 7
    && ((AABB::AABB((AABB *)v41),
         v32 = (*(int (__fastcall **)(TileSource *, TileSource *, int, int, int, _BYTE *, _DWORD))(*(_DWORD *)a2 + 12))(
                 a2,
                 a3,
                 a4,
                 a5,
                 a6,
                 v41,
                 0),
         (*(int (__fastcall **)(TileSource *, TileSource *, int, int, int, int, int))(*(_DWORD *)a2 + 24))(
           a2,
           a3,
           a4,
           a5,
           a6 - 1,
           2,
           v32))
     || (*(int (__fastcall **)(TileSource *, TileSource *, int, int, int, int, int))(*(_DWORD *)a2 + 24))(
          a2,
          a3,
          a4,
          a5,
          a6 + 1,
          3,
          v32)
     || (*(int (__fastcall **)(TileSource *, TileSource *, int, int, int, int, int))(*(_DWORD *)a2 + 24))(
          a2,
          a3,
          a4 - 1,
          a5,
          a6,
          4,
          v32)
     || (*(int (__fastcall **)(TileSource *, TileSource *))(*(_DWORD *)a2 + 24))(a2, a3)
     || (v33 = a5 + 1,
         (*(int (__fastcall **)(TileSource *, TileSource *, int, int, int, int, int))(*(_DWORD *)a2 + 24))(
           a2,
           a3,
           a4,
           a5 + 1,
           a6 - 1,
           2,
           v32))
     || (*(int (__fastcall **)(TileSource *, TileSource *, int, int, int, int, int))(*(_DWORD *)a2 + 24))(
          a2,
          a3,
          a4,
          v33,
          a6 + 1,
          3,
          v32)
     || (*(int (__fastcall **)(TileSource *, TileSource *, int, int, int, int, int))(*(_DWORD *)a2 + 24))(
          a2,
          a3,
          a4 - 1,
          v33,
          a6,
          4,
          v32)
     || (*(int (__fastcall **)(TileSource *, TileSource *, int, int, int, int, int))(*(_DWORD *)a2 + 24))(
          a2,
          a3,
          a4 + 1,
          v33,
          a6,
          5,
          v32)) )
  {
    v34 = *v21;
    v35 = v21[2];
    v36 = sqrt((float)((float)(v34 * v34) + (float)(v35 * v35)));
    if ( v36 < 0.0001 )
    {
      v22 = Vec3::ZERO;
      v37 = flt_F5AE20;
      v24 = flt_F5AE24;
    }
    else
    {
      v37 = 0.0;
      v38 = 1.0 / v36;
      v24 = v38 * v35;
      v22 = v38 * v34;
    }
    v23 = v37 - 6.0;
  }
  else
  {
    v22 = *v21;
    v23 = v21[1];
    v24 = v21[2];
  }
  v25 = sqrt((float)((float)((float)(v22 * v22) + (float)(v23 * v23)) + (float)(v24 * v24)));
  if ( v25 < 0.0001 )
  {
    v29 = Vec3::ZERO;
    v28 = flt_F5AE20;
    v27 = flt_F5AE24;
  }
  else
  {
    v26 = 1.0 / v25;
    v27 = v26 * v24;
    v28 = v26 * v23;
    v29 = v26 * v22;
  }
  *v21 = v29;
  v21[1] = v28;
  v21[2] = v27;
  return v21;
}


// ===== _ZN10LiquidTile18handleEntityInsideEP10TileSourceiiiP6EntityR4Vec3 @ 0x2c323c =====
float *__fastcall LiquidTile::handleEntityInside(
        TileSource *a1,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        float *a7)
{
  float *result; // r0
  float v8; // s15
  float v9; // s11
  float v10; // s14
  float v11[3]; // [sp+Ch] [bp-Ch] BYREF

  result = LiquidTile::getFlow((LiquidTile *)v11, a1, a2, a3, a4, a5);
  v8 = a7[2];
  v9 = v11[2];
  v10 = a7[1] + (float)(v11[1] * 0.5);
  *a7 = *a7 + (float)(v11[0] * 0.5);
  a7[1] = v10;
  a7[2] = v8 + (float)(v9 * 0.5);
  return result;
}


// ===== _ZN10LiquidTile13getSlopeAngleEP10TileSourceiiiPK8Material @ 0x2c3290 =====
int __fastcall LiquidTile::getSlopeAngle(LiquidTile *this, TileSource *a2, int a3, int a4, int a5, const Material *a6)
{
  float v10; // s15
  float v11; // s14
  float v12; // s14
  float v14[2]; // [sp+Ch] [bp-Ch] BYREF
  float v15; // [sp+14h] [bp-4h]

  if ( a5 == Material::water )
  {
    LiquidTile::getFlow((LiquidTile *)v14, (TileSource *)Tile::water, this, (int)a2, a3, a4);
    v11 = v14[0];
    v10 = v15;
  }
  else
  {
    v10 = 0.0;
    v11 = 0.0;
  }
  if ( a5 == Material::lava )
  {
    LiquidTile::getFlow((LiquidTile *)v14, (TileSource *)Tile::lava, this, (int)a2, a3, a4);
    v11 = v14[0];
    v10 = v15;
  }
  if ( v11 == 0.0 && v10 == 0.0 )
    return -998637568;
  v12 = atan2(v10, v11) - (float)(3.1416 * 0.5);
  return LODWORD(v12);
}


// ===== _ZN10LiquidTileC2EiPK8MaterialRKSsS4_ @ 0x2d0dd0 =====
// Alternative name is '_ZN10LiquidTileC1EiPK8MaterialRKSsS4_'
int __fastcall LiquidTile::LiquidTile(int a1, int a2, int a3, const void **a4, const void **a5)
{
  _DWORD *TextureItem; // r10
  int v8; // r1
  int v9; // r2
  int v10; // r3
  int v11; // r1
  int v12; // r2
  int v13; // r3
  int v14; // r1
  int v15; // r2
  int v16; // r3
  int v17; // r1
  int v18; // r2
  int v19; // r3
  int result; // r0
  int v21; // r3
  int v22; // r3
  int v24; // [sp+8h] [bp-24h] BYREF
  int v25; // [sp+Ch] [bp-20h]
  int v26; // [sp+10h] [bp-1Ch]
  int v27; // [sp+14h] [bp-18h]
  int v28; // [sp+18h] [bp-14h]
  int v29; // [sp+1Ch] [bp-10h]
  int v30; // [sp+20h] [bp-Ch]
  int v31; // [sp+24h] [bp-8h]

  Tile::Tile(a1, a2, a4, a3);
  *(_DWORD *)a1 = &off_43E580;
  TextureUVCoordinateSet::TextureUVCoordinateSet((TextureUVCoordinateSet *)(a1 + 140));
  TextureUVCoordinateSet::TextureUVCoordinateSet((TextureUVCoordinateSet *)(a1 + 172));
  TextureAtlasTextureItem::TextureAtlasTextureItem((TextureAtlasTextureItem *)(a1 + 204));
  TextureItem = Tile::getTextureItem(a4);
  sub_3AB964(a1 + 204, TextureItem);
  std::vector<TextureUVCoordinateSet>::operator=((_DWORD *)(a1 + 208), TextureItem + 1);
  *(_DWORD *)(a1 + 220) = TextureItem[4];
  Tile::getTextureUVCoordinateSet(&v24, a1, a4, 0);
  v8 = v25;
  v9 = v26;
  v10 = v27;
  *(_DWORD *)(a1 + 140) = v24;
  *(_DWORD *)(a1 + 144) = v8;
  *(_DWORD *)(a1 + 148) = v9;
  *(_DWORD *)(a1 + 152) = v10;
  v11 = v29;
  v12 = v30;
  v13 = v31;
  *(_DWORD *)(a1 + 156) = v28;
  *(_DWORD *)(a1 + 160) = v11;
  *(_DWORD *)(a1 + 164) = v12;
  *(_DWORD *)(a1 + 168) = v13;
  Tile::getTextureUVCoordinateSet(&v24, a1, a5, 0);
  v14 = v25;
  v15 = v26;
  v16 = v27;
  *(_DWORD *)(a1 + 172) = v24;
  *(_DWORD *)(a1 + 176) = v14;
  *(_DWORD *)(a1 + 180) = v15;
  *(_DWORD *)(a1 + 184) = v16;
  v17 = v29;
  v18 = v30;
  v19 = v31;
  *(_DWORD *)(a1 + 188) = v28;
  *(_DWORD *)(a1 + 192) = v17;
  *(_DWORD *)(a1 + 196) = v18;
  *(_DWORD *)(a1 + 200) = v19;
  result = a1;
  *(_BYTE *)(a1 + 80) = 1;
  Tile::solid[*(unsigned __int8 *)(a1 + 68)] = 0;
  Tile::lightBlock[*(unsigned __int8 *)(a1 + 68)] = Brightness::MIN;
  *(_DWORD *)(a1 + 88) = 11;
  v21 = Material::water;
  *(_BYTE *)(a1 + 101) = 1;
  if ( a3 == v21 )
    v22 = 1;
  else
    v22 = 2;
  *(_DWORD *)(a1 + 84) = 4;
  *(_DWORD *)(a1 + 76) = v22;
  return result;
}


// ===== DATA _ZTV10LiquidTile @ 0x43e578 =====
// hex: 0000000000000000795a2b00c95e2b009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV10LiquidTile_ptr @ 0x481d00 =====
// hex: 78e54300b0bc420078b5420070c44200e8b14200a0b64200c0b6420058b54200
