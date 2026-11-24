// ===== _ZN8LeafTile11getResourceEiP6Random @ 0x196144 =====
int __fastcall LeafTile::getResource(LeafTile *this, int a2, Random *a3)
{
  return *(unsigned __int8 *)(Tile::sapling + 68);
}


// ===== _ZN8LeafTile25getSpawnResourcesAuxValueEi @ 0x20d930 =====
int __fastcall LeafTile::getSpawnResourcesAuxValue(LeafTile *this, char a2)
{
  return a2 & 3;
}


// ===== _ZN8LeafTile21onGraphicsModeChangedEbb @ 0x20e084 =====
int __fastcall LeafTile::onGraphicsModeChanged(int this, int a2, bool a3)
{
  int v3; // r3

  if ( a2 )
    v3 = 3;
  else
    v3 = 2;
  *(_BYTE *)(this + 140) = a2;
  *(_BYTE *)(this + 148) = a2;
  *(_BYTE *)(this + 128) = a2;
  *(_DWORD *)(this + 76) = v3;
  return this;
}


// ===== _ZN8LeafTile8getColorEP10TileSourceiii @ 0x20f05c =====
int __fastcall LeafTile::getColor(LeafTile *this, TileSource *a2, int a3, int a4, int a5)
{
  unsigned int v5; // r4
  int v6; // r6
  unsigned int v8; // r5
  int v9; // r7
  int v10; // r9
  int v11; // r3
  int v12; // r10
  unsigned int v13; // r9
  unsigned int v14; // r4
  int v15; // r5
  int Biome; // r0
  int v17; // r0
  int v18; // r3
  int v20; // r10
  int v21; // r2
  int v22; // r7
  TileSource *v23; // r0
  unsigned int v24; // r6
  unsigned int v25; // r5
  int v26; // r4
  int v27; // r0
  int v28; // r0
  int v29; // [sp+4h] [bp-20h]
  int v31; // [sp+14h] [bp-10h] BYREF
  int v32; // [sp+18h] [bp-Ch]
  int v33; // [sp+1Ch] [bp-8h]

  v5 = 0;
  v6 = a3 - 4;
  v8 = 0;
  v9 = -1;
  v10 = 0;
  do
  {
    if ( v9 )
    {
      v11 = v10;
      v12 = 0;
      v13 = v5;
      v14 = v8;
      v15 = v11;
      do
      {
        v31 = v6;
        v32 = a4;
        v33 = a5 - 4 + v12;
        Biome = TileSource::getBiome(a2, (const TilePos *)&v31);
        v12 += 4;
        v17 = (*(int (__fastcall **)(int))(*(_DWORD *)Biome + 48))(Biome);
        v13 += (unsigned __int8)v17;
        v14 += BYTE2(v17);
        v15 += BYTE1(v17);
      }
      while ( v12 != 12 );
      v18 = v15;
      v8 = v14;
      v5 = v13;
      v10 = v18;
    }
    else
    {
      v20 = 0;
      v21 = 0;
      v22 = v6;
      v23 = a2;
      v24 = v8;
      v25 = v5;
      v26 = a5 - 4;
      while ( 1 )
      {
        v29 = v21;
        v31 = v22;
        v32 = a4;
        v33 = v26;
        v27 = TileSource::getBiome(v23, (const TilePos *)&v31);
        v28 = (*(int (__fastcall **)(int))(*(_DWORD *)v27 + 48))(v27);
        v21 = v29;
        v25 += (unsigned __int8)v28;
        v24 += BYTE2(v28);
        v10 += BYTE1(v28);
        if ( v20 == 2 )
          break;
        do
        {
          ++v20;
          v26 += 4;
          v23 = a2;
        }
        while ( v20 == 1 );
      }
      v5 = v25;
      v8 = v24;
      v6 = v22;
      v9 = v29;
    }
    ++v9;
    v6 += 4;
  }
  while ( v9 != 2 );
  return (32 * (_WORD)v10) & 0xFF00 | ((unsigned __int8)(v8 >> 3) << 16) | (unsigned __int8)(v5 >> 3);
}


