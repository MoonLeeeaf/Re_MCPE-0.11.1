// ===== _ZN8DataItemD2Ev @ 0x15c690 =====
// Alternative name is '_ZN8DataItemD1Ev'
void __fastcall DataItem::~DataItem(DataItem *this)
{
  *(_DWORD *)this = &off_427A08;
}


// ===== _ZN8DataItemD0Ev @ 0x15d99c =====
void __fastcall DataItem::~DataItem(DataItem *this)
{
  *(_DWORD *)this = &off_427A08;
  operator delete(this);
}


// ===== DATA _ZTV8DataItem @ 0x427a00 =====
// hex: 000000000000000091c615009dd91500a9c615007c6a36000000000000000000
// ===== DATA _ZTV8DataItem_ptr @ 0x4815e0 =====
// hex: 007a4200187a4200c8824200fc0bfa00dccbf900c07a4200287b4200a0f44300
