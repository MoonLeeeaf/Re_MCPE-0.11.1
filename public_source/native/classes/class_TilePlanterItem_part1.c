// ===== _ZN15TilePlanterItemD2Ev @ 0x2e1ba0 =====
// Alternative name is '_ZN15TilePlanterItemD1Ev'
void __fastcall TilePlanterItem::~TilePlanterItem(TilePlanterItem *this)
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


// ===== _ZN15TilePlanterItemD0Ev @ 0x2e2ce4 =====
void __fastcall TilePlanterItem::~TilePlanterItem(TilePlanterItem *this)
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


// ===== _ZN15TilePlanterItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x2ee904 =====
int __fastcall TilePlanterItem::useOn(
        TilePlanterItem *this,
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
  TileSource *v11; // r5
  int v14; // r4
  int TilePtr; // r0
  LevelChunk *v16; // r4
  AABB *v18; // r11
  _DWORD *v19; // r9
  int AuxValue; // r0
  unsigned __int8 v21; // r0
  int Level; // r0
  int v23; // [sp+18h] [bp-18h]
  int v24; // [sp+18h] [bp-18h]
  int v25; // [sp+1Ch] [bp-14h]
  int v26; // [sp+20h] [bp-10h]
  int (__fastcall *v27)(_DWORD *, Player *, int, int, int, int, _DWORD, _DWORD, _DWORD, int); // [sp+24h] [bp-Ch]
  unsigned __int8 v28[8]; // [sp+28h] [bp-8h] BYREF
  int v29; // [sp+30h] [bp+0h] BYREF
  int v30; // [sp+34h] [bp+4h]
  int v31; // [sp+38h] [bp+8h]
  _BYTE v32[28]; // [sp+3Ch] [bp+Ch] BYREF

  v11 = (TileSource *)*((_DWORD *)a3 + 12);
  v29 = a4;
  v31 = a6;
  v30 = a5;
  v14 = a7;
  TilePtr = TileSource::getTilePtr(v11, (const TilePos *)&v29);
  if ( TilePtr && *(_BYTE *)(TilePtr + 80) )
  {
    v14 = 1;
  }
  else
  {
    switch ( a7 )
    {
      case 0:
        --v30;
        break;
      case 1:
        ++v30;
        break;
      case 2:
        --v31;
        break;
      case 3:
        ++v31;
        break;
      case 4:
        --v29;
        break;
      case 5:
        ++v29;
        break;
      default:
        break;
    }
  }
  if ( !*(_BYTE *)a2 )
    return *(unsigned __int8 *)a2;
  v23 = TilePtr;
  AABB::AABB((AABB *)v32);
  v18 = (AABB *)(*(int (__fastcall **)(int, TileSource *, int, int, int, _BYTE *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v23 + 48))(
                  v23,
                  v11,
                  v29,
                  v30,
                  v31,
                  v32,
                  0,
                  0,
                  0);
  if ( AABB::isEmpty(v18) || TileSource::isUnobstructedByEntities(v11, v18, 0) )
  {
    v28[0] = *((_BYTE *)this + 72);
    if ( TileSource::mayPlace(v11, v28, (TilePos *)&v29, v14, (int)a3, 0, 0) )
    {
      v19 = (_DWORD *)Tile::tiles[*((unsigned __int8 *)this + 72)];
      if ( v19 )
      {
        v26 = v29;
        v24 = v30;
        v27 = *(int (__fastcall **)(_DWORD *, Player *, int, int, int, int, _DWORD, _DWORD, _DWORD, int))(*v19 + 160);
        v25 = v31;
        AuxValue = ItemInstance::getAuxValue(a2);
        v21 = v27(v19, a3, v26, v24, v25, v14, LODWORD(a8), LODWORD(a9), LODWORD(a10), AuxValue);
        v28[0] = *((_BYTE *)this + 72);
        v28[1] = v21;
        v16 = TileSource::setTileAndData(v11, &v29, v28, 11);
        if ( v16 )
        {
          Level = TileSource::getLevel(v11);
          Level::playSound(
            Level,
            COERCE_INT((float)v29 + 0.5),
            COERCE_INT((float)v30 + 0.5),
            COERCE_INT((float)v31 + 0.5),
            v19[18] + 12,
            COERCE_INT((float)(*(float *)v19[18] * 0.5) + 0.5),
            *(float *)(v19[18] + 4) * 0.8);
          Player::useItem(a3, a2);
          return (int)v16;
        }
      }
    }
  }
  return 1;
}


// ===== _ZN15TilePlanterItemC1EiP4Tile @ 0x2f4cdc =====
// Alternative name is '_ZN15TilePlanterItemC2EiP4Tile'
void __fastcall TilePlanterItem::TilePlanterItem(TilePlanterItem *this, __int16 a2, Tile *a3)
{
  char v5; // r3

  Item::Item(this, a2);
  *(_DWORD *)this = &off_441670;
  v5 = *((_BYTE *)a3 + 68);
  *((_BYTE *)this + 73) = 0;
  *((_BYTE *)this + 72) = v5;
}


// ===== DATA _ZTV15TilePlanterItem @ 0x441668 =====
// hex: 0000000000000000a11b2e00e52c2e0035212500392125003d21250051212500
// ===== DATA _ZTV15TilePlanterItem_ptr @ 0x483510 =====
// hex: 68164400e014440038054400c802440098174400b817440078194400281b4400
