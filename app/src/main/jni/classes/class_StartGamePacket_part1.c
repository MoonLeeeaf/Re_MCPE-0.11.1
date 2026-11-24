// ===== _ZN15StartGamePacketD2Ev @ 0x20e18c =====
// Alternative name is '_ZN15StartGamePacketD1Ev'
void __fastcall StartGamePacket::~StartGamePacket(StartGamePacket *this)
{
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN15StartGamePacketD0Ev @ 0x20e574 =====
void __fastcall StartGamePacket::~StartGamePacket(StartGamePacket *this)
{
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN15StartGamePacket4readEPN6RakNet9BitStreamE @ 0x238d74 =====
int __fastcall StartGamePacket::read(StartGamePacket *this, RakNet::BitStream *a2)
{
  unsigned int v4; // r3
  RakNet::BitStream *v6; // r0
  unsigned __int8 s[4]; // [sp+4h] [bp-4h] BYREF

  RakNet::BitStream::Read<int>(a2, (unsigned __int8 *)this + 16);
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
  {
    RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)this + 24, 0x20u, 1);
  }
  else if ( RakNet::BitStream::ReadBits(a2, s, 0x20u, 1) )
  {
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, (unsigned __int8 *)this + 24, (unsigned __int8 *)byte_4, v4);
  }
  RakNet::BitStream::Read<int>(a2, (unsigned __int8 *)this + 40);
  RakNet::BitStream::Read<EntityUniqueID>(a2, (unsigned __int8 *)this + 48);
  RakNet::BitStream::Read<int>(a2, (unsigned __int8 *)this + 28);
  RakNet::BitStream::Read<int>(a2, (unsigned __int8 *)this + 32);
  RakNet::BitStream::Read<int>(a2, (unsigned __int8 *)this + 36);
  RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)this + 56);
  RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)this + 60);
  return RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)this + 64);
}


// ===== DATA _ZTV15StartGamePacket @ 0x434790 =====
// hex: 00000000000000008de1200075e5200079dc20003d542100758d23007ddc2000
// ===== DATA _ZTV15StartGamePacket_ptr @ 0x482760 =====
// hex: 904743005047430070474300f047430030474300d0464300f0fd3e00606f4300
