// ===== _ZN17UnderworldFeature5applyEP11ChunkSourceR10LevelChunkP11BiomeSourceR6Random @ 0x287044 =====
int __fastcall UnderworldFeature::apply(int a1, int a2, int a3, int a4, int a5)
{
  return (*(int (__fastcall **)(int, int, int, int, _DWORD, _DWORD))(*(_DWORD *)a1 + 12))(
           a1,
           a3,
           a4,
           a5,
           *(_DWORD *)(a3 + 28),
           *(_DWORD *)(a3 + 32));
}


// ===== _ZN17UnderworldFeature10addFeatureER10LevelChunkP11BiomeSourceR6Randomii @ 0x2896e8 =====
float __fastcall UnderworldFeature::addFeature(
        UnderworldFeature *this,
        LevelChunk *a2,
        BiomeSource *a3,
        Random *a4,
        int a5,
        int a6)
{
  float v7; // s17
  float v8; // s16
  PerlinNoise *v9; // r6
  PerlinNoise *v10; // r7
  int v11; // r10
  char *v12; // r2
  int v13; // r9
  int v14; // r1
  int v15; // r3
  float result; // r0
  int v17; // r3
  float v18; // s21
  float v19; // s19
  int v20; // r3
  int v21; // s14
  int v22; // r1
  float v23; // r3
  float v24; // s15
  bool v25; // nf
  float v26; // s20
  float v27; // s20
  float v28; // r0
  float v29; // s14
  float v30; // s13
  float v31; // s15
  char *v33; // [sp+0h] [bp-3Ch]
  int v34; // [sp+14h] [bp-28h] BYREF
  int v35; // [sp+18h] [bp-24h]
  int v36; // [sp+1Ch] [bp-20h]
  int v37[3]; // [sp+20h] [bp-1Ch] BYREF
  float v38[4]; // [sp+2Ch] [bp-10h] BYREF

  v7 = 0.0;
  v8 = 0.0;
  v9 = (UnderworldFeature *)((char *)this + 2544);
  v10 = (UnderworldFeature *)((char *)this + 16);
  v11 = 16 * *((_DWORD *)a2 + 7);
  v12 = (char *)a2 + 2616;
  v13 = 16 * *((_DWORD *)a2 + 8);
  v14 = v11;
  v33 = v12;
  v34 = v11;
  v35 = 0;
  do
  {
    v15 = v13;
    v36 = v13;
    do
    {
      v37[0] = v14;
      v37[2] = v15;
      v37[1] = 30;
      Vec3::Vec3(v38, v37);
      result = COERCE_FLOAT(PerlinNoise::getValue(v9, v38));
      if ( result <= (float)(*((float *)this + 3) * 0.55) )
      {
        v17 = 2;
        v35 = 2;
        v18 = v7;
        v19 = v8;
        do
        {
          v21 = v17;
          v22 = 56 - v17;
          LODWORD(v23) = v17 + 2;
          v24 = (float)v21;
          v25 = (float)v21 < 30.0;
          if ( (float)v21 >= 30.0 )
            v21 = v22;
          else
            v24 = v23;
          if ( v25 )
            v26 = (float)SLODWORD(v24);
          else
            v26 = (float)v21;
          if ( v25 )
            v27 = v26 * 0.03125;
          else
            v27 = v26 * 0.038462;
          Vec3::Vec3(v38, &v34);
          v28 = COERCE_FLOAT(PerlinNoise::getValue(v10, v38));
          v29 = *((float *)this + 3);
          v30 = *((float *)this + 2);
          v31 = v28;
          if ( v28 <= v29 )
            v29 = v28;
          *((float *)this + 3) = v29;
          if ( v28 >= v30 )
            v30 = v28;
          *((float *)this + 2) = v30;
          v8 = (float)(v28 - v29) / (float)(v30 - v29);
          Vec3::Vec3(v38, &v34);
          result = COERCE_FLOAT(PerlinNoise::getValue(v9, v38));
          v7 = result;
          if ( v27 <= (float)((float)(v19 + v8) * 0.5)
            || (float)((float)(v18 + result) * 0.5) >= (float)(*((float *)this + 3) * 0.5) )
          {
            v20 = v35;
          }
          else
          {
            v20 = v35;
            LODWORD(result) = (v34 - v11) << 11;
            v33[128 * (v36 - v13) + LODWORD(result) + v35] = 0;
          }
          v17 = v20 + 1;
          v18 = v7;
          v35 = v17;
          v19 = (float)(v31 - v29) / (float)(v30 - v29);
        }
        while ( v17 <= 55 );
      }
      v15 = v36 + 1;
      v14 = v34;
    }
    while ( v13 + 16 > ++v36 );
    v14 = v34 + 1;
    v34 = v14;
  }
  while ( v11 + 16 > v14 );
  return result;
}


// ===== _ZN17UnderworldFeatureD2Ev @ 0x289ddc =====
// Alternative name is '_ZN17UnderworldFeatureD1Ev'
void __fastcall UnderworldFeature::~UnderworldFeature(UnderworldFeature *this)
{
  *(_DWORD *)this = &off_43CA28;
  PerlinNoise::~PerlinNoise((UnderworldFeature *)((char *)this + 2544));
  PerlinNoise::~PerlinNoise((UnderworldFeature *)((char *)this + 16));
  LargeFeature::~LargeFeature(this);
}


// ===== _ZN17UnderworldFeatureD0Ev @ 0x28acf4 =====
void __fastcall UnderworldFeature::~UnderworldFeature(UnderworldFeature *this)
{
  *(_DWORD *)this = &off_43CA28;
  PerlinNoise::~PerlinNoise((UnderworldFeature *)((char *)this + 2544));
  PerlinNoise::~PerlinNoise((UnderworldFeature *)((char *)this + 16));
  LargeFeature::~LargeFeature(this);
  operator delete(this);
}


// ===== _ZN17UnderworldFeatureC2Ej @ 0x29b874 =====
// Alternative name is '_ZN17UnderworldFeatureC1Ej'
void __fastcall UnderworldFeature::UnderworldFeature(UnderworldFeature *this, unsigned int a2)
{
  LargeFeature::LargeFeature(this);
  *((_DWORD *)this + 2) = -8388609;
  *(_DWORD *)this = &off_43CA28;
  *((_DWORD *)this + 3) = 2139095039;
  PerlinNoise::PerlinNoise((UnderworldFeature *)((char *)this + 16), a2, (int)byte_8, 0);
  PerlinNoise::PerlinNoise((UnderworldFeature *)((char *)this + 2544), a2 + 1, 8, 0);
}


// ===== DATA _ZTV17UnderworldFeature @ 0x43ca20 =====
// hex: 0000000000000000dd9d2800f5ac280045702800e99628000000000000000000
// ===== DATA _ZTV17UnderworldFeature_ptr @ 0x48316c =====
// hex: 20ca4300c8b4430060c0430030b74300e8ce430098b1430038cb4300b8c94300
