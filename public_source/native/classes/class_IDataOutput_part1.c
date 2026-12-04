// ===== _ZN11IDataOutputD2Ev @ 0x15c538 =====
// Alternative name is '_ZN11IDataOutputD1Ev'
void __fastcall IDataOutput::~IDataOutput(IDataOutput *this)
{
  *(_DWORD *)this = &off_427998;
}


// ===== _ZN11IDataOutputD0Ev @ 0x15d95c =====
void __fastcall IDataOutput::~IDataOutput(IDataOutput *this)
{
  *(_DWORD *)this = &off_427998;
  operator delete(this);
}


// ===== DATA _ZTV11IDataOutput @ 0x427990 =====
// hex: 000000000000000039c515005dd915007c6a36007c6a36007c6a36007c6a3600
// ===== DATA _ZTV11IDataOutput_ptr @ 0x4815d8 =====
// hex: 90794200c8794200007a4200187a4200c8824200fc0bfa00dccbf900c07a4200
