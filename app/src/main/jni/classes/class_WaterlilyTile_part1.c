// ===== _ZN13WaterlilyTile8getColorEi @ 0x2db320 =====
int __fastcall WaterlilyTile::getColor(WaterlilyTile *this, int a2)
{
  return 0xFFFFFF;
}


// ===== _ZN13WaterlilyTile8getColorEP10TileSourceiii @ 0x2db328 =====
int __fastcall WaterlilyTile::getColor(WaterlilyTile *this, TileSource *a2, int a3, int a4, int a5)
{
  return 2129968;
}


// ===== _ZN13WaterlilyTile10mayPlaceOnEi @ 0x2db334 =====
bool __fastcall WaterlilyTile::mayPlaceOn(WaterlilyTile *this, int a2)
{
  return *(unsigned __int8 *)(Tile::water + 68) == a2;
}


// ===== _ZN13WaterlilyTile17getCarriedTextureEai @ 0x2db354 =====
char *__fastcall WaterlilyTile::getCarriedTexture(WaterlilyTile *this, signed __int8 a2, int a3)
{
  return (char *)this + 140;
}


// ===== _ZN13WaterlilyTile7getAABBEP10TileSourceiiiR4AABBibi @ 0x2dc190 =====
float *__fastcall WaterlilyTile::getAABB(int this, int a2, int a3, int a4, int a5, int a6, int a7, bool a8, int a9)
{
  return Tile::getAABB(this, a2, a3, a4, a5, a6);
}


// ===== _ZN13WaterlilyTile12entityInsideEP10TileSourceiiiP6Entity @ 0x2dfc10 =====
LevelChunk *__fastcall WaterlilyTile::entityInside(
        WaterlilyTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        Entity *a6)
{
  LevelChunk *result; // r0
  float v11; // s12
  float v12; // s14
  float v13; // s13
  int v14; // lr
  __int16 v15; // [sp+10h] [bp-14h] BYREF
  int v16[4]; // [sp+14h] [bp-10h] BYREF

  result = (LevelChunk *)Entity::isInstanceOf(a6, 90);
  if ( result )
  {
    v11 = *((float *)a6 + 18);
    v12 = *((float *)a6 + 19);
    v13 = *((float *)a6 + 20);
    v14 = *(_DWORD *)this;
    v16[0] = a3;
    v16[2] = a5;
    v16[1] = a4;
    *((float *)a6 + 18) = v11 * 0.5;
    *((float *)a6 + 19) = v12 * 0.5;
    *((float *)a6 + 20) = v13 * 0.5;
    (*(void (__fastcall **)(WaterlilyTile *, TileSource *, int, int, int, _DWORD, int))(v14 + 128))(
      this,
      a2,
      a3,
      a4,
      a5,
      0,
      1065353216);
    v15 = FullTile::AIR;
    return TileSource::setTileAndData(a2, v16, (unsigned __int8 *)&v15, 3);
  }
  return result;
}


// ===== _ZN13WaterlilyTile10canSurviveEP10TileSourceiii @ 0x2dfd8c =====
int __fastcall WaterlilyTile::canSurvive(WaterlilyTile *this, TileSource *a2, int a3, unsigned int a4, int a5)
{
  int result; // r0
  _BYTE v6[8]; // [sp+8h] [bp-8h] BYREF

  if ( a4 > 0x7F )
    return 0;
  TileSource::getTileAndData((TileSource *)v6, a2, a3, a4 - 1, a5);
  result = Tile::tiles[v6[0]];
  if ( result )
  {
    if ( *(_DWORD *)(result + 108) == Material::water )
      return v6[1] == 0;
    return 0;
  }
  return result;
}


// ===== _ZN13WaterlilyTileD2Ev @ 0x2e1864 =====
// Alternative name is '_ZN13WaterlilyTileD1Ev'
void __fastcall WaterlilyTile::~WaterlilyTile(WaterlilyTile *this)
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


// ===== _ZN13WaterlilyTileD0Ev @ 0x2e1c84 =====
void __fastcall WaterlilyTile::~WaterlilyTile(WaterlilyTile *this)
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


// ===== _ZN13WaterlilyTileC1Ei @ 0x2f2b3c =====
// Alternative name is '_ZN13WaterlilyTileC2Ei'
void __fastcall WaterlilyTile::WaterlilyTile(WaterlilyTile *this, int a2)
{
  char *v4; // r0
  int v5; // r1
  int v6; // r2
  int v7; // r3
  char *v8; // lr
  int *v9; // r7
  int v10; // r1
  int v11; // r2
  int v12; // r3
  unsigned int *v13; // r3
  int v14; // r2
  unsigned int *v15; // lr
  int v16; // r3
  _DWORD v17[9]; // [sp+10h] [bp-34h] BYREF
  _BYTE v18[4]; // [sp+34h] [bp-10h] BYREF
  const void *v19[2]; // [sp+3Ch] [bp-8h] BYREF

  sub_3AC20C(v19, "waterlily", v18);
  BushTile::BushTile((int)this, a2, v19, Material::plant);
  v4 = (char *)v19[0] - 12;
  if ( (char *)v19[0] - 12 != (char *)&dword_FAFC38 )
  {
    v13 = (unsigned int *)((char *)v19[0] - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v4);
  }
  *(_DWORD *)this = &off_440EA0;
  TextureUVCoordinateSet::TextureUVCoordinateSet((WaterlilyTile *)((char *)this + 140));
  sub_3AC20C(v19, "waterlily", v18);
  Tile::getTextureUVCoordinateSet(v17, (int)this, v19, 1);
  v5 = v17[1];
  v6 = v17[2];
  v7 = v17[3];
  v8 = (char *)v19[0];
  v9 = (int *)((char *)v19[0] - 12);
  *((_DWORD *)this + 35) = v17[0];
  *((_DWORD *)this + 36) = v5;
  *((_DWORD *)this + 37) = v6;
  *((_DWORD *)this + 38) = v7;
  v10 = v17[5];
  v11 = v17[6];
  v12 = v17[7];
  *((_DWORD *)this + 39) = v17[4];
  *((_DWORD *)this + 40) = v10;
  *((_DWORD *)this + 41) = v11;
  *((_DWORD *)this + 42) = v12;
  if ( v9 != &dword_FAFC38 )
  {
    v15 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v16 = __ldrex(v15);
    while ( __strex(v16 - 1, v15) );
    __dmb(0xFu);
    if ( v16 <= 0 )
      operator delete(v9);
  }
  (*(void (__fastcall **)(WaterlilyTile *, _DWORD, _DWORD, _DWORD, int, int, int))(*(_DWORD *)this + 236))(
    this,
    0,
    0,
    0,
    1065353216,
    1015021568,
    1065353216);
  *((_DWORD *)this + 21) = 23;
}


// ===== DATA _ZTV13WaterlilyTile @ 0x440e98 =====
// hex: 000000000000000065182e00851c2e009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV13WaterlilyTile_ptr @ 0x4834f8 =====
// hex: 980e4400b80f4400d010440080144400b01444009811440068164400e0144400
