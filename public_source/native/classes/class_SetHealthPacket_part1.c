// ===== _ZN15SetHealthPacketD2Ev @ 0x20e1d4 =====
// Alternative name is '_ZN15SetHealthPacketD1Ev'
void __fastcall SetHealthPacket::~SetHealthPacket(SetHealthPacket *this)
{
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN15SetHealthPacketD0Ev @ 0x20e5d4 =====
void __fastcall SetHealthPacket::~SetHealthPacket(SetHealthPacket *this)
{
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN15SetHealthPacket4readEPN6RakNet9BitStreamE @ 0x212a2c =====
int __fastcall SetHealthPacket::read(SetHealthPacket *this, RakNet::BitStream *a2)
{
  unsigned __int8 *v3; // r7
  int result; // r0
  unsigned int v5; // r3
  RakNet::BitStream *v6; // r0
  unsigned __int8 s[8]; // [sp+4h] [bp-8h] BYREF

  v3 = (unsigned __int8 *)this + 16;
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
    v6 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v6 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v6);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
    return RakNet::BitStream::ReadBits(a2, v3, 0x20u, 1);
  result = RakNet::BitStream::ReadBits(a2, s, 0x20u, 1);
  if ( result )
    return RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, v3, (unsigned __int8 *)byte_4, v5);
  return result;
}


// ===== DATA _ZTV15SetHealthPacket @ 0x434730 =====
// hex: 0000000000000000d5e12000d5e5200035dc2000552c21002d2a210039dc2000
// ===== DATA _ZTV15SetHealthPacket_ptr @ 0x482770 =====
// hex: 30474300d0464300f0fd3e00606f4300c05b43003426fa0000704300a04f4300
