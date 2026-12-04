// ===== _ZN18RareBiomeSpotLayer8fillAreaER9LayerDataiiii @ 0x2dc254 =====
int __fastcall RareBiomeSpotLayer::fillArea(Layer *a1, int a2, int a3, int a4, int a5, int a6)
{
  int result; // r0
  int *v10; // r11
  int *v11; // r8
  int v12; // r6
  int v13; // r3
  __int64 v14; // r4
  int v15; // r1
  int v16; // r2
  int v17; // r10
  int v18; // r3
  int v19; // [sp+Ch] [bp-40h]
  __int64 v20; // [sp+18h] [bp-34h]
  __int64 v21; // [sp+28h] [bp-24h]
  int v22; // [sp+38h] [bp-14h]
  __int64 v24; // [sp+40h] [bp-Ch]

  v22 = a5 + 2;
  result = (*(int (__fastcall **)(_DWORD *, int, int, int, int, int))(**((_DWORD **)a1 + 10) + 12))(
             *((_DWORD **)a1 + 10),
             a2,
             a3 - 1,
             a4 - 1,
             a5 + 2,
             a6 + 2);
  v10 = (int *)(a2 + 4608);
  if ( a6 )
  {
    v11 = (int *)(a2 + 4612);
    v10 = (int *)(a2 + 4608);
    v12 = 0;
    v19 = a5 + 2;
    v24 = a4;
    v21 = 0;
    do
    {
      v13 = v21 + 1;
      if ( a5 )
      {
        v14 = 0;
        LODWORD(v20) = a3;
        do
        {
          HIDWORD(v20) = a3 >> 31;
          Layer::initRandom((int)a1, v20 + v14, v21 + v24);
          v17 = *(_DWORD *)(*v10 + 4 * (v19 + v14 + 1));
          if ( Layer::nextRandom(a1, 57) )
          {
            *(_DWORD *)(*v11 + 4 * (v12 + v14)) = v17;
          }
          else
          {
            v15 = v14 + v12;
            v16 = *v11;
            if ( v17 == *(_DWORD *)(Biome::plains + 120) )
              *(_DWORD *)(v16 + 4 * v15) = v17 + 128;
            else
              *(_DWORD *)(v16 + 4 * v15) = v17;
          }
          ++v14;
        }
        while ( v14 != (unsigned int)(a5 - 1) + 1LL );
        v13 = v21 + 1;
      }
      v12 += a5;
      ++v21;
      result = v19 + v22;
      v19 += v22;
    }
    while ( a6 != v13 );
  }
  v18 = *v10;
  *v10 = v10[1];
  v10[1] = v18;
  return result;
}


// ===== _ZN18RareBiomeSpotLayerD2Ev @ 0x2e0d74 =====
// Alternative name is '_ZN18RareBiomeSpotLayerD1Ev'
void __fastcall RareBiomeSpotLayer::~RareBiomeSpotLayer(RareBiomeSpotLayer *this)
{
  unsigned int *v2; // r5
  unsigned int *v3; // r3
  unsigned int v4; // r2
  unsigned int *v5; // r0
  unsigned int *v6; // r3
  unsigned int v7; // r2
  unsigned int *v8; // r3
  unsigned int v9; // r2

  v2 = (unsigned int *)*((_DWORD *)this + 11);
  *(_DWORD *)this = &off_4289A0;
  if ( v2 )
  {
    v3 = v2 + 1;
    __dmb(0xFu);
    do
      v4 = __ldrex(v3);
    while ( __strex(v4 - 1, v3) );
    __dmb(0xFu);
    if ( v4 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v2 + 8))(v2);
      v8 = v2 + 2;
      __dmb(0xFu);
      do
        v9 = __ldrex(v8);
      while ( __strex(v9 - 1, v8) );
      __dmb(0xFu);
      if ( v9 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v2 + 12))(v2);
    }
  }
  v5 = (unsigned int *)*((_DWORD *)this + 2);
  if ( v5 )
  {
    v6 = v5 + 2;
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 == 1 )
      (*(void (__fastcall **)(unsigned int *))(*v5 + 12))(v5);
  }
}