// ===== _ZN8LeafTile13playerDestroyEP6Playeriiii @ 0x20fb80 =====
ItemEntity *__fastcall LeafTile::playerDestroy(LeafTile *this, Player *a2, int a3, int a4, int a5, int a6)
{
  TileSource *v7; // r6
  int SelectedItem; // r0
  _BYTE v13[20]; // [sp+8h] [bp-14h] BYREF

  v7 = (TileSource *)*((_DWORD *)a2 + 12);
  if ( *(_BYTE *)(TileSource::getLevel(v7) + 12) )
    return (ItemEntity *)Tile::playerDestroy(this, a2, a3, a4, a5, a6);
  SelectedItem = Player::getSelectedItem(a2);
  if ( !SelectedItem || Item::shears != *(_DWORD *)(SelectedItem + 4) || !Item::shears )
    return (ItemEntity *)Tile::playerDestroy(this, a2, a3, a4, a5, a6);
  ItemInstance::ItemInstance((ItemInstance *)v13, *((unsigned __int8 *)this + 68), 1, a6 & 3);
  return Tile::popResource(this, v7, a3, a4, a5, (const ItemInstance *)v13);
}


// ===== _ZN8LeafTileD2Ev @ 0x2140a8 =====
// Alternative name is '_ZN8LeafTileD1Ev'
void __fastcall LeafTile::~LeafTile(LeafTile *this)
{
  void *v2; // r0
  int v3; // r3
  void *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2

  v2 = (void *)*((_DWORD *)this + 36);
  *(_DWORD *)this = &off_435218;
  if ( v2 )
    operator delete[](v2);
  v3 = *((_DWORD *)this + 34);
  v4 = (void *)(v3 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v3 - 12) != &dword_FAFC38 )
  {
    v5 = (unsigned int *)(v3 - 4);
    __dmb(0xFu);
    do
      v6 = __ldrex(v5);
    while ( __strex(v6 - 1, v5) );
    __dmb(0xFu);
    if ( v6 <= 0 )
      operator delete(v4);
  }
}


// ===== _ZN8LeafTileD0Ev @ 0x214118 =====
void __fastcall LeafTile::~LeafTile(LeafTile *this)
{
  LeafTile::~LeafTile(this);
  operator delete(this);
}


