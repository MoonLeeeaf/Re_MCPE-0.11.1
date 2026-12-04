// ===== _ZN8StemTile10mayPlaceOnEi @ 0x20d938 =====
bool __fastcall StemTile::mayPlaceOn(StemTile *this, int a2)
{
  return *(unsigned __int8 *)(Tile::farmland + 68) == a2;
}


// ===== _ZN8StemTile8getColorEi @ 0x20d958 =====
int __fastcall StemTile::getColor(StemTile *this, int a2)
{
  return (4 * a2) | (a2 << 21) | ((255 - 8 * a2) << 8);
}


// ===== _ZN8StemTile10getTextureEai @ 0x20d96c =====
char *__fastcall StemTile::getTexture(StemTile *this, signed __int8 a2, int a3)
{
  return (char *)this + 176;
}


// ===== _ZN8StemTile11getResourceEiP6Random @ 0x20d970 =====
int __fastcall StemTile::getResource(StemTile *this, int a2, Random *a3)
{
  return -1;
}


// ===== _ZN8StemTile16getResourceCountEP6Random @ 0x20d978 =====
int __fastcall StemTile::getResourceCount(StemTile *this, Random *a2)
{
  return 1;
}


// ===== _ZN8StemTile8getColorEP10TileSourceiii @ 0x20f16c =====
int __fastcall StemTile::getColor(StemTile *this, TileSource *a2, int a3, int a4, int a5)
{
  int (__fastcall *v6)(StemTile *, int); // r5
  int Data; // r0

  v6 = *(int (__fastcall **)(StemTile *, int))(*(_DWORD *)this + 176);
  Data = TileSource::getData(a2, a3, a4, a5);
  return v6(this, Data);
}


// ===== _ZN8StemTile8getShapeEhR4AABBb @ 0x20f18c =====
int __fastcall StemTile::getShape(StemTile *this, int a2, AABB *a3, bool a4)
{
  float v5[3]; // [sp+0h] [bp-18h] BYREF
  float v6[3]; // [sp+Ch] [bp-Ch] BYREF

  v5[1] = 0.0;
  v5[0] = 0.375;
  v5[2] = 0.375;
  v6[0] = 0.625;
  v6[2] = 0.625;
  v6[1] = vcvts_n_f32_s32(2 * (a2 + 1), 4u);
  return AABB::set((int)a3, v5, v6);
}


// ===== _ZN8StemTileD2Ev @ 0x2132f8 =====
// Alternative name is '_ZN8StemTileD1Ev'
void __fastcall StemTile::~StemTile(StemTile *this)
{
  int v1; // r2
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3

  v1 = *((_DWORD *)this + 34);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
}


// ===== _ZN8StemTileD0Ev @ 0x214048 =====
void __fastcall StemTile::~StemTile(StemTile *this)
{
  int v1; // r2
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3

  v1 = *((_DWORD *)this + 34);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
  operator delete(this);
}


// ===== _ZN8StemTile14spawnResourcesEP10TileSourceiiiif @ 0x21ac08 =====
int __fastcall StemTile::spawnResources(
        StemTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        ItemInstance *a6,
        float a7)
{
  int result; // r0
  Random *v11; // r7
  int v12; // r4
  Item *v14; // [sp+14h] [bp-18h]
  _BYTE v15[20]; // [sp+18h] [bp-14h] BYREF

  Tile::spawnResources(this, a2, a3, a4, a5, (int)a6, a7);
  result = TileSource::getLevel(a2);
  if ( !*(_BYTE *)(result + 12) )
  {
    if ( *((_DWORD *)this + 35) == Tile::melon )
      v14 = (Item *)Item::seeds_melon;
    else
      v14 = (Item *)Item::seeds_pumpkin;
    v11 = (Random *)(result + 96);
    v12 = 3;
    do
    {
      result = Random::genrand_int32(v11) % 0xF;
      if ( (int)a6 >= result )
      {
        ItemInstance::ItemInstance((ItemInstance *)v15, v14);
        result = (int)Tile::popResource(this, a2, a3, a4, a5, (const ItemInstance *)v15);
      }
      --v12;
    }
    while ( v12 );
  }
  return result;
}


