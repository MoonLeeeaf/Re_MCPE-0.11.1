// ===== _ZN7OreTile11getResourceEiP6Random @ 0x1c183c =====
int __fastcall OreTile::getResource(OreTile *this, int a2, Random *a3)
{
  int result; // r0

  result = *((unsigned __int8 *)this + 68);
  if ( *(unsigned __int8 *)(Tile::coalOre + 68) == result )
    return *(__int16 *)(Item::coal + 18);
  if ( *(unsigned __int8 *)(Tile::diamondOre + 68) == result )
    return *(__int16 *)(Item::diamond + 18);
  if ( *(unsigned __int8 *)(Tile::lapisOre + 68) == result )
    return *(__int16 *)(Item::dye_powder + 18);
  if ( *(unsigned __int8 *)(Tile::emeraldOre + 68) == result )
    return *(__int16 *)(Item::emerald + 18);
  return result;
}


// ===== _ZN7OreTile25getSpawnResourcesAuxValueEi @ 0x1c18d4 =====
int __fastcall OreTile::getSpawnResourcesAuxValue(OreTile *this, int a2)
{
  if ( *((unsigned __int8 *)this + 68) == *(unsigned __int8 *)(Tile::lapisOre + 68) )
    return 4;
  else
    return 0;
}


// ===== _ZN7OreTileD2Ev @ 0x1ca714 =====
// Alternative name is '_ZN7OreTileD1Ev'
void __fastcall OreTile::~OreTile(OreTile *this)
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


// ===== _ZN7OreTileD0Ev @ 0x1cbcac =====
void __fastcall OreTile::~OreTile(OreTile *this)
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


// ===== _ZN7OreTile16getResourceCountEP6Random @ 0x1d1c30 =====
unsigned int __fastcall OreTile::getResourceCount(OreTile *this, Random *a2)
{
  int v3; // r3
  Random *v4; // r2
  int v5; // r3
  char *v6; // r0
  int v7; // r7
  int v8; // r4
  Random *v9; // r3
  int v10; // r2
  unsigned int v11; // r6
  int v12; // r4
  int v13; // r0
  int v14; // r6
  unsigned int v15; // r3
  unsigned int v16; // r3
  unsigned int v17; // r0
  Random *v18; // r2
  int v19; // r3

  if ( *((unsigned __int8 *)this + 68) != *(unsigned __int8 *)(Tile::lapisOre + 68) )
    return 1;
  v3 = *((_DWORD *)a2 + 625);
  if ( v3 < 624 )
  {
    v14 = v3 + 1;
    v15 = *((_DWORD *)a2 + v3 + 1);
  }
  else
  {
    if ( v3 == 625 )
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
    v4 = a2;
    v5 = 0;
    do
    {
      v6 = (char *)a2 + v5;
      v7 = *((_DWORD *)v4 + 398);
      v5 += 4;
      v8 = *((_DWORD *)v4 + 2) & 0x7FFFFFFF;
      v4 = (Random *)((char *)v4 + 4);
      *((_DWORD *)v6 + 1) = v7
                          ^ ((v8 | *((_DWORD *)v6 + 1) & 0x80000000) >> 1)
                          ^ Random::genrand_int32(void)::mag01[v8 & 1];
    }
    while ( v5 != 908 );
    v9 = a2;
    v10 = 227;
    do
    {
      ++v10;
      v11 = *((_DWORD *)v9 + 228) & 0x80000000;
      v12 = *((_DWORD *)v9 + 1);
      v13 = *((_DWORD *)v9 + 229) & 0x7FFFFFFF;
      v9 = (Random *)((char *)v9 + 4);
      *((_DWORD *)v9 + 227) = v12 ^ ((v13 | v11) >> 1) ^ Random::genrand_int32(void)::mag01[(v13 | v11) & 1];
    }
    while ( v10 != 623 );
    v14 = 1;
    v15 = *((_DWORD *)a2 + 1);
    *((_DWORD *)a2 + 624) = *((_DWORD *)a2 + 397)
                          ^ ((v15 & 0x7FFFFFFF | *((_DWORD *)a2 + 624) & 0x80000000) >> 1)
                          ^ Random::genrand_int32(void)::mag01[v15 & 1];
  }
  *((_DWORD *)a2 + 625) = v14;
  v16 = ((((v15 ^ (v15 >> 11)) << 7) & 0x9D2C5680 ^ v15 ^ (v15 >> 11)) << 15)
      & 0xEFC60000
      ^ ((v15 ^ (v15 >> 11)) << 7)
      & 0x9D2C5680
      ^ v15
      ^ (v15 >> 11);
  return (v16 ^ (v16 >> 18)) % 5 + 4;
}


// ===== DATA _ZTV7OreTile @ 0x42e3d8 =====
// hex: 000000000000000015a71c00adbc1c009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV7OreTile_ptr @ 0x482410 =====
// hex: d8e34200b4cbf900b0cbf90030ccf900d027fa0010db420028dc420084d8f900
