// ===== _ZN9ArmorItemD2Ev @ 0x19b188 =====
// Alternative name is '_ZN9ArmorItemD1Ev'
void __fastcall ArmorItem::~ArmorItem(ArmorItem *this)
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


// ===== _ZN9ArmorItemD0Ev @ 0x19b9c8 =====
void __fastcall ArmorItem::~ArmorItem(ArmorItem *this)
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


// ===== _ZN9ArmorItem13ArmorMaterialC2Eiiiii @ 0x1a9ffc =====
// Alternative name is '_ZN9ArmorItem13ArmorMaterialC1Eiiiii'
_DWORD *__fastcall ArmorItem::ArmorMaterial::ArmorMaterial(_DWORD *this, int a2, int a3, int a4, int a5, int a6)
{
  *this = a2;
  *(this + 1) = a3;
  *(this + 2) = a4;
  *(this + 3) = a5;
  *(this + 4) = a6;
  return this;
}


// ===== _ZN9ArmorItemC2EiRKNS_13ArmorMaterialEii @ 0x1aa030 =====
// Alternative name is '_ZN9ArmorItemC1EiRKNS_13ArmorMaterialEii'
void __fastcall ArmorItem::ArmorItem(ArmorItem *this, int a2, const ArmorItem::ArmorMaterial *a3, int a4, int a5)
{
  int DefenseForSlot; // r0
  int HealthForSlot; // r0

  Item::Item(this, a2);
  *((_DWORD *)this + 18) = a5;
  *(_DWORD *)this = &off_42C9C0;
  DefenseForSlot = ArmorItem::ArmorMaterial::getDefenseForSlot(a3, a5);
  *((_DWORD *)this + 20) = a4;
  *((_DWORD *)this + 21) = a3;
  *((_DWORD *)this + 19) = DefenseForSlot;
  HealthForSlot = ArmorItem::ArmorMaterial::getHealthForSlot(a3, a5);
  Item::setMaxDamage(this, HealthForSlot);
  *((_BYTE *)this + 4) = 1;
}


// ===== DATA _ZN9ArmorItem13healthPerSlotE @ 0x3ef6ec =====
// hex: 0b000000100000000f0000000d000000010000006666263f83f92246e02e6542
// ===== DATA _ZTV9ArmorItem @ 0x42c9b8 =====
// hex: 000000000000000089b11900c9b9190035212500392125003d21250051212500
// ===== DATA _ZN9ArmorItem13healthPerSlotE_ptr @ 0x481de8 =====
// hex: ecf63e00b8c94200d0baf500c0ce420038aa420058aa42006cf63e00ccbaf500
// ===== DATA _ZTV9ArmorItem_ptr @ 0x481dec =====
// hex: b8c94200d0baf500c0ce420038aa420058aa42006cf63e00ccbaf50078baf500
// ===== DATA _ZN9ArmorItem5CLOTHE_ptr @ 0x48204c =====
// hex: 28bbf50014bbf50000bbf500ecbaf500d8baf500e1641900ed1f1b00958f1900
// ===== DATA _ZN9ArmorItem5CHAINE_ptr @ 0x482050 =====
// hex: 14bbf50000bbf500ecbaf500d8baf500e1641900ed1f1b00958f19001d691900
// ===== DATA _ZN9ArmorItem4IRONE_ptr @ 0x482054 =====
// hex: 00bbf500ecbaf500d8baf500e1641900ed1f1b00958f19001d691900e8bdf900
// ===== DATA _ZN9ArmorItem4GOLDE_ptr @ 0x482058 =====
// hex: ecbaf500d8baf500e1641900ed1f1b00958f19001d691900e8bdf900bdb92800
// ===== DATA _ZN9ArmorItem7DIAMONDE_ptr @ 0x48205c =====
// hex: d8baf500e1641900ed1f1b00958f19001d691900e8bdf900bdb92800e0a44200
// ===== DATA _ZN9ArmorItem7DIAMONDE @ 0xf5bad8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN9ArmorItem4GOLDE @ 0xf5baec =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN9ArmorItem4IRONE @ 0xf5bb00 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN9ArmorItem5CHAINE @ 0xf5bb14 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN9ArmorItem5CLOTHE @ 0xf5bb28 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
