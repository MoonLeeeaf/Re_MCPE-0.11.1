// ===== _ZN18DownfallMixerLayer8fillAreaER9LayerDataiiii @ 0x15f6a0 =====
int __fastcall DownfallMixerLayer::fillArea(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int *v10; // r0
  int v11; // r12
  int result; // r0
  int *v13; // r7
  int *v14; // r9
  int v15; // r4
  int v16; // r11
  Biome *Biome; // r0
  int DownfallInt; // r0
  int v19; // r3
  _BYTE v20[2304]; // [sp+10h] [bp-120Ch] BYREF
  char v21; // [sp+910h] [bp-90Ch] BYREF
  _BYTE *v22; // [sp+1210h] [bp-Ch]
  char *v23; // [sp+1214h] [bp-8h]

  (*(void (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 40) + 12))(*(_DWORD *)(a1 + 40));
  v10 = *(int **)(a1 + 52);
  v11 = *v10;
  v22 = v20;
  v23 = &v21;
  result = (*(int (__fastcall **)(int *, _BYTE *, int, int, int, int))(v11 + 12))(v10, v20, a3, a4, a5, a6);
  if ( a6 * a5 )
  {
    v13 = (int *)(a2 + 4612);
    v14 = (int *)(a2 + 4608);
    v15 = 0;
    do
    {
      v16 = *v13;
      Biome = (Biome *)Biome::getBiome(*(Biome **)(*v14 + 4 * v15), Biome::DEFAULT, (Biome *)&Biome::DEFAULT);
      DownfallInt = Biome::getDownfallInt(Biome);
      result = (DownfallInt - *(_DWORD *)&v22[4 * v15]) / (*(_DWORD *)(a1 + 48) + 1) + *(_DWORD *)&v22[4 * v15];
      *(_DWORD *)(v16 + 4 * v15++) = result;
    }
    while ( a6 * a5 != v15 );
  }
  else
  {
    v14 = (int *)(a2 + 4608);
  }
  v19 = *v14;
  *v14 = v14[1];
  v14[1] = v19;
  return result;
}


// ===== _ZN18DownfallMixerLayerD2Ev @ 0x164068 =====
// Alternative name is '_ZN18DownfallMixerLayerD1Ev'
void __fastcall DownfallMixerLayer::~DownfallMixerLayer(DownfallMixerLayer *this)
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

  v2 = (unsigned int *)*((_DWORD *)this + 14);
  *(_DWORD *)this = &off_429BA0;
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


// ===== _ZN18DownfallMixerLayerD0Ev @ 0x164234 =====
void __fastcall DownfallMixerLayer::~DownfallMixerLayer(DownfallMixerLayer *this)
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

  v2 = (unsigned int *)*((_DWORD *)this + 14);
  *(_DWORD *)this = &off_429BA0;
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


// ===== _ZN18DownfallMixerLayerC2ESt10shared_ptrI5LayerERS2_i @ 0x17b42c =====
// Alternative name is '_ZN18DownfallMixerLayerC1ESt10shared_ptrI5LayerERS2_i'
Layer *__fastcall DownfallMixerLayer::DownfallMixerLayer(Layer *a1, int *a2, int *a3, int a4)
{
  int v8; // r3
  int v9; // r1
  unsigned int *v10; // r1
  unsigned int v11; // r0
  int v12; // r3
  unsigned int *v13; // r6
  unsigned int *v14; // r5
  unsigned int *v15; // r3
  unsigned int v16; // r0
  unsigned int *v17; // r3
  unsigned int v18; // r2
  unsigned int *v20; // r3
  unsigned int v21; // r2

  Layer::Layer(a1, 0);
  v8 = *a2;
  v9 = a2[1];
  *((_DWORD *)a1 + 12) = a4;
  *((_DWORD *)a1 + 13) = v8;
  *(_DWORD *)a1 = &off_429BA0;
  *((_DWORD *)a1 + 14) = v9;
  if ( v9 )
  {
    v10 = (unsigned int *)(v9 + 4);
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 + 1, v10) );
    __dmb(0xFu);
  }
  v12 = *a3;
  v13 = (unsigned int *)a3[1];
  v14 = (unsigned int *)*((_DWORD *)a1 + 11);
  *((_DWORD *)a1 + 10) = v12;
  if ( v13 != v14 )
  {
    if ( v13 )
    {
      v15 = v13 + 1;
      __dmb(0xFu);
      do
        v16 = __ldrex(v15);
      while ( __strex(v16 + 1, v15) );
      __dmb(0xFu);
      v14 = (unsigned int *)*((_DWORD *)a1 + 11);
    }
    if ( v14 )
    {
      v17 = v14 + 1;
      __dmb(0xFu);
      do
        v18 = __ldrex(v17);
      while ( __strex(v18 - 1, v17) );
      __dmb(0xFu);
      if ( v18 == 1 )
      {
        (*(void (__fastcall **)(unsigned int *))(*v14 + 8))(v14);
        v20 = v14 + 2;
        __dmb(0xFu);
        do
          v21 = __ldrex(v20);
        while ( __strex(v21 - 1, v20) );
        __dmb(0xFu);
        if ( v21 == 1 )
          (*(void (__fastcall **)(unsigned int *))(*v14 + 12))(v14);
      }
    }
    *((_DWORD *)a1 + 11) = v13;
  }
  return a1;
}


// ===== DATA _ZTV18DownfallMixerLayer @ 0x429b98 =====
// hex: 00000000000000006940160035421600b1ca1500a1f61500e5e5160000000000
// ===== DATA _ZTV18DownfallMixerLayer_ptr @ 0x481750 =====
// hex: 989b420058fbf900d09a4200a09942004caaf500c8fd470078074800a0074800
