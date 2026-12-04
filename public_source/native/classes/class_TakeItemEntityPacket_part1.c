// ===== _ZN20TakeItemEntityPacketD2Ev @ 0x287370 =====
// Alternative name is '_ZN20TakeItemEntityPacketD1Ev'
void __fastcall TakeItemEntityPacket::~TakeItemEntityPacket(TakeItemEntityPacket *this)
{
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN20TakeItemEntityPacketD0Ev @ 0x287704 =====
void __fastcall TakeItemEntityPacket::~TakeItemEntityPacket(TakeItemEntityPacket *this)
{
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN20TakeItemEntityPacket4readEPN6RakNet9BitStreamE @ 0x28bc18 =====
int __fastcall TakeItemEntityPacket::read(TakeItemEntityPacket *this, RakNet::BitStream *a2)
{
  unsigned __int8 *v4; // r9
  unsigned int v5; // r3
  unsigned __int8 *v6; // r8
  int result; // r0
  unsigned int v8; // r3
  RakNet::BitStream *v9; // r0
  RakNet::BitStream *v10; // r0
  unsigned __int8 s[8]; // [sp+4h] [bp-Ch] BYREF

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
    RakNet::BitStream::ReadBits(a2, v4, 0x40u, 1);
    v6 = (unsigned __int8 *)this + 24;
    if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) != 0 )
      goto LABEL_6;
    goto LABEL_11;
  }
  if ( RakNet::BitStream::ReadBits(a2, s, 0x40u, 1) )
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, v4, (unsigned __int8 *)byte_8, v5);
  v6 = (unsigned __int8 *)this + 24;
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
LABEL_11:
    v9 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v9 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v9);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
LABEL_6:
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
    return RakNet::BitStream::ReadBits(a2, v6, 0x40u, 1);
  result = RakNet::BitStream::ReadBits(a2, s, 0x40u, 1);
  if ( result )
    return RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, v6, (unsigned __int8 *)byte_8, v8);
  return result;
}


// ===== DATA _ZTV20TakeItemEntityPacket @ 0x43a858 =====
// hex: 000000000000000071732800057728002d6d28000dbd280019bc2800316d2800
// ===== DATA _ZTV20TakeItemEntityPacket_ptr @ 0x4831bc =====
// hex: 58a8430098a84300b0a84300c8a84300e0a84300f8a8430010a9430028a94300
