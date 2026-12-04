// ===== _ZN10WeaponItem15getDestroySpeedEP12ItemInstanceP4Tile @ 0x2520a0 =====
float __fastcall WeaponItem::getDestroySpeed(int a1, int a2, int a3)
{
  if ( *(unsigned __int8 *)(a3 + 68) == *(unsigned __int8 *)(Tile::web + 68) )
    return 15.0;
  else
    return 1.5;
}


// ===== _ZN10WeaponItem15getAttackDamageEP6Entity @ 0x2520d0 =====
int __fastcall WeaponItem::getAttackDamage(WeaponItem *this, Entity *a2)
{
  return *((_DWORD *)this + 18);
}


// ===== _ZN10WeaponItem3useER12ItemInstanceR6Player @ 0x2520e4 =====
int __fastcall WeaponItem::use(int a1, int a2)
{
  return a2;
}


// ===== _ZN10WeaponItemD2Ev @ 0x258320 =====
// Alternative name is '_ZN10WeaponItemD1Ev'
void __fastcall WeaponItem::~WeaponItem(WeaponItem *this)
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


// ===== _ZN10WeaponItemD0Ev @ 0x2590f4 =====
void __fastcall WeaponItem::~WeaponItem(WeaponItem *this)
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


// ===== _ZN10WeaponItem9hurtEnemyEP12ItemInstanceP3MobS3_ @ 0x26cf18 =====
void __fastcall WeaponItem::hurtEnemy(WeaponItem *this, ItemInstance *a2, Mob *a3, Mob *a4)
{
  ItemInstance::hurtAndBreak(a2, 1, a4);
}


// ===== _ZN10WeaponItem9mineBlockEP12ItemInstanceiiiiP3Mob @ 0x26cf24 =====
int __fastcall WeaponItem::mineBlock(WeaponItem *this, ItemInstance *a2, int a3, int a4, int a5, int a6, Mob *a7)
{
  ItemInstance::hurtAndBreak(a2, 2, a7);
  return 1;
}


// ===== DATA _ZTV10WeaponItem @ 0x437ca0 =====
// hex: 000000000000000021832500f590250035212500392125003d21250051212500
// ===== DATA _ZTV10WeaponItem_ptr @ 0x483058 =====
// hex: a07c4300c40dfa00b40dfa00940dfa00587b4300840dfa00e07d4300cc0cfa00
