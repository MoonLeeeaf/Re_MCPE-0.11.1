// ===== _ZN16StringByteOutputD2Ev @ 0x15d410 =====
// Alternative name is '_ZN16StringByteOutputD1Ev'
void __fastcall StringByteOutput::~StringByteOutput(StringByteOutput *this)
{
  *(_DWORD *)this = &off_427998;
}


// ===== _ZN16StringByteOutputD0Ev @ 0x15dd14 =====
void __fastcall StringByteOutput::~StringByteOutput(StringByteOutput *this)
{
  *(_DWORD *)this = &off_427998;
  operator delete(this);
}


// ===== _ZN16StringByteOutput10writeBytesEPKvi @ 0x15e610 =====
int __fastcall StringByteOutput::writeBytes(StringByteOutput *this, const void *a2, int a3)
{
  return sub_3BE6DC(*((_DWORD *)this + 1), a2, a3);
}


// ===== DATA _ZTV16StringByteOutput @ 0x427de8 =====
// hex: 000000000000000011d4150015dd1500a51d1c0069c5150081c5150099c51500
// ===== DATA _ZTV16StringByteOutput_ptr @ 0x48196c =====
// hex: e87d4200a8814200c8814200e881420008824200f4fcfa0030a3420028824200
