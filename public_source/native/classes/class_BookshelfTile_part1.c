// ===== _ZN13BookshelfTile10getTextureEa @ 0x1c1738 =====
char *__fastcall BookshelfTile::getTexture(BookshelfTile *this, int a2)
{
  if ( a2 > 1 )
    return (char *)this + 36;
  else
    return (char *)this + 140;
}


// ===== _ZN13BookshelfTile16getResourceCountEP6Random @ 0x1c1744 =====
int __fastcall BookshelfTile::getResourceCount(BookshelfTile *this, Random *a2)
{
  return 3;
}


// ===== _ZN13BookshelfTile11getResourceEiP6Random @ 0x1c1748 =====
int __fastcall BookshelfTile::getResource(BookshelfTile *this, int a2, Random *a3)
{
  return *(__int16 *)(Item::book + 18);
}


// ===== _ZN13BookshelfTileD2Ev @ 0x1ca97c =====
// Alternative name is '_ZN13BookshelfTileD1Ev'
void __fastcall BookshelfTile::~BookshelfTile(BookshelfTile *this)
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


// ===== _ZN13BookshelfTileD0Ev @ 0x1cb76c =====
void __fastcall BookshelfTile::~BookshelfTile(BookshelfTile *this)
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


// ===== DATA _ZTV13BookshelfTile @ 0x42d6b0 =====
// hex: 00000000000000007da91c006db71c009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV13BookshelfTile_ptr @ 0x482458 =====
// hex: b0d64200c0e24200e0f7420060cbf9004ccbf90020e74200bccbf900b8cbf900
