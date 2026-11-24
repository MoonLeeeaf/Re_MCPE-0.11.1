// ===== _ZN16MineshaftFeature14getFeatureNameEv @ 0x287f9c =====
MineshaftFeature *__fastcall MineshaftFeature::getFeatureName(MineshaftFeature *this)
{
  _BYTE v3[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(this, "Mineshaft", v3);
  return this;
}


// ===== _ZN16MineshaftFeatureD0Ev @ 0x28adfc =====
void __fastcall MineshaftFeature::~MineshaftFeature(MineshaftFeature *this)
{
  _DWORD *v2; // r4
  int v3; // r0
  _DWORD *v4; // r5
  void *v5; // r0

  v2 = (_DWORD *)*((_DWORD *)this + 4);
  *(_DWORD *)this = &off_43C818;
  if ( v2 )
  {
    while ( 1 )
    {
      v3 = v2[3];
      v4 = (_DWORD *)*v2;
      if ( v3 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 4))(v3);
      v2[3] = 0;
      operator delete(v2);
      if ( !v4 )
        break;
      v2 = v4;
    }
  }
  memset(*((void **)this + 2), 0, 4 * *((_DWORD *)this + 3));
  v5 = (void *)*((_DWORD *)this + 2);
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 4) = 0;
  operator delete(v5);
  LargeFeature::~LargeFeature(this);
  operator delete(this);
}


// ===== _ZN16MineshaftFeatureD2Ev @ 0x28b008 =====
// Alternative name is '_ZN16MineshaftFeatureD1Ev'
void __fastcall MineshaftFeature::~MineshaftFeature(MineshaftFeature *this)
{
  _DWORD *v2; // r4
  int v3; // r0
  _DWORD *v4; // r5
  void *v5; // r0

  v2 = (_DWORD *)*((_DWORD *)this + 4);
  *(_DWORD *)this = &off_43C818;
  if ( v2 )
  {
    while ( 1 )
    {
      v3 = v2[3];
      v4 = (_DWORD *)*v2;
      if ( v3 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 4))(v3);
      v2[3] = 0;
      operator delete(v2);
      if ( !v4 )
        break;
      v2 = v4;
    }
  }
  memset(*((void **)this + 2), 0, 4 * *((_DWORD *)this + 3));
  v5 = (void *)*((_DWORD *)this + 2);
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 4) = 0;
  operator delete(v5);
  LargeFeature::~LargeFeature(this);
}


// ===== _ZN16MineshaftFeature14isFeatureChunkEP11BiomeSourceR6RandomRK8ChunkPos @ 0x28eec8 =====
bool __fastcall MineshaftFeature::isFeatureChunk(int a1, int a2, Random *this, _DWORD *a4)
{
  float v6; // s14
  unsigned int v8; // r0
  int v9; // r1
  __int64 v10; // r2

  v6 = (double)Random::genrand_int32(this) * 2.32830644e-10;
  if ( v6 >= 0.004 )
    return 0;
  v8 = Random::genrand_int32(this);
  v9 = a4[1];
  if ( v9 < 0 )
    v9 = -v9;
  v10 = 3435973837LL * v8;
  LODWORD(v10) = *a4;
  if ( (int)*a4 < 0 )
    LODWORD(v10) = -(int)v10;
  if ( v9 >= (int)v10 )
    LODWORD(v10) = v9;
  return (int)(v8 - 80 * (HIDWORD(v10) >> 6)) < (int)v10;
}


// ===== _ZN16MineshaftFeature20createStructureStartEP11BiomeSourceR6RandomRK8ChunkPos @ 0x2a6ec4 =====
MineshaftStart *__fastcall MineshaftFeature::createStructureStart(
        MineshaftFeature *this,
        BiomeSource *a2,
        Random *a3,
        const ChunkPos *a4)
{
  MineshaftStart *v7; // r4

  v7 = (MineshaftStart *)operator new(0x3Cu);
  MineshaftStart::MineshaftStart(v7, a2, a3, a4);
  return v7;
}


// ===== DATA _ZTV16MineshaftFeature @ 0x43c838 =====
// hex: 000000000000000009b02800fdad280071b32100f9ba2a009d7f2800c9ee2800
// ===== DATA _ZTV16MineshaftFeature_ptr @ 0x4827e8 =====
// hex: 38c84300a835430060684300486b430059152100c1002400b83c4200004f4300
