// ===== _ZN10ShoreLayerD2Ev @ 0x28bb80 =====
// Alternative name is '_ZN10ShoreLayerD1Ev'
void __fastcall ShoreLayer::~ShoreLayer(ShoreLayer *this)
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


// ===== _ZN10ShoreLayerD0Ev @ 0x28bf5c =====
void __fastcall ShoreLayer::~ShoreLayer(ShoreLayer *this)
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


// ===== _ZN10ShoreLayerC1EjRSt10shared_ptrI5LayerE @ 0x2a1390 =====
// Alternative name is '_ZN10ShoreLayerC2EjRSt10shared_ptrI5LayerE'
Layer *__fastcall ShoreLayer::ShoreLayer(Layer *a1, unsigned int a2, int *a3)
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
  *(_DWORD *)a1 = &off_43D090;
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


// ===== _ZN10ShoreLayer22replaceIfNeighborOceanER9LayerDataiiiii @ 0x2a1430 =====
bool __fastcall ShoreLayer::replaceIfNeighborOcean(int a1, int a2, int a3, int a4, int a5, Layer *a6, int a7)
{
  _BOOL4 result; // r0
  int v11; // r8
  _DWORD *v12; // r7
  int v13; // r6
  int v14; // r2
  Layer *v15; // r10
  Layer *v16; // r9
  Layer *v17; // r11
  int v18; // r1
  int v19; // r1
  int v20; // r1

  result = Layer::isOcean(a6, a2);
  if ( result )
  {
    *(_DWORD *)(*(_DWORD *)(a2 + 4612) + 4 * (a3 + a5 * a4)) = a6;
  }
  else
  {
    v11 = 2 * a4;
    v12 = (_DWORD *)(a2 + 4608);
    v13 = (a5 + 2) * a4;
    v14 = a5 + 2 + v13;
    v15 = *(Layer **)(*v12 + 4 * (v14 + a3));
    v16 = *(Layer **)(*v12 + 4 * (v14 + a3 + 2));
    v17 = *(Layer **)(*v12 + 4 * (v14 + a3 + 1 + a5 + 2));
    result = Layer::isOcean(*(Layer **)(*v12 + 4 * (a3 + 1 + v13)), v14 + a3);
    if ( result
      || (result = Layer::isOcean(v16, v18))
      || (result = Layer::isOcean(v15, v19))
      || (result = Layer::isOcean(v17, v20)) )
    {
      *(_DWORD *)(v12[1] + 4 * (a3 + v13 - v11)) = a7;
    }
    else
    {
      *(_DWORD *)(v12[1] + 4 * (a3 + v13 - v11)) = a6;
    }
  }
  return result;
}


// ===== _ZN10ShoreLayer18isJungleCompatibleEi @ 0x2a14d4 =====
bool __fastcall ShoreLayer::isJungleCompatible(ShoreLayer *this, Biome *a2, Biome *a3)
{
  int v4; // r1
  Biome *v5; // r2
  Biome *Biome; // r0

  if ( Biome::getBiome(a2, (int)a2, a3) )
  {
    Biome = (Biome *)Biome::getBiome(a2, v4, v5);
    if ( Biome::getBiomeType(Biome) == 7 )
      return 1;
  }
  return a2 == *(Biome **)(Biome::jungleEdge + 120)
      || a2 == *(Biome **)(Biome::jungle + 120)
      || a2 == *(Biome **)(Biome::jungleHills + 120)
      || a2 == *(Biome **)(Biome::forest + 120)
      || a2 == *(Biome **)(Biome::taiga + 120)
      || Layer::isOcean(a2, v4);
}


// ===== _ZN10ShoreLayer6isMesaEi @ 0x2a1554 =====
int __fastcall ShoreLayer::isMesa(ShoreLayer *this, Biome *a2, Biome *a3)
{
  int result; // r0
  int v5; // r1
  Biome *v6; // r2
  Biome *Biome; // r0

  result = Biome::getBiome(a2, (int)a2, a3);
  if ( result )
  {
    Biome = (Biome *)Biome::getBiome(a2, v5, v6);
    return Biome::getBiomeType(Biome) == 8;
  }
  return result;
}


