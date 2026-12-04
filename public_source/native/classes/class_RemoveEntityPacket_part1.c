// ===== _ZN18RemoveEntityPacketD2Ev @ 0x20e204 =====
// Alternative name is '_ZN18RemoveEntityPacketD1Ev'
void __fastcall RemoveEntityPacket::~RemoveEntityPacket(RemoveEntityPacket *this)
{
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN18RemoveEntityPacketD0Ev @ 0x20e614 =====
void __fastcall RemoveEntityPacket::~RemoveEntityPacket(RemoveEntityPacket *this)
{
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN18RemoveEntityPacket4readEPN6RakNet9BitStreamE @ 0x21256c =====
int __fastcall RemoveEntityPacket::read(RemoveEntityPacket *this, RakNet::BitStream *a2)
{
  unsigned __int8 *v3; // r8
  int result; // r0
  unsigned int v5; // r3
  RakNet::BitStream *v6; // r0
  unsigned __int8 s[8]; // [sp+4h] [bp-Ch] BYREF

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
    return RakNet::BitStream::ReadBits(a2, v3, 0x40u, 1);
  result = RakNet::BitStream::ReadBits(a2, s, 0x40u, 1);
  if ( result )
    return RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, v3, (unsigned __int8 *)&byte_8, v5);
  return result;
}


// ===== DATA _ZTV18RemoveEntityPacket @ 0x4346f0 =====
// hex: 000000000000000005e2200015e620000ddc2000092721006d25210011dc2000
// ===== DATA _ZTV18RemoveEntityPacket_ptr @ 0x482738 =====
// hex: f046430010474300f050430030554300b8634300d0644300dcfd3e00b04b4300
