// ===== _ZN10ShearsItem15getDestroySpeedEP12ItemInstanceP4Tile @ 0x25219c =====
int __fastcall ShearsItem::getDestroySpeed(int a1, int a2, int a3)
{
  int v3; // r4

  v3 = *(unsigned __int8 *)(a3 + 68);
  if ( *(unsigned __int8 *)(Tile::web + 68) == v3
    || *(unsigned __int8 *)(Tile::leaves + 68) == v3
    || *(unsigned __int8 *)(Tile::leaves2 + 68) == v3 )
  {
    return 1097859072;
  }
  if ( *(unsigned __int8 *)(Tile::cloth + 68) == v3 )
    return 1084227584;
  return Item::getDestroySpeed();
}


// ===== _ZN10ShearsItemD2Ev @ 0x25871c =====
// Alternative name is '_ZN10ShearsItemD1Ev'
void __fastcall ShearsItem::~ShearsItem(ShearsItem *this)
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


// ===== _ZN10ShearsItemD0Ev @ 0x258e24 =====
void __fastcall ShearsItem::~ShearsItem(ShearsItem *this)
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


// ===== _ZN10ShearsItem9mineBlockEP12ItemInstanceiiiiP3Mob @ 0x26ce9c =====
int __fastcall ShearsItem::mineBlock(ShearsItem *this, ItemInstance *a2, int a3, int a4, int a5, int a6, Mob *a7)
{
  if ( *(unsigned __int8 *)(Tile::leaves + 68) != a3
    && *(unsigned __int8 *)(Tile::web + 68) != a3
    && *(unsigned __int8 *)(Tile::tallgrass + 68) != a3
    && *(unsigned __int8 *)(Tile::vine + 68) != a3 )
  {
    return Item::mineBlock();
  }
  ItemInstance::hurtAndBreak(a2, 1, a7);
  return 1;
}


// ===== DATA _ZTV10ShearsItem @ 0x437c00 =====
// hex: 00000000000000001d872500258e250035212500392125003d21250051212500
// ===== DATA _ZTV10ShearsItem_ptr @ 0x4830cc =====
// hex: 007c43005c27fa00b80bfa0060804300e00bfa00b00bfa00ac0bfa000c20fa00
