// ===== _ZN12AddEdgeLayerD2Ev @ 0x2b4d0c =====
// Alternative name is '_ZN12AddEdgeLayerD1Ev'
void __fastcall AddEdgeLayer::~AddEdgeLayer(AddEdgeLayer *this)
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


// ===== _ZN12AddEdgeLayerD0Ev @ 0x2b5504 =====
void __fastcall AddEdgeLayer::~AddEdgeLayer(AddEdgeLayer *this)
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


// ===== _ZN12AddEdgeLayerC1EjRSt10shared_ptrI5LayerENS_4ModeE @ 0x2c9e90 =====
// Alternative name is '_ZN12AddEdgeLayerC2EjRSt10shared_ptrI5LayerENS_4ModeE'
Layer *__fastcall AddEdgeLayer::AddEdgeLayer(Layer *a1, unsigned int a2, int *a3, int a4)
{
  int v7; // r3
  unsigned int *v8; // r6
  unsigned int *v9; // r5
  unsigned int *v10; // r3
  unsigned int v11; // r0
  unsigned int *v12; // r3
  unsigned int v13; // r2
  unsigned int *v15; // r3
  unsigned int v16; // r2

  Layer::Layer(a1, a2);
  v7 = *a3;
  v8 = (unsigned int *)a3[1];
  v9 = (unsigned int *)*((_DWORD *)a1 + 11);
  *((_DWORD *)a1 + 12) = a4;
  *((_DWORD *)a1 + 10) = v7;
  *(_DWORD *)a1 = &off_43FD50;
  if ( v8 != v9 )
  {
    if ( v8 )
    {
      v10 = v8 + 1;
      __dmb(0xFu);
      do
        v11 = __ldrex(v10);
      while ( __strex(v11 + 1, v10) );
      __dmb(0xFu);
      v9 = (unsigned int *)*((_DWORD *)a1 + 11);
    }
    if ( v9 )
    {
      v12 = v9 + 1;
      __dmb(0xFu);
      do
        v13 = __ldrex(v12);
      while ( __strex(v13 - 1, v12) );
      __dmb(0xFu);
      if ( v13 == 1 )
      {
        (*(void (__fastcall **)(unsigned int *))(*v9 + 8))(v9);
        v15 = v9 + 2;
        __dmb(0xFu);
        do
          v16 = __ldrex(v15);
        while ( __strex(v16 - 1, v15) );
        __dmb(0xFu);
        if ( v16 == 1 )
          (*(void (__fastcall **)(unsigned int *))(*v9 + 12))(v9);
      }
    }
    *((_DWORD *)a1 + 11) = v8;
  }
  return a1;
}


// ===== _ZN12AddEdgeLayer12fillCoolWarmER9LayerDataiiii @ 0x2c9f34 =====
int __fastcall AddEdgeLayer::fillCoolWarm(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int result; // r0
  int v10; // r7
  _DWORD *v11; // r8
  int v12; // r6
  __int64 v13; // r10
  int v14; // r4
  int v15; // r1
  int v16; // r2
  int v17; // r3
  int v18; // r0
  int v19; // r5
  int v20; // r12
  bool v21; // zf
  int v22; // r2
  bool v23; // zf
  int v24; // r1
  bool v25; // zf
  bool v26; // zf
  int v27; // r3
  int v28; // r3
  __int64 v29; // [sp+10h] [bp-44h]
  int *v30; // [sp+1Ch] [bp-38h]
  __int64 v31; // [sp+28h] [bp-2Ch]
  int v32; // [sp+30h] [bp-24h]
  __int64 v34; // [sp+48h] [bp-Ch]

  (*(void (__fastcall **)(_DWORD, int, int, int, int, int))(**(_DWORD **)(a1 + 40) + 12))(
    *(_DWORD *)(a1 + 40),
    a2,
    a3 - 1,
    a4 - 1,
    a5 + 2,
    a6 + 2);
  result = a6;
  if ( a6 )
  {
    v10 = a5 + 2;
    v11 = (_DWORD *)(a2 + 4612);
    v12 = 0;
    v30 = (int *)(a2 + 4608);
    v31 = 0;
    v34 = a4;
    do
    {
      if ( a5 )
      {
        v13 = 0;
        LODWORD(v29) = a3;
        do
        {
          v14 = v13;
          HIDWORD(v29) = a3 >> 31;
          Layer::initRandom(a1, v29 + v13, v31 + v34);
          v15 = v10 + v13;
          v16 = *v30;
          v17 = *(_DWORD *)(*v30 + 4 * (v10 + v13 + 1));
          if ( v17 == 1 )
          {
            v18 = *(_DWORD *)(v16 + 4 * (v15 + 2));
            v32 = 1;
            v19 = *(_DWORD *)(v16 + 4 * (-2 - a5 + v15 + 1));
            v20 = *(_DWORD *)(v16 + 4 * (a5 + v10 + v13 + 3));
            v21 = v19 == 3;
            if ( v19 != 3 )
              v21 = v18 == 3;
            v22 = *(_DWORD *)(v16 + 4 * v15);
            if ( !v21 )
            {
              v23 = v22 == 3;
              if ( v22 != 3 )
                v23 = v20 == 3;
              v24 = v23;
              v32 = v24;
            }
            v25 = v18 == 4;
            if ( v18 != 4 )
              v25 = v19 == 4;
            v17 = 2;
            if ( !v25 )
            {
              v26 = v20 == 4;
              if ( v20 != 4 )
                v26 = v22 == 4;
              if ( !v26 && !v32 )
                v17 = 1;
            }
          }
          ++v13;
          *(_DWORD *)(*v11 + 4 * (v14 + v12)) = v17;
        }
        while ( v13 != (unsigned int)(a5 - 1) + 1LL );
        v27 = v31 + 1;
      }
      else
      {
        v27 = v31 + 1;
      }
      v12 += a5;
      result = ++v31;
      v10 += a5 + 2;
    }
    while ( a6 != v27 );
  }
  else
  {
    v30 = (int *)(a2 + 4608);
  }
  v28 = *v30;
  *v30 = v30[1];
  v30[1] = v28;
  return result;
}


