// ===== _ZN21InstantenousMobEffectD2Ev @ 0x2b48c8 =====
// Alternative name is '_ZN21InstantenousMobEffectD1Ev'
void __fastcall InstantenousMobEffect::~InstantenousMobEffect(InstantenousMobEffect *this)
{
  int v1; // r2
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3

  v1 = *((_DWORD *)this + 4);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_43D960;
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


// ===== _ZN21InstantenousMobEffectD0Ev @ 0x2b4fc8 =====
void __fastcall InstantenousMobEffect::~InstantenousMobEffect(InstantenousMobEffect *this)
{
  int v1; // r2
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3

  v1 = *((_DWORD *)this + 4);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_43D960;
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


// ===== DATA _ZTV21InstantenousMobEffect @ 0x43d0e8 =====
// hex: 0000000000000000c9482b00c94f2b0075fd2a0005ff2a00edf42a00f1f42a00
// ===== DATA _ZTV21InstantenousMobEffect_ptr @ 0x4833b8 =====
// hex: e8d043006427fa006027fa004827fa0078ef4300d8ef4300e0e2430038f34300
