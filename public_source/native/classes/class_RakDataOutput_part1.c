// ===== _ZN13RakDataOutputD2Ev @ 0x15d440 =====
// Alternative name is '_ZN13RakDataOutputD1Ev'
void __fastcall RakDataOutput::~RakDataOutput(RakDataOutput *this)
{
  *(_DWORD *)this = &off_427998;
}


// ===== _ZN13RakDataOutputD0Ev @ 0x15dd54 =====
void __fastcall RakDataOutput::~RakDataOutput(RakDataOutput *this)
{
  *(_DWORD *)this = &off_427998;
  operator delete(this);
}


// ===== _ZN13RakDataOutput10writeBytesEPKvi @ 0x15edb4 =====
int __fastcall RakDataOutput::writeBytes(RakNet::BitStream **this, const unsigned __int8 *a2, int a3)
{
  return RakNet::BitStream::WriteBits(*(this + 1), a2, 8 * a3, 1);
}


// ===== DATA _ZTV13RakDataOutput @ 0x427bc0 =====
// hex: 000000000000000041d4150055dd1500a51d1c0069c5150081c5150099c51500
// ===== DATA _ZTV13RakDataOutput_ptr @ 0x481924 =====
// hex: c07b4200509a4200c426fa0030a2f50010f73e0048aaf500389f4200cca73d00
