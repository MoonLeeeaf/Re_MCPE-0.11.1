// ===== _ZN7HoeItemD2Ev @ 0x1622c4 =====
// Alternative name is '_ZN7HoeItemD1Ev'
void __fastcall HoeItem::~HoeItem(HoeItem *this)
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


// ===== _ZN7HoeItemD0Ev @ 0x1625a8 =====
void __fastcall HoeItem::~HoeItem(HoeItem *this)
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


// ===== _ZN7HoeItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x167458 =====
int __fastcall HoeItem::useOn(
        HoeItem *this,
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
  TileSource *v10; // r4
  int Level; // r10
  int result; // r0
  float v16; // s18
  float v17; // s14
  float v18; // s22
  float v19; // s14
  unsigned int v20; // s12
  unsigned int v21; // r0
  float v22; // s16
  const Item *v23; // r1
  ItemEntity *v24; // r5
  int v25; // r3
  void (__fastcall *v26)(int, _DWORD *); // r3
  int v27; // [sp+10h] [bp-24h]
  _BYTE v28[4]; // [sp+18h] [bp-1Ch] BYREF
  _BYTE v29[4]; // [sp+1Ch] [bp-18h] BYREF
  _DWORD v30[4]; // [sp+20h] [bp-14h] BYREF

  v10 = (TileSource *)*((_DWORD *)a3 + 12);
  Level = TileSource::getLevel(v10);
  TileSource::getTile((TileSource *)v29, (int)v10, a4, a5);
  TileSource::getTile((TileSource *)v28, (int)v10, a4, a5 + 1);
  if ( !a7 )
    return 0;
  result = v28[0];
  if ( v28[0] )
    return 0;
  if ( *(unsigned __int8 *)(Tile::grass + 68) == v29[0]
    || *(unsigned __int8 *)(Tile::dirt + 68) == v29[0]
    || *(unsigned __int8 *)(Tile::grassPathBlock + 68) == v29[0] )
  {
    v16 = (float)a4;
    v27 = Tile::farmland;
    Level::playSound(
      Level,
      COERCE_INT((float)a4 + 0.5),
      COERCE_INT((float)a5 + 0.5),
      COERCE_INT((float)a6 + 0.5),
      *(_DWORD *)(Tile::farmland + 72) + 12,
      COERCE_INT((float)(**(float **)(Tile::farmland + 72) * 0.5) + 0.5),
      *(float *)(*(_DWORD *)(Tile::farmland + 72) + 4) * 0.8);
    ItemInstance::hurtAndBreak(a2, 1, a3);
    result = *(unsigned __int8 *)(Level + 12);
    if ( !*(_BYTE *)(Level + 12) )
    {
      LOBYTE(v30[0]) = *(_BYTE *)(v27 + 68);
      TileSource::setTile(v10, a4, a5, a6, v30, 11);
      if ( v29[0] == *(unsigned __int8 *)(Tile::grass + 68) && !(Random::genrand_int32((Random *)(Level + 96)) << 29) )
      {
        v17 = (double)Random::genrand_int32((Random *)(Level + 96)) * 2.32830644e-10;
        v18 = v17 * 0.7;
        v19 = (double)Random::genrand_int32((Random *)(Level + 96)) * 2.32830644e-10;
        v20 = Random::genrand_int32((Random *)(Level + 96));
        v21 = Random::genrand_int32((Random *)(Level + 96));
        v23 = (const Item *)Item::seeds_wheat;
        if ( v21 == 15 * (v21 / 0xF) )
          v23 = (const Item *)Item::seeds_beetroot;
        ItemInstance::ItemInstance((ItemInstance *)v30, v23);
        v24 = (ItemEntity *)operator new(0x168u);
        v22 = (double)v20 * 2.32830644e-10;
        ItemEntity::ItemEntity(
          v24,
          v10,
          (float)(v16 + 0.15) + v18,
          (float)((float)a5 + 0.75) + (float)(v19 * 0.7),
          (float)((float)a6 + 0.15) + (float)(v22 * 0.7),
          (const ItemInstance *)v30);
        v25 = *(_DWORD *)Level;
        *((_DWORD *)v24 + 86) = 10;
        v26 = *(void (__fastcall **)(int, _DWORD *))(v25 + 48);
        v30[0] = v24;
        v26(Level, v30);
        if ( v30[0] )
          (*(void (__fastcall **)(_DWORD))(*(_DWORD *)v30[0] + 4))(v30[0]);
      }
      return 1;
    }
  }
  return result;
}


// ===== _ZN7HoeItemC2EiN4Item4TierE @ 0x17de00 =====
// Alternative name is '_ZN7HoeItemC1EiN4Item4TierE'
int __fastcall HoeItem::HoeItem(int a1, int a2, int a3, int a4, int a5, int a6)
{
  Item::Item((Item *)a1, a2);
  *(_DWORD *)a1 = &off_42A338;
  *(_DWORD *)(a1 + 72) = a3;
  *(_DWORD *)(a1 + 76) = a4;
  *(_DWORD *)(a1 + 80) = a5;
  *(_DWORD *)(a1 + 84) = a6;
  *(_BYTE *)(a1 + 4) = 1;
  Item::setMaxDamage((Item *)a1, a4);
  return a1;
}


// ===== DATA _ZTV7HoeItem @ 0x42a330 =====
// hex: 0000000000000000c5221600a925160035212500392125003d21250051212500
// ===== DATA _ZTV7HoeItem_ptr @ 0x481984 =====
// hex: 30a342002882420000aaf500044048008c57fa007827fa005427fa005027fa00
