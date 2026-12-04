// ===== _ZN16RegionHillsLayer8fillAreaER9LayerDataiiii @ 0x197134 =====
int __fastcall RegionHillsLayer::fillArea(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int v7; // r6
  int v8; // r7
  int *v10; // r0
  int v11; // r3
  int v12; // r2
  int v13; // r7
  int *v14; // r6
  int result; // r0
  int v16; // r3
  __int64 v17; // r10
  int v18; // r4
  int v19; // r1
  int v20; // r9
  bool v21; // cc
  int v22; // r1
  int v23; // r12
  int v24; // r3
  int isSame; // r9
  int v26; // r2
  int v27; // r2
  int v28; // r2
  int Biome; // r0
  int v30; // r3
  Layer *v31; // [sp+8h] [bp-1274h]
  int v32; // [sp+10h] [bp-126Ch]
  int v33; // [sp+10h] [bp-126Ch]
  Layer *v34; // [sp+14h] [bp-1268h]
  int v35; // [sp+24h] [bp-1258h]
  __int64 v36; // [sp+28h] [bp-1254h]
  int v37; // [sp+40h] [bp-123Ch]
  _DWORD *v38; // [sp+44h] [bp-1238h]
  int v39; // [sp+48h] [bp-1234h]
  Layer *v40; // [sp+4Ch] [bp-1230h]
  __int64 v41; // [sp+50h] [bp-122Ch]
  _BYTE v44[2304]; // [sp+70h] [bp-120Ch] BYREF
  char v45; // [sp+970h] [bp-90Ch] BYREF
  _BYTE *v46; // [sp+1270h] [bp-Ch]
  char *v47; // [sp+1274h] [bp-8h]

  v7 = a4 - 1;
  v8 = a3 - 1;
  (*(void (__fastcall **)(_DWORD, int, int, int, int, int))(**(_DWORD **)(a1 + 40) + 12))(
    *(_DWORD *)(a1 + 40),
    a2,
    a3 - 1,
    a4 - 1,
    a5 + 2,
    a6 + 2);
  v10 = *(int **)(a1 + 48);
  v11 = v7;
  v12 = v8;
  v13 = *v10;
  v47 = &v45;
  v46 = v44;
  v14 = (int *)(a2 + 4608);
  result = (*(int (__fastcall **)(int *, _BYTE *, int, int, int, int))(v13 + 12))(v10, v44, v12, v11, a5 + 2, a6 + 2);
  if ( !a6 )
    goto LABEL_51;
  v14 = (int *)(a2 + 4608);
  v38 = (_DWORD *)(a2 + 4612);
  v39 = a5 + 2;
  v41 = 0;
  v37 = 0;
  do
  {
    v16 = v41 + 1;
    if ( !a5 )
      goto LABEL_50;
    v17 = 0;
    LODWORD(v36) = a3;
    v35 = v39 + 1;
    do
    {
      HIDWORD(v36) = a3 >> 31;
      Layer::initRandom(a1, v36 + v17, v41 + a4);
      v18 = *(_DWORD *)(*v14 + 4 * (v35 + v17));
      v19 = *(_DWORD *)&v46[4 * v35 + 4 * v17];
      v20 = -29 * ((v19 - 2) / 29) + (v19 - 2 == 29 * ((v19 - 2) / 29)) + 29 * ((v19 - 2) / 29);
      v21 = v18 <= 0;
      if ( v18 )
        v21 = v19 <= 1;
      if ( v21 || (v19 - 2) % 29 != 1 || v18 > 127 )
      {
        if ( Layer::nextRandom((Layer *)a1, 3) && !v20 )
        {
LABEL_6:
          *(_DWORD *)(*v38 + 4 * (v17 + v37)) = v18;
          goto LABEL_7;
        }
        if ( v18 == *(_DWORD *)(Biome::desert + 120) )
        {
          v23 = *(_DWORD *)(Biome::desertHills + 120);
          goto LABEL_27;
        }
        if ( v18 != *(_DWORD *)(Biome::forest + 120) )
        {
          if ( v18 == *(_DWORD *)(Biome::birchForest + 120) )
          {
            v23 = *(_DWORD *)(Biome::birchForestHills + 120);
            goto LABEL_27;
          }
          if ( v18 == *(_DWORD *)(Biome::roofedForest + 120) )
          {
            v23 = *(_DWORD *)(Biome::plains + 120);
            goto LABEL_27;
          }
          if ( v18 == *(_DWORD *)(Biome::taiga + 120) )
          {
            v23 = *(_DWORD *)(Biome::taigaHills + 120);
            goto LABEL_27;
          }
          if ( v18 == *(_DWORD *)(Biome::redwoodTaiga + 120) )
          {
            v23 = *(_DWORD *)(Biome::redwoodTaigaHills + 120);
            goto LABEL_27;
          }
          if ( v18 == *(_DWORD *)(Biome::taigaCold + 120) )
          {
            v23 = *(_DWORD *)(Biome::taigaColdHills + 120);
            goto LABEL_27;
          }
          if ( v18 != *(_DWORD *)(Biome::plains + 120) )
          {
            if ( v18 == *(_DWORD *)(Biome::iceFlats + 120) )
            {
              v23 = *(_DWORD *)(Biome::iceMountains + 120);
              goto LABEL_27;
            }
            if ( v18 == *(_DWORD *)(Biome::jungle + 120) )
            {
              v23 = *(_DWORD *)(Biome::jungleHills + 120);
              goto LABEL_27;
            }
            if ( v18 == *(_DWORD *)(Biome::ocean + 120) )
            {
              v23 = *(_DWORD *)(Biome::deepOcean + 120);
              goto LABEL_27;
            }
            if ( v18 == *(_DWORD *)(Biome::extremeHills + 120) )
            {
              v23 = *(_DWORD *)(Biome::extremeHillsWithTrees + 120);
              goto LABEL_27;
            }
            if ( v18 == *(_DWORD *)(Biome::savanna + 120) )
            {
              v23 = *(_DWORD *)(Biome::savannaRock + 120);
LABEL_27:
              if ( v23 == v18 )
                v24 = 0;
              else
                v24 = v20 & 1;
              if ( !v24 || (v33 = v23 + 128, Biome = Biome::getBiome((Biome *)(v23 + 128), v22), v23 = v33, Biome) )
              {
                if ( v23 != v18 )
                {
                  v31 = *(Layer **)(*v14 + 4 * (v39 + v17 + 2));
                  v32 = v23;
                  v40 = *(Layer **)(*v14 + 4 * (a5 + v17 + v39 + 3));
                  v34 = *(Layer **)(*v14 + 4 * (v39 + v17));
                  isSame = Layer::isSame(*(Layer **)(*v14 + 4 * (-2 - a5 + v39 + v17 + 1)), (Layer *)v18, (int)v40);
                  if ( Layer::isSame(v31, (Layer *)v18, v26) )
                    ++isSame;
                  if ( Layer::isSame(v34, (Layer *)v18, v27) )
                    ++isSame;
                  if ( Layer::isSame(v40, (Layer *)v18, v28) )
                    ++isSame;
                  if ( isSame > 2 )
                  {
                    *(_DWORD *)(*v38 + 4 * (v17 + v37)) = v32;
                    goto LABEL_7;
                  }
                }
              }
              goto LABEL_42;
            }
            if ( Layer::isSame((Layer *)v18, *(Layer **)(Biome::mesaRock + 120), Biome::mesaRock) )
            {
              v23 = *(_DWORD *)(Biome::mesa + 120);
              goto LABEL_27;
            }
            if ( v18 != *(_DWORD *)(Biome::deepOcean + 120) || Layer::nextRandom((Layer *)a1, 3) )
            {
LABEL_42:
              *(_DWORD *)(*v38 + 4 * (v17 + v37)) = v18;
              goto LABEL_7;
            }
            if ( !Layer::nextRandom((Layer *)a1, 2) )
            {
              v23 = *(_DWORD *)(Biome::plains + 120);
              goto LABEL_27;
            }
LABEL_62:
            v23 = *(_DWORD *)(Biome::forest + 120);
            goto LABEL_27;
          }
          if ( Layer::nextRandom((Layer *)a1, 3) )
            goto LABEL_62;
        }
        v23 = *(_DWORD *)(Biome::forestHills + 120);
        goto LABEL_27;
      }
      if ( !Biome::getBiome((Biome *)(v18 + 128), v19) )
        goto LABEL_6;
      *(_DWORD *)(*v38 + 4 * (v17 + v37)) = v18 + 128;
LABEL_7:
      ++v17;
    }
    while ( v17 != (unsigned int)(a5 - 1) + 1LL );
    v16 = v41 + 1;
LABEL_50:
    v37 += a5;
    ++v41;
    v39 += a5 + 2;
    result = a6;
  }
  while ( a6 != v16 );
LABEL_51:
  v30 = *v14;
  *v14 = v14[1];
  v14[1] = v30;
  return result;
}


