// ===== _ZN15HurtArmorPacketD2Ev @ 0x2528ac =====
// Alternative name is '_ZN15HurtArmorPacketD1Ev'
void __fastcall HurtArmorPacket::~HurtArmorPacket(HurtArmorPacket *this)
{
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN15HurtArmorPacketD0Ev @ 0x252afc =====
void __fastcall HurtArmorPacket::~HurtArmorPacket(HurtArmorPacket *this)
{
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN15HurtArmorPacket4readEPN6RakNet9BitStreamE @ 0x253274 =====
int __fastcall HurtArmorPacket::read(HurtArmorPacket *this, RakNet::BitStream *a2)
{
  return RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)this + 13, 8u, 1);
}


// ===== DATA _ZTV15HurtArmorPacket @ 0x4378f8 =====
// hex: 0000000000000000ad282500fd2a2500c91925004132250075322500cd192500
// ===== DATA _ZTV15HurtArmorPacket_ptr @ 0x483124 =====
// hex: f878430050c0430030aa430068b5430030c7430020c1430008b24300f0b44300
