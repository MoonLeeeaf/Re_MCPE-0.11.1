// ===== _ZN7IceTile16getResourceCountEP6Random @ 0x1c17e8 =====
int __fastcall IceTile::getResourceCount(IceTile *this, Random *a2)
{
  return 0;
}


// ===== _ZN7IceTileD2Ev @ 0x1ca81c =====
// Alternative name is '_ZN7IceTileD1Ev'
void __fastcall IceTile::~IceTile(IceTile *this)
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


// ===== _ZN7IceTileD0Ev @ 0x1cbc4c =====
void __fastcall IceTile::~IceTile(IceTile *this)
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


// ===== _ZN7IceTile13playerDestroyEP6Playeriiii @ 0x203d70 =====
LevelChunk *__fastcall IceTile::playerDestroy(IceTile *this, TileSource **a2, int a3, int a4, int a5, int a6)
{
  LevelChunk *result; // r0
  TileSource *v10; // r0
  unsigned __int8 v11[4]; // [sp+Ch] [bp-4h] BYREF

  result = (LevelChunk *)TileSource::getMaterial(a2[12], a3, a4 - 1, a5);
  if ( *((_BYTE *)result + 12) || *((_BYTE *)result + 4) )
  {
    v10 = a2[12];
    v11[0] = *(_BYTE *)(Tile::water + 68);
    return TileSource::setTile(v10, a3, a4, a5, v11, 3);
  }
  return result;
}


// ===== _ZN7IceTile4tickEP10TileSourceiiiP6Random @ 0x203dd0 =====
char *__fastcall IceTile::tick(IceTile *this, TileSource *a2, int a3, int a4, int a5, Random *a6)
{
  char *result; // r0
  void (__fastcall *v11)(IceTile *, TileSource *, int, int, int, int, int); // r7
  int Data; // r0
  unsigned __int8 v13[8]; // [sp+14h] [bp-8h] BYREF

  result = TileSource::getBrightness((char *)v13, a2, &LightLayer::Block, a3, a4, a5);
  if ( v13[0] > 11 - (unsigned __int8)Tile::lightBlock[*((unsigned __int8 *)this + 68)] )
  {
    v11 = *(void (__fastcall **)(IceTile *, TileSource *, int, int, int, int, int))(*(_DWORD *)this + 128);
    Data = TileSource::getData(a2, a3, a4, a5);
    v11(this, a2, a3, a4, a5, Data, 1065353216);
    v13[0] = *(_BYTE *)(Tile::calmWater + 68);
    return (char *)TileSource::setTile(a2, a3, a4, a5, v13, 3);
  }
  return result;
}


// ===== DATA _ZTV7IceTile @ 0x42de60 =====
// hex: 00000000000000001da81c004dbc1c009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV7IceTile_ptr @ 0x482480 =====
// hex: 60de420000ccf900b8eb42002ccbf900b427fa00e0d8420038e84200a0cbf900
