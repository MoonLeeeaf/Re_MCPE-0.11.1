// ===== _ZN8CropTile11getResourceEiP6Random @ 0x195d88 =====
int __fastcall CropTile::getResource(CropTile *this, int a2, Random *a3)
{
  if ( a2 == 7 )
    return (*(int (__fastcall **)(CropTile *, int, Random *))(*(_DWORD *)this + 284))(this, 7, a3);
  else
    return -1;
}


// ===== _ZN8CropTile16getResourceCountEP6Random @ 0x195da0 =====
int __fastcall CropTile::getResourceCount(CropTile *this, Random *a2)
{
  return 1;
}


// ===== _ZN8CropTile10mayPlaceOnEi @ 0x195da4 =====
bool __fastcall CropTile::mayPlaceOn(CropTile *this, int a2)
{
  return *(unsigned __int8 *)(Tile::farmland + 68) == a2;
}


// ===== _ZN8CropTile11getBaseSeedEv @ 0x195dc4 =====
int __fastcall CropTile::getBaseSeed(CropTile *this)
{
  return Item::seeds_wheat;
}


// ===== _ZN8CropTile14getBasePlantIdEv @ 0x195dd8 =====
int __fastcall CropTile::getBasePlantId(CropTile *this)
{
  return *(__int16 *)(Item::wheat + 18);
}


// ===== _ZN8CropTile10getTextureEai @ 0x196dcc =====
int __fastcall CropTile::getTexture(CropTile *this, signed __int8 a2, unsigned __int8 a3)
{
  int v3; // r1
  char *v4; // r0

  v3 = a3;
  v4 = (char *)this + 140;
  if ( a3 > 6u )
    v3 = 7;
  return TextureAtlasTextureItem::operator[](v4, v3);
}


// ===== _ZN8CropTile12onFertilizedEP10TileSourceiii @ 0x1970cc =====
int __fastcall CropTile::onFertilized(CropTile *this, TileSource *a2, int a3, int a4, int a5)
{
  BushTile::growCrops(this, a2, a3, a4, a5);
  return 1;
}


// ===== _ZN8CropTile10getTextureEP10TileSourceiiia @ 0x197110 =====
int __fastcall CropTile::getTexture(CropTile *this, TileSource *a2, int a3, int a4, int a5, signed __int8 a6)
{
  unsigned int Data; // r0
  int v8; // r1

  Data = TileSource::getData(a2, a3, a4, a5);
  if ( Data > 6 )
    v8 = 7;
  else
    v8 = Data;
  return TextureAtlasTextureItem::operator[]((char *)this + 140, v8);
}


// ===== _ZN8CropTile7getAABBEP10TileSourceiiiR4AABBibi @ 0x19956c =====
float *__fastcall CropTile::getAABB(
        CropTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        AABB *a6,
        int a7,
        bool a8,
        int a9)
{
  float v9; // s14
  float v10; // s15
  unsigned int Data; // r0
  bool v15; // cc
  float *v16; // r0
  float v17[4]; // [sp+4h] [bp-10h] BYREF

  if ( !a8 )
    return (float *)&AABB::EMPTY;
  Data = TileSource::getData(a2, a3, a4, a5);
  v17[0] = 1.0;
  v17[2] = 1.0;
  v15 = Data > 6;
  if ( Data > 6 )
  {
    v10 = 1.1429;
  }
  else
  {
    v9 = 0.14286;
    ++Data;
  }
  if ( !v15 )
    v10 = (float)(int)Data * v9;
  v17[1] = v10;
  v16 = (float *)AABB::set((int)a6, &Vec3::ZERO, v17);
  return AABB::move(v16, (float)a3, (float)a4, (float)a5);
}


// ===== _ZN8CropTileD2Ev @ 0x19bb80 =====
// Alternative name is '_ZN8CropTileD1Ev'
void __fastcall CropTile::~CropTile(CropTile *this)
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

  v2 = (void *)*((_DWORD *)this + 36);
  *(_DWORD *)this = &off_42B580;
  if ( v2 )
    operator delete(v2);
  v3 = *((_DWORD *)this + 35);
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


