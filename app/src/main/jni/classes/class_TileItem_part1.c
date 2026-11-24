// ===== _ZN8TileItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x197c10 =====
int __fastcall TileItem::useOn(
        TileItem *this,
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
  TileSource *v11; // r4
  int v13; // r11
  int Level; // r10
  int v15; // r2
  int v16; // r4
  int v18; // r3
  int v19; // r5
  int AuxValue; // r0
  int v21; // r0
  char v22; // r0
  _DWORD *v23; // [sp+1Ch] [bp-40h]
  int v24; // [sp+20h] [bp-3Ch]
  int (__fastcall *v25)(TileItem *, int); // [sp+24h] [bp-38h]
  int (__fastcall *v27)(_DWORD *, Player *, int, int, int, int, _DWORD, _DWORD, _DWORD, int); // [sp+2Ch] [bp-30h]
  int v28; // [sp+30h] [bp-2Ch]
  int v29; // [sp+38h] [bp-24h] BYREF
  int v30; // [sp+3Ch] [bp-20h]
  int v31; // [sp+40h] [bp-1Ch]
  _DWORD v32[5]; // [sp+48h] [bp-14h] BYREF

  v11 = (TileSource *)*((_DWORD *)a3 + 12);
  v29 = a4;
  v30 = a5;
  v31 = a6;
  v13 = a7;
  Level = TileSource::getLevel(v11);
  if ( *(_BYTE *)(Level + 17) )
  {
    v15 = *((unsigned __int8 *)this + 72);
    if ( *(unsigned __int8 *)(Tile::leaves + 68) != v15
      && *(unsigned __int8 *)(Tile::leaves2 + 68) != v15
      && *(_DWORD *)(Tile::tiles[v15] + 108) != Material::plant )
    {
      return 0;
    }
  }
  TileSource::getTile((TileSource *)v32, v11);
  v18 = Tile::tiles[LOBYTE(v32[0])];
  if ( v18 && *(_BYTE *)(v18 + 80) )
  {
    v13 = 1;
  }
  else
  {
    TilePos::neighbor((TilePos *)v32, (signed __int8)&v29);
    v29 = v32[0];
    v30 = v32[1];
    v31 = v32[2];
  }
  if ( !*(_BYTE *)a2 )
    return 0;
  LOBYTE(v32[0]) = *((_BYTE *)this + 72);
  if ( !TileSource::mayPlace((int)v11, (int)v32, (TilePos *)&v29, v13, (int)a3, 0, 0) )
    return 0;
  v28 = v29;
  v19 = v31;
  v24 = v30;
  v23 = (_DWORD *)Tile::tiles[*((unsigned __int8 *)this + 72)];
  v27 = *(int (__fastcall **)(_DWORD *, Player *, int, int, int, int, _DWORD, _DWORD, _DWORD, int))(*v23 + 160);
  v25 = *(int (__fastcall **)(TileItem *, int))(*(_DWORD *)this + 72);
  AuxValue = ItemInstance::getAuxValue(a2);
  v21 = v25(this, AuxValue);
  v22 = v27(v23, a3, v28, v24, v19, v13, LODWORD(a8), LODWORD(a9), LODWORD(a10), v21);
  LOBYTE(v32[0]) = *((_BYTE *)this + 72);
  BYTE1(v32[0]) = v22;
  v16 = TileSource::setTileAndData(v11, &v29, v32, 11);
  if ( !v16 )
    return 1;
  Level::playSound(
    Level,
    COERCE_INT((float)v29 + 0.5),
    COERCE_INT((float)v30 + 0.5),
    COERCE_INT((float)v31 + 0.5),
    v23[18] + 12,
    COERCE_INT((float)(*(float *)v23[18] * 0.5) + 0.5),
    *(float *)(v23[18] + 4) * 0.8);
  Player::useItem(a3, a2);
  return v16;
}


// ===== _ZN8TileItemD2Ev @ 0x19b290 =====
// Alternative name is '_ZN8TileItemD1Ev'
void __fastcall TileItem::~TileItem(TileItem *this)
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


// ===== _ZN8TileItemD0Ev @ 0x19b8b0 =====
void __fastcall TileItem::~TileItem(TileItem *this)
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


// ===== _ZN8TileItemC2Ei @ 0x1a2dc8 =====
// Alternative name is '_ZN8TileItemC1Ei'
void __fastcall TileItem::TileItem(TileItem *this, int a2)
{
  _DWORD *v4; // r0

  Item::Item(this, a2);
  *((_BYTE *)this + 72) = a2;
  *(_DWORD *)this = &off_42BB18;
  v4 = (_DWORD *)(*(int (__fastcall **)(_DWORD, int))(*(_DWORD *)Tile::tiles[a2 + 256] + 28))(Tile::tiles[a2 + 256], 2);
  Item::setIcon(this, *v4, v4[1], v4[2], v4[3], v4[4], v4[5], v4[6], v4[7]);
}


// ===== DATA _ZTV8TileItem @ 0x42bb10 =====
// hex: 000000000000000091b21900b1b8190035212500392125003d212500cd5f1900
// ===== DATA _ZTV8TileItem_ptr @ 0x481d6c =====
// hex: 10bb4200c8cbf90010bc42001cccf90014bcf50028be420068ed470028b84200
