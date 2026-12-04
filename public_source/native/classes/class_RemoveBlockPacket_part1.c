// ===== _ZN17RemoveBlockPacketD2Ev @ 0x252894 =====
// Alternative name is '_ZN17RemoveBlockPacketD1Ev'
void __fastcall RemoveBlockPacket::~RemoveBlockPacket(RemoveBlockPacket *this)
{
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN17RemoveBlockPacketD0Ev @ 0x252adc =====
void __fastcall RemoveBlockPacket::~RemoveBlockPacket(RemoveBlockPacket *this)
{
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN17RemoveBlockPacket4readEPN6RakNet9BitStreamE @ 0x256984 =====
int __fastcall RemoveBlockPacket::read(RemoveBlockPacket *this, RakNet::BitStream *a2)
{
  unsigned __int8 *v4; // r8
  unsigned int v5; // r3
  unsigned __int8 *v6; // r10
  unsigned int v7; // r3
  unsigned __int8 *v8; // r10
  unsigned int v9; // r3
  int result; // r0
  RakNet::BitStream *v11; // r0
  RakNet::BitStream *v12; // r0
  RakNet::BitStream *v13; // r0
  unsigned __int8 v14[4]; // [sp+0h] [bp-10h] BYREF
  unsigned __int8 s[8]; // [sp+4h] [bp-Ch] BYREF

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
    RakNet::BitStream::ReadBits(a2, v4, 0x40u, 1);
    v6 = (unsigned __int8 *)this + 24;
    if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) != 0 )
      goto LABEL_6;
    goto LABEL_19;
  }
  if ( RakNet::BitStream::ReadBits(a2, s, 0x40u, 1) )
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, v4, (unsigned __int8 *)&byte_8, v5);
  v6 = (unsigned __int8 *)this + 24;
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
LABEL_19:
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
    v8 = (unsigned __int8 *)this + 32;
    if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) != 0 )
      goto LABEL_10;
    goto LABEL_16;
  }
  if ( RakNet::BitStream::ReadBits(a2, v14, 0x20u, 1) )
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)v14, v6, (unsigned __int8 *)byte_4, v7);
  v8 = (unsigned __int8 *)this + 32;
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
LABEL_16:
    v11 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v11 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v11);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
LABEL_10:
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
  {
    RakNet::BitStream::ReadBits(a2, v8, 0x20u, 1);
  }
  else if ( RakNet::BitStream::ReadBits(a2, v14, 0x20u, 1) )
  {
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)v14, v8, (unsigned __int8 *)byte_4, v9);
  }
  result = RakNet::BitStream::ReadBits(a2, v14, 8u, 1);
  *((_DWORD *)this + 7) = v14[0];
  return result;
}


// ===== DATA _ZTV17RemoveBlockPacket @ 0x437918 =====
// hex: 000000000000000095282500dd2a2500111a2500b166250085692500151a2500
// ===== DATA _ZTV17RemoveBlockPacket_ptr @ 0x482f98 =====
// hex: 187943006c27fa00b8fd3e0008f73e00e0a0430038a1430030a3430048814300
