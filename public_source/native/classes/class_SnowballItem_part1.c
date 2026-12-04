// ===== _ZN12SnowballItemD2Ev @ 0x258590 =====
// Alternative name is '_ZN12SnowballItemD1Ev'
void __fastcall SnowballItem::~SnowballItem(SnowballItem *this)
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


// ===== _ZN12SnowballItemD0Ev @ 0x259180 =====
void __fastcall SnowballItem::~SnowballItem(SnowballItem *this)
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


// ===== _ZN12SnowballItem3useER12ItemInstanceR6Player @ 0x26c5d0 =====
ItemInstance *__fastcall SnowballItem::use(SnowballItem *this, ItemInstance *a2, Player *a3)
{
  _BYTE *v5; // r8
  unsigned int *v6; // r3
  int v7; // r1
  int v8; // r5
  unsigned int v9; // r4
  int v10; // r6
  int v11; // r1
  _DWORD *v12; // r3
  int v13; // r0
  unsigned int v14; // r4
  int v15; // r4
  unsigned int v16; // r3
  unsigned int v17; // r5
  float v18; // s14
  void *v19; // r0
  void (__fastcall *v21)(_BYTE *, _DWORD *); // r5
  Throwable *v22; // r4
  unsigned int v23; // r1
  _DWORD *v24; // r2
  int v25; // r3
  unsigned int *v26; // r3
  int v27; // r2
  char v28[4]; // [sp+14h] [bp-10h] BYREF
  _DWORD v29[2]; // [sp+1Ch] [bp-8h] BYREF

  if ( !*((_BYTE *)a3 + 3199) )
    ItemInstance::remove(a2, 1);
  v5 = (_BYTE *)*((_DWORD *)a3 + 14);
  sub_3AC20C(v29, "random.bow", v28);
  if ( dword_FA1FA0 < 624 )
  {
    v15 = dword_FA1FA0 + 1;
    v16 = *((_DWORD *)&Item::random + dword_FA1FA0 + 1);
  }
  else
  {
    if ( dword_FA1FA0 == 625 )
    {
      v23 = 5489;
      v24 = &Item::random;
      v25 = 1;
      dword_FA15E0 = 5489;
      do
      {
        ++v24;
        v23 = v25 + 1812433253 * (v23 ^ (v23 >> 30));
        ++v25;
        v24[1] = v23;
      }
      while ( v25 != 624 );
      dword_FA1FA0 = 624;
    }
    v6 = (unsigned int *)&Item::random;
    v7 = dword_FA15E0;
    do
    {
      v8 = v6[2];
      ++v6;
      v9 = v8 & 0x7FFFFFFF | v7 & 0x80000000;
      v7 = v8;
      *v6 = v6[397] ^ (v9 >> 1) ^ Random::genrand_int32(void)::mag01[v8 & 1];
    }
    while ( v6 != (unsigned int *)&unk_FA1968 );
    v10 = dword_FA196C;
    v11 = 227;
    v12 = &Item::random;
    do
    {
      v13 = v12[1];
      ++v11;
      v14 = v12[229] & 0x7FFFFFFF | v10 & 0x80000000;
      v10 = v12[229];
      ++v12;
      v12[227] = v13 ^ (v14 >> 1) ^ Random::genrand_int32(void)::mag01[v14 & 1];
    }
    while ( v11 != 623 );
    v15 = 1;
    v16 = dword_FA15E0;
    dword_FA1F9C = Random::genrand_int32(void)::mag01[v16 & 1]
                 ^ dword_FA1C10
                 ^ ((v16 & 0x7FFFFFFF | dword_FA1F9C & 0x80000000) >> 1);
  }
  dword_FA1FA0 = v15;
  v17 = v16
      ^ (v16 >> 11)
      ^ ((v16 ^ (v16 >> 11)) << 7)
      & 0x9D2C5680
      ^ ((v16 ^ (v16 >> 11) ^ ((v16 ^ (v16 >> 11)) << 7) & 0x9D2C5680) << 15)
      & 0xEFC60000;
  v18 = (double)(v17 ^ (v17 >> 18)) * 2.32830644e-10;
  Level::playSound((int)v5, (int)a3, (int)v29, 1056964608, COERCE_INT(0.4 / (float)((float)(v18 * 0.4) + 0.8)));
  v19 = (void *)(v29[0] - 12);
  if ( (int *)(v29[0] - 12) != &dword_FAFC38 )
  {
    v26 = (unsigned int *)(v29[0] - 4);
    __dmb(0xFu);
    do
      v27 = __ldrex(v26);
    while ( __strex(v27 - 1, v26) );
    __dmb(0xFu);
    if ( v27 <= 0 )
      operator delete(v19);
  }
  if ( v5[12] )
    return a2;
  v21 = *(void (__fastcall **)(_BYTE *, _DWORD *))(*(_DWORD *)v5 + 48);
  v22 = (Throwable *)operator new(0x170u);
  Throwable::Throwable(v22, a3);
  *((_DWORD *)v22 + 58) = 29;
  *(_DWORD *)v22 = &off_42A750;
  v29[0] = v22;
  v21(v5, v29);
  if ( !v29[0] )
    return a2;
  (*(void (__fastcall **)(_DWORD))(*(_DWORD *)v29[0] + 4))(v29[0]);
  return a2;
}


// ===== DATA _ZTV12SnowballItem @ 0x437ab8 =====
// hex: 0000000000000000918525008191250035212500392125003d21250051212500
// ===== DATA _ZTV12SnowballItem_ptr @ 0x4830b8 =====
// hex: b87a4300280cfa00187a4300c07f430048434300007c43005c27fa00b80bfa00
