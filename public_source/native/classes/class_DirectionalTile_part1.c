// ===== _ZN15DirectionalTileD2Ev @ 0x161bdc =====
// Alternative name is '_ZN15DirectionalTileD1Ev'
void __fastcall DirectionalTile::~DirectionalTile(DirectionalTile *this)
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


// ===== _ZN15DirectionalTileD0Ev @ 0x1620c0 =====
void __fastcall DirectionalTile::~DirectionalTile(DirectionalTile *this)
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


// ===== DATA _ZN15DirectionalTile18DIRECTION_INV_MASKE @ 0x3eff12 =====
// hex: 0c03000096429a99993e0000003f000000000000000008000000080000000400
// ===== DATA _ZN15DirectionalTile14DIRECTION_MASKE @ 0x3eff13 =====
// hex: 03000096429a99993e0000003f00000000000000000800000008000000040000
// ===== DATA _ZTV15DirectionalTile @ 0x427c30 =====
// hex: 0000000000000000dd1b1600c12016009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZN15DirectionalTile14DIRECTION_MASKE_ptr @ 0x48194c =====
// hex: 13ff3e00aca73d00f4a83d00ec0bfa00e08e4200d85bfa00089f4200e08d4200
// ===== DATA _ZN15DirectionalTile18DIRECTION_INV_MASKE_ptr @ 0x48239c =====
// hex: 12ff3e00f0284300e427fa0050e942005839430000154300a815430078154300
