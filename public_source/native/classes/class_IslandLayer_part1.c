// ===== _ZN11IslandLayer8fillAreaER9LayerDataiiii @ 0x1c4458 =====
int __fastcall IslandLayer::fillArea(int this, int a2, int a3, int a4, int a5, int a6)
{
  int v6; // r12
  __int64 v7; // r6
  int *v8; // r10
  Layer *v9; // r9
  int v10; // r8
  __int64 v11; // r4
  Layer *v12; // r11
  __int64 v13; // r2
  int v14; // r9
  int *v15; // r8
  int v16; // r3
  int v17; // r2
  int v18; // [sp+1Ch] [bp-20h]
  __int64 v19; // [sp+20h] [bp-1Ch]
  int *v20; // [sp+2Ch] [bp-10h]

  v6 = this;
  if ( a6 )
  {
    v7 = a4;
    this = a6 - 1;
    v19 = a4 + 1LL + (unsigned int)(a6 - 1);
    v8 = (int *)(a2 + 4612);
    v20 = (int *)(a2 + 4608);
    v9 = (Layer *)v6;
    v18 = 0;
    do
    {
      if ( a5 )
      {
        v10 = v18;
        v11 = 0;
        v12 = v9;
        do
        {
          v13 = a3 + v11++;
          Layer::initRandom((int)v12, v13, v7);
          v14 = *v8;
          *(_DWORD *)(v14 + v10) = Layer::nextRandom(v12, 10) == 0;
          this = a5;
          v10 += 4;
        }
        while ( v11 != (unsigned int)(a5 - 1) + 1LL );
        v9 = v12;
      }
      ++v7;
      v18 += 4 * a5;
    }
    while ( v7 != v19 );
  }
  else
  {
    v20 = (int *)(a2 + 4608);
  }
  if ( a3 <= -a5 || a3 > 0 || a4 <= -a6 || a4 > 0 )
  {
    v15 = v20;
    v16 = v20[1];
  }
  else
  {
    v15 = v20;
    v16 = v20[1];
    *(_DWORD *)(v16 + 4 * (a5 * -a4 - a3)) = 1;
  }
  v17 = *v15;
  *v15 = v16;
  v15[1] = v17;
  return this;
}


// ===== _ZN11IslandLayerD2Ev @ 0x1cb4d4 =====
// Alternative name is '_ZN11IslandLayerD1Ev'
void __fastcall IslandLayer::~IslandLayer(IslandLayer *this)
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


// ===== _ZN11IslandLayerD0Ev @ 0x1cc468 =====
void __fastcall IslandLayer::~IslandLayer(IslandLayer *this)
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


// ===== _ZN11IslandLayerC1Ej @ 0x1d49e4 =====
// Alternative name is '_ZN11IslandLayerC2Ej'
void __fastcall IslandLayer::IslandLayer(IslandLayer *this, unsigned int a2)
{
  Layer::Layer(this, a2);
  *(_DWORD *)this = &off_4327F0;
}


// ===== DATA _ZTV11IslandLayer @ 0x4327e8 =====
// hex: 0000000000000000d5b41c0069c41c00b1ca150059441c00e5e5160000000000
// ===== DATA _ZTV11IslandLayer_ptr @ 0x482210 =====
// hex: e8274300d0c9f9001428fa00f427fa004828430068d1420008d2420010214300
