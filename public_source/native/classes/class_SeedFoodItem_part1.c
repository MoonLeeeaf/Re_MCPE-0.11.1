// ===== _ZN12SeedFoodItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x255368 =====
bool __fastcall SeedFoodItem::useOn(
        SeedFoodItem *this,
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
  _BOOL4 isEmptyTile; // r4
  const TilePos *v16; // r9
  unsigned __int8 v17[4]; // [sp+8h] [bp-8h] BYREF
  _BYTE v18[4]; // [sp+Ch] [bp-4h] BYREF

  if ( a7 != 1 )
    return 0;
  v16 = (const TilePos *)*((_DWORD *)a3 + 12);
  TileSource::getTile((TileSource *)v18, v16, a4, a5, a6);
  if ( v18[0] != *((unsigned __int8 *)this + 101) )
    return 0;
  isEmptyTile = TileSource::isEmptyTile(v16, a4, a5 + 1, a6);
  if ( !isEmptyTile )
    return 0;
  v17[0] = *((_BYTE *)this + 100);
  TileSource::setTile(v16, a4, a5 + 1, a6, v17, 11);
  Player::useItem(a3, a2);
  return isEmptyTile;
}


// ===== _ZN12SeedFoodItemD2Ev @ 0x258938 =====
// Alternative name is '_ZN12SeedFoodItemD1Ev'
void __fastcall SeedFoodItem::~SeedFoodItem(SeedFoodItem *this)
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


// ===== _ZN12SeedFoodItemD0Ev @ 0x259298 =====
void __fastcall SeedFoodItem::~SeedFoodItem(SeedFoodItem *this)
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


// ===== DATA _ZTV12SeedFoodItem @ 0x438060 =====
// hex: 0000000000000000398925009992250035212500392125003d21250051212500
// ===== DATA _ZTV12SeedFoodItem_ptr @ 0x4830d8 =====
// hex: 60804300e00bfa00b00bfa00ac0bfa000c20fa00f41ffa002c083f00b8814300
