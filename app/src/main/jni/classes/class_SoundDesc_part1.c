// ===== _ZN9SoundDescD2Ev @ 0x212cec =====
// Alternative name is '_ZN9SoundDescD1Ev'
void __fastcall SoundDesc::~SoundDesc(SoundDesc *this)
{
  int v1; // r2
  void *v2; // r0
  unsigned int *v3; // r2
  int v4; // r3

  v1 = *((_DWORD *)this + 6);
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


// ===== _ZN9SoundDescC2ERKS_ @ 0x314e48 =====
// Alternative name is '_ZN9SoundDescC1ERKS_'
void __fastcall SoundDesc::SoundDesc(SoundDesc *this, const SoundDesc *a2)
{
  int v3; // r7
  int v5; // r6
  int v6; // r5
  int v7; // r4
  int v8; // r2

  v3 = *(_DWORD *)a2;
  v5 = *((_DWORD *)a2 + 1);
  v6 = *((_DWORD *)a2 + 2);
  v7 = *((_DWORD *)a2 + 3);
  v8 = *((_DWORD *)a2 + 4);
  *((_DWORD *)this + 5) = *((_DWORD *)a2 + 5);
  *(_DWORD *)this = v3;
  *((_DWORD *)this + 1) = v5;
  *((_DWORD *)this + 2) = v6;
  *((_DWORD *)this + 3) = v7;
  *((_DWORD *)this + 4) = v8;
  sub_3AB8DC((char *)this + 24, (char *)a2 + 24);
  *((_DWORD *)this + 7) = *((_DWORD *)a2 + 7);
}


// ===== DATA _ZN9SoundDescD2Ev_ptr @ 0x4828f0 =====
// hex: ed2c210085e82000dcf8f900bcf4f900e4eee4009cf4f900d856f5007cf4f900
