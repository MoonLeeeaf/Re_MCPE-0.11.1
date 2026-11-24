// ===== _ZN10EntityTile13newTileEntityERK7TilePos @ 0x1c49e4 =====
FurnaceTileEntity *__fastcall EntityTile::newTileEntity(EntityTile *this, const TilePos *a2)
{
  return TileEntityFactory::createTileEntity(*((_DWORD *)this + 23), a2);
}


// ===== _ZN10EntityTileD2Ev @ 0x1caae8 =====
// Alternative name is '_ZN10EntityTileD1Ev'
void __fastcall EntityTile::~EntityTile(EntityTile *this)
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


// ===== _ZN10EntityTileD0Ev @ 0x1cb64c =====
void __fastcall EntityTile::~EntityTile(EntityTile *this)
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


// ===== _ZN10EntityTileC2EiPK8Material @ 0x1d88e8 =====
// Alternative name is '_ZN10EntityTileC1EiPK8Material'
void __fastcall EntityTile::EntityTile(EntityTile *this, int a2, const Material *a3)
{
  Tile::Tile(this, a2, a3);
  *(_DWORD *)this = &off_432118;
}


// ===== _ZN10EntityTileC2EiRKSsPK8Material @ 0x1d890c =====
// Alternative name is '_ZN10EntityTileC1EiRKSsPK8Material'
_DWORD *__fastcall EntityTile::EntityTile(_DWORD *a1, int a2, const void **a3, int a4)
{
  Tile::Tile((int)a1, a2, a3, a4);
  *a1 = &off_432118;
  return a1;
}


// ===== _ZN10EntityTile12triggerEventEP10TileSourceiiiii @ 0x1ec890 =====
TileEntity *__fastcall EntityTile::triggerEvent(
        EntityTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7)
{
  TileEntity *result; // r0

  result = TileSource::getTileEntity(a2, a3, a4, a5);
  if ( result )
    return (TileEntity *)(*(int (__fastcall **)(TileEntity *, int, int))(*(_DWORD *)result + 36))(result, a6, a7);
  return result;
}


// ===== _ZN10EntityTile15neighborChangedEP10TileSourceiiiiii @ 0x1ec8ac =====
TileEntity *__fastcall EntityTile::neighborChanged(
        EntityTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  TileEntity *result; // r0

  result = TileSource::getTileEntity(a2, a3, a4, a5);
  if ( result )
    return (TileEntity *)(*(int (__fastcall **)(TileEntity *, TileSource *, int, int, int))(*(_DWORD *)result + 44))(
                           result,
                           a2,
                           a6,
                           a7,
                           a8);
  return result;
}


// ===== DATA _ZTV10EntityTile @ 0x432110 =====
// hex: 0000000000000000e9aa1c004db61c009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV10EntityTile_ptr @ 0x48222c =====
// hex: 10214300a00a4800b00a48002c22fa00c01b430000fa4200fc21fa00c021fa00
