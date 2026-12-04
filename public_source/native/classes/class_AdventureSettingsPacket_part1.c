// ===== _ZN23AdventureSettingsPacketD2Ev @ 0x20e234 =====
// Alternative name is '_ZN23AdventureSettingsPacketD1Ev'
void __fastcall AdventureSettingsPacket::~AdventureSettingsPacket(AdventureSettingsPacket *this)
{
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN23AdventureSettingsPacketD0Ev @ 0x20e654 =====
void __fastcall AdventureSettingsPacket::~AdventureSettingsPacket(AdventureSettingsPacket *this)
{
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN23AdventureSettingsPacket4readEPN6RakNet9BitStreamE @ 0x212458 =====
int __fastcall AdventureSettingsPacket::read(AdventureSettingsPacket *this, RakNet::BitStream *a2)
{
  unsigned __int8 *v3; // r7
  int result; // r0
  unsigned int v5; // r3
  RakNet::BitStream *v6; // r0
  unsigned __int8 s[8]; // [sp+4h] [bp-8h] BYREF

  v3 = (unsigned __int8 *)this + 16;
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
    v6 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v6 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v6);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
    return RakNet::BitStream::ReadBits(a2, v3, 0x20u, 1);
  result = RakNet::BitStream::ReadBits(a2, s, 0x20u, 1);
  if ( result )
    return RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, v3, (unsigned __int8 *)byte_4, v5);
  return result;
}


// ===== _ZN23AdventureSettingsPacketC2ERK17AdventureSettingsRK9Abilities @ 0x22e26c =====
// Alternative name is '_ZN23AdventureSettingsPacketC1ERK17AdventureSettingsRK9Abilities'
void __fastcall AdventureSettingsPacket::AdventureSettingsPacket(
        AdventureSettingsPacket *this,
        const AdventureSettings *a2,
        const Abilities *a3)
{
  int v6; // r7
  int v7; // r1
  _BOOL4 v8; // r0
  int v9; // r3

  Packet::Packet(this);
  v6 = *((unsigned __int8 *)a2 + 1);
  v7 = *((unsigned __int8 *)a2 + 2);
  v8 = *((_BYTE *)a2 + 4) != 0;
  if ( *((_BYTE *)a2 + 4) )
    v9 = 3;
  else
    v9 = 2;
  *((_DWORD *)this + 4) = 0;
  if ( !v6 )
    v9 = v8;
  *(_DWORD *)this = &off_434698;
  if ( v7 )
    v9 |= 4u;
  if ( *((_BYTE *)a2 + 3) )
    v9 |= 8u;
  if ( !*(_BYTE *)a2 )
    v9 |= 0x10u;
  if ( *((_BYTE *)a2 + 5) )
    v9 |= 0x20u;
  if ( *((_BYTE *)a2 + 6) )
    v9 |= 0x40u;
  if ( *((_BYTE *)a3 + 2) )
    v9 |= 0x80u;
  if ( *((_BYTE *)a3 + 4) )
    v9 |= 0x100u;
  *((_DWORD *)this + 4) = v9;
}


// ===== DATA _ZTV23AdventureSettingsPacket @ 0x434690 =====
// hex: 000000000000000035e2200055e62000c9db2000d524210059242100cddb2000
// ===== DATA _ZTV23AdventureSettingsPacket_ptr @ 0x482734 =====
// hex: 90464300f046430010474300f050430030554300b8634300d0644300dcfd3e00
