// ===== _ZN8WallTile25getSpawnResourcesAuxValueEi @ 0x1c25c8 =====
int __fastcall WallTile::getSpawnResourcesAuxValue(WallTile *this, int a2)
{
  return a2;
}


// ===== _ZN8WallTile7getAABBEP10TileSourceiiiR4AABBibi @ 0x1c43a4 =====
float *__fastcall WallTile::getAABB(int a1, int a2, int a3, int a4, int a5, int a6, int a7, char a8)
{
  _DWORD *v10; // r0
  float v11; // s15
  int v12; // r1
  int v13; // r2
  int v14; // r3
  int v15; // r1
  int v16; // r2

  v10 = (_DWORD *)(*(int (__fastcall **)(int))(*(_DWORD *)a1 + 12))(a1);
  v11 = 1.0;
  if ( !a8 )
    v11 = 1.5;
  v12 = v10[1];
  v13 = v10[2];
  v14 = v10[3];
  *(_DWORD *)a6 = *v10;
  *(_DWORD *)(a6 + 4) = v12;
  *(_DWORD *)(a6 + 8) = v13;
  *(_DWORD *)(a6 + 12) = v14;
  v15 = v10[5];
  v16 = v10[6];
  *(_DWORD *)(a6 + 16) = v10[4];
  *(_DWORD *)(a6 + 20) = v15;
  *(_DWORD *)(a6 + 24) = v16;
  *(float *)(a6 + 20) = v11;
  return AABB::move((float *)a6, (float)a3, (float)a4, (float)a5);
}


// ===== _ZN8WallTile10getTextureEai @ 0x1c645c =====
int __fastcall WallTile::getTexture(WallTile *this, signed __int8 a2, int a3)
{
  int **v3; // r2

  if ( a3 == 1 )
    v3 = Tile::mossStone;
  else
    v3 = Tile::stoneBrick;
  return (*(int (__fastcall **)(int, signed __int8))(*(_DWORD *)**v3 + 28))(**v3, a2);
}


// ===== _ZN8WallTileD2Ev @ 0x1cab40 =====
// Alternative name is '_ZN8WallTileD1Ev'
void __fastcall WallTile::~WallTile(WallTile *this)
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


// ===== _ZN8WallTileD0Ev @ 0x1cb70c =====
void __fastcall WallTile::~WallTile(WallTile *this)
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


// ===== _ZN8WallTileC2EiP4Tile @ 0x1e11e8 =====
// Alternative name is '_ZN8WallTileC1EiP4Tile'
void __fastcall WallTile::WallTile(WallTile *this, int a2, const Material **a3)
{
  float v5; // s15

  Tile::Tile(this, a2, a3[27]);
  v5 = *((float *)a3 + 30) * 0.33333;
  *(_DWORD *)this = &off_4325C0;
  Tile::setDestroyTime((int)this, v5);
  (*(void (__fastcall **)(WallTile *, const Material *))(*(_DWORD *)this + 240))(this, a3[18]);
  Tile::solid[*((unsigned __int8 *)this + 68)] = 0;
  Tile::lightBlock[*((unsigned __int8 *)this + 68)] = Brightness::MIN;
  *((_DWORD *)this + 21) = 32;
  *((_DWORD *)this + 22) = 9;
}


// ===== _ZN8WallTile10connectsToEP10TileSourceiii @ 0x1eb028 =====
bool __fastcall WallTile::connectsTo(WallTile *this, TileSource *a2, int a3, int a4, int a5)
{
  int isTileType; // r4
  int v7; // r6
  int v8; // r3
  unsigned __int8 v10[8]; // [sp+8h] [bp-10h] BYREF
  unsigned __int8 v11[8]; // [sp+10h] [bp-8h] BYREF

  TileSource::getTile((TileSource *)v10, a2, a3, a4, a5);
  if ( *((unsigned __int8 *)this + 68) == v10[0] )
    return 1;
  v11[0] = v10[0];
  v11[1] = 0;
  isTileType = Tile::isTileType(v11, 5);
  if ( isTileType )
    return 1;
  v7 = Tile::tiles[v10[0]];
  if ( v7 )
  {
    v8 = *(_DWORD *)(v7 + 108);
    if ( !*(_BYTE *)(v8 + 1)
      && *(_BYTE *)(v8 + 12)
      && Tile::solid[*(unsigned __int8 *)(v7 + 68)]
      && !Tile::isLiquidTile((Tile *)v7) )
    {
      return *(_DWORD *)(v7 + 108) != Material::vegetable;
    }
  }
  return isTileType;
}


