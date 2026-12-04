// ===== _ZN26PlayerArmorEquipmentPacketD2Ev @ 0x1c31e4 =====
// Alternative name is '_ZN26PlayerArmorEquipmentPacketD1Ev'
void __fastcall PlayerArmorEquipmentPacket::~PlayerArmorEquipmentPacket(PlayerArmorEquipmentPacket *this)
{
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN26PlayerArmorEquipmentPacketD0Ev @ 0x1c397c =====
void __fastcall PlayerArmorEquipmentPacket::~PlayerArmorEquipmentPacket(PlayerArmorEquipmentPacket *this)
{
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN26PlayerArmorEquipmentPacket4readEPN6RakNet9BitStreamE @ 0x1c9c68 =====
int __fastcall PlayerArmorEquipmentPacket::read(PlayerArmorEquipmentPacket *this, RakNet::BitStream *a2)
{
  unsigned __int8 *v3; // r9
  unsigned int v5; // r3
  RakNet::BitStream *v7; // r0
  unsigned __int8 s[8]; // [sp+4h] [bp-10h] BYREF

  v3 = (unsigned __int8 *)this + 16;
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
    v7 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v7 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v7);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
  {
    RakNet::BitStream::ReadBits(a2, v3, 0x40u, 1);
  }
  else if ( RakNet::BitStream::ReadBits(a2, s, 0x40u, 1) )
  {
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, v3, (unsigned __int8 *)&byte_8, v5);
  }
  RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)this + 24, 8u, 1);
  RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)this + 25, 8u, 1);
  RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)this + 26, 8u, 1);
  return RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)this + 27, 8u, 1);
}


// ===== _ZN26PlayerArmorEquipmentPacketC2EP6Player @ 0x1d3630 =====
// Alternative name is '_ZN26PlayerArmorEquipmentPacketC1EP6Player'
void __fastcall PlayerArmorEquipmentPacket::PlayerArmorEquipmentPacket(PlayerArmorEquipmentPacket *this, Player *a2)
{
  ItemInstance *Armor; // r0
  ItemInstance *v5; // r0
  ItemInstance *v6; // r0
  ItemInstance *v7; // r0

  Packet::Packet(this);
  *(_DWORD *)this = &off_42D1D0;
  *((_QWORD *)this + 2) = *(_QWORD *)Entity::getUniqueID(a2);
  Armor = (ItemInstance *)Player::getArmor(a2, 0);
  if ( Armor )
    *((_BYTE *)this + 24) = ItemInstance::getId(Armor);
  else
    *((_BYTE *)this + 24) = -1;
  v5 = (ItemInstance *)Player::getArmor(a2, 1);
  if ( v5 )
    *((_BYTE *)this + 25) = ItemInstance::getId(v5);
  else
    *((_BYTE *)this + 25) = -1;
  v6 = (ItemInstance *)Player::getArmor(a2, 2);
  if ( v6 )
    *((_BYTE *)this + 26) = ItemInstance::getId(v6);
  else
    *((_BYTE *)this + 26) = -1;
  v7 = (ItemInstance *)Player::getArmor(a2, 3);
  if ( v7 )
    *((_BYTE *)this + 27) = ItemInstance::getId(v7);
  else
    *((_BYTE *)this + 27) = -1;
}


// ===== DATA _ZTV26PlayerArmorEquipmentPacket @ 0x42d1c8 =====
// hex: 0000000000000000e5311c007d391c0039151c007d9b1c00699c1c003d151c00
// ===== DATA _ZTV26PlayerArmorEquipmentPacket_ptr @ 0x4821cc =====
// hex: c8d142005819430005d9f9004cd8f900d4caf900d8caf900e4d8f900d827fa00
