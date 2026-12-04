// ===== _ZN14BiomeEdgeLayerD2Ev @ 0x256ec4 =====
// Alternative name is '_ZN14BiomeEdgeLayerD1Ev'
void __fastcall BiomeEdgeLayer::~BiomeEdgeLayer(BiomeEdgeLayer *this)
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


// ===== _ZN14BiomeEdgeLayerD0Ev @ 0x25797c =====
void __fastcall BiomeEdgeLayer::~BiomeEdgeLayer(BiomeEdgeLayer *this)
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


// ===== _ZN14BiomeEdgeLayerC1EjRSt10shared_ptrI5LayerEb @ 0x25e688 =====
// Alternative name is '_ZN14BiomeEdgeLayerC2EjRSt10shared_ptrI5LayerEb'
int __fastcall BiomeEdgeLayer::BiomeEdgeLayer(int a1, unsigned int a2, int *a3, char a4)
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

  Layer::Layer((Layer *)a1, a2);
  v7 = *a3;
  v8 = (unsigned int *)a3[1];
  v9 = *(unsigned int **)(a1 + 44);
  *(_BYTE *)(a1 + 48) = a4;
  *(_DWORD *)(a1 + 40) = v7;
  *(_DWORD *)a1 = &off_439230;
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
      v9 = *(unsigned int **)(a1 + 44);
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
    *(_DWORD *)(a1 + 44) = v8;
  }
  return a1;
}


// ===== _ZN14BiomeEdgeLayer15checkEdgeStrictER9LayerDataiiiiii @ 0x25e72c =====
int __fastcall BiomeEdgeLayer::checkEdgeStrict(int a1, int a2, int a3, int a4, int a5, Layer *a6, Layer *a7, int a8)
{
  int result; // r0
  int v10; // r9
  int v11; // r8
  int v12; // r2
  int v13; // r6
  int v14; // r0
  Layer *v15; // r10
  Layer *v16; // r11
  Layer *v17; // r7
  int v18; // r2
  int v19; // r2
  int v20; // r2

  if ( a6 != a7 )
    return 0;
  v10 = a2 + 4608;
  v11 = 2 * a4;
  v12 = *(_DWORD *)(a2 + 4608);
  v13 = (a5 + 2) * a4;
  v14 = a5 + 2 + v13;
  v15 = *(Layer **)(v12 + 4 * (v14 + a3));
  v16 = *(Layer **)(v12 + 4 * (a3 + 1 + a5 + 2 + v14));
  v17 = *(Layer **)(v12 + 4 * (v14 + a3 + 2));
  if ( Layer::isSame(*(Layer **)(v12 + 4 * (a3 + 1 + v13)), a6, v12)
    && Layer::isSame(v17, a6, v18)
    && Layer::isSame(v15, a6, v19)
    && (result = Layer::isSame(v16, a6, v20)) != 0 )
  {
    *(_DWORD *)(*(_DWORD *)(v10 + 4) + 4 * (a3 + v13 - v11)) = a6;
  }
  else
  {
    *(_DWORD *)(*(_DWORD *)(v10 + 4) + 4 * (a3 + v13 - v11)) = a8;
    return 1;
  }
  return result;
}


// ===== _ZN14BiomeEdgeLayer22isValidTemperatureEdgeEii @ 0x25e7d0 =====
bool __fastcall BiomeEdgeLayer::isValidTemperatureEdge(BiomeEdgeLayer *this, Layer *a2, Layer *a3)
{
  int isSame; // r0
  int v6; // r1
  Biome *v7; // r2
  int v8; // r3
  int Biome; // r5
  int v11; // r1
  Biome *v12; // r2
  int v13; // r0
  bool v14; // zf
  int v15; // r4
  int v16; // r5
  int v17; // r0
  bool v18; // zf

  isSame = Layer::isSame(a2, a3, (int)a3);
  v8 = 1;
  if ( !isSame )
  {
    Biome = Biome::getBiome(a2, v6, v7);
    v13 = Biome::getBiome(a3, v11, v12);
    v14 = v13 == 0;
    if ( v13 )
      v14 = Biome == 0;
    v15 = v13;
    v8 = !v14;
    if ( !v14 )
    {
      v16 = (*(int (__fastcall **)(int))(*(_DWORD *)Biome + 72))(Biome);
      v17 = (*(int (__fastcall **)(int))(*(_DWORD *)v15 + 72))(v15);
      v18 = v16 == v17;
      if ( v16 != v17 )
        v18 = v16 == 2;
      return v18 || v17 == 2;
    }
  }
  return v8;
}


