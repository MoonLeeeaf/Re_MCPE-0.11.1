// ===== _ZN16MovePlayerPacketD2Ev @ 0x1c322c =====
// Alternative name is '_ZN16MovePlayerPacketD1Ev'
void __fastcall MovePlayerPacket::~MovePlayerPacket(MovePlayerPacket *this)
{
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN16MovePlayerPacketD0Ev @ 0x1c39dc =====
void __fastcall MovePlayerPacket::~MovePlayerPacket(MovePlayerPacket *this)
{
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN16MovePlayerPacket4readEPN6RakNet9BitStreamE @ 0x1f2054 =====
int __fastcall MovePlayerPacket::read(MovePlayerPacket *this, RakNet::BitStream *a2)
{
  int result; // r0
  unsigned __int8 v5; // r3
  unsigned __int8 s[5]; // [sp+7h] [bp-5h] BYREF

  RakNet::BitStream::Read<EntityUniqueID>(a2, (unsigned __int8 *)this + 16);
  RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)this + 24);
  RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)this + 28);
  RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)this + 32);
  RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)this + 40);
  RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)this + 44);
  RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)this + 36);
  RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)this + 48, 8u, 1);
  result = RakNet::BitStream::ReadBits(a2, s, 8u, 1);
  v5 = s[0];
  if ( s[0] )
    v5 = 1;
  *((_BYTE *)this + 49) = v5;
  return result;
}


// ===== DATA _ZTV16MovePlayerPacket @ 0x42d168 =====
// hex: 00000000000000002d321c00dd391c00f5141c0001d11c0055201f00f9141c00
// ===== DATA _ZTV16MovePlayerPacket_ptr @ 0x482224 =====
// hex: 68d1420008d2420010214300a00a4800b00a48002c22fa00c01b430000fa4200
