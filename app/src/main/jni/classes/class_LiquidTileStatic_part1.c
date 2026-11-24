// ===== _ZN16LiquidTileStatic4tickEP10TileSourceiiiP6Random @ 0x19707c =====
LiquidTile *__fastcall LiquidTileStatic::tick(LiquidTile *this, TileSource *a2, int a3, int a4, int a5, Random *a6)
{
  if ( *((_DWORD *)this + 27) == Material::lava )
    return (LiquidTile *)LiquidTile::_trySpreadFire(this, a2, a3, a4, a5, a6);
  return this;
}


// ===== _ZN16LiquidTileStaticD2Ev @ 0x19b810 =====
// Alternative name is '_ZN16LiquidTileStaticD1Ev'
void __fastcall LiquidTileStatic::~LiquidTileStatic(LiquidTileStatic *this)
{
  void *v2; // r0
  int v3; // r3
  void *v4; // r0
  int v5; // r3
  void *v6; // r0
  unsigned int *v7; // r3
  int v8; // r2
  unsigned int *v9; // r3
  int v10; // r2

  v2 = (void *)*((_DWORD *)this + 52);
  *(_DWORD *)this = &off_43E580;
  if ( v2 )
    operator delete(v2);
  v3 = *((_DWORD *)this + 51);
  v4 = (void *)(v3 - 12);
  if ( (int *)(v3 - 12) != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v3 - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v4);
  }
  v5 = *((_DWORD *)this + 34);
  v6 = (void *)(v5 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v5 - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v6);
  }
}


// ===== _ZN16LiquidTileStaticD0Ev @ 0x19c140 =====
void __fastcall LiquidTileStatic::~LiquidTileStatic(LiquidTileStatic *this)
{
  void *v2; // r0
  int v3; // r3
  void *v4; // r0
  int v5; // r3
  void *v6; // r0
  unsigned int *v7; // r3
  int v8; // r2
  unsigned int *v9; // r3
  int v10; // r2

  v2 = (void *)*((_DWORD *)this + 52);
  *(_DWORD *)this = &off_43E580;
  if ( v2 )
    operator delete(v2);
  v3 = *((_DWORD *)this + 51);
  v4 = (void *)(v3 - 12);
  if ( (int *)(v3 - 12) != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v3 - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v4);
  }
  v5 = *((_DWORD *)this + 34);
  v6 = (void *)(v5 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v5 - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v6);
  }
  operator delete(this);
}


// ===== _ZN16LiquidTileStaticC2Ei6TileIDPK8MaterialRKSsS5_ @ 0x1a095c =====
// Alternative name is '_ZN16LiquidTileStaticC1Ei6TileIDPK8MaterialRKSsS5_'
Tile *__fastcall LiquidTileStatic::LiquidTileStatic(Tile *a1, int a2, _BYTE *a3, int a4, int a5, int a6)
{
  LiquidTile::LiquidTile(a1, a2, a4, a5, a6);
  *(_DWORD *)a1 = &off_42B448;
  *((_BYTE *)a1 + 224) = *a3;
  Tile::setTicking(a1, a4 == Material::lava);
  return a1;
}


// ===== _ZN16LiquidTileStatic12_isFlammableEP10TileSourceiii @ 0x1a09a8 =====
int __fastcall LiquidTileStatic::_isFlammable(LiquidTileStatic *this, TileSource *a2, int a3, int a4, int a5)
{
  return *(unsigned __int8 *)TileSource::getMaterial(a2, a3, a4, a5);
}


// ===== _ZN16LiquidTileStatic11_setDynamicEP10TileSourceiii @ 0x1a09bc =====
int __fastcall LiquidTileStatic::_setDynamic(LiquidTileStatic *this, TileSource *a2, int a3, int a4, int a5)
{
  char v7; // r8
  int TickQueue; // r0
  int v9; // r3
  int v10; // r8
  int v11; // r0
  _BYTE v13[4]; // [sp+8h] [bp-10h] BYREF
  _DWORD v14[3]; // [sp+Ch] [bp-Ch] BYREF

  v7 = *((_BYTE *)this + 68);
  v14[0] = a3;
  v14[1] = a4;
  v14[2] = a5;
  v13[0] = v7 - 1;
  v13[1] = TileSource::getData(a2, (const TilePos *)v14);
  TileSource::setTileAndData(a2, v14, v13, 4);
  TickQueue = TileSource::getTickQueue(a2, (const TilePos *)v14);
  v9 = *(_DWORD *)this;
  v13[0] = *((_BYTE *)this + 224);
  v10 = TickQueue;
  v11 = (*(int (__fastcall **)(LiquidTileStatic *))(v9 + 76))(this);
  return TileTickingQueue::add(v10, a2, (int)v14, (int)v13, v11);
}


// ===== _ZN16LiquidTileStatic15neighborChangedEP10TileSourceiiiiii @ 0x1a0a28 =====
int __fastcall LiquidTileStatic::neighborChanged(
        LiquidTileStatic *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  int result; // r0
  _BYTE v13[8]; // [sp+14h] [bp-8h] BYREF

  LiquidTile::neighborChanged(this, a2, a3, a4, a5, a6, a7, a8);
  result = TileSource::getTile((TileSource *)v13, (int)a2, a3, a4);
  if ( v13[0] == *((unsigned __int8 *)this + 68) )
    return LiquidTileStatic::_setDynamic(this, a2, a3, a4, a5);
  return result;
}


// ===== DATA _ZTV16LiquidTileStatic @ 0x42b440 =====
// hex: 000000000000000011b8190041c119009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV16LiquidTileStatic_ptr @ 0x481d50 =====
// hex: 40b4420000a54200a0b84200d0b8420034faf900a0bcf50060b9420010bb4200