// ===== _ZN8LeafTile16getResourceCountEP6Random @ 0x21a948 =====
bool __fastcall LeafTile::getResourceCount(LeafTile *this, Random *a2)
{
  int v2; // r3
  Random *v3; // r2
  int v4; // r3
  char *v5; // r0
  int v6; // r7
  int v7; // r4
  Random *v8; // r3
  int v9; // r2
  unsigned int v10; // r6
  int v11; // r4
  int v12; // r0
  int v13; // r6
  unsigned int v14; // r3
  unsigned int v15; // r3
  unsigned int v17; // r0
  Random *v18; // r2
  int v19; // r3

  v2 = *((_DWORD *)a2 + 625);
  if ( v2 < 624 )
  {
    v13 = v2 + 1;
    v14 = *((_DWORD *)a2 + v2 + 1);
  }
  else
  {
    if ( v2 == 625 )
    {
      v17 = 5489;
      v18 = a2;
      v19 = 1;
      *((_DWORD *)a2 + 1) = 5489;
      do
      {
        v18 = (Random *)((char *)v18 + 4);
        v17 = v19 + 1812433253 * (v17 ^ (v17 >> 30));
        ++v19;
        *((_DWORD *)v18 + 1) = v17;
      }
      while ( v19 != 624 );
      *((_DWORD *)a2 + 625) = 624;
    }
    v3 = a2;
    v4 = 0;
    do
    {
      v5 = (char *)a2 + v4;
      v6 = *((_DWORD *)v3 + 398);
      v4 += 4;
      v7 = *((_DWORD *)v3 + 2) & 0x7FFFFFFF;
      v3 = (Random *)((char *)v3 + 4);
      *((_DWORD *)v5 + 1) = v6
                          ^ ((v7 | *((_DWORD *)v5 + 1) & 0x80000000) >> 1)
                          ^ Random::genrand_int32(void)::mag01[v7 & 1];
    }
    while ( v4 != 908 );
    v8 = a2;
    v9 = 227;
    do
    {
      ++v9;
      v10 = *((_DWORD *)v8 + 228) & 0x80000000;
      v11 = *((_DWORD *)v8 + 1);
      v12 = *((_DWORD *)v8 + 229) & 0x7FFFFFFF;
      v8 = (Random *)((char *)v8 + 4);
      *((_DWORD *)v8 + 227) = v11 ^ ((v12 | v10) >> 1) ^ Random::genrand_int32(void)::mag01[(v12 | v10) & 1];
    }
    while ( v9 != 623 );
    v13 = 1;
    v14 = *((_DWORD *)a2 + 1);
    *((_DWORD *)a2 + 624) = *((_DWORD *)a2 + 397)
                          ^ ((v14 & 0x7FFFFFFF | *((_DWORD *)a2 + 624) & 0x80000000) >> 1)
                          ^ Random::genrand_int32(void)::mag01[v14 & 1];
  }
  *((_DWORD *)a2 + 625) = v13;
  v15 = ((((v14 ^ (v14 >> 11)) << 7) & 0x9D2C5680 ^ v14 ^ (v14 >> 11)) << 15)
      & 0xEFC60000
      ^ ((v14 ^ (v14 >> 11)) << 7)
      & 0x9D2C5680
      ^ v14
      ^ (v14 >> 11);
  return (v15 ^ (v15 >> 18)) == 20 * ((v15 ^ (v15 >> 18)) / 0x14);
}


// ===== _ZN8LeafTile14spawnResourcesEP10TileSourceiiiif @ 0x21ae18 =====
int __fastcall LeafTile::spawnResources(LeafTile *this, TileSource *a2, int a3, int a4, int a5, int a6, float a7)
{
  int result; // r0
  Random *v12; // r4
  unsigned int v13; // r0
  int v14; // r9
  int v15; // r0
  _BYTE v16[20]; // [sp+8h] [bp-14h] BYREF

  result = TileSource::getLevel(a2);
  if ( !*(_BYTE *)(result + 12) )
  {
    v12 = (Random *)(result + 96);
    v13 = Random::genrand_int32((Random *)(result + 96));
    if ( v13 == 20 * (v13 / 0x14) )
    {
      v14 = (*(int (__fastcall **)(LeafTile *, int, Random *))(*(_DWORD *)this + 116))(this, a6, v12);
      v15 = (*(int (__fastcall **)(LeafTile *, int))(*(_DWORD *)this + 264))(this, a6);
      ItemInstance::ItemInstance((ItemInstance *)v16, v14, 1, v15);
      Tile::popResource(this, a2, a3, a4, a5, (const ItemInstance *)v16);
    }
    result = Random::genrand_int32(v12) % 0xC8;
    if ( !result )
      return (*(int (__fastcall **)(LeafTile *, TileSource *, int, int, int, int))(*(_DWORD *)this + 272))(
               this,
               a2,
               a3,
               a4,
               a5,
               a6);
  }
  return result;
}


