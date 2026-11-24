// ===== _ZN12BowlFoodItemD2Ev @ 0x2588b4 =====
// Alternative name is '_ZN12BowlFoodItemD1Ev'
void __fastcall BowlFoodItem::~BowlFoodItem(BowlFoodItem *this)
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


// ===== _ZN12BowlFoodItemD0Ev @ 0x25920c =====
void __fastcall BowlFoodItem::~BowlFoodItem(BowlFoodItem *this)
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


// ===== _ZN12BowlFoodItem15useTimeDepletedEP12ItemInstanceP5LevelP6Player @ 0x26d228 =====
BowlFoodItem *__fastcall BowlFoodItem::useTimeDepleted(
        BowlFoodItem *this,
        ItemInstance *a2,
        Level *a3,
        Player *a4,
        Player *a5)
{
  int v7; // r1
  int v8; // r2
  char v9; // r3
  _BYTE v11[16]; // [sp+8h] [bp-10h] BYREF
  _DWORD v12[3]; // [sp+18h] [bp+0h] BYREF
  char v13; // [sp+24h] [bp+Ch]

  FoodItem::useTimeDepleted((FoodItem *)v11, a2, a3, a4, a5);
  ItemInstance::ItemInstance((ItemInstance *)v12, (const Item *)Item::bowl);
  v7 = v12[1];
  v8 = v12[2];
  v9 = v13;
  *(_DWORD *)a3 = v12[0];
  *((_DWORD *)a3 + 1) = v7;
  *((_BYTE *)a3 + 12) = v9;
  *((_DWORD *)a3 + 2) = v8;
  ItemInstance::ItemInstance(this, a3);
  return this;
}


// ===== DATA _ZTV12BowlFoodItem @ 0x437b58 =====
// hex: 0000000000000000b58825000d92250035212500392125003d21250051212500
// ===== DATA _ZTV12BowlFoodItem_ptr @ 0x483068 =====
// hex: 587b4300840dfa00e07d4300cc0cfa00c80cfa00c00cfa00bc0cfa00b80cfa00
