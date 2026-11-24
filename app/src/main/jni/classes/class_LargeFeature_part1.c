// ===== _ZN12LargeFeatureD2Ev @ 0x20e040 =====
// Alternative name is '_ZN12LargeFeatureD1Ev'
void __fastcall LargeFeature::~LargeFeature(LargeFeature *this)
{
  *(_DWORD *)this = &off_435050;
}


// ===== _ZN12LargeFeatureD0Ev @ 0x20e480 =====
void __fastcall LargeFeature::~LargeFeature(LargeFeature *this)
{
  LargeFeature::~LargeFeature(this);
  operator delete(this);
}


// ===== _ZN12LargeFeature5applyEP11ChunkSourceR10LevelChunkP11BiomeSourceR6Random @ 0x21b370 =====
unsigned int __fastcall LargeFeature::apply(int *a1, int a2, int a3, int a4, Random *a5)
{
  unsigned int v7; // r2
  Random *v8; // r1
  int v9; // r3
  int v10; // r11
  unsigned int v12; // r0
  int v13; // r2
  unsigned int result; // r0
  int v15; // r3
  int v16; // r6
  int v17; // r7
  Random *v18; // r1
  int v19; // r3
  unsigned int v20; // r2
  int v21; // lr
  int v22; // [sp+4h] [bp-20h]
  int v23; // [sp+Ch] [bp-18h]
  int v24; // [sp+10h] [bp-14h]
  int v25; // [sp+18h] [bp-Ch]
  unsigned int v26; // [sp+1Ch] [bp-8h]

  v7 = *(_DWORD *)(a4 + 44);
  v8 = a5;
  v9 = 1;
  v10 = a1[1];
  *(_DWORD *)a5 = v7;
  *((_BYTE *)a5 + 2504) = 0;
  *((_DWORD *)a5 + 627) = 0;
  *((_DWORD *)a5 + 1) = v7;
  do
  {
    v8 = (Random *)((char *)v8 + 4);
    v7 = v9 + 1812433253 * (v7 ^ (v7 >> 30));
    ++v9;
    *((_DWORD *)v8 + 1) = v7;
  }
  while ( v9 != 624 );
  *((_DWORD *)a5 + 625) = 624;
  v26 = 2 * (Random::genrand_int32(a5) >> 2) + 1;
  v12 = Random::genrand_int32(a5);
  v13 = *(_DWORD *)(a3 + 28);
  v23 = v13 - v10;
  result = v12 >> 2;
  v24 = 2 * result + 1;
  if ( v13 - v10 <= v10 + v13 )
  {
    v15 = *(_DWORD *)(a3 + 32);
    v25 = (v13 - v10) * v26;
    do
    {
      v16 = v15 - v10;
      if ( v15 - v10 <= v10 + v15 )
      {
        v17 = v25 + v16 * v24;
        do
        {
          v18 = a5;
          v19 = 1;
          v20 = *(_DWORD *)(a4 + 44) ^ v17;
          *((_BYTE *)a5 + 2504) = 0;
          *(_DWORD *)a5 = v20;
          *((_DWORD *)a5 + 627) = 0;
          *((_DWORD *)a5 + 1) = v20;
          do
          {
            v18 = (Random *)((char *)v18 + 4);
            v20 = v19 + 1812433253 * (v20 ^ (v20 >> 30));
            ++v19;
            *((_DWORD *)v18 + 1) = v20;
          }
          while ( v19 != 624 );
          v21 = *a1;
          v22 = v16++;
          *((_DWORD *)a5 + 625) = 624;
          result = (*(int (__fastcall **)(int *, int, int, Random *, int, int))(v21 + 12))(a1, a3, a4, a5, v23, v22);
          v15 = *(_DWORD *)(a3 + 32);
          v17 += v24;
        }
        while ( v15 + v10 >= v16 );
        v13 = *(_DWORD *)(a3 + 28);
      }
      ++v23;
      v25 += v26;
    }
    while ( v10 + v13 >= v23 );
  }
  return result;
}


// ===== _ZN12LargeFeatureC2Ev @ 0x2358a0 =====
// Alternative name is '_ZN12LargeFeatureC1Ev'
void __fastcall LargeFeature::LargeFeature(LargeFeature *this)
{
  *((_DWORD *)this + 1) = &byte_8;
  *(_DWORD *)this = &off_435050;
}


// ===== DATA _ZTV12LargeFeature @ 0x435048 =====
// hex: 000000000000000041e0200081e4200071b321007c6a36000000000000000000
// ===== DATA _ZTV12LargeFeature_ptr @ 0x4825dc =====
// hex: 4850430028444300b0464300d0454300f0454300d0474300f0644300e84e4300