// ===== _ZN10ShoreLayer8fillAreaER9LayerDataiiii @ 0x2a1578 =====
int __fastcall ShoreLayer::fillArea(ShoreLayer *a1, int a2, int a3, int a4, int a5, int a6)
{
  int result; // r0
  int *v9; // r8
  int *v10; // r10
  int v11; // r3
  int *v12; // r9
  int v13; // r3
  __int64 v14; // r10
  int v15; // r12
  int v16; // r7
  Layer *v17; // r5
  int v18; // r4
  Biome *v19; // r6
  int v20; // r1
  Biome *v21; // r2
  Biome *Biome; // r0
  Biome *v23; // r7
  int v24; // r2
  Layer *v25; // r7
  int v26; // r1
  int v27; // r7
  Biome *v28; // r4
  Biome *v29; // r2
  int v30; // r2
  int v31; // r7
  Layer *v32; // r4
  int v33; // r1
  int v34; // r3
  Biome *v35; // r2
  Biome *v36; // r2
  int v37; // r1
  int v38; // r1
  int v39; // r1
  int v40; // r1
  Biome *v41; // r2
  Biome *v42; // r2
  int v43; // r1
  int v44; // r1
  int v45; // r1
  int v46; // r1
  Biome *v47; // r2
  Biome *v48; // r2
  Layer *v49; // [sp+18h] [bp-64h]
  Layer *v50; // [sp+18h] [bp-64h]
  Biome *v51; // [sp+18h] [bp-64h]
  Layer *v52; // [sp+18h] [bp-64h]
  __int64 v54; // [sp+30h] [bp-4Ch]
  int v55; // [sp+38h] [bp-44h]
  Layer *v56; // [sp+3Ch] [bp-40h]
  Biome *v57; // [sp+3Ch] [bp-40h]
  Layer *v58; // [sp+3Ch] [bp-40h]
  int v59; // [sp+40h] [bp-3Ch]
  int v60; // [sp+44h] [bp-38h]
  int v61; // [sp+48h] [bp-34h]
  __int64 v62; // [sp+50h] [bp-2Ch]
  int v64; // [sp+5Ch] [bp-20h]
  Biome *v65; // [sp+60h] [bp-1Ch]
  Layer *v66; // [sp+60h] [bp-1Ch]
  int v67; // [sp+64h] [bp-18h]
  __int64 v68; // [sp+70h] [bp-Ch]

  v67 = a5 + 2;
  (*(void (__fastcall **)(_DWORD *, int, int, int, int, int))(**((_DWORD **)a1 + 10) + 12))(
    *((_DWORD **)a1 + 10),
    a2,
    a3 - 1,
    a4 - 1,
    a5 + 2,
    a6 + 2);
  result = a6;
  if ( !a6 )
  {
    v9 = (int *)(a2 + 4608);
    goto LABEL_41;
  }
  v60 = 0;
  v59 = 0;
  v9 = (int *)(a2 + 4608);
  v10 = &GLOBAL_OFFSET_TABLE_;
  v61 = 2 * v67;
  v64 = 4 * v67;
  v54 = a3;
  v62 = 0;
  result = a4;
  v68 = a4;
  do
  {
    v11 = v62 + 1;
    if ( !a5 )
      goto LABEL_40;
    v12 = v10;
    v13 = *(v10 - 1999);
    v14 = 0;
    v49 = (Layer *)v64;
    v15 = v64;
    v55 = v13;
    while ( 1 )
    {
      v17 = (Layer *)(v15 + 4);
      Layer::initRandom((int)a1, v54 + v14, v62 + v68);
      v18 = v14;
      v19 = *(Biome **)((char *)v17 + *v9);
      Biome = (Biome *)Biome::getBiome(v19, v20, v21);
      v23 = Biome;
      if ( v19 == *(Biome **)(*(_DWORD *)v55 + 120) )
      {
        v24 = *(_DWORD *)(*(_DWORD *)*(v12 - 2230) + 120);
        if ( v24 != *(_DWORD *)(*v9 + 4 * (v60 + v14 + 1))
          && *(_DWORD *)((char *)v49 + *v9 + 8) != v24
          && *(_DWORD *)((char *)v49 + *v9) != v24
          && *(_DWORD *)(*v9 + 4 * (v61 + v14 + 1)) != v24 )
        {
          goto LABEL_21;
        }
        *(_DWORD *)(*(_DWORD *)(a2 + 4612) + 4 * (v14 + v59)) = *(_DWORD *)(*(_DWORD *)*(v12 - 1998) + 120);
      }
      else
      {
        if ( Biome && Biome::getBiomeType(Biome) == 7 )
        {
          v27 = v14;
          v28 = *(Biome **)(*v9 + 4 * (v60 + v14 + 1));
          v57 = *(Biome **)((char *)v49 + *v9 + 8);
          v51 = *(Biome **)((char *)v49 + *v9);
          v65 = *(Biome **)(*v9 + 4 * (v61 + v14 + 1));
          if ( !ShoreLayer::isJungleCompatible(a1, v28, v65)
            || !ShoreLayer::isJungleCompatible(a1, v57, v29)
            || !ShoreLayer::isJungleCompatible(a1, v51, v35)
            || !ShoreLayer::isJungleCompatible(a1, v65, v36) )
          {
            v30 = -1202;
            goto LABEL_34;
          }
          if ( Layer::isOcean(v28, v37)
            || Layer::isOcean(v57, v38)
            || Layer::isOcean(v51, v45)
            || Layer::isOcean(v65, v46) )
          {
            v30 = -1204;
LABEL_34:
            v31 = v14 + v59;
LABEL_35:
            *(_DWORD *)(*(_DWORD *)(a2 + 4612) + 4 * v31) = *(_DWORD *)(*(_DWORD *)v12[v30] + 120);
            goto LABEL_14;
          }
LABEL_59:
          *(_DWORD *)(*(_DWORD *)(a2 + 4612) + 4 * (v27 + v59)) = v19;
          goto LABEL_14;
        }
        if ( *(Biome **)(*(_DWORD *)*(v12 - 1974) + 120) == v19
          || *(Biome **)(*(_DWORD *)*(v12 - 1963) + 120) == v19
          || *(Biome **)(*(_DWORD *)*(v12 - 1203) + 120) == v19 )
        {
          v16 = -1200;
          goto LABEL_13;
        }
        if ( v23 && Biome::isSnowCovered(v23) )
        {
          v16 = -1198;
LABEL_13:
          ShoreLayer::replaceIfNeighborOcean((int)a1, a2, v14, v62, a5, v19, *(_DWORD *)(*(_DWORD *)v12[v16] + 120));
          goto LABEL_14;
        }
        if ( *(Biome **)(*(_DWORD *)*(v12 - 1964) + 120) == v19 || *(Biome **)(*(_DWORD *)*(v12 - 2232) + 120) == v19 )
        {
          v27 = v14;
          v32 = *(Layer **)(*v9 + 4 * (v60 + v14 + 1));
          v58 = *(Layer **)((char *)v49 + *v9 + 8);
          v52 = *(Layer **)((char *)v49 + *v9);
          v66 = *(Layer **)(*v9 + 4 * (v61 + v14 + 1));
          if ( Layer::isOcean(v32, (int)v66)
            || Layer::isOcean(v58, v33)
            || Layer::isOcean(v52, v39)
            || Layer::isOcean(v66, v40) )
          {
            *(_DWORD *)(*(_DWORD *)(a2 + 4612) + 4 * (v14 + v59)) = v19;
            goto LABEL_14;
          }
          if ( !ShoreLayer::isMesa(a1, v32, v41)
            || !ShoreLayer::isMesa(a1, v58, v42)
            || !ShoreLayer::isMesa(a1, v52, v47)
            || !ShoreLayer::isMesa(a1, v66, v48) )
          {
            v30 = -2136;
            v31 = v14 + v59;
            goto LABEL_35;
          }
          goto LABEL_59;
        }
        if ( *(Biome **)(*(_DWORD *)*(v12 - 2230) + 120) == v19
          || *(Biome **)(*(_DWORD *)*(v12 - 2229) + 120) == v19
          || *(Biome **)(*(_DWORD *)*(v12 - 2002) + 120) == v19
          || *(Biome **)(*(_DWORD *)*(v12 - 1536) + 120) == v19 )
        {
          *(_DWORD *)(*(_DWORD *)(a2 + 4612) + 4 * (v59 + v14)) = v19;
        }
        else
        {
          v18 = v14;
          v25 = *(Layer **)((char *)v49 + *v9 + 8);
          v50 = *(Layer **)((char *)v49 + *v9);
          v56 = *(Layer **)(*v9 + 4 * (v61 + v14 + 1));
          if ( !Layer::isOcean(*(Layer **)(*v9 + 4 * (v60 + v14 + 1)), (int)v56)
            && !Layer::isOcean(v25, v26)
            && !Layer::isOcean(v50, v43)
            && !Layer::isOcean(v56, v44) )
          {
LABEL_21:
            *(_DWORD *)(*(_DWORD *)(a2 + 4612) + 4 * (v18 + v59)) = v19;
            goto LABEL_14;
          }
          *(_DWORD *)(*(_DWORD *)(a2 + 4612) + 4 * (v14 + v59)) = *(_DWORD *)(*(_DWORD *)*(v12 - 1204) + 120);
        }
      }
LABEL_14:
      result = a5;
      if ( ++v14 == (unsigned int)(a5 - 1) + 1LL )
        break;
      v15 = (int)v17;
      v49 = v17;
    }
    v11 = v62 + 1;
    v10 = v12;
LABEL_40:
    v59 += a5;
    v64 += 4 * v67;
    ++v62;
    v60 += v67;
    v61 += v67;
  }
  while ( a6 != v11 );
LABEL_41:
  v34 = *v9;
  *v9 = v9[1];
  v9[1] = v34;
  return result;
}


// ===== DATA _ZTV10ShoreLayer @ 0x43d088 =====
// hex: 000000000000000081bb28005dbf2800b1ca150079152a00e5e5160000000000
// ===== DATA _ZTV10ShoreLayer_ptr @ 0x483280 =====
// hex: 88d0430000ab430008cc4300cc22fa0098f74300e0aa430088bb43008822fa00