// ===== _ZN14BiomeEdgeLayer9checkEdgeER9LayerDataiiiiii @ 0x25e82c =====
int __fastcall BiomeEdgeLayer::checkEdge(
        BiomeEdgeLayer *a1,
        int a2,
        int a3,
        int a4,
        int a5,
        Layer *a6,
        Layer *a7,
        int a8)
{
  int result; // r0
  int v13; // r6
  int v14; // r3
  int v15; // r4
  int v16; // r8
  int v17; // r11
  Layer *v18; // r10
  Layer *v19; // r9
  Layer *v20; // r11

  result = Layer::isSame(a6, a7, a3);
  if ( result )
  {
    v13 = a2 + 4608;
    v14 = *(_DWORD *)(a2 + 4608);
    v15 = (a5 + 2) * a4;
    v16 = 2 * a4;
    v17 = a5 + 2 + v15;
    v18 = *(Layer **)(v14 + 4 * (v17 + a3));
    v19 = *(Layer **)(v14 + 4 * (v17 + a3 + 2));
    v20 = *(Layer **)(v14 + 4 * (v17 + a3 + 1 + a5 + 2));
    if ( BiomeEdgeLayer::isValidTemperatureEdge(a1, *(Layer **)(v14 + 4 * (a3 + 1 + v15)), a7)
      && BiomeEdgeLayer::isValidTemperatureEdge(a1, v19, a7)
      && BiomeEdgeLayer::isValidTemperatureEdge(a1, v18, a7)
      && (result = BiomeEdgeLayer::isValidTemperatureEdge(a1, v20, a7)) != 0 )
    {
      *(_DWORD *)(*(_DWORD *)(v13 + 4) + 4 * (a3 + v15 - v16)) = a6;
    }
    else
    {
      *(_DWORD *)(*(_DWORD *)(v13 + 4) + 4 * (a3 + v15 - v16)) = a8;
      return 1;
    }
  }
  return result;
}


