// ===== _ZN14DropItemPacketD2Ev @ 0x1c325c =====
// Alternative name is '_ZN14DropItemPacketD1Ev'
void __fastcall DropItemPacket::~DropItemPacket(DropItemPacket *this)
{
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN14DropItemPacketD0Ev @ 0x1c3a1c =====
void __fastcall DropItemPacket::~DropItemPacket(DropItemPacket *this)
{
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN14DropItemPacket4readEPN6RakNet9BitStreamE @ 0x1c9a30 =====
int __fastcall DropItemPacket::read(DropItemPacket *this, RakNet::BitStream *a2)
{
  unsigned __int8 *v4; // r9
  unsigned int v5; // r3
  int result; // r0
  int v7; // r1
  int v8; // r2
  char v9; // r3
  RakNet::BitStream *v10; // r0
  _DWORD v11[3]; // [sp+4h] [bp-20h] BYREF
  char v12; // [sp+10h] [bp-14h]
  unsigned __int8 s[8]; // [sp+14h] [bp-10h] BYREF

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
  }
  else if ( RakNet::BitStream::ReadBits(a2, s, 0x40u, 1) )
  {
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, v4, (unsigned __int8 *)&byte_8, v5);
  }
  RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)this + 24, 8u, 1);
  PacketUtil::readItemInstance((PacketUtil *)v11, a2);
  result = v11[0];
  v7 = v11[1];
  v8 = v11[2];
  v9 = v12;
  *((_DWORD *)this + 7) = v11[0];
  *((_DWORD *)this + 8) = v7;
  *((_BYTE *)this + 40) = v9;
  *((_DWORD *)this + 9) = v8;
  return result;
}


// ===== DATA _ZTV14DropItemPacket @ 0x42d128 =====
// hex: 00000000000000005d321c001d3a1c00c9141c0065991c00319a1c00cd141c00
// ===== DATA _ZTV14DropItemPacket_ptr @ 0x482120 =====
// hex: 28d14200c8d042005016430018fa4200d82f430030fa420048fa420078fa4200
