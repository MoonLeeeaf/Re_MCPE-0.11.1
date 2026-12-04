// ===== _ZN15SmoothZoomLayer8fillAreaER9LayerDataiiii @ 0x2b1f44 =====
void *__fastcall SmoothZoomLayer::fillArea(Layer *a1, int a2, int a3, int a4, int a5, int a6)
{
  int v7; // r0
  int v8; // r5
  int v9; // r6
  int v10; // r4
  int v11; // r7
  _DWORD *v12; // r6
  _DWORD *v13; // r7
  int v14; // r11
  __int64 i; // r0
  int v16; // r2
  int v17; // r3
  int v18; // r2
  int v19; // r3
  int v20; // r9
  int v21; // r8
  int v22; // r12
  int v23; // r2
  bool v24; // cf
  int v25; // r12
  int v26; // r2
  int v27; // lr
  int v28; // r2
  int v29; // r8
  int v30; // r2
  int v31; // r8
  int v32; // r8
  int v33; // r3
  int v34; // r2
  int v35; // r3
  int v36; // r3
  int v37; // r0
  int v38; // r3
  int v39; // r0
  void *result; // r0
  int v41; // r4
  int v42; // r10
  _DWORD *v43; // r5
  const void *v44; // r1
  int v45; // r3
  int v46; // [sp+Ch] [bp-1050h]
  int v47; // [sp+10h] [bp-104Ch]
  int *v48; // [sp+18h] [bp-1044h]
  int v49; // [sp+28h] [bp-1034h]
  int v50; // [sp+30h] [bp-102Ch]
  int v51; // [sp+34h] [bp-1028h]
  int v52; // [sp+38h] [bp-1024h]
  int v53; // [sp+40h] [bp-101Ch]
  int v54; // [sp+44h] [bp-1018h]
  char v56; // [sp+50h] [bp-100Ch]
  int v57; // [sp+54h] [bp-1008h]
  _DWORD v58[1025]; // [sp+58h] [bp-1004h] BYREF

  v7 = *((_DWORD *)a1 + 10);
  v56 = a3;
  v57 = a4;
  v49 = a3 >> 1;
  v54 = a4 >> 1;
  v52 = (a5 >> 1) + 3;
  (*(void (__fastcall **)(int, int, int, int, int, int))(*(_DWORD *)v7 + 12))(
    v7,
    a2,
    a3 >> 1,
    a4 >> 1,
    v52,
    (a6 >> 1) + 3);
  v53 = 2 * v52;
  if ( a6 >> 1 == -2 )
  {
    v48 = (int *)(a2 + 4608);
  }
  else
  {
    v50 = 0;
    v48 = (int *)(a2 + 4608);
    v51 = 0;
    do
    {
      v8 = *(_DWORD *)(*v48 + 4 * (v52 + v50));
      v9 = v53 * 2 * v51;
      v10 = *(_DWORD *)(*v48 + 4 * v50);
      if ( a5 >> 1 != -2 )
      {
        v11 = v9 + 1;
        v46 = 4 * v50 + 4;
        v12 = &v58[v9];
        v13 = &v58[v11];
        v14 = 0;
        for ( i = 2 * (v51 + v54); ; i = 2 * (v51 + v54) )
        {
          v16 = v49 + v14++;
          Layer::initRandom((int)a1, 2 * v16, i);
          v17 = *v48;
          *(v13 - 1) = v10;
          v18 = v46 + v17;
          v19 = *(_DWORD *)(v17 + v46);
          v46 += 4;
          v47 = v19;
          v20 = *(_DWORD *)(v18 + 4 * v52);
          v21 = v19 - v10;
          v22 = Layer::nextRandom(a1, 256) * (v8 - v10);
          v23 = v22 + 255;
          v24 = v22 < 0;
          v25 = v22 & ~(v22 >> 31);
          if ( v24 )
            v25 = v23;
          v12[2 * v52] = v10 + (v25 >> 8);
          v12 += 2;
          v26 = Layer::nextRandom(a1, 256) * v21;
          v27 = v26 + 255;
          v24 = v26 < 0;
          v28 = v26 & ~(v26 >> 31);
          if ( v24 )
            v28 = v27;
          *(v12 - 1) = v10 + (v28 >> 8);
          v29 = Layer::nextRandom(a1, 256) * v21;
          v30 = v29 + 255;
          v24 = v29 < 0;
          v31 = v29 & ~(v29 >> 31);
          if ( v24 )
            v31 = v30;
          v32 = v10 + (v31 >> 8);
          v10 = v47;
          v33 = Layer::nextRandom(a1, 256) * (v20 - v8);
          v34 = v33 + 255;
          v24 = v33 < 0;
          v35 = v33 & ~(v33 >> 31);
          if ( v24 )
            v35 = v34;
          v36 = v8 + (v35 >> 8);
          v8 = v20;
          v37 = Layer::nextRandom(a1, 256) * (v36 - v32);
          v38 = v37 + 255;
          v24 = v37 < 0;
          v39 = v37 & ~(v37 >> 31);
          if ( v24 )
            v39 = v38;
          v13[2 * v52] = v32 + (v39 >> 8);
          v13 += 2;
          if ( v14 == (a5 >> 1) + 2 )
            break;
        }
      }
      ++v51;
      v50 += v52;
    }
    while ( (a6 >> 1) + 2 != v51 );
  }
  result = (void *)a6;
  if ( a6 )
  {
    v41 = 0;
    v42 = 0;
    v43 = &v58[4 * (v56 & 1) + 4 * (v57 & 1) * v53];
    do
    {
      v44 = v43;
      ++v42;
      v43 += 8 * v52;
      result = memcpy((void *)(*(_DWORD *)(a2 + 4612) + v41), v44, 4 * a5);
      v41 += 16 * a5;
    }
    while ( a6 != v42 );
  }
  v45 = *v48;
  *v48 = v48[1];
  v48[1] = v45;
  return result;
}


