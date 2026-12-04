// ===== _ZN10RiverLayerD2Ev @ 0x216014 =====
// Alternative name is '_ZN10RiverLayerD1Ev'
void __fastcall RiverLayer::~RiverLayer(RiverLayer *this)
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


// ===== _ZN10RiverLayerD0Ev @ 0x216280 =====
void __fastcall RiverLayer::~RiverLayer(RiverLayer *this)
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


// ===== _ZN10RiverLayerC1EjRSt10shared_ptrI5LayerE @ 0x236d40 =====
// Alternative name is '_ZN10RiverLayerC2EjRSt10shared_ptrI5LayerE'
Layer *__fastcall RiverLayer::RiverLayer(Layer *a1, unsigned int a2, int *a3)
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
  *(_DWORD *)a1 = &off_4375E0;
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


// ===== _ZN10RiverLayer11riverFilterEi @ 0x236de0 =====
int __fastcall RiverLayer::riverFilter(RiverLayer *this, int a2)
{
  if ( a2 <= 1 )
    return a2;
  else
    return (a2 & 1) + 2;
}


// ===== _ZN10RiverLayer8fillAreaER9LayerDataiiii @ 0x236df0 =====
int __fastcall RiverLayer::fillArea(RiverLayer *a1, int a2, int a3, int a4, int a5, int a6)
{
  int result; // r0
  _DWORD *v9; // r11
  int *v10; // r4
  int v11; // r6
  int v12; // r7
  int v13; // r9
  bool v14; // zf
  int v15; // r8
  int v16; // r10
  int v17; // r9
  bool v18; // zf
  int v19; // r3
  int v20; // [sp+Ch] [bp-30h]
  int v21; // [sp+10h] [bp-2Ch]
  int v22; // [sp+20h] [bp-1Ch]
  int v23; // [sp+24h] [bp-18h]
  int v24; // [sp+28h] [bp-14h]
  int v25; // [sp+2Ch] [bp-10h]

  (*(void (__fastcall **)(_DWORD *, int, int, int, int, int))(**((_DWORD **)a1 + 10) + 12))(
    *((_DWORD **)a1 + 10),
    a2,
    a3 - 1,
    a4 - 1,
    a5 + 2,
    a6 + 2);
  result = a6;
  if ( a6 )
  {
    v9 = (_DWORD *)(a2 + 4612);
    v10 = (int *)(a2 + 4608);
    v24 = 4 * (a5 + 2);
    v23 = 0;
    v22 = 1;
    do
    {
      if ( a5 )
      {
        v11 = 0;
        v12 = v23;
        v13 = v24;
        v25 = v22;
        do
        {
          v15 = v13 + 4;
          v20 = RiverLayer::riverFilter(a1, *(_DWORD *)(*v10 + v13));
          v21 = RiverLayer::riverFilter(a1, *(_DWORD *)(*v10 + v13 + 8));
          v16 = RiverLayer::riverFilter(a1, *(_DWORD *)(*v10 + v13 + 4 * (-2 - a5) + 4));
          v17 = RiverLayer::riverFilter(a1, *(_DWORD *)(*v10 + v13 + 4 * (a5 + 2) + 4));
          result = RiverLayer::riverFilter(a1, *(_DWORD *)(*v10 + v15));
          v18 = result == v16;
          if ( result == v16 )
            v18 = result == v20;
          if ( !v18 )
            goto LABEL_14;
          v14 = result == v17;
          if ( result == v17 )
            v14 = result == v21;
          if ( v14 )
          {
            result = -1;
            *(_DWORD *)(*v9 + v12) = -1;
          }
          else
          {
LABEL_14:
            *(_DWORD *)(*v9 + v12) = *(_DWORD *)(Biome::river + 120);
          }
          ++v11;
          v12 += 4;
          v13 = v15;
        }
        while ( a5 != v11 );
      }
      else
      {
        v25 = v22;
      }
      ++v22;
      v24 += 4 * (a5 + 2);
      v23 += 4 * (a5 + 2) - 8;
    }
    while ( a6 != v25 );
  }
  else
  {
    v10 = (int *)(a2 + 4608);
  }
  v19 = *v10;
  *v10 = v10[1];
  v10[1] = v19;
  return result;
}


// ===== DATA _ZTV10RiverLayer @ 0x4375d8 =====
// hex: 00000000000000001560210081622100b1ca1500f16d2300e5e5160000000000
// ===== DATA _ZTV10RiverLayer_ptr @ 0x48279c =====
// hex: d8754300cc27fa00f875430094fbf900a04a4300904c4300ec31fa00f8fd3e00
