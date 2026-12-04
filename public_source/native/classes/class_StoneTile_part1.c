// ===== _ZN9StoneTile11getResourceEiP6Random @ 0x1c17f0 =====
int __fastcall StoneTile::getResource(StoneTile *this, int a2, Random *a3)
{
  int v3; // r3

  if ( a2 )
    v3 = Tile::rock;
  else
    v3 = Tile::stoneBrick;
  return *(unsigned __int8 *)(v3 + 68);
}


// ===== _ZN9StoneTile25getSpawnResourcesAuxValueEi @ 0x1c181c =====
int __fastcall StoneTile::getSpawnResourcesAuxValue(StoneTile *this, int a2)
{
  return a2;
}


// ===== _ZN9StoneTile10getTextureEai @ 0x1c42a4 =====
int __fastcall StoneTile::getTexture(StoneTile *this, signed __int8 a2, int a3)
{
  int v3; // r4
  char *v4; // r5

  v3 = a3;
  v4 = (char *)this + 140;
  if ( a3 < 0 || a3 >= TextureAtlasTextureItem::uvCount((StoneTile *)((char *)this + 140)) )
    v3 = 0;
  return TextureAtlasTextureItem::operator[](v4, v3);
}


// ===== _ZN9StoneTileD2Ev @ 0x1cc98c =====
// Alternative name is '_ZN9StoneTileD1Ev'
void __fastcall StoneTile::~StoneTile(StoneTile *this)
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
  *(_DWORD *)this = &off_42E1B0;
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


// ===== _ZN9StoneTileD0Ev @ 0x1cd6a8 =====
void __fastcall StoneTile::~StoneTile(StoneTile *this)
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
  *(_DWORD *)this = &off_42E1B0;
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


// ===== DATA _ZTV9StoneTile @ 0x42e1a8 =====
// hex: 00000000000000008dc91c00a9d61c009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV9StoneTile_ptr @ 0x48217c =====
// hex: a8e14200c8f6420018d34200983c4300d0264300581f4300dcd9f90048d9f900
