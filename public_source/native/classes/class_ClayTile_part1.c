// ===== _ZN8ClayTile11getResourceEiP6Random @ 0x1c179c =====
int __fastcall ClayTile::getResource(ClayTile *this, int a2, Random *a3)
{
  return *(__int16 *)(Item::clay + 18);
}


// ===== _ZN8ClayTile16getResourceCountEP6Random @ 0x1c17b4 =====
int __fastcall ClayTile::getResourceCount(ClayTile *this, Random *a2)
{
  return 4;
}


// ===== _ZN8ClayTileD2Ev @ 0x1ca8cc =====
// Alternative name is '_ZN8ClayTileD1Ev'
void __fastcall ClayTile::~ClayTile(ClayTile *this)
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


// ===== _ZN8ClayTileD0Ev @ 0x1cb8ec =====
void __fastcall ClayTile::~ClayTile(ClayTile *this)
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


// ===== DATA _ZTV8ClayTile @ 0x42d8e0 =====
// hex: 0000000000000000cda81c00edb81c009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV8ClayTile_ptr @ 0x482494 =====
// hex: e0d8420038e84200a0cbf90080caf90064caf90078df42004ccaf90048caf900