// ===== _ZN12AddEdgeLayer11fillHeatIceER9LayerDataiiii @ 0x2ca0c8 =====
int __fastcall AddEdgeLayer::fillHeatIce(int a1, int a2, int a3, int a4, int a5, int a6)
{
  _DWORD *v6; // r5
  int v7; // r4
  int result; // r0
  int v9; // r8
  int v10; // r11
  int v11; // r6
  int v12; // r10
  int v13; // r2
  int v14; // r1
  int v15; // r3
  int v16; // t1
  int v17; // r0
  int v18; // r5
  int v19; // r7
  int v20; // r12
  int v21; // r4
  bool v22; // zf
  bool v23; // zf
  bool v24; // zf
  bool v25; // zf
  int v26; // [sp+8h] [bp-2Ch]
  int v27; // [sp+Ch] [bp-28h]
  int v28; // [sp+10h] [bp-24h]
  int v29; // [sp+14h] [bp-20h]
  int v30; // [sp+18h] [bp-1Ch]
  int v31; // [sp+1Ch] [bp-18h]
  _DWORD *v32; // [sp+24h] [bp-10h]
  int v33; // [sp+28h] [bp-Ch]
  int v34; // [sp+2Ch] [bp-8h]

  v6 = (_DWORD *)(a2 + 4608);
  v7 = a5 + 2;
  result = (*(int (__fastcall **)(_DWORD, int, int, int, int, int))(**(_DWORD **)(a1 + 40) + 12))(
             *(_DWORD *)(a1 + 40),
             a2,
             a3 - 1,
             a4 - 1,
             a5 + 2,
             a6 + 2);
  v32 = v6;
  if ( a6 )
  {
    v28 = -4 * v7;
    v9 = -4 * v7;
    v10 = v6[1] - 4;
    v11 = 0;
    v12 = 1;
    v33 = *v6;
    v31 = 8 * a5 + *v6 + 8;
    v27 = 4 * v7;
    v34 = v6[1];
    v30 = *v6 + 4 * v7;
    v29 = 4 * v7 - 8;
    do
    {
      v26 = v12;
      if ( a5 )
      {
        v13 = v10;
        v14 = v31 + v11;
        v15 = v30 + v11;
        do
        {
          while ( 1 )
          {
            v16 = *(_DWORD *)(v15 + 4);
            v15 += 4;
            result = v16;
            if ( v16 == 4 )
            {
              v17 = *(_DWORD *)(v15 + 4);
              v18 = *(_DWORD *)(v15 - 4);
              v19 = 1;
              v20 = *(_DWORD *)(v9 + v15 + v11);
              v21 = *(_DWORD *)(v9 + v15 + 8 * a5 + 16 + v11);
              v22 = v17 == 2;
              if ( v17 != 2 )
                v22 = v20 == 2;
              if ( !v22 )
              {
                v23 = v18 == 2;
                if ( v18 != 2 )
                  v23 = v21 == 2;
                v19 = v23;
              }
              v24 = v17 == 1;
              if ( v17 != 1 )
                v24 = v20 == 1;
              result = 3;
              if ( !v24 )
              {
                v25 = v21 == 1;
                if ( v21 != 1 )
                  v25 = v18 == 1;
                if ( !v25 )
                  break;
              }
            }
            *(_DWORD *)(v13 + 4) = result;
            v13 += 4;
            if ( v14 == v15 )
              goto LABEL_24;
          }
          if ( !v19 )
            result = 4;
          *(_DWORD *)(v13 + 4) = result;
          v13 += 4;
        }
        while ( v14 != v15 );
      }
LABEL_24:
      ++v12;
      v11 += v27;
      v10 += v29;
      v9 += v28;
    }
    while ( a6 != v26 );
  }
  else
  {
    v33 = *v6;
    v34 = v6[1];
  }
  *v32 = v34;
  v32[1] = v33;
  return result;
}


