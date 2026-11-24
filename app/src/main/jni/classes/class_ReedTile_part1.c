// ===== _ZN8ReedTile10canSurviveEP10TileSourceiii @ 0x1c191c =====
int __fastcall ReedTile::canSurvive(int a1)
{
  return (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 72))(a1);
}


// ===== _ZN8ReedTile11getResourceEiP6Random @ 0x1c1930 =====
int __fastcall ReedTile::getResource(ReedTile *this, int a2, Random *a3)
{
  return *(__int16 *)(Item::reeds + 18);
}


// ===== _ZN8ReedTile21onGraphicsModeChangedEbb @ 0x1c1948 =====
int __fastcall ReedTile::onGraphicsModeChanged(int this, int a2, bool a3)
{
  int v3; // r1

  *(_BYTE *)(this + 128) = a2;
  if ( a2 )
    v3 = 3;
  else
    v3 = 4;
  *(_DWORD *)(this + 76) = v3;
  return this;
}


// ===== _ZN8ReedTile7getAABBEP10TileSourceiiiR4AABBibi @ 0x1c65a0 =====
float *__fastcall ReedTile::getAABB(int a1, int a2, int a3, int a4, int a5, int a6, int a7, char a8)
{
  float *v11; // r0

  if ( !a8 )
    return (float *)&AABB::EMPTY;
  v11 = (float *)AABB::set(a6, &Vec3::ZERO, &Vec3::ONE);
  return AABB::move(v11, (float)a3, (float)a4, (float)a5);
}


// ===== _ZN8ReedTileD2Ev @ 0x1ca5b4 =====
// Alternative name is '_ZN8ReedTileD1Ev'
void __fastcall ReedTile::~ReedTile(ReedTile *this)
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


// ===== _ZN8ReedTileD0Ev @ 0x1cbd6c =====
void __fastcall ReedTile::~ReedTile(ReedTile *this)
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


// ===== _ZN8ReedTile8getColorEP10TileSourceiii @ 0x1e9b24 =====
int __fastcall ReedTile::getColor(ReedTile *this, TileSource *a2, int a3, int a4, int a5)
{
  _DWORD v6[3]; // [sp+4h] [bp-Ch] BYREF

  v6[0] = a3;
  v6[1] = a4;
  v6[2] = a5;
  return TileSource::getGrassColor(a2, (const TilePos *)v6);
}


// ===== _ZN8ReedTile8mayPlaceEP10TileSourceiii @ 0x1ecaec =====
bool __fastcall ReedTile::mayPlace(ReedTile *this, TileSource *a2, int a3, int a4, int a5)
{
  int v5; // r7
  _BYTE v10[8]; // [sp+Ch] [bp-8h] BYREF

  v5 = a4 - 1;
  TileSource::getTile((TileSource *)v10, a2, a3, a4 - 1, a5);
  if ( *((unsigned __int8 *)this + 68) == v10[0] )
    return 1;
  if ( *(unsigned __int8 *)(Tile::grass + 68) != v10[0]
    && *(unsigned __int8 *)(Tile::dirt + 68) != v10[0]
    && *(unsigned __int8 *)(Tile::sand + 68) != v10[0] )
  {
    return 0;
  }
  return Material::water == TileSource::getMaterial(a2, a3 - 1, v5, a5)
      || Material::water == TileSource::getMaterial(a2, a3 + 1, v5, a5)
      || Material::water == TileSource::getMaterial(a2, a3, v5, a5 - 1)
      || Material::water == TileSource::getMaterial(a2, a3, v5, a5 + 1);
}


