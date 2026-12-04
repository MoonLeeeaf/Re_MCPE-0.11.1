// ===== _ZN16MoveEntityPacketD2Ev @ 0x20e724 =====
// Alternative name is '_ZN16MoveEntityPacketD1Ev'
void __fastcall MoveEntityPacket::~MoveEntityPacket(MoveEntityPacket *this)
{
  void *v2; // r0

  v2 = (void *)*((_DWORD *)this + 4);
  *(_DWORD *)this = &off_4345D8;
  if ( v2 )
    operator delete(v2);
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN16MoveEntityPacketD0Ev @ 0x20e754 =====
void __fastcall MoveEntityPacket::~MoveEntityPacket(MoveEntityPacket *this)
{
  void *v2; // r0

  v2 = (void *)*((_DWORD *)this + 4);
  *(_DWORD *)this = &off_4345D8;
  if ( v2 )
    operator delete(v2);
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN16MoveEntityPacket4readEPN6RakNet9BitStreamE @ 0x23ebd0 =====
void __fastcall MoveEntityPacket::read(MoveEntityPacket *this, RakNet::BitStream *a2)
{
  unsigned int i; // r8
  _DWORD *v5; // r3
  _DWORD *v6; // r12
  _DWORD *v7; // r4
  int v8; // r1
  float v9; // r2
  float v10; // r3
  _DWORD *v11; // r4
  int v12; // r1
  int v13; // r2
  int v14; // r3
  unsigned int v15; // [sp+1Ch] [bp-28h] BYREF
  unsigned __int8 s[4]; // [sp+20h] [bp-24h] BYREF
  int v17; // [sp+24h] [bp-20h]
  float v18; // [sp+28h] [bp-1Ch] BYREF
  float v19; // [sp+2Ch] [bp-18h] BYREF
  unsigned __int8 v20[4]; // [sp+30h] [bp-14h] BYREF
  unsigned __int8 v21[4]; // [sp+34h] [bp-10h] BYREF
  unsigned __int8 v22[4]; // [sp+38h] [bp-Ch] BYREF
  unsigned __int8 v23[4]; // [sp+3Ch] [bp-8h] BYREF

  v15 = 0;
  RakNet::BitStream::Read<unsigned int>(a2, (unsigned __int8 *)&v15);
  if ( v15 )
  {
    for ( i = 0; i < v15; ++i )
    {
      v18 = 0.0;
      *(_DWORD *)s = -1;
      v17 = -1;
      v19 = 0.0;
      *(_DWORD *)v20 = 0;
      *(_DWORD *)v21 = 0;
      *(_DWORD *)v22 = 0;
      *(_DWORD *)v23 = 0;
      RakNet::BitStream::Read<EntityUniqueID>(a2, s);
      RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)&v18);
      RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)&v19);
      RakNet::BitStream::Read<float>(a2, v20);
      RakNet::BitStream::Read<float>(a2, v22);
      RakNet::BitStream::Read<float>(a2, v23);
      RakNet::BitStream::Read<float>(a2, v21);
      v5 = (_DWORD *)*((_DWORD *)this + 5);
      v6 = v5 + 8;
      v7 = v5;
      if ( v5 == *((_DWORD **)this + 6) )
      {
        std::vector<MoveEntityPacketData>::_M_emplace_back_aux<MoveEntityPacketData&>((void **)this + 4, (int *)s);
      }
      else
      {
        if ( v5 )
        {
          v8 = v17;
          v9 = v18;
          v10 = v19;
          *v7 = *(_DWORD *)s;
          v7[1] = v8;
          *((float *)v7 + 2) = v9;
          *((float *)v7 + 3) = v10;
          v11 = v7 + 4;
          v12 = *(_DWORD *)v21;
          v13 = *(_DWORD *)v22;
          v14 = *(_DWORD *)v23;
          *v11 = *(_DWORD *)v20;
          v11[1] = v12;
          v11[2] = v13;
          v11[3] = v14;
        }
        *((_DWORD *)this + 5) = v6;
      }
    }
  }
}


// ===== DATA _ZTV16MoveEntityPacket @ 0x4345d0 =====
// hex: 000000000000000025e7200055e72000c9da2000294d2100d1eb2300cdda2000
// ===== DATA _ZTV16MoveEntityPacket_ptr @ 0x4825e8 =====
// hex: d0454300f0454300d0474300f0644300e84e4300d85e4300e8654300b0474300
