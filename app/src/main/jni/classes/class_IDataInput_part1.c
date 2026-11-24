// ===== _ZN10IDataInputD2Ev @ 0x15c550 =====
// Alternative name is '_ZN10IDataInputD1Ev'
void __fastcall IDataInput::~IDataInput(IDataInput *this)
{
  *(_DWORD *)this = &off_4279D0;
}


// ===== _ZN10IDataInputD0Ev @ 0x15d97c =====
void __fastcall IDataInput::~IDataInput(IDataInput *this)
{
  *(_DWORD *)this = &off_4279D0;
  operator delete(this);
}


// ===== DATA _ZTV10IDataInput @ 0x4279c8 =====
// hex: 000000000000000051c515007dd915007c6a36007c6a36007c6a36007c6a3600
// ===== DATA _ZTV10IDataInput_ptr @ 0x4815dc =====
// hex: c8794200007a4200187a4200c8824200fc0bfa00dccbf900c07a4200287b4200
