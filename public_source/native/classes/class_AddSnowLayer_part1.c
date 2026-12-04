// ===== _ZN12AddSnowLayer8fillAreaER9LayerDataiiii @ 0x20f6b4 =====
int __fastcall AddSnowLayer::fillArea(Layer *a1, int a2, int a3, int a4, int a5, int a6)
{
  int result; // r0
  int *v10; // r11
  int v11; // r6
  _DWORD *v12; // r8
  int v13; // r10
  int v14; // r3
  __int64 v15; // r4
  int v16; // r7
  int Random; // r0
  int v18; // r0
  int v19; // r3
  __int64 v20; // [sp+18h] [bp-34h]
  __int64 v21; // [sp+28h] [bp-24h]
  __int64 v23; // [sp+40h] [bp-Ch]

  (*(void (__fastcall **)(_DWORD *, int, int, int, int, int))(**((_DWORD **)a1 + 10) + 12))(
    *((_DWORD **)a1 + 10),
    a2,
    a3 - 1,
    a4 - 1,
    a5 + 2,
    a6 + 2);
  result = a6;
  v10 = (int *)(a2 + 4608);
  if ( a6 )
  {
    v11 = 0;
    v12 = (_DWORD *)(a2 + 4612);
    v13 = a5 + 2;
    v10 = (int *)(a2 + 4608);
    v21 = 0;
    v23 = a4;
    do
    {
      v14 = v21 + 1;
      if ( a5 )
      {
        v15 = 0;
        LODWORD(v20) = a3;
        do
        {
          v16 = *(_DWORD *)(*v10 + 4 * (v13 + v15 + 1));
          HIDWORD(v20) = a3 >> 31;
          Layer::initRandom((int)a1, v20 + v15, v21 + v23);
          if ( v16 )
          {
            Random = Layer::nextRandom(a1, 6);
            if ( Random )
            {
              if ( Random <= 1 )
                v18 = 3;
              else
                v18 = 1;
            }
            else
            {
              v18 = 4;
            }
            *(_DWORD *)(*v12 + 4 * (v15 + v11)) = v18;
          }
          else
          {
            *(_DWORD *)(*v12 + 4 * (v11 + v15)) = 0;
          }
          ++v15;
        }
        while ( v15 != (unsigned int)(a5 - 1) + 1LL );
        v14 = v21 + 1;
      }
      v11 += a5;
      v13 += a5 + 2;
      result = ++v21;
    }
    while ( a6 != v14 );
  }
  v19 = *v10;
  *v10 = v10[1];
  v10[1] = v19;
  return result;
}


// ===== _ZN12AddSnowLayerD2Ev @ 0x216144 =====
// Alternative name is '_ZN12AddSnowLayerD1Ev'
void __fastcall AddSnowLayer::~AddSnowLayer(AddSnowLayer *this)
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


// ===== _ZN12AddSnowLayerD0Ev @ 0x216324 =====
void __fastcall AddSnowLayer::~AddSnowLayer(AddSnowLayer *this)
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


// ===== _ZN12AddSnowLayerC1EjRSt10shared_ptrI5LayerE @ 0x22db00 =====
// Alternative name is '_ZN12AddSnowLayerC2EjRSt10shared_ptrI5LayerE'
Layer *__fastcall AddSnowLayer::AddSnowLayer(Layer *a1, unsigned int a2, int *a3)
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
  *(_DWORD *)a1 = &off_435EF8;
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


// ===== DATA _ZTV12AddSnowLayer @ 0x435ef0 =====
// hex: 00000000000000004561210025632100b1ca1500b5f62000e5e5160000000000
// ===== DATA _ZTV12AddSnowLayer_ptr @ 0x48272c =====
// hex: f05e43003046430090464300f046430010474300f050430030554300b8634300
