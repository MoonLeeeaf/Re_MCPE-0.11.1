// ===== _ZN15TileEventPacketD2Ev @ 0x20e174 =====
// Alternative name is '_ZN15TileEventPacketD1Ev'
void __fastcall TileEventPacket::~TileEventPacket(TileEventPacket *this)
{
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN15TileEventPacketD0Ev @ 0x20e554 =====
void __fastcall TileEventPacket::~TileEventPacket(TileEventPacket *this)
{
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN15TileEventPacket4readEPN6RakNet9BitStreamE @ 0x238c28 =====
int __fastcall TileEventPacket::read(TileEventPacket *this, RakNet::BitStream *a2)
{
  unsigned int v4; // r3
  unsigned __int8 *v5; // r8
  unsigned int v6; // r3
  unsigned __int8 *v7; // r5
  int result; // r0
  unsigned int v9; // r3
  RakNet::BitStream *v10; // r0
  RakNet::BitStream *v11; // r0
  RakNet::BitStream *v12; // r0
  unsigned __int8 s[8]; // [sp+4h] [bp-8h] BYREF

  RakNet::BitStream::Read<int>(a2, (unsigned __int8 *)this + 16);
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
    v11 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v11 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v11);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
  {
    RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)this + 20, 0x20u, 1);
    v5 = (unsigned __int8 *)this + 24;
    if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) != 0 )
      goto LABEL_6;
    goto LABEL_16;
  }
  if ( RakNet::BitStream::ReadBits(a2, s, 0x20u, 1) )
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, (unsigned __int8 *)this + 20, (unsigned __int8 *)byte_4, v4);
  v5 = (unsigned __int8 *)this + 24;
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
LABEL_16:
    v10 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v10 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v10);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
LABEL_6:
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
  {
    RakNet::BitStream::ReadBits(a2, v5, 0x20u, 1);
  }
  else if ( RakNet::BitStream::ReadBits(a2, s, 0x20u, 1) )
  {
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, v5, (unsigned __int8 *)byte_4, v6);
  }
  RakNet::BitStream::Read<int>(a2, (unsigned __int8 *)this + 28);
  v7 = (unsigned __int8 *)this + 32;
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
    v12 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v12 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v12);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
    return RakNet::BitStream::ReadBits(a2, v7, 0x20u, 1);
  result = RakNet::BitStream::ReadBits(a2, s, 0x20u, 1);
  if ( result )
    return RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, v7, (unsigned __int8 *)byte_4, v9);
  return result;
}


// ===== DATA _ZTV15TileEventPacket @ 0x4347b0 =====
// hex: 000000000000000075e1200055e520008ddc200089452100298c230091dc2000
// ===== DATA _ZTV15TileEventPacket_ptr @ 0x482604 =====
// hex: b047430010484300b0484300f0f8f900b84a430048634300d85c4300704a4300
