// ===== _ZN6PacketD2Ev @ 0x15c50c =====
// Alternative name is '_ZN6PacketD1Ev'
void __fastcall Packet::~Packet(Packet *this)
{
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN6PacketD0Ev @ 0x15d93c =====
void __fastcall Packet::~Packet(Packet *this)
{
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN6PacketC2Ev @ 0x293514 =====
// Alternative name is '_ZN6PacketC1Ev'
void __fastcall Packet::Packet(Packet *this)
{
  *((_DWORD *)this + 1) = 2;
  *((_DWORD *)this + 2) = 3;
  *(_DWORD *)this = &off_427978;
  *((_BYTE *)this + 12) = 0;
}


// ===== DATA _ZTV6Packet @ 0x427970 =====
// hex: 00000000000000000dc515003dd915007c6a36007c6a36007c6a36007c6a3600
// ===== DATA _ZTV6Packet_ptr @ 0x4815d4 =====
// hex: 7079420090794200c8794200007a4200187a4200c8824200fc0bfa00dccbf900
