// ===== _ZN21PlayerEquipmentPacketD2Ev @ 0x1c31fc =====
// Alternative name is '_ZN21PlayerEquipmentPacketD1Ev'
void __fastcall PlayerEquipmentPacket::~PlayerEquipmentPacket(PlayerEquipmentPacket *this)
{
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN21PlayerEquipmentPacketD0Ev @ 0x1c399c =====
void __fastcall PlayerEquipmentPacket::~PlayerEquipmentPacket(PlayerEquipmentPacket *this)
{
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN21PlayerEquipmentPacket4readEPN6RakNet9BitStreamE @ 0x1f1cd8 =====
int __fastcall PlayerEquipmentPacket::read(PlayerEquipmentPacket *this, RakNet::BitStream *a2)
{
  unsigned int v4; // r3
  unsigned __int8 *v5; // r8
  unsigned int v6; // r3
  RakNet::BitStream *v8; // r0
  RakNet::BitStream *v9; // r0
  unsigned __int8 s[8]; // [sp+4h] [bp-8h] BYREF

  RakNet::BitStream::Read<EntityUniqueID>(a2, (unsigned __int8 *)this + 16);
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
    RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)this + 24, 0x10u, 1);
    v5 = (unsigned __int8 *)this + 26;
    if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) != 0 )
      goto LABEL_6;
    goto LABEL_12;
  }
  if ( RakNet::BitStream::ReadBits(a2, s, 0x10u, 1) )
    RakNet::BitStream::ReverseBytes(
      (RakNet::BitStream *)s,
      (unsigned __int8 *)this + 24,
      (unsigned __int8 *)&dword_0 + 2,
      v4);
  v5 = (unsigned __int8 *)this + 26;
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
LABEL_12:
    v8 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v8 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v8);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
LABEL_6:
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
  {
    RakNet::BitStream::ReadBits(a2, v5, 0x10u, 1);
  }
  else if ( RakNet::BitStream::ReadBits(a2, s, 0x10u, 1) )
  {
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, v5, (unsigned __int8 *)&dword_0 + 2, v6);
  }
  RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)this + 28, 8u, 1);
  return RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)this + 29, 8u, 1);
}


// ===== DATA _ZTV21PlayerEquipmentPacket @ 0x42d1a8 =====
// hex: 0000000000000000fd311c009d391c0021151c003d9d1c00d91c1f0025151c00
// ===== DATA _ZTV21PlayerEquipmentPacket_ptr @ 0x4825cc =====
// hex: a8d1420048d1420030584300904843004850430028444300b0464300d0454300
