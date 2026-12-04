// ===== _ZN8DoorItemD2Ev @ 0x19b0a4 =====
// Alternative name is '_ZN8DoorItemD1Ev'
void __fastcall DoorItem::~DoorItem(DoorItem *this)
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


// ===== _ZN8DoorItemD0Ev @ 0x19ba54 =====
void __fastcall DoorItem::~DoorItem(DoorItem *this)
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


// ===== _ZN8DoorItemC2EiPK8Material @ 0x1a9ba0 =====
// Alternative name is '_ZN8DoorItemC1EiPK8Material'
void __fastcall DoorItem::DoorItem(DoorItem *this, int a2, const Material *a3)
{
  Item::Item(this, a2);
  *((_DWORD *)this + 18) = a3;
  *((_WORD *)this + 10) = 64;
  *(_DWORD *)this = &off_42CAC0;
  *((_BYTE *)this + 4) = 1;
}


// ===== _ZN8DoorItem5placeEP10TileSourceiiiiP4Tile @ 0x1a9bd0 =====
LevelChunk *__fastcall DoorItem::place(DoorItem *this, TileSource *a2, int a3, int a4, int a5, int a6, Tile *a7)
{
  int v8; // r5
  int v9; // r6
  bool v10; // r11
  int v11; // lr
  int v12; // r3
  _BOOL4 v13; // r11
  char v14; // r11
  LevelChunk *result; // r0
  int isSolidBlockingTile; // [sp+8h] [bp-34h]
  int v17; // [sp+Ch] [bp-30h]
  int v18; // [sp+10h] [bp-2Ch]
  int v19; // [sp+14h] [bp-28h]
  _BYTE v20[4]; // [sp+18h] [bp-24h] BYREF
  TileSource *v21; // [sp+1Ch] [bp-20h] BYREF
  int v22; // [sp+20h] [bp-1Ch]
  int v23; // [sp+24h] [bp-18h]
  _DWORD v24[5]; // [sp+28h] [bp-14h] BYREF

  v8 = 1;
  v21 = a2;
  v22 = a3;
  v23 = a4;
  v9 = a5;
  switch ( a5 )
  {
    case 0:
      goto LABEL_5;
    case 1:
      v8 = 0;
      v9 = -1;
      goto LABEL_5;
    case 2:
      v8 = -1;
LABEL_25:
      v9 = 0;
      goto LABEL_5;
  }
  v8 = 0;
  if ( a5 != 3 )
    goto LABEL_25;
  v9 = 1;
LABEL_5:
  isSolidBlockingTile = TileSource::isSolidBlockingTile(this, (int)a2 - v9, a3, a4 - v8);
  v17 = TileSource::isSolidBlockingTile(this, (int)v21 - v9, v22 + 1, v23 - v8);
  v18 = TileSource::isSolidBlockingTile(this, (int)v21 + v9, v22, v23 + v8);
  v19 = TileSource::isSolidBlockingTile(this, (int)v21 + v9, v22 + 1, v23 + v8);
  TileSource::getTile((TileSource *)v20, (int)this, (int)v21 - v9, v22);
  if ( v20[0] == *(unsigned __int8 *)(a6 + 68) )
  {
    v10 = 1;
  }
  else
  {
    TileSource::getTile((TileSource *)v24, (int)this, (int)v21 - v9, v22 + 1);
    v10 = LOBYTE(v24[0]) == *(unsigned __int8 *)(a6 + 68);
  }
  TileSource::getTile((TileSource *)v20, (int)this, (int)v21 + v9, v22);
  if ( *(unsigned __int8 *)(a6 + 68) == v20[0] )
  {
    LOBYTE(v11) = *(_BYTE *)(a6 + 68);
LABEL_21:
    v13 = isSolidBlockingTile + v17 < v18 + v19;
    goto LABEL_13;
  }
  TileSource::getTile((TileSource *)v24, (int)this, (int)v21 + v9, v22 + 1);
  v11 = *(unsigned __int8 *)(a6 + 68);
  v12 = LOBYTE(v24[0]) != v11 && v10;
  v13 = 1;
  if ( !v12 )
    goto LABEL_21;
LABEL_13:
  if ( v13 )
    v14 = 9;
  else
    v14 = 8;
  LOBYTE(v24[0]) = v11;
  BYTE1(v24[0]) = a5;
  TileSource::setTileAndData(this, v21, v22, v23, v24, 2);
  LOBYTE(v24[0]) = *(_BYTE *)(a6 + 68);
  BYTE1(v24[0]) = v14;
  TileSource::setTileAndData(this, v21, v22 + 1, v23, v24, 2);
  ChunkPos::ChunkPos((ChunkPos *)v24, (const TilePos *)&v21);
  result = (LevelChunk *)TileSource::getChunk(this, (const ChunkPos *)v24);
  if ( result )
  {
    result = (LevelChunk *)TileSource::shouldFireEvents(this, result);
    if ( result )
    {
      LOBYTE(v24[0]) = *(_BYTE *)(a6 + 68);
      TileSource::updateNeighborsAt(this, &v21, v24);
      v20[0] = *(_BYTE *)(a6 + 68);
      v24[2] = v23;
      v24[1] = v22 + 1;
      v24[0] = v21;
      return (LevelChunk *)TileSource::updateNeighborsAt(this, v24, v20);
    }
  }
  return result;
}


// ===== _ZN8DoorItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x1a9dcc =====
int __fastcall DoorItem::useOn(
        DoorItem *this,
        ItemInstance *a2,
        Player *a3,
        TileSource *a4,
        int a5,
        int a6,
        char a7,
        float a8,
        float a9,
        float a10)
{
  int v13; // r4
  DoorItem *v15; // r10
  int v16; // r5
  int v17; // r2
  int v18; // r3
  float v19; // s15
  float v20; // s13
  Tile *savedregs; // [sp+8h] [bp+0h]

  if ( a7 != 1 )
    return 0;
  v15 = (DoorItem *)*((_DWORD *)a3 + 12);
  if ( *((_DWORD *)this + 18) == Material::wood )
    v16 = Tile::door_wood;
  else
    v16 = Tile::door_iron;
  v13 = (*(int (__fastcall **)(int, _DWORD, TileSource *, int, int))(*(_DWORD *)v16 + 72))(
          v16,
          *((_DWORD *)a3 + 12),
          a4,
          a5 + 1,
          a6);
  if ( !v13 )
    return v13;
  v19 = (float)((float)(*((float *)a3 + 21) + 180.0) * 0.011111) - 0.5;
  v20 = (float)(int)v19;
  if ( v19 >= v20 )
    v18 = (int)v19;
  else
    v17 = (int)v19;
  if ( v19 < v20 )
    LOBYTE(v18) = v17 - 1;
  DoorItem::place(v15, a4, a5 + 1, a6, v18 & 3, v16, savedregs);
  Player::useItem(a3, a2);
  return v13;
}


// ===== DATA _ZTV8DoorItem @ 0x42cab8 =====
// hex: 0000000000000000a5b0190055ba190035212500392125003d21250051212500
// ===== DATA _ZTV8DoorItem_ptr @ 0x481ddc =====
// hex: b8ca420030cbf90058cb4200ecf63e00b8c94200d0baf500c0ce420038aa4200
