// ===== _ZN7BowItem3useER12ItemInstanceR6Player @ 0x210680 =====
ItemInstance *__fastcall BowItem::use(BowItem *this, ItemInstance *a2, Player *a3)
{
  int v6; // r0
  _BYTE v8[20]; // [sp+0h] [bp-14h] BYREF

  if ( !*((_BYTE *)a3 + 3199)
    && !(*(int (__fastcall **)(Player *, _DWORD))(*(_DWORD *)a3 + 708))(a3, *(__int16 *)(Item::arrow + 18)) )
  {
    return a2;
  }
  ItemInstance::ItemInstance((ItemInstance *)v8, a2);
  v6 = (*(int (__fastcall **)(BowItem *))(*(_DWORD *)this + 48))(this);
  Player::startUsingItem(a3, v8, v6);
  return a2;
}


// ===== _ZN7BowItemD2Ev @ 0x213ee0 =====
// Alternative name is '_ZN7BowItemD1Ev'
void __fastcall BowItem::~BowItem(BowItem *this)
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


// ===== _ZN7BowItemD0Ev @ 0x214814 =====
void __fastcall BowItem::~BowItem(BowItem *this)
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


// ===== _ZN7BowItemC2Ei @ 0x233ee8 =====
// Alternative name is '_ZN7BowItemC1Ei'
void __fastcall BowItem::BowItem(BowItem *this, int a2)
{
  BowItem *v3; // r4
  TextureUVCoordinateSet *v4; // r0
  int v5; // r6
  int v6; // r1
  int v7; // r2
  int v8; // r3
  _DWORD *v9; // r4
  int v10; // r11
  int *v11; // r12
  _DWORD *v12; // r4
  int v13; // r1
  int v14; // r2
  int v15; // r3
  unsigned int *v16; // r11
  int v17; // r3
  _DWORD v18[9]; // [sp+10h] [bp-34h] BYREF
  _BYTE v19[4]; // [sp+34h] [bp-10h] BYREF
  _DWORD v20[2]; // [sp+3Ch] [bp-8h] BYREF

  Item::Item(this, a2);
  *(_DWORD *)this = &off_437008;
  v3 = (BowItem *)((char *)this + 72);
  do
  {
    v4 = v3;
    v3 = (BowItem *)((char *)v3 + 32);
    TextureUVCoordinateSet::TextureUVCoordinateSet(v4);
  }
  while ( v3 != (BowItem *)((char *)this + 168) );
  *((_BYTE *)this + 4) = 1;
  Item::setMaxDamage(this, 384);
  v5 = 0;
  *((_DWORD *)this + 3) = 3;
  *((_BYTE *)this + 16) = 0;
  do
  {
    sub_3AC20C(v20, "bow_pulling", v19);
    Item::getTextureUVCoordinateSet(v18, v20, v5);
    v6 = v18[1];
    v7 = v18[2];
    v8 = v18[3];
    v9 = (_DWORD *)((char *)this + 32 * v5 + 72);
    v10 = v20[0];
    v11 = (int *)(v20[0] - 12);
    *v9 = v18[0];
    v9[1] = v6;
    v9[2] = v7;
    v9[3] = v8;
    v12 = (_DWORD *)((char *)this + 32 * v5 + 88);
    v13 = v18[5];
    v14 = v18[6];
    v15 = v18[7];
    *v12 = v18[4];
    v12[1] = v13;
    v12[2] = v14;
    v12[3] = v15;
    if ( v11 != &dword_FAFC38 )
    {
      v16 = (unsigned int *)(v10 - 4);
      __dmb(0xFu);
      do
        v17 = __ldrex(v16);
      while ( __strex(v17 - 1, v16) );
      __dmb(0xFu);
      if ( v17 <= 0 )
        operator delete(v11);
    }
    ++v5;
  }
  while ( v5 != 3 );
}


// ===== _ZN7BowItem12releaseUsingEP12ItemInstanceP6Playeri @ 0x234058 =====
void __fastcall BowItem::releaseUsing(BowItem *this, ItemInstance *a2, FillingContainer **a3, int a4)
{
  float LaunchPower; // s16
  FillingContainer *v7; // r7
  float v8; // s14
  void *v9; // r0
  Arrow *v10; // r5
  FillingContainer *v11; // r0
  void (__fastcall *v12)(FillingContainer *, _DWORD *); // r3
  unsigned int *v13; // r3
  int v14; // r2
  _BYTE v15[4]; // [sp+Ch] [bp-10h] BYREF
  _DWORD v16[2]; // [sp+14h] [bp-8h] BYREF

  LaunchPower = BowItem::_getLaunchPower(this, a4);
  if ( LaunchPower >= 0.1 )
  {
    if ( !*((_BYTE *)a3 + 3199) )
    {
      ItemInstance::hurtAndBreak(a2, 1, (Mob *)a3);
      if ( !*(_BYTE *)a2 )
        (*(void (__fastcall **)(FillingContainer *, _DWORD))(*(_DWORD *)a3[814] + 52))(
          a3[814],
          *((_DWORD *)a3[814] + 8));
      FillingContainer::removeResource(a3[814], *(__int16 *)(Item::arrow + 18));
    }
    v7 = a3[14];
    sub_3AC20C(v16, "random.bow", v15);
    v8 = (double)Random::genrand_int32((Random *)&Item::random) * 2.32830644e-10;
    ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))Level::playSound)(
      v7,
      a3,
      v16,
      1.0,
      (float)(1.0 / (float)((float)(v8 * 0.4) + 1.2)) + (float)(LaunchPower * 0.5));
    v9 = (void *)(v16[0] - 12);
    if ( (int *)(v16[0] - 12) != &dword_FAFC38 )
    {
      v13 = (unsigned int *)(v16[0] - 4);
      __dmb(0xFu);
      do
        v14 = __ldrex(v13);
      while ( __strex(v14 - 1, v13) );
      __dmb(0xFu);
      if ( v14 <= 0 )
        operator delete(v9);
    }
    if ( !*((_BYTE *)a3[14] + 12) )
    {
      v10 = (Arrow *)operator new(0x168u);
      Arrow::Arrow(v10, (Mob *)a3, LaunchPower + LaunchPower);
      v11 = a3[14];
      if ( LaunchPower == 1.0 )
        *((_BYTE *)v10 + 332) = 1;
      v12 = *(void (__fastcall **)(FillingContainer *, _DWORD *))(*(_DWORD *)v11 + 48);
      v16[0] = v10;
      v12(v11, v16);
      if ( v16[0] )
        (*(void (__fastcall **)(_DWORD))(*(_DWORD *)v16[0] + 4))(v16[0]);
    }
  }
}


// ===== DATA _ZTV7BowItem @ 0x437000 =====
// hex: 0000000000000000e13e21001548210035212500392125003d21250091df2000
// ===== DATA _ZTV7BowItem_ptr @ 0x482788 =====
// hex: 00704300a04f4300a0704300b87143005cdef900d8754300cc27fa00f8754300
