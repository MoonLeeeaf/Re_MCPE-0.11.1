// ===== _ZN8DirtTileD2Ev @ 0x1ca874 =====
// Alternative name is '_ZN8DirtTileD1Ev'
void __fastcall DirtTile::~DirtTile(DirtTile *this)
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


// ===== _ZN8DirtTileD0Ev @ 0x1cb88c =====
void __fastcall DirtTile::~DirtTile(DirtTile *this)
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


// ===== DATA _ZTV8DirtTile @ 0x42d9f8 =====
// hex: 000000000000000075a81c008db81c009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV8DirtTile_ptr @ 0x4823fc =====
// hex: f8d94200c4d8f900d4d8f90064d8f90040dd4200d8e34200b4cbf900b0cbf900
