// ===== _ZN14MobSpawnerTile16getResourceCountEP6Random @ 0x1c1acc =====
int __fastcall MobSpawnerTile::getResourceCount(MobSpawnerTile *this, Random *a2)
{
  return 0;
}


// ===== _ZN14MobSpawnerTileD2Ev @ 0x1cad48 =====
// Alternative name is '_ZN14MobSpawnerTileD1Ev'
void __fastcall MobSpawnerTile::~MobSpawnerTile(MobSpawnerTile *this)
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


// ===== _ZN14MobSpawnerTileD0Ev @ 0x1cbf4c =====
void __fastcall MobSpawnerTile::~MobSpawnerTile(MobSpawnerTile *this)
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


// ===== DATA _ZTV14MobSpawnerTile @ 0x42f7e0 =====
// hex: 000000000000000049ad1c004dbf1c009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV14MobSpawnerTile_ptr @ 0x482460 =====
// hex: e0f7420060cbf9004ccbf90020e74200bccbf900b8cbf90000ef4200c427fa00