// ===== _ZN8CropTileD0Ev @ 0x19c1e8 =====
void __fastcall CropTile::~CropTile(CropTile *this)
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

  v2 = (void *)*((_DWORD *)this + 36);
  *(_DWORD *)this = &off_42B580;
  if ( v2 )
    operator delete(v2);
  v3 = *((_DWORD *)this + 35);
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


// ===== _ZN8CropTile14spawnResourcesEP10TileSourceiiiif @ 0x19e960 =====
unsigned int __fastcall CropTile::spawnResources(
        CropTile *this,
        TileSource *a2,
        int a3,
        int a4,
        float a5,
        int a6,
        float a7)
{
  unsigned int result; // r0
  int *v12; // r7
  Random *v13; // r5
  float v14; // s20
  int v15; // r4
  float v16; // s20
  float v17; // s19
  unsigned int v18; // r11
  unsigned int v19; // r10
  float v20; // s10
  float v21; // s12
  float v22; // s14
  const Item *v23; // r0
  ItemEntity *v24; // r11
  int v25; // r3
  void (__fastcall *v26)(int *, _DWORD *); // r3
  _DWORD v27[5]; // [sp+10h] [bp-14h] BYREF

  Tile::spawnResources(this, a2, a3, a4, a5, a6, a7);
  result = TileSource::getLevel(a2);
  v12 = (int *)result;
  if ( !*(_BYTE *)(result + 12) )
  {
    v13 = (Random *)(result + 96);
    v14 = (float)a3;
    v15 = 3;
    v16 = v14 + 0.15;
    v17 = (float)a4 + 0.15;
    do
    {
      result = Random::genrand_int32(v13);
      if ( a6 >= (int)(result % 0xF) )
      {
        v18 = Random::genrand_int32(v13);
        v19 = Random::genrand_int32(v13);
        v20 = (double)Random::genrand_int32(v13) * 2.32830644e-10;
        v23 = (const Item *)(*(int (__fastcall **)(CropTile *))(*(_DWORD *)this + 280))(this);
        ItemInstance::ItemInstance((ItemInstance *)v27, v23);
        v21 = (double)v18 * 2.32830644e-10;
        v22 = (double)v19 * 2.32830644e-10;
        v24 = (ItemEntity *)operator new(0x168u);
        ItemEntity::ItemEntity(
          v24,
          a2,
          v16 + (float)(v21 * 0.7),
          v17 + (float)(v22 * 0.7),
          (float)((float)SLODWORD(a5) + 0.15) + (float)(v20 * 0.7),
          (const ItemInstance *)v27);
        v25 = *v12;
        *((_DWORD *)v24 + 86) = 10;
        v26 = *(void (__fastcall **)(int *, _DWORD *))(v25 + 48);
        v27[0] = v24;
        v26(v12, v27);
        result = v27[0];
        if ( v27[0] )
          result = (*(int (__fastcall **)(_DWORD))(*(_DWORD *)v27[0] + 4))(v27[0]);
      }
      --v15;
    }
    while ( v15 );
  }
  return result;
}


// ===== _ZN8CropTile14getGrowthSpeedEP10TileSourceiii @ 0x1a0c98 =====
int __fastcall CropTile::getGrowthSpeed(CropTile *this, TileSource *a2, int a3, int a4, int a5)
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
  TileSource::getTile((TileSource *)v23, (int)a2, a3, a4);
  TileSource::getTile((TileSource *)v24, (int)a2, a3, a4);
  TileSource::getTile((TileSource *)v30, (int)a2, v8, a4);
  TileSource::getTile((TileSource *)v25, (int)a2, a3 + 1, a4);
  TileSource::getTile((TileSource *)v26, (int)a2, v8, a4);
  TileSource::getTile((TileSource *)v27, (int)a2, a3 + 1, a4);
  TileSource::getTile((TileSource *)v28, (int)a2, a3 + 1, a4);
  TileSource::getTile((TileSource *)v29, (int)a2, v8, a4);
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
          TileSource::getTile((TileSource *)v31, (int)a2, v12, v11);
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


