// ===== _ZN16PlayStatusPacketD2Ev @ 0x20e21c =====
// Alternative name is '_ZN16PlayStatusPacketD1Ev'
void __fastcall PlayStatusPacket::~PlayStatusPacket(PlayStatusPacket *this)
{
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN16PlayStatusPacketD0Ev @ 0x20e634 =====
void __fastcall PlayStatusPacket::~PlayStatusPacket(PlayStatusPacket *this)
{
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN16PlayStatusPacket4readEPN6RakNet9BitStreamE @ 0x2129b0 =====
int __fastcall PlayStatusPacket::read(PlayStatusPacket *this, RakNet::BitStream *a2)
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


// ===== DATA _ZTV16PlayStatusPacket @ 0x4346d0 =====
// hex: 00000000000000001de2200035e62000f9db2000252b2100b1292100fddb2000
// ===== DATA _ZTV16PlayStatusPacket_ptr @ 0x482774 =====
// hex: d0464300f0fd3e00606f4300c05b43003426fa0000704300a04f4300a0704300
