// ===== _ZN12LightGemTile11getResourceEiP6Random @ 0x20dd1c =====
int __fastcall LightGemTile::getResource(LightGemTile *this, int a2, Random *a3)
{
  return *(__int16 *)(Item::yellowDust + 18);
}


// ===== _ZN12LightGemTileD2Ev @ 0x212f6c =====
// Alternative name is '_ZN12LightGemTileD1Ev'
void __fastcall LightGemTile::~LightGemTile(LightGemTile *this)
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


// ===== _ZN12LightGemTileD0Ev @ 0x213c98 =====
void __fastcall LightGemTile::~LightGemTile(LightGemTile *this)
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


// ===== _ZN12LightGemTile16getResourceCountEP6Random @ 0x21a810 =====
unsigned int __fastcall LightGemTile::getResourceCount(LightGemTile *this, Random *a2)
{
  int v2; // r3
  Random *v3; // r2
  int v4; // r3
  char *v5; // r0
  int v6; // r7
  int v7; // r4
  Random *v8; // r3
  int v9; // r2
  unsigned int v10; // r6
  int v11; // r4
  int v12; // r0
  int v13; // r6
  unsigned int v14; // r3
  unsigned int v15; // r3
  unsigned int v17; // r0
  Random *v18; // r2
  int v19; // r3

  v2 = *((_DWORD *)a2 + 625);
  if ( v2 < 624 )
  {
    v13 = v2 + 1;
    v14 = *((_DWORD *)a2 + v2 + 1);
  }
  else
  {
    if ( v2 == 625 )
    {
      v17 = 5489;
      v18 = a2;
      v19 = 1;
      *((_DWORD *)a2 + 1) = 5489;
      do
      {
        v18 = (Random *)((char *)v18 + 4);
        v17 = v19 + 1812433253 * (v17 ^ (v17 >> 30));
        ++v19;
        *((_DWORD *)v18 + 1) = v17;
      }
      while ( v19 != 624 );
      *((_DWORD *)a2 + 625) = 624;
    }
    v3 = a2;
    v4 = 0;
    do
    {
      v5 = (char *)a2 + v4;
      v6 = *((_DWORD *)v3 + 398);
      v4 += 4;
      v7 = *((_DWORD *)v3 + 2) & 0x7FFFFFFF;
      v3 = (Random *)((char *)v3 + 4);
      *((_DWORD *)v5 + 1) = v6
                          ^ ((v7 | *((_DWORD *)v5 + 1) & 0x80000000) >> 1)
                          ^ Random::genrand_int32(void)::mag01[v7 & 1];
    }
    while ( v4 != 908 );
    v8 = a2;
    v9 = 227;
    do
    {
      ++v9;
      v10 = *((_DWORD *)v8 + 228) & 0x80000000;
      v11 = *((_DWORD *)v8 + 1);
      v12 = *((_DWORD *)v8 + 229) & 0x7FFFFFFF;
      v8 = (Random *)((char *)v8 + 4);
      *((_DWORD *)v8 + 227) = v11 ^ ((v12 | v10) >> 1) ^ Random::genrand_int32(void)::mag01[(v12 | v10) & 1];
    }
    while ( v9 != 623 );
    v13 = 1;
    v14 = *((_DWORD *)a2 + 1);
    *((_DWORD *)a2 + 624) = *((_DWORD *)a2 + 397)
                          ^ ((v14 & 0x7FFFFFFF | *((_DWORD *)a2 + 624) & 0x80000000) >> 1)
                          ^ Random::genrand_int32(void)::mag01[v14 & 1];
  }
  *((_DWORD *)a2 + 625) = v13;
  v15 = ((((v14 ^ (v14 >> 11)) << 7) & 0x9D2C5680 ^ v14 ^ (v14 >> 11)) << 15)
      & 0xEFC60000
      ^ ((v14 ^ (v14 >> 11)) << 7)
      & 0x9D2C5680
      ^ v14
      ^ (v14 >> 11);
  return (v15 ^ (v15 >> 18)) % 3 + 2;
}


// ===== _ZN12LightGemTileC1EiRKSsPK8Material @ 0x22fe04 =====
// Alternative name is '_ZN12LightGemTileC2EiRKSsPK8Material'
_DWORD *__fastcall LightGemTile::LightGemTile(_DWORD *a1, int a2, const void **a3, int a4)
{
  Tile::Tile((int)a1, a2, a3, a4);
  a1[33] = 255;
  *a1 = &off_4363C0;
  return a1;
}


// ===== DATA _ZTV12LightGemTile @ 0x4363b8 =====
// hex: 00000000000000006d2f2100993c21009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV12LightGemTile_ptr @ 0x482748 =====
// hex: b8634300d0644300dcfd3e00b04b430028083f00dcf4f9009047430050474300
