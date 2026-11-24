// ===== _ZN9ZoomLayer8fillAreaER9LayerDataiiii @ 0x289a2c =====
void *__fastcall ZoomLayer::fillArea(Layer *a1, int a2, int a3, int a4, int a5, int a6)
{
  int v7; // r3
  int v8; // r5
  int v9; // r4
  int v10; // r7
  int v11; // r8
  int *v12; // r5
  int *v13; // r7
  int v14; // r11
  __int64 i; // r0
  int v16; // r2
  int v17; // r6
  int v18; // r0
  int v19; // r0
  int v20; // r3
  int v21; // r1
  int (__fastcall *v22)(Layer *, int, int, int, int); // r12
  void *result; // r0
  size_t v24; // r7
  int v25; // r4
  int v26; // r6
  int *v27; // r5
  int *v28; // r1
  int v29; // r3
  int v30; // [sp+Ch] [bp-1068h]
  int v31; // [sp+14h] [bp-1060h]
  int v32; // [sp+18h] [bp-105Ch]
  int *v33; // [sp+1Ch] [bp-1058h]
  int v34; // [sp+28h] [bp-104Ch]
  int v35; // [sp+30h] [bp-1044h]
  int v36; // [sp+34h] [bp-1040h]
  int v37; // [sp+38h] [bp-103Ch]
  int v38; // [sp+44h] [bp-1030h]
  int v39; // [sp+48h] [bp-102Ch]
  int v40; // [sp+4Ch] [bp-1028h]
  char v42; // [sp+58h] [bp-101Ch]
  char v43; // [sp+5Ch] [bp-1018h]
  int v44[2]; // [sp+60h] [bp-1014h] BYREF
  int var100C[1030]; // [sp+68h] [bp-100Ch] BYREF

  v39 = a3 >> 1;
  v40 = a4 >> 1;
  v42 = a3;
  v43 = a4;
  v37 = (a5 >> 1) + 2;
  (*(void (__fastcall **)(_DWORD *, int, int, int, int, int))(**((_DWORD **)a1 + 10) + 12))(
    *((_DWORD **)a1 + 10),
    a2,
    a3 >> 1,
    a4 >> 1,
    v37,
    (a6 >> 1) + 2);
  v7 = (a5 >> 1) + 1;
  v38 = 2 * v7;
  if ( a6 >> 1 == -1 )
  {
    v33 = (int *)(a2 + 4608);
  }
  else
  {
    v35 = 0;
    v32 = 2 * v7;
    v34 = v39 + v7;
    v33 = (int *)(a2 + 4608);
    v36 = 0;
    do
    {
      v30 = *(_DWORD *)(*v33 + 4 * (v37 + v35));
      v8 = v38 * 2 * v36;
      v9 = *(_DWORD *)(*v33 + 4 * v35);
      if ( a5 >> 1 >= 0 )
      {
        v10 = v8 + 1;
        v11 = 4 * v35 + 4;
        v12 = &var100C[v8 + 2];
        v13 = &var100C[v10 + 2];
        v14 = v39;
        for ( i = 2 * (v36 + v40); ; i = 2 * (v36 + v40) )
        {
          v16 = 2 * v14++;
          Layer::initRandom((int)a1, v16, i);
          *(v13 - 1) = v9;
          v31 = *(_DWORD *)(*v33 + v11 + 4 * v37);
          v17 = *(_DWORD *)(*v33 + v11);
          v11 += 4;
          v44[0] = v9;
          v44[1] = v30;
          v18 = Layer::random(a1, v44, 2);
          var100C[0] = v9;
          var100C[1] = v17;
          v12[v32] = v18;
          v19 = Layer::random(a1, var100C, 2);
          v20 = v30;
          v12 += 2;
          v21 = v9;
          v22 = *(int (__fastcall **)(Layer *, int, int, int, int))(*(_DWORD *)a1 + 16);
          v30 = v31;
          v9 = v17;
          *(v12 - 1) = v19;
          v13[v32] = v22(a1, v21, v17, v20, v31);
          v13 += 2;
          if ( v14 == v34 )
            break;
        }
      }
      ++v36;
      v35 += v37;
    }
    while ( (a6 >> 1) + 1 != v36 );
  }
  result = (void *)a6;
  if ( a6 )
  {
    v24 = 4 * a5;
    v25 = 0;
    v26 = 0;
    v27 = &var100C[(v42 & 1) + 2 + (v43 & 1) * v38];
    do
    {
      v28 = v27;
      ++v26;
      v27 += 2 * (a5 >> 1) + 2;
      result = memcpy((void *)(*(_DWORD *)(a2 + 4612) + v25), v28, v24);
      v25 += v24;
    }
    while ( a6 != v26 );
  }
  v29 = *v33;
  *v33 = v33[1];
  v33[1] = v29;
  return result;
}


// ===== _ZN9ZoomLayerD2Ev @ 0x28ba50 =====
// Alternative name is '_ZN9ZoomLayerD1Ev'
void __fastcall ZoomLayer::~ZoomLayer(ZoomLayer *this)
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


// ===== _ZN9ZoomLayerD0Ev @ 0x28be14 =====
void __fastcall ZoomLayer::~ZoomLayer(ZoomLayer *this)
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


// ===== _ZN9ZoomLayerC1EjSt10shared_ptrI5LayerE @ 0x29fcf8 =====
// Alternative name is '_ZN9ZoomLayerC2EjSt10shared_ptrI5LayerE'
Layer *__fastcall ZoomLayer::ZoomLayer(Layer *a1, unsigned int a2, int *a3)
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
  *(_DWORD *)a1 = &off_43CF20;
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


