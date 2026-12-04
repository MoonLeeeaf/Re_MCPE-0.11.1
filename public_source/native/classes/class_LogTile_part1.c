// ===== _ZN7LogTile16getResourceCountEP6Random @ 0x286e30 =====
int __fastcall LogTile::getResourceCount(LogTile *this, Random *a2)
{
  return 1;
}


// ===== _ZN7LogTile13getDirTextureEai @ 0x286e34 =====
int __fastcall LogTile::getDirTexture(LogTile *this, unsigned __int8 a2, char a3)
{
  int v3; // r2
  int v4; // r0

  v3 = a3 & 3;
  if ( a2 > 1u )
    v4 = *((_DWORD *)this + 35);
  else
    v4 = *((_DWORD *)this + 38);
  return v4 + 32 * v3;
}


// ===== _ZN7LogTile25getSpawnResourcesAuxValueEi @ 0x286e4c =====
int __fastcall LogTile::getSpawnResourcesAuxValue(LogTile *this, char a2)
{
  return a2 & 3;
}


// ===== _ZN7LogTile8onRemoveEP10TileSourceiii @ 0x288e34 =====
LeafTile *__fastcall LogTile::onRemove(LogTile *this, TileSource *a2, const TilePos *a3, int a4, int a5)
{
  _DWORD v6[3]; // [sp+4h] [bp-Ch] BYREF

  v6[0] = a3;
  v6[1] = a4;
  v6[2] = a5;
  return LeafTile::runDecay(a2, (TileSource *)v6, a3);
}


// ===== _ZN7LogTileD2Ev @ 0x28d168 =====
// Alternative name is '_ZN7LogTileD1Ev'
void __fastcall LogTile::~LogTile(LogTile *this)
{
  void *v2; // r0
  void *v3; // r0
  int v4; // r3
  void *v5; // r0
  unsigned int *v6; // r3
  int v7; // r2

  v2 = (void *)*((_DWORD *)this + 38);
  *(_DWORD *)this = &off_43B8C8;
  if ( v2 )
    operator delete(v2);
  v3 = (void *)*((_DWORD *)this + 35);
  if ( v3 )
    operator delete(v3);
  v4 = *((_DWORD *)this + 34);
  v5 = (void *)(v4 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v4 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v4 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v5);
  }
}


// ===== _ZN7LogTileD0Ev @ 0x28d26c =====
void __fastcall LogTile::~LogTile(LogTile *this)
{
  void *v2; // r0
  void *v3; // r0
  int v4; // r3
  void *v5; // r0
  unsigned int *v6; // r3
  int v7; // r2

  v2 = (void *)*((_DWORD *)this + 38);
  *(_DWORD *)this = &off_43B8C8;
  if ( v2 )
    operator delete(v2);
  v3 = (void *)*((_DWORD *)this + 35);
  if ( v3 )
    operator delete(v3);
  v4 = *((_DWORD *)this + 34);
  v5 = (void *)(v4 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v4 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v4 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v5);
  }
  operator delete(this);
}


// ===== _ZN7LogTileC2Ei @ 0x29731c =====
// Alternative name is '_ZN7LogTileC1Ei'
void __fastcall LogTile::LogTile(LogTile *this, int a2)
{
  RotatedPillarTile::RotatedPillarTile(this, a2, (const Material *)Material::wood);
  *((_DWORD *)this + 35) = 0;
  *((_DWORD *)this + 36) = 0;
  *(_DWORD *)this = &off_43B8C8;
  *((_DWORD *)this + 37) = 0;
  *((_DWORD *)this + 38) = 0;
  *((_DWORD *)this + 39) = 0;
  *((_DWORD *)this + 40) = 0;
}


// ===== DATA _ZTV7LogTile @ 0x43b8c0 =====
// hex: 000000000000000069d128006dd228009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV7LogTile_ptr @ 0x48216c =====
// hex: c0b843003022430090e04200a0e34300a8e14200c8f6420018d34200983c4300
// ===== DATA _ZN7LogTile9LOG_TILESE_ptr @ 0x4832d8 =====
// hex: 9022fa0001ac280001c0280011083f0078d1430060ef43004427fa008827fa00
// ===== DATA _ZN7LogTile9LOG_TILESE @ 0xfa2290 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
