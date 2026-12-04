// ===== _ZN14VillageFeature14getFeatureNameEv @ 0x20ebf4 =====
VillageFeature *__fastcall VillageFeature::getFeatureName(VillageFeature *this)
{
  _BYTE v3[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(this, "Village", v3);
  return this;
}


// ===== _ZN14VillageFeatureD0Ev @ 0x2112cc =====
void __fastcall VillageFeature::~VillageFeature(VillageFeature *this)
{
  void *v2; // r0
  _DWORD *v3; // r4
  int v4; // r0
  _DWORD *v5; // r5
  void *v6; // r0

  v2 = (void *)*((_DWORD *)this + 9);
  *(_DWORD *)this = &off_435068;
  if ( v2 )
    operator delete(v2);
  v3 = (_DWORD *)*((_DWORD *)this + 4);
  *(_DWORD *)this = &off_43C818;
  if ( v3 )
  {
    while ( 1 )
    {
      v4 = v3[3];
      v5 = (_DWORD *)*v3;
      if ( v4 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 4))(v4);
      v3[3] = 0;
      operator delete(v3);
      if ( !v5 )
        break;
      v3 = v5;
    }
  }
  memset(*((void **)this + 2), 0, 4 * *((_DWORD *)this + 3));
  v6 = (void *)*((_DWORD *)this + 2);
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 4) = 0;
  operator delete(v6);
  LargeFeature::~LargeFeature(this);
  operator delete(this);
}


// ===== _ZN14VillageFeatureD2Ev @ 0x2114e8 =====
// Alternative name is '_ZN14VillageFeatureD1Ev'
void __fastcall VillageFeature::~VillageFeature(VillageFeature *this)
{
  void *v2; // r0
  _DWORD *v3; // r4
  int v4; // r0
  _DWORD *v5; // r5
  void *v6; // r0

  v2 = (void *)*((_DWORD *)this + 9);
  *(_DWORD *)this = &off_435068;
  if ( v2 )
    operator delete(v2);
  v3 = (_DWORD *)*((_DWORD *)this + 4);
  *(_DWORD *)this = &off_43C818;
  if ( v3 )
  {
    while ( 1 )
    {
      v4 = v3[3];
      v5 = (_DWORD *)*v3;
      if ( v4 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 4))(v4);
      v3[3] = 0;
      operator delete(v3);
      if ( !v5 )
        break;
      v3 = v5;
    }
  }
  memset(*((void **)this + 2), 0, 4 * *((_DWORD *)this + 3));
  v6 = (void *)*((_DWORD *)this + 2);
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 4) = 0;
  operator delete(v6);
  LargeFeature::~LargeFeature(this);
}


// ===== _ZN14VillageFeature14isFeatureChunkEP11BiomeSourceR6RandomRK8ChunkPos @ 0x21b210 =====
int __fastcall VillageFeature::isFeatureChunk(VillageFeature *this, BiomeSource *a2, Random *a3, const ChunkPos *a4)
{
  int v5; // r9
  int v7; // r2
  int v8; // r12
  int v9; // r11
  int v10; // r0
  int v11; // r4
  int v12; // r2
  Random *v13; // r6
  unsigned int v14; // r5
  int v15; // r6
  unsigned int v16; // r5
  unsigned int v17; // r0
  int v19; // [sp+Ch] [bp-18h]

  v5 = *(_DWORD *)a4;
  if ( *(int *)a4 >= 0 )
    v7 = *(_DWORD *)a4;
  else
    v7 = v5 - 39;
  v8 = *((_DWORD *)a4 + 1);
  if ( v8 >= 0 )
    v9 = *((_DWORD *)a4 + 1);
  else
    v9 = v8 - 39;
  v10 = 1;
  v11 = -245998635 * v9 - 1724254968 * v7 + *((_DWORD *)a2 + 11) + 10387312;
  v12 = v7 / 40;
  *((_BYTE *)a3 + 2504) = 0;
  v13 = a3;
  v14 = v11;
  *(_DWORD *)a3 = v11;
  *((_DWORD *)a3 + 627) = 0;
  *((_DWORD *)a3 + 1) = v11;
  do
  {
    v13 = (Random *)((char *)v13 + 4);
    v14 = v10 + 1812433253 * (v14 ^ (v14 >> 30));
    ++v10;
    *((_DWORD *)v13 + 1) = v14;
  }
  while ( v10 != 624 );
  *((_DWORD *)a3 + 625) = 624;
  v19 = v8;
  v15 = 40 * v12;
  v16 = Random::genrand_int32(a3) % 0x1C;
  v17 = Random::genrand_int32(a3);
  if ( v16 + v15 == v5 && v17 % 0x1C + 40 * (v9 / 40) == v19 )
    return BiomeSource::containsOnly(a2, 16 * v5 + 8, 16 * v19 + 8, 0, (char *)this + 36);
  else
    return 0;
}


