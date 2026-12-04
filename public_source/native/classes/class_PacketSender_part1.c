// ===== _ZN12PacketSenderD2Ev @ 0x2daa2c =====
// Alternative name is '_ZN12PacketSenderD1Ev'
void __fastcall PacketSender::~PacketSender(PacketSender *this)
{
  *(_DWORD *)this = &off_4402B0;
}


// ===== _ZN12PacketSenderD0Ev @ 0x2dbddc =====
void __fastcall PacketSender::~PacketSender(PacketSender *this)
{
  *(_DWORD *)this = &off_4402B0;
  operator delete(this);
}


// ===== DATA _ZTV12PacketSender @ 0x4402a8 =====
// hex: 00000000000000002daa2d00ddbd2d007c6a36007c6a36007c6a360000000000
// ===== DATA _ZTV12PacketSender_ptr @ 0x483468 =====
// hex: a8024400400344006003440078034400e0034400f00444001011440048164400