// ===== _ZN16RegionHillsLayerD2Ev @ 0x19c4a0 =====
// Alternative name is '_ZN16RegionHillsLayerD1Ev'
void __fastcall RegionHillsLayer::~RegionHillsLayer(RegionHillsLayer *this)
{
  unsigned int *v2; // r6
  unsigned int *v3; // r3
  unsigned int v4; // r2
  unsigned int *v5; // r6
  unsigned int *v6; // r3
  unsigned int v7; // r2
  unsigned int *v8; // r0
  unsigned int *v9; // r3
  unsigned int v10; // r2
  unsigned int *v11; // r3
  unsigned int v12; // r2
  unsigned int *v13; // r3
  unsigned int v14; // r2

  v2 = (unsigned int *)*((_DWORD *)this + 13);
  *(_DWORD *)this = &off_42B6A8;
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
      v11 = v2 + 2;
      __dmb(0xFu);
      do
        v12 = __ldrex(v11);
      while ( __strex(v12 - 1, v11) );
      __dmb(0xFu);
      if ( v12 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v2 + 12))(v2);
    }
  }
  v5 = (unsigned int *)*((_DWORD *)this + 11);
  *(_DWORD *)this = &off_4289A0;
  if ( v5 )
  {
    v6 = v5 + 1;
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v5 + 8))(v5);
      v13 = v5 + 2;
      __dmb(0xFu);
      do
        v14 = __ldrex(v13);
      while ( __strex(v14 - 1, v13) );
      __dmb(0xFu);
      if ( v14 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v5 + 12))(v5);
    }
  }
  v8 = (unsigned int *)*((_DWORD *)this + 2);
  if ( v8 )
  {
    v9 = v8 + 2;
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 == 1 )
      (*(void (__fastcall **)(unsigned int *))(*v8 + 12))(v8);
  }
}


