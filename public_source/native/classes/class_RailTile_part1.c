// ===== _ZN8RailTile10getTextureEai @ 0x2b0158 =====
char *__fastcall RailTile::getTexture(RailTile *this, signed __int8 a2, int a3)
{
  if ( a3 <= 5 )
    return (char *)this + 36;
  else
    return (char *)this + 144;
}


// ===== _ZN8RailTile11updateStateEP10TileSourceiiiiii @ 0x2b3c04 =====
void __fastcall RailTile::updateState(RailTile *this, TileSource *a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
  int v12; // r1
  int v13; // r2
  int v14; // r3
  int v15; // r4
  _BYTE v16[20]; // [sp+8h] [bp-24h] BYREF
  void *v17; // [sp+1Ch] [bp-10h]

  if ( a8 > 0 && (*(int (__fastcall **)(_DWORD))(*(_DWORD *)Tile::tiles[a8] + 184))(Tile::tiles[a8]) )
  {
    BaseRailTile::Rail::Rail((BaseRailTile::Rail *)v16, a2, a3, a4, a5);
    v15 = BaseRailTile::Rail::countPotentialConnections((BaseRailTile::Rail *)v16, v12, v13, v14);
    if ( v17 )
      operator delete(v17);
    if ( v15 == 3 )
      BaseRailTile::updateDir(this, a2, a3, a4, a5, 0);
  }
}


// ===== _ZN8RailTileD2Ev @ 0x2b4bc4 =====
// Alternative name is '_ZN8RailTileD1Ev'
void __fastcall RailTile::~RailTile(RailTile *this)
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


// ===== _ZN8RailTileD0Ev @ 0x2b535c =====
void __fastcall RailTile::~RailTile(RailTile *this)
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


// ===== _ZN8RailTileC1Ei @ 0x2c84a8 =====
// Alternative name is '_ZN8RailTileC2Ei'
void __fastcall RailTile::RailTile(RailTile *this, int a2)
{
  int v3; // r1
  int v4; // r2
  int v5; // r3
  char *v6; // r8
  int *v7; // r12
  int v8; // r1
  int v9; // r2
  int v10; // r3
  unsigned int *v11; // r8
  int v12; // r3
  _DWORD v13[9]; // [sp+0h] [bp-34h] BYREF
  _BYTE v14[4]; // [sp+24h] [bp-10h] BYREF
  const void *v15[2]; // [sp+2Ch] [bp-8h] BYREF

  BaseRailTile::BaseRailTile(this, a2, 0);
  *(_DWORD *)this = &off_43F970;
  TextureUVCoordinateSet::TextureUVCoordinateSet((RailTile *)((char *)this + 144));
  sub_3AC20C(v15, "rail_normal_turned", v14);
  Tile::getTextureUVCoordinateSet(v13, (int)this, v15, 0);
  v3 = v13[1];
  v4 = v13[2];
  v5 = v13[3];
  v6 = (char *)v15[0];
  v7 = (int *)((char *)v15[0] - 12);
  *((_DWORD *)this + 36) = v13[0];
  *((_DWORD *)this + 37) = v3;
  *((_DWORD *)this + 38) = v4;
  *((_DWORD *)this + 39) = v5;
  v8 = v13[5];
  v9 = v13[6];
  v10 = v13[7];
  *((_DWORD *)this + 40) = v13[4];
  *((_DWORD *)this + 41) = v8;
  *((_DWORD *)this + 42) = v9;
  *((_DWORD *)this + 43) = v10;
  if ( v7 != &dword_FAFC38 )
  {
    v11 = (unsigned int *)(v6 - 4);
    __dmb(0xFu);
    do
      v12 = __ldrex(v11);
    while ( __strex(v12 - 1, v11) );
    __dmb(0xFu);
    if ( v12 <= 0 )
      operator delete(v7);
  }
}


// ===== DATA _ZTV8RailTile @ 0x43f968 =====
// hex: 0000000000000000c54b2b005d532b009dc41500cdba1e00419f2800a1c41500
// ===== DATA _ZTV8RailTile_ptr @ 0x4833f4 =====
// hex: 68f9430008f0430048fd4300f8dd430068fd430070e3430088e34300c8fd4300
