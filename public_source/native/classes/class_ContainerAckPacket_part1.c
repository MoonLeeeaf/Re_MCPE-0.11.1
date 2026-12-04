// ===== _ZN18ContainerAckPacketD2Ev @ 0x2873a0 =====
// Alternative name is '_ZN18ContainerAckPacketD1Ev'
void __fastcall ContainerAckPacket::~ContainerAckPacket(ContainerAckPacket *this)
{
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN18ContainerAckPacketD0Ev @ 0x287744 =====
void __fastcall ContainerAckPacket::~ContainerAckPacket(ContainerAckPacket *this)
{
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN18ContainerAckPacket4readEPN6RakNet9BitStreamE @ 0x28b844 =====
unsigned int __fastcall ContainerAckPacket::read(ContainerAckPacket *this, RakNet::BitStream *a2)
{
  unsigned int result; // r0
  unsigned int v5; // r3
  unsigned int v6; // r3
  RakNet::BitStream *v7; // r0
  unsigned __int8 s[4]; // [sp+4h] [bp-4h] BYREF

  RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)this + 16, 8u, 1);
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
    v7 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v7 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v7);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
  {
    result = RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)this + 14, 0x10u, 1);
  }
  else
  {
    result = RakNet::BitStream::ReadBits(a2, s, 0x10u, 1);
    if ( result )
      result = RakNet::BitStream::ReverseBytes(
                 (RakNet::BitStream *)s,
                 (unsigned __int8 *)this + 14,
                 (unsigned __int8 *)&dword_0 + 2,
                 v5);
  }
  v6 = *((_DWORD *)a2 + 2);
  if ( v6 + 1 <= *(_DWORD *)a2 )
  {
    result = v6 >> 3;
    *((_BYTE *)this + 17) = (*(unsigned __int8 *)(*((_DWORD *)a2 + 3) + (v6 >> 3)) & (128 >> (v6 & 7))) != 0;
    *((_DWORD *)a2 + 2) = v6 + 1;
  }
  return result;
}


// ===== DATA _ZTV18ContainerAckPacket @ 0x43a818 =====
// hex: 0000000000000000a173280045772800f96c2800f5b8280045b82800fd6c2800
// ===== DATA _ZTV18ContainerAckPacket_ptr @ 0x4831b4 =====
// hex: 18a8430038a8430058a8430098a84300b0a84300c8a84300e0a84300f8a84300