// ===== _ZN8LeafTile14isDeepLeafTileER10TileSourceRK7TilePos @ 0x2366b0 =====
bool __fastcall LeafTile::isDeepLeafTile(LeafTile *this, TileSource *a2, const TilePos *a3)
{
  int v4; // r3
  int v5; // r2
  int v8; // r3
  int v9; // r2
  int v10; // r3
  int v11; // r2
  int v12; // r7
  int v13; // r3
  int v14; // r2
  int v15; // r3
  const TilePos *v16; // r1
  int v17; // r6
  int v18; // r4
  _BYTE v19[4]; // [sp+0h] [bp-10h] BYREF
  int v20; // [sp+4h] [bp-Ch] BYREF
  int v21; // [sp+8h] [bp-8h]
  int v22; // [sp+Ch] [bp-4h]

  v4 = *(_DWORD *)a2;
  v5 = *((_DWORD *)a2 + 1);
  v22 = *((_DWORD *)a2 + 2);
  v20 = v4;
  v21 = v5 - 1;
  if ( _istransparent(this, (const TilePos *)&v20) )
    return 0;
  v8 = *(_DWORD *)a2;
  v9 = *((_DWORD *)a2 + 2);
  v21 = *((_DWORD *)a2 + 1);
  v20 = v8;
  v22 = v9 - 1;
  if ( _istransparent(this, (const TilePos *)&v20) )
    return 0;
  v10 = *(_DWORD *)a2;
  v11 = *((_DWORD *)a2 + 2);
  v21 = *((_DWORD *)a2 + 1);
  v20 = v10;
  v22 = v11 + 1;
  if ( _istransparent(this, (const TilePos *)&v20) )
    return 0;
  v12 = *((_DWORD *)a2 + 2);
  v13 = *(_DWORD *)a2;
  v21 = *((_DWORD *)a2 + 1);
  v22 = v12;
  v20 = v13 - 1;
  if ( _istransparent(this, (const TilePos *)&v20) )
    return 0;
  v14 = *((_DWORD *)a2 + 1);
  v15 = *(_DWORD *)a2;
  v22 = *((_DWORD *)a2 + 2);
  v21 = v14;
  v20 = v15 + 1;
  if ( _istransparent(this, (const TilePos *)&v20) )
    return 0;
  v16 = this;
  v17 = *(_DWORD *)a2;
  v18 = *((_DWORD *)a2 + 1);
  v22 = *((_DWORD *)a2 + 2);
  v20 = v17;
  v21 = v18 + 1;
  TileSource::getTile((TileSource *)v19, v16, (const TilePos *)&v20);
  return *(unsigned __int8 *)(Tile::topSnow + 68) == v19[0]
      || *(unsigned __int8 *)(Tile::leaves + 68) == v19[0]
      || *(unsigned __int8 *)(Tile::leaves2 + 68) == v19[0]
      || Tile::translucency[v19[0]] <= 0.0;
}


// ===== _ZN8LeafTileC2EiRKSs @ 0x2367e0 =====
// Alternative name is '_ZN8LeafTileC1EiRKSs'
int __fastcall LeafTile::LeafTile(int a1, int a2, const void **a3)
{
  TextureUVCoordinateSet *v4; // r5
  int v5; // r10
  int v6; // r7
  TextureUVCoordinateSet *v7; // r0
  TextureUVCoordinateSet *v8; // r0
  TextureUVCoordinateSet *v9; // r0
  int v10; // r3
  int v11; // r1
  char v12; // r6

  v4 = (TextureUVCoordinateSet *)(a1 + 152);
  v5 = a1 + 280;
  Tile::Tile(a1, a2, a3, Material::leaves);
  v6 = *(unsigned __int8 *)(a1 + 68);
  *(_BYTE *)(a1 + 140) = 0;
  Tile::solid[v6] = 0;
  Tile::lightBlock[*(unsigned __int8 *)(a1 + 68)] = Brightness::MIN;
  *(_DWORD *)(a1 + 144) = 0;
  *(_DWORD *)a1 = &off_435218;
  do
  {
    v7 = v4;
    v4 = (TextureUVCoordinateSet *)((char *)v4 + 32);
    TextureUVCoordinateSet::TextureUVCoordinateSet(v7);
  }
  while ( v4 != (TextureUVCoordinateSet *)v5 );
  do
  {
    v8 = v4;
    v4 = (TextureUVCoordinateSet *)((char *)v4 + 32);
    TextureUVCoordinateSet::TextureUVCoordinateSet(v8);
  }
  while ( v4 != (TextureUVCoordinateSet *)(a1 + 408) );
  do
  {
    v9 = v4;
    v4 = (TextureUVCoordinateSet *)((char *)v4 + 32);
    TextureUVCoordinateSet::TextureUVCoordinateSet(v9);
  }
  while ( v4 != (TextureUVCoordinateSet *)(a1 + 536) );
  v10 = *(_DWORD *)a1;
  *(_BYTE *)(a1 + 148) = 0;
  (*(void (__fastcall **)(int, int))(v10 + 260))(a1, 1);
  v11 = *(unsigned __int8 *)(a1 + 68);
  v12 = Brightness::MIN;
  *(_DWORD *)(a1 + 132) = 3;
  Tile::solid[v11] = 0;
  Tile::lightBlock[*(unsigned __int8 *)(a1 + 68)] = v12;
  *(_DWORD *)(a1 + 76) = 3;
  *(_DWORD *)(a1 + 88) = 6;
  return a1;
}


