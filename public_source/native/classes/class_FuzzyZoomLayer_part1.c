// ===== _ZN14FuzzyZoomLayer12modeOrRandomEiiii @ 0x19851c =====
int __fastcall FuzzyZoomLayer::modeOrRandom(FuzzyZoomLayer *this, int a2, int a3, int a4, int a5)
{
  int v6[4]; // [sp+0h] [bp-10h] BYREF

  v6[0] = a2;
  v6[1] = a3;
  v6[2] = a4;
  v6[3] = a5;
  return Layer::random(this, v6, 4);
}


// ===== _ZN14FuzzyZoomLayerD2Ev @ 0x19b778 =====
// Alternative name is '_ZN14FuzzyZoomLayerD1Ev'
void __fastcall FuzzyZoomLayer::~FuzzyZoomLayer(FuzzyZoomLayer *this)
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


// ===== _ZN14FuzzyZoomLayerD0Ev @ 0x19bf90 =====
void __fastcall FuzzyZoomLayer::~FuzzyZoomLayer(FuzzyZoomLayer *this)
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


// ===== _ZN14FuzzyZoomLayerC1EjRSt10shared_ptrI5LayerE @ 0x1a6714 =====
// Alternative name is '_ZN14FuzzyZoomLayerC2EjRSt10shared_ptrI5LayerE'
_DWORD *__fastcall FuzzyZoomLayer::FuzzyZoomLayer(_DWORD *a1, int a2, int *a3)
{
  unsigned int *v4; // r3
  unsigned int *v5; // r3
  unsigned int v6; // r0
  unsigned int *v7; // r5
  unsigned int *v8; // r3
  unsigned int v9; // r2
  unsigned int *v11; // r3
  unsigned int v12; // r2
  int v13; // [sp+0h] [bp-8h] BYREF
  unsigned int *v14; // [sp+4h] [bp-4h]

  v4 = (unsigned int *)a3[1];
  v13 = *a3;
  v14 = v4;
  if ( v4 )
  {
    v5 = v4 + 1;
    __dmb(0xFu);
    do
      v6 = __ldrex(v5);
    while ( __strex(v6 + 1, v5) );
    __dmb(0xFu);
  }
  ZoomLayer::ZoomLayer(a1, a2, &v13);
  v7 = v14;
  if ( v14 )
  {
    v8 = v14 + 1;
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v7 + 8))(v7);
      v11 = v7 + 2;
      __dmb(0xFu);
      do
        v12 = __ldrex(v11);
      while ( __strex(v12 - 1, v11) );
      __dmb(0xFu);
      if ( v12 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v7 + 12))(v7);
    }
  }
  *a1 = &off_42C6A0;
  return a1;
}


// ===== _ZN14FuzzyZoomLayer4zoomEjRSt10shared_ptrI5LayerEi @ 0x1a67b0 =====
int *__fastcall FuzzyZoomLayer::zoom(int *a1, int a2, int *a3, int a4)
{
  int v5; // r0
  int v6; // r2
  unsigned int *v9; // r2
  unsigned int v10; // r0
  int i; // r7
  _DWORD *v12; // r0
  _DWORD *v13; // r5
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
      v12 = (_DWORD *)operator new(0x30u);
      v13 = v12;
      if ( v12 )
        FuzzyZoomLayer::FuzzyZoomLayer(v12, i + a2, a1);
      v14 = (_DWORD *)operator new(0x14u);
      v15 = v14;
      if ( v14 )
      {
        v14[1] = 1;
        v14[2] = 1;
        v14[3] = v13;
        *v14 = &off_427F30;
      }
      if ( v13 )
      {
        v13[1] = v13;
        if ( v14 )
        {
          v16 = v14 + 2;
          __dmb(0xFu);
          do
            v17 = __ldrex(v16);
          while ( __strex(v17 + 1, v16) );
          __dmb(0xFu);
        }
        v18 = (unsigned int *)v13[2];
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
        v13[2] = v15;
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


// ===== DATA _ZTV14FuzzyZoomLayer @ 0x42c698 =====
// hex: 000000000000000079b7190091bf1900b1ca15002d9a28001d85190000000000
// ===== DATA _ZTV14FuzzyZoomLayer_ptr @ 0x481db8 =====
// hex: 98c6420004cbf90030a9420018c9f900795d1a0058c84200c0a9420048ccf900
