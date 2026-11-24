// ===== _ZN14FishingRodItemD2Ev @ 0x1621e0 =====
// Alternative name is '_ZN14FishingRodItemD1Ev'
void __fastcall FishingRodItem::~FishingRodItem(FishingRodItem *this)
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


// ===== _ZN14FishingRodItemD0Ev @ 0x1626cc =====
void __fastcall FishingRodItem::~FishingRodItem(FishingRodItem *this)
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


// ===== _ZN14FishingRodItem3useER12ItemInstanceR6Player @ 0x165d38 =====
ItemInstance *__fastcall FishingRodItem::use(FishingRodItem *this, ItemInstance *a2, Player *a3)
{
  FishingHook *v4; // r0
  int v6; // r0
  _BYTE *v8; // r11
  unsigned int *v9; // r3
  int v10; // r1
  int v11; // r5
  unsigned int v12; // r4
  int v13; // r6
  int v14; // r1
  _DWORD *v15; // r3
  int v16; // r0
  unsigned int v17; // r4
  int v18; // r4
  unsigned int v19; // r3
  unsigned int v20; // r5
  float v21; // s14
  void *v22; // r0
  unsigned int *v23; // r3
  int v24; // r2
  unsigned int v25; // r1
  _DWORD *v26; // r2
  int v27; // r3
  __int64 v28; // r4
  int v29; // r6
  int (__fastcall *v30)(_BYTE *, int *); // r3
  int v31; // r4
  int v32; // [sp+8h] [bp-1Ch]
  char v33[4]; // [sp+14h] [bp-10h] BYREF
  int v34; // [sp+1Ch] [bp-8h] BYREF

  v4 = (FishingHook *)*((_DWORD *)a3 + 65);
  if ( v4 )
  {
    v6 = FishingHook::retrieve(v4);
    ItemInstance::hurtAndBreak(a2, v6, a3);
    *((_DWORD *)a3 + 65) = 0;
  }
  else
  {
    v8 = (_BYTE *)*((_DWORD *)a3 + 14);
    if ( !v8[12] )
    {
      v32 = *((_DWORD *)a3 + 12);
      v28 = *(_QWORD *)Entity::getUniqueID(a3);
      v29 = operator new(0x1B0u);
      FishingHook::FishingHook(v29, v32, v28, HIDWORD(v28));
      v30 = *(int (__fastcall **)(_BYTE *, int *))(*(_DWORD *)v8 + 48);
      v34 = v29;
      v31 = v30(v8, &v34);
      if ( v34 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v34 + 4))(v34);
      if ( v31 )
        *((_DWORD *)a3 + 65) = v29;
    }
    sub_3AC20C(&v34, "random.bow", v33);
    if ( dword_FA1FA0 < 624 )
    {
      v18 = dword_FA1FA0 + 1;
      v19 = *((_DWORD *)&Item::random + dword_FA1FA0 + 1);
    }
    else
    {
      if ( dword_FA1FA0 == 625 )
      {
        v25 = 5489;
        v26 = &Item::random;
        v27 = 1;
        dword_FA15E0 = 5489;
        do
        {
          ++v26;
          v25 = v27 + 1812433253 * (v25 ^ (v25 >> 30));
          ++v27;
          v26[1] = v25;
        }
        while ( v27 != 624 );
        dword_FA1FA0 = 624;
      }
      v9 = (unsigned int *)&Item::random;
      v10 = dword_FA15E0;
      do
      {
        v11 = v9[2];
        ++v9;
        v12 = v11 & 0x7FFFFFFF | v10 & 0x80000000;
        v10 = v11;
        *v9 = v9[397] ^ (v12 >> 1) ^ Random::genrand_int32(void)::mag01[v11 & 1];
      }
      while ( v9 != (unsigned int *)&unk_FA1968 );
      v13 = dword_FA196C;
      v14 = 227;
      v15 = &Item::random;
      do
      {
        v16 = v15[1];
        ++v14;
        v17 = v15[229] & 0x7FFFFFFF | v13 & 0x80000000;
        v13 = v15[229];
        ++v15;
        v15[227] = v16 ^ (v17 >> 1) ^ Random::genrand_int32(void)::mag01[v17 & 1];
      }
      while ( v14 != 623 );
      v18 = 1;
      v19 = dword_FA15E0;
      dword_FA1F9C = Random::genrand_int32(void)::mag01[v19 & 1]
                   ^ dword_FA1C10
                   ^ ((v19 & 0x7FFFFFFF | dword_FA1F9C & 0x80000000) >> 1);
    }
    dword_FA1FA0 = v18;
    v20 = v19
        ^ (v19 >> 11)
        ^ ((v19 ^ (v19 >> 11)) << 7)
        & 0x9D2C5680
        ^ ((v19 ^ (v19 >> 11) ^ ((v19 ^ (v19 >> 11)) << 7) & 0x9D2C5680) << 15)
        & 0xEFC60000;
    v21 = (double)(v20 ^ (v20 >> 18)) * 2.32830644e-10;
    Level::playSound(v8, a3, &v34, 1056964608, 0.4 / (float)((float)(v21 * 0.4) + 0.8));
    v22 = (void *)(v34 - 12);
    if ( (int *)(v34 - 12) != &dword_FAFC38 )
    {
      v23 = (unsigned int *)(v34 - 4);
      __dmb(0xFu);
      do
        v24 = __ldrex(v23);
      while ( __strex(v24 - 1, v23) );
      __dmb(0xFu);
      if ( v24 <= 0 )
        operator delete(v22);
    }
  }
  (*(void (__fastcall **)(Player *))(*(_DWORD *)a3 + 560))(a3);
  return a2;
}


