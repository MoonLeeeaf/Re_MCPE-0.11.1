// ===== _ZN17StrongholdFeature14getFeatureNameEv @ 0x15e5a0 =====
StrongholdFeature *__fastcall StrongholdFeature::getFeatureName(StrongholdFeature *this)
{
  _BYTE v3[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(this, "Stronghold", v3);
  return this;
}


// ===== _ZN17StrongholdFeatureD0Ev @ 0x160fd4 =====
void __fastcall StrongholdFeature::~StrongholdFeature(StrongholdFeature *this)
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


// ===== _ZN17StrongholdFeatureD2Ev @ 0x16116c =====
// Alternative name is '_ZN17StrongholdFeatureD1Ev'
void __fastcall StrongholdFeature::~StrongholdFeature(StrongholdFeature *this)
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


// ===== _ZN17StrongholdFeature14isFeatureChunkEP11BiomeSourceR6RandomRK8ChunkPos @ 0x166e10 =====
bool __fastcall StrongholdFeature::isFeatureChunk(
        StrongholdFeature *this,
        BiomeSource *a2,
        Random *a3,
        const ChunkPos *a4)
{
  unsigned int v7; // r5
  Random *v8; // r2
  int v9; // r3
  unsigned int v10; // r1
  int v11; // r7
  float v12; // s14
  float v13; // s16
  int *v14; // r0
  float v15; // s12
  float v16; // s11
  float v17; // s14
  int v18; // s15
  int v19; // r3
  int v20; // r6
  int v21; // r3
  int v22; // r4
  int v23; // r4
  int v24; // r0
  int v25; // r2
  int v26; // r4
  int v27; // r3
  _BOOL4 v28; // r4
  int v30; // [sp+4h] [bp-28h]
  int v31; // [sp+8h] [bp-24h]
  int v32; // [sp+Ch] [bp-20h]
  int v33; // [sp+10h] [bp-1Ch]
  pthread_mutex_t *mutex; // [sp+1Ch] [bp-10h]
  int v36; // [sp+20h] [bp-Ch] BYREF
  int v37; // [sp+24h] [bp-8h]

  mutex = (pthread_mutex_t *)((char *)this + 68);
  if ( pthread_mutex_lock((pthread_mutex_t *)((char *)this + 68)) )
    sub_3ACBE8();
  if ( !*((_BYTE *)this + 36) )
  {
    v7 = *((_DWORD *)a2 + 11);
    *((_BYTE *)a3 + 2504) = 0;
    v8 = a3;
    v9 = 1;
    v10 = v7;
    *(_DWORD *)a3 = v7;
    v11 = 0;
    *((_DWORD *)a3 + 627) = 0;
    *((_DWORD *)a3 + 1) = v7;
    do
    {
      v8 = (Random *)((char *)v8 + 4);
      v10 = v9 + 1812433253 * (v10 ^ (v10 >> 30));
      ++v9;
      *((_DWORD *)v8 + 1) = v10;
    }
    while ( v9 != 624 );
    *((_DWORD *)a3 + 625) = 624;
    v31 = 0;
    v12 = (double)Random::genrand_int32(a3) * 2.32830644e-10;
    v13 = (float)(3.1416 + 3.1416) * v12;
    v14 = (int *)((Random::genrand_int32(a3) & 0xF) + 40);
    v32 = (int)v14;
    do
    {
      v15 = (float)v32 * Mth::_sin[(unsigned __int16)(int)(float)((float)(v13 * 10430.0) + 16384.0)];
      v16 = (float)(int)v15;
      v17 = (float)v32 * Mth::_sin[(unsigned __int16)(int)(float)(v13 * 10430.0)];
      if ( v15 < v16 )
        v14 = (int *)(int)v15;
      v18 = (int)v17;
      if ( v15 < v16 )
        v19 = (int)v14 - 1;
      else
        v19 = (int)v15;
      if ( v17 < (float)v18 )
        v14 = (int *)(int)v17;
      v20 = v19 - 8;
      v21 = v19 + 7;
      if ( v17 >= (float)v18 )
        v11 = (int)v17;
      v33 = v21;
      if ( v17 < (float)v18 )
        v11 = (int)v14 - 1;
      if ( v21 < v20 )
      {
LABEL_32:
        v13 = v13 + (float)(3.1416 * 0.25);
        v32 += 4;
        v26 = v31;
      }
      else
      {
        v22 = v11 - 8;
        v11 += 7;
        v30 = v22;
        while ( 1 )
        {
          v23 = v30;
          if ( v30 <= v11 )
            break;
LABEL_31:
          if ( v33 < ++v20 )
            goto LABEL_32;
        }
        while ( 1 )
        {
          v24 = *((_DWORD *)this + 16);
          v36 = v20;
          v37 = v23;
          v14 = (int *)(*(int (__fastcall **)(int, BiomeSource *, Random *, int *))(*(_DWORD *)v24 + 20))(
                         v24,
                         a2,
                         a3,
                         &v36);
          if ( v14 )
            break;
          if ( ++v23 > v11 )
            goto LABEL_31;
        }
        v13 = v13 + (float)(3.1416 * 0.6);
        v25 = v37;
        v14 = (int *)((char *)this + 8 * v31 + 40);
        v32 += 8;
        *v14 = v36;
        v26 = v31 + 1;
        v14[1] = v25;
        ++v31;
      }
    }
    while ( v26 <= 2 );
    *((_BYTE *)this + 36) = 1;
  }
  v27 = *(_DWORD *)a4;
  v28 = *((_DWORD *)this + 10) == *(_DWORD *)a4 && *((_DWORD *)this + 11) == *((_DWORD *)a4 + 1)
     || *((_DWORD *)this + 12) == v27 && *((_DWORD *)this + 13) == *((_DWORD *)a4 + 1)
     || *((_DWORD *)this + 14) == v27 && *((_DWORD *)this + 15) == *((_DWORD *)a4 + 1);
  pthread_mutex_unlock(mutex);
  return v28;
}


// ===== _ZN17StrongholdFeatureC2EP14VillageFeature @ 0x176fec =====
// Alternative name is '_ZN17StrongholdFeatureC1EP14VillageFeature'
int __fastcall StrongholdFeature::StrongholdFeature(int a1, int a2)
{
  unsigned int v4; // r0
  size_t v5; // r7
  void *v6; // r9

  LargeFeature::LargeFeature((LargeFeature *)a1);
  *(_DWORD *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)a1 = &off_43C818;
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 24) = 1065353216;
  *(_DWORD *)(a1 + 28) = 0;
  v4 = sub_3AC360(a1 + 24, 10);
  *(_DWORD *)(a1 + 12) = v4;
  if ( v4 >= 0x40000000 )
    sub_3AC550();
  v5 = 4 * v4;
  v6 = (void *)operator new(4 * v4);
  memset(v6, 0, v5);
  *(_DWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 8) = v6;
  *(_BYTE *)(a1 + 36) = 0;
  *(_DWORD *)(a1 + 40) = 0;
  *(_DWORD *)a1 = &off_429550;
  *(_DWORD *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 52) = 0;
  *(_DWORD *)(a1 + 56) = 0;
  *(_DWORD *)(a1 + 60) = 0;
  *(_DWORD *)(a1 + 64) = a2;
  *(_DWORD *)(a1 + 68) = 0;
  return a1;
}


// ===== _ZN17StrongholdFeature20createStructureStartEP11BiomeSourceR6RandomRK8ChunkPos @ 0x18ac18 =====
StrongholdStart *__fastcall StrongholdFeature::createStructureStart(
        StrongholdFeature *this,
        BiomeSource *a2,
        Random *a3,
        const ChunkPos *a4)
{
  StrongholdStart *v7; // r5

  v7 = (StrongholdStart *)operator new(0x40u);
  StrongholdStart::StrongholdStart(v7, a2, a3, *(_DWORD *)a4, *((_DWORD *)a4 + 1));
  return v7;
}


// ===== DATA _ZTV17StrongholdFeature @ 0x429548 =====
// hex: 00000000000000006d111600d50f160071b32100f9ba2a00a1e51500116e1600
// ===== DATA _ZTV17StrongholdFeature_ptr @ 0x4818d4 =====
// hex: 48954200a0974200b8aaf500f8824200307a42003886420008864200d8854200