// ===== _ZN8ReedTile15neighborChangedEP10TileSourceiiiiii @ 0x203f40 =====
LevelChunk *__fastcall ReedTile::neighborChanged(
        ReedTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  LevelChunk *result; // r0
  unsigned __int8 v13[16]; // [sp+8h] [bp-10h] BYREF

  result = (LevelChunk *)(*(int (__fastcall **)(ReedTile *))(*(_DWORD *)this + 208))(this);
  if ( !result )
  {
    ItemInstance::ItemInstance((ItemInstance *)v13, (const Item *)Item::reeds);
    Tile::popResource(this, a2, a3, a4, a5, (const ItemInstance *)v13);
    v13[0] = TileID::AIR;
    return TileSource::setTile(a2, a3, a4, a5, v13, 3);
  }
  return result;
}


// ===== _ZN8ReedTile4tickEP10TileSourceiiiP6Random @ 0x204fc8 =====
LevelChunk *__fastcall ReedTile::tick(ReedTile *this, TileSource *a2, int a3, int a4, int a5, Random *a6)
{
  int v6; // r11
  LevelChunk *result; // r0
  int v12; // r4
  int Data; // r0
  unsigned __int8 v14; // [sp+8h] [bp-Ch] BYREF
  char v15; // [sp+9h] [bp-Bh]

  v6 = a4 + 1;
  result = (LevelChunk *)TileSource::isEmptyTile(a2, a3, a4 + 1, a5);
  v12 = 1;
  if ( result )
  {
    while ( 1 )
    {
      result = TileSource::getTile((TileSource *)&v14, a2, a3, a4 - v12, a5);
      if ( v14 != *((unsigned __int8 *)this + 68) )
        break;
      ++v12;
    }
    if ( v12 <= 2 )
    {
      Data = TileSource::getData(a2, a3, a4, a5);
      v14 = *((_BYTE *)this + 68);
      if ( Data == 15 )
      {
        TileSource::setTile(a2, a3, v6, a5, &v14, 3);
        v14 = *((_BYTE *)this + 68);
        v15 = 0;
      }
      else
      {
        v15 = Data + 1;
      }
      return TileSource::setTileAndData(a2, a3, a4, a5, &v14, 4);
    }
  }
  return result;
}


// ===== _ZN8ReedTile12onFertilizedEP10TileSourceiii @ 0x205094 =====
int __fastcall ReedTile::onFertilized(ReedTile *this, TileSource *a2, int a3, int a4, int a5)
{
  int v5; // r4
  int v6; // r9
  int v10; // r10
  int v11; // r4
  int v12; // r9
  unsigned __int8 v13; // lr
  _BOOL4 isEmptyTile; // r0
  int v15; // r2
  int v17; // r3
  unsigned __int8 v18[12]; // [sp+10h] [bp-Ch] BYREF

  v5 = a4 - 1;
  v6 = a4 + 1;
  while ( v5 > 0 )
  {
    TileSource::getTile((TileSource *)v18, a2, a3, v5, a5);
    if ( v18[0] != *((unsigned __int8 *)this + 68) )
      break;
    --v5;
  }
  do
  {
    v10 = v6;
    if ( v6 > 127 )
      break;
    v17 = v6++;
    TileSource::getTile((TileSource *)v18, a2, a3, v17, a5);
  }
  while ( v18[0] == *((unsigned __int8 *)this + 68) );
  v11 = v5 - (v10 - 1) + 3;
  if ( v11 <= 0 )
    return 0;
  if ( v10 != v11 + v10 )
  {
    v12 = v10;
    do
    {
      isEmptyTile = TileSource::isEmptyTile(a2, a3, v12, a5);
      v15 = v12++;
      if ( !isEmptyTile )
        break;
      v13 = *((_BYTE *)this + 68);
      v18[1] = 0;
      v18[0] = v13;
      TileSource::setTileAndData(a2, a3, v15, a5, v18, 3);
    }
    while ( v11 + v10 != v12 );
  }
  return 1;
}


// ===== DATA _ZTV8ReedTile @ 0x42e838 =====
// hex: 0000000000000000b5a51c006dbd1c0095502000cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV8ReedTile_ptr @ 0x482498 =====
// hex: 38e84200a0cbf90080caf90064caf90078df42004ccaf90048caf900e8ed4200
