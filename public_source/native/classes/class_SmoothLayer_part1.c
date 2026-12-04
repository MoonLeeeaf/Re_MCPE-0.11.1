// ===== _ZN11SmoothLayerD2Ev @ 0x1632a8 =====
// Alternative name is '_ZN11SmoothLayerD1Ev'
void __fastcall SmoothLayer::~SmoothLayer(SmoothLayer *this)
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


// ===== _ZN11SmoothLayerD0Ev @ 0x16359c =====
void __fastcall SmoothLayer::~SmoothLayer(SmoothLayer *this)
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


// ===== _ZN11SmoothLayer8fillAreaER9LayerDataiiii @ 0x16e298 =====
int __fastcall SmoothLayer::fillArea(Layer *a1, int a2, int a3, int a4, int a5, int a6)
{
  int result; // r0
  int v8; // r11
  int v9; // r9
  _DWORD *v10; // r12
  int v11; // r3
  int v12; // r2
  __int64 v13; // r4
  int v14; // r8
  int v15; // r7
  int v16; // r6
  int v17; // r2
  int Random; // r0
  int v19; // r6
  _DWORD *v20; // [sp+8h] [bp-44h]
  int v21; // [sp+Ch] [bp-40h]
  __int64 v22; // [sp+18h] [bp-34h]
  __int64 v23; // [sp+20h] [bp-2Ch]
  int *v25; // [sp+34h] [bp-18h]

  result = (*(int (__fastcall **)(_DWORD *, int, int, int, int, int))(**((_DWORD **)a1 + 10) + 12))(
             *((_DWORD **)a1 + 10),
             a2,
             a3 - 1,
             a4 - 1,
             a5 + 2,
             a6 + 2);
  if ( a6 )
  {
    v8 = a5 + 2;
    v25 = (int *)(a2 + 4608);
    v21 = -2 - a5;
    v9 = 0;
    v10 = (_DWORD *)(a2 + 4612);
    v22 = 0;
    v11 = *(_DWORD *)(a2 + 4608);
    do
    {
      v12 = v22 + 1;
      if ( a5 )
      {
        LODWORD(v23) = a3;
        v13 = 0;
        do
        {
          v15 = *(_DWORD *)(v11 + 4 * (v21 + v8 + v13 + 1));
          v16 = *(_DWORD *)(v11 + 4 * (v8 + v13));
          v17 = *(_DWORD *)(v11 + 4 * (v8 + v13 + 1));
          if ( v16 == *(_DWORD *)(v11 + 4 * (v8 + v13 + 2)) )
            v17 = *(_DWORD *)(v11 + 4 * (v8 + v13));
          if ( v15 == *(_DWORD *)(v11 + 4 * (a5 + v8 + v13 + 3)) )
            v17 = *(_DWORD *)(v11 + 4 * (v21 + v8 + v13 + 1));
          if ( v15 == *(_DWORD *)(v11 + 4 * (a5 + v8 + v13 + 3)) && v16 == *(_DWORD *)(v11 + 4 * (v8 + v13 + 2)) )
          {
            v20 = v10;
            HIDWORD(v23) = a3 >> 31;
            Layer::initRandom((int)a1, v23 + v13, v22 + a4);
            Random = Layer::nextRandom(a1, 2);
            v17 = v16;
            v10 = v20;
            if ( Random )
              v17 = v15;
            v11 = *v25;
          }
          v14 = v13++ + v9;
          *(_DWORD *)(*v10 + 4 * v14) = v17;
        }
        while ( v13 != (unsigned int)(a5 - 1) + 1LL );
        v12 = v22 + 1;
      }
      result = v22 + 1;
      v9 += a5;
      ++v22;
      v8 += a5 + 2;
    }
    while ( a6 != v12 );
    *v25 = v25[1];
    v25[1] = v11;
  }
  else
  {
    v19 = *(_DWORD *)(a2 + 4608);
    *(_DWORD *)(a2 + 4608) = *(_DWORD *)(a2 + 4612);
    *(_DWORD *)(a2 + 4612) = v19;
  }
  return result;
}


// ===== _ZN11SmoothLayerC2EjRSt10shared_ptrI5LayerE @ 0x17d294 =====
// Alternative name is '_ZN11SmoothLayerC1EjRSt10shared_ptrI5LayerE'
Layer *__fastcall SmoothLayer::SmoothLayer(Layer *a1, unsigned int a2, int *a3)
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
  *(_DWORD *)a1 = &off_428DE8;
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


// ===== DATA _ZTV11SmoothLayer @ 0x428de0 =====
// hex: 0000000000000000a93216009d351600b1ca150099e21600e5e5160000000000
// ===== DATA _ZTV11SmoothLayer_ptr @ 0x481968 =====
// hex: e08d4200e87d4200a8814200c8814200e881420008824200f4fcfa0030a34200
