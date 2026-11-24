// ===== _ZN13SetTimePacketD2Ev @ 0x20e1a4 =====
// Alternative name is '_ZN13SetTimePacketD1Ev'
void __fastcall SetTimePacket::~SetTimePacket(SetTimePacket *this)
{
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN13SetTimePacketD0Ev @ 0x20e594 =====
void __fastcall SetTimePacket::~SetTimePacket(SetTimePacket *this)
{
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN13SetTimePacket4readEPN6RakNet9BitStreamE @ 0x212d38 =====
unsigned int __fastcall SetTimePacket::read(SetTimePacket *this, RakNet::BitStream *a2)
{
  unsigned __int8 *v4; // r8
  unsigned int result; // r0
  unsigned int v6; // r3
  unsigned int v7; // r3
  RakNet::BitStream *v8; // r0
  unsigned __int8 s[4]; // [sp+4h] [bp-4h] BYREF

  v4 = (unsigned __int8 *)this + 16;
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
    v8 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v8 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v8);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
  {
    result = RakNet::BitStream::ReadBits(a2, v4, 0x20u, 1);
  }
  else
  {
    result = RakNet::BitStream::ReadBits(a2, s, 0x20u, 1);
    if ( result )
      result = RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, v4, (unsigned __int8 *)byte_4, v6);
  }
  v7 = *((_DWORD *)a2 + 2);
  if ( v7 + 1 <= *(_DWORD *)a2 )
  {
    result = v7 >> 3;
    *((_BYTE *)this + 20) = (*(unsigned __int8 *)(*((_DWORD *)a2 + 3) + (v7 >> 3)) & (128 >> (v7 & 7))) != 0;
    *((_DWORD *)a2 + 2) = v7 + 1;
  }
  return result;
}


// ===== DATA _ZTV13SetTimePacket @ 0x434770 =====
// hex: 0000000000000000a5e1200095e5200065dc2000ed312100392d210069dc2000
// ===== DATA _ZTV13SetTimePacket_ptr @ 0x482768 =====
// hex: 70474300f047430030474300d0464300f0fd3e00606f4300c05b43003426fa00
