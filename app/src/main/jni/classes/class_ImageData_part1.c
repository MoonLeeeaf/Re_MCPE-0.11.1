// ===== _ZN9ImageDataD2Ev @ 0x19ab20 =====
// Alternative name is '_ZN9ImageDataD1Ev'
void __fastcall ImageData::~ImageData(ImageData *this)
{
  int v1; // r2
  void *v2; // r0
  unsigned int *v3; // r2
  int v4; // r3

  v1 = *((_DWORD *)this + 2);
  v2 = (void *)(v1 - 12);
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v3 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v4 = __ldrex(v3);
    while ( __strex(v4 - 1, v3) );
    __dmb(0xFu);
    if ( v4 <= 0 )
      operator delete(v2);
  }
}


// ===== DATA _ZN9ImageDataD2Ev_ptr @ 0x481fa0 =====
// hex: 21ab1900f0bcf900e0bcf900d0bcf900c0bcf90015b319009cbcf50098bcf500
