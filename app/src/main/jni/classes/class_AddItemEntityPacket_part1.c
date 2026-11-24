// ===== _ZN19AddItemEntityPacketD2Ev @ 0x20e0e4 =====
// Alternative name is '_ZN19AddItemEntityPacketD1Ev'
void __fastcall AddItemEntityPacket::~AddItemEntityPacket(AddItemEntityPacket *this)
{
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN19AddItemEntityPacketD0Ev @ 0x20e494 =====
void __fastcall AddItemEntityPacket::~AddItemEntityPacket(AddItemEntityPacket *this)
{
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN19AddItemEntityPacketC2EP10ItemEntity @ 0x22dfd0 =====
// Alternative name is '_ZN19AddItemEntityPacketC1EP10ItemEntity'
void __fastcall AddItemEntityPacket::AddItemEntityPacket(AddItemEntityPacket *this, ItemEntity *a2)
{
  _QWORD *UniqueID; // r0
  void (__fastcall *v5)(char *, ItemEntity *); // r7

  Packet::Packet(this);
  *(_DWORD *)this = &off_434638;
  UniqueID = (_QWORD *)Entity::getUniqueID(a2);
  v5 = *(void (__fastcall **)(char *, ItemEntity *))(*(_DWORD *)a2 + 24);
  *((_QWORD *)this + 2) = *UniqueID;
  v5((char *)this + 24, a2);
  (*(void (__fastcall **)(char *, ItemEntity *))(*(_DWORD *)a2 + 36))((char *)this + 36, a2);
  *((_WORD *)this + 24) = ItemInstance::getId((ItemEntity *)((char *)a2 + 324));
  *((_WORD *)this + 25) = ItemInstance::getAuxValue((ItemEntity *)((char *)a2 + 324));
  *((_BYTE *)this + 52) = *((_BYTE *)a2 + 324);
}


// ===== _ZN19AddItemEntityPacket4readEPN6RakNet9BitStreamE @ 0x238fd8 =====
int __fastcall AddItemEntityPacket::read(AddItemEntityPacket *this, RakNet::BitStream *a2)
{
  RakNet::BitStream::Read<EntityUniqueID>(a2, (unsigned __int8 *)this + 16);
  RakNet::BitStream::Read<short>(a2, (unsigned __int8 *)this + 48);
  RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)this + 52, 8u, 1);
  RakNet::BitStream::Read<short>(a2, (unsigned __int8 *)this + 50);
  RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)this + 24);
  RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)this + 28);
  RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)this + 32);
  RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)this + 36);
  RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)this + 40);
  return RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)this + 44);
}


// ===== DATA _ZTV19AddItemEntityPacket @ 0x434630 =====
// hex: 0000000000000000e5e0200095e420008ddb2000a1502100d98f230091db2000
// ===== DATA _ZTV19AddItemEntityPacket_ptr @ 0x482730 =====
// hex: 3046430090464300f046430010474300f050430030554300b8634300d0644300
