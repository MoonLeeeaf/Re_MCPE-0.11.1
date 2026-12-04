// ===== _ZN8BushTile15neighborChangedEP10TileSourceiiiiii @ 0x20dcec =====
int __fastcall BushTile::neighborChanged(
        BushTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  return (*(int (__fastcall **)(BushTile *, TileSource *, int, int, int))(*(_DWORD *)this + 276))(this, a2, a3, a4, a5);
}


// ===== _ZN8BushTile4tickEP10TileSourceiiiP6Random @ 0x20dd00 =====
int __fastcall BushTile::tick(BushTile *this, TileSource *a2, int a3, int a4, int a5, Random *a6)
{
  return (*(int (__fastcall **)(BushTile *, TileSource *, int, int, int))(*(_DWORD *)this + 276))(this, a2, a3, a4, a5);
}


// ===== _ZN8BushTile8mayPlaceEP10TileSourceiiia @ 0x20eec4 =====
int __fastcall BushTile::mayPlace(BushTile *this, TileSource *a2, int a3, int a4, int a5, signed __int8 a6)
{
  int result; // r0
  int v11; // r3
  int (__fastcall *v12)(BushTile *, _DWORD); // r6
  _BYTE v13[8]; // [sp+Ch] [bp-8h] BYREF

  result = Tile::mayPlace(this, a2, a3, a4, a5);
  if ( result )
  {
    v11 = a4 - 1;
    v12 = *(int (__fastcall **)(BushTile *, _DWORD))(*(_DWORD *)this + 272);
    TileSource::getTile((TileSource *)v13, a2, a3, v11, a5);
    return v12(this, v13[0]);
  }
  return result;
}


// ===== _ZN8BushTile8mayPlaceEP10TileSourceiii @ 0x20ef04 =====
int __fastcall BushTile::mayPlace(BushTile *this, TileSource *a2, int a3, int a4, int a5)
{
  return BushTile::mayPlace(this, a2, a3, a4, a5, 0);
}


// ===== _ZN8BushTile10canSurviveEP10TileSourceiii @ 0x20f1c4 =====
int __fastcall BushTile::canSurvive(BushTile *this, TileSource *a2, int a3, int a4, int a5)
{
  int result; // r0
  int v10; // r3
  int (__fastcall *v11)(BushTile *, _DWORD); // r6
  _BYTE v12[4]; // [sp+8h] [bp-Ch] BYREF
  _BYTE v13[8]; // [sp+Ch] [bp-8h] BYREF

  TileSource::getRawBrightness((TileSource *)v12, a2, a3, a4, a5, 1u);
  if ( v12[0] > 7u || (result = TileSource::canSeeSky(a2, a3, a4, a5)) != 0 )
  {
    v10 = a4 - 1;
    v11 = *(int (__fastcall **)(BushTile *, _DWORD))(*(_DWORD *)this + 272);
    TileSource::getTile((TileSource *)v13, a2, a3, v10, a5);
    return v11(this, v13[0]);
  }
  return result;
}


// ===== _ZN8BushTile10checkAliveEP10TileSourceiii @ 0x20fdf4 =====
LevelChunk *__fastcall BushTile::checkAlive(BushTile *this, TileSource *a2, int a3, int a4, int a5)
{
  int v5; // r4
  int (__fastcall *v10)(BushTile *); // r12
  LevelChunk *result; // r0
  int v12; // r3
  void (__fastcall *v13)(BushTile *, TileSource *, int, int, int, int, int); // r11
  int Data; // r0
  __int16 v15; // [sp+10h] [bp-14h] BYREF
  int v16[4]; // [sp+14h] [bp-10h] BYREF

  v5 = *(_DWORD *)this;
  v16[0] = a3;
  v16[1] = a4;
  v10 = *(int (__fastcall **)(BushTile *))(v5 + 208);
  v16[2] = a5;
  result = (LevelChunk *)v10(this);
  if ( !result )
  {
    v12 = *((unsigned __int8 *)this + 68);
    if ( *(unsigned __int8 *)(Tile::tallgrass + 68) == v12
      || *(unsigned __int8 *)(Tile::doublePlant + 68) == v12
      || *(unsigned __int8 *)(Tile::deadBush + 68) == v12 )
    {
      Tile::destroyEffect((int)this, a2, v16, (int)&Vec3::ZERO);
    }
    v13 = *(void (__fastcall **)(BushTile *, TileSource *, int, int, int, int, int))(*(_DWORD *)this + 128);
    Data = TileSource::getData(a2, (const TilePos *)v16);
    v13(this, a2, a3, a4, a5, Data, 1065353216);
    v15 = FullTile::AIR;
    return TileSource::setTileAndData(a2, v16, (unsigned __int8 *)&v15, 3);
  }
  return result;
}


