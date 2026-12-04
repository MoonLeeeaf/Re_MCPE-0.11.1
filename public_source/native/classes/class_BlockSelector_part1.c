// ===== _ZN13BlockSelectorD2Ev @ 0x1c2924 =====
// Alternative name is '_ZN13BlockSelectorD1Ev'
void __fastcall BlockSelector::~BlockSelector(BlockSelector *this)
{
  *(_DWORD *)this = &off_4314B8;
}


// ===== _ZN13BlockSelectorD0Ev @ 0x1c34f8 =====
void __fastcall BlockSelector::~BlockSelector(BlockSelector *this)
{
  *(_DWORD *)this = &off_4314B8;
  operator delete(this);
}


// ===== DATA _ZTV13BlockSelector @ 0x4314b0 =====
// hex: 000000000000000025291c00f9341c007c6a3600000000000000000000000000
// ===== DATA _ZTV13BlockSelector_ptr @ 0x4820b4 =====
// hex: b01443001ca93d000ca93d00481f430010ccf900e8d9f900acd9f900003d4300
