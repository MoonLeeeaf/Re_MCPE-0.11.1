// ===== _ZN14AddIslandLayer8fillAreaER9LayerDataiiii @ 0x20f80c =====
int __fastcall AddIslandLayer::fillArea(Layer *a1, int a2, int a3, int a4, int a5, int a6)
{
  int result; // r0
  int *v9; // r9
  int v10; // r10
  int v11; // r3
  int v12; // r3
  __int64 v13; // r10
  int v14; // r8
  int v15; // r3
  int v16; // r6
  int v17; // r4
  int v18; // r7
  int v19; // r3
  int v20; // r5
  bool v21; // zf
  bool v22; // zf
  int v23; // r3
  int v24; // r0
  int v25; // r5
  int Random; // r0
  int v27; // r5
  int v28; // r0
  int v29; // [sp+Ch] [bp-58h]
  int v30; // [sp+10h] [bp-54h]
  int v31; // [sp+14h] [bp-50h]
  int v33; // [sp+1Ch] [bp-48h]
  __int64 v34; // [sp+28h] [bp-3Ch]
  int v35; // [sp+30h] [bp-34h]
  int *v36; // [sp+34h] [bp-30h]
  __int64 v37; // [sp+40h] [bp-24h]
  int *v38; // [sp+48h] [bp-1Ch]
  int v39; // [sp+4Ch] [bp-18h]
  __int64 v41; // [sp+58h] [bp-Ch]

  v39 = a5 + 2;
  result = (*(int (__fastcall **)(_DWORD *, int, int, int, int, int))(**((_DWORD **)a1 + 10) + 12))(
             *((_DWORD **)a1 + 10),
             a2,
             a3 - 1,
             a4 - 1,
             a5 + 2,
             a6 + 2);
  v9 = (int *)(a2 + 4608);
  if ( a6 )
  {
    v10 = 0;
    v35 = 0;
    v36 = (int *)(a2 + 4612);
    v33 = 2 * v39;
    v38 = (int *)(a2 + 4608);
    v37 = 0;
    v41 = a4;
    while ( 1 )
    {
      v11 = v37 + 1;
      if ( !a5 )
        goto LABEL_30;
      v12 = v10;
      v13 = 0;
      v14 = v12;
      LODWORD(v34) = a3;
      do
      {
        v20 = *(_DWORD *)(*v38 + 4 * (a5 + v13 + v14 + 3));
        v30 = *(_DWORD *)(*v38 + 4 * (v14 + v13 + 2));
        v31 = *(_DWORD *)(*v38 + 4 * (v33 + v13 + 2));
        v29 = *(_DWORD *)(*v38 + 4 * (v33 + v13));
        v17 = *(_DWORD *)(*v38 + 4 * (v14 + v13));
        HIDWORD(v34) = a3 >> 31;
        result = Layer::initRandom((int)a1, v34 + v13, v37 + v41);
        if ( !v20 )
        {
          if ( !(v31 | v29 | v17 | v30) )
            goto LABEL_26;
          v15 = 1;
          if ( !v17 || (v24 = Layer::nextRandom(a1, 1), v15 = 2, v24) )
          {
            v16 = v30;
            v17 = 1;
            if ( v30 )
              goto LABEL_38;
          }
          else
          {
            v16 = v30;
            if ( v30 )
            {
LABEL_38:
              v25 = v15 + 1;
              Random = Layer::nextRandom(a1, v15);
              v18 = v29;
              v15 = v25;
              if ( !Random )
                v17 = v16;
              if ( v29 )
              {
LABEL_41:
                v27 = v15 + 1;
                v28 = Layer::nextRandom(a1, v15);
                v15 = v27;
                if ( !v28 )
                  v17 = v18;
              }
LABEL_9:
              if ( v31 && !Layer::nextRandom(a1, v15) )
                v17 = v31;
              result = Layer::nextRandom(a1, 3);
              v19 = *v36;
              if ( !result || v17 == 4 )
                *(_DWORD *)(v19 + 4 * (v13 + v35)) = v17;
              else
                *(_DWORD *)(v19 + 4 * (v13 + v35)) = 0;
              goto LABEL_13;
            }
          }
          v18 = v29;
          if ( v29 )
            goto LABEL_41;
          goto LABEL_9;
        }
        if ( v20 <= 0 )
          goto LABEL_26;
        v21 = v30 == 0;
        if ( v30 )
          v21 = v17 == 0;
        if ( !v21 )
        {
          v22 = v31 == 0;
          if ( v31 )
            v22 = v29 == 0;
          if ( !v22 )
            goto LABEL_26;
        }
        result = Layer::nextRandom(a1, 5);
        if ( !result )
        {
          if ( v20 != 4 )
          {
            *(_DWORD *)(*v36 + 4 * (v13 + v35)) = 0;
            goto LABEL_13;
          }
LABEL_26:
          *(_DWORD *)(*v36 + 4 * (v13 + v35)) = v20;
          goto LABEL_13;
        }
        *(_DWORD *)(*v36 + 4 * (v13 + v35)) = v20;
LABEL_13:
        ++v13;
      }
      while ( v13 != (unsigned int)(a5 - 1) + 1LL );
      v11 = v37 + 1;
      v10 = v14;
LABEL_30:
      v10 += v39;
      v35 += a5;
      v33 += v39;
      ++v37;
      if ( a6 == v11 )
      {
        v9 = v38;
        break;
      }
    }
  }
  v23 = *v9;
  *v9 = v9[1];
  v9[1] = v23;
  return result;
}


// ===== _ZN14AddIslandLayerD2Ev @ 0x2160ac =====
// Alternative name is '_ZN14AddIslandLayerD1Ev'
void __fastcall AddIslandLayer::~AddIslandLayer(AddIslandLayer *this)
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


// ===== _ZN14AddIslandLayerD0Ev @ 0x2161dc =====
void __fastcall AddIslandLayer::~AddIslandLayer(AddIslandLayer *this)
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


// ===== _ZN14AddIslandLayerC1EjRSt10shared_ptrI5LayerE @ 0x22fe2c =====
// Alternative name is '_ZN14AddIslandLayerC2EjRSt10shared_ptrI5LayerE'
Layer *__fastcall AddIslandLayer::AddIslandLayer(Layer *a1, unsigned int a2, int *a3)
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
  *(_DWORD *)a1 = &off_4364D8;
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


// ===== DATA _ZTV14AddIslandLayer @ 0x4364d0 =====
// hex: 0000000000000000ad602100dd612100b1ca15000df82000e5e5160000000000
// ===== DATA _ZTV14AddIslandLayer_ptr @ 0x48274c =====
// hex: d0644300dcfd3e00b04b430028083f00dcf4f900904743005047430070474300