// ===== _ZN14FishingRodItemC2Ei @ 0x16ea80 =====
// Alternative name is '_ZN14FishingRodItemC1Ei'
void __fastcall FishingRodItem::FishingRodItem(FishingRodItem *this, int a2)
{
  int v3; // r6
  int v4; // r1
  int v5; // r2
  int v6; // r3
  _DWORD *v7; // r4
  int v8; // r11
  int *v9; // r12
  _DWORD *v10; // r4
  int v11; // r1
  int v12; // r2
  int v13; // r3
  unsigned int *v14; // r11
  int v15; // r3
  _DWORD v16[9]; // [sp+10h] [bp-34h] BYREF
  _BYTE v17[4]; // [sp+34h] [bp-10h] BYREF
  _DWORD v18[2]; // [sp+3Ch] [bp-8h] BYREF

  Item::Item(this, a2);
  *(_DWORD *)this = &off_428E08;
  TextureUVCoordinateSet::TextureUVCoordinateSet((FishingRodItem *)((char *)this + 72));
  TextureUVCoordinateSet::TextureUVCoordinateSet((FishingRodItem *)((char *)this + 104));
  *((_BYTE *)this + 4) = 1;
  Item::setMaxDamage(this, 384);
  v3 = 0;
  *((_DWORD *)this + 3) = 2;
  *((_BYTE *)this + 16) = 0;
  do
  {
    sub_3AC20C(v18, "fishing_rod", v17);
    Item::getTextureUVCoordinateSet(v16, v18, v3);
    v4 = v16[1];
    v5 = v16[2];
    v6 = v16[3];
    v7 = (_DWORD *)((char *)this + 32 * v3 + 72);
    v8 = v18[0];
    v9 = (int *)(v18[0] - 12);
    *v7 = v16[0];
    v7[1] = v4;
    v7[2] = v5;
    v7[3] = v6;
    v10 = (_DWORD *)((char *)this + 32 * v3 + 88);
    v11 = v16[5];
    v12 = v16[6];
    v13 = v16[7];
    *v10 = v16[4];
    v10[1] = v11;
    v10[2] = v12;
    v10[3] = v13;
    if ( v9 != &dword_FAFC38 )
    {
      v14 = (unsigned int *)(v8 - 4);
      __dmb(0xFu);
      do
        v15 = __ldrex(v14);
      while ( __strex(v15 - 1, v14) );
      __dmb(0xFu);
      if ( v15 <= 0 )
        operator delete(v9);
    }
    ++v3;
  }
  while ( v3 != 2 );
}


// ===== DATA _ZTV14FishingRodItem @ 0x428e00 =====
// hex: 0000000000000000e1211600cd26160035212500392125003d21250081cb1500
// ===== DATA _ZTV14FishingRodItem_ptr @ 0x481840 =====
// hex: 008e4200c4a9f500a022fa0070cbf90038924200cccbf9008ccaf90040ccf900
