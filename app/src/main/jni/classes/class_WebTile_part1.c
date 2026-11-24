// ===== _ZN7WebTile12entityInsideEP10TileSourceiiiP6Entity @ 0x1c1a28 =====
int __fastcall WebTile::entityInside(int a1, int a2, int a3, int a4, int a5, int a6)
{
  return (*(int (__fastcall **)(int))(*(_DWORD *)a6 + 160))(a6);
}


// ===== _ZN7WebTile11getResourceEiP6Random @ 0x1c1a38 =====
int __fastcall WebTile::getResource(WebTile *this, int a2, Random *a3)
{
  return *(__int16 *)(Item::string + 18);
}


// ===== _ZN7WebTile7getAABBEP10TileSourceiiiR4AABBibi @ 0x1c6608 =====
float *__fastcall WebTile::getAABB(int a1, int a2, int a3, int a4, int a5, int a6, int a7, char a8)
{
  float *v11; // r0

  if ( !a8 )
    return (float *)&AABB::EMPTY;
  v11 = (float *)AABB::set(a6, &Vec3::ZERO, &Vec3::ONE);
  return AABB::move(v11, (float)a3, (float)a4, (float)a5);
}


// ===== _ZN7WebTileD2Ev @ 0x1ca3fc =====
// Alternative name is '_ZN7WebTileD1Ev'
void __fastcall WebTile::~WebTile(WebTile *this)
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


// ===== _ZN7WebTileD0Ev @ 0x1cba0c =====
void __fastcall WebTile::~WebTile(WebTile *this)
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


// ===== DATA _ZTV7WebTile @ 0x42f018 =====
// hex: 0000000000000000fda31c000dba1c009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV7WebTile_ptr @ 0x48243c =====
// hex: 18f0420094caf90074d8f9000028fa00f0e4420068cbf90064cbf900b0d64200