// ===== _ZN18RareBiomeSpotLayerD0Ev @ 0x2e1338 =====
void __fastcall RareBiomeSpotLayer::~RareBiomeSpotLayer(RareBiomeSpotLayer *this)
{
  unsigned int *v2; // r5
  unsigned int *v3; // r3
  unsigned int v4; // r2
  unsigned int *v5; // r0
  unsigned int *v6; // r3
  unsigned int v7; // r2
  unsigned int *v8; // r3
  unsigned int v9; // r2

  v2 = (unsigned int *)*((_DWORD *)this + 11);
  *(_DWORD *)this = &off_4289A0;
  if ( v2 )
  {
    v3 = v2 + 1;
    __dmb(0xFu);
    do
      v4 = __ldrex(v3);
    while ( __strex(v4 - 1, v3) );
    __dmb(0xFu);
    if ( v4 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v2 + 8))(v2);
      v8 = v2 + 2;
      __dmb(0xFu);
      do
        v9 = __ldrex(v8);
      while ( __strex(v9 - 1, v8) );
      __dmb(0xFu);
      if ( v9 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v2 + 12))(v2);
    }
  }
  v5 = (unsigned int *)*((_DWORD *)this + 2);
  if ( !v5 )
    goto LABEL_9;
  v6 = v5 + 2;
  __dmb(0xFu);
  do
    v7 = __ldrex(v6);
  while ( __strex(v7 - 1, v6) );
  __dmb(0xFu);
  if ( v7 == 1 )
  {
    (*(void (__fastcall **)(unsigned int *))(*v5 + 12))(v5);
    operator delete(this);
  }
  else
  {
LABEL_9:
    operator delete(this);
  }
}


// ===== _ZN18RareBiomeSpotLayerC1EjRSt10shared_ptrI5LayerE @ 0x2ecef4 =====
// Alternative name is '_ZN18RareBiomeSpotLayerC2EjRSt10shared_ptrI5LayerE'
Layer *__fastcall RareBiomeSpotLayer::RareBiomeSpotLayer(Layer *a1, unsigned int a2, int *a3)
{
  int v5; // r2
  unsigned int *v6; // r6
  unsigned int *v7; // r5
  unsigned int *v8; // r3
  unsigned int v9; // r0
  unsigned int *v10; // r3
  unsigned int v11; // r2
  unsigned int *v13; // r3
  unsigned int v14; // r2

  Layer::Layer(a1, a2);
  v5 = *a3;
  v6 = (unsigned int *)a3[1];
  v7 = (unsigned int *)*((_DWORD *)a1 + 11);
  *((_DWORD *)a1 + 10) = v5;
  *(_DWORD *)a1 = &off_440618;
  if ( v6 != v7 )
  {
    if ( v6 )
    {
      v8 = v6 + 1;
      __dmb(0xFu);
      do
        v9 = __ldrex(v8);
      while ( __strex(v9 + 1, v8) );
      __dmb(0xFu);
      v7 = (unsigned int *)*((_DWORD *)a1 + 11);
    }
    if ( v7 )
    {
      v10 = v7 + 1;
      __dmb(0xFu);
      do
        v11 = __ldrex(v10);
      while ( __strex(v11 - 1, v10) );
      __dmb(0xFu);
      if ( v11 == 1 )
      {
        (*(void (__fastcall **)(unsigned int *))(*v7 + 8))(v7);
        v13 = v7 + 2;
        __dmb(0xFu);
        do
          v14 = __ldrex(v13);
        while ( __strex(v14 - 1, v13) );
        __dmb(0xFu);
        if ( v14 == 1 )
          (*(void (__fastcall **)(unsigned int *))(*v7 + 12))(v7);
      }
    }
    *((_DWORD *)a1 + 11) = v6;
  }
  return a1;
}


// ===== DATA _ZTV18RareBiomeSpotLayer @ 0x440610 =====
// hex: 0000000000000000750d2e0039132e00b1ca150055c22d00e5e5160000000000
// ===== DATA _ZTV18RareBiomeSpotLayer_ptr @ 0x4834ec =====
// hex: 10064400d8094400b8064400980e4400b80f4400d010440080144400b0144400
