// ===== _ZN14RiverInitLayerD2Ev @ 0x163210 =====
// Alternative name is '_ZN14RiverInitLayerD1Ev'
void __fastcall RiverInitLayer::~RiverInitLayer(RiverInitLayer *this)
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


// ===== _ZN14RiverInitLayerD0Ev @ 0x1634f8 =====
void __fastcall RiverInitLayer::~RiverInitLayer(RiverInitLayer *this)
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


// ===== _ZN14RiverInitLayer8fillAreaER9LayerDataiiii @ 0x16e420 =====
int __fastcall RiverInitLayer::fillArea(Layer *a1, int a2, int a3, int a4, int a5, int a6)
{
  unsigned __int64 v9; // r0
  __int64 v10; // r6
  _DWORD *v11; // r11
  int *v12; // r10
  __int64 v13; // r4
  int v14; // r8
  int v15; // r12
  int *v16; // r3
  int Random; // r0
  int v18; // r3
  int *v20; // [sp+Ch] [bp-30h]
  __int64 v21; // [sp+10h] [bp-2Ch]
  int v22; // [sp+24h] [bp-18h]
  unsigned __int64 v23; // [sp+28h] [bp-14h]

  LODWORD(v9) = (*(int (__fastcall **)(_DWORD *))(**((_DWORD **)a1 + 10) + 12))(*((_DWORD **)a1 + 10));
  if ( a6 )
  {
    v10 = a4;
    v9 = a4 + (unsigned __int64)(unsigned int)(a6 - 1);
    v23 = v9 + 1;
    v11 = (_DWORD *)(a2 + 4612);
    v12 = (int *)(a2 + 4608);
    v22 = 0;
    do
    {
      if ( a5 )
      {
        v13 = 0;
        v14 = v22;
        LODWORD(v21) = a3;
        do
        {
          HIDWORD(v21) = a3 >> 31;
          Layer::initRandom((int)a1, v21 + v13, v10);
          v15 = 0;
          v16 = (int *)(*v11 + v14);
          if ( *(int *)(*v12 + v14) > 0 )
          {
            v20 = (int *)(*v11 + v14);
            Random = Layer::nextRandom(a1, (int)"10LevelChunk");
            v16 = v20;
            v15 = Random + 2;
          }
          LODWORD(v9) = a5;
          ++v13;
          *v16 = v15;
          v14 += 4;
        }
        while ( v13 != (unsigned int)(a5 - 1) + 1LL );
      }
      ++v10;
      v22 += 4 * a5;
    }
    while ( v10 != v23 );
  }
  else
  {
    v12 = (int *)(a2 + 4608);
  }
  v18 = *v12;
  *v12 = v12[1];
  v12[1] = v18;
  return v9;
}


// ===== _ZN14RiverInitLayerC2EjRSt10shared_ptrI5LayerE @ 0x17fe08 =====
// Alternative name is '_ZN14RiverInitLayerC1EjRSt10shared_ptrI5LayerE'
Layer *__fastcall RiverInitLayer::RiverInitLayer(Layer *a1, unsigned int a2, int *a3)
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
  *(_DWORD *)a1 = &off_428DC8;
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


// ===== DATA _ZTV14RiverInitLayer @ 0x428dc0 =====
// hex: 000000000000000011321600f9341600b1ca150021e41600e5e5160000000000
// ===== DATA _ZTV14RiverInitLayer_ptr @ 0x4819a8 =====
// hex: c08d4200e8f9f900acf9f900209c4200b08c4300e0adf500f8adf500c8adf500
