// ===== _ZN19ContainerOpenPacketD2Ev @ 0x2528f4 =====
// Alternative name is '_ZN19ContainerOpenPacketD1Ev'
void __fastcall ContainerOpenPacket::~ContainerOpenPacket(ContainerOpenPacket *this)
{
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN19ContainerOpenPacketD0Ev @ 0x252b5c =====
void __fastcall ContainerOpenPacket::~ContainerOpenPacket(ContainerOpenPacket *this)
{
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN19ContainerOpenPacket4readEPN6RakNet9BitStreamE @ 0x26ed90 =====
int __fastcall ContainerOpenPacket::read(ContainerOpenPacket *this, RakNet::BitStream *a2)
{
  unsigned int v4; // r3
  unsigned int v5; // r3
  RakNet::BitStream *v7; // r0
  RakNet::BitStream *v8; // r0
  unsigned __int8 s[8]; // [sp+4h] [bp-8h] BYREF

  RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)this + 13, 8u, 1);
  RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)this + 14, 8u, 1);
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
    RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)this + 16, 0x10u, 1);
  }
  else if ( RakNet::BitStream::ReadBits(a2, s, 0x10u, 1) )
  {
    RakNet::BitStream::ReverseBytes(
      (RakNet::BitStream *)s,
      (unsigned __int8 *)this + 16,
      (unsigned __int8 *)&dword_0 + 2,
      v4);
  }
  RakNet::BitStream::Read<int>(a2, (unsigned __int8 *)this + 20);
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
    RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)this + 24, 0x20u, 1);
  }
  else if ( RakNet::BitStream::ReadBits(a2, s, 0x20u, 1) )
  {
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, (unsigned __int8 *)this + 24, (unsigned __int8 *)byte_4, v5);
  }
  return RakNet::BitStream::Read<int>(a2, (unsigned __int8 *)this + 28);
}


// ===== DATA _ZTV19ContainerOpenPacket @ 0x437868 =====
// hex: 0000000000000000f52825005d2b250071192500e96a250091ed260075192500
// ===== DATA _ZTV19ContainerOpenPacket_ptr @ 0x482f0c =====
// hex: 68784300e89143002892430070954300889643002420fa00d81ffa003c20fa00
