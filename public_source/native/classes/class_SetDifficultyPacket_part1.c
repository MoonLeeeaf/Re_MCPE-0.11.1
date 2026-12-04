// ===== _ZN19SetDifficultyPacketD2Ev @ 0x20e15c =====
// Alternative name is '_ZN19SetDifficultyPacketD1Ev'
void __fastcall SetDifficultyPacket::~SetDifficultyPacket(SetDifficultyPacket *this)
{
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN19SetDifficultyPacketD0Ev @ 0x20e534 =====
void __fastcall SetDifficultyPacket::~SetDifficultyPacket(SetDifficultyPacket *this)
{
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN19SetDifficultyPacket4readEPN6RakNet9BitStreamE @ 0x212aa8 =====
int __fastcall SetDifficultyPacket::read(SetDifficultyPacket *this, RakNet::BitStream *a2)
{
  unsigned __int8 *v2; // r7
  int result; // r0
  unsigned int v5; // r3
  RakNet::BitStream *v6; // r0
  unsigned __int8 s[8]; // [sp+4h] [bp-8h] BYREF

  v2 = (unsigned __int8 *)this + 16;
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
    v6 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v6 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v6);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
    return RakNet::BitStream::ReadBits(a2, v2, 0x20u, 1);
  result = RakNet::BitStream::ReadBits(a2, s, 0x20u, 1);
  if ( result )
    return RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, v2, (unsigned __int8 *)byte_4, v5);
  return result;
}


// ===== DATA _ZTV19SetDifficultyPacket @ 0x4347f0 =====
// hex: 00000000000000005de1200035e52000b5dc2000bd2b2100a92a2100b9dc2000
// ===== DATA _ZTV19SetDifficultyPacket_ptr @ 0x48276c =====
// hex: f047430030474300d0464300f0fd3e00606f4300c05b43003426fa0000704300
