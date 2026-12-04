// ===== _ZN18PlayerActionPacketD2Ev @ 0x1c3214 =====
// Alternative name is '_ZN18PlayerActionPacketD1Ev'
void __fastcall PlayerActionPacket::~PlayerActionPacket(PlayerActionPacket *this)
{
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN18PlayerActionPacketD0Ev @ 0x1c39bc =====
void __fastcall PlayerActionPacket::~PlayerActionPacket(PlayerActionPacket *this)
{
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN18PlayerActionPacket4readEPN6RakNet9BitStreamE @ 0x1f1e78 =====
int __fastcall PlayerActionPacket::read(PlayerActionPacket *this, RakNet::BitStream *a2)
{
  unsigned __int8 *v4; // r9
  unsigned int v5; // r3
  unsigned int v6; // r3
  RakNet::BitStream *v8; // r0
  RakNet::BitStream *v9; // r0
  unsigned __int8 v10[4]; // [sp+0h] [bp-10h] BYREF
  unsigned __int8 s[8]; // [sp+4h] [bp-Ch] BYREF

  v4 = (unsigned __int8 *)this + 40;
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
    v9 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v9 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v9);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
  {
    RakNet::BitStream::ReadBits(a2, v4, 0x40u, 1);
  }
  else if ( RakNet::BitStream::ReadBits(a2, s, 0x40u, 1) )
  {
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, v4, (unsigned __int8 *)&byte_8, v5);
  }
  RakNet::BitStream::Read<int>(a2, (unsigned __int8 *)this + 32);
  RakNet::BitStream::Read<int>(a2, (unsigned __int8 *)this + 16);
  RakNet::BitStream::Read<int>(a2, (unsigned __int8 *)this + 20);
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
    v8 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v8 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v8);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
  {
    RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)this + 24, 0x20u, 1);
  }
  else if ( RakNet::BitStream::ReadBits(a2, v10, 0x20u, 1) )
  {
    RakNet::BitStream::ReverseBytes(
      (RakNet::BitStream *)v10,
      (unsigned __int8 *)this + 24,
      (unsigned __int8 *)byte_4,
      v6);
  }
  return RakNet::BitStream::Read<int>(a2, (unsigned __int8 *)this + 28);
}


// ===== DATA _ZTV18PlayerActionPacket @ 0x42d188 =====
// hex: 000000000000000015321c00bd391c0009151c0081b11c00791e1f000d151c00
// ===== DATA _ZTV18PlayerActionPacket_ptr @ 0x482380 =====
// hex: 88d142008057fa007457fa00c0a2f500bca2f500803043000817430012ff3e00
