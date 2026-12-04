// ===== _ZN18RemovePlayerPacketD2Ev @ 0x20e1ec =====
// Alternative name is '_ZN18RemovePlayerPacketD1Ev'
void __fastcall RemovePlayerPacket::~RemovePlayerPacket(RemovePlayerPacket *this)
{
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN18RemovePlayerPacketD0Ev @ 0x20e5f4 =====
void __fastcall RemovePlayerPacket::~RemovePlayerPacket(RemovePlayerPacket *this)
{
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN18RemovePlayerPacket4readEPN6RakNet9BitStreamE @ 0x2127b4 =====
int __fastcall RemovePlayerPacket::read(RemovePlayerPacket *this, RakNet::BitStream *a2)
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
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, v4, (unsigned __int8 *)&byte_8, v5);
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
    return RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, v6, (unsigned __int8 *)&byte_8, v8);
  return result;
}


// ===== DATA _ZTV18RemovePlayerPacket @ 0x434710 =====
// hex: 0000000000000000ede12000f5e5200021dc2000a9282100b527210025dc2000
// ===== DATA _ZTV18RemovePlayerPacket_ptr @ 0x48273c =====
// hex: 10474300f050430030554300b8634300d0644300dcfd3e00b04b430028083f00
