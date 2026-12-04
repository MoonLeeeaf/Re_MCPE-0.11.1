// ===== _ZN25ContainerSetContentPacketD2Ev @ 0x20e6ec =====
// Alternative name is '_ZN25ContainerSetContentPacketD1Ev'
void __fastcall ContainerSetContentPacket::~ContainerSetContentPacket(ContainerSetContentPacket *this)
{
  void *v2; // r0
  void *v3; // r0

  v2 = (void *)*((_DWORD *)this + 7);
  *(_DWORD *)this = &off_4346B8;
  if ( v2 )
    operator delete(v2);
  v3 = (void *)*((_DWORD *)this + 4);
  if ( v3 )
    operator delete(v3);
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN25ContainerSetContentPacketD0Ev @ 0x210ee8 =====
void __fastcall ContainerSetContentPacket::~ContainerSetContentPacket(ContainerSetContentPacket *this)
{
  void *v2; // r0
  void *v3; // r0

  v2 = (void *)*((_DWORD *)this + 7);
  *(_DWORD *)this = &off_4346B8;
  if ( v2 )
    operator delete(v2);
  v3 = (void *)*((_DWORD *)this + 4);
  if ( v3 )
    operator delete(v3);
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN25ContainerSetContentPacket4readEPN6RakNet9BitStreamE @ 0x240eb8 =====
void __fastcall ContainerSetContentPacket::read(ContainerSetContentPacket *this, RakNet::BitStream *a2)
{
  int v4; // r5
  int v5; // r3
  int i; // r5
  unsigned int v7; // r3
  _DWORD *v8; // r3
  RakNet::BitStream *v9; // r0
  __int16 v10[4]; // [sp+0h] [bp-2Ch] BYREF
  unsigned __int8 v11[2]; // [sp+8h] [bp-24h] BYREF
  unsigned __int8 v12[4]; // [sp+10h] [bp-1Ch] BYREF
  unsigned __int8 s[20]; // [sp+18h] [bp-14h] BYREF

  RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)this + 13, 8u, 1);
  RakNet::BitStream::Read<short>(a2, (unsigned __int8 *)v10);
  if ( v10[0] > 0 )
  {
    v4 = 0;
    do
    {
      PacketUtil::readItemInstance((PacketUtil *)s, a2);
      v5 = *((_DWORD *)this + 5);
      if ( v5 == *((_DWORD *)this + 6) )
      {
        std::vector<ItemInstance>::_M_emplace_back_aux<ItemInstance>((ItemInstance **)this + 4, (const ItemInstance *)s);
      }
      else
      {
        if ( v5 )
        {
          ItemInstance::ItemInstance(*((ItemInstance **)this + 5), (const ItemInstance *)s);
          v5 = *((_DWORD *)this + 5);
        }
        *((_DWORD *)this + 5) = v5 + 16;
      }
      ++v4;
    }
    while ( v10[0] > v4 );
  }
  RakNet::BitStream::Read<short>(a2, v11);
  if ( *(__int16 *)v11 > 0 )
  {
    for ( i = 0; *(__int16 *)v11 > i; ++i )
    {
      while ( 1 )
      {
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
          break;
        if ( RakNet::BitStream::ReadBits(a2, s, 0x20u, 1) )
          RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, v12, (unsigned __int8 *)byte_4, v7);
        v8 = (_DWORD *)*((_DWORD *)this + 8);
        if ( v8 == *((_DWORD **)this + 9) )
          goto LABEL_20;
LABEL_14:
        if ( v8 )
          *v8 = *(_DWORD *)v12;
        *((_DWORD *)this + 8) = v8 + 1;
        if ( *(__int16 *)v11 <= ++i )
          return;
      }
      RakNet::BitStream::ReadBits(a2, v12, 0x20u, 1);
      v8 = (_DWORD *)*((_DWORD *)this + 8);
      if ( v8 != *((_DWORD **)this + 9) )
        goto LABEL_14;
LABEL_20:
      std::vector<int>::_M_emplace_back_aux<int const&>((void **)this + 7, (int *)v12);
    }
  }
}


// ===== DATA _ZTV25ContainerSetContentPacket @ 0x4346b0 =====
// hex: 0000000000000000ede62000e90e2100e1db20002d412100b90e2400e5db2000
// ===== DATA _ZTV25ContainerSetContentPacket_ptr @ 0x4825e4 =====
// hex: b0464300d0454300f0454300d0474300f0644300e84e4300d85e4300e8654300
