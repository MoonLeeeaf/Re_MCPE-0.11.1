// ===== _ZN8FoodItem3useER12ItemInstanceR6Player @ 0x1c66d8 =====
ItemInstance *__fastcall FoodItem::use(FoodItem *this, ItemInstance *a2, Player *a3)
{
  int v7; // r0
  _BYTE v8[20]; // [sp+0h] [bp-14h] BYREF

  if ( *((_BYTE *)a3 + 3196) || !Player::isHurt(a3) )
    return a2;
  ItemInstance::ItemInstance((ItemInstance *)v8, a2);
  v7 = (*(int (__fastcall **)(FoodItem *))(*(_DWORD *)this + 48))(this);
  Player::startUsingItem(a3, v8, v7);
  return a2;
}


// ===== _ZN8FoodItemD2Ev @ 0x1cc00c =====
// Alternative name is '_ZN8FoodItemD1Ev'
void __fastcall FoodItem::~FoodItem(FoodItem *this)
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


// ===== _ZN8FoodItemD0Ev @ 0x1cc900 =====
void __fastcall FoodItem::~FoodItem(FoodItem *this)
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


// ===== _ZN8FoodItem12addEatEffectEP12ItemInstanceP5LevelP6Player @ 0x1d1308 =====
int __fastcall FoodItem::addEatEffect(int this, ItemInstance *a2, Level *a3, Player *a4)
{
  int v5; // r11
  int v6; // r3
  char *v7; // r1
  int v8; // r5
  int v9; // r3
  unsigned int *v10; // r6
  int v11; // r4
  unsigned int v12; // r7
  char *v13; // r3
  int v14; // r7
  char *v15; // r0
  unsigned int v16; // r5
  int v17; // r12
  int v18; // r5
  unsigned int v19; // r3
  int v20; // r4
  float v21; // s14
  char *v22; // r5
  unsigned int v23; // r4
  int v24; // r3
  char *v25; // r0
  int v26; // [sp+4h] [bp-18h]
  _BYTE v27[20]; // [sp+8h] [bp-14h] BYREF

  v26 = this;
  if ( !*((_BYTE *)a3 + 12) )
  {
    v5 = *(_DWORD *)(this + 84);
    if ( v5 > 0 )
    {
      v6 = *((_DWORD *)a3 + 649);
      if ( v6 < 624 )
      {
        v18 = v6 + 1;
        v19 = *((_DWORD *)a3 + v6 + 25);
      }
      else
      {
        v7 = (char *)a3 + 96;
        if ( v6 == 625 )
        {
          v22 = (char *)a3 + 96;
          v23 = 5489;
          v24 = 1;
          *((_DWORD *)a3 + 25) = 5489;
          do
          {
            v25 = v22 + 96;
            v22 += 4;
            v23 = v24 + 1812433253 * (v23 ^ (v23 >> 30));
            ++v24;
            *((_DWORD *)v25 - 22) = v23;
          }
          while ( v24 != 624 );
          *((_DWORD *)a3 + 649) = 624;
        }
        v8 = 96;
        v9 = *((_DWORD *)a3 + 25);
        v10 = (unsigned int *)((char *)a3 + 96);
        v11 = 227;
        do
        {
          v12 = v9 & 0x80000000;
          ++v10;
          v9 = *(_DWORD *)&v7[v8 - 88];
          v8 = (char *)v10 - (char *)a3;
          --v11;
          *v10 = v10[397] ^ ((v9 & 0x7FFFFFFF | v12) >> 1) ^ Random::genrand_int32(void)::mag01[v9 & 1 | v12 & 1];
        }
        while ( v11 );
        v13 = (char *)a3 + 96;
        v14 = *((_DWORD *)a3 + 252);
        do
        {
          v15 = v13 + 96;
          v16 = v14 & 0x80000000;
          v17 = *(_DWORD *)&v7[v11 + 4];
          v11 += 4;
          v14 = *((_DWORD *)v13 + 229);
          v13 += 4;
          *((_DWORD *)v15 + 204) = v17
                                 ^ ((v14 & 0x7FFFFFFF | v16) >> 1)
                                 ^ Random::genrand_int32(void)::mag01[v14 & 1 | v16 & 1];
        }
        while ( v11 != 1584 );
        v18 = 1;
        v19 = *((_DWORD *)a3 + 25);
        *((_DWORD *)a3 + 648) = *((_DWORD *)a3 + 421)
                              ^ ((*((_DWORD *)a3 + 648) & 0x80000000 | v19 & 0x7FFFFFFF) >> 1)
                              ^ Random::genrand_int32(void)::mag01[v19 & 1];
      }
      v20 = v19 ^ (v19 >> 11);
      *((_DWORD *)a3 + 649) = v18;
      this = v26;
      v21 = (double)((((v20 << 7) & 0x9D2C5680 ^ v20) << 15)
                   & 0xEFC60000
                   ^ (v20 << 7)
                   & 0x9D2C5680
                   ^ v20
                   ^ (((((v20 << 7) & 0x9D2C5680 ^ v20) << 15) & 0xEFC60000 ^ (v20 << 7) & 0x9D2C5680 ^ v20) >> 18))
          * 2.32830644e-10;
      if ( *(float *)(v26 + 96) > v21 )
      {
        MobEffectInstance::MobEffectInstance(
          (MobEffectInstance *)v27,
          v5,
          20 * *(_DWORD *)(v26 + 88),
          *(_DWORD *)(v26 + 92));
        return Mob::addEffect(a4, (const MobEffectInstance *)v27);
      }
    }
  }
  return this;
}