// ===== _ZN12AddEdgeLayer20fillIntroduceSpecialER9LayerDataiiii @ 0x2ca1e0 =====
int __fastcall AddEdgeLayer::fillIntroduceSpecial(Layer *a1, int a2, int a3, int a4, int a5, int a6)
{
  int result; // r0
  _DWORD *v11; // r9
  int *v12; // r10
  __int64 v13; // r6
  int v14; // r11
  __int64 v15; // r4
  int v16; // r3
  int Random; // r0
  int v18; // r3
  int v19; // [sp+Ch] [bp-28h]
  __int64 v20; // [sp+18h] [bp-1Ch]
  int v21; // [sp+20h] [bp-14h]
  unsigned __int64 v22; // [sp+28h] [bp-Ch]

  result = (*(int (__fastcall **)(_DWORD *))(**((_DWORD **)a1 + 10) + 12))(*((_DWORD **)a1 + 10));
  if ( a6 )
  {
    v11 = (_DWORD *)(a2 + 4612);
    v12 = (int *)(a2 + 4608);
    v22 = a4 + (unsigned __int64)(unsigned int)(a6 - 1) + 1;
    v21 = 0;
    v13 = a4;
    v20 = a3;
    do
    {
      if ( a5 )
      {
        v14 = v21;
        v15 = 0;
        do
        {
          Layer::initRandom((int)a1, v20 + v15, v13);
          v16 = *(_DWORD *)(*v12 + v14);
          if ( v16 )
          {
            v19 = *(_DWORD *)(*v12 + v14);
            Random = Layer::nextRandom(a1, 13);
            v16 = v19;
            if ( !Random )
              v16 = v19 | ((Layer::nextRandom(a1, 15) + 1) << 8) & 0xF00;
          }
          ++v15;
          *(_DWORD *)(*v11 + v14) = v16;
          v14 += 4;
        }
        while ( v15 != (unsigned int)(a5 - 1) + 1LL );
      }
      result = 4 * a5;
      ++v13;
      v21 += 4 * a5;
    }
    while ( v13 != v22 );
  }
  else
  {
    v12 = (int *)(a2 + 4608);
  }
  v18 = *v12;
  *v12 = v12[1];
  v12[1] = v18;
  return result;
}


// ===== _ZN12AddEdgeLayer8fillAreaER9LayerDataiiii @ 0x2ca300 =====
int __fastcall AddEdgeLayer::fillArea(Layer *a1, int a2, int a3, int a4, int a5, int a6)
{
  int v6; // r4

  v6 = *((_DWORD *)a1 + 12);
  if ( v6 == 1 )
    return AddEdgeLayer::fillHeatIce((int)a1, a2, a3, a4, a5, a6);
  if ( v6 == 2 )
    return AddEdgeLayer::fillIntroduceSpecial(a1, a2, a3, a4, a5, a6);
  return AddEdgeLayer::fillCoolWarm((int)a1, a2, a3, a4, a5, a6);
}


// ===== DATA _ZTV12AddEdgeLayer @ 0x43fd48 =====
// hex: 00000000000000000d4d2b0005552b00b1ca150001a32c00e5e5160000000000
// ===== DATA _ZTV12AddEdgeLayer_ptr @ 0x4833fc =====
// hex: 48fd4300f8dd430068fd430070e3430088e34300c8fd43003026fa0070d64300
