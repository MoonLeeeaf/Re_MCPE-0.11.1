// ===== _ZN18MutatedBirchForestD2Ev @ 0x2b1d08 =====
// Alternative name is '_ZN18MutatedBirchForestD1Ev'
void __fastcall MutatedBirchForest::~MutatedBirchForest(MutatedBirchForest *this)
{
  *(_DWORD *)this = &off_436F08;
  Biome::~Biome(this);
}


// ===== _ZN18MutatedBirchForestD0Ev @ 0x2b1d28 =====
void __fastcall MutatedBirchForest::~MutatedBirchForest(MutatedBirchForest *this)
{
  *(_DWORD *)this = &off_436F08;
  Biome::~Biome(this);
  operator delete(this);
}


// ===== _ZN18MutatedBirchForest14getTreeFeatureEP6Random @ 0x2b8394 =====
int __fastcall MutatedBirchForest::getTreeFeature(MutatedBirchForest *this, Random *a2)
{
  int v2; // r3
  Random *v4; // r2
  int v5; // r3
  char *v6; // r4
  int v7; // r0
  int v8; // r5
  Random *v9; // r3
  int v10; // r2
  unsigned int v11; // r7
  int v12; // r5
  int v13; // r4
  int v14; // r4
  unsigned int v15; // r3
  int v16; // r0
  unsigned int v18; // r4
  Random *v19; // r2
  int v20; // r3

  v2 = *((_DWORD *)a2 + 625);
  if ( v2 < 624 )
  {
    v14 = v2 + 1;
    v15 = *((_DWORD *)a2 + v2 + 1);
  }
  else
  {
    if ( v2 == 625 )
    {
      v18 = 5489;
      v19 = a2;
      v20 = 1;
      *((_DWORD *)a2 + 1) = 5489;
      do
      {
        v19 = (Random *)((char *)v19 + 4);
        v18 = v20 + 1812433253 * (v18 ^ (v18 >> 30));
        ++v20;
        *((_DWORD *)v19 + 1) = v18;
      }
      while ( v20 != 624 );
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
  v16 = *((_DWORD *)this + 1);
  if ( ((((v15 ^ (v15 >> 11)) << 7)
       & 0x9D2C5680
       ^ v15
       ^ (v15 >> 11)
       ^ ((((v15 ^ (v15 >> 11)) << 7) & 0x9D2C5680 ^ v15 ^ (v15 >> 11)) << 15))
      & 0x8000000) != 0 )
    return v16 + 192;
  else
    return v16 + 116;
}


// ===== _ZN18MutatedBirchForestC1EiP5Biome @ 0x2c47a0 =====
// Alternative name is '_ZN18MutatedBirchForestC2EiP5Biome'
void __fastcall MutatedBirchForest::MutatedBirchForest(MutatedBirchForest *this, int a2, Biome *a3)
{
  MutatedBiome::MutatedBiome(this, a2, a3);
  *(_DWORD *)this = &off_43EF80;
}


// ===== DATA _ZTV18MutatedBirchForest @ 0x43ef78 =====
// hex: 0000000000000000b1de2000bdde2000091d2b00291d2b0095832b00e9de2000
// ===== DATA _ZTV18MutatedBirchForest_ptr @ 0x4833c8 =====
// hex: 78ef4300d8ef4300e0e2430038f3430050d6430058f34300d8f4430018f44300
