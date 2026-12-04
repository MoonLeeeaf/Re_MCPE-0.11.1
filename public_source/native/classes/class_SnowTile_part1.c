// ===== _ZN8SnowTile11getResourceEiP6Random @ 0x1c19bc =====
int __fastcall SnowTile::getResource(SnowTile *this, int a2, Random *a3)
{
  return *(__int16 *)(Item::snowBall + 18);
}


// ===== _ZN8SnowTile16getResourceCountEP6Random @ 0x1c19d4 =====
int __fastcall SnowTile::getResourceCount(SnowTile *this, Random *a2)
{
  return 4;
}


// ===== _ZN8SnowTileD2Ev @ 0x1ca55c =====
// Alternative name is '_ZN8SnowTileD1Ev'
void __fastcall SnowTile::~SnowTile(SnowTile *this)
{
  int v1; // r2
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3

  v1 = *((_DWORD *)this + 34);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
}


// ===== _ZN8SnowTileD0Ev @ 0x1cbacc =====
void __fastcall SnowTile::~SnowTile(SnowTile *this)
{
  int v1; // r2
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3

  v1 = *((_DWORD *)this + 34);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
  operator delete(this);
}


// ===== _ZN8SnowTile4tickEP10TileSourceiiiP6Random @ 0x203fac =====
char *__fastcall SnowTile::tick(SnowTile *this, TileSource *a2, int a3, int a4, int a5, Random *a6)
{
  char *result; // r0
  void (__fastcall *v11)(SnowTile *, TileSource *, int, int, int, int, _DWORD); // r7
  int Data; // r0
  unsigned __int8 v13[8]; // [sp+14h] [bp-8h] BYREF

  result = TileSource::getBrightness((char *)v13, a2, &LightLayer::Block, a3, a4, a5);
  if ( v13[0] > 0xBu )
  {
    v11 = *(void (__fastcall **)(SnowTile *, TileSource *, int, int, int, int, _DWORD))(*(_DWORD *)this + 128);
    Data = TileSource::getData(a2, a3, a4, a5);
    v11(this, a2, a3, a4, a5, Data, 0);
    v13[0] = TileID::AIR;
    return (char *)TileSource::setTile(a2, a3, a4, a5, v13, 2);
  }
  return result;
}


// ===== DATA _ZTV8SnowTile @ 0x42ebb8 =====
// hex: 00000000000000005da51c00cdba1c009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV8SnowTile_ptr @ 0x482488 =====
// hex: b8eb42002ccbf900b427fa00e0d8420038e84200a0cbf90080caf90064caf900
