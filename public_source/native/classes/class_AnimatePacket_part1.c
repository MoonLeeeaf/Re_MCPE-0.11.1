// ===== _ZN13AnimatePacketD2Ev @ 0x1c32a4 =====
// Alternative name is '_ZN13AnimatePacketD1Ev'
void __fastcall AnimatePacket::~AnimatePacket(AnimatePacket *this)
{
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN13AnimatePacketD0Ev @ 0x1c3a7c =====
void __fastcall AnimatePacket::~AnimatePacket(AnimatePacket *this)
{
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN13AnimatePacket4readEPN6RakNet9BitStreamE @ 0x1f1f90 =====
int __fastcall AnimatePacket::read(AnimatePacket *this, RakNet::BitStream *a2)
{
  int result; // r0
  unsigned int v5; // r3
  RakNet::BitStream *v6; // r0
  unsigned __int8 s[8]; // [sp+4h] [bp-10h] BYREF

  RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)this + 24, 8u, 1);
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
  {
    result = RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)this + 16, 0x40u, 1);
    if ( *((char *)this + 24) >= 0 )
      return result;
    return RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)this + 28);
  }
  result = RakNet::BitStream::ReadBits(a2, s, 0x40u, 1);
  if ( result )
    result = RakNet::BitStream::ReverseBytes(
               (RakNet::BitStream *)s,
               (unsigned __int8 *)this + 16,
               (unsigned __int8 *)&byte_8,
               v5);
  if ( *((char *)this + 24) < 0 )
    return RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)this + 28);
  return result;
}


// ===== DATA _ZTV13AnimatePacket @ 0x42d0c8 =====
// hex: 0000000000000000a5321c007d3a1c007d141c00dde41c00911f1f0081141c00
// ===== DATA _ZTV13AnimatePacket_ptr @ 0x482124 =====
// hex: c8d042005016430018fa4200d82f430030fa420048fa420078fa4200e8354300
