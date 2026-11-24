// ===== _ZN7BedItemD2Ev @ 0x1cc150 =====
// Alternative name is '_ZN7BedItemD1Ev'
void __fastcall BedItem::~BedItem(BedItem *this)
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


// ===== _ZN7BedItemD0Ev @ 0x1cc874 =====
void __fastcall BedItem::~BedItem(BedItem *this)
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


// ===== _ZN7BedItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x2091e0 =====
int __fastcall BedItem::useOn(
        BedItem *this,
        ItemInstance *a2,
        Player *a3,
        int a4,
        int a5,
        int a6,
        signed __int8 a7,
        float a8,
        float a9,
        float a10)
{
  int v10; // r9
  TileSource *v11; // r4
  int v12; // r7
  int v13; // r3
  float v14; // s15
  float v15; // s13
  int v16; // r9
  int TilePtr; // r11
  int v18; // r0
  int v19; // r3
  int v20; // r2
  int result; // r0
  char v22; // lr
  int v25; // [sp+14h] [bp-38h] BYREF
  int v26; // [sp+18h] [bp-34h]
  int v27; // [sp+1Ch] [bp-30h]
  int v28; // [sp+20h] [bp-2Ch] BYREF
  int v29; // [sp+24h] [bp-28h]
  int v30; // [sp+28h] [bp-24h]
  _DWORD v31[3]; // [sp+2Ch] [bp-20h] BYREF
  int v32; // [sp+38h] [bp-14h] BYREF
  float v33; // [sp+3Ch] [bp-10h]
  int v34; // [sp+40h] [bp-Ch]

  v11 = (TileSource *)*((_DWORD *)a3 + 12);
  v25 = a4;
  v26 = a5;
  v27 = a6;
  TilePos::relative((TilePos *)&v32, (signed __int8)&v25, a7);
  v25 = v32;
  v26 = LODWORD(v33);
  v27 = v34;
  v12 = Tile::bed;
  Entity::getRotation((Entity *)&v32);
  v14 = (float)(v33 * 0.011111) + 0.5;
  v15 = (float)(int)v14;
  if ( v14 >= v15 )
    v10 = (int)v14;
  else
    v13 = (int)v14;
  if ( v14 < v15 )
    LOBYTE(v10) = v13 - 1;
  v16 = v10 & 3;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  if ( v16 )
  {
    if ( v16 == 1 )
    {
      v29 = v26;
      v30 = v27;
      v28 = v25 - 1;
    }
    else
    {
      v29 = v26;
      if ( v16 == 2 )
      {
        v28 = v25;
        v30 = v27 - 1;
      }
      else
      {
        v30 = v27;
        v28 = v25 + 1;
      }
    }
  }
  else
  {
    v29 = v26;
    v28 = v25;
    v30 = v27 + 1;
  }
  TilePtr = TileSource::getTilePtr(v11, (const TilePos *)&v25);
  v18 = TileSource::getTilePtr(v11, (const TilePos *)&v28);
  v19 = 1;
  if ( TilePtr )
    v19 = *(unsigned __int8 *)(*(_DWORD *)(TilePtr + 108) + 3);
  if ( !v18 || (v20 = *(_DWORD *)(v18 + 108), result = *(unsigned __int8 *)(v20 + 3), *(_BYTE *)(v20 + 3)) )
  {
    result = v19;
    if ( v19 )
    {
      v31[2] = v27;
      v31[1] = v26 - 1;
      v31[0] = v25;
      if ( TileSource::isSolidBlockingTile(v11, (const TilePos *)v31)
        && (v34 = v30, LODWORD(v33) = v29 - 1, v32 = v28, TileSource::isSolidBlockingTile(v11, (const TilePos *)&v32)) )
      {
        v22 = *(_BYTE *)(v12 + 68);
        BYTE1(v32) = v16;
        LOBYTE(v32) = v22;
        TileSource::setTileAndData(v11, &v25, (unsigned __int8 *)&v32, 11);
        TileSource::getTile((TileSource *)&v32, v11, (const TilePos *)&v25);
        if ( (unsigned __int8)v32 == *(unsigned __int8 *)(v12 + 68) )
        {
          BYTE1(v32) = v16 + BedTile::HEAD_PIECE_DATA;
          TileSource::setTileAndData(v11, &v28, (unsigned __int8 *)&v32, 11);
        }
        Player::useItem(a3, a2);
        return 1;
      }
      else
      {
        return 0;
      }
    }
  }
  return result;
}


// ===== DATA _ZTV7BedItem @ 0x434348 =====
// hex: 000000000000000051c11c0075c81c0035212500392125003d21250051212500
// ===== DATA _ZTV7BedItem_ptr @ 0x4830c8 =====
// hex: 48434300007c43005c27fa00b80bfa0060804300e00bfa00b00bfa00ac0bfa00