// ===== _ZN8StemTile14getGrowthSpeedEP10TileSourceiii @ 0x21e73c =====
int __fastcall StemTile::getGrowthSpeed(StemTile *this, TileSource *a2, int a3, int a4, int a5)
{
  int v8; // r4
  int v9; // r3
  float v10; // s16
  int v11; // r9
  int v12; // r11
  int v13; // r7
  float v14; // s15
  float v15; // s14
  int Data; // r0
  _BOOL4 v20; // [sp+24h] [bp-50h]
  _BOOL4 v21; // [sp+28h] [bp-4Ch]
  _BOOL4 v22; // [sp+2Ch] [bp-48h]
  _BYTE v23[8]; // [sp+30h] [bp-44h] BYREF
  _BYTE v24[8]; // [sp+38h] [bp-3Ch] BYREF
  _BYTE v25[8]; // [sp+40h] [bp-34h] BYREF
  _BYTE v26[8]; // [sp+48h] [bp-2Ch] BYREF
  _BYTE v27[8]; // [sp+50h] [bp-24h] BYREF
  _BYTE v28[8]; // [sp+58h] [bp-1Ch] BYREF
  _BYTE v29[8]; // [sp+60h] [bp-14h] BYREF
  _BYTE v30[4]; // [sp+68h] [bp-Ch] BYREF
  _BYTE v31[8]; // [sp+6Ch] [bp-8h] BYREF

  v8 = a3 - 1;
  TileSource::getTile((TileSource *)v23, a2, a3, a4, a5 - 1);
  TileSource::getTile((TileSource *)v24, a2, a3, a4, a5 + 1);
  TileSource::getTile((TileSource *)v30, a2, v8, a4, a5);
  TileSource::getTile((TileSource *)v25, a2, a3 + 1, a4, a5);
  TileSource::getTile((TileSource *)v26, a2, v8, a4, a5 - 1);
  TileSource::getTile((TileSource *)v27, a2, a3 + 1, a4, a5 - 1);
  TileSource::getTile((TileSource *)v28, a2, a3 + 1, a4, a5 + 1);
  TileSource::getTile((TileSource *)v29, a2, v8, a4, a5 + 1);
  v9 = *((unsigned __int8 *)this + 68);
  v21 = v30[0] == v9 || v25[0] == v9;
  v22 = v23[0] == v9 || v24[0] == v9;
  if ( v26[0] == v9 )
  {
    v20 = 1;
  }
  else if ( v27[0] == v9 )
  {
    v20 = 1;
  }
  else
  {
    v20 = v28[0] == v9 || v29[0] == v9;
  }
  if ( v8 <= a3 + 1 )
  {
    v11 = a4 - 1;
    v12 = v8;
    v10 = 1.0;
    do
    {
      if ( a5 - 1 <= a5 + 1 )
      {
        v13 = a5 - 1;
        do
        {
          TileSource::getTile((TileSource *)v31, a2, v12, v11, v13);
          v14 = 0.0;
          v15 = 0.0;
          if ( v31[0] == *(unsigned __int8 *)(Tile::farmland + 68) )
          {
            Data = TileSource::getData(a2, v12, v11, v13);
            if ( Data )
              v14 = 0.75;
            else
              v14 = 0.25;
            if ( Data )
              v15 = 3.0;
            else
              v15 = 1.0;
          }
          if ( v13++ == a5 && a3 == v12 )
            v14 = v15;
          v10 = v10 + v14;
        }
        while ( v13 != a5 + 2 );
      }
      ++v12;
    }
    while ( v12 != a3 + 2 );
  }
  else
  {
    v10 = 1.0;
  }
  if ( v20 || v22 && v21 )
    v10 = v10 * 0.5;
  return LODWORD(v10);
}


