// ===== _ZN17WaterLilyTileItemD2Ev @ 0x1cc360 =====
// Alternative name is '_ZN17WaterLilyTileItemD1Ev'
void __fastcall WaterLilyTileItem::~WaterLilyTileItem(WaterLilyTileItem *this)
{
  int v1; // r2
  void *v3; // r0
  int v4; // r3
  void *v5; // r0
  unsigned int *v6; // r2
  int v7; // r3
  unsigned int *v8; // r3
  int v9; // r2

  v1 = *((_DWORD *)this + 17);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_4382E8;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v3);
  }
  v4 = *((_DWORD *)this + 2);
  v5 = (void *)(v4 - 12);
  if ( (int *)(v4 - 12) != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v4 - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v5);
  }
}


// ===== _ZN17WaterLilyTileItemD0Ev @ 0x1cca2c =====
void __fastcall WaterLilyTileItem::~WaterLilyTileItem(WaterLilyTileItem *this)
{
  int v1; // r2
  void *v3; // r0
  int v4; // r3
  void *v5; // r0
  unsigned int *v6; // r2
  int v7; // r3
  unsigned int *v8; // r3
  int v9; // r2

  v1 = *((_DWORD *)this + 17);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_4382E8;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v3);
  }
  v4 = *((_DWORD *)this + 2);
  v5 = (void *)(v4 - 12);
  if ( (int *)(v4 - 12) != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v4 - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v5);
  }
  operator delete(this);
}


// ===== _ZN17WaterLilyTileItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x2032bc =====
bool __fastcall WaterLilyTileItem::useOn(
        WaterLilyTileItem *this,
        ItemInstance *a2,
        Player *a3,
        int a4,
        int a5,
        int a6,
        signed __int8 a7,
        float a8,
        float a9,
        float a10)
{
  TileSource *v12; // r0
  _BOOL4 isEmptyTile; // r5
  int v15; // r0
  TileSource *v16; // r0
  _BYTE v17[4]; // [sp+8h] [bp-24h] BYREF
  unsigned __int8 v18[4]; // [sp+Ch] [bp-20h] BYREF
  int v19; // [sp+10h] [bp-1Ch] BYREF
  int v20; // [sp+14h] [bp-18h]
  int v21; // [sp+18h] [bp-14h]
  int v22[4]; // [sp+1Ch] [bp-10h] BYREF

  v12 = (TileSource *)*((_DWORD *)a3 + 12);
  v19 = a4;
  v21 = a6;
  v20 = a5;
  if ( Material::water != TileSource::getMaterial(v12, (const TilePos *)&v19) )
    return 0;
  if ( !Level::mayInteract(*((Level **)a3 + 14), a3, v19, v20, v21) )
    return 0;
  TileSource::getTileAndData((TileSource *)v17, *((const TilePos **)a3 + 12), (const TilePos *)&v19);
  v15 = Tile::tiles[v17[0]];
  v22[0] = v19;
  v22[1] = v20 + 1;
  v22[2] = v21;
  if ( !v15 )
    return 0;
  if ( *(_DWORD *)(v15 + 108) != Material::water )
    return 0;
  if ( v17[1] )
    return 0;
  isEmptyTile = TileSource::isEmptyTile(*((TileSource **)a3 + 12), v19, v20 + 1, v21);
  if ( !isEmptyTile )
    return 0;
  v16 = (TileSource *)*((_DWORD *)a3 + 12);
  v18[1] = 0;
  v18[0] = *(_BYTE *)(Tile::waterlily + 68);
  TileSource::setTileAndData(v16, v22, v18, 11);
  Player::useItem(a3, a2);
  return isEmptyTile;
}


// ===== DATA _ZTV17WaterLilyTileItem @ 0x42f900 =====
// hex: 000000000000000061c31c002dca1c0035212500392125003d212500cd5f1900
// ===== DATA _ZTV17WaterLilyTileItem_ptr @ 0x482504 =====
// hex: 00f9420018fbf900c8164300e8164300681743001ccaf90018caf90014caf900
