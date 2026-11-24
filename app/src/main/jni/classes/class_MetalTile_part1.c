// ===== _ZN9MetalTile10getTextureEa @ 0x1c18f8 =====
char *__fastcall MetalTile::getTexture(MetalTile *this, signed __int8 a2)
{
  return (char *)this + 36;
}


// ===== _ZN9MetalTileD2Ev @ 0x1ca6bc =====
// Alternative name is '_ZN9MetalTileD1Ev'
void __fastcall MetalTile::~MetalTile(MetalTile *this)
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


// ===== _ZN9MetalTileD0Ev @ 0x1cbe2c =====
void __fastcall MetalTile::~MetalTile(MetalTile *this)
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


// ===== DATA _ZTV9MetalTile @ 0x42e4f0 =====
// hex: 0000000000000000bda61c002dbe1c009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV9MetalTile_ptr @ 0x48244c =====
// hex: f0e4420068cbf90064cbf900b0d64200c0e24200e0f7420060cbf9004ccbf900
