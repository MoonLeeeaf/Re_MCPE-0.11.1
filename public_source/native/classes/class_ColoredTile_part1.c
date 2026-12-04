// ===== _ZN11ColoredTile25getSpawnResourcesAuxValueEi @ 0x1c1ac8 =====
int __fastcall ColoredTile::getSpawnResourcesAuxValue(ColoredTile *this, int a2)
{
  return a2;
}


// ===== _ZN11ColoredTile10getTextureEai @ 0x1c4300 =====
int __fastcall ColoredTile::getTexture(ColoredTile *this, signed __int8 a2, int a3)
{
  int v3; // r4
  char *v4; // r5

  v3 = a3;
  v4 = (char *)this + 140;
  if ( a3 < 0 || a3 >= TextureAtlasTextureItem::uvCount((ColoredTile *)((char *)this + 140)) )
    v3 = 0;
  return TextureAtlasTextureItem::operator[](v4, v3);
}


// ===== _ZN11ColoredTileD2Ev @ 0x1ccb44 =====
// Alternative name is '_ZN11ColoredTileD1Ev'
void __fastcall ColoredTile::~ColoredTile(ColoredTile *this)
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

  v2 = (void *)*((_DWORD *)this + 36);
  *(_DWORD *)this = &off_42F6D0;
  if ( v2 )
    operator delete(v2);
  v3 = *((_DWORD *)this + 35);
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


// ===== _ZN11ColoredTileD0Ev @ 0x1cd8a0 =====
void __fastcall ColoredTile::~ColoredTile(ColoredTile *this)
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

  v2 = (void *)*((_DWORD *)this + 36);
  *(_DWORD *)this = &off_42F6D0;
  if ( v2 )
    operator delete(v2);
  v3 = *((_DWORD *)this + 35);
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


// ===== DATA _ZTV11ColoredTile @ 0x42f6c8 =====
// hex: 000000000000000045cb1c00a1d81c009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV11ColoredTile_ptr @ 0x482180 =====
// hex: c8f6420018d34200983c4300d0264300581f4300dcd9f90048d9f900f99f1c00