// ===== _ZN9ZoomLayer4zoomEjRSt10shared_ptrI5LayerEi @ 0x29fd98 =====
int *__fastcall ZoomLayer::zoom(int *a1, int a2, int *a3, int a4)
{
  int v5; // r0
  int v6; // r2
  unsigned int *v8; // r2
  unsigned int v9; // r0
  int v10; // r6
  Layer *v11; // r0
  int v12; // r3
  Layer *v13; // r4
  unsigned int *v14; // r3
  unsigned int v15; // r11
  int v16; // r3
  unsigned int *v17; // r2
  unsigned int v18; // r1
  _DWORD *v19; // r0
  _DWORD *v20; // r3
  unsigned int *v21; // r2
  unsigned int v22; // r0
  unsigned int *v23; // r0
  unsigned int *v24; // r2
  unsigned int v25; // r1
  unsigned int *v26; // r2
  unsigned int *v27; // r3
  unsigned int v28; // r1
  int v30; // r3
  unsigned int *v31; // r2
  unsigned int v32; // r1
  unsigned int *v33; // r2
  unsigned int *v34; // r3
  unsigned int v35; // r1
  unsigned int v36; // [sp+0h] [bp-14h]
  int v37; // [sp+4h] [bp-10h]
  unsigned int *v38; // [sp+4h] [bp-10h]
  _DWORD *v39; // [sp+4h] [bp-10h]
  int v40; // [sp+8h] [bp-Ch] BYREF
  int v41; // [sp+Ch] [bp-8h]

  v5 = *a3;
  v6 = a3[1];
  *a1 = v5;
  a1[1] = v6;
  if ( v6 )
  {
    v8 = (unsigned int *)(v6 + 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 + 1, v8) );
    __dmb(0xFu);
  }
  if ( a4 )
  {
    v10 = 0;
    v36 = a2 + 1;
    do
    {
      v11 = (Layer *)operator new(0x30u);
      v12 = a1[1];
      v40 = *a1;
      v41 = v12;
      v13 = v11;
      if ( v12 )
      {
        v14 = (unsigned int *)(v12 + 4);
        __dmb(0xFu);
        do
          v15 = __ldrex(v14);
        while ( __strex(v15 + 1, v14) );
        __dmb(0xFu);
      }
      if ( v11 )
        ZoomLayer::ZoomLayer(v11, v36, &v40);
      v16 = v41;
      if ( v41 )
      {
        v17 = (unsigned int *)(v41 + 4);
        __dmb(0xFu);
        do
          v18 = __ldrex(v17);
        while ( __strex(v18 - 1, v17) );
        __dmb(0xFu);
        if ( v18 == 1 )
        {
          v37 = v16;
          (*(void (__fastcall **)(int))(*(_DWORD *)v16 + 8))(v16);
          v30 = v37;
          __dmb(0xFu);
          v31 = (unsigned int *)(v30 + 8);
          do
            v32 = __ldrex(v31);
          while ( __strex(v32 - 1, v31) );
          __dmb(0xFu);
          if ( v32 == 1 )
            (*(void (__fastcall **)(int))(*(_DWORD *)v37 + 12))(v37);
        }
      }
      v19 = (_DWORD *)operator new(0x14u);
      v20 = v19;
      if ( v19 )
      {
        v19[1] = 1;
        v19[2] = 1;
        v19[3] = v13;
        *v19 = &off_427F70;
      }
      if ( v13 )
      {
        *((_DWORD *)v13 + 1) = v13;
        if ( v19 )
        {
          v21 = v19 + 2;
          __dmb(0xFu);
          do
            v22 = __ldrex(v21);
          while ( __strex(v22 + 1, v21) );
          __dmb(0xFu);
        }
        v23 = (unsigned int *)*((_DWORD *)v13 + 2);
        if ( v23 )
        {
          v24 = v23 + 2;
          __dmb(0xFu);
          do
            v25 = __ldrex(v24);
          while ( __strex(v25 - 1, v24) );
          __dmb(0xFu);
          if ( v25 == 1 )
          {
            v39 = v20;
            (*(void (__fastcall **)(unsigned int *))(*v23 + 12))(v23);
            v20 = v39;
          }
        }
        *((_DWORD *)v13 + 2) = v20;
      }
      v26 = (unsigned int *)a1[1];
      *a1 = (int)v13;
      a1[1] = (int)v20;
      if ( v26 )
      {
        v27 = v26 + 1;
        __dmb(0xFu);
        do
          v28 = __ldrex(v27);
        while ( __strex(v28 - 1, v27) );
        __dmb(0xFu);
        if ( v28 == 1 )
        {
          v38 = v26;
          (*(void (__fastcall **)(unsigned int *))(*v26 + 8))(v26);
          v33 = v38;
          __dmb(0xFu);
          v34 = v33 + 2;
          do
            v35 = __ldrex(v34);
          while ( __strex(v35 - 1, v34) );
          __dmb(0xFu);
          if ( v35 == 1 )
            (*(void (__fastcall **)(unsigned int *))(*v38 + 12))(v38);
        }
      }
      ++v10;
    }
    while ( a4 != v10 );
  }
  return a1;
}


// ===== DATA _ZTV9ZoomLayer @ 0x43cf18 =====
// hex: 000000000000000051ba280015be2800b1ca15002d9a2800e5e5160000000000
// ===== DATA _ZTV9ZoomLayer_ptr @ 0x483264 =====
// hex: 18cf430038cf43002021fa0050fe3e001c21fa001821fa00e8cf430088d04300
