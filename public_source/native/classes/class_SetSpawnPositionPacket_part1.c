// ===== _ZN22SetSpawnPositionPacketD2Ev @ 0x20e1bc =====
// Alternative name is '_ZN22SetSpawnPositionPacketD1Ev'
void __fastcall SetSpawnPositionPacket::~SetSpawnPositionPacket(SetSpawnPositionPacket *this)
{
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN22SetSpawnPositionPacketD0Ev @ 0x20e5b4 =====
void __fastcall SetSpawnPositionPacket::~SetSpawnPositionPacket(SetSpawnPositionPacket *this)
{
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN22SetSpawnPositionPacket4readEPN6RakNet9BitStreamE @ 0x2139b8 =====
int __fastcall SetSpawnPositionPacket::read(SetSpawnPositionPacket *this, RakNet::BitStream *a2)
{
  unsigned __int8 *v4; // r9
  unsigned int v5; // r3
  unsigned __int8 *v6; // r9
  unsigned int v7; // r3
  int result; // r0
  RakNet::BitStream *v9; // r0
  RakNet::BitStream *v10; // r0
  unsigned __int8 s[8]; // [sp+4h] [bp-8h] BYREF

  v4 = (unsigned __int8 *)this + 16;
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
    v10 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v10 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v10);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
  {
    RakNet::BitStream::ReadBits(a2, v4, 0x20u, 1);
    v6 = (unsigned __int8 *)this + 24;
    if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) != 0 )
      goto LABEL_6;
    goto LABEL_12;
  }
  if ( RakNet::BitStream::ReadBits(a2, s, 0x20u, 1) )
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, v4, (unsigned __int8 *)byte_4, v5);
  v6 = (unsigned __int8 *)this + 24;
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
LABEL_12:
    v9 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v9 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v9);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
LABEL_6:
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
  {
    RakNet::BitStream::ReadBits(a2, v6, 0x20u, 1);
  }
  else if ( RakNet::BitStream::ReadBits(a2, s, 0x20u, 1) )
  {
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, v6, (unsigned __int8 *)byte_4, v7);
  }
  result = RakNet::BitStream::ReadBits(a2, s, 8u, 1);
  *((_DWORD *)this + 5) = s[0];
  return result;
}


// ===== DATA _ZTV22SetSpawnPositionPacket @ 0x434750 =====
// hex: 0000000000000000bde12000b5e520004ddc2000fd352100b939210051dc2000
// ===== DATA _ZTV22SetSpawnPositionPacket_ptr @ 0x482764 =====
// hex: 5047430070474300f047430030474300d0464300f0fd3e00606f4300c05b4300
