// ===== _ZN15RiverMixerLayer8fillAreaER9LayerDataiiii @ 0x195c14 =====
int __fastcall RiverMixerLayer::fillArea(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int *v10; // r0
  int v11; // r12
  int v12; // r6
  int v13; // r3
  _BYTE *v14; // r8
  int v15; // r5
  int v16; // r7
  int v17; // r12
  int v18; // r11
  int result; // r0
  int v20; // r4
  int v21; // r10
  int v22; // r2
  int v23; // r9
  int v24; // r1
  int *v25; // r10
  int v26; // [sp+8h] [bp-1238h]
  int *v27; // [sp+Ch] [bp-1234h]
  int v28; // [sp+14h] [bp-122Ch]
  _BYTE v29[2304]; // [sp+18h] [bp-1228h] BYREF
  char v30; // [sp+918h] [bp-928h] BYREF
  _BYTE *v31; // [sp+1218h] [bp-28h]
  char *v32; // [sp+121Ch] [bp-24h]

  (*(void (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 48) + 12))(*(_DWORD *)(a1 + 48));
  v10 = *(int **)(a1 + 56);
  v11 = *v10;
  v31 = v29;
  v32 = &v30;
  (*(void (__fastcall **)(int *, _BYTE *, int, int, int, int))(v11 + 12))(v10, v29, a3, a4, a5, a6);
  if ( !(a6 * a5) )
  {
    v25 = (int *)(a2 + 4608);
    result = *v25;
    v20 = v25[1];
    goto LABEL_14;
  }
  v12 = 4 * a6 * a5;
  v13 = 0;
  v14 = v31;
  v15 = Biome::ocean;
  v16 = Biome::deepOcean;
  v17 = Biome::river;
  v18 = Biome::iceFlats;
  v27 = (int *)(a2 + 4608);
  v26 = Biome::mushroomIslandShore;
  v28 = Biome::frozenRiver;
  result = *(_DWORD *)(a2 + 4608);
  v20 = *(_DWORD *)(a2 + 4612);
  v21 = Biome::mushroomIsland;
  do
  {
    while ( 1 )
    {
      v22 = *(_DWORD *)(result + v13);
      if ( v22 != *(_DWORD *)(v15 + 120) && v22 != *(_DWORD *)(v16 + 120) )
      {
        v23 = *(_DWORD *)&v14[v13];
        if ( v23 == *(_DWORD *)(v17 + 120) )
          break;
      }
      *(_DWORD *)(v20 + v13) = v22;
LABEL_4:
      v13 += 4;
      if ( v13 == v12 )
        goto LABEL_13;
    }
    if ( v22 == *(_DWORD *)(v18 + 120) )
    {
      *(_DWORD *)(v20 + v13) = *(_DWORD *)(v28 + 120);
      goto LABEL_4;
    }
    if ( v22 == *(_DWORD *)(v21 + 120) )
    {
      v24 = *(_DWORD *)(v26 + 120);
      goto LABEL_16;
    }
    if ( v22 == *(_DWORD *)(v26 + 120) )
    {
      v24 = *(_DWORD *)(v26 + 120);
LABEL_16:
      *(_DWORD *)(v20 + v13) = v24;
      goto LABEL_4;
    }
    *(_DWORD *)(v20 + v13) = (unsigned __int8)v23;
    v13 += 4;
  }
  while ( v13 != v12 );
LABEL_13:
  v25 = v27;
LABEL_14:
  *v25 = v20;
  v25[1] = result;
  return result;
}


// ===== _ZN15RiverMixerLayer4initEx @ 0x1970a0 =====
int __fastcall RiverMixerLayer::init(RiverMixerLayer *this, __int64 a2)
{
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 12) + 8))(*((_DWORD *)this + 12));
  (*(void (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 14) + 8))(
    *((_DWORD *)this + 14),
    *(_DWORD *)(**((_DWORD **)this + 14) + 8),
    a2,
    HIDWORD(a2));
  return Layer::init(this, a2);
}


// ===== _ZN15RiverMixerLayerD2Ev @ 0x19c938 =====
// Alternative name is '_ZN15RiverMixerLayerD1Ev'
void __fastcall RiverMixerLayer::~RiverMixerLayer(RiverMixerLayer *this)
{
  unsigned int *v2; // r6
  unsigned int *v3; // r3
  unsigned int v4; // r2
  unsigned int *v5; // r6
  unsigned int *v6; // r3
  unsigned int v7; // r2
  unsigned int *v8; // r6
  unsigned int *v9; // r3
  unsigned int v10; // r2
  unsigned int *v11; // r0
  unsigned int *v12; // r3
  unsigned int v13; // r2
  unsigned int *v14; // r3
  unsigned int v15; // r2
  unsigned int *v16; // r3
  unsigned int v17; // r2
  unsigned int *v18; // r3
  unsigned int v19; // r2

  v2 = (unsigned int *)*((_DWORD *)this + 15);
  *(_DWORD *)this = &off_42B560;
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
      v18 = v2 + 2;
      __dmb(0xFu);
      do
        v19 = __ldrex(v18);
      while ( __strex(v19 - 1, v18) );
      __dmb(0xFu);
      if ( v19 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v2 + 12))(v2);
    }
  }
  v5 = (unsigned int *)*((_DWORD *)this + 13);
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
      v14 = v5 + 2;
      __dmb(0xFu);
      do
        v15 = __ldrex(v14);
      while ( __strex(v15 - 1, v14) );
      __dmb(0xFu);
      if ( v15 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v5 + 12))(v5);
    }
  }
  v8 = (unsigned int *)*((_DWORD *)this + 11);
  *(_DWORD *)this = &off_4289A0;
  if ( v8 )
  {
    v9 = v8 + 1;
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v8 + 8))(v8);
      v16 = v8 + 2;
      __dmb(0xFu);
      do
        v17 = __ldrex(v16);
      while ( __strex(v17 - 1, v16) );
      __dmb(0xFu);
      if ( v17 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v8 + 12))(v8);
    }
  }
  v11 = (unsigned int *)*((_DWORD *)this + 2);
  if ( v11 )
  {
    v12 = v11 + 2;
    __dmb(0xFu);
    do
      v13 = __ldrex(v12);
    while ( __strex(v13 - 1, v12) );
    __dmb(0xFu);
    if ( v13 == 1 )
      (*(void (__fastcall **)(unsigned int *))(*v11 + 12))(v11);
  }
}