// ===== _ZN8BushTile7getAABBEP10TileSourceiiiR4AABBibi @ 0x210618 =====
float *__fastcall BushTile::getAABB(
        BushTile *this,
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


// ===== _ZN8BushTile10mayPlaceOnEi @ 0x2109b4 =====
bool __fastcall BushTile::mayPlaceOn(BushTile *this, int a2)
{
  return *(unsigned __int8 *)(Tile::grass + 68) == a2
      || *(unsigned __int8 *)(Tile::dirt + 68) == a2
      || *(unsigned __int8 *)(Tile::farmland + 68) == a2
      || a2 == *(unsigned __int8 *)(Tile::podzol + 68);
}


// ===== _ZN8BushTileD2Ev @ 0x212e64 =====
// Alternative name is '_ZN8BushTileD1Ev'
void __fastcall BushTile::~BushTile(BushTile *this)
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


// ===== _ZN8BushTileD0Ev @ 0x213b18 =====
void __fastcall BushTile::~BushTile(BushTile *this)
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


// ===== _ZN8BushTileC2EiRKSsPK8Material @ 0x22fa60 =====
// Alternative name is '_ZN8BushTileC1EiRKSsPK8Material'
int __fastcall BushTile::BushTile(int a1, int a2, const void **a3, int a4)
{
  Tile::Tile(a1, a2, a3, a4);
  *(_DWORD *)a1 = &off_4350F8;
  Tile::setTicking((Tile *)a1, 1);
  (*(void (__fastcall **)(int, int, _DWORD, int, int, int, int))(*(_DWORD *)a1 + 236))(
    a1,
    1050253722,
    0,
    1050253722,
    1060320051,
    1058642330,
    1060320051);
  Tile::solid[*(unsigned __int8 *)(a1 + 68)] = 0;
  Tile::lightBlock[*(unsigned __int8 *)(a1 + 68)] = Brightness::MIN;
  *(_DWORD *)(a1 + 76) = 4;
  *(_DWORD *)(a1 + 84) = 1;
  return a1;
}


// ===== _ZN8BushTile9growCropsEP10TileSourceiii @ 0x22fc64 =====
LevelChunk *__fastcall BushTile::growCrops(BushTile *this, TileSource *a2, int a3, int a4, int a5)
{
  int Data; // r8
  int Level; // r0
  unsigned int v11; // r0
  signed int v12; // r8
  unsigned __int8 v14[8]; // [sp+Ch] [bp-8h] BYREF

  Data = TileSource::getData(a2, a3, a4, a5);
  Level = TileSource::getLevel(a2);
  v11 = Random::genrand_int32((Random *)(Level + 96));
  v14[0] = *((_BYTE *)this + 68);
  v12 = Data + v11 % 3 + 2;
  if ( v12 >= 7 )
    LOBYTE(v12) = 7;
  v14[1] = v12;
  return TileSource::setTileAndData(a2, a3, a4, a5, v14, 2);
}


// ===== DATA _ZTV8BushTile @ 0x4350f0 =====
// hex: 0000000000000000652e2100193b21009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV8BushTile_ptr @ 0x482740 =====
// hex: f050430030554300b8634300d0644300dcfd3e00b04b430028083f00dcf4f900
