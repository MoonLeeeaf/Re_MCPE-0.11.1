// ===== _ZN10DiggerItem15getDestroySpeedEP12ItemInstanceP4Tile @ 0x15d120 =====
int __fastcall DiggerItem::getDestroySpeed(int a1, int a2, int a3)
{
  if ( a3 && *(_BYTE *)(*(unsigned __int8 *)(a3 + 68) + a1 + 96) )
    return *(_DWORD *)(a1 + 72);
  else
    return 1065353216;
}


// ===== _ZN10DiggerItem15getAttackDamageEP6Entity @ 0x15d138 =====
int __fastcall DiggerItem::getAttackDamage(DiggerItem *this, Entity *a2)
{
  return *((_DWORD *)this + 20);
}


// ===== _ZN10DiggerItem9hurtEnemyEP12ItemInstanceP3MobS3_ @ 0x15ee70 =====
int __fastcall DiggerItem::hurtEnemy(DiggerItem *this, ItemInstance *a2, Mob *a3, Mob *a4)
{
  return ItemInstance::hurtAndBreak(a2, 2, a4);
}


// ===== _ZN10DiggerItem9mineBlockEP12ItemInstanceiiiiP3Mob @ 0x15ee7c =====
int __fastcall DiggerItem::mineBlock(DiggerItem *this, ItemInstance *a2, int a3, int a4, int a5, int a6, Mob *a7)
{
  ItemInstance::hurtAndBreak(a2, 1, a7);
  return 1;
}


// ===== _ZN10DiggerItemD2Ev @ 0x162758 =====
// Alternative name is '_ZN10DiggerItemD1Ev'
void __fastcall DiggerItem::~DiggerItem(DiggerItem *this)
{
  void *v2; // r0
  int v3; // r3
  void *v4; // r0
  int v5; // r3
  void *v6; // r0
  unsigned int *v7; // r3
  int v8; // r2
  unsigned int *v9; // r3
  int v10; // r2

  v2 = (void *)*((_DWORD *)this + 21);
  *(_DWORD *)this = &off_427D50;
  if ( v2 )
    operator delete(v2);
  v3 = *((_DWORD *)this + 17);
  v4 = (void *)(v3 - 12);
  *(_DWORD *)this = &off_4382E8;
  if ( (int *)(v3 - 12) != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v3 - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v4);
  }
  v5 = *((_DWORD *)this + 2);
  v6 = (void *)(v5 - 12);
  if ( (int *)(v5 - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v6);
  }
}


// ===== _ZN10DiggerItemD0Ev @ 0x1627f0 =====
void __fastcall DiggerItem::~DiggerItem(DiggerItem *this)
{
  void *v2; // r0
  int v3; // r3
  void *v4; // r0
  int v5; // r3
  void *v6; // r0
  unsigned int *v7; // r3
  int v8; // r2
  unsigned int *v9; // r3
  int v10; // r2

  v2 = (void *)*((_DWORD *)this + 21);
  *(_DWORD *)this = &off_427D50;
  if ( v2 )
    operator delete(v2);
  v3 = *((_DWORD *)this + 17);
  v4 = (void *)(v3 - 12);
  *(_DWORD *)this = &off_4382E8;
  if ( (int *)(v3 - 12) != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v3 - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v4);
  }
  v5 = *((_DWORD *)this + 2);
  v6 = (void *)(v5 - 12);
  if ( (int *)(v5 - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v6);
  }
  operator delete(this);
}


// ===== DATA _ZTV10DiggerItem @ 0x427d48 =====
// hex: 000000000000000059271600f127160035212500392125003d21250051212500
// ===== DATA _ZTV10DiggerItem_ptr @ 0x481728 =====
// hex: 487d4200b0784200a087420090884200308b4200e8a04200b89b4200f88b4200
