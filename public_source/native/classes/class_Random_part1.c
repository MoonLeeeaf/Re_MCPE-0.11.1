// ===== _ZN6Random13genrand_int32Ev @ 0x166580 =====
unsigned int __fastcall Random::genrand_int32(Random *this)
{
  int v1; // r3
  Random *v2; // r2
  int v3; // r3
  char *v4; // r1
  int v5; // r7
  int v6; // r4
  Random *v7; // r3
  int v8; // r2
  unsigned int v9; // r6
  int v10; // r4
  int v11; // r1
  int v12; // r4
  unsigned int v13; // r3
  int v14; // r1
  unsigned int v16; // r1
  Random *v17; // r2
  int v18; // r3

  v1 = *((_DWORD *)this + 625);
  if ( v1 < 624 )
  {
    v12 = v1 + 1;
    v13 = *((_DWORD *)this + v1 + 1);
  }
  else
  {
    if ( v1 == 625 )
    {
      v16 = 5489;
      v17 = this;
      v18 = 1;
      *((_DWORD *)this + 1) = 5489;
      do
      {
        v17 = (Random *)((char *)v17 + 4);
        v16 = v18 + 1812433253 * (v16 ^ (v16 >> 30));
        ++v18;
        *((_DWORD *)v17 + 1) = v16;
      }
      while ( v18 != 624 );
      *((_DWORD *)this + 625) = 624;
    }
    v2 = this;
    v3 = 0;
    do
    {
      v4 = (char *)this + v3;
      v5 = *((_DWORD *)v2 + 398);
      v3 += 4;
      v6 = *((_DWORD *)v2 + 2) & 0x7FFFFFFF;
      v2 = (Random *)((char *)v2 + 4);
      *((_DWORD *)v4 + 1) = v5
                          ^ ((v6 | *((_DWORD *)v4 + 1) & 0x80000000) >> 1)
                          ^ Random::genrand_int32(void)::mag01[v6 & 1];
    }
    while ( v3 != 908 );
    v7 = this;
    v8 = 227;
    do
    {
      ++v8;
      v9 = *((_DWORD *)v7 + 228) & 0x80000000;
      v10 = *((_DWORD *)v7 + 1);
      v11 = *((_DWORD *)v7 + 229) & 0x7FFFFFFF;
      v7 = (Random *)((char *)v7 + 4);
      *((_DWORD *)v7 + 227) = v10 ^ ((v11 | v9) >> 1) ^ Random::genrand_int32(void)::mag01[(v11 | v9) & 1];
    }
    while ( v8 != 623 );
    v12 = 1;
    v13 = *((_DWORD *)this + 1);
    *((_DWORD *)this + 624) = *((_DWORD *)this + 397)
                            ^ ((v13 & 0x7FFFFFFF | *((_DWORD *)this + 624) & 0x80000000) >> 1)
                            ^ Random::genrand_int32(void)::mag01[v13 & 1];
  }
  v14 = v13 ^ (v13 >> 11);
  *((_DWORD *)this + 625) = v12;
  return (((v14 << 7) & 0x9D2C5680 ^ v14) << 15)
       & 0xEFC60000
       ^ (v14 << 7)
       & 0x9D2C5680
       ^ v14
       ^ (((((v14 << 7) & 0x9D2C5680 ^ v14) << 15) & 0xEFC60000 ^ (v14 << 7) & 0x9D2C5680 ^ v14) >> 18);
}


// ===== _ZN6RandomC2Ev @ 0x25c400 =====
// Alternative name is '_ZN6RandomC1Ev'
void __fastcall Random::Random(Random *this)
{
  unsigned int TimeMs; // r0
  Random *v3; // r2
  int v4; // r3
  unsigned int v5; // r1

  TimeMs = getTimeMs();
  v3 = this;
  v4 = 1;
  *((_BYTE *)this + 2504) = 0;
  v5 = TimeMs;
  *(_DWORD *)this = TimeMs;
  *((_DWORD *)this + 627) = 0;
  *((_DWORD *)this + 1) = TimeMs;
  do
  {
    v3 = (Random *)((char *)v3 + 4);
    v5 = v4 + 1812433253 * (v5 ^ (v5 >> 30));
    ++v4;
    *((_DWORD *)v3 + 1) = v5;
  }
  while ( v4 != 624 );
  *((_DWORD *)this + 625) = 624;
}


