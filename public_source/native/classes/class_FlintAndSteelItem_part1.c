// ===== _ZN17FlintAndSteelItemD2Ev @ 0x2b5278 =====
// Alternative name is '_ZN17FlintAndSteelItemD1Ev'
void __fastcall FlintAndSteelItem::~FlintAndSteelItem(FlintAndSteelItem *this)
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


// ===== _ZN17FlintAndSteelItemD0Ev @ 0x2b578c =====
void __fastcall FlintAndSteelItem::~FlintAndSteelItem(FlintAndSteelItem *this)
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


// ===== _ZN17FlintAndSteelItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x2b8c18 =====
int __fastcall FlintAndSteelItem::useOn(
        FlintAndSteelItem *this,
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
  int v11; // r8
  TileSource *v12; // r9
  _DWORD *Level; // r11
  int v15; // r2
  _DWORD *v16; // r4
  int v17; // r6
  unsigned int *v18; // r7
  int v19; // r1
  int v20; // r5
  char *v21; // r3
  unsigned int v22; // r2
  int v23; // r6
  _DWORD *v24; // r3
  _DWORD *v25; // r2
  unsigned int v26; // r1
  int v27; // lr
  int v28; // r2
  unsigned int v29; // r3
  unsigned int v30; // r3
  float v31; // s14
  void *v32; // r0
  _DWORD *v33; // r1
  unsigned int v34; // r2
  int v35; // r3
  _DWORD *v36; // r5
  _DWORD *v37; // r3
  unsigned int *v38; // r3
  int v39; // r2
  char v41[4]; // [sp+20h] [bp-14h] BYREF
  char v42[4]; // [sp+24h] [bp-10h] BYREF
  unsigned __int8 v43[8]; // [sp+2Ch] [bp-8h] BYREF

  v11 = a4;
  if ( a7 )
  {
    switch ( a7 )
    {
      case 1:
        ++a5;
        break;
      case 2:
        --a6;
        break;
      case 3:
        ++a6;
        break;
      case 4:
        v11 = a4 - 1;
        break;
      case 5:
        v11 = a4 + 1;
        break;
    }
  }
  else
  {
    --a5;
  }
  v12 = (TileSource *)*((_DWORD *)a3 + 12);
  Level = (_DWORD *)TileSource::getLevel(v12);
  TileSource::getTile((TileSource *)v41, v12, v11, a5, a6);
  if ( !v41[0] )
  {
    sub_3AC20C(v43, "fire.ignite", v42);
    v15 = Level[649];
    if ( v15 < 624 )
    {
      v37 = &Level[v15];
      v28 = v15 + 1;
      v29 = v37[25];
    }
    else
    {
      v16 = Level + 24;
      if ( v15 == 625 )
      {
        v33 = Level + 24;
        v34 = 5489;
        v35 = 1;
        Level[25] = 5489;
        do
        {
          v36 = v33 + 24;
          ++v33;
          v34 = v35 + 1812433253 * (v34 ^ (v34 >> 30));
          ++v35;
          *(v36 - 22) = v34;
        }
        while ( v35 != 624 );
        Level[649] = 624;
      }
      v17 = 96;
      v18 = Level + 24;
      v19 = Level[25];
      v20 = 227;
      do
      {
        v21 = (char *)v16 + v17;
        ++v18;
        v22 = v19 & 0x80000000;
        v17 = (char *)v18 - (char *)Level;
        v19 = *((_DWORD *)v21 - 22);
        --v20;
        *v18 = v18[397] ^ ((v19 & 0x7FFFFFFF | v22) >> 1) ^ Random::genrand_int32(void)::mag01[v19 & 1 | v22 & 1];
      }
      while ( v20 );
      v23 = Level[252];
      v24 = Level + 24;
      do
      {
        v25 = v24 + 24;
        v26 = v23 & 0x80000000;
        v27 = *(_DWORD *)((char *)v16 + v20 + 4);
        v20 += 4;
        v23 = v24[229];
        ++v24;
        v25[204] = v27 ^ ((v23 & 0x7FFFFFFF | v26) >> 1) ^ Random::genrand_int32(void)::mag01[v23 & 1 | v26 & 1];
      }
      while ( v20 != 1584 );
      v28 = 1;
      v29 = Level[25];
      Level[648] = Level[421]
                 ^ ((v29 & 0x7FFFFFFF | Level[648] & 0x80000000) >> 1)
                 ^ Random::genrand_int32(void)::mag01[v29 & 1];
    }
    v30 = v29 ^ (v29 >> 11) ^ ((v29 ^ (v29 >> 11)) << 7) & 0x9D2C5680;
    Level[649] = v28;
    v31 = (double)(v30 ^ (v30 << 15) & 0xEFC60000 ^ ((v30 ^ (v30 << 15) & 0xEFC60000) >> 18)) * 2.32830644e-10;
    Level::playSound(
      (int)Level,
      COERCE_INT((float)v11 + 0.5),
      COERCE_INT((float)a5 + 0.5),
      COERCE_INT((float)a6 + 0.5),
      (int)v43,
      1065353216,
      (float)(v31 * 0.4) + 0.8);
    v32 = (void *)(*(_DWORD *)v43 - 12);
    if ( (int *)(*(_DWORD *)v43 - 12) != &dword_FAFC38 )
    {
      v38 = (unsigned int *)(*(_DWORD *)v43 - 4);
      __dmb(0xFu);
      do
        v39 = __ldrex(v38);
      while ( __strex(v39 - 1, v38) );
      __dmb(0xFu);
      if ( v39 <= 0 )
        operator delete(v32);
    }
    v43[0] = *(_BYTE *)(Tile::fire + 68);
    TileSource::setTile(v12, v11, a5, a6, v43, 11);
  }
  ItemInstance::hurtAndBreak(a2, 1, a3);
  return 1;
}


// ===== _ZN17FlintAndSteelItemC1Ei @ 0x2cff2c =====
// Alternative name is '_ZN17FlintAndSteelItemC2Ei'
void __fastcall FlintAndSteelItem::FlintAndSteelItem(FlintAndSteelItem *this, __int16 a2)
{
  Item::Item(this, a2);
  *(_DWORD *)this = &off_440160;
  Item::setMaxStackSize((int)this, 1u);
  Item::setMaxDamage((int)this, 64);
}


// ===== DATA _ZTV17FlintAndSteelItem @ 0x440158 =====
// hex: 000000000000000079522b008d572b0035212500392125003d21250051212500
// ===== DATA _ZTV17FlintAndSteelItem_ptr @ 0x483424 =====
// hex: 5801440080e7430058d2430068ea430088fa4300b8f34300adc72d00a027fa00
