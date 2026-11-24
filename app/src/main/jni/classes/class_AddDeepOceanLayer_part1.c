// ===== _ZN17AddDeepOceanLayer8fillAreaER9LayerDataiiii @ 0x2525d4 =====
int __fastcall AddDeepOceanLayer::fillArea(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int result; // r0
  int v8; // r12
  int v9; // r10
  int v10; // r9
  int v11; // r8
  int v12; // r11
  int v13; // r1
  int v14; // r3
  int v15; // r5
  int v16; // r4
  int v17; // r7
  int v18; // t1
  int v19; // t1
  int v20; // r2
  int v21; // r0
  _BOOL4 v22; // r2
  int v23; // [sp+Ch] [bp-20h]
  int v24; // [sp+10h] [bp-1Ch]
  int v25; // [sp+14h] [bp-18h]
  _DWORD *v26; // [sp+1Ch] [bp-10h]
  int v27; // [sp+20h] [bp-Ch]
  int v28; // [sp+24h] [bp-8h]

  result = (*(int (__fastcall **)(_DWORD, int, int, int, int, int))(**(_DWORD **)(a1 + 40) + 12))(
             *(_DWORD *)(a1 + 40),
             a2,
             a3 - 1,
             a4 - 1,
             a5 + 2,
             a6 + 2);
  if ( a6 )
  {
    v8 = 1;
    v9 = 4 * a5;
    v26 = (_DWORD *)(a2 + 4608);
    v28 = *(_DWORD *)(a2 + 4612);
    v10 = v28;
    v27 = *(_DWORD *)(a2 + 4608);
    v24 = 4 * a5 + 8;
    v11 = v27 + v24;
    v23 = v27;
    v12 = Biome::deepOcean;
    do
    {
      v25 = v8;
      if ( a5 )
      {
        v13 = v11;
        v14 = 0;
        v15 = 8 * a5 + 16 + v23;
        v16 = v23;
        do
        {
          v18 = *(_DWORD *)(v15 + 4);
          v15 += 4;
          v17 = v18;
          v19 = *(_DWORD *)(v16 + 4);
          v16 += 4;
          v20 = v19 == 0;
          v21 = *(_DWORD *)(v13 + 4);
          if ( !*(_DWORD *)(v13 + 8) )
            ++v20;
          if ( !*(_DWORD *)(v11 + v14) )
            ++v20;
          if ( !v17 )
            ++v20;
          v22 = v20 > 3;
          if ( v21 )
            v22 = 0;
          if ( v22 )
            *(_DWORD *)(v10 + v14) = *(_DWORD *)(v12 + 120);
          else
            *(_DWORD *)(v10 + v14) = v21;
          v14 += 4;
          v13 += 4;
        }
        while ( v14 != v9 );
      }
      ++v8;
      v10 += v9;
      result = v23 + v24;
      v11 += v24;
      v23 += v24;
    }
    while ( a6 != v25 );
  }
  else
  {
    v26 = (_DWORD *)(a2 + 4608);
    v27 = *(_DWORD *)(a2 + 4608);
    v28 = *(_DWORD *)(a2 + 4612);
  }
  *v26 = v28;
  v26[1] = v27;
  return result;
}


// ===== _ZN17AddDeepOceanLayerD2Ev @ 0x256f5c =====
// Alternative name is '_ZN17AddDeepOceanLayerD1Ev'
void __fastcall AddDeepOceanLayer::~AddDeepOceanLayer(AddDeepOceanLayer *this)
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


// ===== _ZN17AddDeepOceanLayerD0Ev @ 0x257acc =====
void __fastcall AddDeepOceanLayer::~AddDeepOceanLayer(AddDeepOceanLayer *this)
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


// ===== _ZN17AddDeepOceanLayerC1EjRSt10shared_ptrI5LayerE @ 0x26b62c =====
// Alternative name is '_ZN17AddDeepOceanLayerC2EjRSt10shared_ptrI5LayerE'
Layer *__fastcall AddDeepOceanLayer::AddDeepOceanLayer(Layer *a1, unsigned int a2, int *a3)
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
  *(_DWORD *)a1 = &off_43A660;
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


// ===== DATA _ZTV17AddDeepOceanLayer @ 0x43a658 =====
// hex: 00000000000000005d6f2500cd7a2500b1ca1500d5252500e5e5160000000000
// ===== DATA _ZTV17AddDeepOceanLayer_ptr @ 0x482fcc =====
// hex: 58a64300b809fa00a009fa00e8a643005172250000a74300a077430080894300