// ===== _ZN8FoodItemC2Eiibf @ 0x1d6448 =====
// Alternative name is '_ZN8FoodItemC1Eiibf'
void __fastcall FoodItem::FoodItem(FoodItem *this, int a2, int a3, bool a4, float a5)
{
  Item::Item(this, a2);
  *((float *)this + 19) = a5;
  *((_DWORD *)this + 18) = a3;
  *((_DWORD *)this + 24) = 0;
  *((_BYTE *)this + 80) = a4;
  *(_DWORD *)this = &off_432850;
  *((_DWORD *)this + 23) = 1;
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 22) = 0;
}


// ===== _ZN8FoodItem15useTimeDepletedEP12ItemInstanceP5LevelP6Player @ 0x1d6498 =====
FoodItem *__fastcall FoodItem::useTimeDepleted(FoodItem *this, ItemInstance *a2, Level *a3, Player *a4, Player *a5)
{
  void (__fastcall *v8)(Player *, int); // r4
  int Nutrition; // r0
  int v10; // r3
  char *v11; // r4
  int v12; // r6
  unsigned int *v13; // r2
  int v14; // r5
  int v15; // r0
  char *v16; // r3
  unsigned int v17; // r1
  char *v18; // r3
  int v19; // r0
  char *v20; // r2
  unsigned int v21; // r1
  int v22; // lr
  int v23; // r0
  unsigned int v24; // r3
  unsigned int v25; // r4
  float v26; // s14
  void *v27; // r0
  char *v29; // r1
  unsigned int v30; // r2
  int v31; // r3
  char *v32; // r0
  unsigned int *v33; // r3
  int v34; // r2
  _BYTE v36[4]; // [sp+1Ch] [bp-10h] BYREF
  _DWORD v37[2]; // [sp+24h] [bp-8h] BYREF

  (*(void (__fastcall **)(ItemInstance *, Level *, Player *, Player *))(*(_DWORD *)a2 + 152))(a2, a3, a4, a5);
  Player::useItem(a5, a3);
  v8 = *(void (__fastcall **)(Player *, int))(*(_DWORD *)a5 + 476);
  Nutrition = FoodItem::getNutrition(a2);
  v8(a5, Nutrition);
  sub_3AC20C(v37, "random.burp", v36);
  v10 = *((_DWORD *)a4 + 649);
  if ( v10 < 624 )
  {
    v23 = v10 + 1;
    v24 = *((_DWORD *)a4 + v10 + 25);
  }
  else
  {
    v11 = (char *)a4 + 96;
    if ( v10 == 625 )
    {
      v29 = (char *)a4 + 96;
      v30 = 5489;
      v31 = 1;
      *((_DWORD *)a4 + 25) = 5489;
      do
      {
        v32 = v29 + 96;
        v29 += 4;
        v30 = v31 + 1812433253 * (v30 ^ (v30 >> 30));
        ++v31;
        *((_DWORD *)v32 - 22) = v30;
      }
      while ( v31 != 624 );
      *((_DWORD *)a4 + 649) = 624;
    }
    v12 = 96;
    v13 = (unsigned int *)((char *)a4 + 96);
    v14 = 227;
    v15 = *((_DWORD *)a4 + 25);
    do
    {
      v16 = &v11[v12];
      v17 = v15 & 0x80000000;
      ++v13;
      --v14;
      v12 = (char *)v13 - (char *)a4;
      v15 = *((_DWORD *)v16 - 22);
      *v13 = v13[397] ^ ((v15 & 0x7FFFFFFF | v17) >> 1) ^ Random::genrand_int32(void)::mag01[v15 & 1 | v17 & 1];
    }
    while ( v14 );
    v18 = (char *)a4 + 96;
    v19 = *((_DWORD *)a4 + 252);
    do
    {
      v20 = v18 + 96;
      v21 = v19 & 0x80000000;
      v22 = *(_DWORD *)&v11[v14 + 4];
      v14 += 4;
      v19 = *((_DWORD *)v18 + 229);
      v18 += 4;
      *((_DWORD *)v20 + 204) = v22
                             ^ ((v19 & 0x7FFFFFFF | v21) >> 1)
                             ^ Random::genrand_int32(void)::mag01[v19 & 1 | v21 & 1];
    }
    while ( v14 != 1584 );
    v23 = 1;
    v24 = *((_DWORD *)a4 + 25);
    *((_DWORD *)a4 + 648) = *((_DWORD *)a4 + 421)
                          ^ ((*((_DWORD *)a4 + 648) & 0x80000000 | v24 & 0x7FFFFFFF) >> 1)
                          ^ Random::genrand_int32(void)::mag01[v24 & 1];
  }
  *((_DWORD *)a4 + 649) = v23;
  v25 = ((((v24 ^ (v24 >> 11)) << 7) & 0x9D2C5680 ^ v24 ^ (v24 >> 11)) << 15)
      & 0xEFC60000
      ^ ((v24 ^ (v24 >> 11)) << 7)
      & 0x9D2C5680
      ^ v24
      ^ (v24 >> 11);
  v26 = (double)(v25 ^ (v25 >> 18)) * 2.32830644e-10;
  Level::playSound(a4, a5, v37, 1056964608, (float)(v26 * 0.1) + 0.9);
  v27 = (void *)(v37[0] - 12);
  if ( (int *)(v37[0] - 12) != &dword_FAFC38 )
  {
    v33 = (unsigned int *)(v37[0] - 4);
    __dmb(0xFu);
    do
      v34 = __ldrex(v33);
    while ( __strex(v34 - 1, v33) );
    __dmb(0xFu);
    if ( v34 <= 0 )
      operator delete(v27);
  }
  ItemInstance::ItemInstance(this, a3);
  return this;
}


// ===== _ZN8FoodItem12setEatEffectEiiif @ 0x1d66ec =====
int __fastcall FoodItem::setEatEffect(int this, int a2, int a3, int a4, float a5)
{
  *(_DWORD *)(this + 84) = a2;
  *(_DWORD *)(this + 88) = a3;
  *(float *)(this + 96) = a5;
  *(_DWORD *)(this + 92) = a4;
  return this;
}


// ===== DATA _ZTV8FoodItem @ 0x432848 =====
// hex: 00000000000000000dc01c0001c91c0035212500392125003d21250051212500
// ===== DATA _ZTV8FoodItem_ptr @ 0x482220 =====
// hex: 4828430068d1420008d2420010214300a00a4800b00a48002c22fa00c01b4300