// ===== _ZN16RegionHillsLayerD0Ev @ 0x19c74c =====
void __fastcall RegionHillsLayer::~RegionHillsLayer(RegionHillsLayer *this)
{
  unsigned int *v2; // r6
  unsigned int *v3; // r3
  unsigned int v4; // r2
  unsigned int *v5; // r6
  unsigned int *v6; // r3
  unsigned int v7; // r2
  unsigned int *v8; // r0
  unsigned int *v9; // r3
  unsigned int v10; // r2
  unsigned int *v11; // r3
  unsigned int v12; // r2
  unsigned int *v13; // r3
  unsigned int v14; // r2

  v2 = (unsigned int *)*((_DWORD *)this + 13);
  *(_DWORD *)this = &off_42B6A8;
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
      v11 = v2 + 2;
      __dmb(0xFu);
      do
        v12 = __ldrex(v11);
      while ( __strex(v12 - 1, v11) );
      __dmb(0xFu);
      if ( v12 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v2 + 12))(v2);
    }
  }
  v5 = (unsigned int *)*((_DWORD *)this + 11);
  *(_DWORD *)this = &off_4289A0;
  if ( v5 )
  {
    v6 = v5 + 1;
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v5 + 8))(v5);
      v13 = v5 + 2;
      __dmb(0xFu);
      do
        v14 = __ldrex(v13);
      while ( __strex(v14 - 1, v13) );
      __dmb(0xFu);
      if ( v14 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v5 + 12))(v5);
    }
  }
  v8 = (unsigned int *)*((_DWORD *)this + 2);
  if ( !v8 )
    goto LABEL_13;
  v9 = v8 + 2;
  __dmb(0xFu);
  do
    v10 = __ldrex(v9);
  while ( __strex(v10 - 1, v9) );
  __dmb(0xFu);
  if ( v10 == 1 )
  {
    (*(void (__fastcall **)(unsigned int *))(*v8 + 12))(v8);
    operator delete(this);
  }
  else
  {
LABEL_13:
    operator delete(this);
  }
}