// ===== _ZN14BiomeEdgeLayer8fillAreaER9LayerDataiiii @ 0x25e8d8 =====
int __fastcall BiomeEdgeLayer::fillArea(Layer *a1, int a2, int a3, int a4, int a5, int a6)
{
  int result; // r0
  int *v10; // r11
  _DWORD *v11; // r8
  int v12; // r3
  __int64 v13; // r10
  Layer *v14; // r4
  Layer *v15; // r3
  Layer *v16; // r6
  int v17; // r3
  int v18; // r2
  Layer *v19; // r12
  Layer *v20; // r2
  Layer *v21; // r1
  Layer *v22; // r3
  Layer *v23; // r3
  Layer *v24; // r3
  int **v25; // r2
  int v26; // [sp+18h] [bp-64h]
  int v28; // [sp+24h] [bp-58h]
  __int64 v29; // [sp+38h] [bp-44h]
  Layer *v30; // [sp+44h] [bp-38h]
  __int64 v31; // [sp+50h] [bp-2Ch]
  int v32; // [sp+58h] [bp-24h]
  int v33; // [sp+5Ch] [bp-20h]
  int v34; // [sp+60h] [bp-1Ch]
  int v35; // [sp+64h] [bp-18h]
  Layer *v36; // [sp+74h] [bp-8h]

  v32 = a5 + 2;
  result = (*(int (__fastcall **)(_DWORD *, int, int, int, int, int))(**((_DWORD **)a1 + 10) + 12))(
             *((_DWORD **)a1 + 10),
             a2,
             a3 - 1,
             a4 - 1,
             a5 + 2,
             a6 + 2);
  v10 = (int *)(a2 + 4608);
  if ( a6 )
  {
    v34 = 0;
    v33 = 0;
    v36 = a1;
    v28 = a5 + 2;
    v35 = 2 * v32;
    v31 = 0;
    v11 = (_DWORD *)(a2 + 4608);
    v29 = a3;
    while ( 1 )
    {
      v12 = v31 + 1;
      if ( !a5 )
        goto LABEL_15;
      v13 = 0;
      do
      {
        v26 = v28 + v13;
        Layer::initRandom((int)v36, v29 + v13, v31 + a4);
        v14 = *(Layer **)(*v11 + 4 * (v28 + v13 + 1));
        result = BiomeEdgeLayer::checkEdge(
                   v36,
                   a2,
                   v13,
                   v31,
                   a5,
                   v14,
                   *(Layer **)(Biome::extremeHills + 120),
                   *(_DWORD *)(Biome::smallerExtremeHills + 120));
        if ( !result )
        {
          result = BiomeEdgeLayer::checkEdgeStrict(
                     (int)v36,
                     a2,
                     v13,
                     v31,
                     a5,
                     v14,
                     *(Layer **)(Biome::mesaRock + 120),
                     *(_DWORD *)(Biome::mesa + 120));
          if ( !result )
          {
            result = BiomeEdgeLayer::checkEdgeStrict(
                       (int)v36,
                       a2,
                       v13,
                       v31,
                       a5,
                       v14,
                       *(Layer **)(Biome::mesaClearRock + 120),
                       *(_DWORD *)(Biome::mesa + 120));
            if ( !result )
            {
              result = BiomeEdgeLayer::checkEdgeStrict(
                         (int)v36,
                         a2,
                         v13,
                         v31,
                         a5,
                         v14,
                         *(Layer **)(Biome::redwoodTaiga + 120),
                         *(_DWORD *)(Biome::taiga + 120));
              if ( !result )
              {
                v15 = *(Layer **)(Biome::desert + 120);
                if ( v14 == v15 )
                {
                  result = *(_DWORD *)(*v11 + 4 * (v26 + 2));
                  v18 = *(_DWORD *)(Biome::iceFlats + 120);
                  if ( v18 == *(_DWORD *)(*v11 + 4 * (v13 + v34 + 1))
                    || result == v18
                    || *(_DWORD *)(*v11 + 4 * v26) == v18
                    || *(_DWORD *)(*v11 + 4 * (v13 + v35 + 1)) == v18 )
                  {
                    *(_DWORD *)(*(_DWORD *)(a2 + 4612) + 4 * (v13 + v33)) = *(_DWORD *)(Biome::extremeHillsWithTrees
                                                                                      + 120);
                  }
                  else
                  {
                    *(_DWORD *)(*(_DWORD *)(a2 + 4612) + 4 * (v13 + v33)) = v14;
                  }
                }
                else
                {
                  if ( !*((_BYTE *)v36 + 48) || (v16 = *(Layer **)(Biome::swampland + 120), v16 != v14) )
                  {
                    *(_DWORD *)(*(_DWORD *)(a2 + 4612) + 4 * (v13 + v33)) = v14;
                    goto LABEL_5;
                  }
                  v19 = *(Layer **)(*v11 + 4 * (v13 + v34 + 1));
                  result = v28 + v13;
                  v20 = *(Layer **)(*v11 + 4 * (v26 + 2));
                  v30 = *(Layer **)(*v11 + 4 * (v13 + v35 + 1));
                  v21 = *(Layer **)(*v11 + 4 * v26);
                  if ( v15 == v19
                    || v15 == v20
                    || v15 == v21
                    || (result = *(_DWORD *)(*v11 + 4 * (v13 + v35 + 1)), v15 == v30)
                    || (v22 = *(Layer **)(Biome::taigaCold + 120), v22 == v19)
                    || v20 == v22
                    || v21 == v22
                    || v30 == v22
                    || (v23 = *(Layer **)(Biome::iceFlats + 120), v23 == v19)
                    || v20 == v23
                    || v21 == v23
                    || v30 == v23 )
                  {
                    v25 = &Biome::plains;
                  }
                  else
                  {
                    v24 = *(Layer **)(Biome::jungle + 120);
                    if ( v24 != v19 )
                    {
                      result = *(_DWORD *)(*v11 + 4 * (v13 + v35 + 1));
                      if ( v30 != v24 && v20 != v24 && v21 != v24 )
                      {
                        *(_DWORD *)(*(_DWORD *)(a2 + 4612) + 4 * (v13 + v33)) = v16;
                        goto LABEL_5;
                      }
                    }
                    v25 = Biome::jungleEdge;
                  }
                  *(_DWORD *)(*(_DWORD *)(a2 + 4612) + 4 * (v13 + v33)) = *(_DWORD *)(**v25 + 120);
                }
              }
            }
          }
        }
LABEL_5:
        ++v13;
      }
      while ( v13 != (unsigned int)(a5 - 1) + 1LL );
      v12 = v31 + 1;
LABEL_15:
      ++v31;
      v33 += a5;
      v28 += v32;
      v34 += v32;
      v35 += v32;
      if ( a6 == v12 )
      {
        v10 = (int *)(a2 + 4608);
        break;
      }
    }
  }
  v17 = *v10;
  *v10 = v10[1];
  v10[1] = v17;
  return result;
}


// ===== DATA _ZTV14BiomeEdgeLayer @ 0x439228 =====
// hex: 0000000000000000c56e25007d792500b1ca1500d9e82500e5e5160000000000
// ===== DATA _ZTV14BiomeEdgeLayer_ptr @ 0x482f14 =====
// hex: 2892430070954300889643002420fa00d81ffa003c20fa003420fa003820fa00
