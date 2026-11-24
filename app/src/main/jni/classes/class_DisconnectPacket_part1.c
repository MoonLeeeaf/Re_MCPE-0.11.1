// ===== _ZN16DisconnectPacketD2Ev @ 0x20fae0 =====
// Alternative name is '_ZN16DisconnectPacketD1Ev'
void __fastcall DisconnectPacket::~DisconnectPacket(DisconnectPacket *this)
{
  *(_DWORD *)this = &off_434818;
  RakNet::RakString::~RakString((DisconnectPacket *)((char *)this + 16));
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN16DisconnectPacketD0Ev @ 0x20fb10 =====
void __fastcall DisconnectPacket::~DisconnectPacket(DisconnectPacket *this)
{
  *(_DWORD *)this = &off_434818;
  RakNet::RakString::~RakString((DisconnectPacket *)((char *)this + 16));
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN16DisconnectPacket4readEPN6RakNet9BitStreamE @ 0x20fb78 =====
int __fastcall DisconnectPacket::read(DisconnectPacket *this, RakNet::BitStream *a2)
{
  return RakNet::RakString::Deserialize((DisconnectPacket *)((char *)this + 16), a2);
}


// ===== DATA _ZTV16DisconnectPacket @ 0x434810 =====
// hex: 0000000000000000e1fa200011fb2000cddc200045fb200079fb2000d1dc2000
// ===== DATA _ZTV16DisconnectPacket_ptr @ 0x482608 =====
// hex: 10484300b0484300f0f8f900b84a430048634300d85c4300704a4300105f4300
