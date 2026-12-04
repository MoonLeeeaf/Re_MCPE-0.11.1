// ===== _ZN8SignItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x254eac =====
int __fastcall SignItem::useOn(
        SignItem *this,
        ItemInstance *a2,
        Player *a3,
        int a4,
        int a5,
        int a6,
        char a7,
        float a8,
        float a9,
        float a10)
{
  int v11; // r5
  int v13; // r11
  int v14; // r4
  TileSource *v16; // r9
  int Material; // r0
  unsigned __int8 v18; // r6
  TileEntity *TileEntity; // r0
  int v20; // r2
  float v21; // s15
  float v22; // s13
  unsigned __int8 v23; // [sp+10h] [bp-Ch] BYREF
  char v24; // [sp+11h] [bp-Bh]
  float v25; // [sp+14h] [bp-8h]

  LOBYTE(v11) = a7;
  v13 = a4;
  v14 = a7;
  if ( !a7 )
    return v14;
  v16 = (TileSource *)*((_DWORD *)a3 + 12);
  Material = TileSource::getMaterial(v16, a4, a5, a6);
  v14 = *(unsigned __int8 *)(Material + 13);
  if ( !*(_BYTE *)(Material + 13) )
    return 0;
  switch ( a7 )
  {
    case 1:
      ++a5;
      break;
    case 2:
      --a6;
      break;
    case 3:
      if ( !(*(int (__fastcall **)(int, TileSource *, int, int, int))(*(_DWORD *)Tile::sign + 72))(
              Tile::sign,
              v16,
              v13,
              a5,
              ++a6) )
        return 0;
      goto LABEL_12;
    case 4:
      --v13;
      goto LABEL_24;
    case 5:
      ++v13;
LABEL_24:
      if ( !(*(int (__fastcall **)(int, TileSource *, int, int, int))(*(_DWORD *)Tile::sign + 72))(
              Tile::sign,
              v16,
              v13,
              a5,
              a6) )
        return 0;
      goto LABEL_12;
  }
  if ( !(*(int (__fastcall **)(int, TileSource *, int, int, int))(*(_DWORD *)Tile::sign + 72))(
          Tile::sign,
          v16,
          v13,
          a5,
          a6) )
    return 0;
  if ( a7 == 1 )
  {
    Entity::getRotation((Entity *)&v23);
    v23 = *(_BYTE *)(Tile::sign + 68);
    v21 = (float)((float)(v25 + 180.0) * 0.044444) + 0.5;
    v22 = (float)(int)v21;
    if ( v21 >= v22 )
      v11 = (int)v21;
    else
      v20 = (int)v21;
    if ( v21 < v22 )
      LOBYTE(v11) = v20 - 1;
    v24 = v11 & 0xF;
    TileSource::setTileAndData(v16, v13, a5, a6, &v23, 11);
    goto LABEL_13;
  }
LABEL_12:
  v18 = *(_BYTE *)(Tile::wallSign + 68);
  v24 = a7;
  v23 = v18;
  TileSource::setTileAndData(v16, v13, a5, a6, &v23, 11);
LABEL_13:
  Player::useItem(a3, a2);
  TileEntity = TileSource::getTileEntity(v16, v13, a5, a6);
  if ( !TileEntity )
    return v14;
  (*(void (__fastcall **)(Player *, TileEntity *))(*(_DWORD *)a3 + 776))(a3, TileEntity);
  return v14;
}


// ===== _ZN8SignItemD2Ev @ 0x258698 =====
// Alternative name is '_ZN8SignItemD1Ev'
void __fastcall SignItem::~SignItem(SignItem *this)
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


// ===== _ZN8SignItemD0Ev @ 0x258d0c =====
void __fastcall SignItem::~SignItem(SignItem *this)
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


// ===== DATA _ZTV8SignItem @ 0x437e80 =====
// hex: 0000000000000000998625000d8d250035212500392125003d21250051212500
// ===== DATA _ZTV8SignItem_ptr @ 0x4830b0 =====
// hex: 807e4300407d4300b87a4300280cfa00187a4300c07f430048434300007c4300
