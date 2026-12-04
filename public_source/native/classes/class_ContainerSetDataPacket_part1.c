// ===== _ZN22ContainerSetDataPacketD2Ev @ 0x2528dc =====
// Alternative name is '_ZN22ContainerSetDataPacketD1Ev'
void __fastcall ContainerSetDataPacket::~ContainerSetDataPacket(ContainerSetDataPacket *this)
{
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN22ContainerSetDataPacketD0Ev @ 0x252b3c =====
void __fastcall ContainerSetDataPacket::~ContainerSetDataPacket(ContainerSetDataPacket *this)
{
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN22ContainerSetDataPacket4readEPN6RakNet9BitStreamE @ 0x256278 =====
int __fastcall ContainerSetDataPacket::read(ContainerSetDataPacket *this, RakNet::BitStream *a2)
{
  unsigned int v4; // r3
  unsigned __int8 *v5; // r6
  int result; // r0
  unsigned int v7; // r3
  RakNet::BitStream *v8; // r0
  RakNet::BitStream *v9; // r0
  unsigned __int8 s[8]; // [sp+4h] [bp-8h] BYREF

  RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)this + 18, 8u, 1);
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
    RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)this + 14, 0x10u, 1);
    v5 = (unsigned __int8 *)this + 16;
    if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) != 0 )
      goto LABEL_6;
    goto LABEL_11;
  }
  if ( RakNet::BitStream::ReadBits(a2, s, 0x10u, 1) )
    RakNet::BitStream::ReverseBytes(
      (RakNet::BitStream *)s,
      (unsigned __int8 *)this + 14,
      (unsigned __int8 *)&dword_0 + 2,
      v4);
  v5 = (unsigned __int8 *)this + 16;
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
LABEL_11:
    v8 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v8 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v8);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
LABEL_6:
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
    return RakNet::BitStream::ReadBits(a2, v5, 0x10u, 1);
  result = RakNet::BitStream::ReadBits(a2, s, 0x10u, 1);
  if ( result )
    return RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, v5, (unsigned __int8 *)&dword_0 + 2, v7);
  return result;
}


// ===== DATA _ZTV22ContainerSetDataPacket @ 0x437888 =====
// hex: 0000000000000000dd2825003d2b250089192500a5652500796225008d192500
// ===== DATA _ZTV22ContainerSetDataPacket_ptr @ 0x482ea4 =====
// hex: 88784300a8784300288c43004898430038794300889843004011440060814300