// ===== _ZN8LeafTile8setFancyEb @ 0x2368ac =====
int __fastcall LeafTile::setFancy(int this, bool a2)
{
  *(_BYTE *)(this + 140) = a2;
  *(_BYTE *)(this + 148) = a2;
  return this;
}


// ===== _ZN8LeafTile3dieEP10TileSourceiii @ 0x2368b8 =====
LevelChunk *__fastcall LeafTile::die(LeafTile *this, TileSource *a2, int a3, int a4, int a5)
{
  char v6[8]; // [sp+8h] [bp-Ch] BYREF

  v6[0] = TileID::AIR;
  return TileSource::setTile(a2, a3, a4, a5, (unsigned __int8 *)v6, 3);
}


// ===== _ZN8LeafTile4tickEP10TileSourceiiiP6Random @ 0x2368ec =====
LevelChunk *__fastcall LeafTile::tick(LeafTile *this, TileSource *a2, int a3, int a4, int a5, Random *a6)
{
  TileSource *v6; // r9
  LevelChunk *result; // r0
  int v8; // r8
  int v9; // r5
  int v10; // r4
  int v11; // r5
  int v12; // r3
  int v13; // r10
  int v14; // r11
  int v15; // r9
  int v16; // r12
  int v17; // r4
  int v18; // r0
  int v19; // r1
  int v20; // r5
  int v21; // r7
  int v22; // lr
  int v23; // r10
  int v24; // r9
  int v25; // r2
  int v26; // r3
  int v27; // t1
  int v28; // r8
  int v29; // r6
  int v30; // r11
  int i; // [sp+10h] [bp-6Ch]
  int j; // [sp+10h] [bp-6Ch]
  int v34; // [sp+14h] [bp-68h]
  int v35; // [sp+14h] [bp-68h]
  TileSource *v37; // [sp+1Ch] [bp-60h]
  TileSource *v38; // [sp+1Ch] [bp-60h]
  char v40; // [sp+2Ch] [bp-50h]
  float v41; // [sp+30h] [bp-4Ch] BYREF
  float v42; // [sp+34h] [bp-48h]
  float v43; // [sp+38h] [bp-44h]
  float v44[7]; // [sp+3Ch] [bp-40h] BYREF
  float v45[9]; // [sp+58h] [bp-24h] BYREF

  v6 = a2;
  result = (LevelChunk *)TileSource::getLevel(a2);
  if ( !*((_BYTE *)result + 12) )
  {
    result = (LevelChunk *)TileSource::getData(v6, a3, a4, a5);
    v40 = (char)result;
    if ( ((unsigned __int8)result & 0xC) == 4 )
    {
      if ( !*((_DWORD *)this + 36) )
        *((_DWORD *)this + 36) = operator new[](0x20000u);
      v41 = (float)a3;
      v45[0] = (float)a3;
      v42 = (float)a4;
      v45[1] = (float)a4;
      v43 = (float)a5;
      v45[2] = (float)a5;
      AABB::AABB((int)v44, &v41, v45);
      v41 = 5.0;
      v42 = 5.0;
      v43 = 5.0;
      AABB::grow((int)v45, v44, &v41);
      if ( TileSource::hasChunksAt(v6, (const AABB *)v45) )
      {
        v8 = a3 - 4;
        v9 = 50736;
        v37 = (TileSource *)(&stru_C628 + 8);
        do
        {
          v34 = v9;
          for ( i = -4; i != 5; ++i )
          {
            v10 = -4;
            v11 = v34;
            do
            {
              while ( 1 )
              {
                TileSource::getTile((TileSource *)v45, v6, v8, i + a4, a5 + v10);
                if ( *(unsigned __int8 *)(Tile::log + 68) != LOBYTE(v45[0])
                  && *(unsigned __int8 *)(Tile::log2 + 68) != LOBYTE(v45[0]) )
                {
                  break;
                }
                ++v10;
                v12 = *((_DWORD *)this + 36);
                *(_DWORD *)(v12 + v11) = 0;
                v11 += 4;
                if ( v10 == 5 )
                  goto LABEL_17;
              }
              if ( *(unsigned __int8 *)(Tile::leaves + 68) == LOBYTE(v45[0])
                || *(unsigned __int8 *)(Tile::leaves2 + 68) == LOBYTE(v45[0]) )
              {
                v12 = *((_DWORD *)this + 36);
                *(_DWORD *)(v12 + v11) = -2;
              }
              else
              {
                v12 = *((_DWORD *)this + 36);
                *(_DWORD *)(v12 + v11) = -1;
              }
              ++v10;
              v11 += 4;
            }
            while ( v10 != 5 );
LABEL_17:
            v34 += 128;
          }
          ++v8;
          v9 = (int)v37 + 4096;
          v37 = (TileSource *)v9;
        }
        while ( v9 != 87600 );
        v35 = v12;
        v38 = v6;
        v13 = 1;
        v14 = v12 - 84;
        v15 = v12 - 48;
        do
        {
          v16 = v13 - 1;
          for ( j = -50688; j != -87552; j -= 4096 )
          {
            v17 = -128 - j;
            v18 = -4096 - j;
            v19 = 128 - j;
            v20 = 4096 - j;
            v21 = v13;
            v22 = j;
            v23 = v15;
            v24 = 9;
            do
            {
              v25 = v23 + v19;
              v26 = v14 + v19;
              do
              {
                while ( 1 )
                {
                  v27 = *(_DWORD *)(v26 + 4);
                  v26 += 4;
                  if ( v27 == v16 )
                    break;
                  if ( v25 == v26 )
                    goto LABEL_38;
                }
                v28 = v22 + v26;
                if ( *(_DWORD *)(v22 + v26 + v18) == -2 )
                  *(_DWORD *)(v28 + v18) = v21;
                if ( *(_DWORD *)(v28 + v20) == -2 )
                  *(_DWORD *)(v28 + v20) = v21;
                if ( *(_DWORD *)(v28 + v17) == -2 )
                  *(_DWORD *)(v28 + v17) = v21;
                if ( *(_DWORD *)(v28 + v19) == -2 )
                  *(_DWORD *)(v28 + v19) = v21;
                v29 = *(_DWORD *)(v26 + 4);
                if ( *(_DWORD *)(v26 - 4) == -2 )
                  *(_DWORD *)(v26 - 4) = v21;
                if ( v29 == -2 )
                  *(_DWORD *)(v26 + 4) = v21;
              }
              while ( v25 != v26 );
LABEL_38:
              --v24;
              v22 -= 128;
              v19 += 128;
              v17 += 128;
              v20 += 128;
              v18 += 128;
            }
            while ( v24 );
            v15 = v23;
            v13 = v21;
          }
          v13 = v21 + 1;
        }
        while ( v21 != 4 );
        v30 = v35;
        v6 = v38;
      }
      else
      {
        v30 = *((_DWORD *)this + 36);
      }
      if ( *(int *)(v30 + 67648) < 0 )
      {
        return LeafTile::die(this, v6, a3, a4, a5);
      }
      else
      {
        LOBYTE(v45[0]) = *((_BYTE *)this + 68);
        BYTE1(v45[0]) = v40 & 0xFB;
        return TileSource::setTileAndData(v6, a3, a4, a5, (unsigned __int8 *)v45, 4);
      }
    }
  }
  return result;
}


