// ===== _ZN13UseItemPacketD2Ev @ 0x1965ac =====
// Alternative name is '_ZN13UseItemPacketD1Ev'
void __fastcall UseItemPacket::~UseItemPacket(UseItemPacket *this)
{
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN13UseItemPacketD0Ev @ 0x19682c =====
void __fastcall UseItemPacket::~UseItemPacket(UseItemPacket *this)
{
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN13UseItemPacketC2EPK12ItemInstance14EntityUniqueIDRK4Vec3 @ 0x1a10b0 =====
// Alternative name is '_ZN13UseItemPacketC1EPK12ItemInstance14EntityUniqueIDRK4Vec3'
int __fastcall UseItemPacket::UseItemPacket(int a1, ItemInstance *a2, __int64 a3, float *a4)
{
  float v7; // s14
  float v8; // s12
  float v9; // s13
  __int16 AuxValue; // r0
  float v12[3]; // [sp+4h] [bp-Ch] BYREF

  Packet::Packet((Packet *)a1);
  v7 = a4[2];
  v8 = a4[1] * 32768.0;
  v9 = *a4;
  *(_DWORD *)a1 = &off_42A508;
  v12[1] = v8;
  v12[2] = v7 * 32768.0;
  v12[0] = v9 * 32768.0;
  TilePos::TilePos(a1 + 16, v12);
  *(_QWORD *)(a1 + 56) = a3;
  *(_BYTE *)(a1 + 28) = -1;
  *(_DWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 36) = 0;
  *(_DWORD *)(a1 + 40) = 0;
  *(_DWORD *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 52) = 0;
  if ( a2 )
  {
    *(_WORD *)(a1 + 64) = ItemInstance::getId(a2);
    AuxValue = ItemInstance::getAuxValue(a2);
  }
  else
  {
    *(_WORD *)(a1 + 64) = 0;
    AuxValue = 0;
  }
  *(_WORD *)(a1 + 66) = AuxValue;
  ItemInstance::ItemInstance((ItemInstance *)(a1 + 68));
  return a1;
}


// ===== _ZN13UseItemPacket4readEPN6RakNet9BitStreamE @ 0x1acb48 =====
int __fastcall UseItemPacket::read(UseItemPacket *this, RakNet::BitStream *a2)
{
  int result; // r0
  int v5; // r1
  int v6; // r2
  char v7; // r3
  _DWORD v8[3]; // [sp+0h] [bp-14h] BYREF
  char v9; // [sp+Ch] [bp-8h]

  RakNet::BitStream::Read<int>(a2, (unsigned __int8 *)this + 16);
  RakNet::BitStream::Read<int>(a2, (unsigned __int8 *)this + 20);
  RakNet::BitStream::Read<int>(a2, (unsigned __int8 *)this + 24);
  RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)this + 28, 8u, 1);
  RakNet::BitStream::Read<short>(a2, (unsigned __int8 *)this + 64);
  RakNet::BitStream::Read<unsigned short>(a2, (unsigned __int8 *)this + 66);
  RakNet::BitStream::Read<EntityUniqueID>(a2, (unsigned __int8 *)this + 56);
  RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)this + 44);
  RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)this + 48);
  RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)this + 52);
  RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)this + 32);
  RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)this + 36);
  RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)this + 40);
  ItemInstance::ItemInstance(
    (ItemInstance *)v8,
    *((__int16 *)this + 32),
    *((_DWORD *)this + 16) != 0,
    *((unsigned __int16 *)this + 33));
  result = v8[0];
  v5 = v8[1];
  v6 = v8[2];
  v7 = v9;
  *((_DWORD *)this + 17) = v8[0];
  *((_DWORD *)this + 18) = v5;
  *((_BYTE *)this + 80) = v7;
  *((_DWORD *)this + 19) = v6;
  return result;
}


// ===== _ZN13UseItemPacketC2ERK7TilePosaPK12ItemInstanceP3MobRK4Vec3 @ 0x26d050 =====
// Alternative name is '_ZN13UseItemPacketC1ERK7TilePosaPK12ItemInstanceP3MobRK4Vec3'
int __fastcall UseItemPacket::UseItemPacket(int a1, int *a2, char a3, ItemInstance *a4, Entity *a5, int *a6)
{
  int v10; // r12
  int v11; // r9
  int v12; // r0
  int v13; // r1
  int v14; // r2
  __int16 AuxValue; // r0
  __int64 *UniqueID; // r0
  int v17; // r4
  int v18; // r1
  __int64 v19; // r2
  int v21; // [sp+0h] [bp-Ch]

  Packet::Packet((Packet *)a1);
  v10 = *a2;
  v21 = a2[1];
  v11 = a2[2];
  *(_DWORD *)(a1 + 32) = 0;
  *(_BYTE *)(a1 + 28) = a3;
  *(_DWORD *)(a1 + 36) = 0;
  *(_DWORD *)(a1 + 40) = 0;
  v12 = *a6;
  v13 = a6[1];
  v14 = a6[2];
  *(_DWORD *)(a1 + 16) = v10;
  *(_DWORD *)a1 = &off_42A508;
  *(_DWORD *)(a1 + 20) = v21;
  *(_DWORD *)(a1 + 24) = v11;
  *(_DWORD *)(a1 + 44) = v12;
  *(_DWORD *)(a1 + 48) = v13;
  *(_DWORD *)(a1 + 52) = v14;
  *(_QWORD *)(a1 + 56) = -1;
  if ( a4 )
  {
    *(_WORD *)(a1 + 64) = ItemInstance::getId(a4);
    AuxValue = ItemInstance::getAuxValue(a4);
  }
  else
  {
    *(_WORD *)(a1 + 64) = 0;
    AuxValue = 0;
  }
  *(_WORD *)(a1 + 66) = AuxValue;
  ItemInstance::ItemInstance((ItemInstance *)(a1 + 68));
  if ( a5 )
  {
    UniqueID = (__int64 *)Entity::getUniqueID(a5);
    v17 = *((_DWORD *)a5 + 7);
    v18 = *((_DWORD *)a5 + 8);
    v19 = *UniqueID;
    *(_DWORD *)(a1 + 32) = *((_DWORD *)a5 + 6);
    *(_DWORD *)(a1 + 36) = v17;
    *(_DWORD *)(a1 + 40) = v18;
    *(_QWORD *)(a1 + 56) = v19;
  }
  else
  {
    *(_QWORD *)(a1 + 56) = -1;
    *(_DWORD *)(a1 + 40) = 0;
    *(_DWORD *)(a1 + 36) = 0;
    *(_DWORD *)(a1 + 32) = 0;
  }
  return a1;
}


// ===== DATA _ZTV13UseItemPacket @ 0x42a500 =====
// hex: 0000000000000000ad6519002d681900755e1900f5cc190049cb1a00795e1900
// ===== DATA _ZTV13UseItemPacket_ptr @ 0x481d54 =====
// hex: 00a54200a0b84200d0b8420034faf900a0bcf50060b9420010bb4200c8cbf900
