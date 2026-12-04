// ===== _ZN13DownfallLayer8fillAreaER9LayerDataiiii @ 0x1984a8 =====
int __fastcall DownfallLayer::fillArea(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int result; // r0
  int v8; // r2
  int *v9; // r7
  int *v10; // r6
  int v11; // r4
  int v12; // r5
  Biome *Biome; // r0
  int v14; // r3

  result = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 40) + 12))(*(_DWORD *)(a1 + 40));
  if ( a6 * a5 )
  {
    v8 = -9320;
    v9 = (int *)(a2 + 4612);
    v10 = (int *)(a2 + 4608);
    v11 = 0;
    do
    {
      v12 = *v9;
      Biome = (Biome *)Biome::getBiome(*(Biome **)(*v10 + 4 * v11), Biome::DEFAULT, (Biome *)v8);
      result = Biome::getDownfallInt(Biome);
      *(_DWORD *)(v12 + 4 * v11++) = result;
    }
    while ( a6 * a5 != v11 );
  }
  else
  {
    v10 = (int *)(a2 + 4608);
  }
  v14 = *v10;
  *v10 = v10[1];
  v10[1] = v14;
  return result;
}


// ===== _ZN13DownfallLayerD2Ev @ 0x19b6e0 =====
// Alternative name is '_ZN13DownfallLayerD1Ev'
void __fastcall DownfallLayer::~DownfallLayer(DownfallLayer *this)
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


// ===== _ZN13DownfallLayerD0Ev @ 0x19beec =====
void __fastcall DownfallLayer::~DownfallLayer(DownfallLayer *this)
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


// ===== _ZN13DownfallLayerC2EjRSt10shared_ptrI5LayerE @ 0x1a6674 =====
// Alternative name is '_ZN13DownfallLayerC1EjRSt10shared_ptrI5LayerE'
Layer *__fastcall DownfallLayer::DownfallLayer(Layer *a1, int a2, int *a3)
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

  Layer::Layer(a1, 0);
  v5 = *a3;
  v6 = (unsigned int *)a3[1];
  v7 = (unsigned int *)*((_DWORD *)a1 + 11);
  *((_DWORD *)a1 + 10) = v5;
  *(_DWORD *)a1 = &off_42C680;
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


// ===== DATA _ZTV13DownfallLayer @ 0x42c678 =====
// hex: 0000000000000000e1b61900edbe1900b1ca1500a9841900e5e5160000000000
// ===== DATA _ZTV13DownfallLayer_ptr @ 0x481db4 =====
// hex: 78c6420098c6420004cbf90030a9420018c9f900795d1a0058c84200c0a94200
