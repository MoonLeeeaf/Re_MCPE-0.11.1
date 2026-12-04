// ===== _ZN22AddMushroomIslandLayer8fillAreaER9LayerDataiiii @ 0x2dc3a4 =====
int __fastcall AddMushroomIslandLayer::fillArea(Layer *a1, int a2, int a3, int a4, int a5, int a6)
{
  int *v8; // r11
  int result; // r0
  _DWORD *v10; // r8
  int v11; // r3
  __int64 v12; // r8
  int v13; // r11
  int v14; // r4
  int v15; // r11
  int v16; // r3
  _DWORD *v17; // [sp+Ch] [bp-60h]
  int v18; // [sp+10h] [bp-5Ch]
  int v19; // [sp+14h] [bp-58h]
  int v20; // [sp+18h] [bp-54h]
  int v21; // [sp+1Ch] [bp-50h]
  int v22; // [sp+20h] [bp-4Ch]
  int v23; // [sp+24h] [bp-48h]
  __int64 v24; // [sp+30h] [bp-3Ch]
  __int64 v25; // [sp+40h] [bp-2Ch]
  int v27; // [sp+4Ch] [bp-20h]
  __int64 v29; // [sp+58h] [bp-14h]
  _DWORD *v30; // [sp+60h] [bp-Ch]

  v27 = a5 + 2;
  v8 = (int *)(a2 + 4608);
  result = (*(int (__fastcall **)(_DWORD *, int, int, int, int, int))(**((_DWORD **)a1 + 10) + 12))(
             *((_DWORD **)a1 + 10),
             a2,
             a3 - 1,
             a4 - 1,
             a5 + 2,
             a6 + 2);
  if ( a6 )
  {
    v10 = (_DWORD *)(a2 + 4612);
    v22 = 0;
    v20 = 0;
    v30 = (_DWORD *)(a2 + 4608);
    v23 = 2 * v27;
    v25 = 0;
    v29 = a4;
    do
    {
      v11 = v25 + 1;
      if ( a5 )
      {
        v17 = v10;
        v12 = 0;
        LODWORD(v24) = a3;
        do
        {
          v13 = *(_DWORD *)(*v30 + 4 * (v20 + v12));
          v14 = *(_DWORD *)(*v30 + 4 * (a5 + v12 + v20 + 3));
          v18 = *(_DWORD *)(*v30 + 4 * (v20 + v12 + 2));
          v21 = *(_DWORD *)(*v30 + 4 * (v23 + v12 + 2));
          v19 = *(_DWORD *)(*v30 + 4 * (v23 + v12));
          HIDWORD(v24) = a3 >> 31;
          result = Layer::initRandom((int)a1, v24 + v12, v25 + v29);
          v15 = v19 | v13 | v18;
          if ( v14 || v15 | v21 || (result = Layer::nextRandom(a1, 100)) != 0 )
            *(_DWORD *)(*v17 + 4 * (v12 + v22)) = v14;
          else
            *(_DWORD *)(*v17 + 4 * (v22 + v12)) = *(_DWORD *)(Biome::mushroomIsland + 120);
          ++v12;
        }
        while ( v12 != (unsigned int)(a5 - 1) + 1LL );
        v10 = v17;
        v11 = v25 + 1;
      }
      v22 += a5;
      v23 += v27;
      v20 += v27;
      ++v25;
    }
    while ( a6 != v11 );
    v8 = (int *)(a2 + 4608);
  }
  v16 = *v8;
  *v8 = v8[1];
  v8[1] = v16;
  return result;
}


// ===== _ZN22AddMushroomIslandLayerD2Ev @ 0x2e0cdc =====
// Alternative name is '_ZN22AddMushroomIslandLayerD1Ev'
void __fastcall AddMushroomIslandLayer::~AddMushroomIslandLayer(AddMushroomIslandLayer *this)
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


// ===== _ZN22AddMushroomIslandLayerD0Ev @ 0x2e13dc =====
void __fastcall AddMushroomIslandLayer::~AddMushroomIslandLayer(AddMushroomIslandLayer *this)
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


// ===== _ZN22AddMushroomIslandLayerC1EjRSt10shared_ptrI5LayerE @ 0x302bf0 =====
// Alternative name is '_ZN22AddMushroomIslandLayerC2EjRSt10shared_ptrI5LayerE'
Layer *__fastcall AddMushroomIslandLayer::AddMushroomIslandLayer(Layer *a1, unsigned int a2, int *a3)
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
  *(_DWORD *)a1 = &off_442370;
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


// ===== DATA _ZTV22AddMushroomIslandLayer @ 0x442368 =====
// hex: 0000000000000000dd0c2e00dd132e00b1ca1500a5c32d00e5e5160000000000
// ===== DATA _ZTV22AddMushroomIslandLayer_ptr @ 0x483560 =====
// hex: 6823440088234400a0234400d82344003857fa003457fa003057fa002c57fa00
