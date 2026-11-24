// ===== _ZN13FenceGateTile21getPlacementDataValueEP3Mobiiiafffi @ 0x28871c =====
int __fastcall FenceGateTile::getPlacementDataValue(
        FenceGateTile *this,
        Mob *a2,
        int a3,
        int a4,
        int a5,
        signed __int8 a6,
        float a7,
        float a8,
        float a9,
        int a10)
{
  int v10; // r0
  int v11; // r3
  float v12; // s15
  float v13; // s13
  float v15[3]; // [sp+0h] [bp-Ch] BYREF

  LOBYTE(v10) = Entity::getRotation((Entity *)v15);
  v12 = (float)(v15[1] * 0.011111) + 0.5;
  v13 = (float)(int)v12;
  if ( v12 >= v13 )
    v10 = (int)v12;
  else
    v11 = (int)v12;
  if ( v12 < v13 )
    LOBYTE(v10) = v11 - 1;
  return v10 & 3;
}


// ===== _ZN13FenceGateTile8mayPlaceEP10TileSourceiii @ 0x288850 =====
int __fastcall FenceGateTile::mayPlace(FenceGateTile *this, TileSource *a2, int a3, int a4, int a5)
{
  int result; // r0

  result = *(unsigned __int8 *)(TileSource::getMaterial(a2, a3, a4 - 1, a5) + 13);
  if ( result )
    return Tile::mayPlace(this, a2, a3, a4, a5);
  return result;
}


// ===== _ZN13FenceGateTileD2Ev @ 0x28c314 =====
// Alternative name is '_ZN13FenceGateTileD1Ev'
void __fastcall FenceGateTile::~FenceGateTile(FenceGateTile *this)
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


// ===== _ZN13FenceGateTileD0Ev @ 0x28c8c8 =====
void __fastcall FenceGateTile::~FenceGateTile(FenceGateTile *this)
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


// ===== _ZN13FenceGateTileC1Ei12WoodTileType @ 0x29b144 =====
// Alternative name is '_ZN13FenceGateTileC2Ei12WoodTileType'
int __fastcall FenceGateTile::FenceGateTile(int a1, int a2, int a3)
{
  char *v6; // r0
  int v7; // r1
  int v8; // r1
  int v9; // r2
  int v10; // r3
  char *v11; // r8
  char *v12; // r12
  int v13; // r1
  int v14; // r2
  int v15; // r3
  unsigned int *v17; // r1
  int v18; // r3
  unsigned int *v19; // r8
  int v20; // r3
  _DWORD v21[9]; // [sp+0h] [bp-30h] BYREF
  _BYTE v22[4]; // [sp+24h] [bp-Ch] BYREF
  char *v23; // [sp+2Ch] [bp-4h] BYREF

  sub_3AC20C(&v23, "planks", v22);
  Tile::Tile(a1, a2, (const void **)&v23, Material::wood);
  v6 = v23 - 12;
  if ( v23 - 12 != (char *)&dword_FAFC38 )
  {
    v17 = (unsigned int *)(v23 - 4);
    __dmb(0xFu);
    do
      v18 = __ldrex(v17);
    while ( __strex(v18 - 1, v17) );
    __dmb(0xFu);
    if ( v18 <= 0 )
      operator delete(v6);
  }
  v7 = *(unsigned __int8 *)(a1 + 68);
  *(_DWORD *)a1 = &off_43C8A8;
  Tile::solid[v7] = 0;
  Tile::lightBlock[*(unsigned __int8 *)(a1 + 68)] = Brightness::MIN;
  *(_DWORD *)(a1 + 84) = 21;
  sub_3AC20C(&v23, "planks", v22);
  Tile::getTextureUVCoordinateSet(v21, a1, (const void **)&v23, a3);
  v8 = v21[1];
  v9 = v21[2];
  v10 = v21[3];
  v11 = v23;
  v12 = v23 - 12;
  *(_DWORD *)(a1 + 36) = v21[0];
  *(_DWORD *)(a1 + 40) = v8;
  *(_DWORD *)(a1 + 44) = v9;
  *(_DWORD *)(a1 + 48) = v10;
  v13 = v21[5];
  v14 = v21[6];
  v15 = v21[7];
  *(_DWORD *)(a1 + 52) = v21[4];
  *(_DWORD *)(a1 + 56) = v13;
  *(_DWORD *)(a1 + 60) = v14;
  *(_DWORD *)(a1 + 64) = v15;
  if ( v12 != (char *)&dword_FAFC38 )
  {
    v19 = (unsigned int *)(v11 - 4);
    __dmb(0xFu);
    do
      v20 = __ldrex(v19);
    while ( __strex(v20 - 1, v19) );
    __dmb(0xFu);
    if ( v20 <= 0 )
      operator delete(v12);
  }
  *(_DWORD *)(a1 + 88) = 5;
  return a1;
}


// ===== _ZN13FenceGateTile6isOpenEi @ 0x29b278 =====
unsigned int __fastcall FenceGateTile::isOpen(unsigned int this, int a2)
{
  return (this >> 2) & 1;
}


