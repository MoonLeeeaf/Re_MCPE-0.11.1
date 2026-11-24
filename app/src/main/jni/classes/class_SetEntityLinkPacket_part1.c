// ===== _ZN19SetEntityLinkPacketD2Ev @ 0x196564 =====
// Alternative name is '_ZN19SetEntityLinkPacketD1Ev'
void __fastcall SetEntityLinkPacket::~SetEntityLinkPacket(SetEntityLinkPacket *this)
{
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN19SetEntityLinkPacketD0Ev @ 0x1967cc =====
void __fastcall SetEntityLinkPacket::~SetEntityLinkPacket(SetEntityLinkPacket *this)
{
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN19SetEntityLinkPacket4readEPN6RakNet9BitStreamE @ 0x19aa04 =====
int __fastcall SetEntityLinkPacket::read(SetEntityLinkPacket *this, RakNet::BitStream *a2)
{
  unsigned int v4; // r3
  unsigned int v5; // r3
  int v6; // r1
  int v7; // r2
  int v8; // r3
  _DWORD *v9; // r4
  int result; // r0
  int v11; // r1
  RakNet::BitStream *v12; // r0
  RakNet::BitStream *v13; // r0
  _DWORD v14[2]; // [sp+0h] [bp-2Ch] BYREF
  unsigned __int8 v15[4]; // [sp+8h] [bp-24h] BYREF
  int v16; // [sp+Ch] [bp-20h]
  unsigned __int8 v17[4]; // [sp+10h] [bp-1Ch] BYREF
  int v18; // [sp+14h] [bp-18h]
  unsigned __int8 s[8]; // [sp+1Ch] [bp-10h] BYREF

  *(_DWORD *)v15 = -1;
  v16 = -1;
  *(_DWORD *)v17 = -1;
  v18 = -1;
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
    v13 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v13 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v13);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
  {
    RakNet::BitStream::ReadBits(a2, v15, 0x40u, 1);
    if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) != 0 )
      goto LABEL_6;
    goto LABEL_12;
  }
  if ( RakNet::BitStream::ReadBits(a2, s, 0x40u, 1) )
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, v15, (unsigned __int8 *)&byte_8, v4);
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
LABEL_12:
    v12 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v12 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v12);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
LABEL_6:
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
  {
    RakNet::BitStream::ReadBits(a2, v17, 0x40u, 1);
  }
  else if ( RakNet::BitStream::ReadBits(a2, s, 0x40u, 1) )
  {
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, v17, (unsigned __int8 *)&byte_8, v5);
  }
  RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)v14, 8u, 1);
  v6 = v14[1];
  v7 = *(_DWORD *)v15;
  v8 = v16;
  v9 = (_DWORD *)((char *)this + 16);
  *v9 = v14[0];
  v9[1] = v6;
  v9[2] = v7;
  v9[3] = v8;
  v9 += 4;
  result = *(_DWORD *)v17;
  v11 = v18;
  *v9 = *(_DWORD *)v17;
  v9[1] = v11;
  return result;
}


// ===== DATA _ZTV19SetEntityLinkPacket @ 0x42a9c0 =====
// hex: 000000000000000065651900cd67190055631900f9a8190005aa190059631900
// ===== DATA _ZTV19SetEntityLinkPacket_ptr @ 0x481dd0 =====
// hex: c0a9420048ccf9003cbbf500b8ca420030cbf90058cb4200ecf63e00b8c94200
