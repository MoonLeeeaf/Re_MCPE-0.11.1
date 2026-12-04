// ===== _ZN8FishItem3useER12ItemInstanceR6Player @ 0x196dac =====
ItemInstance *__fastcall FishItem::use(FishItem *this, ItemInstance *a2, Player *a3)
{
  FoodItem::use(this, a2, a3);
  return a2;
}


// ===== _ZN8FishItem12addEatEffectEP12ItemInstanceP5LevelP6Player @ 0x196df0 =====
int __fastcall FishItem::addEatEffect(FishItem *this, ItemInstance *a2, Level *a3, Player *a4)
{
  _BYTE v9[20]; // [sp+0h] [bp-14h] BYREF

  if ( ItemInstance::getAuxValue(a2) == 3 )
  {
    MobEffectInstance::MobEffectInstance((MobEffectInstance *)v9, *(_DWORD *)(MobEffect::poison + 4), 1200, 3);
    Mob::addEffect(a4, (const MobEffectInstance *)v9);
    MobEffectInstance::MobEffectInstance((MobEffectInstance *)v9, *(_DWORD *)(MobEffect::confusion + 4), 300, 1);
    Mob::addEffect(a4, (const MobEffectInstance *)v9);
  }
  return FoodItem::addEatEffect(this, a2, a3, a4);
}


// ===== _ZN8FishItemD2Ev @ 0x19c290 =====
// Alternative name is '_ZN8FishItemD1Ev'
void __fastcall FishItem::~FishItem(FishItem *this)
{
  void *v2; // r0
  int v3; // r3
  void *v4; // r0
  int v5; // r3
  void *v6; // r0
  int v7; // r3
  void *v8; // r0
  unsigned int *v9; // r3
  int v10; // r2
  unsigned int *v11; // r3
  int v12; // r2
  unsigned int *v13; // r3
  int v14; // r2

  v2 = (void *)*((_DWORD *)this + 27);
  *(_DWORD *)this = &off_42B1F0;
  if ( v2 )
    operator delete(v2);
  v3 = *((_DWORD *)this + 26);
  v4 = (void *)(v3 - 12);
  if ( (int *)(v3 - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v3 - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v4);
  }
  v5 = *((_DWORD *)this + 17);
  v6 = (void *)(v5 - 12);
  *(_DWORD *)this = &off_4382E8;
  if ( (int *)(v5 - 12) != &dword_FAFC38 )
  {
    v13 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v6);
  }
  v7 = *((_DWORD *)this + 2);
  v8 = (void *)(v7 - 12);
  if ( (int *)(v7 - 12) != &dword_FAFC38 )
  {
    v11 = (unsigned int *)(v7 - 4);
    __dmb(0xFu);
    do
      v12 = __ldrex(v11);
    while ( __strex(v12 - 1, v11) );
    __dmb(0xFu);
    if ( v12 <= 0 )
      operator delete(v8);
  }
}


// ===== _ZN8FishItemD0Ev @ 0x19c594 =====
void __fastcall FishItem::~FishItem(FishItem *this)
{
  void *v2; // r0
  int v3; // r3
  void *v4; // r0
  int v5; // r3
  void *v6; // r0
  int v7; // r3
  void *v8; // r0
  unsigned int *v9; // r3
  int v10; // r2
  unsigned int *v11; // r3
  int v12; // r2
  unsigned int *v13; // r3
  int v14; // r2

  v2 = (void *)*((_DWORD *)this + 27);
  *(_DWORD *)this = &off_42B1F0;
  if ( v2 )
    operator delete(v2);
  v3 = *((_DWORD *)this + 26);
  v4 = (void *)(v3 - 12);
  if ( (int *)(v3 - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v3 - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v4);
  }
  v5 = *((_DWORD *)this + 17);
  v6 = (void *)(v5 - 12);
  *(_DWORD *)this = &off_4382E8;
  if ( (int *)(v5 - 12) != &dword_FAFC38 )
  {
    v13 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v6);
  }
  v7 = *((_DWORD *)this + 2);
  v8 = (void *)(v7 - 12);
  if ( (int *)(v7 - 12) != &dword_FAFC38 )
  {
    v11 = (unsigned int *)(v7 - 4);
    __dmb(0xFu);
    do
      v12 = __ldrex(v11);
    while ( __strex(v12 - 1, v11) );
    __dmb(0xFu);
    if ( v12 <= 0 )
      operator delete(v8);
  }
  operator delete(this);
}


