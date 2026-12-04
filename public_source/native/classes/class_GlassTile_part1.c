// ===== _ZN9GlassTile16getResourceCountEP6Random @ 0x1c17b8 =====
int __fastcall GlassTile::getResourceCount(GlassTile *this, Random *a2)
{
  return 0;
}


// ===== _ZN9GlassTileD2Ev @ 0x1cada0 =====
// Alternative name is '_ZN9GlassTileD1Ev'
void __fastcall GlassTile::~GlassTile(GlassTile *this)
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


// ===== _ZN9GlassTileD0Ev @ 0x1cc090 =====
void __fastcall GlassTile::~GlassTile(GlassTile *this)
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


// ===== DATA _ZTV9GlassTile @ 0x42dc28 =====
// hex: 0000000000000000a1ad1c0091c01c009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV9GlassTile_ptr @ 0x482428 =====
// hex: 28dc420084d8f900a4cbf90094d8f900a427fa0018f0420094caf90074d8f900
