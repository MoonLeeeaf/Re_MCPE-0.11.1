// ===== _ZN14WoolCarpetTile10getTextureEai @ 0x2522a8 =====
int __fastcall WoolCarpetTile::getTexture(WoolCarpetTile *this, signed __int8 a2, int a3)
{
  return (*(int (__fastcall **)(int, signed __int8, int))(*(_DWORD *)Tile::cloth + 32))(Tile::cloth, a2, a3);
}


// ===== _ZN14WoolCarpetTile15neighborChangedEP10TileSourceiiiiii @ 0x2522c4 =====
int __fastcall WoolCarpetTile::neighborChanged(
        WoolCarpetTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  return (*(int (__fastcall **)(WoolCarpetTile *, TileSource *, int, int, int))(*(_DWORD *)this + 208))(
           this,
           a2,
           a3,
           a4,
           a5);
}


// ===== _ZN14WoolCarpetTile25getSpawnResourcesAuxValueEi @ 0x2522d8 =====
int __fastcall WoolCarpetTile::getSpawnResourcesAuxValue(WoolCarpetTile *this, int a2)
{
  return a2;
}


// ===== _ZN14WoolCarpetTile8getShapeEhR4AABBb @ 0x254260 =====
AABB *__fastcall WoolCarpetTile::getShape(WoolCarpetTile *this, unsigned __int8 a2, AABB *a3, bool a4)
{
  float v6[4]; // [sp+4h] [bp-10h] BYREF

  v6[0] = 1.0;
  v6[1] = 0.0625;
  v6[2] = 1.0;
  AABB::set((int)a3, &Vec3::ZERO, v6);
  return a3;
}


// ===== _ZN14WoolCarpetTile8mayPlaceEP10TileSourceiii @ 0x254910 =====
int __fastcall WoolCarpetTile::mayPlace(WoolCarpetTile *this, TileSource *a2, int a3, int a4, int a5)
{
  int result; // r0

  result = Tile::mayPlace(this, a2, a3, a4, a5);
  if ( result )
    return (*(int (__fastcall **)(WoolCarpetTile *, TileSource *, int, int, int))(*(_DWORD *)this + 208))(
             this,
             a2,
             a3,
             a4,
             a5);
  return result;
}


// ===== _ZN14WoolCarpetTile10canSurviveEP10TileSourceiii @ 0x254ac0 =====
int __fastcall WoolCarpetTile::canSurvive(WoolCarpetTile *this, TileSource *a2, int a3, int a4, int a5)
{
  void (__fastcall *v10)(WoolCarpetTile *, TileSource *, int, int, int, int, int); // r7
  int Data; // r0

  if ( !TileSource::isEmptyTile(a2, a3, a4 - 1, a5) )
    return 1;
  v10 = *(void (__fastcall **)(WoolCarpetTile *, TileSource *, int, int, int, int, int))(*(_DWORD *)this + 128);
  Data = TileSource::getData(a2, a3, a4, a5);
  v10(this, a2, a3, a4, a5, Data, 1065353216);
  TileSource::removeTile(a2, a3, a4, a5);
  return 0;
}


// ===== _ZN14WoolCarpetTileD2Ev @ 0x257604 =====
// Alternative name is '_ZN14WoolCarpetTileD1Ev'
void __fastcall WoolCarpetTile::~WoolCarpetTile(WoolCarpetTile *this)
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


// ===== _ZN14WoolCarpetTileD0Ev @ 0x257f68 =====
void __fastcall WoolCarpetTile::~WoolCarpetTile(WoolCarpetTile *this)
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


// ===== _ZN14WoolCarpetTileC1Ei @ 0x264998 =====
// Alternative name is '_ZN14WoolCarpetTileC2Ei'
void __fastcall WoolCarpetTile::WoolCarpetTile(WoolCarpetTile *this, int a2)
{
  Tile::Tile(this, a2, (const Material *)Material::cloth);
  *(_DWORD *)this = &off_439FD0;
  Tile::setShape(this, 0.0, 0.0, 0.0, 1.0, 0.0625, 1.0);
  (*(void (__fastcall **)(WoolCarpetTile *, int))(*(_DWORD *)this + 260))(this, 1);
  Tile::solid[*((unsigned __int8 *)this + 68)] = 0;
  Tile::lightBlock[*((unsigned __int8 *)this + 68)] = Brightness::MIN;
  *((_DWORD *)this + 24) = 1032805417;
  Tile::translucency[a2] = 0.89;
  *((_DWORD *)this + 22) = 10;
}


// ===== _ZN14WoolCarpetTile26getTileDataForItemAuxValueEi @ 0x264a4c =====
int __fastcall WoolCarpetTile::getTileDataForItemAuxValue(WoolCarpetTile *this, int a2)
{
  return ~(_BYTE)this & 0xF;
}


// ===== _ZN14WoolCarpetTile26getItemAuxValueForTileDataEi @ 0x264a54 =====
int __fastcall WoolCarpetTile::getItemAuxValueForTileData(WoolCarpetTile *this, int a2)
{
  return ~(_BYTE)this & 0xF;
}


// ===== DATA _ZTV14WoolCarpetTile @ 0x439fc8 =====
// hex: 000000000000000005762500697f25009dc41500cdba1e0061422500a1c41500
// ===== DATA _ZTV14WoolCarpetTile_ptr @ 0x482f90 =====
// hex: c89f430028814300187943006c27fa00b8fd3e0008f73e00e0a0430038a14300
