// ===== _ZN12RakDataInputD2Ev @ 0x15d428 =====
// Alternative name is '_ZN12RakDataInputD1Ev'
void __fastcall RakDataInput::~RakDataInput(RakDataInput *this)
{
  *(_DWORD *)this = &off_4279D0;
}


// ===== _ZN12RakDataInputD0Ev @ 0x15dd34 =====
void __fastcall RakDataInput::~RakDataInput(RakDataInput *this)
{
  *(_DWORD *)this = &off_4279D0;
  operator delete(this);
}


// ===== _ZN12RakDataInput9readBytesEPvi @ 0x160218 =====
int __fastcall RakDataInput::readBytes(RakNet::BitStream **this, unsigned __int8 *a2, int a3)
{
  int hasBytesLeft; // r4

  hasBytesLeft = IDataInput::hasBytesLeft((IDataInput *)this, a3);
  if ( hasBytesLeft )
    RakNet::BitStream::ReadBits(*(this + 1), a2, 8 * a3, 1);
  return hasBytesLeft;
}


// ===== DATA _ZTV12RakDataInput @ 0x427bf8 =====
// hex: 000000000000000029d4150035dd15002de91c00f9c5150011c6150029c61500
// ===== DATA _ZTV12RakDataInput_ptr @ 0x481914 =====
// hex: f87b4200000b4800100b4800380a4800c07b4200509a4200c426fa0030a2f500