// ===== _ZN8FishItemC2Eiibf @ 0x1ac8a0 =====
// Alternative name is '_ZN8FishItemC1Eiibf'
void __fastcall FishItem::FishItem(FishItem *this, int a2, int a3, int a4, float a5)
{
  int v7; // r7
  int v8; // r3
  void *v9; // r0
  int TextureItem; // r7
  int v11; // r3
  unsigned int *v12; // r3
  int v13; // r2
  unsigned int *v14; // r3
  _BYTE v15[4]; // [sp+Ch] [bp-10h] BYREF
  _DWORD v16[2]; // [sp+14h] [bp-8h] BYREF

  FoodItem::FoodItem(this, a2, a3, 0, a5);
  *((_BYTE *)this + 100) = a4;
  *(_DWORD *)this = &off_42B1F0;
  TextureAtlasTextureItem::TextureAtlasTextureItem((FishItem *)((char *)this + 104));
  Item::setMaxDamage(this, 0);
  Item::setStackedByData(this, 1);
  if ( a4 )
  {
    sub_3AC20C(v16, "fish_raw", v15);
    TextureItem = Item::getTextureItem(v16);
    sub_3AB964((char *)this + 104, TextureItem);
    std::vector<TextureUVCoordinateSet>::operator=((_DWORD *)this + 27, (_DWORD *)(TextureItem + 4));
    v11 = v16[0];
    *((_DWORD *)this + 30) = *(_DWORD *)(TextureItem + 16);
    v9 = (void *)(v11 - 12);
    if ( (int *)(v11 - 12) == &dword_FAFC38 )
      return;
    v12 = (unsigned int *)(v11 - 4);
    __dmb(0xFu);
    do
      v13 = __ldrex(v12);
    while ( __strex(v13 - 1, v12) );
  }
  else
  {
    sub_3AC20C(v16, "fish_cooked", v15);
    v7 = Item::getTextureItem(v16);
    sub_3AB964((char *)this + 104, v7);
    std::vector<TextureUVCoordinateSet>::operator=((_DWORD *)this + 27, (_DWORD *)(v7 + 4));
    v8 = v16[0];
    *((_DWORD *)this + 30) = *(_DWORD *)(v7 + 16);
    v9 = (void *)(v8 - 12);
    if ( (int *)(v8 - 12) == &dword_FAFC38 )
      return;
    v14 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v13 = __ldrex(v14);
    while ( __strex(v13 - 1, v14) );
  }
  __dmb(0xFu);
  if ( v13 <= 0 )
    operator delete(v9);
}


// ===== DATA _ZTV8FishItem @ 0x42b1e8 =====
// hex: 000000000000000091c2190095c5190035212500392125003d212500c16d1900
// ===== DATA _ZN8FishItem10FISH_DESCSE_ptr @ 0x481ce8 =====
// hex: acbcf500a0a9420058ce420088d94300a4bcf500e0a9420078e54300b0bc4200
// ===== DATA _ZN8FishItem9RAW_DESCSE_ptr @ 0x481cf8 =====
// hex: a4bcf500e0a9420078e54300b0bc420078b5420070c44200e8b14200a0b64200
// ===== DATA _ZTV8FishItem_ptr @ 0x481d10 =====
// hex: e8b14200a0b64200c0b6420058b542006dab1900f8a8420020c54200d8aa4200
// ===== DATA _ZN8FishItem9RAW_DESCSE @ 0xf5bca4 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN8FishItem10FISH_DESCSE @ 0xf5bcac =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