// ===== _ZN15RiverMixerLayerD0Ev @ 0x19ca7c =====
void __fastcall RiverMixerLayer::~RiverMixerLayer(RiverMixerLayer *this)
{
  unsigned int *v2; // r6
  unsigned int *v3; // r3
  unsigned int v4; // r2
  unsigned int *v5; // r6
  unsigned int *v6; // r3
  unsigned int v7; // r2
  unsigned int *v8; // r6
  unsigned int *v9; // r3
  unsigned int v10; // r2
  unsigned int *v11; // r0
  unsigned int *v12; // r3
  unsigned int v13; // r2
  unsigned int *v14; // r3
  unsigned int v15; // r2
  unsigned int *v16; // r3
  unsigned int v17; // r2
  unsigned int *v18; // r3
  unsigned int v19; // r2

  v2 = (unsigned int *)*((_DWORD *)this + 15);
  *(_DWORD *)this = &off_42B560;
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
      v18 = v2 + 2;
      __dmb(0xFu);
      do
        v19 = __ldrex(v18);
      while ( __strex(v19 - 1, v18) );
      __dmb(0xFu);
      if ( v19 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v2 + 12))(v2);
    }
  }
  v5 = (unsigned int *)*((_DWORD *)this + 13);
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
      v14 = v5 + 2;
      __dmb(0xFu);
      do
        v15 = __ldrex(v14);
      while ( __strex(v15 - 1, v14) );
      __dmb(0xFu);
      if ( v15 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v5 + 12))(v5);
    }
  }
  v8 = (unsigned int *)*((_DWORD *)this + 11);
  *(_DWORD *)this = &off_4289A0;
  if ( v8 )
  {
    v9 = v8 + 1;
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v8 + 8))(v8);
      v16 = v8 + 2;
      __dmb(0xFu);
      do
        v17 = __ldrex(v16);
      while ( __strex(v17 - 1, v16) );
      __dmb(0xFu);
      if ( v17 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v8 + 12))(v8);
    }
  }
  v11 = (unsigned int *)*((_DWORD *)this + 2);
  if ( !v11 )
    goto LABEL_17;
  v12 = v11 + 2;
  __dmb(0xFu);
  do
    v13 = __ldrex(v12);
  while ( __strex(v13 - 1, v12) );
  __dmb(0xFu);
  if ( v13 == 1 )
  {
    (*(void (__fastcall **)(unsigned int *))(*v11 + 12))(v11);
    operator delete(this);
  }
  else
  {
LABEL_17:
    operator delete(this);
  }
}


// ===== _ZN15RiverMixerLayerC1EjRSt10shared_ptrI5LayerES3_ @ 0x1a0a80 =====
// Alternative name is '_ZN15RiverMixerLayerC2EjRSt10shared_ptrI5LayerES3_'
Layer *__fastcall RiverMixerLayer::RiverMixerLayer(Layer *a1, unsigned int a2, _DWORD *a3, _DWORD *a4)
{
  int v7; // r2
  unsigned int *v8; // r2
  unsigned int v9; // r1
  int v10; // r3
  unsigned int *v11; // r3
  unsigned int v12; // r1

  Layer::Layer(a1, a2);
  v7 = a3[1];
  *((_DWORD *)a1 + 12) = *a3;
  *((_DWORD *)a1 + 13) = v7;
  *(_DWORD *)a1 = &off_42B560;
  if ( v7 )
  {
    v8 = (unsigned int *)(v7 + 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 + 1, v8) );
    __dmb(0xFu);
  }
  v10 = a4[1];
  *((_DWORD *)a1 + 14) = *a4;
  *((_DWORD *)a1 + 15) = v10;
  if ( v10 )
  {
    v11 = (unsigned int *)(v10 + 4);
    __dmb(0xFu);
    do
      v12 = __ldrex(v11);
    while ( __strex(v12 + 1, v11) );
    __dmb(0xFu);
  }
  return a1;
}


// ===== DATA _ZTV15RiverMixerLayer @ 0x42b558 =====
// hex: 000000000000000039c919007dca1900a1701900155c1900e5e5160000000000
// ===== DATA _ZTV15RiverMixerLayer_ptr @ 0x481d1c =====
// hex: 58b542006dab1900f8a8420020c54200d8aa4200f40cfa00c00bfa00bc0bfa00
