// ===== _ZN20ContainerClosePacketD2Ev @ 0x1c328c =====
// Alternative name is '_ZN20ContainerClosePacketD1Ev'
void __fastcall ContainerClosePacket::~ContainerClosePacket(ContainerClosePacket *this)
{
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN20ContainerClosePacketD0Ev @ 0x1c3a5c =====
void __fastcall ContainerClosePacket::~ContainerClosePacket(ContainerClosePacket *this)
{
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN20ContainerClosePacket4readEPN6RakNet9BitStreamE @ 0x1c3d68 =====
int __fastcall ContainerClosePacket::read(ContainerClosePacket *this, RakNet::BitStream *a2)
{
  return RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)this + 13, 8u, 1);
}


// ===== DATA _ZTV20ContainerClosePacket @ 0x42d0e8 =====
// hex: 00000000000000008d321c005d3a1c0099141c00353d1c00693d1c009d141c00
// ===== DATA _ZTV20ContainerClosePacket_ptr @ 0x48237c =====
// hex: e8d0420088d142008057fa007457fa00c0a2f500bca2f5008030430008174300
