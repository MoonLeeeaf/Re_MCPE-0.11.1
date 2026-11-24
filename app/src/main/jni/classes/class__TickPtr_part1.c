// ===== _ZN8_TickPtrD2Ev @ 0x15c6fc =====
// Alternative name is '_ZN8_TickPtrD1Ev'
void __fastcall _TickPtr::~_TickPtr(_TickPtr *this)
{
  *(_DWORD *)this = &off_427A20;
}


// ===== _ZN8_TickPtrD0Ev @ 0x15d9bc =====
void __fastcall _TickPtr::~_TickPtr(_TickPtr *this)
{
  *(_DWORD *)this = &off_427A20;
  operator delete(this);
}


// ===== DATA _ZTV8_TickPtr @ 0x427a18 =====
// hex: 00000000000000007c6a3600fdc61500bdd91500000000000000000000000000
// ===== DATA _ZTV8_TickPtr_ptr @ 0x4815e4 =====
// hex: 187a4200c8824200fc0bfa00dccbf900c07a4200287b4200a0f443006c0cfa00
