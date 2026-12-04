// ===== _ZN10LadderTile16getResourceCountEP6Random @ 0x15c960 =====
int LadderTile::getResourceCount()
{
  return 1;
}


// ===== _ZN10LadderTile21getPlacementDataValueEP3Mobiiiafffi @ 0x15e914 =====
int __fastcall LadderTile::getPlacementDataValue(
        LadderTile *this,
        Mob *a2,
        int a3,
        int a4,
        int a5,
        char a6,
        float a7,
        float a8,
        float a9,
        int a10)
{
  int v11; // r4
  TileSource *v13; // r10
  char v14; // r5
  bool v15; // zf
  char v16; // r3
  char v17; // r3

  v11 = a10;
  v13 = (TileSource *)*((_DWORD *)a2 + 12);
  v14 = a10 == 0;
  v15 = a10 == 0;
  if ( a10 )
    v15 = a6 == 2;
  if ( v15 && TileSource::isSolidBlockingTile(v13, a3, a4, a5 + 1) )
  {
    v14 = 0;
    v11 = 2;
  }
  if ( a6 == 3 )
    v16 = v14 | 1;
  else
    v16 = v14;
  if ( v16 && TileSource::isSolidBlockingTile(v13, a3, a4, a5 - 1) )
  {
    v14 = 0;
    v11 = 3;
  }
  if ( a6 == 4 )
    v17 = v14 | 1;
  else
    v17 = v14;
  if ( v17 && TileSource::isSolidBlockingTile(v13, a3 + 1, a4, a5) )
  {
    v14 = 0;
    v11 = 4;
  }
  if ( a6 == 5 )
    v14 |= 1u;
  if ( v14 && TileSource::isSolidBlockingTile(v13, a3 - 1, a4, a5) )
    return 5;
  return v11;
}


// ===== _ZN10LadderTile15neighborChangedEP10TileSourceiiiiii @ 0x15eb48 =====
int __fastcall LadderTile::neighborChanged(
        LadderTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  char Data; // r0
  _BYTE v14[16]; // [sp+10h] [bp-10h] BYREF

  Data = TileSource::getData(a2, a3, a4, a5);
  switch ( Data )
  {
    case 2:
      if ( TileSource::isSolidBlockingTile(a2, a3, a4, a5 + 1) )
        return Tile::neighborChanged(this, a2, a3, a4, a5, a6, a7, a8);
      goto LABEL_5;
    case 3:
      if ( TileSource::isSolidBlockingTile(a2, a3, a4, a5 - 1) )
        return Tile::neighborChanged(this, a2, a3, a4, a5, a6, a7, a8);
      goto LABEL_5;
    case 4:
      if ( TileSource::isSolidBlockingTile(a2, a3 + 1, a4, a5) )
        return Tile::neighborChanged(this, a2, a3, a4, a5, a6, a7, a8);
      goto LABEL_5;
  }
  if ( Data != 5 || !TileSource::isSolidBlockingTile(a2, a3 - 1, a4, a5) )
  {
LABEL_5:
    ItemInstance::ItemInstance((ItemInstance *)v14, (const Tile *)Tile::ladder);
    Tile::popResource(this, a2, a3, a4, *(float *)&a5, (const ItemInstance *)v14);
    v14[0] = TileID::AIR;
    TileSource::setTile(a2, a3, a4, a5, v14, 3);
  }
  return Tile::neighborChanged(this, a2, a3, a4, a5, a6, a7, a8);
}


// ===== _ZN10LadderTile8mayPlaceEP10TileSourceiiia @ 0x160080 =====
int __fastcall LadderTile::mayPlace(LadderTile *this, TileSource *a2, int a3, int a4, int a5, signed __int8 a6)
{
  if ( TileSource::isSolidBlockingTile(a2, a3 - 1, a4, a5)
    || TileSource::isSolidBlockingTile(a2, a3 + 1, a4, a5)
    || TileSource::isSolidBlockingTile(a2, a3, a4, a5 - 1) )
  {
    return 1;
  }
  else
  {
    return TileSource::isSolidBlockingTile(a2, a3, a4, a5 + 1);
  }
}


// ===== _ZN10LadderTileD2Ev @ 0x161c8c =====
// Alternative name is '_ZN10LadderTileD1Ev'
void __fastcall LadderTile::~LadderTile(LadderTile *this)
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


// ===== _ZN10LadderTileD0Ev @ 0x162060 =====
void __fastcall LadderTile::~LadderTile(LadderTile *this)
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


// ===== _ZN10LadderTile7getAABBEP10TileSourceiiiR4AABBibi @ 0x16b164 =====
float *__fastcall LadderTile::getAABB(
        LadderTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        AABB *a6,
        int a7,
        bool a8,
        int a9)
{
  int Data; // r0
  float v12; // s15
  float v13; // s13
  float v15; // [sp+4h] [bp-Ch] BYREF
  int v16; // [sp+8h] [bp-8h]
  int v17; // [sp+Ch] [bp-4h]

  Data = a7;
  if ( !a7 )
    Data = TileSource::getData(a2, a3, a4, a5);
  v12 = 0.0625;
  v13 = 0.9375;
  if ( !a8 )
  {
    v13 = 0.875;
    v12 = 0.125;
  }
  switch ( Data )
  {
    case 2:
      v17 = LODWORD(v13);
      v15 = 0.0;
      v16 = 0;
      AABB::set((int)a6, &v15, &Vec3::ONE);
      break;
    case 3:
      v17 = LODWORD(v12);
      v15 = 1.0;
      v16 = 1065353216;
      AABB::set((int)a6, &Vec3::ZERO, &v15);
      break;
    case 4:
      v15 = v13;
      v16 = 0;
      v17 = 0;
      AABB::set((int)a6, &v15, &Vec3::ONE);
      break;
    case 5:
      v15 = v12;
      v16 = 1065353216;
      v17 = 1065353216;
      AABB::set((int)a6, &Vec3::ZERO, &v15);
      break;
  }
  return AABB::move((float *)a6, (float)a3, (float)a4, (float)a5);
}


// ===== _ZN10LadderTileC2EiRKSs @ 0x16c36c =====
// Alternative name is '_ZN10LadderTileC1EiRKSs'
int __fastcall LadderTile::LadderTile(int a1, int a2, int a3)
{
  int v4; // r12

  Tile::Tile(a1, a2, a3, Material::decoration);
  v4 = *(unsigned __int8 *)(a1 + 68);
  *(_DWORD *)a1 = &off_428A20;
  Tile::solid[v4] = 0;
  Tile::lightBlock[*(unsigned __int8 *)(a1 + 68)] = Brightness::MIN;
  *(_DWORD *)(a1 + 76) = 4;
  *(_DWORD *)(a1 + 84) = &byte_8;
  return a1;
}


// ===== DATA _ZTV10LadderTile @ 0x428a18 =====
// hex: 00000000000000008d1c1600612016009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV10LadderTile_ptr @ 0x481804 =====
// hex: 188a420000d9f9004cd3f900a88c4200fccaf9002cccf900cccaf9007ccbf900
