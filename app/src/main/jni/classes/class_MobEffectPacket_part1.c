// ===== _ZN15MobEffectPacketD2Ev @ 0x2528c4 =====
// Alternative name is '_ZN15MobEffectPacketD1Ev'
void __fastcall MobEffectPacket::~MobEffectPacket(MobEffectPacket *this)
{
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN15MobEffectPacketD0Ev @ 0x252b1c =====
void __fastcall MobEffectPacket::~MobEffectPacket(MobEffectPacket *this)
{
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN15MobEffectPacket4readEPN6RakNet9BitStreamE @ 0x26ee90 =====
int __fastcall MobEffectPacket::read(MobEffectPacket *this, RakNet::BitStream *a2)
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
  RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)this + 28, 8u, 1);
  RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)this + 29, 8u, 1);
  RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)this + 30, 8u, 1);
  RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)this + 31, 8u, 1);
  return RakNet::BitStream::Read<int>(a2, (unsigned __int8 *)this + 24);
}


// ===== DATA _ZTV15MobEffectPacket @ 0x4378a8 =====
// hex: 0000000000000000c52825001d2b2500a11925004568250091ee2600a5192500
// ===== DATA _ZTV15MobEffectPacket_ptr @ 0x482ea8 =====
// hex: a8784300288c43004898430038794300889843004011440060814300c8784300