// ===== _ZN14VillageFeatureC2Ev @ 0x23dfcc =====
// Alternative name is '_ZN14VillageFeatureC1Ev'
void __fastcall VillageFeature::VillageFeature(VillageFeature *this)
{
  unsigned int v2; // r0
  size_t v3; // r7
  void *v4; // r9
  _DWORD *v5; // r3
  _DWORD *v6; // r2
  _DWORD *v7; // r3

  LargeFeature::LargeFeature(this);
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *(_DWORD *)this = &off_43C818;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 6) = 1065353216;
  v2 = sub_3AC360((char *)this + 24, 10);
  *((_DWORD *)this + 3) = v2;
  if ( v2 >= 0x40000000 )
    sub_3AC550(v2);
  v3 = 4 * v2;
  v4 = (void *)operator new(4 * v2);
  memset(v4, 0, v3);
  *((_DWORD *)this + 2) = v4;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *(_DWORD *)this = &off_435068;
  *((_DWORD *)this + 11) = 0;
  std::vector<int>::_M_emplace_back_aux<int const&>((void **)this + 9, (int *)(Biome::plains + 120));
  v5 = (_DWORD *)*((_DWORD *)this + 10);
  v6 = (_DWORD *)*((_DWORD *)this + 11);
  if ( v5 == v6 )
  {
    std::vector<int>::_M_emplace_back_aux<int const&>((void **)this + 9, (int *)(Biome::desert + 120));
    v7 = (_DWORD *)*((_DWORD *)this + 10);
    v6 = (_DWORD *)*((_DWORD *)this + 11);
  }
  else
  {
    if ( v5 )
      *v5 = *(_DWORD *)(Biome::desert + 120);
    v7 = v5 + 1;
    *((_DWORD *)this + 10) = v7;
  }
  if ( v6 == v7 )
  {
    std::vector<int>::_M_emplace_back_aux<int const&>((void **)this + 9, (int *)(Biome::savanna + 120));
  }
  else
  {
    if ( v7 )
      *v7 = *(_DWORD *)(Biome::savanna + 120);
    *((_DWORD *)this + 10) = v7 + 1;
  }
}


// ===== _ZN14VillageFeature20createStructureStartEP11BiomeSourceR6RandomRK8ChunkPos @ 0x24adc4 =====
VillageStart *__fastcall VillageFeature::createStructureStart(
        VillageFeature *this,
        BiomeSource *a2,
        Random *a3,
        const ChunkPos *a4)
{
  VillageStart *v7; // r5

  v7 = (VillageStart *)operator new(0x40u);
  VillageStart::VillageStart(v7, a2, a3, *(_DWORD *)a4, *((_DWORD *)a4 + 1), 0);
  return v7;
}


// ===== DATA _ZTV14VillageFeature @ 0x435060 =====
// hex: 0000000000000000e9142100cd12210071b32100f9ba2a00f5eb200011b22100
// ===== DATA _ZTV14VillageFeature_ptr @ 0x482630 =====
// hex: 6050430080634300509c4300e06e430084404800804048007c40480078404800