// ===== _ZN16RegionHillsLayerC1EjRSt10shared_ptrI5LayerES3_ @ 0x1a0f78 =====
// Alternative name is '_ZN16RegionHillsLayerC2EjRSt10shared_ptrI5LayerES3_'
Layer *__fastcall RegionHillsLayer::RegionHillsLayer(Layer *a1, unsigned int a2, int *a3, _DWORD *a4)
{
  int v7; // r3
  unsigned int *v8; // r3
  unsigned int v9; // r0
  int v10; // r3
  unsigned int *v11; // r6
  unsigned int *v12; // r5
  unsigned int *v13; // r3
  unsigned int v14; // r2
  unsigned int *v15; // r3
  unsigned int v16; // r2
  unsigned int *v18; // r3
  unsigned int v19; // r2

  Layer::Layer(a1, a2);
  v7 = a4[1];
  *((_DWORD *)a1 + 12) = *a4;
  *((_DWORD *)a1 + 13) = v7;
  *(_DWORD *)a1 = &off_42B6A8;
  if ( v7 )
  {
    v8 = (unsigned int *)(v7 + 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 + 1, v8) );
    __dmb(0xFu);
  }
  v10 = *a3;
  v11 = (unsigned int *)a3[1];
  v12 = (unsigned int *)*((_DWORD *)a1 + 11);
  *((_DWORD *)a1 + 10) = v10;
  if ( v11 != v12 )
  {
    if ( v11 )
    {
      v13 = v11 + 1;
      __dmb(0xFu);
      do
        v14 = __ldrex(v13);
      while ( __strex(v14 + 1, v13) );
      __dmb(0xFu);
      v12 = (unsigned int *)*((_DWORD *)a1 + 11);
    }
    if ( v12 )
    {
      v15 = v12 + 1;
      __dmb(0xFu);
      do
        v16 = __ldrex(v15);
      while ( __strex(v16 - 1, v15) );
      __dmb(0xFu);
      if ( v16 == 1 )
      {
        (*(void (__fastcall **)(unsigned int *))(*v12 + 8))(v12);
        v18 = v12 + 2;
        __dmb(0xFu);
        do
          v19 = __ldrex(v18);
        while ( __strex(v19 - 1, v18) );
        __dmb(0xFu);
        if ( v19 == 1 )
          (*(void (__fastcall **)(unsigned int *))(*v12 + 12))(v12);
      }
    }
    *((_DWORD *)a1 + 11) = v11;
  }
  return a1;
}


// ===== DATA _ZTV16RegionHillsLayer @ 0x42b6a0 =====
// hex: 0000000000000000a1c419004dc71900b1ca150035711900e5e5160000000000
// ===== DATA _ZTV16RegionHillsLayer_ptr @ 0x481d14 =====
// hex: a0b64200c0b6420058b542006dab1900f8a8420020c54200d8aa4200f40cfa00
