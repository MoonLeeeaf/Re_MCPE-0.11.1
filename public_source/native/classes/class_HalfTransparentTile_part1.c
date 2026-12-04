// ===== _ZN19HalfTransparentTileD2Ev @ 0x1caa90 =====
// Alternative name is '_ZN19HalfTransparentTileD1Ev'
void __fastcall HalfTransparentTile::~HalfTransparentTile(HalfTransparentTile *this)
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


// ===== _ZN19HalfTransparentTileD0Ev @ 0x1cb6ac =====
void __fastcall HalfTransparentTile::~HalfTransparentTile(HalfTransparentTile *this)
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


// ===== DATA _ZTV19HalfTransparentTile @ 0x42db10 =====
// hex: 000000000000000091aa1c00adb61c009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV19HalfTransparentTile_ptr @ 0x482424 =====
// hex: 10db420028dc420084d8f900a4cbf90094d8f900a427fa0018f0420094caf900