// ===== _ZN8LeafTile8runDecayER10TileSourceRK7TilePos @ 0x236be4 =====
LeafTile *__fastcall LeafTile::runDecay(LeafTile *this, TileSource *a2, const TilePos *a3)
{
  LeafTile *result; // r0
  int j; // r7
  int v7; // r4
  int v8; // r6
  int v9; // r3
  int v10; // r6
  int v11; // r12
  int v12; // lr
  int v13; // r6
  int i; // [sp+8h] [bp-64h]
  unsigned __int8 v15; // [sp+18h] [bp-54h] BYREF
  char v16; // [sp+19h] [bp-53h]
  float v17[3]; // [sp+20h] [bp-4Ch] BYREF
  float v18[7]; // [sp+2Ch] [bp-40h] BYREF
  int v19; // [sp+48h] [bp-24h] BYREF
  int v20; // [sp+4Ch] [bp-20h]
  int v21; // [sp+50h] [bp-1Ch]

  result = (LeafTile *)TileSource::getLevel(this);
  if ( !*((_BYTE *)result + 12) )
  {
    Vec3::Vec3(v17, (int *)a2);
    Vec3::Vec3((float *)&v19, (int *)a2);
    AABB::AABB((int)v18, v17, (float *)&v19);
    v17[0] = 5.0;
    v17[1] = 5.0;
    v17[2] = 5.0;
    AABB::grow((int)&v19, v18, v17);
    result = (LeafTile *)TileSource::hasChunksAt(this, (const AABB *)&v19);
    if ( result )
    {
      for ( i = -4; i != 5; ++i )
      {
        for ( j = -4; j != 5; ++j )
        {
          v7 = -4;
          do
          {
            while ( 1 )
            {
              v8 = *((_DWORD *)a2 + 1);
              v9 = *(_DWORD *)a2;
              v21 = *((_DWORD *)a2 + 2) + v7;
              v19 = v9 + i;
              v20 = v8 + j;
              TileSource::getTileAndData((TileSource *)&v15, this, (const TilePos *)&v19);
              result = this;
              if ( *(unsigned __int8 *)(Tile::leaves + 68) == v15 || *(unsigned __int8 *)(Tile::leaves2 + 68) == v15 )
                break;
              if ( ++v7 == 5 )
                goto LABEL_11;
            }
            v10 = *((_DWORD *)a2 + 2);
            LOBYTE(v17[0]) = v15;
            v16 |= 4u;
            v11 = *((_DWORD *)a2 + 1);
            BYTE1(v17[0]) = v16;
            v12 = v10 + v7;
            v13 = *(_DWORD *)a2;
            ++v7;
            v21 = v12;
            v20 = v11 + j;
            v19 = i + v13;
            result = TileSource::setTileAndData(this, &v19, (unsigned __int8 *)v17, 4);
          }
          while ( v7 != 5 );
LABEL_11:
          ;
        }
      }
    }
  }
  return result;
}


// ===== _ZN8LeafTile8onRemoveEP10TileSourceiii @ 0x236d28 =====
LeafTile *__fastcall LeafTile::onRemove(LeafTile *this, TileSource *a2, const TilePos *a3, int a4, int a5)
{
  _DWORD v6[3]; // [sp+4h] [bp-Ch] BYREF

  v6[0] = a3;
  v6[1] = a4;
  v6[2] = a5;
  return LeafTile::runDecay(a2, (TileSource *)v6, a3);
}


// ===== DATA _ZTV8LeafTile @ 0x435210 =====
// hex: 0000000000000000a9402100194121009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV8LeafTile_ptr @ 0x482668 =====
// hex: 10524300e04f4300b05443007046430030534300f048430050494300b0494300
