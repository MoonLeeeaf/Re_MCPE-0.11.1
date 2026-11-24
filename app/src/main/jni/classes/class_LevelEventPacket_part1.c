// ===== _ZN16LevelEventPacketD2Ev @ 0x25287c =====
// Alternative name is '_ZN16LevelEventPacketD1Ev'
void __fastcall LevelEventPacket::~LevelEventPacket(LevelEventPacket *this)
{
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN16LevelEventPacketD0Ev @ 0x252abc =====
void __fastcall LevelEventPacket::~LevelEventPacket(LevelEventPacket *this)
{
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN16LevelEventPacket4readEPN6RakNet9BitStreamE @ 0x26ef6c =====
int __fastcall LevelEventPacket::read(LevelEventPacket *this, RakNet::BitStream *a2)
{
  unsigned __int8 *v3; // r8
  unsigned int v5; // r3
  unsigned __int8 *v6; // r8
  unsigned int v7; // r3
  unsigned __int8 *v8; // r8
  unsigned int v9; // r3
  RakNet::BitStream *v11; // r0
  RakNet::BitStream *v12; // r0
  RakNet::BitStream *v13; // r0
  unsigned __int8 s[8]; // [sp+4h] [bp-8h] BYREF

  v3 = (unsigned __int8 *)this + 14;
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
    RakNet::BitStream::ReadBits(a2, v3, 0x10u, 1);
    v6 = (unsigned __int8 *)this + 16;
    if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) != 0 )
      goto LABEL_6;
    goto LABEL_19;
  }
  if ( RakNet::BitStream::ReadBits(a2, s, 0x10u, 1) )
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, v3, (unsigned __int8 *)&dword_0 + 2, v5);
  v6 = (unsigned __int8 *)this + 16;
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
    v8 = (unsigned __int8 *)this + 20;
    if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) != 0 )
      goto LABEL_10;
    goto LABEL_16;
  }
  if ( RakNet::BitStream::ReadBits(a2, s, 0x20u, 1) )
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, v6, (unsigned __int8 *)byte_4, v7);
  v8 = (unsigned __int8 *)this + 20;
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
  else if ( RakNet::BitStream::ReadBits(a2, s, 0x20u, 1) )
  {
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, v8, (unsigned __int8 *)byte_4, v9);
  }
  RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)this + 24);
  return RakNet::BitStream::Read<int>(a2, (unsigned __int8 *)this + 28);
}


// ===== DATA _ZTV16LevelEventPacket @ 0x438128 =====
// hex: 00000000000000007d282500bd2a2500f1222500c56c25006def2600f5222500
// ===== DATA _ZTV16LevelEventPacket_ptr @ 0x482f94 =====
// hex: 28814300187943006c27fa00b8fd3e0008f73e00e0a0430038a1430030a34300
