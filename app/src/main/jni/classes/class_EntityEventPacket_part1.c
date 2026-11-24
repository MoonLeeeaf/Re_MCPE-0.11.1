// ===== _ZN17EntityEventPacketD2Ev @ 0x1c3244 =====
// Alternative name is '_ZN17EntityEventPacketD1Ev'
void __fastcall EntityEventPacket::~EntityEventPacket(EntityEventPacket *this)
{
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN17EntityEventPacketD0Ev @ 0x1c39fc =====
void __fastcall EntityEventPacket::~EntityEventPacket(EntityEventPacket *this)
{
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN17EntityEventPacket4readEPN6RakNet9BitStreamE @ 0x1c957c =====
int __fastcall EntityEventPacket::read(EntityEventPacket *this, RakNet::BitStream *a2)
{
  unsigned __int8 *v3; // r9
  unsigned int v5; // r3
  RakNet::BitStream *v7; // r0
  unsigned __int8 s[8]; // [sp+4h] [bp-10h] BYREF

  v3 = (unsigned __int8 *)this + 16;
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
    RakNet::BitStream::ReadBits(a2, v3, 0x40u, 1);
  }
  else if ( RakNet::BitStream::ReadBits(a2, s, 0x40u, 1) )
  {
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, v3, (unsigned __int8 *)&byte_8, v5);
  }
  return RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)this + 24, 8u, 1);
}


// ===== DATA _ZTV17EntityEventPacket @ 0x42d148 =====
// hex: 000000000000000045321c00fd391c00e1141c0079971c007d951c00e5141c00
// ===== DATA _ZTV17EntityEventPacket_ptr @ 0x4825d0 =====
// hex: 48d1420030584300904843004850430028444300b0464300d0454300f0454300
