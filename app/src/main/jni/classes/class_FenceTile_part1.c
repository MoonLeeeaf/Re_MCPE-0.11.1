// ===== _ZN9FenceTile25getSpawnResourcesAuxValueEi @ 0x2db638 =====
int __fastcall FenceTile::getSpawnResourcesAuxValue(FenceTile *this, int a2)
{
  return a2;
}


// ===== _ZN9FenceTile10getTextureEai @ 0x2dd1a0 =====
int __fastcall FenceTile::getTexture(FenceTile *this, signed __int8 a2, int a3)
{
  return TextureAtlasTextureItem::operator[]((int)this + 140, a3);
}


// ===== _ZN9FenceTileD2Ev @ 0x2e2e80 =====
// Alternative name is '_ZN9FenceTileD1Ev'
void __fastcall FenceTile::~FenceTile(FenceTile *this)
{
  void *v2; // r0
  int v3; // r3
  void *v4; // r0
  int v5; // r3
  void *v6; // r0
  unsigned int *v7; // r3
  int v8; // r2
  unsigned int *v9; // r3
  int v10; // r2

  v2 = (void *)*((_DWORD *)this + 36);
  *(_DWORD *)this = &off_441868;
  if ( v2 )
    operator delete(v2);
  v3 = *((_DWORD *)this + 35);
  v4 = (void *)(v3 - 12);
  if ( (int *)(v3 - 12) != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v3 - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v4);
  }
  v5 = *((_DWORD *)this + 34);
  v6 = (void *)(v5 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v5 - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v6);
  }
}


// ===== _ZN9FenceTileD0Ev @ 0x2e3230 =====
void __fastcall FenceTile::~FenceTile(FenceTile *this)
{
  void *v2; // r0
  int v3; // r3
  void *v4; // r0
  int v5; // r3
  void *v6; // r0
  unsigned int *v7; // r3
  int v8; // r2
  unsigned int *v9; // r3
  int v10; // r2

  v2 = (void *)*((_DWORD *)this + 36);
  *(_DWORD *)this = &off_441868;
  if ( v2 )
    operator delete(v2);
  v3 = *((_DWORD *)this + 35);
  v4 = (void *)(v3 - 12);
  if ( (int *)(v3 - 12) != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v3 - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v4);
  }
  v5 = *((_DWORD *)this + 34);
  v6 = (void *)(v5 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v5 - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v6);
  }
  operator delete(this);
}


// ===== _ZN9FenceTile10connectsToEP10TileSourceRK7TilePosS4_ @ 0x2f83b8 =====
int __fastcall FenceTile::connectsTo(FenceTile *this, TileSource *a2, const TilePos *a3, const TilePos *a4)
{
  int v7; // r1
  int v8; // r3
  int result; // r0
  int v10; // r2
  int v11; // r1
  int Direction; // r0
  unsigned __int8 v13; // [sp+8h] [bp-Ch] BYREF
  FenceGateTile *v14; // [sp+9h] [bp-Bh]

  TileSource::getTileAndData((TileSource *)&v13, a2, *(_DWORD *)a4, *((_DWORD *)a4 + 1), *((_DWORD *)a4 + 2));
  if ( v13 == *((unsigned __int8 *)this + 68) )
    return 1;
  if ( Tile::isTileType(&v13, 5) )
  {
    Direction = FenceGateTile::getDirection((FenceGateTile *)(unsigned __int8)v14, v7);
    if ( *((_DWORD *)a3 + 2) == *((_DWORD *)a4 + 2) && (Direction & 0xFFFFFFFD) == 0 )
      return 1;
    if ( *(_DWORD *)a3 == *(_DWORD *)a4 && (Direction & 0xFFFFFFFD) == 1 )
      return 1;
  }
  v8 = Tile::tiles[v13];
  result = v8;
  if ( v8 )
  {
    v10 = *(_DWORD *)(v8 + 108);
    result = 0;
    if ( !*(_BYTE *)(v10 + 1) )
    {
      result = *(unsigned __int8 *)(v10 + 12);
      if ( *(_BYTE *)(v10 + 12) )
      {
        v11 = *(unsigned __int8 *)(v8 + 68);
        result = Tile::solid[v11];
        if ( Tile::solid[v11] )
          return v10 != Material::vegetable;
      }
    }
  }
  return result;
}


// ===== _ZN9FenceTile8getShapeEP10TileSourceiiiR4AABBb @ 0x2f8470 =====
AABB *__fastcall FenceTile::getShape(FenceTile *this, TileSource *a2, int a3, int a4, int a5, AABB *a6, bool a7)
{
  int v11; // r0
  int v12; // r0
  int v13; // r0
  int v14; // r11
  int v15; // r0
  float v16; // r3
  float v17; // s15
  float v18; // s11
  float v19; // r1
  int v21; // [sp+10h] [bp-14h]
  int v22; // [sp+14h] [bp-10h]
  _DWORD v23[3]; // [sp+18h] [bp-Ch] BYREF
  int v24; // [sp+24h] [bp+0h] BYREF
  int v25; // [sp+28h] [bp+4h]
  int v26; // [sp+2Ch] [bp+8h]

  v23[0] = a3;
  v24 = a3;
  v23[2] = a5;
  v26 = a5 - 1;
  v23[1] = a4;
  v25 = a4;
  v11 = FenceTile::connectsTo(this, a2, (const TilePos *)v23, (const TilePos *)&v24);
  v24 = a3;
  v26 = a5 + 1;
  v25 = a4;
  v21 = v11;
  v12 = FenceTile::connectsTo(this, a2, (const TilePos *)v23, (const TilePos *)&v24);
  v26 = a5;
  v24 = a3 - 1;
  v25 = a4;
  v22 = v12;
  v13 = FenceTile::connectsTo(this, a2, (const TilePos *)v23, (const TilePos *)&v24);
  v26 = a5;
  v25 = a4;
  v24 = a3 + 1;
  v14 = v13;
  v15 = FenceTile::connectsTo(this, a2, (const TilePos *)v23, (const TilePos *)&v24);
  if ( v21 )
    v16 = 0.0;
  else
    v16 = 0.375;
  v17 = 1.0;
  if ( v22 )
    v18 = 1.0;
  else
    v18 = 0.625;
  if ( v14 )
    v19 = 0.0;
  else
    v19 = 0.375;
  if ( !v15 )
    v17 = 0.625;
  AABB::set((int)a6, v19, 0.0, v16, v17, 1.0, v18);
  return a6;
}


