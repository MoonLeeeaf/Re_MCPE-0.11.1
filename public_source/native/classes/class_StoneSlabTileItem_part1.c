// ===== _ZN17StoneSlabTileItemD2Ev @ 0x1cc258 =====
// Alternative name is '_ZN17StoneSlabTileItemD1Ev'
void __fastcall StoneSlabTileItem::~StoneSlabTileItem(StoneSlabTileItem *this)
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


// ===== _ZN17StoneSlabTileItemD0Ev @ 0x1ccc70 =====
void __fastcall StoneSlabTileItem::~StoneSlabTileItem(StoneSlabTileItem *this)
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


// ===== _ZN17StoneSlabTileItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x206024 =====
int __fastcall StoneSlabTileItem::useOn(
        StoneSlabTileItem *this,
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
  int result; // r0
  TileSource *v15; // r4
  int Level; // r11
  _BOOL4 v17; // r1
  int v18; // r3
  const AABB *v19; // r0
  TileSource *v20; // r0
  unsigned __int8 v21; // r4
  int v22; // [sp+1Ch] [bp-30h]
  char v23; // [sp+24h] [bp-28h] BYREF
  unsigned __int8 v24; // [sp+25h] [bp-27h]
  unsigned __int8 v25[4]; // [sp+28h] [bp-24h] BYREF
  _BYTE v26[32]; // [sp+2Ch] [bp-20h] BYREF

  result = *(unsigned __int8 *)a2;
  if ( *(_BYTE *)a2 )
  {
    v15 = (TileSource *)*((_DWORD *)a3 + 12);
    Level = TileSource::getLevel(v15);
    TileSource::getTileAndData((TileSource *)&v23, v15, a4, a5, a6);
    v17 = a7 == 1 && (v24 & 8) == 0;
    if ( (v17 || (!a7 ? (v18 = (v24 >> 3) & 1) : (v18 = 0), v18))
      && v23 == *(_BYTE *)(Tile::stoneSlabHalf + 68)
      && (v22 = v24 & 7, v22 == ItemInstance::getAuxValue(a2)) )
    {
      AABB::AABB((AABB *)v26);
      v19 = (const AABB *)(*(int (__fastcall **)(int, TileSource *, int, int, int, _BYTE *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)Tile::stoneSlab + 48))(
                            Tile::stoneSlab,
                            v15,
                            a4,
                            a5,
                            a6,
                            v26,
                            0,
                            0,
                            0);
      if ( TileSource::isUnobstructedByEntities(v15, v19, 0) )
      {
        v20 = v15;
        v21 = *(_BYTE *)(Tile::stoneSlab + 68);
        v25[1] = v22;
        v25[0] = v21;
        if ( TileSource::setTileAndData(v20, a4, a5, a6, v25, 11) )
        {
          Level::playSound(
            Level,
            COERCE_INT((float)a4 + 0.5),
            COERCE_INT((float)a5 + 0.5),
            COERCE_INT((float)a6 + 0.5),
            *(_DWORD *)(Tile::stoneSlab + 72) + 12,
            COERCE_INT((float)(**(float **)(Tile::stoneSlab + 72) * 0.5) + 0.5),
            *(float *)(*(_DWORD *)(Tile::stoneSlab + 72) + 4) * 0.8);
          Player::useItem(a3, a2);
        }
      }
      return 1;
    }
    else
    {
      return TileItem::useOn(this, a2, a3, a4, a5, a6, a7, a8, a9, a10);
    }
  }
  return result;
}


// ===== DATA _ZTV17StoneSlabTileItem @ 0x42d570 =====
// hex: 000000000000000059c21c0071cc1c0035212500392125003d212500f1161c00
// ===== DATA _ZTV17StoneSlabTileItem_ptr @ 0x4824f8 =====
// hex: 70d5420010d64200d0d4420000f9420018fbf900c8164300e816430068174300
