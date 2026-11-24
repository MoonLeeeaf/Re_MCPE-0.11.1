// ===== _ZN17UpdateBlockPacketD2Ev @ 0x20e7f4 =====
// Alternative name is '_ZN17UpdateBlockPacketD1Ev'
void __fastcall UpdateBlockPacket::~UpdateBlockPacket(UpdateBlockPacket *this)
{
  void *v2; // r0

  v2 = (void *)*((_DWORD *)this + 4);
  *(_DWORD *)this = &off_4347D8;
  if ( v2 )
    operator delete(v2);
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN17UpdateBlockPacketD0Ev @ 0x20e824 =====
void __fastcall UpdateBlockPacket::~UpdateBlockPacket(UpdateBlockPacket *this)
{
  void *v2; // r0

  v2 = (void *)*((_DWORD *)this + 4);
  *(_DWORD *)this = &off_4347D8;
  if ( v2 )
    operator delete(v2);
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN17UpdateBlockPacket4readEPN6RakNet9BitStreamE @ 0x23f68c =====
void __fastcall UpdateBlockPacket::read(UpdateBlockPacket *this, RakNet::BitStream *a2)
{
  unsigned int v4; // r7
  unsigned int v5; // r3
  int v6; // r3
  int v7; // r1
  int v8; // r1
  int v9; // r2
  RakNet::BitStream *v10; // r0
  unsigned __int8 s; // [sp+16h] [bp-1Eh] BYREF
  unsigned __int8 v12; // [sp+17h] [bp-1Dh] BYREF
  unsigned int v13; // [sp+18h] [bp-1Ch] BYREF
  unsigned __int8 v14[4]; // [sp+1Ch] [bp-18h] BYREF
  unsigned __int8 v15[4]; // [sp+20h] [bp-14h] BYREF
  int v16; // [sp+24h] [bp-10h]
  unsigned __int8 v17[4]; // [sp+28h] [bp-Ch] BYREF
  unsigned __int8 v18; // [sp+2Ch] [bp-8h]
  char v19; // [sp+2Dh] [bp-7h]
  char v20; // [sp+2Eh] [bp-6h]

  v4 = 0;
  v13 = 0;
  RakNet::BitStream::Read<unsigned int>(a2, (unsigned __int8 *)&v13);
  if ( v13 )
  {
    do
    {
      *(_DWORD *)v15 = 0;
      v16 = 0;
      *(_DWORD *)v17 = 0;
      v18 = 0;
      v19 = 0;
      RakNet::BitStream::Read<int>(a2, v15);
      if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
      {
        v10 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
        if ( v10 )
        {
          RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v10);
          _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
        }
      }
      if ( RakNet::BitStream::IsNetworkOrder(void)::r )
      {
        RakNet::BitStream::ReadBits(a2, v17, 0x20u, 1);
      }
      else if ( RakNet::BitStream::ReadBits(a2, v14, 0x20u, 1) )
      {
        RakNet::BitStream::ReverseBytes((RakNet::BitStream *)v14, v17, (unsigned __int8 *)byte_4, v5);
      }
      RakNet::BitStream::ReadBits(a2, &s, 8u, 1);
      v16 = s;
      RakNet::BitStream::ReadBits(a2, &v12, 8u, 1);
      RakNet::BitStream::ReadBits(a2, v14, 8u, 1);
      v6 = *((_DWORD *)this + 5);
      v7 = *((_DWORD *)this + 6);
      v19 = v14[0] & 0xF;
      v20 = (int)v14[0] >> 4;
      v18 = v12;
      if ( v6 == v7 )
      {
        std::vector<UpdateBlockPacketData>::_M_emplace_back_aux<UpdateBlockPacketData&>((char **)this + 4, (int)v15);
      }
      else
      {
        if ( v6 )
        {
          v8 = v16;
          v9 = *(_DWORD *)v17;
          *(_DWORD *)v6 = *(_DWORD *)v15;
          *(_DWORD *)(v6 + 4) = v8;
          *(_DWORD *)(v6 + 8) = v9;
          *(_BYTE *)(v6 + 12) = v18;
          *(_BYTE *)(v6 + 13) = v19;
          *(_BYTE *)(v6 + 14) = v20;
          v6 = *((_DWORD *)this + 5);
        }
        *((_DWORD *)this + 5) = v6 + 16;
      }
      ++v4;
    }
    while ( v13 > v4 );
  }
}


// ===== DATA _ZTV17UpdateBlockPacket @ 0x4347d0 =====
// hex: 0000000000000000f5e7200025e82000a1dc2000a13721008df62300a5dc2000
// ===== DATA _ZTV17UpdateBlockPacket_ptr @ 0x4825f0 =====
// hex: d0474300f0644300e84e4300d85e4300e8654300b047430010484300b0484300
