// ===== _ZN13RespawnPacketD2Ev @ 0x287388 =====
// Alternative name is '_ZN13RespawnPacketD1Ev'
void __fastcall RespawnPacket::~RespawnPacket(RespawnPacket *this)
{
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN13RespawnPacketD0Ev @ 0x287724 =====
void __fastcall RespawnPacket::~RespawnPacket(RespawnPacket *this)
{
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN13RespawnPacket4readEPN6RakNet9BitStreamE @ 0x28ce7c =====
int __fastcall RespawnPacket::read(RespawnPacket *this, RakNet::BitStream *a2)
{
  unsigned __int8 *v4; // r8
  unsigned int v5; // r3
  unsigned __int8 *v6; // r8
  unsigned int v7; // r3
  unsigned __int8 *v8; // r7
  int result; // r0
  unsigned int v10; // r3
  RakNet::BitStream *v11; // r0
  RakNet::BitStream *v12; // r0
  RakNet::BitStream *v13; // r0
  unsigned __int8 s[8]; // [sp+4h] [bp-8h] BYREF

  v4 = (unsigned __int8 *)this + 16;
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
    v13 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v13 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v13);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
  {
    RakNet::BitStream::ReadBits(a2, v4, 0x20u, 1);
    v6 = (unsigned __int8 *)this + 20;
    if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) != 0 )
      goto LABEL_6;
    goto LABEL_18;
  }
  if ( RakNet::BitStream::ReadBits(a2, s, 0x20u, 1) )
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, v4, (unsigned __int8 *)byte_4, v5);
  v6 = (unsigned __int8 *)this + 20;
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
LABEL_18:
    v12 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v12 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v12);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
LABEL_6:
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
  {
    RakNet::BitStream::ReadBits(a2, v6, 0x20u, 1);
    v8 = (unsigned __int8 *)this + 24;
    if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) != 0 )
      goto LABEL_10;
    goto LABEL_15;
  }
  if ( RakNet::BitStream::ReadBits(a2, s, 0x20u, 1) )
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, v6, (unsigned __int8 *)byte_4, v7);
  v8 = (unsigned __int8 *)this + 24;
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
LABEL_15:
    v11 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v11 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v11);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
LABEL_10:
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
    return RakNet::BitStream::ReadBits(a2, v8, 0x20u, 1);
  result = RakNet::BitStream::ReadBits(a2, s, 0x20u, 1);
  if ( result )
    return RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, v8, (unsigned __int8 *)byte_4, v10);
  return result;
}


// ===== DATA _ZTV13RespawnPacket @ 0x43a838 =====
// hex: 00000000000000008973280025772800156d2800d5cb28007dce2800196d2800
// ===== DATA _ZTV13RespawnPacket_ptr @ 0x4831b8 =====
// hex: 38a8430058a8430098a84300b0a84300c8a84300e0a84300f8a8430010a94300