// ===== _ZN8StemTile4tickEP10TileSourceiiiP6Random @ 0x21e948 =====
LevelChunk *__fastcall StemTile::tick(StemTile *this, TileSource *a2, int a3, int a4, int a5, Random *a6)
{
  LevelChunk *result; // r0
  int v11; // r1
  unsigned int v12; // r7
  int v13; // r7
  int v14; // r11
  int v15; // r4
  unsigned int v16; // r0
  int v17; // r1
  StemTile *v18; // [sp+20h] [bp-24h]
  _BYTE v19[4]; // [sp+2Ch] [bp-18h] BYREF
  unsigned __int8 v20; // [sp+30h] [bp-14h] BYREF
  unsigned __int8 v21; // [sp+31h] [bp-13h]
  unsigned __int8 v22[12]; // [sp+38h] [bp-Ch] BYREF

  BushTile::tick(this, a2, a3, a4, a5, a6);
  result = TileSource::getRawBrightness((TileSource *)v22, a2, a3, a4 + 1, a5, 1u);
  if ( v22[0] >= (unsigned __int8)Brightness::MAX - 6 )
  {
    v11 = (int)(float)(25.0 / COERCE_FLOAT(StemTile::getGrowthSpeed(this, a2, a3, a4, a5)));
    v12 = v11 + 1;
    if ( v11 == -1 || (v16 = Random::genrand_int32(a6), v17 = v16 % v12, result = (LevelChunk *)(v16 / v12), !v17) )
    {
      TileSource::getTileAndData((TileSource *)&v20, a2, a3, a4, a5);
      if ( v21 <= 6u )
      {
        v22[0] = v20;
        v22[1] = ++v21;
        return TileSource::setTileAndData(a2, a3, a4, a5, v22, 2);
      }
      result = TileSource::getTile((TileSource *)v22, a2, a3 - 1, a4, a5);
      if ( v22[0] != *(unsigned __int8 *)(*((_DWORD *)this + 35) + 68) )
      {
        result = TileSource::getTile((TileSource *)v22, a2, a3 + 1, a4, a5);
        if ( v22[0] != *(unsigned __int8 *)(*((_DWORD *)this + 35) + 68) )
        {
          result = TileSource::getTile((TileSource *)v22, a2, a3, a4, a5 - 1);
          if ( v22[0] != *(unsigned __int8 *)(*((_DWORD *)this + 35) + 68) )
          {
            result = TileSource::getTile((TileSource *)v22, a2, a3, a4, a5 + 1);
            if ( v22[0] != *(unsigned __int8 *)(*((_DWORD *)this + 35) + 68) )
            {
              v13 = 0;
              v18 = this;
              do
              {
                if ( v13 )
                {
                  if ( v13 == 1 )
                  {
                    v14 = a3 + 1;
                  }
                  else
                  {
                    v14 = a3;
                    if ( v13 == 2 )
                    {
                      v15 = a5 - 1;
                      goto LABEL_16;
                    }
                    if ( v13 == 3 )
                    {
                      v15 = a5 + 1;
                      goto LABEL_16;
                    }
                  }
                }
                else
                {
                  v14 = a3 - 1;
                }
                v15 = a5;
LABEL_16:
                TileSource::getTile((TileSource *)v19, a2, v14, a4 - 1, v15);
                result = TileSource::getTile((TileSource *)v22, a2, v14, a4, v15);
                if ( !v22[0]
                  && (*(unsigned __int8 *)(Tile::farmland + 68) == v19[0]
                   || *(unsigned __int8 *)(Tile::dirt + 68) == v19[0]
                   || *(unsigned __int8 *)(Tile::grass + 68) == v19[0]) )
                {
                  v22[0] = *(_BYTE *)(*((_DWORD *)v18 + 35) + 68);
                  return TileSource::setTile(a2, v14, a4, v15, v22, 3);
                }
                ++v13;
              }
              while ( v13 != 4 );
            }
          }
        }
      }
    }
  }
  return result;
}


// ===== _ZN8StemTile13getConnectDirEP10TileSourceiii @ 0x21eb74 =====
int __fastcall StemTile::getConnectDir(StemTile *this, TileSource *a2, int a3, int a4, int a5)
{
  _BYTE v10[8]; // [sp+Ch] [bp-8h] BYREF

  if ( TileSource::getData(a2, a3, a4, a5) <= 6 )
    return -1;
  TileSource::getTile((TileSource *)v10, a2, a3 - 1, a4, a5);
  if ( v10[0] == *(unsigned __int8 *)(*((_DWORD *)this + 35) + 68) )
    return 0;
  TileSource::getTile((TileSource *)v10, a2, a3 + 1, a4, a5);
  if ( v10[0] == *(unsigned __int8 *)(*((_DWORD *)this + 35) + 68) )
    return 1;
  TileSource::getTile((TileSource *)v10, a2, a3, a4, a5 - 1);
  if ( v10[0] == *(unsigned __int8 *)(*((_DWORD *)this + 35) + 68) )
    return 2;
  TileSource::getTile((TileSource *)v10, a2, a3, a4, a5 + 1);
  if ( v10[0] == *(unsigned __int8 *)(*((_DWORD *)this + 35) + 68) )
    return 3;
  else
    return -1;
}


// ===== _ZN8StemTile19getConnectedTextureEv @ 0x21ec38 =====
char *__fastcall StemTile::getConnectedTexture(StemTile *this)
{
  return (char *)this + 144;
}