// ===== _ZN9FenceTile7getAABBEP10TileSourceiiiR4AABBibi @ 0x2f8558 =====
AABB *__fastcall FenceTile::getAABB(
        FenceTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        AABB *a6,
        int a7,
        bool a8,
        int a9)
{
  int v13; // r0
  int v14; // r0
  int v15; // r0
  int v16; // r11
  int v17; // r0
  float v18; // s15
  float v19; // s11
  float v20; // s10
  float v21; // s8
  float v22; // s9
  int v24; // [sp+14h] [bp-18h]
  int v25; // [sp+1Ch] [bp-10h]
  _DWORD v26[3]; // [sp+20h] [bp-Ch] BYREF
  int v27; // [sp+2Ch] [bp+0h] BYREF
  int v28; // [sp+30h] [bp+4h]
  int v29; // [sp+34h] [bp+8h]

  v26[2] = a5;
  v29 = a5 - 1;
  v26[0] = a3;
  v27 = a3;
  v26[1] = a4;
  v28 = a4;
  v13 = FenceTile::connectsTo(this, a2, (const TilePos *)v26, (const TilePos *)&v27);
  v27 = a3;
  v29 = a5 + 1;
  v28 = a4;
  v25 = v13;
  v14 = FenceTile::connectsTo(this, a2, (const TilePos *)v26, (const TilePos *)&v27);
  v29 = a5;
  v27 = a3 - 1;
  v28 = a4;
  v24 = v14;
  v15 = FenceTile::connectsTo(this, a2, (const TilePos *)v26, (const TilePos *)&v27);
  v29 = a5;
  v28 = a4;
  v27 = a3 + 1;
  v16 = v15;
  v17 = FenceTile::connectsTo(this, a2, (const TilePos *)v26, (const TilePos *)&v27);
  v18 = 1.0;
  v19 = 0.625;
  if ( v25 )
    v20 = 0.0;
  else
    v20 = 0.375;
  if ( v24 )
    v21 = 1.0;
  else
    v21 = 0.625;
  if ( v16 )
    v22 = 0.0;
  else
    v22 = 0.375;
  if ( v17 )
    v19 = 1.0;
  if ( !a8 )
    v18 = 1.5;
  AABB::set((int)a6, v22 + (float)a3, (float)a4, v20 + (float)a5, v19 + (float)a3, v18 + (float)a4, v21 + (float)a5);
  return a6;
}


// ===== _ZN9FenceTileC1EiRKSsPK8Material @ 0x309b58 =====
// Alternative name is '_ZN9FenceTileC2EiRKSsPK8Material'
int __fastcall FenceTile::FenceTile(int a1, int a2, const void **a3, int a4)
{
  _DWORD *TextureItem; // r7
  char *v6; // r3
  char *v7; // r0
  unsigned int *v9; // r3
  int v10; // r2
  char v11[4]; // [sp+4h] [bp-Ch] BYREF
  char *v12; // [sp+Ch] [bp-4h] BYREF

  Tile::Tile(a1, a2, a3, a4);
  *(_DWORD *)a1 = &off_441868;
  TextureAtlasTextureItem::TextureAtlasTextureItem((TextureAtlasTextureItem *)(a1 + 140));
  Tile::solid[*(unsigned __int8 *)(a1 + 68)] = 0;
  Tile::lightBlock[*(unsigned __int8 *)(a1 + 68)] = Brightness::MIN;
  *(_DWORD *)(a1 + 84) = 11;
  sub_3AC20C(&v12, "planks", v11);
  TextureItem = Tile::getTextureItem((const void **)&v12);
  sub_3AB964(a1 + 140, TextureItem);
  std::vector<TextureUVCoordinateSet>::operator=((_DWORD *)(a1 + 144), TextureItem + 1);
  v6 = v12;
  *(_DWORD *)(a1 + 156) = TextureItem[4];
  v7 = v6 - 12;
  if ( v6 - 12 != (char *)&dword_FAFC38 )
  {
    v9 = (unsigned int *)(v6 - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v7);
  }
  return a1;
}


// ===== DATA _ZTV9FenceTile @ 0x441860 =====
// hex: 0000000000000000812e2e0031322e009dc4150071842f00ed1c1c00a1c41500
// ===== DATA _ZTV9FenceTile_ptr @ 0x4834dc =====
// hex: 6018440030174400a01f4400e005440010064400d8094400b8064400980e4400