// ===== _ZN8CropTile4tickEP10TileSourceiiiP6Random @ 0x1a0eb0 =====
unsigned int __fastcall CropTile::tick(CropTile *this, TileSource *a2, int a3, int a4, int a5, Random *a6)
{
  unsigned int result; // r0
  char v11; // r5
  unsigned int v12; // s15
  unsigned int v13; // r0
  int v14; // r1
  _BYTE v15[12]; // [sp+10h] [bp-Ch] BYREF

  BushTile::tick(this, a2, a3, a4, a5, a6);
  result = TileSource::getRawBrightness((TileSource *)v15, (int)a2, a3, a4, a5);
  if ( v15[0] >= (unsigned __int8)Brightness::MAX - 6 )
  {
    result = TileSource::getData(a2, a3, a4, a5);
    v11 = result;
    if ( result <= 6 )
    {
      v12 = (int)(float)(25.0 / COERCE_FLOAT(CropTile::getGrowthSpeed(this, a2, a3, a4, a5)));
      if ( !v12 || (v13 = Random::genrand_int32(a6), v14 = v13 % v12, result = v13 / v12, !v14) )
      {
        v15[0] = *((_BYTE *)this + 68);
        v15[1] = v11 + 1;
        return TileSource::setTileAndData(a2, a3, a4, a5, v15, 2);
      }
    }
  }
  return result;
}


// ===== _ZN8CropTileC2EiRKSs @ 0x1ac6e4 =====
// Alternative name is '_ZN8CropTileC1EiRKSs'
TextureAtlasTextureItem *__fastcall CropTile::CropTile(TextureAtlasTextureItem *a1)
{
  TextureAtlasTextureItem *v2; // r6
  int TextureItem; // r7
  int v4; // r3
  void *v5; // r0
  unsigned int *v7; // r3
  int v8; // r2
  _BYTE v9[4]; // [sp+14h] [bp-10h] BYREF
  _DWORD v10[2]; // [sp+1Ch] [bp-8h] BYREF

  v2 = a1;
  BushTile::BushTile();
  *(_DWORD *)v2 = &off_42B580;
  v2 = (TextureAtlasTextureItem *)((char *)v2 + 140);
  TextureAtlasTextureItem::TextureAtlasTextureItem(v2);
  (*(void (__fastcall **)(TextureAtlasTextureItem *, int))(*(_DWORD *)a1 + 260))(a1, 1);
  (*(void (__fastcall **)(TextureAtlasTextureItem *, _DWORD, _DWORD, _DWORD, int, int, int))(*(_DWORD *)a1 + 236))(
    a1,
    0,
    0,
    0,
    1065353216,
    1048576000,
    1065353216);
  sub_3AC20C(v10, "wheat", v9);
  TextureItem = Tile::getTextureItem(v10);
  sub_3AB964(v2, TextureItem);
  std::vector<TextureUVCoordinateSet>::operator=((_DWORD *)a1 + 36, (_DWORD *)(TextureItem + 4));
  v4 = v10[0];
  *((_DWORD *)a1 + 39) = *(_DWORD *)(TextureItem + 16);
  v5 = (void *)(v4 - 12);
  if ( (int *)(v4 - 12) != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v4 - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v5);
  }
  *((_DWORD *)a1 + 21) = 6;
  return a1;
}


// ===== DATA _ZTV8CropTile @ 0x42b578 =====
// hex: 000000000000000081bb1900e9c11900cd701900cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV8CropTile_ptr @ 0x481d08 =====
// hex: 78b5420070c44200e8b14200a0b64200c0b6420058b542006dab1900f8a84200
