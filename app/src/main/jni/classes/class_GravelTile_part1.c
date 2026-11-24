// ===== _ZN10GravelTileD2Ev @ 0x1cae50 =====
// Alternative name is '_ZN10GravelTileD1Ev'
void __fastcall GravelTile::~GravelTile(GravelTile *this)
{
  int v1; // r2
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3

  v1 = *((_DWORD *)this + 34);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
}


// ===== _ZN10GravelTileD0Ev @ 0x1cbfac =====
void __fastcall GravelTile::~GravelTile(GravelTile *this)
{
  int v1; // r2
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3

  v1 = *((_DWORD *)this + 34);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
  operator delete(this);
}


// ===== _ZN10GravelTile11getResourceEiP6Random @ 0x1d1f30 =====
int __fastcall GravelTile::getResource(GravelTile *this, int a2, Random *a3)
{
  int v3; // r3
  Random *v5; // r1
  int v6; // r3
  char *v7; // r4
  int v8; // r0
  int v9; // r5
  Random *v10; // r3
  int v11; // r1
  unsigned int v12; // r7
  int v13; // r5
  int v14; // r4
  int v15; // r7
  unsigned int v16; // r3
  unsigned int v17; // r3
  unsigned int v19; // r4
  Random *v20; // r1
  int v21; // r3

  v3 = *((_DWORD *)a3 + 625);
  if ( v3 < 624 )
  {
    v15 = v3 + 1;
    v16 = *((_DWORD *)a3 + v3 + 1);
  }
  else
  {
    if ( v3 == 625 )
    {
      v19 = 5489;
      v20 = a3;
      v21 = 1;
      *((_DWORD *)a3 + 1) = 5489;
      do
      {
        v20 = (Random *)((char *)v20 + 4);
        v19 = v21 + 1812433253 * (v19 ^ (v19 >> 30));
        ++v21;
        *((_DWORD *)v20 + 1) = v19;
      }
      while ( v21 != 624 );
      *((_DWORD *)a3 + 625) = 624;
    }
    v5 = a3;
    v6 = 0;
    do
    {
      v7 = (char *)a3 + v6;
      v8 = *((_DWORD *)v5 + 398);
      v6 += 4;
      v9 = *((_DWORD *)v5 + 2) & 0x7FFFFFFF;
      v5 = (Random *)((char *)v5 + 4);
      *((_DWORD *)v7 + 1) = v8
                          ^ ((v9 | *((_DWORD *)v7 + 1) & 0x80000000) >> 1)
                          ^ Random::genrand_int32(void)::mag01[v9 & 1];
    }
    while ( v6 != 908 );
    v10 = a3;
    v11 = 227;
    do
    {
      ++v11;
      v12 = *((_DWORD *)v10 + 228) & 0x80000000;
      v13 = *((_DWORD *)v10 + 1);
      v14 = *((_DWORD *)v10 + 229) & 0x7FFFFFFF;
      v10 = (Random *)((char *)v10 + 4);
      *((_DWORD *)v10 + 227) = v13 ^ ((v14 | v12) >> 1) ^ Random::genrand_int32(void)::mag01[(v14 | v12) & 1];
    }
    while ( v11 != 623 );
    v15 = 1;
    v16 = *((_DWORD *)a3 + 1);
    *((_DWORD *)a3 + 624) = *((_DWORD *)a3 + 397)
                          ^ ((v16 & 0x7FFFFFFF | *((_DWORD *)a3 + 624) & 0x80000000) >> 1)
                          ^ Random::genrand_int32(void)::mag01[v16 & 1];
  }
  *((_DWORD *)a3 + 625) = v15;
  v17 = ((((v16 ^ (v16 >> 11)) << 7) & 0x9D2C5680 ^ v16 ^ (v16 >> 11)) << 15)
      & 0xEFC60000
      ^ ((v16 ^ (v16 >> 11)) << 7)
      & 0x9D2C5680
      ^ v16
      ^ (v16 >> 11);
  if ( (v17 ^ (v17 >> 18)) == 10 * ((v17 ^ (v17 >> 18)) / 0xA) )
    return *(__int16 *)(Item::flint + 18);
  else
    return *((unsigned __int8 *)this + 68);
}


// ===== DATA _ZTV10GravelTile @ 0x42dd40 =====
// hex: 000000000000000051ae1c00adbf1c009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV10GravelTile_ptr @ 0x48240c =====
// hex: 40dd4200d8e34200b4cbf900b0cbf90030ccf900d027fa0010db420028dc4200