// ===== _ZN8StemTileC1EiP4Tile @ 0x22faf0 =====
// Alternative name is '_ZN8StemTileC2EiP4Tile'
void __fastcall StemTile::StemTile(StemTile *this, int a2, Tile *a3)
{
  char *v6; // r0
  const char *v7; // r1
  _DWORD *TextureItem; // r10
  _DWORD *v9; // r0
  int v10; // r1
  int v11; // r2
  int v12; // r3
  int v13; // r1
  int v14; // r2
  int v15; // r3
  _DWORD *v16; // r0
  char *v17; // r12
  char *v18; // r7
  bool v19; // zf
  int v20; // r1
  int v21; // r2
  int v22; // r3
  int v23; // r1
  int v24; // r2
  int v25; // r3
  unsigned int *v26; // r3
  int v27; // r2
  unsigned int *v28; // r12
  int v29; // r3
  _BYTE v30[4]; // [sp+14h] [bp-10h] BYREF
  _BYTE v31[4]; // [sp+18h] [bp-Ch] BYREF
  const void *v32[2]; // [sp+1Ch] [bp-8h] BYREF

  sub_3AC20C(v32, "melon_stem", v30);
  BushTile::BushTile((int)this, a2, v32, Material::plant);
  v6 = (char *)v32[0] - 12;
  if ( (char *)v32[0] - 12 != (char *)&dword_FAFC38 )
  {
    v26 = (unsigned int *)((char *)v32[0] - 4);
    __dmb(0xFu);
    do
      v27 = __ldrex(v26);
    while ( __strex(v27 - 1, v26) );
    __dmb(0xFu);
    if ( v27 <= 0 )
      operator delete(v6);
  }
  *((_DWORD *)this + 35) = a3;
  *(_DWORD *)this = &off_435538;
  TextureUVCoordinateSet::TextureUVCoordinateSet((StemTile *)((char *)this + 144));
  TextureUVCoordinateSet::TextureUVCoordinateSet((StemTile *)((char *)this + 176));
  (*(void (__fastcall **)(StemTile *, int))(*(_DWORD *)this + 260))(this, 1);
  (*(void (__fastcall **)(StemTile *, int, _DWORD, int, int, float, int))(*(_DWORD *)this + 236))(
    this,
    1052770304,
    0,
    1052770304,
    1059061760,
    0.25,
    1059061760);
  v7 = "melon_stem";
  if ( a3 != (Tile *)Tile::melon )
    v7 = "pumpkin_stem";
  sub_3AC20C(v32, v7, v31);
  TextureItem = Tile::getTextureItem(v32);
  v9 = (_DWORD *)TextureAtlasTextureItem::operator[](TextureItem, 1);
  v10 = v9[1];
  v11 = v9[2];
  v12 = v9[3];
  *((_DWORD *)this + 36) = *v9;
  *((_DWORD *)this + 37) = v10;
  *((_DWORD *)this + 38) = v11;
  *((_DWORD *)this + 39) = v12;
  v13 = v9[5];
  v14 = v9[6];
  v15 = v9[7];
  *((_DWORD *)this + 40) = v9[4];
  *((_DWORD *)this + 41) = v13;
  *((_DWORD *)this + 42) = v14;
  *((_DWORD *)this + 43) = v15;
  v16 = (_DWORD *)TextureAtlasTextureItem::operator[](TextureItem, 0);
  v17 = (char *)v32[0];
  v18 = (char *)v32[0] - 12;
  v19 = (char *)v32[0] - 12 == (char *)&dword_FAFC38;
  v20 = v16[1];
  v21 = v16[2];
  v22 = v16[3];
  *((_DWORD *)this + 44) = *v16;
  *((_DWORD *)this + 45) = v20;
  *((_DWORD *)this + 46) = v21;
  *((_DWORD *)this + 47) = v22;
  v23 = v16[5];
  v24 = v16[6];
  v25 = v16[7];
  *((_DWORD *)this + 48) = v16[4];
  *((_DWORD *)this + 49) = v23;
  *((_DWORD *)this + 50) = v24;
  *((_DWORD *)this + 51) = v25;
  *((_DWORD *)this + 21) = 19;
  if ( !v19 )
  {
    v28 = (unsigned int *)(v17 - 4);
    __dmb(0xFu);
    do
      v29 = __ldrex(v28);
    while ( __strex(v29 - 1, v28) );
    __dmb(0xFu);
    if ( v29 <= 0 )
      operator delete(v18);
  }
}


// ===== _ZN8StemTile12onFertilizedEP10TileSourceiii @ 0x22fcdc =====
int __fastcall StemTile::onFertilized(StemTile *this, TileSource *a2, int a3, int a4, int a5)
{
  BushTile::growCrops(this, a2, a3, a4, a5);
  return 1;
}


// ===== DATA _ZTV8StemTile @ 0x435530 =====
// hex: 0000000000000000f932210049402100ddfc2200cdba1e008df12000a1c41500
// ===== DATA _ZTV8StemTile_ptr @ 0x482744 =====
// hex: 30554300b8634300d0644300dcfd3e00b04b430028083f00dcf4f90090474300