// ===== _ZN8WallTile8getShapeEP10TileSourceiiiR4AABBb @ 0x1eb0bc =====
AABB *__fastcall WallTile::getShape(WallTile *this, TileSource *a2, int a3, int a4, int a5, AABB *a6, bool a7)
{
  _BOOL4 v11; // r9
  _BOOL4 v12; // r10
  _BOOL4 v13; // r11
  _BOOL4 v14; // r0
  float v15; // s15
  float v16; // s11
  float v17; // s10
  float v18; // r1
  float v19; // s14

  v11 = WallTile::connectsTo(this, a2, a3, a4, a5 - 1);
  v12 = WallTile::connectsTo(this, a2, a3, a4, a5 + 1);
  v13 = WallTile::connectsTo(this, a2, a3 - 1, a4, a5);
  v14 = WallTile::connectsTo(this, a2, a3 + 1, a4, a5);
  v15 = 0.75;
  if ( v11 )
    v16 = 0.0;
  else
    v16 = 0.25;
  if ( v12 )
    v17 = 1.0;
  else
    v17 = 0.75;
  if ( v13 )
    v18 = 0.0;
  else
    v18 = 0.25;
  if ( v14 )
    v15 = 1.0;
  if ( v11 && v12 && !v13 && !v14 )
  {
    v18 = 0.3125;
    v19 = 0.8125;
    v15 = 0.6875;
  }
  else if ( !v12 && !v11 )
  {
    v19 = 0.8125;
    if ( v14 && v13 )
    {
      v17 = 0.6875;
      v16 = 0.3125;
    }
    else
    {
      v19 = 1.0;
    }
  }
  else
  {
    v19 = 1.0;
  }
  AABB::set((int)a6, v18, 0.0, v16, v15, v19, v17);
  return a6;
}


// ===== DATA _ZN8WallTile11POST_HEIGHTE @ 0x3ef7c0 =====
// hex: 0000803f0000803e0000503f0000403e1b1b1e002c31b3001a513b001a305100
// ===== DATA _ZN8WallTile10POST_WIDTHE @ 0x3ef7c4 =====
// hex: 0000803e0000503f0000403e1b1b1e002c31b3001a513b001a30510092312500
// ===== DATA _ZN8WallTile11WALL_HEIGHTE @ 0x3ef7c8 =====
// hex: 0000503f0000403e1b1b1e002c31b3001a513b001a30510092312500be2f7b00
// ===== DATA _ZN8WallTile10WALL_WIDTHE @ 0x3ef7cc =====
// hex: 0000403e1b1b1e002c31b3001a513b001a30510092312500be2f7b0097762800
// ===== DATA _ZTV8WallTile @ 0x4325b8 =====
// hex: 000000000000000041ab1c000db71c009dc41500bdb01e00ed1c1c00a1c41500
// ===== DATA _ZN8WallTile12COBBLE_NAMESE_ptr @ 0x482160 =====
// hex: 10c9f900781a4300a0f94200c0b843003022430090e04200a0e34300a8e14200
// ===== DATA _ZTV8WallTile_ptr @ 0x48227c =====
// hex: b8254300a85bfa00a00f4300f00d430000134300805643001890420050114300
// ===== DATA _ZN8WallTile10WALL_WIDTHE_ptr @ 0x482714 =====
// hex: ccf73e00c8f73e00c4f73e00c0f73e00dc27fa00a85a4300f05e430030464300
// ===== DATA _ZN8WallTile11WALL_HEIGHTE_ptr @ 0x482718 =====
// hex: c8f73e00c4f73e00c0f73e00dc27fa00a85a4300f05e43003046430090464300
// ===== DATA _ZN8WallTile10POST_WIDTHE_ptr @ 0x48271c =====
// hex: c4f73e00c0f73e00dc27fa00a85a4300f05e43003046430090464300f0464300
// ===== DATA _ZN8WallTile11POST_HEIGHTE_ptr @ 0x482720 =====
// hex: c0f73e00dc27fa00a85a4300f05e43003046430090464300f046430010474300
// ===== DATA _ZN8WallTile12COBBLE_NAMESE @ 0xf9c910 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
