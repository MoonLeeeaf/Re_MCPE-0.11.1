// ===== _ZN17PlayerInputPacketD2Ev @ 0x1c31cc =====
// Alternative name is '_ZN17PlayerInputPacketD1Ev'
void __fastcall PlayerInputPacket::~PlayerInputPacket(PlayerInputPacket *this)
{
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN17PlayerInputPacketD0Ev @ 0x1c395c =====
void __fastcall PlayerInputPacket::~PlayerInputPacket(PlayerInputPacket *this)
{
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN17PlayerInputPacket4readEPN6RakNet9BitStreamE @ 0x1caf30 =====
int __fastcall PlayerInputPacket::read(PlayerInputPacket *this, RakNet::BitStream *a2)
{
  unsigned __int8 *v3; // r8
  unsigned int v5; // r3
  unsigned __int8 *v6; // r8
  int result; // r0
  unsigned int v8; // r3
  unsigned int v9; // r2
  unsigned int v10; // r1
  unsigned int v11; // r3
  unsigned int v12; // r12
  int v13; // r7
  unsigned int v14; // r2
  RakNet::BitStream *v15; // r0
  RakNet::BitStream *v16; // r0
  unsigned __int8 s[8]; // [sp+4h] [bp-8h] BYREF

  v3 = (unsigned __int8 *)this + 16;
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
    v16 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v16 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v16);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
  {
    RakNet::BitStream::ReadBits(a2, v3, 0x20u, 1);
    v6 = (unsigned __int8 *)this + 20;
    if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) != 0 )
      goto LABEL_6;
    goto LABEL_15;
  }
  if ( RakNet::BitStream::ReadBits(a2, s, 0x20u, 1) )
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, v3, (unsigned __int8 *)byte_4, v5);
  v6 = (unsigned __int8 *)this + 20;
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
LABEL_15:
    v15 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v15 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v15);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
LABEL_6:
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
  {
    result = RakNet::BitStream::ReadBits(a2, v6, 0x20u, 1);
  }
  else
  {
    result = RakNet::BitStream::ReadBits(a2, s, 0x20u, 1);
    if ( result )
      result = RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, v6, (unsigned __int8 *)byte_4, v8);
  }
  v9 = *((_DWORD *)a2 + 2);
  v10 = *(_DWORD *)a2;
  v11 = v9 + 1;
  if ( v9 + 1 <= *(_DWORD *)a2 )
  {
    result = *((_DWORD *)a2 + 3);
    v12 = v9 >> 3;
    v13 = 128 >> (v9 & 7);
    v14 = v9 + 2;
    *((_BYTE *)this + 24) = (unsigned __int8)(*(_BYTE *)(result + v12) & v13) != 0;
    *((_DWORD *)a2 + 2) = v11;
    if ( v10 >= v14 )
    {
      *((_BYTE *)this + 25) = (*(unsigned __int8 *)(result + (v11 >> 3)) & (128 >> (v11 & 7))) != 0;
      *((_DWORD *)a2 + 2) = v14;
    }
  }
  return result;
}


// ===== DATA _ZTV17PlayerInputPacket @ 0x42d208 =====
// hex: 0000000000000000cd311c005d391c0069151c0059b01c0031af1c006d151c00
// ===== DATA _ZTV17PlayerInputPacket_ptr @ 0x482228 =====
// hex: 08d2420010214300a00a4800b00a48002c22fa00c01b430000fa4200fc21fa00
