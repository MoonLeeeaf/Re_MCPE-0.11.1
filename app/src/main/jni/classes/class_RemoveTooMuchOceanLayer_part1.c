// ===== _ZN23RemoveTooMuchOceanLayer8fillAreaER9LayerDataiiii @ 0x2b1db0 =====
int __fastcall RemoveTooMuchOceanLayer::fillArea(Layer *a1, int a2, int a3, int a4, int a5, int a6)
{
  int result; // r0
  int v9; // r12
  int v10; // r3
  __int64 v11; // r10
  int v12; // r4
  int v13; // r8
  int v14; // r1
  int v15; // r3
  int *v16; // r6
  int v17; // r7
  int v18; // r3
  int v19; // [sp+Ch] [bp-60h]
  int v20; // [sp+10h] [bp-5Ch]
  int v21; // [sp+14h] [bp-58h]
  int v23; // [sp+1Ch] [bp-50h]
  __int64 v24; // [sp+28h] [bp-44h]
  int v25; // [sp+30h] [bp-3Ch]
  int *v26; // [sp+3Ch] [bp-30h]
  __int64 v27; // [sp+48h] [bp-24h]
  _DWORD *v29; // [sp+5Ch] [bp-10h]
  __int64 v30; // [sp+60h] [bp-Ch]

  result = (*(int (__fastcall **)(_DWORD *, int, int, int, int, int))(**((_DWORD **)a1 + 10) + 12))(
             *((_DWORD **)a1 + 10),
             a2,
             a3 - 1,
             a4 - 1,
             a5 + 2,
             a6 + 2);
  if ( a6 )
  {
    v29 = (_DWORD *)(a2 + 4608);
    v26 = (int *)(a2 + 4612);
    v23 = a5 + 2;
    result = a4;
    v27 = 0;
    v9 = *(_DWORD *)(a2 + 4612);
    v25 = 0;
    v30 = a4;
    do
    {
      v10 = v27 + 1;
      if ( a5 )
      {
        v11 = 0;
        LODWORD(v24) = a3;
        do
        {
          v12 = *(_DWORD *)(*v29 + 4 * (v23 + v11 + 1));
          v13 = *(_DWORD *)(*v29 + 4 * (v23 + v11 + 2));
          v14 = *(_DWORD *)(*v29 + 4 * (-2 - a5 + v23 + v11 + 1));
          v20 = *(_DWORD *)(*v29 + 4 * (v23 + v11));
          v19 = *(_DWORD *)(*v29 + 4 * (v23 + a5 + v11 + 3));
          *(_DWORD *)(v9 + 4 * (v25 + v11)) = v12;
          v21 = v14;
          HIDWORD(v24) = a3 >> 31;
          result = Layer::initRandom((int)a1, v24 + v11, v27 + v30);
          if ( v21 | v13 | v20 | v19 | v12 || (result = Layer::nextRandom(a1, 2)) != 0 )
          {
            v9 = *v26;
          }
          else
          {
            result = 1;
            v15 = *v26;
            *(_DWORD *)(*v26 + 4 * (v25 + v11)) = 1;
            v9 = v15;
          }
          ++v11;
        }
        while ( v11 != (unsigned int)(a5 - 1) + 1LL );
        v10 = v27 + 1;
      }
      v23 += a5 + 2;
      v25 += a5;
      ++v27;
    }
    while ( a6 != v10 );
    v16 = (int *)(a2 + 4608);
    v17 = v9;
  }
  else
  {
    v16 = (int *)(a2 + 4608);
    v17 = *(_DWORD *)(a2 + 4612);
  }
  v18 = *v16;
  *v16 = v17;
  v16[1] = v18;
  return result;
}


// ===== _ZN23RemoveTooMuchOceanLayerD2Ev @ 0x2b4da4 =====
// Alternative name is '_ZN23RemoveTooMuchOceanLayerD1Ev'
void __fastcall RemoveTooMuchOceanLayer::~RemoveTooMuchOceanLayer(RemoveTooMuchOceanLayer *this)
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


// ===== _ZN23RemoveTooMuchOceanLayerD0Ev @ 0x2b5460 =====
void __fastcall RemoveTooMuchOceanLayer::~RemoveTooMuchOceanLayer(RemoveTooMuchOceanLayer *this)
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


// ===== _ZN23RemoveTooMuchOceanLayerC1EjRSt10shared_ptrI5LayerE @ 0x2c4fa4 =====
// Alternative name is '_ZN23RemoveTooMuchOceanLayerC2EjRSt10shared_ptrI5LayerE'
Layer *__fastcall RemoveTooMuchOceanLayer::RemoveTooMuchOceanLayer(Layer *a1, unsigned int a2, int *a3)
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
  *(_DWORD *)a1 = &off_43F360;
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


// ===== DATA _ZTV23RemoveTooMuchOceanLayer @ 0x43f358 =====
// hex: 0000000000000000a54d2b0061542b00b1ca1500b11d2b00e5e5160000000000
// ===== DATA _ZTV23RemoveTooMuchOceanLayer_ptr @ 0x4833dc =====
// hex: 58f34300d8f4430018f44300b8f74300d8f8430090d6430068f9430008f04300