// ===== _ZN15SmoothZoomLayerD2Ev @ 0x2b4c74 =====
// Alternative name is '_ZN15SmoothZoomLayerD1Ev'
void __fastcall SmoothZoomLayer::~SmoothZoomLayer(SmoothZoomLayer *this)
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


// ===== _ZN15SmoothZoomLayerD0Ev @ 0x2b53bc =====
void __fastcall SmoothZoomLayer::~SmoothZoomLayer(SmoothZoomLayer *this)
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


// ===== _ZN15SmoothZoomLayerC2EjRSt10shared_ptrI5LayerE @ 0x2c4dd0 =====
// Alternative name is '_ZN15SmoothZoomLayerC1EjRSt10shared_ptrI5LayerE'
Layer *__fastcall SmoothZoomLayer::SmoothZoomLayer(Layer *a1, unsigned int a2, int *a3)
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
  *(_DWORD *)a1 = &off_43F340;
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


// ===== _ZN15SmoothZoomLayer4zoomEjRSt10shared_ptrI5LayerEi @ 0x2c4e70 =====
int *__fastcall SmoothZoomLayer::zoom(int *a1, int a2, int *a3, int a4)
{
  int v5; // r0
  int v6; // r2
  unsigned int *v9; // r2
  unsigned int v10; // r0
  int i; // r7
  Layer *v12; // r0
  Layer *v13; // r5
  _DWORD *v14; // r0
  _DWORD *v15; // r4
  unsigned int *v16; // r3
  unsigned int v17; // r2
  unsigned int *v18; // r0
  unsigned int *v19; // r3
  unsigned int v20; // r2
  unsigned int *v21; // r3
  unsigned int *v22; // r2
  unsigned int v23; // r1
  unsigned int *v25; // r3
  unsigned int *v26; // r2
  unsigned int v27; // r1
  unsigned int *v28; // [sp+4h] [bp-8h]

  v5 = *a3;
  v6 = a3[1];
  *a1 = v5;
  a1[1] = v6;
  if ( v6 )
  {
    v9 = (unsigned int *)(v6 + 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 + 1, v9) );
    __dmb(0xFu);
  }
  if ( a4 )
  {
    for ( i = 0; i != a4; ++i )
    {
      v12 = (Layer *)operator new(0x30u);
      v13 = v12;
      if ( v12 )
        SmoothZoomLayer::SmoothZoomLayer(v12, i + a2, a1);
      v14 = (_DWORD *)operator new(0x14u);
      v15 = v14;
      if ( v14 )
      {
        v14[1] = 1;
        v14[2] = 1;
        v14[3] = v13;
        *v14 = &off_43D658;
      }
      if ( v13 )
      {
        *((_DWORD *)v13 + 1) = v13;
        if ( v14 )
        {
          v16 = v14 + 2;
          __dmb(0xFu);
          do
            v17 = __ldrex(v16);
          while ( __strex(v17 + 1, v16) );
          __dmb(0xFu);
        }
        v18 = (unsigned int *)*((_DWORD *)v13 + 2);
        if ( v18 )
        {
          v19 = v18 + 2;
          __dmb(0xFu);
          do
            v20 = __ldrex(v19);
          while ( __strex(v20 - 1, v19) );
          __dmb(0xFu);
          if ( v20 == 1 )
            (*(void (__fastcall **)(unsigned int *))(*v18 + 12))(v18);
        }
        *((_DWORD *)v13 + 2) = v15;
      }
      v21 = (unsigned int *)a1[1];
      *a1 = (int)v13;
      a1[1] = (int)v15;
      if ( v21 )
      {
        v22 = v21 + 1;
        __dmb(0xFu);
        do
          v23 = __ldrex(v22);
        while ( __strex(v23 - 1, v22) );
        __dmb(0xFu);
        if ( v23 == 1 )
        {
          v28 = v21;
          (*(void (__fastcall **)(unsigned int *))(*v21 + 8))(v21);
          v25 = v28;
          __dmb(0xFu);
          v26 = v25 + 2;
          do
            v27 = __ldrex(v26);
          while ( __strex(v27 - 1, v26) );
          __dmb(0xFu);
          if ( v27 == 1 )
            (*(void (__fastcall **)(unsigned int *))(*v28 + 12))(v28);
        }
      }
    }
  }
  return a1;
}


// ===== DATA _ZTV15SmoothZoomLayer @ 0x43f338 =====
// hex: 0000000000000000754c2b00bd532b00b1ca1500451f2b00e5e5160000000000
// ===== DATA _ZTV15SmoothZoomLayer_ptr @ 0x4833d4 =====
// hex: 38f3430050d6430058f34300d8f4430018f44300b8f74300d8f8430090d64300
