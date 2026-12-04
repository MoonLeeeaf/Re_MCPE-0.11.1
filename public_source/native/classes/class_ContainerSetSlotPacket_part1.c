// ===== _ZN22ContainerSetSlotPacketD2Ev @ 0x1c3274 =====
// Alternative name is '_ZN22ContainerSetSlotPacketD1Ev'
void __fastcall ContainerSetSlotPacket::~ContainerSetSlotPacket(ContainerSetSlotPacket *this)
{
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN22ContainerSetSlotPacketD0Ev @ 0x1c3a3c =====
void __fastcall ContainerSetSlotPacket::~ContainerSetSlotPacket(ContainerSetSlotPacket *this)
{
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN22ContainerSetSlotPacket4readEPN6RakNet9BitStreamE @ 0x1c94dc =====
int __fastcall ContainerSetSlotPacket::read(ContainerSetSlotPacket *this, RakNet::BitStream *a2)
{
  unsigned int v4; // r3
  int result; // r0
  int v6; // r1
  int v7; // r2
  char v8; // r3
  RakNet::BitStream *v9; // r0
  _DWORD v10[3]; // [sp+0h] [bp-10h] BYREF
  char v11; // [sp+Ch] [bp-4h]

  RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)this + 14, 8u, 1);
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
    v9 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v9 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v9);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
  {
    RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)this + 16, 0x10u, 1);
  }
  else if ( RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)v10, 0x10u, 1) )
  {
    RakNet::BitStream::ReverseBytes(
      (RakNet::BitStream *)v10,
      (unsigned __int8 *)this + 16,
      (unsigned __int8 *)&dword_0 + 2,
      v4);
  }
  PacketUtil::readItemInstance((PacketUtil *)v10, a2);
  result = v10[0];
  v6 = v10[1];
  v7 = v10[2];
  v8 = v11;
  *((_DWORD *)this + 5) = v10[0];
  *((_DWORD *)this + 6) = v6;
  *((_BYTE *)this + 32) = v8;
  *((_DWORD *)this + 7) = v7;
  return result;
}


// ===== DATA _ZTV22ContainerSetSlotPacket @ 0x42d108 =====
// hex: 000000000000000075321c003d3a1c00b1141c0025941c00dd941c00b5141c00
// ===== DATA _ZTV22ContainerSetSlotPacket_ptr @ 0x48211c =====
// hex: 08d1420028d14200c8d042005016430018fa4200d82f430030fa420048fa4200
