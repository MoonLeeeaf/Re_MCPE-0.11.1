// ===== _ZN8SlabTile16getResourceCountEP6Random @ 0x1c2c90 =====
int __fastcall SlabTile::getResourceCount(SlabTile *this, Random *a2)
{
  if ( *((_BYTE *)this + 140) )
    return 2;
  else
    return 1;
}


// ===== _ZN8SlabTile21getPlacementDataValueEP3Mobiiiafffi @ 0x1c650c =====
int __fastcall SlabTile::getPlacementDataValue(
        SlabTile *this,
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
  int v10; // r3
  int result; // r0

  v10 = *((unsigned __int8 *)this + 140);
  result = a10;
  if ( !v10 )
  {
    if ( a6 )
    {
      if ( a6 != 1 && a8 > 0.5 )
        return a10 | 8;
    }
    else
    {
      return a10 | 8;
    }
  }
  return result;
}


// ===== _ZN8SlabTileD2Ev @ 0x1ca9d4 =====
// Alternative name is '_ZN8SlabTileD1Ev'
void __fastcall SlabTile::~SlabTile(SlabTile *this)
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


// ===== _ZN8SlabTileD0Ev @ 0x1cb7cc =====
void __fastcall SlabTile::~SlabTile(SlabTile *this)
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


// ===== _ZN8SlabTileC2EiRKSsbPK8Material @ 0x1e6d14 =====
// Alternative name is '_ZN8SlabTileC1EiRKSsbPK8Material'
int __fastcall SlabTile::SlabTile(int a1, int a2, int a3, int a4, int a5)
{
  char *v8; // r0
  int v9; // r2
  int v10; // r2
  unsigned int *v12; // r3
  int v13; // r2
  _BYTE v14[4]; // [sp+4h] [bp-Ch] BYREF
  char *v15; // [sp+Ch] [bp-4h] BYREF

  sub_3AC20C(&v15, "planks", v14);
  Tile::Tile(a1, a2, (const void **)&v15, a5);
  v8 = v15 - 12;
  if ( v15 - 12 != (char *)&dword_FAFC38 )
  {
    v12 = (unsigned int *)(v15 - 4);
    __dmb(0xFu);
    do
      v13 = __ldrex(v12);
    while ( __strex(v13 - 1, v12) );
    __dmb(0xFu);
    if ( v13 <= 0 )
      operator delete(v8);
  }
  v9 = *(unsigned __int8 *)(a1 + 68);
  *(_BYTE *)(a1 + 140) = a4;
  *(_DWORD *)a1 = &off_432000;
  Tile::solid[v9] = a4;
  v10 = *(unsigned __int8 *)(a1 + 68);
  if ( a4 )
  {
    Tile::lightBlock[v10] = Brightness::MAX;
    if ( !*(_BYTE *)(a1 + 140) )
    {
LABEL_4:
      *(_DWORD *)(a1 + 88) = 2;
      *(_DWORD *)(a1 + 84) = 67;
      return a1;
    }
  }
  else
  {
    Tile::lightBlock[v10] = Brightness::MIN;
    if ( !*(_BYTE *)(a1 + 140) )
      goto LABEL_4;
  }
  *(_DWORD *)(a1 + 84) = 0;
  return a1;
}


// ===== _ZN8SlabTile12isBottomSlabEi @ 0x1e6dec =====
unsigned int __fastcall SlabTile::isBottomSlab(unsigned int this, int a2)
{
  return ((this ^ 8) >> 3) & 1;
}


// ===== _ZN8SlabTile8getShapeEhR4AABBb @ 0x1e6df8 =====
AABB *__fastcall SlabTile::getShape(SlabTile *this, SlabTile *a2, AABB *a3, bool a4)
{
  AABB *v6; // r0
  float v7; // r2

  if ( *((_BYTE *)this + 140) )
  {
    v6 = a3;
    v7 = 0.0;
  }
  else
  {
    if ( SlabTile::isBottomSlab((unsigned int)a2, (int)a2) )
    {
      AABB::set((int)a3, 0.0, 0.0, 0.0, 1.0, 0.5, 1.0);
      return a3;
    }
    v6 = a3;
    v7 = 0.5;
  }
  AABB::set((int)v6, 0.0, v7, 0.0, 1.0, 1.0, 1.0);
  return a3;
}


// ===== _ZN8SlabTile19isObstructingChestsEP10TileSourceiii @ 0x1ebb08 =====
// attributes: thunk
unsigned int __fastcall SlabTile::isObstructingChests(SlabTile *this, TileSource *a2, int a3, int a4, int a5)
{
  return SlabTile::isBottomSlab(this, a2, a3, a4, a5);
}


// ===== DATA _ZTV8SlabTile @ 0x431ff8 =====
// hex: 0000000000000000d5a91c00cdb71c009dc41500cdba1e00f96d1e0009bb1e00
// ===== DATA _ZTV8SlabTile_ptr @ 0x482304 =====
// hex: f81f43006ccbf900d8f9f900b027fa008ccbf90088cbf90028ccf9009cf83e00