// ===== _ZN13FenceGateTile7getAABBEP10TileSourceiiiR4AABBibi @ 0x29b280 =====
float *__fastcall FenceGateTile::getAABB(
        FenceGateTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        AABB *a6,
        int a7,
        bool a8,
        int a9)
{
  unsigned int Data; // r0
  char v12; // r8
  int v13; // r1
  float v14; // s13
  float v15; // s15
  AABB *v16; // r0
  float v17; // s11
  float v18; // s12
  float v19; // s13
  float *v21; // r0
  float v22; // [sp+0h] [bp-18h] BYREF
  float v23; // [sp+4h] [bp-14h]
  float v24; // [sp+8h] [bp-10h]
  float v25[3]; // [sp+Ch] [bp-Ch] BYREF

  if ( a8 )
  {
    v21 = (float *)AABB::set((int)a6, &Vec3::ZERO, &Vec3::ONE);
    return AABB::move(v21, (float)a3, (float)a4, (float)a5);
  }
  else
  {
    Data = TileSource::getData(a2, a3, a4, a5);
    v12 = Data;
    if ( FenceGateTile::isOpen(Data, v13) )
    {
      return (float *)&AABB::EMPTY;
    }
    else
    {
      v14 = (float)a3;
      v15 = (float)a5;
      if ( (v12 & 0xFD) != 0 )
      {
        v16 = a6;
        v23 = (float)a4;
        v24 = (float)a5;
        v17 = 1.5;
        v22 = v14 + 0.375;
        v18 = 1.0;
        v19 = v14 + 0.625;
      }
      else
      {
        v22 = (float)a3;
        v16 = a6;
        v23 = (float)a4;
        v17 = 1.5;
        v24 = v15 + 0.375;
        v18 = 0.625;
        v19 = v14 + 1.0;
      }
      v25[0] = v19;
      v25[1] = (float)a4 + v17;
      v25[2] = v15 + v18;
      AABB::set((int)v16, &v22, v25);
      return (float *)a6;
    }
  }
}


// ===== _ZN13FenceGateTile12getDirectionEi @ 0x29b398 =====
int __fastcall FenceGateTile::getDirection(FenceGateTile *this, int a2)
{
  return (unsigned __int8)this & 3;
}


// ===== _ZN13FenceGateTile3useEP6Playeriii @ 0x29b3a0 =====
int __fastcall FenceGateTile::use(FenceGateTile *this, Player *a2, int a3, int a4, int a5)
{
  const TilePos *v5; // r5
  int v6; // r9
  int v9; // r1
  int v10; // r1
  int v11; // r3
  float v12; // s15
  float v13; // s13
  char Direction; // r0
  char v15; // r9
  int Level; // r0
  char v18; // [sp+8h] [bp-1Ch] BYREF
  FenceGateTile *v19; // [sp+9h] [bp-1Bh]
  float v20; // [sp+10h] [bp-14h] BYREF
  float v21; // [sp+14h] [bp-10h]
  float v22; // [sp+18h] [bp-Ch]

  v5 = (const TilePos *)*((_DWORD *)a2 + 12);
  LOBYTE(v6) = (_BYTE)a2;
  TileSource::getTileAndData((TileSource *)&v18, v5, a3, a4, a5);
  if ( FenceGateTile::isOpen((unsigned __int8)v19, v9) )
  {
    LOBYTE(v20) = v18;
    LOBYTE(v19) = (unsigned __int8)v19 & 0xFB;
    BYTE1(v20) = (_BYTE)v19;
    TileSource::setTileAndData(v5, a3, a4, a5, (unsigned __int8 *)&v20, 3);
  }
  else
  {
    Entity::getRotation((Entity *)&v20);
    v12 = (float)(v21 * 0.011111) + 0.5;
    v13 = (float)(int)v12;
    if ( v12 >= v13 )
      v6 = (int)v12;
    else
      v11 = (int)v12;
    if ( v12 < v13 )
      LOBYTE(v6) = v11 - 1;
    Direction = FenceGateTile::getDirection((FenceGateTile *)(unsigned __int8)v19, v10);
    v15 = v6 & 3;
    LOBYTE(v20) = v18;
    if ( Direction != ((v15 + 2) & 3) )
      v15 = (char)v19;
    LOBYTE(v19) = v15 | 4;
    BYTE1(v20) = v15 | 4;
    TileSource::setTileAndData(v5, a3, a4, a5, (unsigned __int8 *)&v20, 3);
  }
  Level = TileSource::getLevel(v5);
  v20 = (float)a3 + 0.5;
  v21 = (float)a4 + 0.5;
  v22 = (float)a5 + 0.5;
  Level::broadcastLevelEvent(Level, 1003, (int *)&v20, 0, 0);
  return 1;
}


// ===== DATA _ZTV13FenceGateTile @ 0x43c8a0 =====
// hex: 000000000000000015c32800c9c828009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV13FenceGateTile_ptr @ 0x483238 =====
// hex: a0c84300a8b74300a0aa430098ca430008bf43002421fa003021fa003c21fa00
