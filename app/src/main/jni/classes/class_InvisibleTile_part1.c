// ===== _ZN13InvisibleTile4clipEP10TileSourceiiiRK4Vec3S4_bi @ 0x1c4298 =====
HitResult *__fastcall InvisibleTile::clip(HitResult *a1)
{
  HitResult::HitResult(a1);
  return a1;
}


// ===== _ZN13InvisibleTileD2Ev @ 0x1ca7c4 =====
// Alternative name is '_ZN13InvisibleTileD1Ev'
void __fastcall InvisibleTile::~InvisibleTile(InvisibleTile *this)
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


// ===== _ZN13InvisibleTileD0Ev @ 0x1cbbec =====
void __fastcall InvisibleTile::~InvisibleTile(InvisibleTile *this)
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


// ===== DATA _ZTV13InvisibleTile @ 0x42df78 =====
// hex: 0000000000000000c5a71c00edbb1c009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV13InvisibleTile_ptr @ 0x4824a8 =====
// hex: 78df42004ccaf90048caf900e8ed420018cbf90014cbf90060caf90050caf900
