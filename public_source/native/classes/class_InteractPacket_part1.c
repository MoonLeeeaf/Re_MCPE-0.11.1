// ===== _ZN14InteractPacketD2Ev @ 0x1965c4 =====
// Alternative name is '_ZN14InteractPacketD1Ev'
void __fastcall InteractPacket::~InteractPacket(InteractPacket *this)
{
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN14InteractPacketD0Ev @ 0x19684c =====
void __fastcall InteractPacket::~InteractPacket(InteractPacket *this)
{
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN14InteractPacket4readEPN6RakNet9BitStreamE @ 0x19a79c =====
int __fastcall InteractPacket::read(InteractPacket *this, RakNet::BitStream *a2)
{
  unsigned __int8 *v3; // r8
  int result; // r0
  unsigned int v5; // r3
  RakNet::BitStream *v6; // r0
  unsigned __int8 s[8]; // [sp+4h] [bp-Ch] BYREF

  v3 = (unsigned __int8 *)this + 16;
  RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)this + 13, 8u, 1);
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
    return RakNet::BitStream::ReadBits(a2, v3, 0x40u, 1);
  result = RakNet::BitStream::ReadBits(a2, s, 0x40u, 1);
  if ( result )
    return RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, v3, (unsigned __int8 *)&byte_8, v5);
  return result;
}


// ===== DATA _ZTV14InteractPacket @ 0x42a4e0 =====
// hex: 0000000000000000c56519004d6819005d5e190041a819009da71900615e1900
// ===== DATA _ZTV14InteractPacket_ptr @ 0x482078 =====
// hex: e0a442000ccbf90018a9420030caf90024083f0090d0420028d24200e0d24200
